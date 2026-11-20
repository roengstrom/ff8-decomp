/**
 * @file effect_219.c
 * @brief Terra Break
 */
#include "common.h"

__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C009B3C\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0x24422F70\n\t.word 0x3C03801D\n\t.word 0xAC629738\n\t.word 0x3C02801D\n\t.word 0x2442AC0C\n\t.word 0x02002021\n\t.word 0x24639738\n\t.word 0x0C068023\n\t.word 0xAC620004\n\t.word 0x0C06C90A\n\t.word 0x3C10801D\n\t.word 0x0C06C651\n\t.word 0x26109728\n\t.word 0x02002021\n\t.word 0x3C05801D\n\t.word 0x24A59718\n\t.word 0x24060010\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50BAC\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_801A008C(u8 *arg0) {
    extern void func_801A0184(void), func_801A00DC(void), func_801A0234(void), func_801A0214(void);
    extern u8 *D_801C9CA4;
    func_801A0184();
    *(u8 **)((u8 *)D_801C9CA4 + 0xC0) = arg0;
    *(s32 *)((u8 *)D_801C9CA4 + 0xBC) = 0;
    func_801A00DC();
    func_801A0234();
    func_801A0214();
}


extern s16 *D_801C9CA4;

void func_801A00DC(void) {
    *D_801C9CA4 = 0x5C00;
}

s32 PadInit(s32);                                       /* extern */
s32 ResetCallback();                                  /* extern */
s32 ResetGraph(s32);                                    /* extern */

void func_801A00F0(void) {
    ResetCallback();
    PadInit(0);
    ResetGraph(0);
}

s32 InitGeom();                                       /* extern */
s32 PadInit(s32);                                       /* extern */
s32 ResetCallback();                                  /* extern */
s32 ResetGraph(s32);                                    /* extern */
s32 func_801A0234();                                  /* extern */
s32 srand(s32);                                         /* extern */
extern s16 *D_801C9CA4;

void func_801A0120(void) {
    if (*D_801C9CA4 & 0x8000) {
        ResetCallback();
        PadInit(0);
        ResetGraph(0);
        InitGeom();
        srand(1);
    }
    func_801A0234();
}

__asm__(".globl func_801A0184\nfunc_801A0184:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C02CDA6\n\t.word 0x24040180\n\t.word 0x3C03801D\n\t.word 0xAC420100\n\t.word 0xAC629C9C\n\t.word 0x24420100\n\t.word 0x3C04801B\n\t.word 0x24842690\n\t.word 0xAC420004\n\t.word 0x8C850008\n\t.word 0x3C03801D\n\t.word 0xAC629CA0\n\t.word 0xAC450008\n\t.word 0x8C86000C\n\t.word 0x3C03801D\n\t.word 0xAC659CA4\n\t.word 0xAC46000C\n\t.word 0x8C850010\n\t.word 0x3C03801D\n\t.word 0xAC669CA8\n\t.word 0xAC450010\n\t.word 0x8C860014\n\t.word 0x3C03801D\n\t.word 0xAC659CAC\n\t.word 0xAC460014\n\t.word 0x8C840018\n\t.word 0x3C03801D\n\t.word 0xAC669CB0\n\t.word 0xAC440018\n\t.word 0x3C02801D\n\t.word 0x8FBF0010\n\t.word 0xAC449CB4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x90 */



void func_801A0214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_801A0234\nfunc_801A0234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0683CF\n\t.word 0xAFB00010\n\t.word 0x3C02801D\n\t.word 0x24469DC8\n\t.word 0x24040007\n\t.L801A0250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C02801D\n\t.word 0x34634000\n\t.word 0x8C449CA4\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C02801D\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C429CA0\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C02801D\n\t.word 0x8C439CAC\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C02801D\n\t.word 0x8C479738\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801B\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x24662488\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C622488\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C02801D\n\t.word 0xA4439DF8\n\t.word 0x24429DF8\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C02801D\n\t.word 0x24429DE8\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C03801D\n\t.word 0xAC450008\n\t.word 0x3C02801D\n\t.word 0x2470A808\n\t.word 0x8C449C9C\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801A03A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C06801D\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC59CA4\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C02801D\n\t.word 0x8C439CB0\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L801A0488:\n\t.word 0x3C02801D\n\t.word 0x8C439CB4\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C429CB4\n\t.word 0x8CC59CA4\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C02801D\n\t.word 0xAC439D48\n\t.word 0x8C840004\n\t.word 0x3C02801D\n\t.word 0xAC439CC8\n\t.word 0xA0A000D0\n\t.word 0x8CC39CA4\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0xA040AB84\n\t.word 0x240200FF\n\t.word 0xA062AB85\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

__asm__(".globl func_801A0500\nfunc_801A0500:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00018\n\t.word 0x3C10801D\n\t.word 0x8E029CA4\n\t.word 0xAFBF0024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1040002E\n\t.word 0x240400A0\n\t.word 0x0C010231\n\t.word 0x24050070\n\t.word 0x8E029CA4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C010239\n\t.word 0x3C12801D\n\t.word 0x0C012292\n\t.word 0x00002021\n\t.word 0x2652A988\n\t.word 0x02402021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x24070140\n\t.word 0x241100E0\n\t.word 0x0C0121F9\n\t.word 0xAFB10010\n\t.word 0x2644005C\n\t.word 0x24050140\n\t.word 0x00003021\n\t.word 0x00A03821\n\t.word 0x0C0121F9\n\t.word 0xAFB10010\n\t.word 0x3C10801D\n\t.word 0x2610AA48\n\t.word 0x02002021\n\t.word 0x24050140\n\t.word 0x00003021\n\t.word 0x00A03821\n\t.word 0x0C012226\n\t.word 0xAFB10010\n\t.word 0x26040014\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x24070140\n\t.word 0x0C012226\n\t.word 0xAFB10010\n\t.word 0x24020001\n\t.word 0xA2420074\n\t.word 0xA2420018\n\t.word 0x24020008\n\t.word 0xA602001E\n\t.word 0xA602000A\n\t.word 0xA6110022\n\t.word 0xA611000E\n\t.L801A05E4:\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

s32 func_801A0600(void) {
    return 0;
}

__asm__(".globl func_801A0608\nfunc_801A0608:\n\t.word 0x3C02801D\n\t.word 0x8C439CA4\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440010\n\t.word 0x10800042\n\t.word 0x3C02801D\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x24639DF8\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620002\n\t.L801A0650:\n\t.word 0x30822000\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x24639DF8\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620002\n\t.L801A0670:\n\t.word 0x30821000\n\t.word 0x10400005\n\t.word 0x3C03801D\n\t.word 0x94629DF8\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4629DF8\n\t.L801A068C:\n\t.word 0x30824000\n\t.word 0x10400005\n\t.word 0x3C03801D\n\t.word 0x94629DF8\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4629DF8\n\t.L801A06A8:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x24639DF8\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620004\n\t.L801A06C8:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x24639DF8\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620004\n\t.L801A06E8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x24639DE8\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xAC620008\n\t.L801A0708:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x24639DE8\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xAC620008\n\t.L801A0728:\n\t.word 0x3C02801D\n\t.L801A072C:\n\t.word 0x8C439CA4\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440040\n\t.word 0x10800041\n\t.word 0x00000000\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400005\n\t.word 0x3C03801D\n\t.word 0x8C629DE8\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC629DE8\n\t.L801A076C:\n\t.word 0x30822000\n\t.word 0x10400005\n\t.word 0x3C03801D\n\t.word 0x8C629DE8\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC629DE8\n\t.L801A0788:\n\t.word 0x30821000\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x24639DE8\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620004\n\t.L801A07A8:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x24639DE8\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620004\n\t.L801A07C8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x24639DE8\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620008\n\t.L801A07E8:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x24639DE8\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620008\n\t.L801A0808:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x24639DE8\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFF0\n\t.word 0xAC620008\n\t.L801A0828:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x24639DE8\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420010\n\t.word 0xAC620008\n\t.L801A0848:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x248 */

s32 func_801A0850(void) {
    extern s16 * D_801C9CA4;
    return (*(u8 *)((u8 *)((u8 *)D_801C9CA4) + 0x61)) & 1;
}

__asm__(".globl func_801A0868\nfunc_801A0868:\n\t.word 0x27BDFFE8\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8C429CA0\n\t.word 0x8C639CA4\n\t.word 0x24060080\n\t.word 0xAFBF0014\n\t.word 0x9442004A\n\t.word 0x8C6400C4\n\t.word 0x8E039CBC\n\t.word 0x00021242\n\t.word 0x00021080\n\t.word 0x00821021\n\t.word 0x8C420000\n\t.word 0x84650002\n\t.word 0x0C0311D9\n\t.word 0x00822021\n\t.word 0x8E029CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE029CBC\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801A08D8\nfunc_801A08D8:\n\t.word 0x3C02801D\n\t.word 0x9042AB84\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x1440001C\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E029CA0\n\t.word 0x00000000\n\t.word 0x9444004A\n\t.word 0x00000000\n\t.word 0x00042242\n\t.word 0x0C0682D1\n\t.word 0x3084000F\n\t.word 0x00403021\n\t.word 0x3C02801D\n\t.word 0x8E039CA0\n\t.word 0x8C449CA4\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x248500A3\n\t.word 0x3C02800F\n\t.word 0xA0401B7C\n\t.L801A093C:\n\t.word 0x0C03126A\n\t.word 0x00C02021\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806825E\n\t.word 0xAC629CBC\n\t.L801A095C:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x8C639CA0\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801A0978:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_801A098C\nfunc_801A098C:\n\t.word 0x3C02801D\n\t.word 0x8C429CA4\n\t.word 0x00000000\n\t.word 0x904200A3\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801D\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x8C639CA0\n\t.word 0x944200C8\n\t.word 0x08068275\n\t.word 0xA462003E\n\t.L801A09C4:\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC629CBC\n\t.L801A09D4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801A09DC(void) {
    extern u8 *D_801C9CA0;
    extern s32 D_801C9CBC;
    extern s32 func_800C4A00(s32, s32, s32);

    func_800C4A00(0x80, 1, *(u16 *)(D_801C9CA0 + 0x4A) >> 9);
    D_801C9CBC += 2;
}

void func_801A0A20(void) {
    extern u8 *D_801C9CA0;
    extern s32 D_801C9CBC;
    s32 v = *(u16 *)(D_801C9CA0 + 0x4A);
    sndCmd21(0, (v >> 9) & 0xf);
    D_801C9CBC += 0x2;
}

void func_801A0A64(void) {
}

void func_801A0A6C(void) {
}

__asm__(".globl func_801A0A74\nfunc_801A0A74:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C429CA0\n\t.word 0x8C639CBC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x84650002\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00002021\n\t.word 0x0C004DD1\n\t.word 0x00803021\n\t.word 0x080682AF\n\t.word 0x3C03801D\n\t.L801A0AB0:\n\t.word 0x0C026C3E\n\t.word 0x00A02021\n\t.word 0x3C03801D\n\t.L801A0ABC:\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC629CBC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x64 */

__asm__(".globl func_801A0AD8\nfunc_801A0AD8:\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x0C004CDB\n\t.word 0x24040002\n\t.word 0x0C004CDB\n\t.word 0x24040003\n\t.word 0x080682CA\n\t.word 0x3C03801D\n\t.L801A0B14:\n\t.word 0x0C004CC0\n\t.word 0x24040002\n\t.word 0x0C004CC0\n\t.word 0x24040003\n\t.word 0x3C03801D\n\t.L801A0B28:\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC629CBC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x6C */

__asm__(".globl func_801A0B44\nfunc_801A0B44:\n\t.word 0x3C02801D\n\t.word 0x8C469CA4\n\t.word 0x00000000\n\t.word 0x8CC200B0\n\t.word 0x00000000\n\t.word 0x00441821\n\t.word 0x90650000\n\t.word 0x240200FF\n\t.word 0x10A2000E\n\t.word 0x3C03801D\n\t.word 0x24639738\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x8C620018\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x00041880\n\t.word 0x00431821\n\t.word 0x8C650000\n\t.word 0x080682E9\n\t.word 0x00A22021\n\t.L801A0BA0:\n\t.word 0x8CC400B8\n\t.L801A0BA4:\n\t.word 0x03E00008\n\t.word 0x00801021"); /* 0x68 */

__asm__(".globl func_801A0BAC\nfunc_801A0BAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068061\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E039CA4\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C03801D\n\t.word 0x8C639CA0\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E029CA4\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02801D\n\t.word 0x8C439CB0\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L801A0C20:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E039CA4\n\t.word 0x08068314\n\t.word 0xA0620035\n\t.L801A0C44:\n\t.word 0x8E029CA4\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L801A0C50:\n\t.word 0x3C04801D\n\t.word 0x8C839CA0\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8D9CA0\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C02801D\n\t.word 0xADA30038\n\t.word 0xAC4A9E48\n\t.word 0x8D890004\n\t.word 0x244B9E48\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C10801D\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C02801D\n\t.word 0xAD63001C\n\t.word 0x244B9E08\n\t.word 0xAC4A9E08\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E049CA4\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E029CA4\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C10801D\n\t.word 0x0C068182\n\t.word 0x00000000\n\t.L801A0D98:\n\t.word 0x8E029CA4\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E029CA4\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801D\n\t.word 0x0C06C721\n\t.word 0x00000000\n\t.word 0x0C068D10\n\t.word 0x00000000\n\t.word 0x0C06C88E\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.L801A0DD8:\n\t.word 0x3C02801D\n\t.word 0x8C429CB0\n\t.word 0x8C639CA0\n\t.word 0xA4400004\n\t.word 0x0C06AB7E\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E029CA4\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C068085\n\t.word 0xAC82A5F0\n\t.word 0x3C02801D\n\t.word 0x8C429CB4\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_801A0E50(void) {
    func_801A0214();
}

__asm__(".globl func_801A0E70\nfunc_801A0E70:\n\t.word 0x3C02801B\n\t.word 0x24432664\n\t.word 0x3C02801D\n\t.word 0x8C429C9C\n\t.word 0x00002021\n\t.word 0x8C4500F0\n\t.L801A0E88:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10450016\n\t.word 0x00000000\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0x24432664\n\t.word 0x00002021\n\t.word 0x3C05801D\n\t.L801A0EB8:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x8CA29C9C\n\t.word 0x00000000\n\t.word 0x8C4200F0\n\t.word 0x080683BB\n\t.word 0xAC620000\n\t.L801A0EDC:\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF4\n\t.word 0x24630004\n\t.L801A0EEC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_801A0EF4(void) {
    extern u8 D_801B2664[];
    extern u8 *D_801C9C9C;
    u32 *p = (u32 *)D_801B2664;
    s32 i;
    for (i = 0; i < 0x8; i++, p++) { if (*p == *(u32 *)(D_801C9C9C + 0xF0)) { *p = 0; return; } }
}

__asm__(".globl func_801A0F3C\nfunc_801A0F3C:\n\t.word 0x3C02801B\n\t.word 0x24422664\n\t.word 0x24030007\n\t.L801A0F48:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24 */

void func_801A0F60(void) {
}

void func_801A0F68(void) {
}

void func_801A0F70(s32 arg0) {
    extern u8 *D_801C9C9C;
    register u8 *p asm("v1");

    SystemError(0x6F, arg0);
    p = D_801C9C9C;
    while (1) {
        (*(s32 *)((u8 *)p + 0x10))++;
    }
}

__asm__(".globl func_801A0FB4\nfunc_801A0FB4:\n\t.word 0x3C02801D\n\t.word 0x8C429CA4\n\t.word 0x2403003E\n\t.word 0x8C420090\n\t.word 0x00042200\n\t.word 0x00822021\n\t.word 0x24820004\n\t.L801A0FD0:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C030080\n\t.word 0x34638080\n\t.word 0x3C020300\n\t.word 0xAC8300CC\n\t.word 0x3C03801D\n\t.word 0xAC820018\n\t.word 0x94820092\n\t.word 0x8C639CB4\n\t.word 0x34420020\n\t.word 0xA4820092\n\t.word 0x9462000C\n\t.word 0x00000000\n\t.word 0xA48200C8\n\t.word 0x3C02801D\n\t.word 0x9463000E\n\t.word 0x8C429CAC\n\t.word 0xA48300CA\n\t.word 0x9442001C\n\t.word 0x03E00008\n\t.word 0xA482009A"); /* 0x7C */

__asm__(".globl func_801A1030\nfunc_801A1030:\n\t.word 0x00002821\n\t.word 0x3086007F\n\t.word 0x3C02801D\n\t.word 0x24479CC8\n\t.L801A1040:\n\t.word 0x00E51021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x3043007F\n\t.word 0x10660004\n\t.word 0x24A80001\n\t.word 0x08068410\n\t.word 0x24A50001\n\t.L801A1060:\n\t.word 0x24A80001\n\t.L801A1064:\n\t.word 0x00E81021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x306600FF\n\t.word 0x10C20004\n\t.word 0x00E51021\n\t.word 0xA0430000\n\t.word 0x08068418\n\t.word 0x01002821\n\t.L801A1088:\n\t.word 0x00E51821\n\t.word 0x3C02801D\n\t.word 0x2447A648\n\t.word 0x00002821\n\t.word 0x3C02801D\n\t.word 0xA0660000\n\t.word 0x8C439CA4\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0x94430012\n\t.word 0x00E51021\n\t.L801A10BC:\n\t.word 0x84460000\n\t.word 0x00000000\n\t.word 0x14660003\n\t.word 0x00000000\n\t.word 0x08068439\n\t.word 0xA4400000\n\t.L801A10D4:\n\t.word 0x24A50002\n\t.word 0x28A20080\n\t.word 0x1440FFF7\n\t.word 0x00E51021\n\t.L801A10E4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

extern u8 D_801C9D48[];
extern u8 D_801C9D48[];
extern void func_801A10EC(s32 arg0);

void func_801A10EC(s32 arg0) {
    s32 i, j;
    u8 *base;
    u8 c, c2;

    i = 0;
    base = ((u8 *)D_801C9D48);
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


extern u8 D_801C9D48[];
void func_801A114C(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801C9D48;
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

extern u8 * D_801C9CB8;
extern u8 * D_801C9CA0;
extern u8 D_801C9D48[];
void func_801A1188(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c, c2;

    i = 0;
    *(u8 *)(D_801C9CB8 + 0x1C) = arg0;
    c2 = *(u8 *)(D_801C9CA0 + 0x42);
    base = D_801C9D48;
loop:
    p = base + i;
    c = *p;
    if (c != 0xFF) goto check;
    *p = c2;
    return;
check:
    if ((c & 0x7F) == c2) return;
    i++;
    goto loop;
}
; /* 0x54 */

__asm__(".globl func_801A11DC\nfunc_801A11DC:\n\t.word 0x3086FFFF\n\t.word 0x3402FFEF\n\t.word 0x0046102A\n\t.word 0x1040002E\n\t.word 0x00061027\n\t.word 0x30460003\n\t.word 0x14C00007\n\t.word 0x24020001\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x00000000\n\t.word 0x94460014\n\t.word 0x080684B2\n\t.word 0x3C02801D\n\t.L801A1214:\n\t.word 0x14C20007\n\t.word 0x3C02801D\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x00000000\n\t.word 0x94460016\n\t.word 0x080684B2\n\t.word 0x3C02801D\n\t.L801A1234:\n\t.word 0x24479CC8\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x00002821\n\t.word 0x94480016\n\t.L801A1248:\n\t.word 0x00E51021\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082002E\n\t.word 0x3C02801D\n\t.word 0x8C439CA4\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x1448FFF3\n\t.word 0x24A50001\n\t.word 0x24020002\n\t.word 0x14C20004\n\t.word 0x3C02801D\n\t.word 0x94660014\n\t.word 0x080684B3\n\t.word 0x24479CC8\n\t.L801A1298:\n\t.word 0x94660016\n\t.word 0x080684B3\n\t.word 0x24479CC8\n\t.L801A12A4:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x00000000\n\t.word 0x9042001B\n\t.word 0x30863FFF\n\t.word 0x00C23021\n\t.L801A12C4:\n\t.word 0x3C02801D\n\t.L801A12C8:\n\t.word 0x24479CC8\n\t.L801A12CC:\n\t.word 0x00002821\n\t.word 0x00E51021\n\t.L801A12D4:\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082000C\n\t.word 0x3C02801D\n\t.word 0x8C439CA4\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x10460006\n\t.word 0x24A50001\n\t.word 0x080684B5\n\t.word 0x00E51021\n\t.L801A1310:\n\t.word 0x8C429CA4\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.L801A131C:\n\t.word 0x03E00008\n\t.word 0x00601021"); /* 0x148 */

__asm__(".globl func_801A1324\nfunc_801A1324:\n\t.word 0x24040002\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C429CB8\n\t.word 0x2465A648\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.L801A1340:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10430015\n\t.word 0x00000000\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF9\n\t.word 0x00A41021\n\t.word 0x24040002\n\t.L801A1364:\n\t.word 0x00A41021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801D\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF8\n\t.word 0x3C02801D\n\t.word 0x2404007E\n\t.L801A138C:\n\t.word 0x8C429CB8\n\t.word 0x00000000\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.word 0xA4430000\n\t.L801A13A0:\n\t.word 0x00042100\n\t.word 0x3C02801D\n\t.word 0x24439E48\n\t.word 0x03E00008\n\t.word 0x00831021"); /* 0x90 */

__asm__(".globl func_801A13B4\nfunc_801A13B4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068477\n\t.word 0xAFB00010\n\t.word 0x00001821\n\t.word 0x94440012\n\t.word 0x3C02801D\n\t.word 0x2450A648\n\t.word 0x02031021\n\t.L801A13D8:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10440006\n\t.word 0x00000000\n\t.word 0x24630002\n\t.word 0x28620080\n\t.word 0x1440FFF9\n\t.word 0x02031021\n\t.word 0x00001821\n\t.L801A13FC:\n\t.word 0x00031900\n\t.word 0x3C02801D\n\t.word 0x24509E48\n\t.word 0x00708021\n\t.word 0x86040012\n\t.word 0x00000000\n\t.word 0x14800002\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.L801A1420:\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A1440\nfunc_801A1440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C02801D\n\t.word 0x2445A808\n\t.word 0x3C02801D\n\t.word 0x8C429C9C\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L801A1488:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C15801D\n\t.word 0x8EB09C9C\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A150C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A1520:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1540:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1560:\n\t.word 0x8EA59C9C\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x08068563\n\t.word 0x3C02801D\n\t.L801A1574:\n\t.word 0x3C02801D\n\t.word 0x8C459C9C\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C02801D\n\t.L801A158C:\n\t.word 0x8C429C9C\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L801A1598:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

__asm__(".globl func_801A15C0\nfunc_801A15C0:\n\t.word 0x8CA20000\n\t.word 0x8CA30004\n\t.word 0xAC820000\n\t.word 0xAC830004\n\t.word 0x8CA20008\n\t.word 0x8CA3000C\n\t.word 0xAC820008\n\t.word 0xAC83000C\n\t.word 0x8CA20010\n\t.word 0x8CA30014\n\t.word 0xAC820010\n\t.word 0xAC830014\n\t.word 0x8CA20018\n\t.word 0x8CA3001C\n\t.word 0xAC820018\n\t.word 0x03E00008\n\t.word 0xAC83001C"); /* 0x44 */

extern s16 * D_801C9CA4;
s32 func_801A1604(s32 arg0) {
    s32 old = *(s32 *)((u8 *)D_801C9CA4 + 0x74);
    if (arg0 & 3) {
        arg0 += 4;
        arg0 &= ~3;
    }
    *(s32 *)((u8 *)D_801C9CA4 + 0x74) = old + arg0;
    return old;
}

void func_801A1638(void) {
    extern u8 *D_801C9C9C;
    s32 v1 = *(s32 *)((u8 *)D_801C9CA4 + 0x74) - *(s32 *)(D_801C9C9C + 0xF0);
    if (v1 & 3) {
        v1 = (v1 + 4) & ~3;
    }
    *(s32 *)((u8 *)D_801C9CA4 + 0x74) = v1;
}

__asm__(".globl func_801A1674\nfunc_801A1674:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x00803821\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00022FC0\n\t.word 0x14A00006\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x080685AF\n\t.word 0x00000000\n\t.L801A16A8:\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x00021027\n\t.word 0x20420001\n\t.L801A16BC:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl func_801A16CC\nfunc_801A16CC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x00803821\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x30 */

__asm__(".globl func_801A16FC\nfunc_801A16FC:\n\t.word 0x3C02801D\n\t.word 0x8C429CA4\n\t.word 0x00000000\n\t.word 0x8C4200AC\n\t.word 0x3C03801D\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x24639738\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x8CA2000C\n\t.word 0x00042080\n\t.word 0x00A21021\n\t.word 0x00822821\n\t.word 0x8CA30004\n\t.word 0x03E00008\n\t.word 0x00621021"); /* 0x4C */

void func_801A1748(void) {
}

void func_801A1750(void) {
}

void func_801A1758(void) {
}

void func_801A1760(void) {
}

__asm__(".globl func_801A1768\nfunc_801A1768:\n\t.word 0x3C02801D\n\t.word 0x8C429CA4\n\t.word 0x3C03801D\n\t.word 0x8C4200AC\n\t.word 0x24639738\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x00042080\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x3C02801D\n\t.word 0x8CA3000C\n\t.word 0x8C429C9C\n\t.word 0x00A31821\n\t.word 0x00832821\n\t.word 0xAC4300FC\n\t.word 0x8CA20004\n\t.word 0x03E00008\n\t.word 0x00431021"); /* 0x50 */

__asm__(".globl func_801A17B8\nfunc_801A17B8:\n\t.word 0x27BDFFE0\n\t.word 0x00802821\n\t.word 0x3C0302FF\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8E249CB8\n\t.word 0x3463FFFF\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x00A03821\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xAC8200CC\n\t.word 0x30E28000\n\t.word 0x14400014\n\t.word 0x30E47F00\n\t.word 0x0C0685DA\n\t.word 0x00E02021\n\t.word 0x3C03801D\n\t.word 0x00403821\n\t.word 0x8C659C9C\n\t.word 0x8E239CB8\n\t.word 0x8CA400FC\n\t.word 0x946200CA\n\t.word 0xAC6700D0\n\t.word 0xAC6700D4\n\t.word 0xAC6400E4\n\t.word 0x8CE70000\n\t.word 0x8CA400FC\n\t.word 0x30427FFF\n\t.word 0xA46200CA\n\t.word 0xA46200DC\n\t.word 0x00E42021\n\t.word 0x08068629\n\t.word 0xAC6400D8\n\t.L801A184C:\n\t.word 0x00042202\n\t.word 0x0C0685DA\n\t.word 0x30F000FF\n\t.word 0x3C03801D\n\t.word 0x00403821\n\t.word 0x001080C0\n\t.word 0x02078021\n\t.word 0x8C669C9C\n\t.word 0x8E249CB8\n\t.word 0x8CC300FC\n\t.word 0x948200CA\n\t.word 0x24058000\n\t.word 0xAC8700D0\n\t.word 0xAC8700D4\n\t.word 0xAC8300E4\n\t.word 0x8E070000\n\t.word 0x8CC300FC\n\t.word 0x00451025\n\t.word 0xA48200CA\n\t.word 0xA48200DC\n\t.word 0x00E31821\n\t.word 0xAC8300D8\n\t.L801A18A4:\n\t.word 0x0C068462\n\t.word 0x24040005\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

extern u8 *D_801C9CAC;
extern u8 D_801CA908[];
u8 *func_801A18C4(void) {
    u8 *p = D_801C9CAC;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801CA908;
    t = t + (v & 0xF) * 8;
    return t;
}

extern s16 *D_801C9CA4;
extern void func_800BB024(s32,s32);
func_801A18F0(s32 x, s32 y) {
    u8 *p=(u8*)D_801C9CA4; u8 v=p[0xD2];
    if (v<0xC) { p[0xD2]=v+1; func_800BB024(x,y); return 0; }
    return 1;
}


__asm__(".globl func_801A1938\nfunc_801A1938:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0x3C08801D\n\t.word 0x3C04801D\n\t.word 0x2484A908\n\t.word 0x8D039CAC\n\t.word 0x30AA00FF\n\t.word 0xAFBF0010\n\t.word 0x90670043\n\t.word 0x30A51F00\n\t.word 0x24E20001\n\t.word 0x30E7000F\n\t.word 0x000738C0\n\t.word 0xA0620043\n\t.word 0x8D029CAC\n\t.word 0x00E42021\n\t.word 0x8443001C\n\t.word 0x24020001\n\t.word 0xA4860004\n\t.word 0xA4820006\n\t.word 0x3062003F\n\t.word 0x00021100\n\t.word 0x30637FC0\n\t.word 0x00031983\n\t.word 0x004A1021\n\t.word 0x00055203\n\t.word 0x006A1821\n\t.word 0x01202821\n\t.word 0xA4820000\n\t.word 0x0C02EC09\n\t.word 0xA4830002\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

extern void func_801A1938(s32, s32, s32);

void func_801A19C4(s32 arg0, s32 arg1) {
    func_801A1938(arg0, arg1, 0x100);
}

__asm__(".globl func_801A19E4\nfunc_801A19E4:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C479CA4\n\t.word 0x8C669C9C\n\t.word 0x8CE200A4\n\t.word 0x3C03801D\n\t.word 0x00441021\n\t.word 0x90420000\n\t.word 0x24639738\n\t.word 0x3045007F\n\t.word 0x30420080\n\t.word 0xACC200F8\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C450014\n\t.word 0x3C0300FF\n\t.word 0x00452821\n\t.word 0x00041080\n\t.word 0x00A21021\n\t.word 0x8C480000\n\t.word 0x3463FFFF\n\t.word 0x01031824\n\t.word 0x00651821\n\t.word 0xACC300FC\n\t.word 0x8CE20098\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xACC400F0\n\t.word 0x94820000\n\t.word 0x94830002\n\t.word 0x30420FC0\n\t.word 0x00024182\n\t.word 0x30630100\n\t.word 0x00031C00\n\t.word 0x00031D03\n\t.word 0x3C02801D\n\t.word 0x00031C00\n\t.word 0x8C429CB8\n\t.word 0x00032C03\n\t.word 0x94420092\n\t.word 0x8CC300F8\n\t.word 0x30420060\n\t.word 0x00481025\n\t.word 0x00451025\n\t.word 0x00431025\n\t.word 0x03E00008\n\t.word 0xACC200F4"); /* 0xC4 */

__asm__(".globl func_801A1AA8\nfunc_801A1AA8:\n\t.word 0x3C02801D\n\t.word 0x8C469CA4\n\t.word 0x00000000\n\t.word 0x8CC200A8\n\t.word 0x3C03801D\n\t.word 0x00441021\n\t.word 0x90470000\n\t.word 0x24639738\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0x00431821\n\t.word 0x00041080\n\t.word 0x00621021\n\t.word 0x8C470000\n\t.word 0x3C02801D\n\t.word 0x8C459C9C\n\t.word 0x00E31821\n\t.word 0xACA300FC\n\t.word 0x8CC2009C\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x03E00008\n\t.word 0xACA400F0"); /* 0x6C */

__asm__(".globl func_801A1B14\nfunc_801A1B14:\n\t.word 0x3C02801D\n\t.word 0x8C429CA4\n\t.word 0x3C07801D\n\t.word 0x8C4300A4\n\t.word 0x8C420098\n\t.word 0x00641821\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x3C02801D\n\t.word 0x8C489C9C\n\t.word 0x80660000\n\t.word 0x94850000\n\t.word 0x8CE39CB8\n\t.word 0x94820002\n\t.word 0x30C60080\n\t.word 0x30A50FC0\n\t.word 0x00052982\n\t.word 0x30420100\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x00021400\n\t.word 0x94630092\n\t.word 0x00021403\n\t.word 0xAD0000F8\n\t.word 0x30630060\n\t.word 0x00661825\n\t.word 0x00651825\n\t.word 0x00621825\n\t.word 0x03E00008\n\t.word 0xAD0300FC"); /* 0x78 */

extern s16 * D_801C9CA4;
s32 func_801A1B8C(s32 arg0) {
    u16 *p = (u16 *)((arg0 << 3) + *(u32 *)((u8 *)D_801C9CA4 + 0x9C));
    return ((p[0] & 0x3F0) >> 4) | ((p[1] & 0x1FF) << 6);
}

__asm__(".globl func_801A1BC4\nfunc_801A1BC4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C068679\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C469C9C\n\t.word 0x00000000\n\t.word 0x8CC500F0\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0x30440038\n\t.word 0x94A20002\n\t.word 0x000421C0\n\t.word 0x304300F8\n\t.word 0x00031B00\n\t.word 0x00832025\n\t.word 0x8CC200F8\n\t.word 0x84A30004\n\t.word 0x30420080\n\t.word 0x10400003\n\t.word 0x00031027\n\t.word 0x00031840\n\t.word 0x00031027\n\t.L801A1C24:\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x000218C3\n\t.word 0x84A20006\n\t.word 0x00832025\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x00021880\n\t.word 0x00832025\n\t.word 0x3C02E200\n\t.word 0x00821025\n\t.word 0x8FBF0010\n\t.word 0xACC200F8\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

__asm__(".globl func_801A1C64\nfunc_801A1C64:\n\t.word 0x3C02801D\n\t.word 0x8C439C9C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L801A1C88:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L801A1CA4:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L801A1CB4:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L801A1CC4:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L801A1CCC:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806873F\n\t.word 0x2404001F\n\t.L801A1CF0:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L801A1CFC:\n\t.word 0x306203E0\n\t.L801A1D00:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x08068749\n\t.word 0x240503E0\n\t.L801A1D18:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L801A1D24:\n\t.word 0x30627C00\n\t.L801A1D28:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x08068753\n\t.word 0x24067C00\n\t.L801A1D40:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L801A1D4C:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L801A1D70:\n\t.word 0x3C02801D\n\t.word 0x8C439C9C\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C068671\n\t.word 0x00000000\n\t.word 0x0806876D\n\t.word 0x00000000\n\t.L801A1DA4:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C06864E\n\t.word 0x00000000\n\t.L801A1DB4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

__asm__(".globl func_801A1DC4\nfunc_801A1DC4:\n\t.word 0x3C02801D\n\t.word 0x8C429C9C\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A1E04:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806878A\n\t.word 0x240300FF\n\t.L801A1E1C:\n\t.word 0x1C600003\n\t.word 0x3C02801D\n\t.word 0x00001821\n\t.L801A1E28:\n\t.word 0x3C02801D\n\t.L801A1E2C:\n\t.word 0x8C429C9C\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A1E54:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806879D\n\t.word 0x240500FF\n\t.L801A1E68:\n\t.word 0x1CA00003\n\t.word 0x3C02801D\n\t.word 0x00002821\n\t.L801A1E74:\n\t.word 0x3C02801D\n\t.L801A1E78:\n\t.word 0x8C429C9C\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A1EA0:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687B0\n\t.word 0x240400FF\n\t.L801A1EB4:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A1EC0:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801D\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C429C9C\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x120 */

__asm__(".globl func_801A1EE4\nfunc_801A1EE4:\n\t.word 0x3C04801D\n\t.word 0x8C839C9C\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C839C9C\n\t.L801A1F0C:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L801A1F24:\n\t.word 0x8C829C9C\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A1F60:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687E1\n\t.word 0x240300FF\n\t.L801A1F78:\n\t.word 0x1C600003\n\t.word 0x3C02801D\n\t.word 0x00001821\n\t.L801A1F84:\n\t.word 0x3C02801D\n\t.L801A1F88:\n\t.word 0x8C429C9C\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A1FB0:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687F4\n\t.word 0x240500FF\n\t.L801A1FC4:\n\t.word 0x1CA00003\n\t.word 0x3C02801D\n\t.word 0x00002821\n\t.L801A1FD0:\n\t.word 0x3C02801D\n\t.L801A1FD4:\n\t.word 0x8C429C9C\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A1FFC:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068807\n\t.word 0x240400FF\n\t.L801A2010:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A201C:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801D\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C429C9C\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */

__asm__(".globl func_801A2040\nfunc_801A2040:\n\t.word 0x00803021\n\t.word 0x00052900\n\t.word 0x48854000\n\t.word 0x00C00821\n\t.word 0x00C01021\n\t.word 0x00C01821\n\t.word 0x00C02021\n\t.word 0x302100FF\n\t.word 0x00021202\n\t.word 0x304200FF\n\t.word 0x00031C02\n\t.word 0x306300FF\n\t.word 0x48814800\n\t.word 0x48825000\n\t.word 0x48835800\n\t.word 0x00042602\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x00042600\n\t.word 0x48014800\n\t.word 0x48025000\n\t.word 0x48035800\n\t.word 0x302100FF\n\t.word 0x304200FF\n\t.word 0x00021200\n\t.word 0x306300FF\n\t.word 0x00031C00\n\t.word 0x00203021\n\t.word 0x00C23025\n\t.word 0x00C33025\n\t.word 0x00C43025\n\t.word 0x03E00008\n\t.word 0x00C01021"); /* 0x84 */

__asm__(".globl func_801A20C4\nfunc_801A20C4:\n\t.word 0x3C02801D\n\t.word 0x8C429C9C\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x00000000\n\t.word 0x28C20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806883E\n\t.word 0x240600FF\n\t.L801A20EC:\n\t.word 0x04C10003\n\t.word 0x3C02801D\n\t.word 0x00003021\n\t.L801A20F8:\n\t.word 0x3C02801D\n\t.L801A20FC:\n\t.word 0x8C429C9C\n\t.word 0x00000000\n\t.word 0x8C4500F4\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806884B\n\t.word 0x240500FF\n\t.L801A2120:\n\t.word 0x04A10003\n\t.word 0x3C02801D\n\t.word 0x00002821\n\t.L801A212C:\n\t.word 0x3C02801D\n\t.L801A2130:\n\t.word 0x8C429C9C\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068858\n\t.word 0x240300FF\n\t.L801A2154:\n\t.word 0x04610003\n\t.word 0x3C02801D\n\t.word 0x00001821\n\t.L801A2160:\n\t.word 0x3C02801D\n\t.L801A2164:\n\t.word 0x8C449C9C\n\t.word 0x00051200\n\t.word 0x00C21025\n\t.word 0xAC8300F8\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0xAC8600F0\n\t.word 0xAC8500F4\n\t.word 0x03E00008\n\t.word 0xAC8200FC"); /* 0xC8 */

void func_801A218C(void) {
}

__asm__(".globl func_801A2194\nfunc_801A2194:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00E58823\n\t.word 0x02310018\n\t.word 0x00001012\n\t.word 0xAFB00010\n\t.word 0x00C48023\n\t.word 0x02100018\n\t.word 0xAFBF0018\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00432021\n\t.word 0x3C03801D\n\t.word 0x02002021\n\t.word 0x8C639C9C\n\t.word 0x02202821\n\t.word 0x0C0107A1\n\t.word 0xAC6200FC\n\t.word 0x30420FFF\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A21F8\nfunc_801A21F8:\n\t.word 0x3C02801D\n\t.word 0x8C489C9C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x8C820004\n\t.word 0xAD0000C0\n\t.word 0x8C430000\n\t.word 0x28A200F0\n\t.word 0x14400005\n\t.word 0x24640010\n\t.word 0x00651021\n\t.word 0x9045FF14\n\t.word 0x00000000\n\t.word 0x30A5007F\n\t.L801A2234:\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00021100\n\t.word 0x00822821\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x0460000B\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0x080688A0\n\t.word 0xA50200C4\n\t.L801A227C:\n\t.word 0xA50000C4\n\t.L801A2280:\n\t.word 0x00E02021\n\t.word 0x3C10801D\n\t.word 0x8E069C9C\n\t.word 0x24A50010\n\t.word 0x0C00FF09\n\t.word 0x24C600D0\n\t.word 0x8E049C9C\n\t.word 0x0C0101A9\n\t.word 0x248400D0\n\t.word 0x8E049C9C\n\t.word 0x0C0101CD\n\t.word 0x248400D0\n\t.word 0x8E069C9C\n\t.word 0x00000000\n\t.word 0x24C400C0\n\t.word 0x24C500F0\n\t.word 0x0C01039D\n\t.word 0x24C600FC\n\t.word 0x8E029C9C\n\t.word 0x00000000\n\t.word 0x244200D0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF0 */

__asm__(".globl func_801A22E8\nfunc_801A22E8:\n\t.word 0x27BDFFD0\n\t.word 0x3C02801D\n\t.word 0xAFB50024\n\t.word 0x8C559C9C\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84A20000\n\t.word 0x86830000\n\t.word 0x26B000D0\n\t.word 0x00431023\n\t.word 0x26B30100\n\t.word 0xAE020030\n\t.word 0x84A20002\n\t.word 0x86830002\n\t.word 0x02602021\n\t.word 0x00431023\n\t.word 0xAE020034\n\t.word 0x84A20004\n\t.word 0x86830004\n\t.word 0x02602821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAE020038\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x26B100E0\n\t.word 0x8E020030\n\t.word 0x02202021\n\t.word 0xAEC00014\n\t.word 0x00021023\n\t.word 0xAEC20018\n\t.word 0x8E020038\n\t.word 0x02202821\n\t.word 0x0C00FD75\n\t.word 0xAEC20010\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x26B100F0\n\t.word 0x0C010306\n\t.word 0x02203021\n\t.word 0x02202021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96020010\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96020014\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96020020\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96020030\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96020034\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96020038\n\t.word 0x00000000\n\t.word 0xA6420010\n\t.word 0x86820000\n\t.word 0x02402021\n\t.word 0x00021023\n\t.word 0xAEA200D0\n\t.word 0x86820002\n\t.word 0x02002821\n\t.word 0x00021023\n\t.word 0xACA20004\n\t.word 0x86820004\n\t.word 0x24860014\n\t.word 0x00021023\n\t.word 0x0C00FF61\n\t.word 0xACA20008\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801A247C\nfunc_801A247C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x3C02801D\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C870000\n\t.word 0x8C880004\n\t.word 0x8C429C9C\n\t.word 0x8C860008\n\t.word 0x0806893B\n\t.word 0x245100D0\n\t.L801A24B4:\n\t.word 0x000717C2\n\t.L801A24B8:\n\t.word 0x00E21021\n\t.word 0x00021043\n\t.word 0x00623821\n\t.word 0x31030001\n\t.word 0x000817C2\n\t.word 0x01021021\n\t.word 0x00021043\n\t.word 0x00624021\n\t.word 0x30C30001\n\t.word 0x000617C2\n\t.word 0x00C21021\n\t.word 0x00021043\n\t.word 0x00623021\n\t.L801A24EC:\n\t.word 0x04E10002\n\t.word 0x00E01021\n\t.word 0x00021023\n\t.L801A24F8:\n\t.word 0x28422711\n\t.word 0x1040FFED\n\t.word 0x30E30001\n\t.word 0x05010002\n\t.word 0x01001021\n\t.word 0x00021023\n\t.L801A2510:\n\t.word 0x28422711\n\t.word 0x1040FFE8\n\t.word 0x000717C2\n\t.word 0x04C10002\n\t.word 0x00C01021\n\t.word 0x00021023\n\t.L801A2528:\n\t.word 0x28422711\n\t.word 0x1040FFE2\n\t.word 0x000717C2\n\t.word 0x26300020\n\t.word 0x02002021\n\t.word 0x02002821\n\t.word 0xAE270020\n\t.word 0xAE280024\n\t.word 0x0C00FD75\n\t.word 0xAE260028\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x02202021\n\t.word 0x8E230028\n\t.word 0x8E220020\n\t.word 0x02202821\n\t.word 0xAE200004\n\t.word 0x00021023\n\t.word 0xAE230000\n\t.word 0x0C00FD75\n\t.word 0xAE220008\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x26300010\n\t.word 0x0C010306\n\t.word 0x02003021\n\t.word 0x02002021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96230028\n\t.word 0x02601021\n\t.word 0xA6430010\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

__asm__(".globl func_801A2628\nfunc_801A2628:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x00A02021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFBF001C\n\t.word 0x84820000\n\t.word 0x86030000\n\t.word 0x8E269C9C\n\t.word 0x00431023\n\t.word 0xACC200F0\n\t.word 0x84820002\n\t.word 0x86030002\n\t.word 0x02402821\n\t.word 0x00431023\n\t.word 0xACC200F4\n\t.word 0x84820004\n\t.word 0x86030004\n\t.word 0x24C400F0\n\t.word 0x00431023\n\t.word 0x0C06891F\n\t.word 0xACC200F8\n\t.word 0x02402021\n\t.word 0x86030000\n\t.word 0x8E269C9C\n\t.word 0x00031823\n\t.word 0xACC300F0\n\t.word 0x86030002\n\t.word 0x24C500F0\n\t.word 0x00031823\n\t.word 0xACC300F4\n\t.word 0x86030004\n\t.word 0x00408021\n\t.word 0x00031823\n\t.word 0xACC300F8\n\t.word 0x0C00FF61\n\t.word 0x24860014\n\t.word 0x02001021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_801A26E8\nfunc_801A26E8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x3C12801D\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0x86220000\n\t.word 0x86030000\n\t.word 0x8E449C9C\n\t.word 0x00431023\n\t.word 0xAC8200F0\n\t.word 0x86220002\n\t.word 0x86030002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAC8200F4\n\t.word 0x86220004\n\t.word 0x86030004\n\t.word 0x00C09821\n\t.word 0x00431023\n\t.word 0xAC8200F8\n\t.word 0x86040000\n\t.word 0x86050004\n\t.word 0x86260000\n\t.word 0x86270004\n\t.word 0x0C068865\n\t.word 0x00000000\n\t.word 0x24420400\n\t.word 0x30430FFF\n\t.word 0x28620800\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8E439C9C\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC6200F4\n\t.L801A2790:\n\t.word 0x8E429C9C\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x00000000\n\t.word 0x00031827\n\t.word 0x24630001\n\t.word 0xAC4300F8\n\t.word 0x86040002\n\t.word 0x86050004\n\t.word 0x86260002\n\t.word 0x86270004\n\t.word 0x0C068865\n\t.word 0x00008021\n\t.word 0x00401821\n\t.word 0x28620401\n\t.word 0x14400005\n\t.word 0x3C02801D\n\t.word 0x28620C00\n\t.word 0x10400002\n\t.word 0x3C02801D\n\t.word 0x2410FFFF\n\t.L801A27E4:\n\t.word 0x8C449C9C\n\t.word 0x02602821\n\t.word 0x0C06891F\n\t.word 0x248400F0\n\t.word 0x02001021\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x130 */

__asm__(".globl func_801A2818\nfunc_801A2818:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x9204AB86\n\t.word 0x2442AB88\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC09\n\t.word 0xA4820006\n\t.word 0x9202AB86\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA202AB86\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A2894\nfunc_801A2894:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x9204AB86\n\t.word 0x2442AB88\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC37\n\t.word 0xA4820006\n\t.word 0x9202AB86\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA202AB86\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A2910\nfunc_801A2910:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x2442AB88\n\t.word 0x9204AB86\n\t.word 0x00052C00\n\t.word 0xAFBF0014\n\t.word 0x94E30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94E20002\n\t.word 0x00063400\n\t.word 0xA4820002\n\t.word 0x94E20004\n\t.word 0x00052C03\n\t.word 0xA4820004\n\t.word 0x94E20006\n\t.word 0x00063403\n\t.word 0x0C02EC50\n\t.word 0xA4820006\n\t.word 0x9202AB86\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA202AB86\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_801A2994(void) {
}

__asm__(".globl func_801A299C\nfunc_801A299C:\n\t.word 0x27BDFFC0\n\t.word 0x00A01021\n\t.word 0xAFB40028\n\t.word 0x00C0A021\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA7004C\n\t.word 0x84960000\n\t.word 0x84970002\n\t.word 0x849E0004\n\t.word 0x84460000\n\t.word 0x84530004\n\t.word 0x8FB50050\n\t.word 0x8FB00054\n\t.word 0x8FB20058\n\t.word 0x84420002\n\t.word 0x02C02021\n\t.word 0x03C02821\n\t.word 0x02603821\n\t.word 0x0C068865\n\t.word 0xAFA20010\n\t.word 0x02002021\n\t.word 0x8FA6004C\n\t.word 0x0C068ACC\n\t.word 0x00402821\n\t.word 0x02E02021\n\t.word 0x03C02821\n\t.word 0x3C11801D\n\t.word 0x8FA60010\n\t.word 0x8E239C9C\n\t.word 0x02603821\n\t.word 0x0C068865\n\t.word 0xAC6200E0\n\t.word 0x02402021\n\t.word 0x8FA6004C\n\t.word 0x0C068ACC\n\t.word 0x00402821\n\t.word 0x8E329C9C\n\t.word 0x00402021\n\t.word 0x0C00FB59\n\t.word 0xAE4400E4\n\t.word 0x02820018\n\t.word 0x265000F0\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00771021\n\t.word 0xA6020002\n\t.word 0xA603000A\n\t.word 0x8E229C9C\n\t.word 0x00000000\n\t.word 0x8C5100E0\n\t.word 0x0C00FB8D\n\t.word 0x02202021\n\t.word 0x02820018\n\t.word 0x02202021\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x007E1021\n\t.word 0xA6020004\n\t.word 0x0C00FB59\n\t.word 0xA603000C\n\t.word 0x02820018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00761021\n\t.word 0xA64200F0\n\t.word 0x86020004\n\t.word 0x00000000\n\t.word 0x0262F023\n\t.word 0x03DE0018\n\t.word 0xA6030008\n\t.word 0x8FA80010\n\t.word 0x86020002\n\t.word 0x00000000\n\t.word 0x0102B823\n\t.word 0x0000B012\n\t.word 0x02D72021\n\t.word 0x0C00FD29\n\t.word 0x009E2021\n\t.word 0x02A2A82A\n\t.word 0x3AA20001\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801A2B30\nfunc_801A2B30:\n\t.word 0x30840FFF\n\t.word 0x30A50FFF\n\t.word 0x00A01821\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00641023\n\t.word 0x24631000\n\t.word 0x00641023\n\t.L801A2B50:\n\t.word 0x28420800\n\t.word 0x1440000D\n\t.word 0x00A01821\n\t.word 0x00861023\n\t.word 0x30440FFF\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00641023\n\t.word 0x24631000\n\t.word 0x00641023\n\t.L801A2B78:\n\t.word 0x28420800\n\t.word 0x1040000E\n\t.word 0x00000000\n\t.word 0x08068AEE\n\t.word 0x00602021\n\t.L801A2B8C:\n\t.word 0x00861021\n\t.word 0x30440FFF\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00641023\n\t.word 0x24631000\n\t.word 0x00641023\n\t.L801A2BA8:\n\t.word 0x28420800\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x00602021\n\t.L801A2BB8:\n\t.word 0x03E00008\n\t.word 0x30820FFF"); /* 0x90 */

__asm__(".globl func_801A2BC0\nfunc_801A2BC0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E029CB8\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E029CB8\n\t.word 0x00000000\n\t.word 0x24420094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801A2C6C\nfunc_801A2C6C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E029CB8\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E069CB8\n\t.word 0x00000000\n\t.word 0x24C30094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C04801D\n\t.word 0x84C3008C\n\t.word 0x8C859C9C\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_801A2DD8\nfunc_801A2DD8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E029CB8\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E039CB8\n\t.word 0x00000000\n\t.word 0x24630094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C03801D\n\t.word 0x8C659C9C\n\t.word 0x00000000\n\t.word 0x8CA300F0\n\t.word 0x8CA400F4\n\t.word 0x8CA600F8\n\t.word 0xACA300D4\n\t.word 0xACA400D8\n\t.word 0xACA600DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300D0\n\t.word 0x8C430004\n\t.word 0x24A400D0\n\t.word 0xAC830004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAC830008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAC83000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAC830010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAC830014\n\t.word 0x8C430018\n\t.word 0x00000000\n\t.word 0xAC830018\n\t.word 0x8C42001C\n\t.word 0x24A500F0\n\t.word 0x0C010159\n\t.word 0xAC82001C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x134 */

__asm__(".globl func_801A2F0C\nfunc_801A2F0C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E029CB8\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C07801D\n\t.word 0x24E79DC8\n\t.word 0xC8E00000\n\t.word 0xC8E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E069CB8\n\t.word 0x3C04801D\n\t.word 0x84C3008C\n\t.word 0x8C859C9C\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_801A3078\nfunc_801A3078:\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00A09021\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C11801D\n\t.word 0x8E269C9C\n\t.word 0x02602021\n\t.word 0x24C500F4\n\t.word 0x0C01039D\n\t.word 0x24C600D4\n\t.word 0x8E239C9C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xAC6200E0\n\t.word 0x8E020004\n\t.word 0x246400E0\n\t.word 0xAC820004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x8E020010\n\t.word 0x246500D4\n\t.word 0xAC820010\n\t.word 0xAC7200DC\n\t.word 0xAC7200D8\n\t.word 0x0C010159\n\t.word 0xAC7200D4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

__asm__(".globl func_801A3144\nfunc_801A3144:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0x00A02021\n\t.word 0x00E02821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0x0C068510\n\t.word 0xAFB00010\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x3C11801D\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E269C9C\n\t.word 0x02602021\n\t.word 0x24C500F4\n\t.word 0x0C01039D\n\t.word 0x24C600C0\n\t.word 0x8E259C9C\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x24A500E0\n\t.word 0x8E229C9C\n\t.word 0x00000000\n\t.word 0x244400E0\n\t.word 0x244500C0\n\t.word 0xAC5200C8\n\t.word 0xAC5200C4\n\t.word 0x0C010159\n\t.word 0xAC5200C0\n\t.word 0x8E249C9C\n\t.word 0x0C0101A9\n\t.word 0x248400E0\n\t.word 0x8E249C9C\n\t.word 0x0C0101CD\n\t.word 0x248400E0\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_801A3218\nfunc_801A3218:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068477\n\t.word 0xAFB00010\n\t.word 0x3C03801D\n\t.word 0x8C639CB8\n\t.word 0x00000000\n\t.word 0x9464009C\n\t.word 0x0C0684ED\n\t.word 0x00408021\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26100094\n\t.word 0xCA000000\n\t.word 0xCA010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801A32C4\nfunc_801A32C4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8E069CB8\n\t.word 0x8C449C9C\n\t.word 0x8C639CA4\n\t.word 0xAFBF0014\n\t.word 0x8CC500D8\n\t.word 0x3C07801D\n\t.word 0xACE59CC0\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC82006C\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC820064\n\t.word 0x94C4009C\n\t.word 0x24A50004\n\t.word 0x0C0684ED\n\t.word 0xACE59CC0\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E029CB8\n\t.word 0x00000000\n\t.word 0x24420094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

__asm__(".globl func_801A33A8\nfunc_801A33A8:\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x48800000\n\t.word 0x48800800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A3440\nfunc_801A3440:\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L801A3454:\n\t.word 0x3C06801D\n\t.word 0x8CC49CA0\n\t.word 0x3C02801D\n\t.word 0x90830044\n\t.word 0x24429CC8\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C02801D\n\t.L801A3494:\n\t.word 0x3102007F\n\t.word 0x3C05801D\n\t.word 0xA0820042\n\t.word 0x3C02801D\n\t.word 0x8CC39CA0\n\t.word 0x8C449CA4\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA49CB8\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L801A3514:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA49CB8\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L801A3560:\n\t.word 0x8CA29CB8\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801B\n\t.word 0x246326C0\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.L801A3608:\n\t.word 0x8C439CA0\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08068D15\n\t.word 0xA0620044\n\t.L801A3624:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A3634(void) {
    s16 *p = *(s16 **)0x801C9CB8;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A365C(void) {
    s16 *p = *(s16 **)0x801C9CB8;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

__asm__(".globl func_801A3684\nfunc_801A3684:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E029CB8\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E049CB8\n\t.word 0x94430094\n\t.word 0x00000000\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0xA4830096\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A36E8\nfunc_801A36E8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E029CB8\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E049CB8\n\t.word 0x94430094\n\t.word 0x8485005E\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0x84850062\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0xA4830096\n\t.word 0x84830066\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A3764\nfunc_801A3764:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E029CB8\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C03801D\n\t.word 0x8E029CB8\n\t.word 0x8C639C9C\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L801A37BC:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C10801D\n\t.word 0x8E049CB8\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801B\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x246326C0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C429C9C\n\t.word 0x8E039CB8\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L801A387C:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

__asm__(".globl func_801A38AC\nfunc_801A38AC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E029CB8\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x844400B0\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E039CB8\n\t.word 0x00000000\n\t.word 0x84720066\n\t.word 0x00408821\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x8E059CB8\n\t.word 0x00000000\n\t.word 0x8CA3005C\n\t.word 0x00023103\n\t.word 0x00031A03\n\t.word 0x00C30018\n\t.word 0x02402021\n\t.word 0x96220098\n\t.word 0x00003012\n\t.word 0x00061C03\n\t.word 0x00431021\n\t.word 0x0C00FB59\n\t.word 0xA4A20098\n\t.word 0x8E049CB8\n\t.word 0x00000000\n\t.word 0x8C83005C\n\t.word 0x00023103\n\t.word 0x00031A03\n\t.word 0x00C30018\n\t.word 0x96220094\n\t.word 0x00003012\n\t.word 0x00061C03\n\t.word 0x00431021\n\t.word 0x84830062\n\t.word 0xA4820094\n\t.word 0x96220096\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820096\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

void func_801A397C(void) {
}

void func_801A3984(void) {
}

__asm__(".globl func_801A398C\nfunc_801A398C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8E229CB8\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C5000A0\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x86040002\n\t.word 0x0C068477\n\t.word 0x00408021\n\t.word 0x00403021\n\t.word 0x84C40094\n\t.word 0x8E259CB8\n\t.word 0x86020094\n\t.word 0x84A30052\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020094\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L801A39F4:\n\t.word 0x00042203\n\t.word 0x84A3005E\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20094\n\t.word 0x84C40096\n\t.word 0x86020096\n\t.word 0x84A30056\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020096\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L801A3A30:\n\t.word 0x00042203\n\t.word 0x84A30062\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20096\n\t.word 0x84C40098\n\t.word 0x86020098\n\t.word 0x84A3005A\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020098\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L801A3A6C:\n\t.word 0x00042203\n\t.word 0x84A30066\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20098\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

void func_801A3A98(void) {
}

__asm__(".globl func_801A3AA0\nfunc_801A3AA0:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C449CB8\n\t.word 0x8C639CAC\n\t.word 0x9082001B\n\t.word 0x8485005E\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x8C8300A0\n\t.word 0x8C420064\n\t.word 0x84660000\n\t.word 0x8C430000\n\t.word 0x30C21000\n\t.word 0x84670002\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x84620008\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A3B00:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08068EC5\n\t.word 0xA4820094\n\t.L801A3B10:\n\t.word 0xA4850094\n\t.L801A3B14:\n\t.word 0x84850062\n\t.word 0x30C20800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000A\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A3B40:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08068ED5\n\t.word 0xA4820096\n\t.L801A3B50:\n\t.word 0xA4850096\n\t.L801A3B54:\n\t.word 0x84850066\n\t.word 0x30C20400\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A3B80:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08068EE5\n\t.word 0xA4820098\n\t.L801A3B90:\n\t.word 0xA4850098\n\t.L801A3B94:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

void func_801A3B9C(void) {
    s16 *p = *(s16 **)0x801C9CB8;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A3BC4(void) {
}

__asm__(".globl func_801A3BCC\nfunc_801A3BCC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x3C12801D\n\t.word 0x8E429CB8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C5000B8\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C068679\n\t.word 0x3C13801D\n\t.word 0x8E629C9C\n\t.word 0x8E449CB8\n\t.word 0x8C4300FC\n\t.word 0x00000000\n\t.word 0xAC430064\n\t.word 0x8C8300BC\n\t.word 0x8C5100F0\n\t.word 0x1460000B\n\t.word 0x00000000\n\t.word 0x86260004\n\t.word 0x86220006\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004012\n\t.word 0x0C068581\n\t.word 0x00082040\n\t.word 0x8E439CB8\n\t.word 0x00000000\n\t.word 0xAC6200BC\n\t.L801A3C4C:\n\t.word 0x8E429CB8\n\t.word 0x8E639C9C\n\t.word 0x8C4200BC\n\t.word 0x00000000\n\t.word 0xAC620060\n\t.word 0x0C068631\n\t.word 0xAC620080\n\t.word 0x8E639C9C\n\t.word 0x00000000\n\t.word 0xAC620068\n\t.word 0x96030002\n\t.word 0x00000000\n\t.word 0xA4430000\n\t.word 0x96030004\n\t.word 0x00000000\n\t.word 0xA4430002\n\t.word 0x96230004\n\t.word 0x8E659C9C\n\t.word 0xA4430004\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0xACA30078\n\t.word 0x96240006\n\t.word 0x00603021\n\t.word 0xA4440006\n\t.word 0x00042400\n\t.word 0x8E429CB8\n\t.word 0x00042403\n\t.word 0xACA4007C\n\t.word 0x24C4FFFF\n\t.word 0xACA4006C\n\t.word 0x84430094\n\t.word 0x00061040\n\t.word 0xACA20084\n\t.word 0x8CA2007C\n\t.word 0x00641824\n\t.word 0x1840002B\n\t.word 0xACA30070\n\t.word 0x02603821\n\t.L801A3CE8:\n\t.word 0x8CE29C9C\n\t.word 0x00000000\n\t.word 0x8C500060\n\t.word 0x8C430070\n\t.word 0x8C510064\n\t.word 0x8C420078\n\t.word 0x00032840\n\t.word 0x00433023\n\t.word 0x18C00007\n\t.word 0x02058021\n\t.L801A3D10:\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x24C6FFFF\n\t.word 0xA6020000\n\t.word 0x1CC0FFFB\n\t.word 0x26100002\n\t.L801A3D28:\n\t.word 0x8CE29C9C\n\t.word 0x00000000\n\t.word 0x8C460070\n\t.word 0x8C500060\n\t.word 0x18C00007\n\t.word 0x00000000\n\t.L801A3D40:\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x24C6FFFF\n\t.word 0xA6020000\n\t.word 0x1CC0FFFB\n\t.word 0x26100002\n\t.L801A3D58:\n\t.word 0x8CE39C9C\n\t.word 0x00000000\n\t.word 0x8C650084\n\t.word 0x8C620060\n\t.word 0x8C64007C\n\t.word 0x00451021\n\t.word 0xAC620060\n\t.word 0x8C620064\n\t.word 0x2484FFFF\n\t.word 0xAC64007C\n\t.word 0x00451021\n\t.word 0x1C80FFD8\n\t.word 0xAC620064\n\t.L801A3D8C:\n\t.word 0x3C02801D\n\t.word 0x8C429C9C\n\t.word 0x00000000\n\t.word 0x8C440068\n\t.word 0x8C450080\n\t.word 0x0C02EC09\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1FC */

void func_801A3DC8(void) {
}

__asm__(".globl func_801A3DD0\nfunc_801A3DD0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8E229CB8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8C5000B8\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C068679\n\t.word 0x3C12801D\n\t.word 0x8E449C9C\n\t.word 0x00000000\n\t.word 0x8C8200FC\n\t.word 0x8C8300F0\n\t.word 0xAC820064\n\t.word 0x84620004\n\t.word 0x86130002\n\t.word 0x86100004\n\t.word 0xAC820078\n\t.word 0x84620006\n\t.word 0x8E239CB8\n\t.word 0xAC82007C\n\t.word 0x84630096\n\t.word 0x2442FFFF\n\t.word 0xAC830070\n\t.word 0x00621824\n\t.word 0x0C068631\n\t.word 0xAC830070\n\t.word 0x00403021\n\t.word 0xA4D30000\n\t.word 0xA4D00002\n\t.word 0x8E449C9C\n\t.word 0x00000000\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C20006\n\t.word 0x8C820070\n\t.word 0x8C830078\n\t.word 0x00021040\n\t.word 0x00620018\n\t.word 0x8C850064\n\t.word 0x00C02021\n\t.word 0x00003812\n\t.word 0x0C02EC09\n\t.word 0x00E52821\n\t.word 0x8E429C9C\n\t.word 0x00000000\n\t.word 0x8C420070\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x0C068631\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xA4530000\n\t.word 0x8E449C9C\n\t.word 0x00000000\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00501021\n\t.word 0xA4C20002\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x94820070\n\t.word 0x00000000\n\t.word 0xA4C20006\n\t.word 0x8C850064\n\t.word 0x0C02EC09\n\t.word 0x00C02021\n\t.L801A3F10:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

void func_801A3F30(void) {
}

void func_801A3F38(void) {
}

void func_801A3F40(void) {
}

void func_801A3F48(void) {
}

void func_801A3F50(void) {
}

void func_801A3F58(void) {
}

void func_801A3F60(void) {
}

void func_801A3F68(void) {
}

void func_801A3F70(void) {
}

void func_801A3F78(void) {
}

void func_801A3F80(void) {
}

void func_801A3F88(void) {
}

void func_801A3F90(void) {
}

void func_801A3F98(void) {
}

void func_801A3FA0(void) {
}

void func_801A3FA8(void) {
}

void func_801A3FB0(void) {
}

void func_801A3FB8(void) {
}

void func_801A3FC0(void) {
}

void func_801A3FC8(void) {
}

void func_801A3FD0(void) {
}

void func_801A3FD8(void) {
}

void func_801A3FE0(void) {
}

extern s32 D_801C9CBC;

void func_801A3FE8(void) {
    D_801C9CBC += 8;
}

void func_801A4000(void) {
}

void func_801A4008(void) {
}

void func_801A4010(void) {
}

void func_801A4018(void) {
}

void func_801A4020(void) {
}

__asm__(".globl func_801A4028\nfunc_801A4028:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C02801D\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C429CA4\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L801A40A4:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A4148:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A415C:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L801A4170:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A4238:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L801A4250:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L801A4274:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A4340:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A4354:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L801A4368:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L801A437C:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L801A4420:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A4460:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L801A4484:\n\t.word 0x3C02801D\n\t.word 0x8C429CA4\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

void func_801A44C8(void) {
}

void func_801A44D0(void) {
}

void func_801A44D8(void) {
}

void func_801A44E0(void) {
}

void func_801A44E8(void) {
}

void func_801A44F0(void) {
}

__asm__(".globl func_801A44F8\nfunc_801A44F8:\n\t.word 0x28820FFF\n\t.word 0x10400015\n\t.word 0x00A04021\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x00000000\n\t.word 0x8C43004C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D050000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD050000\n\t.word 0x8C440000\n\t.word 0x01064024\n\t.word 0x00872024\n\t.word 0x00882025\n\t.word 0xAC440000\n\t.L801A4554:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801A455C(void) {
}

void func_801A4564(void) {
}

void func_801A456C(void) {
}

void func_801A4574(void) {
}

void func_801A457C(void) {
}

void func_801A4584(void) {
}

void func_801A458C(void) {
}

void func_801A4594(void) {
}

void func_801A459C(void) {
}

void func_801A45A4(void) {
}

void func_801A45AC(void) {
}

void func_801A45B4(void) {
}

void func_801A45BC(void) {
}

void func_801A45C4(void) {
}

void func_801A45CC(void) {
}

void func_801A45D4(void) {
}

__asm__(".globl func_801A45DC\nfunc_801A45DC:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x3C17801D\n\t.word 0x8EE59CB8\n\t.word 0xAFBF0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CA200BC\n\t.word 0x00000000\n\t.word 0x144000A1\n\t.word 0x0040A821\n\t.word 0x8CB300B8\n\t.word 0x00000000\n\t.word 0x96710008\n\t.word 0x00000000\n\t.word 0x001120C0\n\t.word 0x00912021\n\t.word 0x000420C0\n\t.word 0x0C068581\n\t.word 0x24840020\n\t.word 0x0040A821\n\t.word 0x8EE39CB8\n\t.word 0x24020001\n\t.word 0xAC7500BC\n\t.word 0xA6B10002\n\t.word 0xA6A20000\n\t.word 0xA6A20004\n\t.word 0x9662000E\n\t.word 0x00000000\n\t.word 0xA6A20008\n\t.word 0x9662000A\n\t.word 0x00000000\n\t.word 0xA6A2000A\n\t.word 0x9662000C\n\t.word 0xA6A0000E\n\t.word 0xA6A2000C\n\t.word 0x96620010\n\t.word 0x00000000\n\t.word 0xA6A20010\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x0C068477\n\t.word 0xA6A20006\n\t.word 0x3C11801D\n\t.word 0x8E239C9C\n\t.word 0x8EE79CB8\n\t.word 0x0040B021\n\t.word 0xAC760098\n\t.word 0x84E80094\n\t.word 0x84F20096\n\t.word 0x84F00098\n\t.word 0x26B40020\n\t.word 0xA6A80020\n\t.word 0xA6920002\n\t.word 0xA6900004\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400011\n\t.word 0x02002821\n\t.word 0x01002021\n\t.word 0x84E60076\n\t.word 0x84E7007E\n\t.word 0x00863021\n\t.word 0x0C068865\n\t.word 0x02073821\n\t.word 0x02002821\n\t.word 0x26B00068\n\t.word 0x8EE39CB8\n\t.word 0x30420FFF\n\t.word 0xA6020006\n\t.word 0xA6820006\n\t.word 0x8466007A\n\t.word 0x8467007E\n\t.word 0x080691D7\n\t.word 0x02402021\n\t.L801A4724:\n\t.word 0x01002021\n\t.word 0x86660002\n\t.word 0x86670006\n\t.word 0x00863021\n\t.word 0x0C068865\n\t.word 0x02073821\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x26B00068\n\t.word 0x30420FFF\n\t.word 0xA6020006\n\t.word 0xA6820006\n\t.word 0x86660004\n\t.word 0x86670006\n\t.L801A475C:\n\t.word 0x00863021\n\t.word 0x0C068865\n\t.word 0x00A73821\n\t.word 0x00409021\n\t.word 0x02402021\n\t.word 0x30820FFF\n\t.word 0xA602000E\n\t.word 0x0C00FB59\n\t.word 0xA682000E\n\t.word 0x8E239C9C\n\t.word 0x00000000\n\t.word 0xA46200D2\n\t.word 0x86920006\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x8E239C9C\n\t.word 0x02402021\n\t.word 0x0C00FB59\n\t.word 0xA46200D4\n\t.word 0x8E239C9C\n\t.word 0x00000000\n\t.word 0xA46200D0\n\t.word 0x3C04801D\n\t.word 0x3C10801D\n\t.word 0x8E069C9C\n\t.word 0x24849DC8\n\t.word 0x24C500D0\n\t.word 0x0C0689BA\n\t.word 0x24C600A0\n\t.word 0x8E049C9C\n\t.word 0x00408821\n\t.word 0x0C0101A9\n\t.word 0x248400A0\n\t.word 0x86810000\n\t.word 0x86820002\n\t.word 0x86830004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x00002821\n\t.word 0x3C10801D\n\t.word 0x8E029CB8\n\t.word 0x02803021\n\t.word 0x84440090\n\t.word 0x0C0695CD\n\t.word 0x02203821\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400004\n\t.word 0x00009021\n\t.word 0x8E029CB8\n\t.word 0x00000000\n\t.word 0x8452008C\n\t.L801A4834:\n\t.word 0x00000000\n\t.word 0x02402821\n\t.word 0x3C02801D\n\t.word 0x26900048\n\t.word 0x8C429CB8\n\t.word 0x02003021\n\t.word 0x84440090\n\t.word 0x0C0695CD\n\t.word 0x02203821\n\t.word 0x3C11801D\n\t.word 0x8E239C9C\n\t.word 0x00000000\n\t.word 0xAC740068\n\t.word 0xAC70006C\n\t.word 0x96B20000\n\t.word 0x00000000\n\t.word 0xAC720080\n\t.word 0x96A20004\n\t.word 0x00000000\n\t.word 0xAC620078\n\t.word 0x96A40008\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E239C9C\n\t.word 0x08069313\n\t.word 0xAC62009C\n\t.L801A489C:\n\t.word 0x96A40006\n\t.word 0x0C068477\n\t.word 0x3C10801D\n\t.word 0x8E039C9C\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x96A40008\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8E049C9C\n\t.word 0x8C639CA0\n\t.word 0xAC82009C\n\t.word 0x80620045\n\t.word 0x00000000\n\t.word 0x144000DD\n\t.word 0x3C02801D\n\t.word 0x8EE29CB8\n\t.word 0x00000000\n\t.word 0x8443008C\n\t.word 0x00000000\n\t.word 0x0461001C\n\t.word 0x2402FFFE\n\t.word 0x10620008\n\t.word 0x00000000\n\t.word 0x96A2000E\n\t.word 0x96A30002\n\t.word 0x24420001\n\t.word 0x3052FFFF\n\t.word 0x0243182A\n\t.word 0x106002C9\n\t.word 0xA6A2000E\n\t.L801A491C:\n\t.word 0x96A20000\n\t.word 0x96A30002\n\t.word 0x00000000\n\t.word 0x0043001B\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A4938:\n\t.word 0x00001810\n\t.word 0x8E049C9C\n\t.word 0x000310C0\n\t.word 0x00431021\n\t.word 0x8EE39CB8\n\t.word 0x000210C0\n\t.word 0x8C6300BC\n\t.word 0x24420020\n\t.word 0x00621821\n\t.word 0x08069313\n\t.word 0xAC83006C\n\t.L801A4964:\n\t.word 0x96A20004\n\t.word 0x96A30002\n\t.word 0x24520001\n\t.word 0x96A20000\n\t.word 0x0243182A\n\t.word 0x24420001\n\t.word 0x10600002\n\t.word 0xA6A20000\n\t.word 0xA6B20004\n\t.L801A4988:\n\t.word 0x8EE59CB8\n\t.word 0x00000000\n\t.word 0x8CB500BC\n\t.word 0x8E039C9C\n\t.word 0x96B20000\n\t.word 0x00000000\n\t.word 0xAC720080\n\t.word 0x96B10002\n\t.word 0x00000000\n\t.word 0x0251001A\n\t.word 0x16200002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A49BC:\n\t.word 0x2401FFFF\n\t.word 0x16210004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A49D4:\n\t.word 0x00003810\n\t.word 0x2652FFFF\n\t.word 0x000710C0\n\t.word 0x00471021\n\t.word 0x0251001A\n\t.word 0x16200002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A49F4:\n\t.word 0x2401FFFF\n\t.word 0x16210004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A4A0C:\n\t.word 0x00003810\n\t.word 0x8C760098\n\t.word 0x26B40020\n\t.word 0x000210C0\n\t.word 0x02821021\n\t.word 0xAC62006C\n\t.word 0x8C73006C\n\t.word 0x000710C0\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x02821021\n\t.word 0xAC620068\n\t.word 0x96A20004\n\t.word 0x00000000\n\t.word 0xAC620078\n\t.word 0x96A20010\n\t.word 0x8C740068\n\t.word 0x30420001\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x24A40094\n\t.word 0x02802821\n\t.word 0x0C0695A8\n\t.word 0x02603021\n\t.word 0x8E039C9C\n\t.word 0x080692A2\n\t.word 0xAC620094\n\t.L801A4A78:\n\t.word 0x26C40094\n\t.word 0x02802821\n\t.word 0x0C069534\n\t.word 0x02603021\n\t.L801A4A88:\n\t.word 0x3C12801D\n\t.word 0x3C04801D\n\t.word 0x8E469C9C\n\t.word 0x24849DC8\n\t.word 0x24C500E0\n\t.word 0x0C0689BA\n\t.word 0x24C600A0\n\t.word 0x8E449C9C\n\t.word 0x00408821\n\t.word 0x0C0101A9\n\t.word 0x248400A0\n\t.word 0x86810000\n\t.word 0x86820002\n\t.word 0x86830004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400024\n\t.word 0x02603021\n\t.word 0x3C10801D\n\t.word 0x8E029CB8\n\t.word 0x8E439C9C\n\t.word 0x84440090\n\t.word 0x8C650094\n\t.word 0x0C0695CD\n\t.word 0x02203821\n\t.word 0x00004021\n\t.word 0x26660004\n\t.word 0x8E029CB8\n\t.word 0x86630000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x00839023\n\t.word 0x86630002\n\t.word 0x84440098\n\t.word 0x86620004\n\t.word 0x00A38823\n\t.word 0x00823823\n\t.L801A4B2C:\n\t.word 0x96620000\n\t.word 0x25080001\n\t.word 0x00521021\n\t.word 0xA6620000\n\t.word 0x26730008\n\t.word 0x94C2FFFE\n\t.word 0x94C30000\n\t.word 0x00511021\n\t.word 0x00671821\n\t.word 0xA4C2FFFE\n\t.word 0xA4C30000\n\t.word 0x29020009\n\t.word 0x1440FFF3\n\t.word 0x24C60008\n\t.word 0x08069314\n\t.word 0x3C02801D\n\t.L801A4B6C:\n\t.word 0x3C10801D\n\t.word 0x8E029CB8\n\t.word 0x00000000\n\t.word 0x84440090\n\t.word 0x8445008C\n\t.word 0x0C0695CD\n\t.word 0x02203821\n\t.word 0x86720000\n\t.word 0x8E039CB8\n\t.word 0x00121400\n\t.word 0xA4720094\n\t.word 0xAC62005C\n\t.word 0x86710002\n\t.word 0x00000000\n\t.word 0x00111400\n\t.word 0xA4710096\n\t.word 0xAC620060\n\t.word 0x86670004\n\t.word 0x00000000\n\t.word 0x00071400\n\t.word 0xA4670098\n\t.word 0xAC620064\n\t.word 0x86C20094\n\t.word 0x00000000\n\t.word 0x00529023\n\t.word 0x02520018\n\t.word 0x86C20096\n\t.word 0x00009012\n\t.word 0x00518823\n\t.word 0x00000000\n\t.word 0x02310018\n\t.word 0x86C20098\n\t.word 0x00008812\n\t.word 0x00473823\n\t.word 0x00000000\n\t.word 0x00E70018\n\t.word 0x02512021\n\t.word 0x00003812\n\t.word 0x0C00FD29\n\t.word 0x00872021\n\t.word 0x86C3008E\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x14600006\n\t.word 0x00000000\n\t.word 0x8E039CB8\n\t.word 0x00000000\n\t.word 0x9462004A\n\t.word 0x08069312\n\t.word 0x34420001\n\t.L801A4C34:\n\t.word 0x8E039CB8\n\t.word 0x00000000\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x3042FFFE\n\t.L801A4C48:\n\t.word 0xA462004A\n\t.L801A4C4C:\n\t.word 0x3C02801D\n\t.L801A4C50:\n\t.word 0x8C439CB8\n\t.word 0x00000000\n\t.word 0x8C7500BC\n\t.word 0x00000000\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x3C02801D\n\t.word 0x8463008E\n\t.word 0x08069321\n\t.word 0x00000000\n\t.L801A4C80:\n\t.word 0x86C3008C\n\t.L801A4C84:\n\t.word 0x8C429C9C\n\t.word 0x00031900\n\t.word 0xAC430090\n\t.word 0x3C11801D\n\t.word 0x3C10801D\n\t.word 0x8E239C9C\n\t.word 0x8E029CA4\n\t.word 0x8C670090\n\t.word 0x8C76009C\n\t.word 0x8C420074\n\t.word 0x86C40094\n\t.word 0x86C80096\n\t.word 0x86C90098\n\t.word 0x86C5008C\n\t.word 0x86CA008E\n\t.word 0x86CB0090\n\t.word 0x24420100\n\t.word 0xAC620084\n\t.word 0x00403021\n\t.word 0x96A2000A\n\t.word 0x00084200\n\t.word 0x00882025\n\t.word 0x00094C00\n\t.word 0x00892025\n\t.word 0x3C080200\n\t.word 0x00882025\n\t.word 0x000A5200\n\t.word 0x00AA2825\n\t.word 0x000B5C00\n\t.word 0xAC6200F0\n\t.word 0x96A2000C\n\t.word 0x00AB2825\n\t.word 0xAC6200F4\n\t.word 0x96A20002\n\t.word 0x00A82825\n\t.word 0x0C06963C\n\t.word 0xAC6200F8\n\t.word 0x0C068CEA\n\t.word 0x00009021\n\t.word 0x96A20000\n\t.word 0x96A30002\n\t.word 0x00000000\n\t.word 0x0043001B\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A4D3C:\n\t.word 0x00002010\n\t.word 0x8E059CA4\n\t.word 0x02208021\n\t.word 0x3C03801D\n\t.word 0x8C639CB8\n\t.word 0x8CB1007C\n\t.word 0x8C6300BC\n\t.word 0x000410C0\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x24420020\n\t.word 0x00621821\n\t.word 0x8E029C9C\n\t.word 0x0060A021\n\t.word 0xAC54006C\n\t.word 0x8CB30074\n\t.L801A4D7C:\n\t.word 0x02802021\n\t.word 0x02602821\n\t.word 0x26940008\n\t.word 0x8E069C9C\n\t.word 0x26520001\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0xAE620004\n\t.word 0x2A420009\n\t.word 0x1440FFF5\n\t.word 0x26730008\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C459C9C\n\t.word 0x8C649CB8\n\t.word 0xACA0007C\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C033800\n\t.word 0x00431025\n\t.word 0xACA20060\n\t.word 0x84820092\n\t.word 0x3C03E100\n\t.word 0x00431025\n\t.word 0xACA20064\n\t.word 0x96A30004\n\t.word 0x00000000\n\t.word 0xACA30088\n\t.word 0x96A2000E\n\t.word 0x8CB60084\n\t.word 0x10400005\n\t.word 0x00409021\n\t.word 0x001210C0\n\t.word 0x02C2B021\n\t.word 0x00721023\n\t.word 0xACA20088\n\t.L801A4E14:\n\t.word 0x3C02801D\n\t.L801A4E18:\n\t.word 0x8C459C9C\n\t.word 0x00000000\n\t.word 0x8CA3007C\n\t.word 0x8CA20088\n\t.word 0x24640001\n\t.word 0x0044102A\n\t.word 0x1440017E\n\t.word 0xACA4007C\n\t.word 0x96A20000\n\t.word 0x96A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A4E54:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A4E6C:\n\t.word 0x00003810\n\t.word 0x00801021\n\t.word 0x3C03801D\n\t.word 0x8C639CB8\n\t.word 0x30520001\n\t.word 0x8C6300BC\n\t.word 0x000710C0\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x24420020\n\t.word 0x00621821\n\t.word 0x3C02801D\n\t.word 0x8C429CA4\n\t.word 0x0060A021\n\t.word 0xACB40068\n\t.word 0x8C430074\n\t.word 0x001211C0\n\t.word 0x16400005\n\t.word 0x00629821\n\t.word 0x24620080\n\t.word 0xACA30070\n\t.word 0x080693B5\n\t.word 0xACA20074\n\t.L801A4EC8:\n\t.word 0x24620080\n\t.word 0xACA30074\n\t.word 0xACA20070\n\t.L801A4ED4:\n\t.word 0x00009021\n\t.L801A4ED8:\n\t.word 0x96810000\n\t.word 0x96820002\n\t.word 0x96830004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA6E0000\n\t.word 0x26620004\n\t.word 0x48019800\n\t.word 0x00000000\n\t.word 0xA4410000\n\t.word 0x26730008\n\t.word 0x26520001\n\t.word 0x2A420009\n\t.word 0x1440FFED\n\t.word 0x26940008\n\t.word 0x3C10801D\n\t.word 0x8E039C9C\n\t.word 0x00000000\n\t.word 0x8C730070\n\t.word 0x8C740074\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820008\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820018\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620008\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620018\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684000C\n\t.word 0x9682001C\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662000C\n\t.word 0x9663001C\n\t.word 0x00822021\n\t.word 0x0C06951B\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E039C9C\n\t.word 0x00000000\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820020\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620010\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620020\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x96840014\n\t.word 0x96820024\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620014\n\t.word 0x96630024\n\t.word 0x00822021\n\t.word 0x0C06951B\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E029C9C\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820018\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620018\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684001C\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662001C\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C06951B\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E029C9C\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820020\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620020\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x96840024\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620024\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C06951B\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E039C9C\n\t.word 0x00000000\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820028\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820038\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620028\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620038\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684002C\n\t.word 0x9682003C\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662002C\n\t.word 0x9663003C\n\t.word 0x00822021\n\t.word 0x0C06951B\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E039C9C\n\t.word 0x00000000\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820030\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820040\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620030\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620040\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x96840034\n\t.word 0x96820044\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620034\n\t.word 0x96630044\n\t.word 0x00822021\n\t.word 0x0C06951B\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E029C9C\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820038\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620038\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684003C\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662003C\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C06951B\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E029C9C\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820040\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620040\n\t.word 0x02202821\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x26D60008\n\t.word 0xAE220028\n\t.word 0x96840044\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620044\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C06951B\n\t.word 0x00832021\n\t.word 0x08069386\n\t.word 0x3C02801D\n\t.L801A542C:\n\t.word 0x3C02801D\n\t.word 0x8C429CA4\n\t.word 0x00000000\n\t.word 0xAC51007C\n\t.L801A543C:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE90 */

__asm__(".globl func_801A546C\nfunc_801A546C:\n\t.word 0x04810002\n\t.word 0x00A04021\n\t.word 0x24840003\n\t.L801A5478:\n\t.word 0x3C02801D\n\t.word 0x8C439CA0\n\t.word 0x00041183\n\t.word 0x8C63004C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D050000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD050000\n\t.word 0x8C440000\n\t.word 0x01064024\n\t.word 0x00872024\n\t.word 0x00882025\n\t.word 0xAC440000\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A54D0\nfunc_801A54D0:\n\t.word 0x27BDFFC8\n\t.word 0x00801021\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x86170000\n\t.word 0x84460000\n\t.word 0x86150004\n\t.word 0x84530004\n\t.word 0x86120002\n\t.word 0x84540002\n\t.word 0x02E02021\n\t.word 0x02A02821\n\t.word 0x0C068865\n\t.word 0x02603821\n\t.word 0x3C11801D\n\t.word 0x8E239CB8\n\t.word 0x86040006\n\t.word 0x8466008E\n\t.word 0x0C069584\n\t.word 0x00402821\n\t.word 0x02402021\n\t.word 0x02A02821\n\t.word 0x02803021\n\t.word 0x02603821\n\t.word 0x0C068865\n\t.word 0xA6C20006\n\t.word 0x8E239CB8\n\t.word 0x8604000E\n\t.word 0x8466008E\n\t.word 0x0C069584\n\t.word 0x00402821\n\t.word 0x00022400\n\t.word 0xA6C2000E\n\t.word 0x3C02801D\n\t.word 0x8C519C9C\n\t.word 0x0C00FB59\n\t.word 0x00042403\n\t.word 0x00021300\n\t.word 0x00021303\n\t.word 0x00529021\n\t.word 0x263300E0\n\t.word 0x263400F0\n\t.word 0xA6620002\n\t.word 0xA6920002\n\t.word 0x86D00006\n\t.word 0x0C00FB8D\n\t.word 0x02002021\n\t.word 0x00021300\n\t.word 0x00021303\n\t.word 0x02002021\n\t.word 0x0055A821\n\t.word 0xA6620004\n\t.word 0x0C00FB59\n\t.word 0xA6950004\n\t.word 0x00021300\n\t.word 0x00021303\n\t.word 0x0057B821\n\t.word 0xA62200E0\n\t.word 0xA63700F0\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x140 */

__asm__(".globl func_801A5610\nfunc_801A5610:\n\t.word 0x30840FFF\n\t.word 0x30A50FFF\n\t.word 0x00A01821\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00641023\n\t.word 0x24631000\n\t.word 0x00641023\n\t.L801A5630:\n\t.word 0x28420800\n\t.word 0x1440000D\n\t.word 0x00A01821\n\t.word 0x00861023\n\t.word 0x30440FFF\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00641023\n\t.word 0x24631000\n\t.word 0x00641023\n\t.L801A5658:\n\t.word 0x28420800\n\t.word 0x1040000E\n\t.word 0x00000000\n\t.word 0x080695A6\n\t.word 0x00602021\n\t.L801A566C:\n\t.word 0x00861021\n\t.word 0x30440FFF\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00641023\n\t.word 0x24631000\n\t.word 0x00641023\n\t.L801A5688:\n\t.word 0x28420800\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x00602021\n\t.L801A5698:\n\t.word 0x03E00008\n\t.word 0x30820FFF"); /* 0x90 */

__asm__(".globl func_801A56A0\nfunc_801A56A0:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84AB0000\n\t.word 0x84830000\n\t.word 0x00000000\n\t.word 0x006B3823\n\t.word 0x00E70018\n\t.word 0x84AA0002\n\t.word 0x84880002\n\t.word 0x00005812\n\t.word 0x010A3023\n\t.word 0x00000000\n\t.word 0x00C60018\n\t.word 0x84A90004\n\t.word 0x84850004\n\t.word 0x00005012\n\t.word 0x3C02801D\n\t.word 0x00A92023\n\t.word 0x00840018\n\t.word 0x8C429C9C\n\t.word 0x00000000\n\t.word 0xA44300F0\n\t.word 0x244300F0\n\t.word 0xA4680002\n\t.word 0xA4650004\n\t.word 0xA44700E0\n\t.word 0x244200E0\n\t.word 0xA4460002\n\t.word 0xA4440004\n\t.word 0x016A2021\n\t.word 0x00004812\n\t.word 0x0C00FD29\n\t.word 0x00892021\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A5734\nfunc_801A5734:\n\t.word 0x27BDFFC0\n\t.word 0xAFB60030\n\t.word 0x3C16801D\n\t.word 0xAFB30024\n\t.word 0x8ED39C9C\n\t.word 0xAFB40028\n\t.word 0x0080A021\n\t.word 0xAFB5002C\n\t.word 0x00C0A821\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x96A80006\n\t.word 0x00A01821\n\t.word 0xA7A80010\n\t.word 0x96A8000E\n\t.word 0x267200F0\n\t.word 0x10E00003\n\t.word 0xA7A80012\n\t.word 0x00141027\n\t.word 0x24540001\n\t.L801A5794:\n\t.word 0x02402021\n\t.word 0x02A02821\n\t.word 0x266600FC\n\t.word 0x0003B823\n\t.word 0xA66000F0\n\t.word 0xA6400002\n\t.word 0x0C010339\n\t.word 0xA6570004\n\t.word 0x02402021\n\t.word 0xA67400F0\n\t.word 0xA6400002\n\t.word 0xA6570004\n\t.word 0x8EC69C9C\n\t.word 0x26A50008\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0x0014F023\n\t.word 0xA67E00F0\n\t.word 0x8EC69C9C\n\t.word 0x26A50010\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x00141040\n\t.word 0x00541021\n\t.word 0x00021240\n\t.word 0x04410002\n\t.word 0x02402021\n\t.word 0x24420FFF\n\t.L801A5808:\n\t.word 0x00028303\n\t.word 0xA67000F0\n\t.word 0x8EC69C9C\n\t.word 0x26A50018\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0x00108823\n\t.word 0xA67100F0\n\t.word 0x8EC69C9C\n\t.word 0x26A50020\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA66000F0\n\t.word 0xA6540002\n\t.word 0xA6570004\n\t.word 0x8EC69C9C\n\t.word 0x26A50028\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA65E0002\n\t.word 0x8EC69C9C\n\t.word 0x26A50030\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA6500002\n\t.word 0x8EC69C9C\n\t.word 0x26A50038\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA4910002\n\t.word 0x8EC69C9C\n\t.word 0x26A50040\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x97A80010\n\t.word 0x00000000\n\t.word 0xA6A80006\n\t.word 0x97A80012\n\t.word 0x00000000\n\t.word 0xA6A8000E\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1BC */

__asm__(".globl func_801A58F0\nfunc_801A58F0:\n\t.word 0x3C0B3A00\n\t.word 0x488B3000\n\t.word 0x00C04021\n\t.word 0x3C0602FF\n\t.word 0x3C02801D\n\t.word 0x34C6FFFF\n\t.word 0x00862024\n\t.word 0x3C033800\n\t.word 0x00832025\n\t.word 0x00A62824\n\t.word 0x00A32825\n\t.word 0x8C429C9C\n\t.word 0x2406003A\n\t.word 0x244A00E0\n\t.word 0x8C4700F0\n\t.word 0x244900E4\n\t.word 0xAC4400E0\n\t.word 0x10E00038\n\t.word 0xAC4500E4\n\t.word 0x24021000\n\t.word 0x0047001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A5950:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A5968:\n\t.word 0x00002812\n\t.word 0x18E0002A\n\t.word 0x00001821\n\t.word 0x25040007\n\t.L801A5978:\n\t.word 0x48834000\n\t.word 0x914C0000\n\t.word 0x914D0001\n\t.word 0x914E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA10C0000\n\t.word 0xA10D0001\n\t.word 0xA10E0002\n\t.word 0xA086FFFC\n\t.word 0x48834000\n\t.word 0x912C0000\n\t.word 0x912D0001\n\t.word 0x912E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x25020004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0xA0860000\n\t.word 0x24840008\n\t.word 0x25080008\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD9\n\t.word 0x00651821\n\t.L801A5A18:\n\t.word 0x3C02801D\n\t.word 0x8C429C9C\n\t.word 0x00000000\n\t.word 0x8C4400F4\n\t.word 0x8C4300F0\n\t.word 0x00000000\n\t.word 0x00833823\n\t.word 0x8C4300E0\n\t.word 0x8C4200E4\n\t.word 0x18E00006\n\t.word 0x00000000\n\t.L801A5A44:\n\t.word 0xAD030000\n\t.word 0xAD020004\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFFC\n\t.word 0x25080008\n\t.L801A5A58:\n\t.word 0x3C02801D\n\t.word 0x8C429C9C\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00623823\n\t.word 0x10E0003A\n\t.word 0x3C02801D\n\t.word 0x24031000\n\t.word 0x00601021\n\t.word 0x0047001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A5A94:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A5AAC:\n\t.word 0x00002812\n\t.word 0x18E0002B\n\t.word 0x3C02801D\n\t.word 0x25040007\n\t.L801A5ABC:\n\t.word 0x48834000\n\t.word 0x914C0000\n\t.word 0x914D0001\n\t.word 0x914E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA10C0000\n\t.word 0xA10D0001\n\t.word 0xA10E0002\n\t.word 0xA086FFFC\n\t.word 0x48834000\n\t.word 0x912C0000\n\t.word 0x912D0001\n\t.word 0x912E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x25020004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0xA0860000\n\t.word 0x24840008\n\t.word 0x25080008\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD9\n\t.word 0x00651823\n\t.word 0x3C02801D\n\t.L801A5B60:\n\t.word 0x8C429C9C\n\t.word 0x00000000\n\t.word 0x8C4700F8\n\t.word 0x00000000\n\t.word 0x18E00007\n\t.word 0x00000000\n\t.word 0x3C023A00\n\t.L801A5B7C:\n\t.word 0xAD020000\n\t.word 0xAD020004\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFFC\n\t.word 0x25080008\n\t.L801A5B90:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A8 */

void func_801A5B98(void) {
}

void func_801A5BA0(void) {
}

void func_801A5BA8(void) {
}

void func_801A5BB0(void) {
}

void func_801A5BB8(void) {
}

__asm__(".globl func_801A5BC0\nfunc_801A5BC0:\n\t.word 0x27BDFFC0\n\t.word 0x3C02800E\n\t.word 0x90423F78\n\t.word 0x3C03801D\n\t.word 0xAFB00018\n\t.word 0x00608021\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x24420001\n\t.word 0x30420001\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x3C028010\n\t.word 0x2442A5C0\n\t.word 0x00621821\n\t.word 0x84720000\n\t.word 0x84760002\n\t.word 0x3C03801D\n\t.word 0x8C659CB8\n\t.word 0x324203C0\n\t.word 0x00021183\n\t.word 0x32C40100\n\t.word 0x00042103\n\t.word 0x00441025\n\t.word 0x84A30092\n\t.word 0x8E049C9C\n\t.word 0x00431025\n\t.word 0x34420100\n\t.word 0xAC820080\n\t.word 0x8CA200CC\n\t.word 0x3C032E00\n\t.word 0x00431025\n\t.word 0x0C068B1B\n\t.word 0xAC820084\n\t.word 0x3C02801D\n\t.word 0x0000B021\n\t.word 0x8C429CA4\n\t.word 0x8E039C9C\n\t.word 0x8C530074\n\t.word 0x2402FF90\n\t.word 0xA46200C2\n\t.word 0xA46000C4\n\t.word 0x00009021\n\t.L801A5C8C:\n\t.word 0x8E039C9C\n\t.word 0x2402FF60\n\t.word 0xA46200C0\n\t.L801A5C98:\n\t.word 0x8E069C9C\n\t.word 0x02602821\n\t.word 0x24C400C0\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0x8E039C9C\n\t.word 0x00000000\n\t.word 0x946200C0\n\t.word 0x26520001\n\t.word 0x24420040\n\t.word 0xA46200C0\n\t.word 0x2A420006\n\t.word 0x1440FFF2\n\t.word 0x26730004\n\t.word 0x946200C2\n\t.word 0x26D60001\n\t.word 0x24420038\n\t.word 0xA46200C2\n\t.word 0x2AC20005\n\t.word 0x1440FFE8\n\t.word 0x00009021\n\t.word 0x0000B021\n\t.word 0x3C06801D\n\t.word 0x24030040\n\t.word 0x241E0038\n\t.word 0x3C02801D\n\t.word 0x8C429CA4\n\t.word 0x02C0B821\n\t.word 0x8C54007C\n\t.word 0x8C530074\n\t.L801A5D14:\n\t.word 0x00009021\n\t.word 0x2671001C\n\t.word 0x8CC29C9C\n\t.word 0x2690001D\n\t.word 0x8C550080\n\t.L801A5D28:\n\t.word 0x34020009\n\t.word 0xA2820003\n\t.word 0x8CC29C9C\n\t.word 0x00000000\n\t.word 0x8C420084\n\t.word 0x02802821\n\t.word 0xA615FFF9\n\t.word 0xAE02FFE7\n\t.word 0x8E620000\n\t.word 0x26940028\n\t.word 0xAE02FFEB\n\t.word 0x8E22FFE8\n\t.word 0x26520001\n\t.word 0xAE02FFF3\n\t.word 0x8E22FFFC\n\t.word 0x26B50001\n\t.word 0xAE02FFFB\n\t.word 0x8E220000\n\t.word 0x26730004\n\t.word 0xA200FFFF\n\t.word 0xA200FFEF\n\t.word 0xA2030007\n\t.word 0xA203FFF7\n\t.word 0xA217FFF8\n\t.word 0xA217FFF0\n\t.word 0xA21E0008\n\t.word 0xA21E0000\n\t.word 0xAE020003\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x26310004\n\t.word 0x8C44004C\n\t.word 0x26100028\n\t.word 0xAFA30010\n\t.word 0x0C013561\n\t.word 0xAFA60014\n\t.word 0x2A420005\n\t.word 0x8FA30010\n\t.word 0x8FA60014\n\t.word 0x1440FFD8\n\t.word 0x00000000\n\t.word 0x26730004\n\t.word 0x27DE0038\n\t.word 0x26D60001\n\t.word 0x2AC20004\n\t.word 0x1440FFCD\n\t.word 0x26F70038\n\t.word 0x3C02801D\n\t.word 0x8C429CA4\n\t.word 0x00000000\n\t.word 0xAC54007C\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x268 */

void func_801A5E28(void) {
}

void func_801A5E30(void) {
}

void func_801A5E38(void) {
    extern u8 *D_801C9CB8;
    extern s32 D_801C9CBC;
    extern void func_801A1188(s32);
    *(u8 *)(D_801C9CB8 + 0x18) = 0;
    *(u16 *)(D_801C9CB8 + 0x48) = 0;
    func_801A1188(0x4);
    D_801C9CBC += 2;
}

__asm__(".globl func_801A5E7C\nfunc_801A5E7C:\n\t.word 0x3C02801D\n\t.word 0x8C439CB8\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L801A5EB4:\n\t.word 0x3C02801D\n\t.word 0x8C479C9C\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L801A5EE8:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L801A5EF4:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C02801D\n\t.word 0x8C439C9C\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L801A5F14:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L801A5F20:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C02801D\n\t.word 0x8C439C9C\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L801A5F40:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L801A5F4C:\n\t.word 0x00042200\n\t.word 0x3C13801D\n\t.word 0x8E629CA4\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C10801D\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E029CA0\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C02801D\n\t.word 0x8C429C9C\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E029CA0\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E629CA4\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L801A6064:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

void func_801A6084(void) {
}

void func_801A608C(void) {
}

void func_801A6094(void) {
}

void func_801A609C(void) {
}

extern void func_801A2BC0(void);
extern void func_801A6330(s32);
extern u8 *D_801C9C9C;
extern u8 *D_801C9CB8;
void func_801A60A4(void) {
    u8 *p=D_801C9C9C, *q=D_801C9CB8;
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    func_801A2BC0();
    func_801A6330(0);
}

func_801A60EC(void) {
    extern u8 *D_801C9C9C;
    extern u8 *D_801C9CB8;
    extern void func_801A2C6C(void);
    extern void func_801A6330(s32);
    u8 *p = D_801C9C9C, *q = D_801C9CB8;
    *(u32 *)(p + 0x4C) = *(u32 *)(q + 0xBC);
    *(u32 *)(p + 0x48) = 0;
    *(u32 *)(p + 0x44) = 0;
    *(u32 *)(p + 0x40) = 0;
    func_801A2C6C();
    func_801A6330(0);
}


__asm__(".globl func_801A6134\nfunc_801A6134:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E039CB8\n\t.word 0x8E229C9C\n\t.word 0xAFBF0018\n\t.word 0x8C6300BC\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x0C068BC3\n\t.word 0xAC43004C\n\t.word 0x8E039CB8\n\t.word 0x8E249C9C\n\t.word 0x94620094\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94620096\n\t.word 0x24840020\n\t.word 0xA4820002\n\t.word 0x94620098\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x946200C2\n\t.word 0x0C0698CC\n\t.word 0xA4820006\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A61BC\nfunc_801A61BC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x26319E48\n\t.word 0x02202021\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0x0C0101A9\n\t.word 0xAFB00010\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x3C13801D\n\t.word 0x8E649CB8\n\t.word 0x00000000\n\t.word 0x24820094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C12801D\n\t.word 0x8E509C9C\n\t.word 0x2484008C\n\t.word 0x26100020\n\t.word 0x0C0103F9\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8E649CB8\n\t.word 0x8E439C9C\n\t.word 0x8C8200B8\n\t.word 0x00000000\n\t.word 0xAC620048\n\t.word 0xAC620044\n\t.word 0xAC620040\n\t.word 0x8C8200BC\n\t.word 0x00002021\n\t.word 0x0C0698CC\n\t.word 0xAC62004C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

__asm__(".globl func_801A62A0\nfunc_801A62A0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E229CB8\n\t.word 0x8E059C9C\n\t.word 0xAFBF0018\n\t.word 0x9443008C\n\t.word 0x00003821\n\t.word 0xA4A30090\n\t.word 0x9443008E\n\t.word 0x24A50090\n\t.word 0xA4A00004\n\t.word 0xA4A30002\n\t.word 0x84460090\n\t.word 0x24440094\n\t.word 0x0C068C51\n\t.word 0x00063100\n\t.word 0x8E029C9C\n\t.word 0x8E239CB8\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x8C6300BC\n\t.word 0x00002021\n\t.word 0x0C0698CC\n\t.word 0xAC43004C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_801A6328(void) {
}

__asm__(".globl func_801A6330\nfunc_801A6330:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C14801D\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C479CA4\n\t.word 0x8E849C9C\n\t.word 0x8C659CB8\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801D\n\t.word 0x8CA300CC\n\t.word 0x8C429CA0\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0685BF\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0685BF\n\t.word 0x00409021\n\t.word 0x8E849C9C\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C07801D\n\t.word 0x8CE79C9C\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L801A6524:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L801A65A8:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E839C9C\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L801A65F0:\n\t.word 0x85840000\n\t.word 0x8DA29C9C\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A6620:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA69C9C\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A6658:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A668C:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L801A66B4:\n\t.word 0x1260003F\n\t.word 0x3C02801D\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C02801D\n\t.word 0x8C429C9C\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C02801D\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A6708:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080699CA\n\t.word 0xA4A4FFFE\n\t.L801A6724:\n\t.word 0xA4A3FFFE\n\t.L801A6728:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x080699ED\n\t.word 0x3C02801D\n\t.L801A6758:\n\t.word 0x19200016\n\t.word 0x3C02801D\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A6768:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080699E2\n\t.word 0xA4A4FFFE\n\t.L801A6784:\n\t.word 0xA4A3FFFE\n\t.L801A6788:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L801A67B0:\n\t.word 0x3C02801D\n\t.L801A67B4:\n\t.word 0x8C429C9C\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C07801D\n\t.word 0x8CE79C9C\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A6824:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08069A1F\n\t.word 0x004E1020\n\t.L801A6870:\n\t.word 0x08069A1F\n\t.word 0x01C01021\n\t.L801A6878:\n\t.word 0x00021083\n\t.L801A687C:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x08069A9C\n\t.word 0x3C02801D\n\t.L801A689C:\n\t.word 0x3C07801D\n\t.word 0x8CE79C9C\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A68CC:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08069A4A\n\t.word 0x35080002\n\t.L801A6924:\n\t.word 0x35080008\n\t.L801A6928:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08069A52\n\t.word 0x35080001\n\t.L801A6944:\n\t.word 0x35080004\n\t.L801A6948:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08069A5D\n\t.word 0x004E1020\n\t.L801A6968:\n\t.word 0x08069A5D\n\t.word 0x01C01021\n\t.L801A6970:\n\t.word 0x00021083\n\t.L801A6974:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x08069A9C\n\t.word 0x3C02801D\n\t.L801A698C:\n\t.word 0x3C07801D\n\t.word 0x8CE79C9C\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A69C8:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08069A95\n\t.word 0x004E1020\n\t.L801A6A48:\n\t.word 0x08069A95\n\t.word 0x01C01021\n\t.L801A6A50:\n\t.word 0x00021083\n\t.L801A6A54:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C02801D\n\t.L801A6A70:\n\t.word 0x8C429CB8\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C02801D\n\t.word 0x8C449C9C\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C07801D\n\t.word 0x8CE79C9C\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L801A6ACC:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L801A6AF4:\n\t.word 0x3C10801D\n\t.word 0x8E049C9C\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C03801D\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x244227F8\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L801A6B74:\n\t.word 0x10400002\n\t.word 0x3C03801B\n\t.word 0x24A50028\n\t.L801A6B80:\n\t.word 0x24632708\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E039C9C\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x08069ABD\n\t.word 0xAC62006C\n\t.L801A6BB0:\n\t.word 0x3C02801D\n\t.word 0x8C429C9C\n\t.word 0x8C639CA4\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

void func_801A6BEC(void) {
}

void func_801A6BF4(void) {
}

void func_801A6BFC(void) {
}

void func_801A6C04(void) {
}

void func_801A6C0C(void) {
}

void func_801A6C14(void) {
}

__asm__(".globl func_801A6C1C\nfunc_801A6C1C:\n\t.word 0x3C02801D\n\t.word 0x8C429C9C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069E67\n\t.word 0x00000000\n\t.word 0x3C0F801D\n\t.word 0x8DEF9C9C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A6C64:\n\t.word 0x8DE2007C\n\t.word 0x95C90004\n\t.word 0x95CA0006\n\t.word 0x95CB0008\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60010\n\t.word 0xACA70014\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400032\n\t.L801A6CC4:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020029\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010006\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A2000\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x8DE70050\n\t.word 0xE8B6000C\n\t.word 0xACA70004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5001C\n\t.L801A6D8C:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB4\n\t.word 0x25CE000C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801A6DB0\nfunc_801A6DB0:\n\t.word 0x3C02801D\n\t.word 0x8C429C9C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069E67\n\t.word 0x00000000\n\t.word 0x3C0F801D\n\t.word 0x8DEF9C9C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A6DF8:\n\t.word 0x8DE2007C\n\t.word 0x95C9000C\n\t.word 0x95CA000E\n\t.word 0x95CB0010\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60010\n\t.word 0xACA70018\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440003E\n\t.L801A6E58:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020035\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010008\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3000\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50024\n\t.L801A6F50:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA8\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C4 */

__asm__(".globl func_801A6F74\nfunc_801A6F74:\n\t.word 0x3C02801D\n\t.word 0x8C429C9C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069E67\n\t.word 0x00000000\n\t.word 0x3C0F801D\n\t.word 0x8DEF9C9C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A6FBC:\n\t.word 0x8DE2007C\n\t.word 0x95C9000A\n\t.word 0x95CA000C\n\t.word 0x95CB000E\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400042\n\t.L801A701C:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020039\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60012\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20010\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0x3C0A2400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L801A7124:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA4\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801A7148\nfunc_801A7148:\n\t.word 0x3C02801D\n\t.word 0x8C429C9C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069E67\n\t.word 0x00000000\n\t.word 0x3C0F801D\n\t.word 0x8DEF9C9C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A7190:\n\t.word 0x8DE2007C\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70014\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440004A\n\t.L801A71F0:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020041\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C6001A\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20018\n\t.word 0x95C6000C\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000E\n\t.word 0x95C80010\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0x3C0A3400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L801A7318:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF9C\n\t.word 0x25CE001C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A733C(void) {
}

void func_801A7344(void) {
}

void func_801A734C(void) {
}

void func_801A7354(void) {
}

void func_801A735C(void) {
}

void func_801A7364(void) {
}

void func_801A736C(void) {
}

__asm__(".globl func_801A7374\nfunc_801A7374:\n\t.word 0x3C02801D\n\t.word 0x8C429C9C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069E67\n\t.word 0x00000000\n\t.word 0x3C0F801D\n\t.word 0x8DEF9C9C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A73BC:\n\t.word 0x8DE2007C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40018\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA70028\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801A742C:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000A\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5002C\n\t.L801A7530:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA1\n\t.word 0x25CE0018\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

__asm__(".globl func_801A7554\nfunc_801A7554:\n\t.word 0x3C02801D\n\t.word 0x8C429C9C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069E67\n\t.word 0x00000000\n\t.word 0x3C0F801D\n\t.word 0x8DEF9C9C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A759C:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801A760C:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60016\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20014\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x95C9000A\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0x3C0A2C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xE8B60004\n\t.word 0x24A50028\n\t.L801A7710:\n\t.word 0x25CE0018\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA0\n\t.word 0x00000000\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E4 */

__asm__(".globl func_801A7738\nfunc_801A7738:\n\t.word 0x3C02801D\n\t.word 0x8C429C9C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069E67\n\t.word 0x00000000\n\t.word 0x3C0F801D\n\t.word 0x8DEF9C9C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A7780:\n\t.word 0x8DE2007C\n\t.word 0x95C80018\n\t.word 0x95C9001A\n\t.word 0x95CA001C\n\t.word 0x95CB001E\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40014\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA7002C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400054\n\t.L801A77F0:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x1402004A\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000C\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60022\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20020\n\t.word 0x95C60010\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70012\n\t.word 0x95C80014\n\t.word 0x95C90016\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0xA4A90030\n\t.word 0x3C0A3C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60028\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50034\n\t.L801A7940:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF8E\n\t.word 0x25CE0024\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

void func_801A7964(void) {
}

void func_801A796C(void) {
}

void func_801A7974(void) {
}

void func_801A797C(void) {
}

void func_801A7984(void) {
}

void func_801A798C(void) {
}

void func_801A7994(void) {
}

__asm__(".globl func_801A799C\nfunc_801A799C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB20018\n\t.word 0x24121000\n\t.word 0x8E239C9C\n\t.word 0x3C021000\n\t.word 0xAFBF001C\n\t.word 0x246400E0\n\t.word 0xAC7200E0\n\t.word 0xAC6200E4\n\t.word 0xAC6000E8\n\t.word 0xAC7200EC\n\t.word 0x0C0101B5\n\t.word 0xAC6000F0\n\t.word 0x320200FF\n\t.word 0x8E239C9C\n\t.word 0x00021140\n\t.word 0x246400E0\n\t.word 0xAC6200E0\n\t.word 0x3202FF00\n\t.word 0x00021340\n\t.word 0x001082C2\n\t.word 0x32101FE0\n\t.word 0xAC6200E4\n\t.word 0x0C0101C1\n\t.word 0xAC7000EC\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x0C010221\n\t.word 0x00803021\n\t.word 0x3C031000\n\t.word 0x8E229C9C\n\t.word 0x34631000\n\t.word 0xAC4300E0\n\t.word 0xAC5200E4\n\t.word 0x244200E0\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

void func_801A7A5C(void) {
}

void func_801A7A64(void) {
}

void func_801A7A6C(void) {
}

void func_801A7A74(void) {
}

void func_801A7A7C(void) {
}

void func_801A7A84(void) {
}

void func_801A7A8C(void) {
}

void func_801A7A94(void) {
}

__asm__(".globl func_801A7A9C\nfunc_801A7A9C:\n\t.word 0x27BDFFB0\n\t.word 0xAFB00028\n\t.word 0x3C10801D\n\t.word 0x8E029CB8\n\t.word 0xAFB20030\n\t.word 0x3C12801D\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB1002C\n\t.word 0x8C5600B8\n\t.word 0x8E439C9C\n\t.word 0x86C20004\n\t.word 0x00000000\n\t.word 0xAC620060\n\t.word 0x86C20006\n\t.word 0x00000000\n\t.word 0xAC620064\n\t.word 0x86D10002\n\t.word 0x0C0686C5\n\t.word 0x02202021\n\t.word 0x8E429C9C\n\t.word 0x00000000\n\t.word 0x8C4300FC\n\t.word 0x02202021\n\t.word 0x0C0686E3\n\t.word 0xAC430068\n\t.word 0x8E449C9C\n\t.word 0x8E069CB8\n\t.word 0x8C830060\n\t.word 0xAC82006C\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x00031843\n\t.word 0x00031940\n\t.word 0x00031827\n\t.word 0x94C20098\n\t.word 0x24710001\n\t.word 0x00021102\n\t.word 0x304300E0\n\t.word 0x8C820064\n\t.word 0x02232823\n\t.word 0xAC850070\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x00021140\n\t.word 0x00021027\n\t.word 0x8C830060\n\t.word 0x24510001\n\t.word 0x24630001\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x94C30094\n\t.word 0x00021080\n\t.word 0xAC820078\n\t.word 0x00031902\n\t.word 0x306301E0\n\t.word 0x02231023\n\t.word 0xAC820074\n\t.word 0x86C40000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E049CB8\n\t.word 0x00000000\n\t.word 0x908300DE\n\t.word 0x00000000\n\t.word 0x30630020\n\t.word 0x10600005\n\t.word 0x00409821\n\t.word 0x8E439C9C\n\t.word 0x8C8200C0\n\t.word 0x08069EF8\n\t.word 0xAC62007C\n\t.L801A7BD4:\n\t.word 0x8E439C9C\n\t.word 0x2402FFFF\n\t.word 0xAC62007C\n\t.L801A7BE0:\n\t.word 0x3C10801D\n\t.word 0x8E039CB8\n\t.word 0x00000000\n\t.word 0x8471008E\n\t.word 0x24021000\n\t.word 0x0C068BC3\n\t.word 0xA462008E\n\t.word 0x8E029CB8\n\t.word 0x00000000\n\t.word 0x8C4400CC\n\t.word 0x0C069E67\n\t.word 0xA451008E\n\t.word 0x86C40008\n\t.word 0x86C5000A\n\t.word 0x0C00FCC1\n\t.word 0x24060200\n\t.word 0x8E7200CC\n\t.word 0x00000000\n\t.word 0x325100FF\n\t.word 0x02202021\n\t.word 0x3245FF00\n\t.word 0x00052A02\n\t.word 0x00123402\n\t.word 0x0C010229\n\t.word 0x30C600FF\n\t.word 0x3C02801D\n\t.word 0x3C073C80\n\t.word 0x3C09801D\n\t.word 0x8C429CA4\n\t.word 0x8D249C9C\n\t.word 0x8E059CB8\n\t.word 0x8C560074\n\t.word 0x8C880064\n\t.word 0x94A30094\n\t.word 0x01001021\n\t.word 0x307701FF\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x00028A40\n\t.word 0x02F1B823\n\t.word 0xA49700C0\n\t.word 0x94A60098\n\t.word 0x8C820060\n\t.word 0x34E78080\n\t.word 0xA48000C2\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x00028A40\n\t.word 0x30D501FF\n\t.word 0x94A30096\n\t.word 0x02B1A823\n\t.word 0xA48000CA\n\t.word 0xA48000CC\n\t.word 0xAC8700E0\n\t.word 0x00031900\n\t.word 0xA48300C8\n\t.word 0x8CA200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C033C00\n\t.word 0x05000028\n\t.word 0x00439825\n\t.word 0x01208821\n\t.L801A7CE4:\n\t.word 0x8E229C9C\n\t.word 0x00000000\n\t.word 0x8C520060\n\t.word 0x00000000\n\t.word 0x0640001A\n\t.word 0xA45500C4\n\t.word 0x26D00008\n\t.L801A7D00:\n\t.word 0x8E229C9C\n\t.word 0x02C03821\n\t.word 0xAFB00010\n\t.word 0xAFA80020\n\t.word 0x244400C0\n\t.word 0x244500C8\n\t.word 0x244600E0\n\t.word 0x244200FC\n\t.word 0x0C0103D5\n\t.word 0xAFA20014\n\t.word 0x8E030000\n\t.word 0x26D6000C\n\t.word 0xA602FFFC\n\t.word 0x00731825\n\t.word 0xAE030000\n\t.word 0x8E239C9C\n\t.word 0x2652FFFF\n\t.word 0x946200C4\n\t.word 0x00000000\n\t.word 0x24420200\n\t.word 0xA46200C4\n\t.word 0x8FA80020\n\t.word 0x0641FFE9\n\t.word 0x2610000C\n\t.L801A7D60:\n\t.word 0x8E239C9C\n\t.word 0x00000000\n\t.word 0x946200C0\n\t.word 0x2508FFFF\n\t.word 0x24420200\n\t.word 0x0501FFDB\n\t.word 0xA46200C0\n\t.L801A7D7C:\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C439CA4\n\t.word 0x8C829C9C\n\t.word 0x8C66007C\n\t.word 0x8C760074\n\t.word 0x8C570074\n\t.word 0x8C430078\n\t.word 0x8C480064\n\t.word 0x00000000\n\t.word 0x1900006B\n\t.word 0x02C3F021\n\t.word 0x00803821\n\t.L801A7DB0:\n\t.word 0x8CE29C9C\n\t.word 0x00000000\n\t.word 0x8C520060\n\t.word 0x8C550070\n\t.word 0x1A40005F\n\t.word 0x00000000\n\t.word 0x24D0002C\n\t.word 0x27D40010\n\t.word 0x26D30010\n\t.L801A7DD4:\n\t.word 0x3402000C\n\t.word 0xA0C20003\n\t.word 0x8E62FFF8\n\t.word 0x00000000\n\t.word 0xAE02FFD8\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0xAE02FFE4\n\t.word 0x8E82FFF8\n\t.word 0x00000000\n\t.word 0xAE02FFF0\n\t.word 0x8E820004\n\t.word 0x00000000\n\t.word 0xAE02FFFC\n\t.word 0x8CE29C9C\n\t.word 0x00000000\n\t.word 0x94430068\n\t.word 0x32B50060\n\t.word 0xA603FFEE\n\t.word 0x9442006C\n\t.word 0x26B10020\n\t.word 0xA215FFF8\n\t.word 0xA215FFE0\n\t.word 0xA602FFE2\n\t.word 0x32220070\n\t.word 0x14400002\n\t.word 0x0220A821\n\t.word 0x2411007F\n\t.L801A7E44:\n\t.word 0xA2110004\n\t.word 0xA211FFEC\n\t.word 0x26F10020\n\t.word 0x322200F0\n\t.word 0xA217FFED\n\t.word 0x14400002\n\t.word 0xA217FFE1\n\t.word 0x241100FF\n\t.L801A7E64:\n\t.word 0xA2110005\n\t.word 0xA211FFF9\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE02FFDC\n\t.word 0x8E62FFFC\n\t.word 0x00000000\n\t.word 0xAE02FFE8\n\t.word 0x8FC20000\n\t.word 0x00000000\n\t.word 0xAE02FFF4\n\t.word 0x8E82FFFC\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x8CE29C9C\n\t.word 0x00000000\n\t.word 0x8C44007C\n\t.word 0x00000000\n\t.word 0x0481000D\n\t.word 0x00808821\n\t.word 0x8662FFF4\n\t.word 0x86630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x8683FFF4\n\t.word 0x86840000\n\t.word 0x00431021\n\t.word 0x00448821\n\t.word 0x06210002\n\t.word 0x02201021\n\t.word 0x26220003\n\t.L801A7EE0:\n\t.word 0x00028883\n\t.L801A7EE4:\n\t.word 0x00111083\n\t.word 0x00028880\n\t.word 0x00C02821\n\t.word 0x2673000C\n\t.word 0x26D6000C\n\t.word 0x2694000C\n\t.word 0x27DE000C\n\t.word 0x26100034\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x24C60034\n\t.word 0x8C44004C\n\t.word 0x2652FFFF\n\t.word 0xAFA60018\n\t.word 0xAFA7001C\n\t.word 0xAFA80020\n\t.word 0x0C013561\n\t.word 0x02242021\n\t.word 0x8FA60018\n\t.word 0x8FA7001C\n\t.word 0x8FA80020\n\t.word 0x1E40FFA6\n\t.word 0x00000000\n\t.L801A7F40:\n\t.word 0x26F70020\n\t.word 0x26D6000C\n\t.word 0x2508FFFF\n\t.word 0x1D00FF98\n\t.word 0x27DE000C\n\t.L801A7F54:\n\t.word 0x3C02801D\n\t.word 0x8C429CA4\n\t.word 0x00000000\n\t.word 0xAC46007C\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4FC */

void func_801A7F98(void) {
}

void func_801A7FA0(void) {
}

void func_801A7FA8(void) {
}

__asm__(".globl func_801A7FB0\nfunc_801A7FB0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E039CB8\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8C6200BC\n\t.word 0x00000000\n\t.word 0x14400024\n\t.word 0x00000000\n\t.word 0x8C7200B8\n\t.word 0x0C068581\n\t.word 0x3404B000\n\t.word 0x00408821\n\t.word 0x00002021\n\t.word 0x8E029CB8\n\t.word 0x3C06800F\n\t.word 0xAC5100BC\n\t.word 0x86420002\n\t.word 0x2405FDFF\n\t.word 0x00021A00\n\t.L801A8008:\n\t.word 0x24D0F738\n\t.word 0xA6230006\n\t.word 0x8CC2F738\n\t.word 0x2610002C\n\t.word 0x00451024\n\t.word 0xACC2F738\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x00451024\n\t.word 0xAE020000\n\t.word 0x2610002C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x00451024\n\t.word 0xAE020000\n\t.word 0x2610002C\n\t.word 0x8E020000\n\t.word 0x24840001\n\t.word 0x34420200\n\t.word 0xAE020000\n\t.word 0x28820400\n\t.word 0x1440FFEA\n\t.word 0x2631002C\n\t.word 0x3C10801D\n\t.L801A8068:\n\t.word 0x8E029CB8\n\t.word 0x00000000\n\t.word 0x8C5200B8\n\t.word 0x00000000\n\t.word 0x86440004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C04801D\n\t.word 0x86430000\n\t.word 0x8C849C9C\n\t.word 0x8E059CB8\n\t.word 0x00721821\n\t.word 0xAC830098\n\t.word 0x86430002\n\t.word 0x00000000\n\t.word 0xAC83009C\n\t.word 0x84A30094\n\t.word 0x00000000\n\t.word 0xAC830060\n\t.word 0x84A30096\n\t.word 0x00000000\n\t.word 0xAC830064\n\t.word 0x84A30098\n\t.word 0x00000000\n\t.word 0xAC830068\n\t.word 0x84A3008C\n\t.word 0x00000000\n\t.word 0x00630018\n\t.word 0xAC83006C\n\t.word 0x00003812\n\t.word 0xAC870080\n\t.word 0x84430096\n\t.word 0x00000000\n\t.word 0xAC830070\n\t.word 0x8443008E\n\t.word 0x00000000\n\t.word 0xAC830074\n\t.word 0x84430098\n\t.word 0x00000000\n\t.word 0xAC830090\n\t.word 0x3C03800F\n\t.word 0x84420090\n\t.word 0x2470F738\n\t.word 0xAC820094\n\t.word 0x8CB100BC\n\t.word 0x02002021\n\t.word 0x0C06A064\n\t.word 0x02202821\n\t.word 0x02002021\n\t.word 0x0C06A238\n\t.word 0x02202821\n\t.word 0x00408821\n\t.word 0x2610002C\n\t.word 0x02002021\n\t.word 0x0C06A064\n\t.word 0x02202821\n\t.word 0x02002021\n\t.word 0x0C06A238\n\t.word 0x02202821\n\t.word 0x00408821\n\t.word 0x2610002C\n\t.word 0x02002021\n\t.word 0x0C06A064\n\t.word 0x02202821\n\t.word 0x02002021\n\t.word 0x0C06A238\n\t.word 0x02202821\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

__asm__(".globl func_801A8190\nfunc_801A8190:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x104001B7\n\t.word 0x00A0B021\n\t.word 0x26040014\n\t.word 0x3C02801D\n\t.word 0x8C539C9C\n\t.word 0x260A0004\n\t.word 0x0C02F108\n\t.word 0xAFAA0010\n\t.word 0x8FAA0010\n\t.word 0x00000000\n\t.word 0x8D5E0004\n\t.word 0x00000000\n\t.word 0x8FCA0000\n\t.word 0x00000000\n\t.word 0xAFAA0018\n\t.word 0x8E020004\n\t.word 0x27DE0004\n\t.word 0x24420010\n\t.word 0x194001A5\n\t.word 0xAFA20014\n\t.word 0x3C175555\n\t.word 0x36F75556\n\t.L801A8224:\n\t.word 0x8FC40000\n\t.word 0x27DE0004\n\t.word 0x3C02801D\n\t.word 0x8FAA0010\n\t.word 0x8C429CA4\n\t.word 0x8D430004\n\t.word 0x8C520074\n\t.word 0x00648821\n\t.word 0xAE720088\n\t.word 0x86340000\n\t.word 0x00000000\n\t.word 0x1A80002A\n\t.word 0x26310002\n\t.L801A8258:\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0x8FAA0014\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x01508021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02404021\n\t.word 0x86240000\n\t.word 0x00000000\n\t.word 0x18800015\n\t.word 0x26270002\n\t.L801A829C:\n\t.word 0x94E10000\n\t.word 0x94E20002\n\t.word 0x94E30004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x4801C800\n\t.word 0x4802D000\n\t.word 0xA5010000\n\t.word 0x4801D800\n\t.word 0xA5020002\n\t.word 0xA5010004\n\t.word 0x24E70006\n\t.word 0x2484FFFF\n\t.word 0x1C80FFED\n\t.word 0x25080008\n\t.L801A82EC:\n\t.word 0x00E08821\n\t.word 0x2694FFFF\n\t.word 0x1E80FFD8\n\t.word 0x01009021\n\t.L801A82FC:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0xA66200D0\n\t.word 0x96230006\n\t.word 0x2631000C\n\t.word 0x866200D0\n\t.word 0x0220A821\n\t.word 0x1840009E\n\t.word 0xA66300D2\n\t.word 0x26340004\n\t.word 0x26D20009\n\t.L801A8334:\n\t.word 0x9242FFFD\n\t.word 0x00000000\n\t.word 0x1440008E\n\t.word 0x00000000\n\t.word 0x96A20000\n\t.word 0x8E640088\n\t.word 0x9683FFFE\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00443821\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x00644021\n\t.word 0x96820000\n\t.word 0x85030000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00444821\n\t.word 0x84E20000\n\t.word 0x85240000\n\t.word 0x00431021\n\t.word 0x00448021\n\t.word 0x02170018\n\t.word 0x84E20002\n\t.word 0x85030002\n\t.word 0x85240002\n\t.word 0x00005810\n\t.word 0x00431021\n\t.word 0x00448821\n\t.word 0x02370018\n\t.word 0x84E20004\n\t.word 0x85030004\n\t.word 0x85240004\n\t.word 0x00002810\n\t.word 0x00431021\n\t.word 0x00442021\n\t.word 0x00970018\n\t.word 0x001017C3\n\t.word 0x8E630060\n\t.word 0x00003010\n\t.word 0x01628023\n\t.word 0x02038023\n\t.word 0x02100018\n\t.word 0x001117C3\n\t.word 0x8E630064\n\t.word 0x00003812\n\t.word 0x00A28823\n\t.word 0x02238823\n\t.word 0x02310018\n\t.word 0x000417C3\n\t.word 0x8E630068\n\t.word 0x00002812\n\t.word 0x00C22023\n\t.word 0x00832023\n\t.word 0x00840018\n\t.word 0x3C02801D\n\t.word 0x8C429C9C\n\t.word 0x00000000\n\t.word 0x8C420080\n\t.word 0x00E51821\n\t.word 0x00003012\n\t.word 0x00661821\n\t.word 0x0062102A\n\t.word 0x10400051\n\t.word 0x24020001\n\t.word 0xA242FFFD\n\t.word 0xA6D00000\n\t.word 0xA651FFF9\n\t.word 0xA644FFFB\n\t.word 0x96A20000\n\t.word 0x8E630088\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00433821\n\t.word 0x94E20000\n\t.word 0x00000000\n\t.word 0x00501023\n\t.word 0xA6420003\n\t.word 0x94E20002\n\t.word 0x00000000\n\t.word 0x00511023\n\t.word 0xA6420005\n\t.word 0x94E20004\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA6420007\n\t.word 0x9682FFFE\n\t.word 0x8E630088\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00433821\n\t.word 0x94E20000\n\t.word 0x00000000\n\t.word 0x00501023\n\t.word 0xA642000B\n\t.word 0x94E20002\n\t.word 0x00000000\n\t.word 0x00511023\n\t.word 0xA642000D\n\t.word 0x94E20004\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA642000F\n\t.word 0x96820000\n\t.word 0x8E630088\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00433821\n\t.word 0x94E20000\n\t.word 0x00000000\n\t.word 0x00501023\n\t.word 0xA6420013\n\t.word 0x94E20002\n\t.word 0x00000000\n\t.word 0x00511023\n\t.word 0xA6420015\n\t.word 0x94E20004\n\t.word 0xAE40FFFF\n\t.word 0xA6400019\n\t.word 0xA6400011\n\t.word 0xA6400009\n\t.word 0x00441023\n\t.word 0xA6420017\n\t.word 0x8E710094\n\t.word 0x8E700090\n\t.word 0x0C06859D\n\t.word 0x02202021\n\t.word 0x02202021\n\t.word 0x02021021\n\t.word 0x0C06859D\n\t.word 0xA242000A\n\t.word 0x02202021\n\t.word 0x02021021\n\t.word 0x0C06859D\n\t.word 0xA2420012\n\t.word 0x02021021\n\t.word 0xA242001A\n\t.word 0x8E640074\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x8E630070\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021103\n\t.word 0xA2420000\n\t.L801A8578:\n\t.word 0x2652002C\n\t.word 0x26D6002C\n\t.word 0x26940014\n\t.word 0x966200D0\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA66200D0\n\t.word 0x00021400\n\t.word 0x1C40FF66\n\t.word 0x26B50014\n\t.L801A85A0:\n\t.word 0x866200D2\n\t.word 0x00000000\n\t.word 0x184000BB\n\t.word 0x00000000\n\t.word 0x26B40006\n\t.word 0x26D20009\n\t.L801A85B8:\n\t.word 0x9242FFFD\n\t.word 0x00000000\n\t.word 0x144000AB\n\t.word 0x00000000\n\t.word 0x96A20000\n\t.word 0x8E640088\n\t.word 0x9683FFFC\n\t.word 0x96850000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00443821\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x00644021\n\t.word 0x30A50FFF\n\t.word 0x000528C0\n\t.word 0x00A42821\n\t.word 0x9682FFFE\n\t.word 0x85030000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00444821\n\t.word 0x84E20000\n\t.word 0x84A60002\n\t.word 0x00431021\n\t.word 0x85230000\n\t.word 0x84A40000\n\t.word 0x00431021\n\t.word 0x00448021\n\t.word 0x84E30002\n\t.word 0x85020002\n\t.word 0x85240002\n\t.word 0x00621821\n\t.word 0x00641821\n\t.word 0x00668821\n\t.word 0x84E20004\n\t.word 0x85040004\n\t.word 0x85230004\n\t.word 0x00441021\n\t.word 0x84A40004\n\t.word 0x00431021\n\t.word 0x00442021\n\t.word 0x06010002\n\t.word 0x02001021\n\t.word 0x26020003\n\t.L801A866C:\n\t.word 0x00028083\n\t.word 0x06210002\n\t.word 0x02201021\n\t.word 0x26220003\n\t.L801A867C:\n\t.word 0x00028883\n\t.word 0x04810002\n\t.word 0x00801821\n\t.word 0x24830003\n\t.L801A868C:\n\t.word 0x8E620060\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x02100018\n\t.word 0x8E620064\n\t.word 0x00003012\n\t.word 0x02228823\n\t.word 0x00000000\n\t.word 0x02310018\n\t.word 0x8E620068\n\t.word 0x00002812\n\t.word 0x00032083\n\t.word 0x00822023\n\t.word 0x00840018\n\t.word 0x3C02801D\n\t.word 0x8C429C9C\n\t.word 0x00000000\n\t.word 0x8C420080\n\t.word 0x00C51821\n\t.word 0x00003812\n\t.word 0x00671821\n\t.word 0x0062102A\n\t.word 0x10400062\n\t.word 0x24020001\n\t.word 0xA242FFFD\n\t.word 0xA6D00000\n\t.word 0xA651FFF9\n\t.word 0xA644FFFB\n\t.word 0x96A20000\n\t.word 0x8E630088\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00433821\n\t.word 0x94E20000\n\t.word 0x00000000\n\t.word 0x00501023\n\t.word 0xA6420003\n\t.word 0x94E20002\n\t.word 0x00000000\n\t.word 0x00511023\n\t.word 0xA6420005\n\t.word 0x94E20004\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA6420007\n\t.word 0x9682FFFC\n\t.word 0x8E630088\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00433821\n\t.word 0x94E20000\n\t.word 0x00000000\n\t.word 0x00501023\n\t.word 0xA642000B\n\t.word 0x94E20002\n\t.word 0x00000000\n\t.word 0x00511023\n\t.word 0xA642000D\n\t.word 0x94E20004\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA642000F\n\t.word 0x9682FFFE\n\t.word 0x8E630088\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00433821\n\t.word 0x94E20000\n\t.word 0x00000000\n\t.word 0x00501023\n\t.word 0xA6420013\n\t.word 0x94E20002\n\t.word 0x00000000\n\t.word 0x00511023\n\t.word 0xA6420015\n\t.word 0x94E20004\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA6420017\n\t.word 0x96820000\n\t.word 0x8E630088\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00433821\n\t.word 0x94E20000\n\t.word 0x00000000\n\t.word 0x00501023\n\t.word 0xA642001B\n\t.word 0x94E20002\n\t.word 0x00000000\n\t.word 0x00511023\n\t.word 0xA642001D\n\t.word 0x94E20004\n\t.word 0xAE40FFFF\n\t.word 0xA6400019\n\t.word 0xA6400011\n\t.word 0xA6400009\n\t.word 0x00441023\n\t.word 0xA642001F\n\t.word 0x8E710094\n\t.word 0x8E700090\n\t.word 0x0C06859D\n\t.word 0x02202021\n\t.word 0x02202021\n\t.word 0x02021021\n\t.word 0x0C06859D\n\t.word 0xA242000A\n\t.word 0x02202021\n\t.word 0x02021021\n\t.word 0x0C06859D\n\t.word 0xA2420012\n\t.word 0x02021021\n\t.word 0xA242001A\n\t.word 0x8E640074\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x8E630070\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021103\n\t.word 0xA2420000\n\t.L801A8870:\n\t.word 0x2652002C\n\t.word 0x26D6002C\n\t.word 0x26940018\n\t.word 0x966200D2\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA66200D2\n\t.word 0x00021400\n\t.word 0x1C40FF49\n\t.word 0x26B50018\n\t.L801A8898:\n\t.word 0x8FAA0018\n\t.word 0x00000000\n\t.word 0x254AFFFF\n\t.word 0x1D40FE5F\n\t.word 0xAFAA0018\n\t.L801A88AC:\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x750 */

__asm__(".globl func_801A88E0\nfunc_801A88E0:\n\t.word 0x27BDFFA0\n\t.word 0xAFB20040\n\t.word 0x00809021\n\t.word 0xAFBF005C\n\t.word 0xAFBE0058\n\t.word 0xAFB70054\n\t.word 0xAFB60050\n\t.word 0xAFB5004C\n\t.word 0xAFB40048\n\t.word 0xAFB30044\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0xAFA50064\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x104001CC\n\t.word 0x26510014\n\t.word 0x3C10801D\n\t.word 0x264A0004\n\t.word 0xAFAA0010\n\t.word 0x8E0A9C9C\n\t.word 0x02202021\n\t.word 0x0C02F108\n\t.word 0xAFAA0024\n\t.word 0x0C0684ED\n\t.word 0x00002021\n\t.word 0x00409821\n\t.word 0x02202021\n\t.word 0x8E029C9C\n\t.word 0x02602821\n\t.word 0x0C02F46D\n\t.word 0xAC450084\n\t.word 0x92440028\n\t.word 0x92450029\n\t.word 0x9246002A\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8FAA0010\n\t.word 0x00000000\n\t.word 0x8D4A0004\n\t.word 0x00000000\n\t.word 0xAFAA0028\n\t.word 0x8D4A0000\n\t.word 0x00000000\n\t.word 0xAFAA0018\n\t.word 0x8FAA0028\n\t.word 0x8E420004\n\t.word 0x254A0004\n\t.word 0xAFAA0028\n\t.word 0x8FAA0018\n\t.word 0x24420010\n\t.word 0x194001A7\n\t.word 0xAFA20014\n\t.L801A89B8:\n\t.word 0x3C02801D\n\t.word 0x8FAA0028\n\t.word 0x8C429CA4\n\t.word 0x8D440000\n\t.word 0x254A0004\n\t.word 0xAFAA0028\n\t.word 0x8FAA0010\n\t.word 0x8C500074\n\t.word 0x8D430004\n\t.word 0x8FAA0024\n\t.word 0x00648821\n\t.word 0xAD500088\n\t.word 0x86350000\n\t.word 0x00000000\n\t.word 0x1AA00029\n\t.word 0x26310002\n\t.L801A89F8:\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0x0200A021\n\t.word 0x8FAA0014\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x01508021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x86320000\n\t.word 0x00000000\n\t.word 0x1A400014\n\t.word 0x26330002\n\t.L801A8A3C:\n\t.word 0x96610000\n\t.word 0x96620002\n\t.word 0x96630004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA8E0000\n\t.word 0x26820004\n\t.word 0x48019800\n\t.word 0x00000000\n\t.word 0xA4410000\n\t.word 0x26730006\n\t.word 0x2652FFFF\n\t.word 0x1E40FFEE\n\t.word 0x26940008\n\t.L801A8A88:\n\t.word 0x02608821\n\t.word 0x26B5FFFF\n\t.word 0x1EA0FFD9\n\t.word 0x02808021\n\t.L801A8A98:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x96220004\n\t.word 0x8FAA0024\n\t.word 0x00000000\n\t.word 0xA54200D0\n\t.word 0x96220006\n\t.word 0x2631000C\n\t.word 0xAFB1001C\n\t.word 0xA54200D2\n\t.word 0x3C02801D\n\t.word 0x8C429CA4\n\t.word 0x854300D0\n\t.word 0x8C5E007C\n\t.word 0x18600098\n\t.word 0x00000000\n\t.word 0x8FAA0064\n\t.word 0x00000000\n\t.word 0x254A001C\n\t.word 0xAFAA002C\n\t.word 0x26360004\n\t.word 0x27D50018\n\t.L801A8AF4:\n\t.word 0x34020007\n\t.word 0xA3C20003\n\t.word 0x96C2000A\n\t.word 0x00000000\n\t.word 0xA6A2FFFE\n\t.word 0x96C20006\n\t.word 0x00000000\n\t.word 0xA6A2FFF6\n\t.word 0x96C20004\n\t.word 0x00000000\n\t.word 0xA6A2FFF4\n\t.word 0x96C20008\n\t.word 0x00000000\n\t.word 0xA6A2FFFC\n\t.word 0x96C20002\n\t.word 0x00000000\n\t.word 0xA6A20004\n\t.word 0x8FAA002C\n\t.word 0x00000000\n\t.word 0x9142FFEA\n\t.word 0x00000000\n\t.word 0x1440002D\n\t.word 0x00000000\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAEA2FFEC\n\t.word 0x96C3FFFE\n\t.word 0x8FAA001C\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x95420000\n\t.word 0x8FAA0024\n\t.word 0x30420FFF\n\t.word 0x8D440088\n\t.word 0x000210C0\n\t.word 0x00449821\n\t.word 0x0064A021\n\t.word 0x96C20000\n\t.word 0x8E700000\n\t.word 0x8E910000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x0044B821\n\t.word 0x02002021\n\t.word 0x8EF20000\n\t.word 0x02202821\n\t.word 0x0C0103A9\n\t.word 0x02403021\n\t.word 0x1840004B\n\t.word 0x3C055555\n\t.word 0x34A55556\n\t.word 0xAEB0FFF0\n\t.word 0xAEB1FFF8\n\t.word 0xAEB20000\n\t.word 0x96620004\n\t.word 0x96830004\n\t.word 0x96E40004\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x00450018\n\t.word 0x26B50020\n\t.word 0x03C02821\n\t.word 0x27DE0020\n\t.word 0x000217C3\n\t.word 0x00005010\n\t.word 0x0806A332\n\t.word 0x01428023\n\t.L801A8C00:\n\t.word 0x0C009B3C\n\t.word 0x00000000\n\t.word 0x8FAA002C\n\t.word 0x00000000\n\t.word 0x8143FFEB\n\t.word 0x00000000\n\t.word 0x04600032\n\t.word 0x3C02801D\n\t.word 0x00038080\n\t.word 0x8C429C9C\n\t.word 0x8FA40064\n\t.word 0x8C530098\n\t.word 0x96A2FFFE\n\t.word 0x02701821\n\t.word 0x8C700000\n\t.word 0x34420020\n\t.word 0xA6A2FFFE\n\t.word 0x3C022600\n\t.word 0x02021025\n\t.word 0x0C06A422\n\t.word 0xAEA2FFEC\n\t.word 0x8FAA0064\n\t.word 0x00000000\n\t.word 0x2543000C\n\t.word 0x25420014\n\t.word 0x8FAA002C\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0xC8420000\n\t.word 0xC8430004\n\t.word 0xC9440000\n\t.word 0xC9450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x27C30008\n\t.word 0x27C20010\n\t.word 0xE86C0000\n\t.word 0xE84D0000\n\t.word 0xEAAE0000\n\t.word 0x8FAA0024\n\t.word 0x00000000\n\t.word 0x254200FC\n\t.word 0x48019800\n\t.word 0x00000000\n\t.word 0xA4410000\n\t.word 0x03C02821\n\t.word 0x26B50020\n\t.word 0x27DE0020\n\t.word 0x955000FC\n\t.L801A8CC8:\n\t.word 0x3C0A801D\n\t.word 0x8D429CA0\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.L801A8CE4:\n\t.word 0x8FAA001C\n\t.word 0x00000000\n\t.word 0x254A0014\n\t.word 0xAFAA001C\n\t.word 0x8FAA002C\n\t.word 0x00000000\n\t.word 0x254A002C\n\t.word 0xAFAA002C\n\t.word 0x8FAA0024\n\t.word 0x00000000\n\t.word 0x954200D0\n\t.word 0x8FAA0064\n\t.word 0x00000000\n\t.word 0x254A002C\n\t.word 0xAFAA0064\n\t.word 0x8FAA0024\n\t.word 0x2442FFFF\n\t.word 0xA54200D0\n\t.word 0x00021400\n\t.word 0x1C40FF70\n\t.word 0x26D60014\n\t.L801A8D38:\n\t.word 0x8FAA001C\n\t.word 0x00000000\n\t.word 0xAFAA0020\n\t.word 0x8FAA0024\n\t.word 0x00000000\n\t.word 0x854200D2\n\t.word 0x00000000\n\t.word 0x184000B7\n\t.word 0x03C04021\n\t.word 0x8FAA0064\n\t.word 0x00000000\n\t.word 0x2549001C\n\t.word 0x8FAA0020\n\t.word 0x25150018\n\t.word 0x255E0006\n\t.L801A8D74:\n\t.word 0x34020009\n\t.word 0xA1020003\n\t.word 0x97C20008\n\t.word 0x00000000\n\t.word 0xA6A2FFFE\n\t.word 0x97C20004\n\t.word 0x00000000\n\t.word 0xA6A2FFF6\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA6A2FFF4\n\t.word 0x97C20006\n\t.word 0x00000000\n\t.word 0xA6A2FFFC\n\t.word 0x97C2000A\n\t.word 0x00000000\n\t.word 0xA6A20004\n\t.word 0x97C2000C\n\t.word 0x00000000\n\t.word 0xA6A2000C\n\t.word 0x9122FFEA\n\t.word 0x00000000\n\t.word 0x14400044\n\t.word 0x00000000\n\t.word 0x8FC2000E\n\t.word 0x00000000\n\t.word 0xAEA2FFEC\n\t.word 0x97C3FFFC\n\t.word 0x8FAA0020\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x95420000\n\t.word 0x8FAA0024\n\t.word 0x30420FFF\n\t.word 0x8D470088\n\t.word 0x000210C0\n\t.word 0x00479821\n\t.word 0x0067A021\n\t.word 0x97C2FFFE\n\t.word 0x8E700000\n\t.word 0x8E910000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x0047B821\n\t.word 0x02002021\n\t.word 0x8EF20000\n\t.word 0x97C20000\n\t.word 0x02202821\n\t.word 0xAFA80030\n\t.word 0xAFA90034\n\t.word 0x02403021\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x0C0103A9\n\t.word 0x0047B021\n\t.word 0x8FA80030\n\t.word 0x8FA90034\n\t.word 0x18400065\n\t.word 0x00000000\n\t.word 0x8EC20000\n\t.word 0xAEB0FFF0\n\t.word 0xAEB1FFF8\n\t.word 0xAEB20000\n\t.word 0xAEA20008\n\t.word 0x96620004\n\t.word 0x96830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x96E30004\n\t.word 0x86C40004\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A8EA0:\n\t.word 0x00021183\n\t.word 0x00028080\n\t.word 0x01002821\n\t.word 0x3C0A801D\n\t.word 0x8D429CA0\n\t.word 0x26B50028\n\t.word 0x8C44004C\n\t.word 0x25080028\n\t.word 0xAFA80030\n\t.word 0xAFA90034\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA80030\n\t.word 0x8FA90034\n\t.word 0x0806A3FC\n\t.word 0x00000000\n\t.L801A8EE0:\n\t.word 0x8123FFEB\n\t.word 0x00000000\n\t.word 0x04600041\n\t.word 0x3C02801D\n\t.word 0x00038080\n\t.word 0x8C429C9C\n\t.word 0x8FA40064\n\t.word 0x8C530098\n\t.word 0x96A2FFFE\n\t.word 0x02701821\n\t.word 0x8C700000\n\t.word 0x34420020\n\t.word 0xA6A2FFFE\n\t.word 0x3C022E00\n\t.word 0x02021025\n\t.word 0xAEA2FFEC\n\t.word 0xAFA80030\n\t.word 0x0C06A422\n\t.word 0xAFA90034\n\t.word 0x8FAA0064\n\t.word 0x00000000\n\t.word 0x25420024\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x8FA80030\n\t.word 0x00000000\n\t.word 0x25020020\n\t.word 0xE84E0000\n\t.word 0x2543000C\n\t.word 0x25420014\n\t.word 0x8FA90034\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0xC8420000\n\t.word 0xC8430004\n\t.word 0xC9240000\n\t.word 0xC9250004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25030008\n\t.word 0x25020010\n\t.word 0xE86C0000\n\t.word 0xE84D0000\n\t.word 0xEAAE0000\n\t.word 0x8FAA0024\n\t.word 0x00000000\n\t.word 0x254200FC\n\t.word 0x48019800\n\t.word 0x00000000\n\t.word 0xA4410000\n\t.word 0x01002821\n\t.word 0x26B50028\n\t.word 0x25080028\n\t.word 0x955000FC\n\t.word 0x3C0A801D\n\t.word 0x8D429CA0\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA80030\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90034\n\t.word 0x8FA80030\n\t.L801A8FF0:\n\t.word 0x8FAA0020\n\t.word 0x00000000\n\t.word 0x254A0018\n\t.word 0xAFAA0020\n\t.word 0x8FAA0024\n\t.word 0x27DE0018\n\t.word 0x954200D2\n\t.word 0x8FAA0064\n\t.word 0x00000000\n\t.word 0x254A002C\n\t.word 0xAFAA0064\n\t.word 0x8FAA0024\n\t.word 0x2442FFFF\n\t.word 0xA54200D2\n\t.word 0x00021400\n\t.word 0x1C40FF51\n\t.word 0x2529002C\n\t.L801A9034:\n\t.word 0x3C02801D\n\t.word 0x8FAA0018\n\t.word 0x8C429CA4\n\t.word 0x254AFFFF\n\t.word 0xAFAA0018\n\t.word 0x1D40FE5B\n\t.word 0xAC48007C\n\t.L801A9050:\n\t.word 0x8FA20064\n\t.L801A9054:\n\t.word 0x8FBF005C\n\t.word 0x8FBE0058\n\t.word 0x8FB70054\n\t.word 0x8FB60050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7A8 */

__asm__(".globl func_801A9088\nfunc_801A9088:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x3C03801D\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x8C729C9C\n\t.word 0x14400016\n\t.word 0x00808821\n\t.word 0x92220007\n\t.word 0x92240009\n\t.word 0x92230012\n\t.word 0x92250013\n\t.word 0x2442FFFF\n\t.word 0x00042600\n\t.word 0x00042503\n\t.word 0xA2220007\n\t.word 0x96220002\n\t.word 0x00651821\n\t.word 0xA2230012\n\t.word 0x92230022\n\t.word 0x92250023\n\t.word 0x00441021\n\t.word 0xA6220002\n\t.word 0x9222001A\n\t.word 0x9224001B\n\t.word 0x00651821\n\t.word 0xA2230022\n\t.word 0x00441021\n\t.word 0xA222001A\n\t.L801A910C:\n\t.word 0x92220012\n\t.word 0x264400C0\n\t.word 0x00021600\n\t.word 0x00021503\n\t.word 0xA64200C0\n\t.word 0x9222001A\n\t.word 0x265000E0\n\t.word 0x00021600\n\t.word 0x00021503\n\t.word 0xA64200C2\n\t.word 0x92220022\n\t.word 0x02002821\n\t.word 0x00021600\n\t.word 0x00021503\n\t.word 0x0C0103F9\n\t.word 0xA64200C4\n\t.word 0x86220000\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86220002\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86220004\n\t.word 0x02002821\n\t.word 0xAE02001C\n\t.word 0x8E440084\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

void func_801A91A8(void) {
}

void func_801A91B0(void) {
}

void func_801A91B8(void) {
    void SetRotMatrix(void *);
    extern u8 * D_801C9CB8;
    extern u8 D_801CA808;
    u8 *p;
    u8 *basep;

    p = D_801C9CB8;
    basep = &D_801CA808;
    SetRotMatrix(basep + (((*(u8 *)(p + 0xDE)) & 3) << 5));
}

extern u8 D_801CA808;
extern void ScaleMatrix(void *, void *);
extern void SetRotMatrix(void *);

void func_801A91F4(void) {
    u8 *base;
    u8 *dst;
    s32 i;
    s32 scale;

    base = &D_801CA808;
    base += (*(u8 *)(D_801C9CB8 + 0xDE) & 3) << 5;
    dst = D_801C9C9C + 0xD0;
    for (i = 0; i < 0x14; i += 4) {
        *(s32 *)(dst + i) = *(s32 *)(base + i);
    }
    scale = *(s32 *)(D_801C9CB8 + 0xB8) << 4;
    *(s32 *)(D_801C9C9C + 0xF8) = scale;
    *(s32 *)(D_801C9C9C + 0xF4) = scale;
    *(s32 *)(D_801C9C9C + 0xF0) = scale;
    ScaleMatrix(dst, D_801C9C9C + 0xF0);
    SetRotMatrix(dst);
}

void func_801A929C(void) {
}

void func_801A92A4(void) {
}

void func_801A92AC(void) {
}

__asm__(".globl func_801A92B4\nfunc_801A92B4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E029CB8\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x9444009C\n\t.word 0x8E329C9C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x264400C0\n\t.word 0x24051000\n\t.word 0x8E069CB8\n\t.word 0x00408021\n\t.word 0x84C3008C\n\t.word 0x8E319C9C\n\t.word 0x00031900\n\t.word 0xAC830010\n\t.word 0x84C3008E\n\t.word 0x263100E0\n\t.word 0xAC850018\n\t.word 0x00031900\n\t.word 0xAC830014\n\t.word 0x24030400\n\t.word 0xA64300C0\n\t.word 0xA4800002\n\t.word 0x94C30090\n\t.word 0x02202821\n\t.word 0x0C0103F9\n\t.word 0xA4830004\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x0C010159\n\t.word 0x264500D0\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

__asm__(".globl func_801A9370\nfunc_801A9370:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E029CB8\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x9444009C\n\t.word 0x3C02801D\n\t.word 0x8C519C9C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8E069CB8\n\t.word 0x00000000\n\t.word 0x84C3008C\n\t.word 0x26240020\n\t.word 0x00031900\n\t.word 0xAC830010\n\t.word 0x84C3008C\n\t.word 0x24051000\n\t.word 0xAC850018\n\t.word 0x00031900\n\t.word 0xAC830014\n\t.word 0xA6200020\n\t.word 0x94C3008E\n\t.word 0x00408021\n\t.word 0xA4830002\n\t.word 0x94C30090\n\t.word 0x24050001\n\t.word 0x0C068510\n\t.word 0xA4830004\n\t.word 0x02002021\n\t.word 0x00408021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010159\n\t.word 0x26250030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_801A9424\nfunc_801A9424:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801D\n\t.word 0x8C459CB8\n\t.word 0x3C02801D\n\t.word 0xAFB10014\n\t.word 0x8C519C9C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x84A3008C\n\t.word 0x262400C0\n\t.word 0x00039100\n\t.word 0xAC920010\n\t.word 0x84A3008E\n\t.word 0x24021000\n\t.word 0xAC820018\n\t.word 0x00039100\n\t.word 0xAC920014\n\t.word 0xA62000C0\n\t.word 0xA4800002\n\t.word 0x94A20090\n\t.word 0x263000E0\n\t.word 0xA4820004\n\t.word 0x90A300DE\n\t.word 0x02002821\n\t.word 0x3C02801D\n\t.word 0x2442A808\n\t.word 0x30630003\n\t.word 0x00031940\n\t.word 0x0C0103F9\n\t.word 0x00629021\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010159\n\t.word 0x262500D0\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_801A94DC\nfunc_801A94DC:\n\t.word 0x3C07801D\n\t.word 0x8CE29CA0\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801D\n\t.word 0x3C02801D\n\t.word 0x8C459CB8\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE29CA0\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C06843B\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C439C9C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x0806A5A8\n\t.word 0xAC620000\n\t.L801A95B8:\n\t.word 0x14820005\n\t.word 0x3C02801D\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L801A95CC:\n\t.word 0x3C02801D\n\t.L801A95D0:\n\t.word 0x8C439CB8\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C11801D\n\t.L801A95E0:\n\t.word 0x8E229CB8\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E239CB8\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801B\n\t.word 0x2463280C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8E239CB8\n\t.word 0x8C449C9C\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C06A5AE\n\t.word 0xAC82009C\n\t.L801A96A0:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_801A96B8\nfunc_801A96B8:\n\t.word 0x3C04801D\n\t.word 0x3C02801D\n\t.word 0x8C839C9C\n\t.word 0x8C429CA4\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C10801D\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L801A970C:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F029C9C\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x0806A5E0\n\t.word 0x00591025\n\t.L801A9730:\n\t.word 0x8E039CB8\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F029C9C\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x0806A5E0\n\t.word 0x00591025\n\t.L801A9760:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L801A9780:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L801A97E0:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L801A9830:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F029C9C\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F029C9C\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F089C9C\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E029CB8\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x0806A66A\n\t.word 0x3045FFFF\n\t.L801A999C:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L801A99A8:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x0806A67B\n\t.word 0x256B0028\n\t.L801A99D0:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L801A99EC:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L801A99FC:\n\t.word 0x3C02801D\n\t.word 0x8C429CA4\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

void func_801A9A1C(void) {
}

void func_801A9A24(void) {
}

__asm__(".globl func_801A9A2C\nfunc_801A9A2C:\n\t.word 0x3C02801D\n\t.word 0x8C429CBC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84500002\n\t.word 0x00000000\n\t.word 0x00102080\n\t.word 0x00902021\n\t.word 0x00042100\n\t.word 0x0C068581\n\t.word 0x24840010\n\t.word 0x00401821\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x24640010\n\t.word 0xAC4300B8\n\t.word 0xA4700000\n\t.word 0xA4600002\n\t.word 0xA4600004\n\t.word 0x1A00000A\n\t.word 0xA4600006\n\t.word 0x24620014\n\t.L801A9A88:\n\t.word 0xA4800000\n\t.word 0xAC400004\n\t.word 0xAC40002C\n\t.word 0xAC400000\n\t.word 0x24420050\n\t.word 0x2610FFFF\n\t.word 0x1E00FFF9\n\t.word 0x24840050\n\t.L801A9AA8:\n\t.word 0x0C068462\n\t.word 0x24040006\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC629CBC\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801A9AD8\nfunc_801A9AD8:\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C10801D\n\t.word 0x8E029CBC\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C639CA4\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C03801D\n\t.word 0x8E029CBC\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806A6D3\n\t.word 0xAE029CBC\n\t.L801A9B44:\n\t.word 0x3C02801D\n\t.word 0x8C489CB8\n\t.L801A9B4C:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A9B74:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A9B8C:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C02801D\n\t.word 0x8C429CBC\n\t.word 0x3C03801D\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C639C9C\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L801A9BEC:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C02801D\n\t.word 0x8C439CB8\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C03801D\n\t.L801A9C6C:\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC629CBC\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801A9C90\nfunc_801A9C90:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C14801D\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E829CA0\n\t.word 0x8E239C9C\n\t.word 0x8E049CB8\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8E239C9C\n\t.word 0x8E049CB8\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C15801D\n\t.word 0x3C02801B\n\t.word 0x24562838\n\t.word 0x24B10058\n\t.L801A9D4C:\n\t.word 0x8E439C9C\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E829CA0\n\t.word 0xAEB09CBC\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806A805\n\t.word 0x00000000\n\t.L801A9DB8:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x0806A795\n\t.word 0xA630FFBA\n\t.L801A9DDC:\n\t.word 0x8EA29CBC\n\t.word 0x3C03801B\n\t.word 0x84500000\n\t.word 0x8E829CA0\n\t.word 0x2463284C\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E849CA0\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E429C9C\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA39CBC\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L801A9E54:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A9F10:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A9F1C:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A9F3C:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A9F48:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A9F68:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A9F74:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E429C9C\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L801A9FB0:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L801A9FF8:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L801AA010:\n\t.word 0xAE22FFC0\n\t.L801AA014:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E429C9C\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E429C9C\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E429C9C\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801D\n\t.word 0x2484A808\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L801AA0BC:\n\t.word 0x8E439C9C\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C06A5AE\n\t.word 0xAC62009C\n\t.L801AA0F0:\n\t.word 0x8E439C9C\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L801AA110:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

__asm__(".globl func_801AA13C\nfunc_801AA13C:\n\t.word 0x3C02801D\n\t.word 0x8C439C9C\n\t.word 0x00000000\n\t.word 0x8C650044\n\t.word 0x00000000\n\t.word 0x8CA20014\n\t.word 0x94640038\n\t.word 0x00021203\n\t.word 0x00441023\n\t.word 0xA46200A0\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA46200A2\n\t.word 0x8CA2001C\n\t.word 0x9464003C\n\t.word 0x00021203\n\t.word 0x00441023\n\t.word 0x03E00008\n\t.word 0xA46200A4"); /* 0x50 */

__asm__(".globl func_801AA18C\nfunc_801AA18C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801D\n\t.word 0x8E629C9C\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C520044\n\t.word 0x00000000\n\t.word 0x8E50001C\n\t.word 0x8E510014\n\t.word 0x00108103\n\t.word 0x32100FFF\n\t.word 0x02002021\n\t.word 0x0C00FB8D\n\t.word 0x00118903\n\t.word 0x00510018\n\t.word 0x02002021\n\t.word 0x00003012\n\t.word 0x0C00FB59\n\t.word 0x00068403\n\t.word 0x00510018\n\t.word 0x8E649C9C\n\t.word 0x96420042\n\t.word 0x94830038\n\t.word 0x00003012\n\t.word 0x00062C03\n\t.word 0x00451021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x8E420018\n\t.word 0x96430044\n\t.word 0x00021203\n\t.word 0x00621821\n\t.word 0xA48300A2\n\t.word 0x96420046\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC4 */

__asm__(".globl func_801AA250\nfunc_801AA250:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801D\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x8E439C9C\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E439C9C\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AA30C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AA324:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E449C9C\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AA390:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AA3A8:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E449C9C\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 * D_801C9C9C;
extern u8 * D_801C9CA0;
extern s32 D_801C9CBC;
void func_801AA404(void) {
    u8 *p; u8 *q; u8 *r; u16 v;
    p = D_801C9C9C; q = D_801C9CA0;
    r = *(u8 **)(p + 0x44);
    *(u16 *)(r + 0x0) = 0;
    v = *(u16 *)(p + 0x24);
    D_801C9CBC = 0;
    *(u16 *)(q + 0x3E) = v;
    *(u32 *)(r + 0x30) = 0;
    *(u32 *)(r + 0x8) = 0;
}

extern u8 *D_801C9CA0;
extern s32 D_801C9CBC;
void func_801AA43C(void) {
    u8 *p = D_801C9CA0;
    u16 v = *(u16 *)(p + 0x4A);
    D_801C9CBC += 2;
    *(u16 *)(p + 0x3E) = (v >> 8) << 7;
}

extern s32 D_801C9CBC;
void func_801AA468(void) {
    D_801C9CBC += *(s16 *)(D_801C9CBC + 0x2);
}


__asm__(".globl func_801AA488\nfunc_801AA488:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x3C03801D\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9444004A\n\t.word 0x8C629C9C\n\t.word 0x00000000\n\t.word 0x8C500044\n\t.word 0x0C06859D\n\t.word 0x00042202\n\t.word 0x000211C0\n\t.word 0x3C05801D\n\t.word 0x8CA49CBC\n\t.word 0x96030002\n\t.word 0x24840002\n\t.word 0xACA49CBC\n\t.word 0x00621821\n\t.word 0xA6030002\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801AA4EC\nfunc_801AA4EC:\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x00000000\n\t.word 0x9448004A\n\t.word 0x3C02801D\n\t.word 0x8C429C9C\n\t.word 0x31030300\n\t.word 0x8C440044\n\t.word 0x14600005\n\t.word 0x24020100\n\t.word 0x24830010\n\t.word 0x24070004\n\t.word 0x0806A94E\n\t.word 0x24090008\n\t.L801AA524:\n\t.word 0x14620002\n\t.word 0x24830028\n\t.word 0x24830020\n\t.L801AA530:\n\t.word 0x24070002\n\t.word 0x00004821\n\t.L801AA538:\n\t.word 0x3C02801D\n\t.word 0x8C429CBC\n\t.word 0x00002821\n\t.word 0x00075080\n\t.word 0x11400016\n\t.word 0x24460002\n\t.word 0x240C7654\n\t.word 0x240B0002\n\t.word 0x00602021\n\t.L801AA55C:\n\t.word 0x00081400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x84C30000\n\t.word 0x00000000\n\t.word 0x106C0006\n\t.word 0x00000000\n\t.word 0x10EB0003\n\t.word 0x01231004\n\t.word 0x0806A963\n\t.word 0xAC820000\n\t.L801AA588:\n\t.word 0xA4820000\n\t.L801AA58C:\n\t.word 0x24C60002\n\t.L801AA590:\n\t.word 0x00084040\n\t.word 0x00A72821\n\t.word 0x00AA102A\n\t.word 0x1440FFEF\n\t.word 0x00872021\n\t.L801AA5A4:\n\t.word 0x3C02801D\n\t.word 0x03E00008\n\t.word 0xAC469CBC"); /* 0xC4 */

__asm__(".globl func_801AA5B0\nfunc_801AA5B0:\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801D\n\t.word 0x8C429C9C\n\t.word 0x32840300\n\t.word 0x8C430044\n\t.word 0x14800005\n\t.word 0x24020100\n\t.word 0x24630010\n\t.word 0x24130004\n\t.word 0x0806A98A\n\t.word 0x24150008\n\t.L801AA60C:\n\t.word 0x14820003\n\t.word 0x00000000\n\t.word 0x0806A988\n\t.word 0x24630020\n\t.L801AA61C:\n\t.word 0x24630028\n\t.L801AA620:\n\t.word 0x24130002\n\t.word 0x0000A821\n\t.L801AA628:\n\t.word 0x3C02801D\n\t.word 0x8C429CBC\n\t.word 0x00008821\n\t.word 0x0013B080\n\t.word 0x12C0001D\n\t.word 0x24520002\n\t.word 0x24170002\n\t.word 0x00608021\n\t.L801AA648:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x1080000E\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x12770006\n\t.word 0x00402021\n\t.word 0x8E020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0x0806A9A6\n\t.word 0xAE020000\n\t.L801AA688:\n\t.word 0x96020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.L801AA698:\n\t.word 0x26520002\n\t.L801AA69C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0236102A\n\t.word 0x1440FFE7\n\t.word 0x02138021\n\t.L801AA6B0:\n\t.word 0x3C02801D\n\t.word 0xAC529CBC\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x138 */

__asm__(".globl func_801AA6E8\nfunc_801AA6E8:\n\t.word 0x00002821\n\t.word 0x3C02801D\n\t.word 0x24097654\n\t.word 0x8C429CBC\n\t.word 0x3C03801D\n\t.word 0x24460002\n\t.word 0x3C02801D\n\t.word 0x8C429C9C\n\t.word 0x8C639CA0\n\t.word 0x8C420044\n\t.word 0x9467004A\n\t.word 0x24480010\n\t.L801AA718:\n\t.word 0x00071400\n\t.word 0x0441000A\n\t.word 0x00000000\n\t.word 0x84C40000\n\t.word 0x00000000\n\t.word 0x10890005\n\t.word 0x01051021\n\t.word 0x8C430000\n\t.word 0x00042200\n\t.word 0x00641821\n\t.word 0xAC430000\n\t.L801AA744:\n\t.word 0x24C60002\n\t.L801AA748:\n\t.word 0x24A50004\n\t.word 0x28A20010\n\t.word 0x1440FFF1\n\t.word 0x00073840\n\t.word 0x3C02801D\n\t.word 0x03E00008\n\t.word 0xAC469CBC"); /* 0x7C */

extern u8 D_801B2838[];
void func_801AA764(void) {
    u8 *p = *(u8 **)(D_801C9C9C + 0x44);
    u16 v;

    *(u16 *)(p + 0x42) = 0;
    *(u16 *)(p + 0x44) = 0;
    *(u16 *)(p + 0x46) = 0;
    ((void (**)(void))D_801B2838)[*(s8 *)(p + 0x37)]();
    *(u16 *)(p + 0x42) = *(u16 *)(D_801C9C9C + 0xA0) + *(u16 *)(D_801C9C9C + 0x38);
    *(u16 *)(p + 0x44) = *(u16 *)(D_801C9C9C + 0xA2);
    v = *(u16 *)(D_801C9C9C + 0xA4) + *(u16 *)(D_801C9C9C + 0x3C);
    D_801C9CBC += 2;
    *(u16 *)(p + 0x46) = v;
}

extern u8 *D_801C9C9C;
void func_801AA80C(void) {
    *(u8*)(*(u8**)(D_801C9C9C + 0x44) + 0x37) = 2;
    D_801C9CBC += 2;
}

extern u8 * D_801C9C9C;
extern u8 * D_801C9CB8;
extern s32 D_801C9CBC;
void func_801AA83C(void) {
    u8 *p, *q, *r;
    u16 v;
    p = *(u8 **)(D_801C9C9C + 0x44);
    *(p + 0x37) = 3;
    r = D_801C9CB8;
    q = ((u8 *)D_801C9CBC);
    v = *(u16 *)(q + 2);
    ((u8 *)D_801C9CBC) = q + 4;
    *(u16 *)(r + 0xB6) = v;
}

__asm__(".globl func_801AA874\nfunc_801AA874:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801D\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8C429CA0\n\t.word 0x8E239C9C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9445004A\n\t.word 0x8C700044\n\t.word 0x30A200FF\n\t.word 0x2442FFF9\n\t.word 0x00052202\n\t.word 0x0C0685DA\n\t.word 0xA202004A\n\t.word 0x8E249C9C\n\t.word 0x00000000\n\t.word 0x8C8300FC\n\t.word 0x00402821\n\t.word 0xAE050008\n\t.word 0xAE05000C\n\t.word 0xAE03004C\n\t.word 0x8CA50000\n\t.word 0x8C8200FC\n\t.word 0x3C04801D\n\t.word 0x00A21021\n\t.word 0xAE020030\n\t.word 0x3C02801D\n\t.word 0x8C439CB8\n\t.word 0x8C829CBC\n\t.word 0x946300CA\n\t.word 0x24420002\n\t.word 0xAC829CBC\n\t.word 0xA6030034\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

void func_801AA914(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801C9C9C + 0x44);
    dst[0x38] = *(u16 *)(D_801C9CA0 + 0x4A) >> 8;
    v = *(u16 *)(D_801C9CBC + 0x2);
    dst[0x39] = v;
    dst[0x3A] = v >> 8;
    D_801C9CBC = D_801C9CBC + 4;
}

void func_801AA968(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801C9C9C + 0x44);
    dst[0x3C] = *(u16 *)(D_801C9CA0 + 0x4A) >> 8;
    v = *(u16 *)(D_801C9CBC + 0x2);
    dst[0x3D] = v;
    dst[0x3E] = v >> 8;
    D_801C9CBC = D_801C9CBC + 4;
}

__asm__(".globl func_801AA9BC\nfunc_801AA9BC:\n\t.word 0x27BDFFE0\n\t.word 0x3C03801D\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8E229CBC\n\t.word 0x8C639C9C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x84460094\n\t.word 0x8E040014\n\t.word 0x84470098\n\t.word 0x8E05001C\n\t.word 0x00063200\n\t.word 0x0C068865\n\t.word 0x00073A00\n\t.word 0x8E239CBC\n\t.word 0x00021100\n\t.word 0xAE02001C\n\t.word 0x24630004\n\t.word 0xAE239CBC\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801AAA34(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801C9CBC;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

__asm__(".globl func_801AAA90\nfunc_801AAA90:\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022202\n\t.word 0x3C02801D\n\t.word 0x8C429C9C\n\t.word 0x30830080\n\t.word 0x8C500044\n\t.word 0x10600004\n\t.word 0x00000000\n\t.word 0x0C0685B3\n\t.word 0x3084007F\n\t.word 0x00402021\n\t.L801AAAD4:\n\t.word 0x8E03000C\n\t.word 0x000410C0\n\t.word 0x00621821\n\t.word 0xAE030008\n\t.word 0x8C640000\n\t.word 0x8E02004C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x3C04801D\n\t.word 0xAE020030\n\t.word 0x8C829CBC\n\t.word 0x94630004\n\t.word 0x24420002\n\t.word 0xAC829CBC\n\t.word 0xA6030034\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801AAB24\nfunc_801AAB24:\n\t.word 0x3C04801D\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x8C849C9C\n\t.word 0x24420002\n\t.word 0xAC629CBC\n\t.word 0x8C830044\n\t.word 0x24027F80\n\t.word 0x03E00008\n\t.word 0xA4620034"); /* 0x28 */

__asm__(".globl func_801AAB4C\nfunc_801AAB4C:\n\t.word 0x3C02801D\n\t.word 0x8C429CBC\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00009821\n\t.word 0x24520094\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x8C639C9C\n\t.word 0x9442004A\n\t.word 0x8C630044\n\t.word 0x00028840\n\t.word 0x24700014\n\t.L801AAB9C:\n\t.word 0x00111400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x10800007\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x8E030000\n\t.word 0x00021200\n\t.word 0x00621821\n\t.word 0xAE030000\n\t.L801AABD0:\n\t.word 0x26100004\n\t.word 0x26520002\n\t.word 0x26730001\n\t.word 0x2A620003\n\t.word 0x1440FFEE\n\t.word 0x00118840\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC629CBC\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

__asm__(".globl func_801AAC1C\nfunc_801AAC1C:\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9450004A\n\t.word 0x8E229C9C\n\t.word 0x00108202\n\t.word 0x8C520044\n\t.word 0x0C0686C5\n\t.word 0x02002021\n\t.word 0x8E229C9C\n\t.word 0x00000000\n\t.word 0x944200FC\n\t.word 0x02002021\n\t.word 0x0C0686E3\n\t.word 0xA6420040\n\t.word 0x3C04801D\n\t.word 0x8C839CBC\n\t.word 0xA6420048\n\t.word 0x24630002\n\t.word 0xAC839CBC\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_801AAC9C\nfunc_801AAC9C:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C429CBC\n\t.word 0x8C639C9C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C639CA0\n\t.word 0x00402021\n\t.word 0x8462004A\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x24860094\n\t.word 0x26070010\n\t.word 0x0806AB40\n\t.word 0x2486008C\n\t.L801AACF8:\n\t.word 0x26070014\n\t.word 0x00052840\n\t.L801AAD00:\n\t.word 0x00002021\n\t.L801AAD04:\n\t.word 0x00051400\n\t.word 0x04410005\n\t.word 0x00E41821\n\t.word 0x84C20000\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xAC620000\n\t.L801AAD20:\n\t.word 0x24C60002\n\t.word 0x24840004\n\t.word 0x28820010\n\t.word 0x1440FFF5\n\t.word 0x00052840\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC629CBC\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_801AAD5C\nfunc_801AAD5C:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C429CBC\n\t.word 0x8C639C9C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x26100022\n\t.word 0x3C03801D\n\t.word 0x8C639CA0\n\t.word 0x24460094\n\t.word 0x9462004A\n\t.word 0x00002021\n\t.word 0x00022840\n\t.L801AADA0:\n\t.word 0x00051400\n\t.word 0x04410004\n\t.word 0x00C41021\n\t.word 0x84430000\n\t.word 0x02041021\n\t.word 0xA4430000\n\t.L801AADB8:\n\t.word 0x24840002\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x00052840\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC629CBC\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801AADF0(void) {
}

__asm__(".globl func_801AADF8\nfunc_801AADF8:\n\t.word 0x3C05801D\n\t.word 0x3C06801D\n\t.word 0x8CA39C9C\n\t.word 0x8CC29CA4\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C04801D\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x24919D48\n\t.word 0x00511021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1062004E\n\t.word 0x3C14801D\n\t.word 0x00A08021\n\t.word 0x3C15801D\n\t.word 0x00C09821\n\t.word 0x3C02801B\n\t.word 0x245228AC\n\t.L801AAE68:\n\t.word 0x8E029C9C\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8E839CA0\n\t.word 0x02221021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8E849CA0\n\t.word 0x8E659CA4\n\t.word 0x90820042\n\t.word 0x8CA30090\n\t.word 0x00021200\n\t.word 0x00433021\n\t.word 0x94C20048\n\t.word 0x8C830038\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0xAC82004C\n\t.word 0x94C2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400019\n\t.word 0xAEA69CB8\n\t.word 0x8E039C9C\n\t.word 0x8CA2007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8CA200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E639CA4\n\t.word 0x8E049C9C\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x0806ABD7\n\t.word 0xAC62007C\n\t.L801AAF2C:\n\t.word 0x8CA2007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L801AAF5C:\n\t.word 0x8E039C9C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02221021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FFB9\n\t.word 0x00000000\n\t.L801AAF88:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

extern s32 D_801C9CBC;

void func_801AAFB0(void) {
    D_801C9CBC += 2;
}

extern s32 D_801C9CBC;
void func_801AAFC8(void) {
    D_801C9CBC += *(s16 *)(D_801C9CBC + 0x2);
}


__asm__(".globl func_801AAFE8\nfunc_801AAFE8:\n\t.word 0x3C08801D\n\t.word 0x3C05801D\n\t.word 0x8CA39CA0\n\t.word 0x8D029CB8\n\t.word 0x90630043\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90440044\n\t.word 0x3C07801D\n\t.word 0x24830001\n\t.word 0x00042600\n\t.word 0x00042583\n\t.word 0xA0430044\n\t.word 0x8CE39CBC\n\t.word 0x8CA29CA0\n\t.word 0x8D059CB8\n\t.word 0x90420043\n\t.word 0x24660004\n\t.word 0x000210C0\n\t.word 0x00451021\n\t.word 0x84650002\n\t.word 0x00441021\n\t.word 0xAC460024\n\t.word 0x00651821\n\t.word 0x03E00008\n\t.word 0xACE39CBC"); /* 0x68 */

void func_801AB050(void) {
    u8 v;
    u8 *b = D_801C9CB8;
    u8 *q = b + D_801C9CA0[0x43];
    v = *(u8 *)(q + 0x44) - 1;
    *(u8 *)(q + 0x44) = v;
    D_801C9CBC = *(s32 *)(D_801C9CB8 + D_801C9CA0[0x43] * 8 + ((s32)(v << 24) >> 22) + 0x24);
}

void func_801AB0AC(void) {
    u16 shift = *(u16 *)((u8 *)D_801C9CA0 + 0x4A);
    u8 *dst = D_801C9CB8 + (shift >> 14);
    register s32 val asm("a0");

    val = *(s16 *)((u8 *)D_801C9CBC + 0x2);
    *(s8 *)(dst + 0x20) = val;
    D_801C9CBC += 4;
}

extern s32 D_801C9CBC;

void func_801AB0EC(void) {
    D_801C9CBC += 4;
}

extern s32 D_801C9CBC;

void func_801AB104(void) {
    D_801C9CBC += 4;
}

extern s32 D_801C9CBC;
extern u8 * D_801C9CAC;
void func_801AB11C(void) {
    s32 a = *(s16 *)(D_801C9CBC + 2);
    s32 b = *(s16 *)(D_801C9CBC + 4);
    *(u8 *)(D_801C9CAC + a + 0x14) = b;
    D_801C9CBC += 6;
}


void func_801AB150(void) {

    register s32 a0 asm("a0");
    u8 *dst = D_801C9CB8 + (*(u16 *)(D_801C9CA0 + 0x4A) >> 14);
    u8 v = *(u8 *)(dst + 0x20) - 1;
    *(u8 *)(dst + 0x20) = v;
    if ((v << 24) != 0) { a0 = *(s16 *)(D_801C9CBC + 2); D_801C9CBC += a0; }
    else D_801C9CBC += 4;
}


void func_801AB1B0(void) {
    register s32 *p asm("a0");
    s16 a;
    u8 *dst;
    u8 v;
    s16 add;

    p = &D_801C9CBC;
    a = *(s16 *)(*p + 2);
    dst = D_801C9CAC + a;
    v = *(u8 *)(dst + 0x14) - 1;
    *(u8 *)(dst + 0x14) = v;
    if ((v << 24) != 0) {
        add = *(s16 *)(*p + 4);
        *p += add;
    } else *p += 6;
}

__asm__(".globl func_801AB210\nfunc_801AB210:\n\t.word 0x3C03801D\n\t.word 0x3C04801D\n\t.word 0x8C829CBC\n\t.word 0x8C659CB8\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC829CBC\n\t.word 0x03E00008\n\t.word 0xA4A30012"); /* 0x24 */

extern u8 *D_801C9CB8;
extern s32 D_801C9CBC;
void func_801AB234(void) {
    u8 *p = D_801C9CB8;
    u32 b = *(u8 *)(p + 0x1B);
    u32 v = *(u16 *)(D_801C9CBC + 2);
    D_801C9CBC += 4;
    *(u16 *)(p + 0x12) = v + b;
}

void func_801AB260(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801C9CBC;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_801AB2BC(void) {
}

void func_801AB2C4(void) {
}

void func_801AB2CC(void) {
    u16 flags = *(u16 *)(D_801C9CA0 + 0x4A);

    if (flags & 0x8000) {
        *(u8 *)(D_801C9CB8 + 0x1B) = *(*(u8 **)((u8 *)D_801C9CA4 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801C9CB8 + 0x1B) = *(u8 *)(D_801C9CBC + 2);
        D_801C9CBC += 2;
    } else {
        *(u8 *)(D_801C9CB8 + 0x1B) = *(u8 *)(D_801C9CAC + 0x48);
    }
    D_801C9CBC += 2;
}

extern s32 D_801C9CBC;

void func_801AB374(void) {
    D_801C9CBC += 2;
}

extern s16 *D_801C9CB4;
void func_801AB38C(void) {
    (*(u8 *)((u8 *)((u8 *)D_801C9CB4) + 0x6)) = (u8) (*(u8 *)((u8 *)((u8 *)D_801C9CBC) + 0x2));
    D_801C9CBC += 4;
}

__asm__(".globl func_801AB3BC\nfunc_801AB3BC:\n\t.word 0x3C03801D\n\t.word 0x3C04801D\n\t.word 0x8C829CBC\n\t.word 0x8C659CB8\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC829CBC\n\t.word 0x03E00008\n\t.word 0xA4A30048"); /* 0x24 */

void func_801AB3E0(void) {
}

__asm__(".globl func_801AB3E8\nfunc_801AB3E8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E029CBC\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8E059CBC\n\t.word 0x8C429CB8\n\t.word 0x84A40004\n\t.word 0x24A30006\n\t.word 0xAC4300B8\n\t.word 0xAC4000BC\n\t.word 0xAC4000C0\n\t.word 0xAC4000C4\n\t.word 0x00042040\n\t.word 0x24840006\n\t.word 0x00A42821\n\t.word 0xAE059CBC\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801AB450\nfunc_801AB450:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E029CBC\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8E049CBC\n\t.word 0x8C459CB8\n\t.word 0x84830004\n\t.word 0x24820006\n\t.word 0xACA200B8\n\t.word 0xACA000BC\n\t.word 0x00031840\n\t.word 0x24630006\n\t.word 0x00832021\n\t.word 0xAE049CBC\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_801AB4B0(void) {
}

void func_801AB4B8(void) {
}

__asm__(".globl func_801AB4C0\nfunc_801AB4C0:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C429CA4\n\t.word 0x8C639CB8\n\t.word 0x8C4200CC\n\t.word 0x9066001B\n\t.word 0x90430010\n\t.word 0x8C440008\n\t.word 0x18600008\n\t.word 0x3C02801D\n\t.L801AB4E8:\n\t.word 0x90850000\n\t.word 0x00000000\n\t.word 0x10A60003\n\t.word 0x2463FFFF\n\t.word 0x1C60FFFB\n\t.word 0x24840018\n\t.L801AB500:\n\t.word 0x3C02801D\n\t.L801AB504:\n\t.word 0x8C429CA0\n\t.word 0x90860003\n\t.word 0x9442004A\n\t.word 0x90850002\n\t.word 0x00021A42\n\t.word 0x24020002\n\t.word 0x10620023\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620024\n\t.word 0x30C20004\n\t.word 0x0806AD74\n\t.word 0x00000000\n\t.L801AB53C:\n\t.word 0x24020003\n\t.word 0x10620015\n\t.word 0x24020004\n\t.word 0x14620021\n\t.word 0x30C20004\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x3C04800F\n\t.word 0x9043001B\n\t.word 0x2484D148\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C42001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400013\n\t.word 0x3C03801D\n\t.word 0x0806AD7B\n\t.word 0x00000000\n\t.L801AB598:\n\t.word 0x30C20002\n\t.word 0x1440000E\n\t.word 0x3C03801D\n\t.word 0x0806AD7B\n\t.word 0x00000000\n\t.L801AB5AC:\n\t.word 0x30A20008\n\t.word 0x14400009\n\t.word 0x3C03801D\n\t.word 0x0806AD7B\n\t.word 0x00000000\n\t.L801AB5C0:\n\t.word 0x14400005\n\t.word 0x3C03801D\n\t.word 0x0806AD7B\n\t.word 0x00000000\n\t.L801AB5D0:\n\t.word 0x14400006\n\t.word 0x3C03801D\n\t.L801AB5D8:\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x0806AD7E\n\t.word 0x00461021\n\t.L801AB5EC:\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801AB5F8:\n\t.word 0x03E00008\n\t.word 0xAC629CBC"); /* 0x140 */

__asm__(".globl func_801AB600\nfunc_801AB600:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C429CA0\n\t.word 0x8C639CA4\n\t.word 0x9442004A\n\t.word 0x8C6500C0\n\t.word 0x00022242\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x28820003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10820018\n\t.word 0x3C02801D\n\t.word 0x0806ADAC\n\t.word 0x00000000\n\t.L801AB640:\n\t.word 0x24020003\n\t.word 0x1482001A\n\t.word 0x3C02801D\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400020\n\t.word 0x30620002\n\t.word 0x14400019\n\t.word 0x3C03801D\n\t.word 0x0806ADB8\n\t.word 0x00000000\n\t.L801AB670:\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400017\n\t.word 0x30620002\n\t.word 0x14400016\n\t.word 0x3C03801D\n\t.word 0x0806ADB2\n\t.word 0x00000000\n\t.L801AB694:\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x1082000E\n\t.word 0x3C03801D\n\t.word 0x0806ADB2\n\t.word 0x00000000\n\t.L801AB6B0:\n\t.word 0x8C429CA4\n\t.word 0x00000000\n\t.word 0x904200D0\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.L801AB6C8:\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0806ADBB\n\t.word 0x00441021\n\t.L801AB6DC:\n\t.word 0x3C03801D\n\t.L801AB6E0:\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801AB6EC:\n\t.word 0x03E00008\n\t.word 0xAC629CBC"); /* 0xF4 */

extern s32 D_801C9CBC;
extern s16 * D_801C9CA4;
s32 func_801AB6F4(void) {
    s32 p, delta, q;
    p = D_801C9CBC;
    delta = *(s16 *)(p + 2);
    D_801C9CBC = p + 4;
    q = (s32)((u8 *)D_801C9CA4);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

__asm__(".globl func_801AB724\nfunc_801AB724:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C429CBC\n\t.word 0x8C639CA0\n\t.word 0x94460002\n\t.word 0x94420004\n\t.word 0x9463004A\n\t.word 0x00021400\n\t.word 0x00C23025\n\t.word 0x30628000\n\t.word 0x10400007\n\t.word 0x27BDFFF8\n\t.word 0x3C02801D\n\t.word 0x8C45973C\n\t.word 0x00000000\n\t.word 0x8CA2001C\n\t.word 0x0806ADDD\n\t.word 0x00A22821\n\t.L801AB76C:\n\t.word 0x3C02801A\n\t.word 0x24450000\n\t.L801AB774:\n\t.word 0x30627000\n\t.word 0x00021B03\n\t.word 0x24020001\n\t.word 0x10620005\n\t.word 0x24020002\n\t.word 0x10620008\n\t.word 0x3C02801D\n\t.word 0x0806ADFD\n\t.word 0x00000000\n\t.L801AB798:\n\t.word 0x3C02801D\n\t.word 0x8C439CA4\n\t.word 0x00C51021\n\t.word 0x0806AE01\n\t.word 0xAC6200B8\n\t.L801AB7AC:\n\t.word 0x8C449CA4\n\t.word 0x00C51021\n\t.word 0xAC8200D4\n\t.word 0x3C02801D\n\t.word 0x8C429CBC\n\t.word 0x3C03801D\n\t.word 0x84420006\n\t.word 0x8C639CA0\n\t.word 0x000231C0\n\t.word 0xAC8600DC\n\t.word 0x80620041\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x8C8200D4\n\t.word 0x00003812\n\t.word 0x00471021\n\t.word 0x0806AE01\n\t.word 0xAC8200D8\n\t.L801AB7F4:\n\t.word 0x8C439CA4\n\t.word 0x00C51021\n\t.word 0xAC620074\n\t.word 0xAC620070\n\t.L801AB804:\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAC629CBC\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

extern void func_800C00D8(u8 *, s32);
extern void func_800BFE1C(void *);

void func_801AB824(void) {
    u8 *ptr;
    s32 count, id;
    void *a0;

    a0 = *(void **)(((u8 *)D_801C9CA4) + 0xCC);
    ptr = *(u8 **)((u8 *)a0 + 8);
    count = *(s8 *)((u8 *)a0 + 0x10);
    if (*(u16 *)(D_801C9CA0 + 0x4A) >> 12 == 8) {
        func_800C00D8(ptr, count);
    } else {
        id = *(u8 *)(D_801C9CB8 + 0x1B);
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
    D_801C9CBC += 2;
}

__asm__(".globl func_801AB8C8\nfunc_801AB8C8:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8C429CA4\n\t.word 0x8E039CAC\n\t.word 0xAFBF0014\n\t.word 0x8C4400CC\n\t.word 0x9063003A\n\t.word 0x80820010\n\t.word 0x8C850008\n\t.word 0x0062102A\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x00032040\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x0C02FF87\n\t.word 0x00A42021\n\t.word 0x8E039CAC\n\t.word 0x00000000\n\t.word 0x9062003A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA062003A\n\t.L801AB92C:\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC629CBC\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801AB954\nfunc_801AB954:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431821\n\t.word 0x00003021\n\t.word 0x3C02801D\n\t.word 0x00042040\n\t.word 0x8C429CAC\n\t.word 0x2484004E\n\t.word 0x18A0000F\n\t.word 0x00442021\n\t.L801AB990:\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.L801AB9B4:\n\t.word 0x24840002\n\t.word 0x24C60001\n\t.word 0x00C5102A\n\t.word 0x1440FFF3\n\t.word 0x2463009C\n\t.L801AB9C8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801B243C:\n\t.word .L801ABAE8\n\t.word .L801ABAD8\n\t.word .L801ABA7C\n\t.word .L801ABA70\n\t.word .L801ABA44\n\t.section .text\n\t.globl func_801AB9D0\n\tfunc_801AB9D0:\n\t.word 0x3C02801D\n\t.word 0x8C429CA4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L801ABA00:\n\t.word 0x3C02801D\n\t.word 0x8C429CBC\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801B\n\t.word 0x2442243C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801ABA44:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L801ABA50:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806AEDA\n\t.word 0x3C03801D\n\t.L801ABA70:\n\t.word 0x00002021\n\t.word 0x0806AED7\n\t.word 0x24050007\n\t.L801ABA7C:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x0806AEA5\n\t.word 0x24050003\n\t.L801ABA90:\n\t.word 0x24050004\n\t.L801ABA94:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L801ABAB8:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806AEDA\n\t.word 0x3C03801D\n\t.L801ABAD8:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x0806AED7\n\t.word 0x24050004\n\t.L801ABAE8:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x0806AEC0\n\t.word 0x24050003\n\t.L801ABAF8:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L801ABB00:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L801ABB24:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806AEDA\n\t.word 0x3C03801D\n\t.L801ABB44:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L801ABB4C:\n\t.word 0x00002021\n\t.word 0x0806AED7\n\t.word 0x24050003\n\t.L801ABB58:\n\t.word 0x24050004\n\t.L801ABB5C:\n\t.word 0x0C06AE55\n\t.word 0x00000000\n\t.L801ABB64:\n\t.word 0x3C03801D\n\t.L801ABB68:\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC629CBC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x200 + table */

void func_801ABB84(void) {
}

__asm__(".globl func_801ABB8C\nfunc_801ABB8C:\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801B\n\t.word 0x24422454\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x0806AF71\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C509738\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x0806AF71\n\t.word 0x3C03801D\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x24060080\n\t.word 0x8C429CBC\n\t.word 0x8C709738\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C03801D\n\t.word 0x8C649CAC\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x0806AF70\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C12801D\n\t.L801ABC5C:\n\t.word 0x8E439CAC\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L801ABC80:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C03801D\n\t.word 0x0806AF71\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x0806AF70\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x0806AF71\n\t.word 0x3C03801D\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x0806AF71\n\t.word 0x3C03801D\n\t.L801ABD3C:\n\t.word 0x3C02801D\n\t.word 0x8C429CB4\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C449CB8\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C02801D\n\t.word 0x9483008E\n\t.word 0x8C449CBC\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L801ABDC0:\n\t.word 0x3C03801D\n\t.L801ABDC4:\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC629CBC\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

void func_801ABDF0(void) {
    s32 p2, w;
    u8 *p1 = D_801C9CB8;
    p2 = D_801C9CBC;
    {
        s32 t = *(s16 *)(p2 + 2);
        p2 += 6;
        *(s32 *)(p1 + (t << 2) + 0xB8) = p2;
    }
    w = (*(s16 *)(D_801C9CBC + 4) << 1) + 6;
    D_801C9CBC += w;
}

__asm__(".globl func_801ABE38\nfunc_801ABE38:\n\t.word 0x3C02801D\n\t.word 0x8C429CBC\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400007\n\t.word 0x3C02801D\n\t.word 0x8C439CB4\n\t.word 0x30847FFF\n\t.word 0x94620008\n\t.word 0x00042027\n\t.word 0x0806AFA1\n\t.word 0x00441024\n\t.L801ABE70:\n\t.word 0x8C439CB4\n\t.word 0x00000000\n\t.word 0x94620008\n\t.word 0x30847FFF\n\t.word 0x00441025\n\t.L801ABE84:\n\t.word 0xA4620008\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC629CBC"); /* 0x68 */

void func_801ABEA0(void) {
    extern u16 D_800F02C0[];
    u8 *p;
    u16 a, b, c;
    p = D_801C9CB8;
    D_801C9CBC += 2;
    a = *(u16 *)(p + 0x94);
    D_800F02C0[0] = a;
    b = *(u16 *)(p + 0x96);
    c = *(u16 *)(p + 0x98);
    D_800F02C0[1] = b;
    D_800F02C0[2] = c;
}

__asm__(".globl func_801ABEDC\nfunc_801ABEDC:\n\t.word 0x3C04801D\n\t.word 0x9082AB84\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x8C639CA0\n\t.word 0x944200C8\n\t.word 0x0806B025\n\t.word 0xA462003E\n\t.L801ABF0C:\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA082AB84\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C02801D\n\t.word 0x30637FFF\n\t.word 0x8C429CA4\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C02801D\n\t.word 0x30C6001F\n\t.word 0x0806B010\n\t.word 0x24C6016B\n\t.L801ABF58:\n\t.word 0x3C02801D\n\t.word 0x8C429CBC\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C02801D\n\t.word 0x8C429CA4\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x0806B004\n\t.word 0x3C02801D\n\t.L801ABF90:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C02801D\n\t.word 0x3063007F\n\t.word 0x24429738\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x0806B003\n\t.word 0x00A72821\n\t.L801ABFBC:\n\t.word 0x24429738\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801B\n\t.word 0x24422488\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L801AC00C:\n\t.word 0x3C02801D\n\t.L801AC010:\n\t.word 0x8C449CA4\n\t.word 0x3C03801D\n\t.word 0x908200A2\n\t.word 0x24639738\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C02801D\n\t.L801AC040:\n\t.word 0x3C07801B\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C429CA4\n\t.word 0x24E7C0A4\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x0806B024\n\t.word 0x24420004\n\t.L801AC084:\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L801AC090:\n\t.word 0xAC629CBC\n\t.L801AC094:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern u8 D_801CAB84;

void func_801AC0A4(void) {
    D_801CAB84 = 0;
}

void func_801AC0B0(void) {
    (*(u8 *)((u8 *)((u8 *)D_801C9CA4) + 0xA2)) = (u8) (*(u8 *)((u8 *)((u8 *)D_801C9CBC) + 0x2));
    D_801C9CBC += 4;
}

__asm__(".globl func_801AC0E0\nfunc_801AC0E0:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801D\n\t.word 0x9043AB85\n\t.word 0x2445AB85\n\t.word 0x14600008\n\t.word 0xAFBF0010\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x8C639CA0\n\t.word 0x944200C8\n\t.word 0x0806B050\n\t.word 0xA462003E\n\t.L801AC114:\n\t.word 0x3C02801D\n\t.word 0x8C429CA4\n\t.word 0x00000000\n\t.word 0x8C4400B8\n\t.word 0x0C02CBFE\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC629CBC\n\t.L801AC140:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern u8 D_801CAB85;

void func_801AC150(void) {
    if (D_801CAB84 == 0) {
        if (D_801CAB85 != 0) {
            D_801C9CBC += 2;
            return;
        }
    }
    *(u16 *)(D_801C9CA0 + 0x3E) = *(u16 *)(D_801C9CB8 + 0xC8);
}


__asm__(".globl func_801AC1B0\nfunc_801AC1B0:\n\t.word 0x3C05801D\n\t.word 0x8CA39CA0\n\t.word 0x00000000\n\t.word 0x9464004A\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400002\n\t.word 0x2402FFFF\n\t.word 0xA0620045\n\t.L801AC1D4:\n\t.word 0x30824000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA29CA0\n\t.word 0x00000000\n\t.word 0xA0400045\n\t.L801AC1EC:\n\t.word 0x8CA29CA0\n\t.word 0x3C03801D\n\t.word 0x90440044\n\t.word 0x24639CC8\n\t.word 0x00831821\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x34420080\n\t.word 0xA0620000\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC629CBC"); /* 0x78 */

extern u16 D_800EF724;
extern s32 D_801C9CBC;

void func_801AC228(void) {
    D_800EF724 |= 0x8000;
    D_801C9CBC += 2;
}

__asm__(".globl func_801AC24C\nfunc_801AC24C:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x3C06801D\n\t.word 0x8C429CB8\n\t.word 0x8C659CAC\n\t.word 0x9044001B\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x00041880\n\t.word 0x00651821\n\t.word 0x00042040\n\t.word 0x00852021\n\t.word 0x9442004A\n\t.word 0x24050001\n\t.word 0x00023B02\n\t.word 0x8CC29CBC\n\t.word 0x8C660060\n\t.word 0x84430002\n\t.word 0x8482004E\n\t.word 0x10E50010\n\t.word 0x00431024\n\t.word 0x28E20002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10E00008\n\t.word 0x00000000\n\t.word 0x0806B0BE\n\t.word 0x3C03801D\n\t.L801AC2BC:\n\t.word 0x24020008\n\t.word 0x10E20008\n\t.word 0x00000000\n\t.word 0x0806B0BE\n\t.word 0x3C03801D\n\t.L801AC2D0:\n\t.word 0x94C20000\n\t.word 0x0806B0BC\n\t.word 0x00431025\n\t.L801AC2DC:\n\t.word 0x14400005\n\t.word 0x00000000\n\t.L801AC2E4:\n\t.word 0x94C20000\n\t.word 0x00031827\n\t.word 0x00431024\n\t.L801AC2F0:\n\t.word 0xA4C20000\n\t.L801AC2F4:\n\t.word 0x3C03801D\n\t.L801AC2F8:\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC629CBC"); /* 0xC0 */

__asm__(".globl func_801AC30C\nfunc_801AC30C:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C429CBC\n\t.word 0x8C639CB8\n\t.word 0x8C849CAC\n\t.word 0x84450002\n\t.word 0x3C02801D\n\t.word 0x9063001B\n\t.word 0x8C429CA0\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C03801D\n\t.word 0x0806B0E5\n\t.word 0x00000000\n\t.L801AC36C:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.L801AC380:\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806B0E8\n\t.word 0x00451021\n\t.L801AC394:\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L801AC3A0:\n\t.word 0x03E00008\n\t.word 0xAC629CBC"); /* 0x9C */

__asm__(".globl func_801AC3A8\nfunc_801AC3A8:\n\t.word 0x3C03800F\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x2463F738\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1040000A\n\t.word 0x24040004\n\t.word 0x2405FDFF\n\t.L801AC3D0:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x00451024\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x0806B103\n\t.word 0x3C03801D\n\t.L801AC3F0:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x34420200\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x3C03801D\n\t.L801AC40C:\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC629CBC"); /* 0x78 */

__asm__(".globl func_801AC420\nfunc_801AC420:\n\t.word 0x3C02801D\n\t.word 0x3C06801D\n\t.word 0x8C459CB8\n\t.word 0x3C02801D\n\t.word 0x8CC49CBC\n\t.word 0x8C429CA0\n\t.word 0x84830002\n\t.word 0x9442004A\n\t.word 0x00A32821\n\t.word 0x00021242\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x00000000\n\t.word 0x84820004\n\t.word 0x0806B11B\n\t.word 0xA4A20000\n\t.L801AC460:\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0xA0A20000\n\t.L801AC46C:\n\t.word 0x8CC29CBC\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xACC29CBC"); /* 0x60 */

extern s32 D_801C9CBC;

void func_801AC480(void) {
    D_801C9CBC += 4;
}

extern s32 D_801C9CBC;

void func_801AC498(void) {
    D_801C9CBC += 6;
}

__asm__(".globl func_801AC4B0\nfunc_801AC4B0:\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x30647000\n\t.word 0x00042283\n\t.word 0x00441021\n\t.word 0x84440052\n\t.word 0x3C02801D\n\t.word 0x8C429CBC\n\t.word 0x30638000\n\t.word 0x84420002\n\t.word 0x10600003\n\t.word 0x00000000\n\t.word 0x0806B13F\n\t.word 0x0044102A\n\t.L801AC4F8:\n\t.word 0x0082102A\n\t.L801AC4FC:\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x0806B14D\n\t.word 0xAC629CBC\n\t.L801AC518:\n\t.word 0x3C02801D\n\t.word 0x8C439CBC\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0xAC439CBC\n\t.L801AC534:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801AC53C\nfunc_801AC53C:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C429CBC\n\t.word 0x8C639CAC\n\t.word 0x84460002\n\t.word 0x94650038\n\t.word 0x00000000\n\t.word 0x00C52023\n\t.word 0x1880000E\n\t.word 0x3C02801D\n\t.word 0x8C429CA4\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.word 0x00051200\n\t.word 0x00621821\n\t.L801AC578:\n\t.word 0xAC600000\n\t.word 0x2484FFFF\n\t.word 0x1C80FFFD\n\t.word 0x24630100\n\t.word 0x3C02801D\n\t.word 0x8C429CAC\n\t.word 0x00000000\n\t.word 0xA4460038\n\t.L801AC598:\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC629CBC"); /* 0x74 */

__asm__(".globl func_801AC5B0\nfunc_801AC5B0:\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021B02\n\t.word 0x24020002\n\t.word 0x10620012\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620016\n\t.word 0x3C03801D\n\t.word 0x0806B19C\n\t.word 0x3C04801D\n\t.L801AC5F4:\n\t.word 0x24020003\n\t.word 0x1462001C\n\t.word 0x3C03801D\n\t.word 0x0C03415B\n\t.word 0x00002021\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806B1AB\n\t.word 0xAC629CBC\n\t.L801AC620:\n\t.word 0x3C10801D\n\t.word 0x8E029CBC\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E3F9\n\t.word 0x00000000\n\t.word 0x0806B196\n\t.word 0x00000000\n\t.L801AC640:\n\t.word 0x3C10801D\n\t.word 0x8E029CBC\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E412\n\t.word 0x00000000\n\t.L801AC658:\n\t.word 0x8E029CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806B1AB\n\t.word 0xAE029CBC\n\t.L801AC66C:\n\t.word 0x3C04801D\n\t.L801AC670:\n\t.word 0x8C829CBC\n\t.word 0x8C639CA4\n\t.word 0x90420002\n\t.word 0x8C6300C0\n\t.word 0x24420001\n\t.word 0xA062000B\n\t.word 0x8C829CBC\n\t.word 0x00000000\n\t.word 0x90420004\n\t.word 0x00000000\n\t.word 0xA0620009\n\t.word 0x8C829CBC\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC829CBC\n\t.L801AC6AC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801AC6C0\nfunc_801AC6C0:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C429CBC\n\t.word 0x8C639CB8\n\t.word 0x8C849CAC\n\t.word 0x84450002\n\t.word 0x3C02801D\n\t.word 0x9063001B\n\t.word 0x8C429CA0\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8C62007C\n\t.word 0x00052827\n\t.word 0x0806B1C8\n\t.word 0x00451024\n\t.L801AC714:\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0x00451025\n\t.L801AC720:\n\t.word 0xAC62007C\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC629CBC"); /* 0x7C */

void func_801AC73C(void) {
}

void func_801AC744(void) {
}

void func_801AC74C(void) {
}

__asm__(".globl func_801AC754\nfunc_801AC754:\n\t.word 0x3C0E801D\n\t.word 0x8DCE9CA0\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D801D\n\t.word 0x8DAD9CBC\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801B\n\t.word 0x2463C79C\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x801AC7B4\n\t.word 0x801AC7C4\n\t.word 0x801AC7D8\n\t.word 0x801AC7F4\n\t.word 0x801AC810\n\t.word 0x801AC840\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x0806B215\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x0806B215\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806B215\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806B215\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L801AC81C:\n\t.word 0x3C04801D\n\t.word 0x8C849CB8\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x0806B215\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x0806B207\n\t.word 0x00000000\n\t.L801AC854:\n\t.word 0x3C01801D\n\t.word 0xAC2D9CBC\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801AC864\nfunc_801AC864:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C469CB8\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x8C639CBC\n\t.word 0x94C5004A\n\t.word 0x9442004A\n\t.word 0x84640002\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400022\n\t.word 0x3C02801B\n\t.word 0x24422474\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440002A\n\t.word 0x3C03801D\n\t.word 0x0806B253\n\t.word 0x3C03801D\n\t.word 0x00A41024\n\t.word 0x1440001E\n\t.word 0x3C03801D\n\t.word 0x0806B25A\n\t.word 0x3C03801D\n\t.word 0x00A41024\n\t.word 0x14400016\n\t.word 0x3C03801D\n\t.word 0x0806B24B\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440000C\n\t.word 0x3C03801D\n\t.word 0x0806B250\n\t.word 0x00000000\n\t.word 0x00042027\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x00A42824\n\t.word 0x0806B259\n\t.word 0xA445004A\n\t.L801AC920:\n\t.word 0x00A42825\n\t.word 0x0806B259\n\t.word 0xA4C5004A\n\t.L801AC92C:\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806B25D\n\t.word 0x00451021\n\t.L801AC940:\n\t.word 0x8C629CBC\n\t.word 0x0806B25D\n\t.word 0x24420006\n\t.L801AC94C:\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x8C639CA0\n\t.word 0x944200C8\n\t.word 0x0806B25E\n\t.word 0xA462003E\n\t.L801AC964:\n\t.word 0x3C03801D\n\t.L801AC968:\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801AC974:\n\t.word 0xAC629CBC\n\t.L801AC978:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

__asm__(".globl func_801AC980\nfunc_801AC980:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E029CBC\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E039CBC\n\t.word 0x00000000\n\t.word 0x94630004\n\t.word 0x00000000\n\t.word 0x30653FFF\n\t.word 0x3C03801D\n\t.word 0x8C639CA0\n\t.word 0x9444004A\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400005\n\t.word 0x00A42824\n\t.word 0x14A00006\n\t.word 0x3C03801D\n\t.word 0x0806B282\n\t.word 0x3C03801D\n\t.L801AC9E4:\n\t.word 0x14A00008\n\t.word 0x3C03801D\n\t.word 0x3C03801D\n\t.L801AC9F0:\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x8C639CA0\n\t.word 0x944200C8\n\t.word 0x0806B286\n\t.word 0xA462003E\n\t.L801ACA08:\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC629CBC\n\t.L801ACA18:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

extern s32 D_801C9CBC;

void func_801ACA2C(void) {
    D_801C9CBC += 4;
}

__asm__(".globl func_801ACA44\nfunc_801ACA44:\n\t.word 0x3C06801D\n\t.word 0x3C02801D\n\t.word 0x8CC49CBC\n\t.word 0x8C459CB8\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801D\n\t.word 0x8C439CA0\n\t.word 0x94A200C8\n\t.word 0x0806B2A4\n\t.word 0xA462003E\n\t.L801ACA8C:\n\t.word 0xACC29CBC\n\t.L801ACA90:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801ACA98\nfunc_801ACA98:\n\t.word 0x3C06801D\n\t.word 0x3C02801D\n\t.word 0x8CC49CBC\n\t.word 0x8C459CB8\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801D\n\t.word 0x8C439CA0\n\t.word 0x94A200C8\n\t.word 0x0806B2B9\n\t.word 0xA462003E\n\t.L801ACAE0:\n\t.word 0xACC29CBC\n\t.L801ACAE4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801ACAEC\nfunc_801ACAEC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8E229CBC\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x84440004\n\t.word 0x84500002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x00501021\n\t.word 0x8C649CB8\n\t.word 0x8442008C\n\t.word 0x00901821\n\t.word 0x8463008C\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x14600005\n\t.word 0x3C02801D\n\t.word 0x8C439CA0\n\t.word 0x948200C8\n\t.word 0x0806B2D7\n\t.word 0xA462003E\n\t.L801ACB4C:\n\t.word 0x8E229CBC\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE229CBC\n\t.L801ACB5C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801ACB74\nfunc_801ACB74:\n\t.word 0x3C02801D\n\t.word 0x3C06801D\n\t.word 0x8CC49CBC\n\t.word 0x8C429CB8\n\t.word 0x84830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x8443008C\n\t.word 0x84820004\n\t.word 0x84850006\n\t.word 0x0062102A\n\t.word 0x14400008\n\t.word 0x00A3102A\n\t.word 0x14400007\n\t.word 0x3C03801D\n\t.word 0x84830008\n\t.word 0x00000000\n\t.word 0x00831021\n\t.word 0x0806B2F6\n\t.word 0xACC29CBC\n\t.L801ACBC4:\n\t.word 0x3C03801D\n\t.L801ACBC8:\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAC629CBC\n\t.L801ACBD8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_801ACBE0\nfunc_801ACBE0:\n\t.word 0x3C06801D\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x8CC39CBC\n\t.word 0x9442004A\n\t.word 0x84650002\n\t.word 0x30428000\n\t.word 0x10400007\n\t.word 0x3C02801D\n\t.word 0x8C439CB8\n\t.word 0x00000000\n\t.word 0x9462004C\n\t.word 0x00052827\n\t.word 0x00451024\n\t.word 0xA462004C\n\t.L801ACC1C:\n\t.word 0x3C02801D\n\t.word 0x8C449CB8\n\t.word 0x8CC29CBC\n\t.word 0x9483004C\n\t.word 0x24420004\n\t.word 0xACC29CBC\n\t.word 0x00651825\n\t.word 0x03E00008\n\t.word 0xA483004C"); /* 0x60 */

void func_801ACC40(void) {
}

extern s32 D_801C9CBC;

void func_801ACC48(void) {
    D_801C9CBC += 2;
}

__asm__(".globl func_801ACC60\nfunc_801ACC60:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E029CBC\n\t.word 0x8C839CB8\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8C829CB8\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246326C0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E029CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE029CBC\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801ACCD4\nfunc_801ACCD4:\n\t.word 0x27BDFFE8\n\t.word 0x00002021\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x24030005\n\t.word 0xAFBF0010\n\t.word 0x24420050\n\t.L801ACCF0:\n\t.word 0xAC440000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x3C03801B\n\t.word 0x90440018\n\t.word 0x246326C0\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D8D\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC629CBC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_801ACD54\nfunc_801ACD54:\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801B\n\t.word 0x24422A20\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C02801D\n\t.word 0x9070FFF6\n\t.word 0x8C449C9C\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801B\n\t.word 0x24422A30\n\t.word 0x0202A821\n\t.word 0x3C02801D\n\t.word 0x8C469CBC\n\t.word 0x3C02801D\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C429CB8\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L801ACE30:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801ACE44:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x0806B39E\n\t.word 0xAC620000\n\t.L801ACE70:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L801ACE78:\n\t.word 0x26B50002\n\t.L801ACE7C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x0806B444\n\t.word 0x3C02801D\n\t.L801ACE98:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x0806B3AF\n\t.word 0x02C28007\n\t.L801ACEB0:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L801ACEBC:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801ACECC:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x0806B3BB\n\t.word 0xAC700000\n\t.L801ACEE8:\n\t.word 0xA4700000\n\t.L801ACEEC:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x0806B443\n\t.word 0x26B50002\n\t.L801ACF08:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L801ACF1C:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806B3D9\n\t.word 0xAC820000\n\t.L801ACF54:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L801ACF64:\n\t.word 0x26B50002\n\t.L801ACF68:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x0806B444\n\t.word 0x3C02801D\n\t.L801ACF84:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L801ACF90:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x0806B3F8\n\t.word 0xAE420000\n\t.L801ACFD0:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801ACFE0:\n\t.word 0x26B50002\n\t.L801ACFE4:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x0806B444\n\t.word 0x3C02801D\n\t.L801AD000:\n\t.word 0x84C40002\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x0806B408\n\t.word 0x02D08007\n\t.L801AD01C:\n\t.word 0x02D08004\n\t.L801AD020:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AD030:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x0806B41A\n\t.word 0xAC620000\n\t.L801AD058:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L801AD068:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L801AD07C:\n\t.word 0x0806B443\n\t.word 0x26B50002\n\t.L801AD084:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L801AD08C:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L801AD0B8:\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806B43D\n\t.word 0xAE420000\n\t.L801AD0E4:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801AD0F4:\n\t.word 0x26B50004\n\t.L801AD0F8:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L801AD10C:\n\t.word 0x3C02801D\n\t.L801AD110:\n\t.word 0x8C439C9C\n\t.word 0x3C02801D\n\t.word 0xAC559CBC\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246326C0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D8D\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801AD164:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C06B9A4\n\t.word 0x00000000\n\t.L801AD174:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

__asm__(".globl func_801AD1A8\nfunc_801AD1A8:\n\t.word 0x27BDFFE8\n\t.word 0x3C08801D\n\t.word 0x3C03801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8D069CB8\n\t.word 0x24057654\n\t.word 0xAFBF0014\n\t.word 0x90C2001B\n\t.word 0x8C639CAC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8E039CBC\n\t.word 0x8C420060\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x10850006\n\t.word 0x2447001C\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xACC2005C\n\t.L801AD204:\n\t.word 0x8E029CBC\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x10850007\n\t.word 0x00000000\n\t.word 0x84E20002\n\t.word 0x8D039CB8\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xAC620060\n\t.word 0x8E029CBC\n\t.L801AD234:\n\t.word 0x00000000\n\t.word 0x84440006\n\t.word 0x00000000\n\t.word 0x10850006\n\t.word 0x00000000\n\t.word 0x84E20004\n\t.word 0x8D039CB8\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xAC620064\n\t.L801AD25C:\n\t.word 0x8D039CB8\n\t.word 0x24020001\n\t.word 0xA0620018\n\t.word 0x3C02801B\n\t.word 0x8C4226C4\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E029CBC\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE029CBC\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_801AD2A0\nfunc_801AD2A0:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801D\n\t.word 0x8C449CB8\n\t.word 0x3C03801D\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x8C639CAC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C430060\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x2463000C\n\t.word 0x00021400\n\t.word 0xAC820050\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820054\n\t.word 0x84620004\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x0C068D8D\n\t.word 0xAC820058\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC629CBC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_801AD320\nfunc_801AD320:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C449CB8\n\t.word 0x8C639CAC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x24630084\n\t.word 0x000210C0\n\t.word 0x00621821\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x84620004\n\t.word 0x3C03801B\n\t.word 0x00021400\n\t.word 0xAC820064\n\t.word 0x90820018\n\t.word 0x246326C0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D8D\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC629CBC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

void func_801AD3C0(void) {
    extern void func_801AE690(void);
    extern u8 *D_801C9CB8;
    extern s32 D_801C9CBC;
    s32 *p = (s32 *)(D_801C9CB8 + 0x68);
    s32 i;
    for (i = 8; i >= 0; i--) { *p = 0; p++; }
    func_801AE690();
    D_801C9CBC += 2;
}


__asm__(".globl func_801AD410\nfunc_801AD410:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E029CBC\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8E079CBC\n\t.word 0x8C669CB8\n\t.word 0x8C45005C\n\t.word 0x8CC3005C\n\t.word 0x84E40004\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AD45C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AD474:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30074\n\t.word 0x8C450060\n\t.word 0x8CC30060\n\t.word 0x00000000\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AD4A0:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AD4B8:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30078\n\t.word 0x8C430064\n\t.word 0x8CC20064\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AD4E4:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AD4FC:\n\t.word 0x00002012\n\t.word 0x24E70006\n\t.word 0xAE079CBC\n\t.word 0xACC4007C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801AD520\nfunc_801AD520:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E029CB8\n\t.word 0xAFBF0014\n\t.word 0x94440014\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C08801D\n\t.word 0x8D079CBC\n\t.word 0x8E069CB8\n\t.word 0x8C45005C\n\t.word 0x8CC3005C\n\t.word 0x84E40002\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AD56C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AD584:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30074\n\t.word 0x8C450060\n\t.word 0x8CC30060\n\t.word 0x00000000\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AD5B0:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AD5C8:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30078\n\t.word 0x8C430064\n\t.word 0x8CC20064\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AD5F4:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AD60C:\n\t.word 0x00002012\n\t.word 0x24E70004\n\t.word 0xAD079CBC\n\t.word 0xACC4007C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801AD630\nfunc_801AD630:\n\t.word 0x3C02801D\n\t.word 0x8C459CB8\n\t.word 0x3C03801D\n\t.word 0x90A2001B\n\t.word 0x8C639CAC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440060\n\t.word 0x3C03801D\n\t.word 0x94820000\n\t.word 0x8C669CA0\n\t.word 0x34421000\n\t.word 0xA4820000\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x00021242\n\t.word 0x3043000F\n\t.word 0x10600009\n\t.word 0x24020001\n\t.word 0x14620016\n\t.word 0x3C03801D\n\t.word 0x8CA2008C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x94A20090\n\t.word 0x0806B5B6\n\t.word 0xA4820010\n\t.L801AD69C:\n\t.word 0x8CA20094\n\t.word 0x24A30094\n\t.word 0xAC82001C\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0xA4820024\n\t.L801AD6D4:\n\t.word 0x3C03801D\n\t.L801AD6D8:\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC629CBC"); /* 0xBC */

__asm__(".globl func_801AD6EC\nfunc_801AD6EC:\n\t.word 0x3C05801D\n\t.word 0x3C02801D\n\t.word 0x8C429CBC\n\t.word 0x8CA39CB8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x24630050\n\t.word 0x00041080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x18800016\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x28820006\n\t.word 0x10400011\n\t.word 0x28820003\n\t.word 0x1440000D\n\t.word 0x3C03801B\n\t.word 0x8CA29CB8\n\t.word 0x00000000\n\t.word 0x90420018\n\t.word 0x246326C0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806B5DE\n\t.word 0x3C03801D\n\t.L801AD76C:\n\t.word 0x0C068D8D\n\t.word 0x00000000\n\t.L801AD774:\n\t.word 0x3C03801D\n\t.L801AD778:\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC629CBC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA8 */

__asm__(".globl func_801AD794\nfunc_801AD794:\n\t.word 0x3C05801D\n\t.word 0x3C02801D\n\t.word 0x8C429CBC\n\t.word 0x8CA39CB8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x24630050\n\t.word 0x00041080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x04810016\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x28820006\n\t.word 0x10400011\n\t.word 0x28820003\n\t.word 0x1440000D\n\t.word 0x3C03801B\n\t.word 0x8CA29CB8\n\t.word 0x00000000\n\t.word 0x90420018\n\t.word 0x246326C0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806B608\n\t.word 0x3C03801D\n\t.L801AD814:\n\t.word 0x0C068D8D\n\t.word 0x00000000\n\t.L801AD81C:\n\t.word 0x3C03801D\n\t.L801AD820:\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC629CBC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA8 */

__asm__(".globl func_801AD83C\nfunc_801AD83C:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E029CBC\n\t.word 0x8C839CB8\n\t.word 0xAFBF0014\n\t.word 0x84420002\n\t.word 0x24630050\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x8C829CB8\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246326C0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D8D\n\t.word 0x00000000\n\t.word 0x8E029CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE029CBC\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801AD8D0(void) {
}

__asm__(".globl func_801AD8D8\nfunc_801AD8D8:\n\t.word 0x27BDFFE8\n\t.word 0x3C05801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E029CBC\n\t.word 0x8CA39CB8\n\t.word 0xAFBF0014\n\t.word 0x94440002\n\t.word 0x24020007\n\t.word 0xA0620018\n\t.word 0x8CA29CB8\n\t.word 0xA46400B0\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246326C0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E029CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE029CBC\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801AD950(void) {
}

void func_801AD958(void) {
}

void func_801AD960(void) {
    typedef struct { u8 p0[24]; u8 flag; u8 p1[92-25]; s32 s0,s1,s2; u8 p2[148-104]; s16 a,b2,c; } S;
    S *p = D_801C9CB8;
    p->flag = 0;
    p->s0 = p->a << 16;
    p->s1 = p->b2 << 16;
    p->s2 = p->c << 16;
    D_801C9CBC += 0x2;
}

__asm__(".globl func_801AD9A8\nfunc_801AD9A8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8E229CBC\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E239CBC\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x0C068477\n\t.word 0x00408021\n\t.word 0x3C05801D\n\t.word 0x8CA49CB8\n\t.word 0x92030018\n\t.word 0x00000000\n\t.word 0xA0830018\n\t.word 0x8E08005C\n\t.word 0x8C43005C\n\t.word 0x8E060060\n\t.word 0x8E070064\n\t.word 0x8CA59CB8\n\t.word 0x00681823\n\t.word 0x000327C2\n\t.word 0x00641821\n\t.word 0x00031843\n\t.word 0x8E249CBC\n\t.word 0x00681821\n\t.word 0xACA3005C\n\t.word 0x8C430060\n\t.word 0x24840006\n\t.word 0x00661823\n\t.word 0xAE249CBC\n\t.word 0x000327C2\n\t.word 0x00641821\n\t.word 0x00031843\n\t.word 0x00661821\n\t.word 0xACA30060\n\t.word 0x8C420064\n\t.word 0x90A80018\n\t.word 0x00471023\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x00471021\n\t.word 0x3C03801B\n\t.word 0x246326C0\n\t.word 0xACA20064\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_801ADAA0\nfunc_801ADAA0:\n\t.word 0x3C02801D\n\t.word 0x8C429CBC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C639CA0\n\t.word 0x00000000\n\t.word 0x9463004A\n\t.word 0x00000000\n\t.word 0x2464FF9F\n\t.word 0x14800006\n\t.word 0x00401821\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x24650050\n\t.word 0x0806B6C0\n\t.word 0x24430050\n\t.L801ADAF0:\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x24650068\n\t.word 0x24430068\n\t.L801ADB00:\n\t.word 0x24070001\n\t.word 0x3C02801D\n\t.word 0x8C429CBC\n\t.word 0x00003021\n\t.word 0x84440002\n\t.L801ADB14:\n\t.word 0x00000000\n\t.word 0x00871024\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.L801ADB30:\n\t.word 0x00073840\n\t.word 0x24630004\n\t.word 0x24C60001\n\t.word 0x28C20006\n\t.word 0x1440FFF4\n\t.word 0x24A50004\n\t.word 0x0C068D8D\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x3C03801B\n\t.word 0x90440018\n\t.word 0x246326C0\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC629CBC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xFC */

__asm__(".globl func_801ADB9C\nfunc_801ADB9C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E029CBC\n\t.word 0xAFBF0014\n\t.word 0x84440004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x2444008C\n\t.word 0x24060001\n\t.word 0x00004021\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x8E039CBC\n\t.word 0x24450050\n\t.word 0x84670002\n\t.L801ADBDC:\n\t.word 0x00001821\n\t.L801ADBE0:\n\t.word 0x00E61024\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xACA20000\n\t.L801ADBFC:\n\t.word 0x00063040\n\t.word 0x24A50004\n\t.word 0x24630001\n\t.word 0x28620003\n\t.word 0x1440FFF4\n\t.word 0x24840002\n\t.word 0x25080001\n\t.word 0x29020002\n\t.word 0x1440FFEF\n\t.word 0x24840002\n\t.word 0x0C068D8D\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x3C03801B\n\t.word 0x90470018\n\t.word 0x246326C0\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC629CBC\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

void func_801ADC80(void) {
}

void func_801ADC88(void) {
}

__asm__(".globl func_801ADC90\nfunc_801ADC90:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801D\n\t.word 0xAFB3001C\n\t.word 0x3C13801D\n\t.word 0x8EA29CB8\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C02801D\n\t.word 0x8C439CAC\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E629CBC\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C02801D\n\t.word 0x8E629CBC\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C14801D\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801ADD50:\n\t.word 0x00033C03\n\t.word 0x8E829C9C\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA39CB8\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L801ADD98:\n\t.word 0x8E839C9C\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA49CB8\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E629CBC\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE629CBC\n\t.word 0x00071400\n\t.word 0x0806B784\n\t.word 0xAC820060\n\t.L801ADDD0:\n\t.word 0x8C439C9C\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA49CB8\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E629CBC\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE629CBC\n\t.word 0xAC830064\n\t.L801ADE10:\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246326C0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801ADE64\nfunc_801ADE64:\n\t.word 0x3C03801D\n\t.word 0x3C04801D\n\t.word 0x8C829CAC\n\t.word 0x8C639CBC\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L801ADEB4:\n\t.word 0x8E839CAC\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C06887E\n\t.word 0x24E70040\n\t.word 0x3C02801D\n\t.word 0x8C449C9C\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E829CAC\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L801ADF1C:\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C02801D\n\t.word 0x8C429CAC\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801ADF5C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801ADF74:\n\t.word 0x00008812\n\t.word 0x3C02801D\n\t.word 0x8C439CB8\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L801ADF8C:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801ADFA4:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801ADFBC:\n\t.word 0x00009812\n\t.word 0x3C02801D\n\t.word 0x8C439CB8\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L801ADFD4:\n\t.word 0x10400011\n\t.word 0x3C02801D\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801ADFEC:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AE004:\n\t.word 0x00009012\n\t.word 0x3C02801D\n\t.word 0x8C439CB8\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C02801D\n\t.L801AE01C:\n\t.word 0x8C429CB8\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246326C0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC629CBC\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

extern s32 D_801C9CBC;
extern u8 *D_801C9CB8;
func_801AE080(void) {
    u16 t;
    s32 sh, d;
    t = *(u16 *)(D_801C9CBC + 2);
    sh = t << 16;
    d = (((u32)sh >> 15) & 0x1E) + 4;
    *(u8 *)(D_801C9CB8 + 0x18) = sh >> 24;
    *(s32 *)(D_801C9CB8 + 0xA0) = D_801C9CBC + 4;
    D_801C9CBC += d;
}


__asm__(".globl func_801AE0C8\nfunc_801AE0C8:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801D\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x3C03801D\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C639CAC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C839CA0\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801D\n\t.word 0x8C429C9C\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L801AE158:\n\t.word 0x10400003\n\t.word 0x3C02801D\n\t.word 0x00809021\n\t.L801AE164:\n\t.word 0x3C02801D\n\t.L801AE168:\n\t.word 0x8C429CBC\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L801AE194:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L801AE1A4:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246326C0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D8D\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC629CBC\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

__asm__(".globl func_801AE218\nfunc_801AE218:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C429CBC\n\t.word 0x8C639CA0\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x84440002\n\t.word 0x8471004A\n\t.word 0x0C068477\n\t.word 0x00008021\n\t.word 0x2453008C\n\t.word 0x3C02801B\n\t.word 0x24552A48\n\t.word 0x3C02801D\n\t.word 0x3C03801B\n\t.word 0x8C429CB8\n\t.word 0x24742A40\n\t.word 0x24520050\n\t.L801AE278:\n\t.word 0x32228000\n\t.word 0x1040000F\n\t.word 0x02151021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x02631021\n\t.word 0x84440000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x02141821\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0x02432021\n\t.word 0x8C830000\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAC830000\n\t.L801AE2BC:\n\t.word 0x26100001\n\t.word 0x2A020006\n\t.word 0x1440FFEC\n\t.word 0x00118840\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246326C0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D8D\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC629CBC\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x124 */

__asm__(".globl func_801AE33C\nfunc_801AE33C:\n\t.word 0x27BDFFD8\n\t.word 0x24041000\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C06859D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E039CBC\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x0C06859D\n\t.word 0x00409021\n\t.word 0x8E039CBC\n\t.word 0x00000000\n\t.word 0x84630002\n\t.word 0x02402021\n\t.word 0x0C00FB8D\n\t.word 0x00439821\n\t.word 0x00530018\n\t.word 0x3C11801D\n\t.word 0x8E259CB8\n\t.word 0x8E049CBC\n\t.word 0x8CA20064\n\t.word 0x00003012\n\t.word 0x00061900\n\t.word 0x00431021\n\t.word 0xACA20064\n\t.word 0x84840008\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x8E039CBC\n\t.word 0x00000000\n\t.word 0x84630006\n\t.word 0x02402021\n\t.word 0x0C00FB59\n\t.word 0x00439821\n\t.word 0x00530018\n\t.word 0x8E029CBC\n\t.word 0x8E249CB8\n\t.word 0x2442000A\n\t.word 0xAE029CBC\n\t.word 0x8C82005C\n\t.word 0x00003012\n\t.word 0x00061900\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE0 */

__asm__(".globl func_801AE41C\nfunc_801AE41C:\n\t.word 0x3C02801D\n\t.word 0x00002821\n\t.word 0x8C429CB8\n\t.word 0x3C04801D\n\t.word 0x24490050\n\t.word 0x24480068\n\t.word 0x3C02801D\n\t.word 0x8C439CBC\n\t.word 0x8C829CA0\n\t.word 0x84670002\n\t.word 0x9442004A\n\t.word 0x84660004\n\t.word 0x00022400\n\t.L801AE450:\n\t.word 0x04810015\n\t.word 0x01251021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00021200\n\t.word 0x00005012\n\t.word 0x01421023\n\t.word 0x00021200\n\t.word 0x0046001A\n\t.word 0x14C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AE484:\n\t.word 0x2401FFFF\n\t.word 0x14C10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AE49C:\n\t.word 0x00001012\n\t.word 0x01051821\n\t.word 0xAC620000\n\t.L801AE4A8:\n\t.word 0x24A50004\n\t.word 0x28A20018\n\t.word 0x1440FFE7\n\t.word 0x00042040\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC629CBC"); /* 0xB4 */

void func_801AE4D0(void) {
}

__asm__(".globl func_801AE4D8\nfunc_801AE4D8:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801D\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8C429CA0\n\t.word 0x8E239CBC\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x0806B952\n\t.word 0xAE229CBC\n\t.L801AE52C:\n\t.word 0x84640004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E239CBC\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE239CBC\n\t.L801AE548:\n\t.word 0x00004021\n\t.word 0x3C02801D\n\t.word 0x3C0A801D\n\t.word 0x8C439CB8\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L801AE56C:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D439CBC\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AE5B8:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AE5D0:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD439CBC\n\t.word 0x0806B991\n\t.word 0x000421C3\n\t.L801AE5E4:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AE620:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AE638:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L801AE644:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L801AE64C:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C06B9A4\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801AE690\nfunc_801AE690:\n\t.word 0x3C02801D\n\t.word 0x8C459CB8\n\t.word 0x00000000\n\t.word 0x84A20080\n\t.word 0x84A30082\n\t.word 0x00000000\n\t.word 0x10600002\n\t.word 0x0002202B\n\t.word 0x34840001\n\t.L801AE6B4:\n\t.word 0x84A20084\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840001\n\t.L801AE6C8:\n\t.word 0x84A20086\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801AE6DC:\n\t.word 0x84A20088\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801AE6F0:\n\t.word 0x84A2008A\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801AE704:\n\t.word 0x03E00008\n\t.word 0xA0A4001A"); /* 0x7C */

__asm__(".globl func_801AE70C\nfunc_801AE70C:\n\t.word 0x3C02801D\n\t.word 0x8C429CBC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84460002\n\t.word 0x00000000\n\t.word 0x14C0000F\n\t.word 0x3C02801D\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x24060001\n\t.word 0x24430004\n\t.L801AE73C:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x3C02801D\n\t.word 0x24C60001\n\t.word 0x28C20004\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x0806B9E6\n\t.word 0x3C03801D\n\t.L801AE764:\n\t.word 0x3C05801D\n\t.word 0x3C04801D\n\t.word 0x8C429CBC\n\t.word 0x8CA59CB8\n\t.word 0x84430004\n\t.word 0x8C849C9C\n\t.word 0x00621821\n\t.word 0x00061080\n\t.word 0x00451021\n\t.word 0xAC430000\n\t.word 0x0C06BB0E\n\t.word 0xAC8600F0\n\t.word 0x3C03801D\n\t.L801AE798:\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC629CBC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA8 */

__asm__(".globl func_801AE7B4\nfunc_801AE7B4:\n\t.word 0x3C02801D\n\t.word 0x8C429CBC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84460002\n\t.word 0x00000000\n\t.word 0x14C0000F\n\t.word 0x3C02801D\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x24060001\n\t.word 0x24430004\n\t.L801AE7E4:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x3C02801D\n\t.word 0x24C60001\n\t.word 0x28C20004\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x0806BA13\n\t.word 0x3C03801D\n\t.L801AE80C:\n\t.word 0x3C047FFF\n\t.word 0x3484FFFF\n\t.word 0x8C429CBC\n\t.word 0x3C05801D\n\t.word 0x84430004\n\t.word 0x8CA59CB8\n\t.word 0x00621821\n\t.word 0x00641824\n\t.word 0x00061080\n\t.word 0x3C04801D\n\t.word 0x8C849C9C\n\t.word 0x00451021\n\t.word 0xAC430000\n\t.word 0x0C06BB0E\n\t.word 0xAC8600F0\n\t.word 0x3C03801D\n\t.L801AE84C:\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC629CBC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xB4 */

void func_801AE868(void) {
    extern u8 *D_801C9CA0;
    extern u8 *D_801C9CB8;
    extern s32 D_801C9CBC;
    s32 n = *(u16 *)(D_801C9CA0 + 0x4A) >> 14;
    if (n == 0) { *(u32 *)(D_801C9CB8 + 0x8) = 0; *(u32 *)(D_801C9CB8 + 0x4) = 0; }
    else { *(u32 *)(D_801C9CB8 + n * 4) = 0; }
    D_801C9CBC += 2;
}

__asm__(".globl func_801AE8C4\nfunc_801AE8C4:\n\t.word 0x3C04801D\n\t.word 0x3C03801D\n\t.word 0x8C829CBC\n\t.word 0x8C639CB8\n\t.word 0x84450002\n\t.word 0x24420002\n\t.word 0xAC829CBC\n\t.word 0x03E00008\n\t.word 0xA4650012"); /* 0x24 */

__asm__(".globl func_801AE8E8\nfunc_801AE8E8:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801D\n\t.word 0x8C429CAC\n\t.word 0x3C03801D\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x24639CC8\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C02801D\n\t.word 0x00002821\n\t.L801AE928:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C02801D\n\t.word 0x0806BA4A\n\t.word 0x24A50001\n\t.L801AE944:\n\t.word 0x8C429CA4\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L801AE950:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x0806BA54\n\t.word 0x24E70001\n\t.L801AE970:\n\t.word 0xA0470000\n\t.word 0x3C02801D\n\t.word 0x8C439CBC\n\t.word 0x3C02801D\n\t.word 0x84660002\n\t.word 0x8C449CAC\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C0683ED\n\t.word 0x00E02021\n\t.word 0x3C04801D\n\t.word 0x8C839CB8\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C839CB8\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C829CB8\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L801AEA34:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C10801D\n\t.word 0x8E059CB8\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C02801D\n\t.word 0x94A30014\n\t.word 0x8C449CAC\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE129CB8\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801B\n\t.word 0x92460018\n\t.word 0x246326C0\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C068D8D\n\t.word 0x00000000\n\t.word 0xAE119CB8\n\t.word 0x3C02801D\n\t.L801AEAC0:\n\t.word 0x3C04801D\n\t.word 0x8C439C9C\n\t.word 0x8C829CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC829CBC\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_801AEAF8(void) {
    extern void func_801AE8E8(void);
    u16 v;
    u8 *dst;
    func_801AE8E8();
    dst = *(u8 **)(D_801C9C9C + 0xFC);
    v = *(u16 *)(u32)D_801C9CBC;
    D_801C9CBC += 2;
    *(u16 *)(dst + 0x12) = v;
}

__asm__(".globl func_801AEB38\nfunc_801AEB38:\n\t.word 0x3C03801D\n\t.word 0x8C629CAC\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80500041\n\t.word 0x00000000\n\t.word 0x1A000012\n\t.word 0x00008821\n\t.word 0x3C14801D\n\t.word 0x00609821\n\t.word 0x3C12801D\n\t.L801AEB78:\n\t.word 0x0C06BA3A\n\t.word 0x2610FFFF\n\t.word 0x8E629CAC\n\t.word 0x8E839C9C\n\t.word 0x00511021\n\t.word 0x8C6300FC\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8E429CBC\n\t.word 0x26310001\n\t.word 0x2442FFFC\n\t.word 0x1E00FFF3\n\t.word 0xAE429CBC\n\t.L801AEBB0:\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC629CBC\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB0 */

extern void func_801AE8E8(void);
extern u8 *D_801C9C9C;
void func_801AEBE8(void) {
    func_801AE8E8();
    { u8 *p = D_801C9C9C; u8 *q = *(u8 **)(p + 0xFC); u8 *r = q - 0x100;
       *(u16*)(q+0x14)=*(u16*)(r+0x12); *(u16*)(q+0x16)=*(u16*)(r+0x14); }
}

void func_801AEC30(void) {
}

extern u8 *D_801C9C9C;
extern u8 *D_801C9CB8;
void func_801AEC38(void) {
    u32 n = *(u32 *)(D_801C9C9C + 0xF0);
    u8 *p = D_801C9CB8;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

__asm__(".globl func_801AEC64\nfunc_801AEC64:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E029CBC\n\t.word 0x8C839CB8\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8E029CBC\n\t.word 0x8C849CB8\n\t.word 0x94420004\n\t.word 0x3C03801B\n\t.word 0xA48200B0\n\t.word 0x90820018\n\t.word 0x246326C0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E029CBC\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE029CBC\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_801AECE4\nfunc_801AECE4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801D\n\t.word 0x8E629CBC\n\t.word 0xAFB20018\n\t.word 0x3C12801D\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84500002\n\t.word 0x8E429CB8\n\t.word 0x00000000\n\t.word 0xA0500018\n\t.word 0x8E629CBC\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x8E429CB8\n\t.word 0x0C068477\n\t.word 0xA44400B0\n\t.word 0x00408821\n\t.word 0x24020003\n\t.word 0x16020016\n\t.word 0x00000000\n\t.word 0x86240094\n\t.word 0x8E429CB8\n\t.word 0x86250098\n\t.word 0x84460094\n\t.word 0x84470098\n\t.word 0x0C068865\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8E449CB8\n\t.word 0x8C639C9C\n\t.word 0x00021400\n\t.word 0xAC820064\n\t.word 0x8C6200FC\n\t.word 0x84830096\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x00101400\n\t.word 0xAC820060\n\t.L801AED94:\n\t.word 0x8E429CB8\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246326C0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E629CBC\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE629CBC\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x108 */

__asm__(".globl func_801AEDEC\nfunc_801AEDEC:\n\t.word 0x3C02801D\n\t.word 0x8C429CBC\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x3C10801D\n\t.word 0x00404021\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x8E039CB8\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400015\n\t.word 0x247400A0\n\t.word 0x84640094\n\t.word 0x84700098\n\t.word 0x84730096\n\t.word 0x02002821\n\t.word 0xA46400A0\n\t.word 0xA6930002\n\t.word 0xA6900004\n\t.word 0x85120098\n\t.word 0x85060094\n\t.word 0x85110096\n\t.word 0x0C068865\n\t.word 0x02403821\n\t.word 0x02602021\n\t.word 0x02002821\n\t.word 0x02203021\n\t.word 0x02403821\n\t.word 0x0C068865\n\t.word 0xA6820006\n\t.word 0x0806BBD3\n\t.word 0xA6820008\n\t.L801AEE90:\n\t.word 0x84620098\n\t.word 0x84660094\n\t.word 0x84670096\n\t.word 0xAFA20010\n\t.word 0x86820006\n\t.word 0x02802021\n\t.word 0xAFA20014\n\t.word 0x86820008\n\t.word 0x25050094\n\t.word 0x0C068A67\n\t.word 0xAFA20018\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x8E039CB8\n\t.word 0x00000000\n\t.word 0x9462004A\n\t.word 0x0806BBBB\n\t.word 0x3042FFFE\n\t.L801AEED8:\n\t.word 0x8E039CB8\n\t.word 0x00000000\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x34420001\n\t.L801AEEEC:\n\t.word 0xA462004A\n\t.word 0x3C06801D\n\t.word 0x3C05801D\n\t.word 0x8CC29C9C\n\t.word 0x8CA49CB8\n\t.word 0x944300F0\n\t.word 0x244200F0\n\t.word 0xA6830000\n\t.word 0xA4830094\n\t.word 0x94430002\n\t.word 0x8CA49CB8\n\t.word 0xA6830002\n\t.word 0xA4830096\n\t.word 0x94420004\n\t.word 0x00000000\n\t.word 0xA6820004\n\t.word 0x8CC39C9C\n\t.word 0xA4820098\n\t.word 0x946200E0\n\t.word 0x00000000\n\t.word 0xA6820006\n\t.word 0x946200E4\n\t.word 0x00000000\n\t.word 0xA6820008\n\t.L801AEF4C:\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC629CBC\n\t.word 0x8FBF0034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x198 */

func_801AEF84(void) {
    extern void func_801A17B8(s32);
    extern s32 D_801C9CBC;
    extern u8 *D_801C9CB8;
    func_801A17B8(*(s16 *)(D_801C9CBC + 2));
    *(u8 *)((u8 *)D_801C9CB8 + 0x1E) = 1;
    D_801C9CBC += 4;
}
; /* 0x54 */

extern u8 *D_801C9CB8;
void func_801AEFD8(void) {
    func_801AEF84();
    D_801C9CB8[0x1C] = 0x16;
}

extern u8 *D_801C9CB8;
extern s32 D_801C9CBC;
void func_801AF004(void) {
    func_801AEF84();
    D_801C9CB8[0x1E] = 0x2;
    { s32 p2=D_801C9CBC; u8 *p1=D_801C9CB8; s32 t=*(s16*)p2; D_801C9CBC=p2+0x2; *(s32*)(p1+0xB8)=t; }
}

extern u8 * D_801C9CA0;
extern u8 * D_801C9CB8;
void func_801AF04C(void) {
    func_801AEF84();
    *(u8 *)(D_801C9CB8 + 0x1E) = *(u16 *)(D_801C9CA0 + 0x4A) >> 12;
}

extern u8 *D_801C9CB8;
void func_801AF084(void) {
    func_801AEF84();
    D_801C9CB8[0x1E] = 0x9;
}

extern u8 *D_801C9CB8;
void func_801AF0B0(void) {
    func_801AEF84();
    D_801C9CB8[0x1C] = 0x5;
}

extern u8 *D_801C9CB8;
void func_801AF0DC(void) {
    func_801AEF84();
    D_801C9CB8[0x1C] = 0x6;
}

void func_801AF108(void) {
    register u16 v asm("v0");
    register u8 b asm("v1");
    register u8 *p asm("a0");

    p = D_801C9CB8;
    v = *(u16 *)((u8 *)D_801C9CA0 + 0x4A);
    b = *(u8 *)(p + 0xDE);
    *(u8 *)(p + 0xDE) = b & ~(v >> 9);
    D_801C9CBC += 2;
}


void func_801AF148(void) {

    register u32 h asm("v0");
    register s32 v asm("a0");
    h = *(u16 *)(D_801C9CA0 + 0x4A);
    v = h >> 9;
    if (v & 3) *(s8 *)(D_801C9CB8 + 0xDE) = v;
    else *(s8 *)(D_801C9CB8 + 0xDE) = *(u8 *)(D_801C9CB8 + 0xDE) | v;
    D_801C9CBC += 2;
}


void func_801AF1A8(void) {
    extern u8 *D_801C9CA0;
    extern u8 *D_801C9CB8;
    extern s32 D_801C9CBC;
    s32 x = *(u16 *)(D_801C9CA0 + 0x4A) >> 9;
    D_801C9CB8[0xde] |= x;
    *(u16 *)(D_801C9CB8 + 0xc0) = *(u16 *)(D_801C9CBC + 0x2);
    D_801C9CBC += 0x4;
}

__asm__(".globl func_801AF1EC\nfunc_801AF1EC:\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C459CB8\n\t.word 0x8C829CBC\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC829CBC\n\t.word 0x34638000\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

__asm__(".globl func_801AF214\nfunc_801AF214:\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C459CB8\n\t.word 0x8C829CBC\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC829CBC\n\t.word 0x30637FFF\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

extern u8 *D_801C9CA0;
extern s32 D_801C9CBC;
extern void func_801A10EC(s32 arg0);
void func_801AF23C(void) {
    func_801A10EC(D_801C9CA0[0x42]);
    D_801C9CBC += 0x2;
}


extern u8 *D_801C9CA0;
extern s32 D_801C9CBC;
extern void func_801A10EC(s32 arg0);
void func_801AF278(void) {
    func_801A10EC(D_801C9CA0[0x42]);
    D_801C9CBC += 0x2;
}


void func_801AF2B4(void) {
    func_801A114C(*(u8 *)(D_801C9CA0 + 0x42));
    D_801C9CBC += 2;
}

__asm__(".globl func_801AF2F0\nfunc_801AF2F0:\n\t.word 0x3C03801D\n\t.word 0x3C04801D\n\t.word 0x8C829CBC\n\t.word 0x8C659CB8\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC829CBC\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x24 */

void func_801AF314(void) {
}

void func_801AF31C(void) {
}

void func_801AF324(void) {
}

__asm__(".globl func_801AF32C\nfunc_801AF32C:\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C429CB8\n\t.word 0x8C849CAC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9043001B\n\t.word 0x3C02801D\n\t.word 0x8C459CA0\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x94A2004A\n\t.word 0x8C640060\n\t.word 0x30428000\n\t.word 0x1440000D\n\t.word 0x3C10801D\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x34420020\n\t.word 0xA4820000\n\t.word 0x8E029CA4\n\t.word 0x8CA5004C\n\t.word 0x8C47007C\n\t.word 0x0C02F018\n\t.word 0x24060004\n\t.word 0x8E039CA4\n\t.word 0x0806BCEC\n\t.word 0xAC62007C\n\t.L801AF3A0:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x3042FFDF\n\t.word 0xA4820000\n\t.L801AF3B0:\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC629CBC\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801AF3D8\nfunc_801AF3D8:\n\t.word 0x3C02801D\n\t.word 0x8C429CBC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84650094\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806BD08\n\t.word 0x240500FF\n\t.L801AF414:\n\t.word 0x04A10002\n\t.word 0x00000000\n\t.word 0x00002821\n\t.L801AF420:\n\t.word 0x84640096\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806BD12\n\t.word 0x240400FF\n\t.L801AF43C:\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801AF448:\n\t.word 0x84630098\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806BD1C\n\t.word 0x240300FF\n\t.L801AF464:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801AF470:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801D\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x8C849CB8\n\t.word 0x24420004\n\t.word 0xAC629CBC\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xE0 */

__asm__(".globl func_801AF4B8\nfunc_801AF4B8:\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400009\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x24420004\n\t.word 0xAC629CBC\n\t.word 0x00062200\n\t.word 0x0806BD47\n\t.word 0x00062C00\n\t.L801AF4F8:\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x84440004\n\t.word 0x84450006\n\t.word 0x24420008\n\t.word 0xAC629CBC\n\t.word 0x00042200\n\t.word 0x00052C00\n\t.L801AF51C:\n\t.word 0x00C41825\n\t.word 0x3C02801D\n\t.word 0x8C449CB8\n\t.word 0x00653025\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00622824\n\t.word 0x00C51025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0x8C */

__asm__(".globl func_801AF544\nfunc_801AF544:\n\t.word 0x3C02801D\n\t.word 0x8C429CBC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x84A6008C\n\t.word 0x84A20094\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x246300FF\n\t.L801AF584:\n\t.word 0x84A20096\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00033A03\n\t.word 0x248400FF\n\t.L801AF5A0:\n\t.word 0x84A20098\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00042203\n\t.word 0x244200FF\n\t.L801AF5BC:\n\t.word 0x00021A03\n\t.word 0x28E20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806BD78\n\t.word 0x240700FF\n\t.L801AF5D4:\n\t.word 0x04E10003\n\t.word 0x28820100\n\t.word 0x00003821\n\t.L801AF5E0:\n\t.word 0x28820100\n\t.L801AF5E4:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806BD80\n\t.word 0x240400FF\n\t.L801AF5F4:\n\t.word 0x04810003\n\t.word 0x28620100\n\t.word 0x00002021\n\t.L801AF600:\n\t.word 0x28620100\n\t.L801AF604:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806BD88\n\t.word 0x240300FF\n\t.L801AF614:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801AF620:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00E41025\n\t.word 0x00433825\n\t.word 0x3C04801D\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x8C849CB8\n\t.word 0x24420004\n\t.word 0xAC629CBC\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00E31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x124 */

__asm__(".globl func_801AF668\nfunc_801AF668:\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x00000000\n\t.word 0x8445008C\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806BDA7\n\t.word 0x240500FF\n\t.L801AF690:\n\t.word 0x04A10003\n\t.word 0x3C02801D\n\t.word 0x00002821\n\t.L801AF69C:\n\t.word 0x3C02801D\n\t.L801AF6A0:\n\t.word 0x8C429CB8\n\t.word 0x00000000\n\t.word 0x8444008E\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806BDB4\n\t.word 0x240400FF\n\t.L801AF6C4:\n\t.word 0x04810003\n\t.word 0x3C02801D\n\t.word 0x00002021\n\t.L801AF6D0:\n\t.word 0x3C02801D\n\t.L801AF6D4:\n\t.word 0x8C429CB8\n\t.word 0x00000000\n\t.word 0x84430090\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806BDC1\n\t.word 0x240300FF\n\t.L801AF6F8:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801AF704:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801D\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x8C849CB8\n\t.word 0x24420002\n\t.word 0xAC629CBC\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0xDC */

__asm__(".globl func_801AF744\nfunc_801AF744:\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x28A20004\n\t.word 0x1040000D\n\t.word 0x3C02801D\n\t.word 0x8C449CB8\n\t.word 0x00000000\n\t.word 0x94820092\n\t.word 0x00052940\n\t.word 0x3042019F\n\t.word 0x00A22825\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0xA4850092\n\t.word 0x00431025\n\t.word 0x0806BDF0\n\t.word 0xAC8200CC\n\t.L801AF798:\n\t.word 0x3C04FDFF\n\t.word 0x8C439CB8\n\t.word 0x3484FFFF\n\t.word 0x84650092\n\t.word 0x8C6200CC\n\t.word 0x30A5FF9F\n\t.word 0x34A50020\n\t.word 0x00441024\n\t.word 0xAC6200CC\n\t.word 0xA4650092\n\t.L801AF7C0:\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC629CBC"); /* 0x94 */

void func_801AF7D8(void) {
    s32 t, lo, hi2, hi;
    u16 base;
    u8 *q;
    t = *(s16 *)(D_801C9CBC + 2);
    D_801C9CBC += 4;
    hi2 = t & 0x1F0;
    lo = t & 0xF;
    q = D_801C9CAC;
    base = *(u16 *)(q + 0x1C);
    hi = hi2 << 2;
    *(u16 *)(D_801C9CB8 + 0x9A) = base + lo + hi;
}

__asm__(".globl func_801AF820\nfunc_801AF820:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8E229CBC\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C0686AA\n\t.word 0x00108400\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x2442AC08\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C659C9C\n\t.word 0x8E269CBC\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C03801D\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C639CA0\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C02801D\n\t.word 0x0806BE52\n\t.word 0x3C03801D\n\t.L801AF8D0:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E229CBC\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806BE60\n\t.word 0xAE229CBC\n\t.L801AF910:\n\t.word 0x3C02801D\n\t.word 0x84C30006\n\t.word 0x8C429CB8\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E229CBC\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806BE60\n\t.word 0xAE229CBC\n\t.L801AF948:\n\t.word 0x8C449C9C\n\t.word 0x8C639CB8\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC629CBC\n\t.L801AF980:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_801AF998(void) {
}

void func_801AF9A0(void) {
}

__asm__(".globl func_801AF9A8\nfunc_801AF9A8:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x3C03800E\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x8C683D10\n\t.word 0x00021242\n\t.word 0x10400004\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x0806BE7B\n\t.word 0x2447008C\n\t.L801AF9E0:\n\t.word 0x8C429CB8\n\t.word 0x00000000\n\t.word 0x24470094\n\t.L801AF9EC:\n\t.word 0x310600FF\n\t.word 0x24C3FF80\n\t.word 0x3102FF00\n\t.word 0x00023203\n\t.word 0x3C10801D\n\t.word 0x24C5FF80\n\t.word 0x84E20000\n\t.word 0x8E049C9C\n\t.word 0x00431021\n\t.word 0x00081C02\n\t.word 0xAC8200F0\n\t.word 0x84E20002\n\t.word 0x306600FF\n\t.word 0x00451021\n\t.word 0xAC8200F4\n\t.word 0x84E20004\n\t.word 0x24C3FF80\n\t.word 0x00431021\n\t.word 0x0C068831\n\t.word 0xAC8200F8\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x3C03801D\n\t.word 0x9042001B\n\t.word 0x8C639CAC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8E039C9C\n\t.word 0x8C440060\n\t.word 0x8C6200FC\n\t.word 0x3C03801D\n\t.word 0xAC820028\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC629CBC\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE8 */

__asm__(".globl func_801AFA90\nfunc_801AFA90:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E039CB8\n\t.word 0x8E249C9C\n\t.word 0xAFBF0018\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAC8200F0\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAC8200F4\n\t.word 0x84620098\n\t.word 0x0C068831\n\t.word 0xAC8200F8\n\t.word 0x8E029CB8\n\t.word 0x8E239C9C\n\t.word 0x8442008C\n\t.word 0x8C6500FC\n\t.word 0x00022100\n\t.word 0x04810003\n\t.word 0x00000000\n\t.word 0x0806BEC2\n\t.word 0x00002021\n\t.L801AFAF8:\n\t.word 0x28821001\n\t.word 0x14400003\n\t.word 0x24030004\n\t.word 0x24041000\n\t.L801AFB08:\n\t.word 0x24030004\n\t.L801AFB0C:\n\t.word 0x3C02800F\n\t.word 0x2442F738\n\t.word 0x24420028\n\t.L801AFB18:\n\t.word 0xA444FFDA\n\t.word 0xAC450000\n\t.word 0x2463FFFF\n\t.word 0x1C60FFFC\n\t.word 0x2442002C\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC629CBC\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC8 */

__asm__(".globl func_801AFB58\nfunc_801AFB58:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E059CBC\n\t.word 0x3C03801D\n\t.word 0xAFBF0014\n\t.word 0x84A20002\n\t.word 0x8C649CB8\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200B8\n\t.word 0x84A20004\n\t.word 0x3C03801D\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200BC\n\t.word 0x84A20006\n\t.word 0x2466AC08\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200C0\n\t.word 0x84A20008\n\t.word 0x00000000\n\t.word 0xAC8200C4\n\t.word 0x0C068462\n\t.word 0x2404001D\n\t.word 0x8E029CBC\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAE029CBC\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_801AFBE4(void) {
}

__asm__(".globl func_801AFBEC\nfunc_801AFBEC:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x2464AC08\n\t.word 0x8C429CBC\n\t.word 0x00003821\n\t.word 0x84430002\n\t.word 0x84420004\n\t.word 0x00031A40\n\t.word 0x00A32821\n\t.word 0x00021240\n\t.word 0x00C23021\n\t.word 0x00642021\n\t.L801AFC1C:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xAC820000\n\t.word 0xACA20000\n\t.word 0x24A50004\n\t.word 0x28E20080\n\t.word 0x1440FFF8\n\t.word 0x24840004\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC629CBC"); /* 0x6C */

__asm__(".globl func_801AFC58\nfunc_801AFC58:\n\t.word 0x3C02801D\n\t.word 0x9042AB84\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x8E039CBC\n\t.word 0x8C429CA4\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E029CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806BF64\n\t.word 0xAE029CBC\n\t.L801AFCC8:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C02801D\n\t.word 0x8E059CBC\n\t.word 0x8C429CA4\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C03801D\n\t.word 0x24639738\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E029CBC\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806BF64\n\t.word 0xAE029CBC\n\t.L801AFD2C:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x8C429CA4\n\t.word 0x8E049CBC\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E029CBC\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806BF64\n\t.word 0xAE029CBC\n\t.L801AFD64:\n\t.word 0x0C06BFE1\n\t.word 0x00000000\n\t.word 0x0806BF64\n\t.word 0x00000000\n\t.L801AFD74:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x8C639CA0\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AFD90:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_801B0010();                                  /* extern */

void func_801AFDA4(void) {
    func_801B0010();
}

__asm__(".globl func_801AFDC4\nfunc_801AFDC4:\n\t.word 0x3C02801D\n\t.word 0x9042AB84\n\t.word 0x27BDFFE8\n\t.word 0x1440000D\n\t.word 0xAFBF0010\n\t.word 0x0C06BFE1\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C03801D\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C06C004\n\t.word 0xAC629CBC\n\t.word 0x10400008\n\t.word 0x00000000\n\t.L801AFE08:\n\t.word 0x3C03801D\n\t.L801AFE0C:\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x8C639CA0\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AFE24:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern s32 D_801C9CBC;

void func_801AFE34(void) {
    D_801C9CBC += 8;
}

extern s32 D_801C9CBC;

void func_801AFE4C(void) {
    D_801C9CBC += 6;
}

extern s32 D_801C9CBC;

void func_801AFE64(void) {
    D_801C9CBC += 0xA;
}

void func_801AFE7C(void) {
}

extern void func_801A1B14(s16);

void func_801AFE84(void) {
    s16 angle = *(s16 *)(D_801C9CBC + 2);

    if (angle != -1) {
        func_801A1B14(angle);
        *(u16 *)(D_801C9CB8 + 0x92) = *(u16 *)(D_801C9C9C + 0xFC);
        *(u16 *)(D_801C9CB8 + 0x9E) = *(u16 *)(D_801C9C9C + 0xF8);
        *(u16 *)(D_801C9CB8 + 0x9A) = func_801A1B8C(angle);
    } else {
        *(u16 *)(D_801C9CB8 + 0x92) = 0;
        *(u16 *)(D_801C9CB8 + 0x9A) = 0;
        *(u16 *)(D_801C9CB8 + 0x9E) = 0;
    }
    D_801C9CBC += 4;
}

void func_801AFF2C(void) {
    u16 temp_v1;
    (*(u16 *)((u8 *)((u8 *)D_801C9CB8) + 0x92)) = (u16) (*(u16 *)((u8 *)((u8 *)D_801C9CBC) + 0x2));
    temp_v1 = (*(u16 *)((u8 *)((u8 *)D_801C9CBC) + 0x4));
    D_801C9CBC += 6;
    (*(u16 *)((u8 *)((u8 *)D_801C9CB8) + 0x9A)) = temp_v1;
}

void func_801AFF5C(void) {
}

void func_801AFF64(void) {
}

void func_801AFF6C(void) {
}

void func_801AFF74(void) {
}

void func_801AFF7C(void) {
}

__asm__(".globl func_801AFF84\nfunc_801AFF84:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E029CBC\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068679\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C429C9C\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C06863C\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800006\n\t.word 0x3C03801D\n\t.word 0x8E029CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806BFFE\n\t.word 0xAE029CBC\n\t.L801AFFE0:\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x8C639CA0\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AFFF8:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801B0010\nfunc_801B0010:\n\t.word 0x3C02801D\n\t.word 0x9042AB84\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400016\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E029CBC\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C0686AA\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C429C9C\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C06863C\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800007\n\t.word 0x3C03801D\n\t.word 0x8E029CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806C026\n\t.word 0xAE029CBC\n\t.L801B007C:\n\t.word 0x3C03801D\n\t.L801B0080:\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x8C639CA0\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801B0098:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801B00B0\nfunc_801B00B0:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801D\n\t.word 0x8C449CB8\n\t.word 0x02002821\n\t.word 0x0C0103F9\n\t.word 0x24840094\n\t.word 0x3C02801D\n\t.word 0x24439E5C\n\t.word 0x8C429E5C\n\t.word 0x2464FFEC\n\t.word 0xAE020014\n\t.word 0x8C620004\n\t.word 0x26060014\n\t.word 0xACC20004\n\t.word 0x8C620008\n\t.word 0x02002821\n\t.word 0x0C0100DD\n\t.word 0xACC20008\n\t.word 0x3C03801D\n\t.word 0xA6000048\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC629CBC\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_801B0134\nfunc_801B0134:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x3C12801D\n\t.word 0x26519E48\n\t.word 0x02202021\n\t.word 0x0C0101A9\n\t.word 0x00408021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x3C02801D\n\t.word 0x8C449CB8\n\t.word 0x3C02801D\n\t.word 0x26050014\n\t.word 0x8C469C9C\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x8E429E48\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8E22000C\n\t.word 0x00000000\n\t.word 0xAE02000C\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0xAE020010\n\t.word 0x3C02801D\n\t.word 0x8C429CA4\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x3C03801D\n\t.word 0xA6020012\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC629CBC\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_801B0208\nfunc_801B0208:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x3C03801D\n\t.word 0x3C11801D\n\t.word 0x00408021\n\t.word 0x8C639CA0\n\t.word 0x8E249CB8\n\t.word 0x9465004A\n\t.word 0x2484008C\n\t.word 0x0C068510\n\t.word 0x00052B02\n\t.word 0x3C04801D\n\t.word 0x24849E48\n\t.word 0x00402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x8E239CB8\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.word 0x3C02801D\n\t.word 0x8C429CA4\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x3C03801D\n\t.word 0xA6020012\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC629CBC\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_801B02C0\nfunc_801B02C0:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x26109E48\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0x00408821\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C12801D\n\t.word 0x3C02801D\n\t.word 0x8E449CB8\n\t.word 0x8C469C9C\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x8E449CB8\n\t.word 0x9445004A\n\t.word 0x2484008C\n\t.word 0x0C068510\n\t.word 0x00052B02\n\t.word 0x02002021\n\t.word 0x00402821\n\t.word 0x0C00FEC5\n\t.word 0x02203021\n\t.word 0x3C03801D\n\t.word 0xA6200012\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC629CBC\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_801B0374\nfunc_801B0374:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x3C12801D\n\t.word 0x8E439CBC\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x0C0684ED\n\t.word 0x00408821\n\t.word 0x3C14801D\n\t.word 0x02202821\n\t.word 0x00409821\n\t.word 0x3C10801D\n\t.word 0x8E849CB8\n\t.word 0x26109E48\n\t.word 0x0C0103F9\n\t.word 0x2484008C\n\t.word 0x02202021\n\t.word 0x0C010099\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x0C010099\n\t.word 0x02602821\n\t.word 0x8E839CB8\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x26240014\n\t.word 0xAC820004\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0xA6200012\n\t.word 0x8E429CBC\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE429CBC\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_801B0448\nfunc_801B0448:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801D\n\t.word 0x3C11801D\n\t.word 0x8C429CA0\n\t.word 0x8E249CB8\n\t.word 0x9445004A\n\t.word 0x2484008C\n\t.word 0x0C068510\n\t.word 0x00052B02\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.word 0x8C430004\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0xAE020010\n\t.word 0x8E239CB8\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.word 0x3C02801D\n\t.word 0x8C429CA4\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x3C03801D\n\t.word 0xA6020012\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC629CBC\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE0 */

__asm__(".globl func_801B0528\nfunc_801B0528:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x26109E48\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0x00408821\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x8E049CB8\n\t.word 0x8C469C9C\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x8E049CB8\n\t.word 0x02202821\n\t.word 0x0C0103F9\n\t.word 0x2484008C\n\t.word 0x3C03801D\n\t.word 0xA6200012\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC629CBC\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

extern s32 D_801C9CBC;

void func_801B05B8(void) {
    D_801C9CBC += 4;
}

__asm__(".globl func_801B05D0\nfunc_801B05D0:\n\t.word 0x3C02801D\n\t.word 0x8C429CBC\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84510002\n\t.word 0x0C068477\n\t.word 0x02202021\n\t.word 0x0C0684C9\n\t.word 0x00408021\n\t.word 0x3C03801D\n\t.word 0x8C729CB8\n\t.word 0xAC709CB8\n\t.word 0x16200004\n\t.word 0x00408021\n\t.word 0x3C02801D\n\t.word 0x0806C18B\n\t.word 0x24449E48\n\t.L801B0620:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00402021\n\t.L801B062C:\n\t.word 0x3C02801D\n\t.word 0x8C429CBC\n\t.word 0x3C03801D\n\t.word 0xAC729CB8\n\t.word 0x84520004\n\t.word 0x00000000\n\t.word 0x12400004\n\t.word 0x02002821\n\t.word 0x8C629CB8\n\t.word 0x00000000\n\t.word 0x00522821\n\t.L801B0658:\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400006\n\t.word 0x3C02801D\n\t.word 0x8C429CA4\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x0806C1A6\n\t.word 0xA6020012\n\t.L801B0694:\n\t.word 0xA6000012\n\t.L801B0698:\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC629CBC\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_801B06C8\nfunc_801B06C8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E029CBC\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C719CB8\n\t.word 0x8E049CBC\n\t.word 0x00402821\n\t.word 0xAC659CB8\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0x14400004\n\t.word 0x00A28021\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.L801B071C:\n\t.word 0x3C02801D\n\t.word 0x8C439CBC\n\t.word 0x3C02801D\n\t.word 0xAC519CB8\n\t.word 0x84620006\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x02221021\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x0806C1D4\n\t.word 0x00402021\n\t.L801B074C:\n\t.word 0x00402021\n\t.L801B0750:\n\t.word 0x0C068570\n\t.word 0x02002821\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAC629CBC\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

__asm__(".globl func_801B0784\nfunc_801B0784:\n\t.word 0x3C04801D\n\t.word 0x3C03801D\n\t.word 0x8C829CBC\n\t.word 0x8C639CB8\n\t.word 0x84450002\n\t.word 0x24420004\n\t.word 0xAC829CBC\n\t.word 0x03E00008\n\t.word 0xA465009C"); /* 0x24 */

__asm__(".globl func_801B07A8\nfunc_801B07A8:\n\t.word 0x3C02801D\n\t.word 0x8C429CBC\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801D\n\t.word 0x8C529CB8\n\t.word 0x0806C1FC\n\t.word 0x3C02801D\n\t.L801B07E0:\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00409021\n\t.word 0x3C02801D\n\t.L801B07F0:\n\t.word 0x8C429CBC\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801D\n\t.word 0x8C519CB8\n\t.word 0x0806C208\n\t.word 0x00000000\n\t.L801B0814:\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00408821\n\t.L801B0820:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x26440094\n\t.word 0x26250094\n\t.word 0x00408021\n\t.word 0x0C0689BA\n\t.word 0x02003021\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x86220094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86220098\n\t.word 0x0806C229\n\t.word 0xAE02001C\n\t.L801B0880:\n\t.word 0x86420094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86420096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86420098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.L801B08A4:\n\t.word 0x3C04801D\n\t.word 0x24849E48\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C03801D\n\t.word 0xA6000012\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC629CBC\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x144 */

__asm__(".globl func_801B08EC\nfunc_801B08EC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801D\n\t.word 0xAFB50024\n\t.word 0x3C15801D\n\t.word 0x8EA49CB8\n\t.word 0x2652A888\n\t.word 0xAFB40020\n\t.word 0x3C14801D\n\t.word 0xAFB3001C\n\t.word 0x3C13801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0xAFB10014\n\t.word 0x8E919C9C\n\t.word 0x8E629CBC\n\t.word 0x26109E08\n\t.word 0xAFBF0028\n\t.word 0x2484008C\n\t.word 0x26310020\n\t.word 0x84420002\n\t.word 0x02202821\n\t.word 0x00021140\n\t.word 0x0C0103F9\n\t.word 0x00529021\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C00FEC5\n\t.word 0x02403021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26520014\n\t.word 0x02402821\n\t.word 0x8EA49CB8\n\t.word 0x8E869C9C\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0xA640FFFE\n\t.word 0x8E629CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE629CBC\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDC */

__asm__(".globl func_801B09C8\nfunc_801B09C8:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x3C13801D\n\t.word 0x3C10801D\n\t.word 0x8E639CBC\n\t.word 0x2610A888\n\t.word 0x84630002\n\t.word 0x00408821\n\t.word 0x00031940\n\t.word 0x00708021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C12801D\n\t.word 0x3C02801D\n\t.word 0x8E449CB8\n\t.word 0x8C469C9C\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x8E449CB8\n\t.word 0x9445004A\n\t.word 0x2484008C\n\t.word 0x0C068510\n\t.word 0x00052B02\n\t.word 0x02002021\n\t.word 0x00402821\n\t.word 0x0C00FEC5\n\t.word 0x02203021\n\t.word 0xA6200012\n\t.word 0x8E629CBC\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE629CBC\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

void func_801B0A94(void) {
}

void func_801B0A9C(void) {
}

void func_801B0AA4(void) {
}

__asm__(".globl func_801B0AAC\nfunc_801B0AAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x3C03801D\n\t.word 0x24679DF8\n\t.word 0x8E049CBC\n\t.word 0x84639DF8\n\t.word 0x3C05801D\n\t.word 0xAFBF0014\n\t.word 0x84E60002\n\t.word 0x84820002\n\t.word 0x8CA59CB8\n\t.word 0x00431023\n\t.word 0x84830004\n\t.word 0x84840006\n\t.word 0x00021400\n\t.word 0xACA20050\n\t.word 0x84E20004\n\t.word 0x00661823\n\t.word 0x00031C00\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0xACA30054\n\t.word 0x0C068D8D\n\t.word 0xACA40058\n\t.word 0x8E029CBC\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE029CBC\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801B0B34\nfunc_801B0B34:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801D\n\t.word 0x8E629CBC\n\t.word 0xAFB20018\n\t.word 0x3C12801D\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8E519CB8\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C068477\n\t.word 0xAE429CB8\n\t.word 0x8E639CBC\n\t.word 0x00408021\n\t.word 0x84650004\n\t.word 0x0C068510\n\t.word 0x2604008C\n\t.word 0x0C0101A9\n\t.word 0x00402021\n\t.word 0x26100094\n\t.word 0x86010000\n\t.word 0x86020002\n\t.word 0x86030004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x3C10801D\n\t.word 0x8E449CB8\n\t.word 0x8E069C9C\n\t.word 0x24840094\n\t.word 0x24C500F0\n\t.word 0x0C01039D\n\t.word 0x24C600FC\n\t.word 0x8E039C9C\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE22005C\n\t.word 0x8C6200F4\n\t.word 0xAE519CB8\n\t.word 0x00021400\n\t.word 0xAE220060\n\t.word 0x8C6200F8\n\t.word 0x3C03801B\n\t.word 0x00021400\n\t.word 0xAE220064\n\t.word 0x92220018\n\t.word 0x246326C0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E629CBC\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE629CBC\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

__asm__(".globl func_801B0C50\nfunc_801B0C50:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801D\n\t.word 0x8E429CA0\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x3C03801D\n\t.word 0x9042001B\n\t.word 0x8C639CAC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x0806C33A\n\t.word 0x24510040\n\t.L801B0CB8:\n\t.word 0x3C10801D\n\t.word 0x8E029CBC\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L801B0CE8:\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC629CBC\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x0806C356\n\t.word 0x0004A900\n\t.L801B0D34:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C439CB8\n\t.word 0x8C829CBC\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC829CBC\n\t.L801B0D58:\n\t.word 0x1620002B\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C459C9C\n\t.word 0x8C62A808\n\t.word 0x2470A808\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C02801D\n\t.word 0x8C439CB8\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L801B0E08:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C06887E\n\t.word 0x02203821\n\t.word 0x3C03801D\n\t.word 0x8C639CA0\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C02801D\n\t.word 0x16400005\n\t.word 0x3C02801D\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x0806C39C\n\t.word 0x00408021\n\t.L801B0E64:\n\t.word 0x8C429CB8\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L801B0E70:\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801D\n\t.word 0x8C439C9C\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x0806C3E6\n\t.word 0xAE02001C\n\t.L801B0EAC:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801D\n\t.word 0x8C429C9C\n\t.word 0x3C04801D\n\t.word 0x8C4300F0\n\t.word 0x24849E48\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x0806C3E6\n\t.word 0xA6000012\n\t.L801B0F00:\n\t.word 0x8C449C9C\n\t.word 0x3C03801D\n\t.word 0x8C8200F0\n\t.word 0x8C639CB8\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801B\n\t.word 0x246326C0\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806C3E6\n\t.word 0x00000000\n\t.L801B0F60:\n\t.word 0x8E429CA0\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E029CBC\n\t.word 0x0806C3E5\n\t.word 0x24420008\n\t.L801B0F88:\n\t.word 0x8E029CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801B0F94:\n\t.word 0xAE029CBC\n\t.L801B0F98:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

__asm__(".globl func_801B0FC0\nfunc_801B0FC0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801D\n\t.word 0x8E629CB8\n\t.word 0x3C03801D\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C639CAC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x3C03801D\n\t.word 0x8C639CA0\n\t.word 0x8C520060\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400002\n\t.word 0x26500060\n\t.word 0x8E500078\n\t.L801B1018:\n\t.word 0x0C02F108\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x3C11801D\n\t.word 0x8E229CBC\n\t.word 0x24061000\n\t.word 0x84450002\n\t.word 0x0C06887E\n\t.word 0x26470040\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C10801D\n\t.word 0x8E649CB8\n\t.word 0x8E069C9C\n\t.word 0x24840094\n\t.word 0x24C500F0\n\t.word 0x0C01039D\n\t.word 0x24C600FC\n\t.word 0x8E039C9C\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8E649CB8\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8C6200F8\n\t.word 0x3C03801B\n\t.word 0x00021400\n\t.word 0xAC820064\n\t.word 0x90820018\n\t.word 0x246326C0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E229CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE229CBC\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x134 */

void func_801B10F4(void) {
}

__asm__(".globl func_801B10FC\nfunc_801B10FC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E239CB8\n\t.word 0x8E049CBC\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x8E239CB8\n\t.word 0x24040001\n\t.word 0x0C068462\n\t.word 0xAC6200D8\n\t.word 0x8E029CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE029CBC\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

extern void func_801B10FC(void);
extern u8 *D_801C9CB8;
void func_801B1178(void) {
    func_801B10FC();
    D_801C9CB8[0x1C] = 0x2;
}

extern void func_801B10FC(void);
extern u8 *D_801C9CB8;
extern s32 D_801C9CBC;
void func_801B11A4(void) {
    func_801B10FC();
    D_801C9CB8[0x1C] = 0x9;
    { s32 p2=D_801C9CBC; u8 *p1=D_801C9CB8; u16 t=*(u16*)p2; *(u16*)(p1+0xC2)=t; D_801C9CBC=p2+0x2; }
}

__asm__(".globl func_801B11EC\nfunc_801B11EC:\n\t.word 0x27BDFFE0\n\t.word 0x3C050080\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x34A58080\n\t.word 0x8E249CB8\n\t.word 0x3C030200\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x3C10801D\n\t.word 0x00431024\n\t.word 0x8E039CBC\n\t.word 0x00451025\n\t.word 0xAC8200CC\n\t.word 0x84640004\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x8E239CB8\n\t.word 0x8E049CBC\n\t.word 0xAC6200D8\n\t.word 0x84820006\n\t.word 0xAC6000BC\n\t.word 0x00021100\n\t.word 0xAC6200B8\n\t.word 0x84840002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x8E029CBC\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE029CBC\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801B1284\nfunc_801B1284:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E239CB8\n\t.word 0x8E049CBC\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8E249CB8\n\t.word 0x8C639CA0\n\t.word 0xAC8200D8\n\t.word 0x9464004A\n\t.word 0x0C068462\n\t.word 0x00042242\n\t.word 0x8E029CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE029CBC\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801B130C\nfunc_801B130C:\n\t.word 0x3C03801D\n\t.word 0x3C05801D\n\t.word 0x8CA29CBC\n\t.word 0x8C649CB8\n\t.word 0x24430002\n\t.word 0x24420008\n\t.word 0xAC8300BC\n\t.word 0x03E00008\n\t.word 0xACA29CBC"); /* 0x24 */

void func_801B1330(void) {
}

void func_801B1338(void) {
}

void func_801B1340(void) {
}

__asm__(".globl func_801B1348\nfunc_801B1348:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E029CBC\n\t.word 0x8E239CB8\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x24040002\n\t.word 0x0C068462\n\t.word 0xAC6200B8\n\t.word 0x8E249CB8\n\t.word 0x24020002\n\t.word 0xA082001C\n\t.word 0x8E029CBC\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE029CBC\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

extern void func_801B1348(void);
extern u8 *D_801C9CB8;
void func_801B13B0(void) {
    func_801B1348();
    D_801C9CB8[0x1C] = 0x3;
}

__asm__(".globl func_801B13DC\nfunc_801B13DC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x3C03801D\n\t.word 0x8E029CBC\n\t.word 0x8E249CB8\n\t.word 0x8C639CA0\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0xAC8200B8\n\t.word 0x90640042\n\t.word 0x0C068453\n\t.word 0x00000000\n\t.word 0x8E249CB8\n\t.word 0x2402000B\n\t.word 0xA082001C\n\t.word 0x8E029CBC\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE029CBC\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_801B1454\nfunc_801B1454:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x3C12801D\n\t.word 0x8E429CBC\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFBF001C\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8E229CB8\n\t.word 0x0C068477\n\t.word 0xAC4400B8\n\t.word 0x3C03801D\n\t.word 0x8C639CA0\n\t.word 0x00000000\n\t.word 0x90640042\n\t.word 0x0C068453\n\t.word 0x00408021\n\t.word 0x8E249CB8\n\t.word 0x24020004\n\t.word 0xA082001C\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C032000\n\t.word 0x00431025\n\t.word 0xAC8200CC\n\t.word 0x8610008E\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x8E239CB8\n\t.word 0x02002021\n\t.word 0x0C06859D\n\t.word 0xAC6200BC\n\t.word 0x8E239CB8\n\t.word 0x02002021\n\t.word 0x0C06859D\n\t.word 0xAC6200C0\n\t.word 0x8E439CBC\n\t.word 0x8E249CB8\n\t.word 0x24630004\n\t.word 0xAC8200C4\n\t.word 0xAE439CBC\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC8 */

__asm__(".globl func_801B151C\nfunc_801B151C:\n\t.word 0x27BDFFE8\n\t.word 0x3C07801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E049CBC\n\t.word 0x8CE59CB8\n\t.word 0xAFBF0014\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xACA200B8\n\t.word 0x84880004\n\t.word 0x84820006\n\t.word 0x84830008\n\t.word 0x00021200\n\t.word 0x00033400\n\t.word 0x01021025\n\t.word 0x00461025\n\t.word 0xACA200BC\n\t.word 0x3C020200\n\t.word 0x8488000A\n\t.word 0x8CA300CC\n\t.word 0x8486000C\n\t.word 0x8484000E\n\t.word 0x00621824\n\t.word 0x3C023800\n\t.word 0x00621825\n\t.word 0x2402001A\n\t.word 0xA0A2001C\n\t.word 0x00061200\n\t.word 0x00043400\n\t.word 0x01021025\n\t.word 0xACA300CC\n\t.word 0x8CE39CB8\n\t.word 0x00461025\n\t.word 0xACA200C0\n\t.word 0x3C02801D\n\t.word 0xA0600018\n\t.word 0x8C429CA0\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C068453\n\t.word 0x00000000\n\t.word 0x8E029CBC\n\t.word 0x00000000\n\t.word 0x24420010\n\t.word 0xAE029CBC\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

void func_801B15E8(void) {
}

void func_801B15F0(void) {
    s32 var_v1;

    var_v1 = (*(s16 *)((u8 *)(D_801C9CBC) + 0x2));
    if (var_v1 == -1) {
        var_v1 = 0;
    }
    (*(u8 *)((u8 *)(D_801C9CB8) + 0xE1)) = (u8) var_v1;
    D_801C9CBC += 4;
}

__asm__(".globl func_801B1630\nfunc_801B1630:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E029CB8\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E029CB8\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FCA5\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC629CBC\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801B1698\nfunc_801B1698:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E029CB8\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E029CB8\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FC8D\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC629CBC\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801B1700\nfunc_801B1700:\n\t.word 0x3C05801D\n\t.word 0x8CA49CBC\n\t.word 0x00000000\n\t.word 0x24820004\n\t.word 0x03E00008\n\t.word 0xACA29CBC"); /* 0x18 */

__asm__(".globl func_801B1718\nfunc_801B1718:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801D\n\t.word 0x8C439CB4\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C02801D\n\t.word 0x8C439CA4\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C02801D\n\t.word 0x8C47973C\n\t.word 0x3C02801D\n\t.word 0x24469D48\n\t.word 0x8CE8001C\n\t.word 0x3C02801D\n\t.word 0x00E82021\n\t.word 0x24479CC8\n\t.word 0x2408FFFF\n\t.word 0x3C02801D\n\t.word 0xAC640090\n\t.word 0xAC449CB8\n\t.L801B1778:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C06801D\n\t.word 0x8CC39CAC\n\t.word 0x3C02801D\n\t.word 0xA0409CC8\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C02801D\n\t.word 0xAC600040\n\t.word 0x8C449CB4\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA040AB84\n\t.word 0x3C02801D\n\t.word 0x8C439CA0\n\t.word 0x240200FF\n\t.word 0xA082AB85\n\t.word 0x3C02801D\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C429CA4\n\t.word 0x3C03801D\n\t.word 0xA04000A2\n\t.word 0x8CC29CAC\n\t.word 0x2467A648\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L801B182C:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C839CAC\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C479CB8\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L801B185C:\n\t.word 0xACE00000\n\t.word 0x8C829CAC\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L801B187C:\n\t.word 0x0C0683ED\n\t.word 0x00002021\n\t.word 0x3C02801D\n\t.word 0x8C429CB8\n\t.word 0x0C06C6DE\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C02801D\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D029CAC\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L801B18B8:\n\t.word 0x8D039CAC\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C429CA4\n\t.word 0x8C639CB8\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_801B1718();                                  /* extern */
extern s16 *D_801C9CB4;

void func_801B1944(void) {
    *D_801C9CB4 = 1;
    func_801B1718();
}

__asm__(".globl func_801B1970\nfunc_801B1970:\n\t.word 0x3C02801D\n\t.word 0x8C439CA4\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x10400013\n\t.word 0x3C10801D\n\t.word 0x3C11801D\n\t.word 0x8E139CBC\n\t.word 0x8E329CB8\n\t.word 0x24820001\n\t.word 0x0C06C5C6\n\t.word 0xA06200D0\n\t.word 0x3C04801D\n\t.word 0x02601021\n\t.word 0xAE139CBC\n\t.word 0xAE329CB8\n\t.word 0x86730002\n\t.word 0x8C839CA0\n\t.word 0x00531021\n\t.word 0xAE029CBC\n\t.word 0xA0600044\n\t.word 0x8C829CA0\n\t.word 0x0806C698\n\t.word 0xA440003E\n\t.L801B19F0:\n\t.word 0x3C02801D\n\t.word 0x24429CC8\n\t.word 0x2413FFFF\n\t.word 0x2403001F\n\t.L801B1A00:\n\t.word 0xAC530000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801D\n\t.word 0x8C429CB4\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x3C02801D\n\t.word 0x8C439CB8\n\t.word 0x3C02801D\n\t.word 0xAC409CBC\n\t.word 0x3C02801D\n\t.word 0x8C449CA0\n\t.word 0xAC600008\n\t.word 0xAC600004\n\t.word 0xAC600000\n\t.word 0x3C03801D\n\t.word 0x8C639CAC\n\t.word 0x2402FFFF\n\t.word 0xA482003E\n\t.word 0x24020004\n\t.word 0xA4600018\n\t.word 0xA462001A\n\t.L801B1A60:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801B1A80\nfunc_801B1A80:\n\t.word 0x3C02801D\n\t.word 0x8C439CAC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8462001A\n\t.word 0x00000000\n\t.word 0x18400003\n\t.word 0x2442FFFF\n\t.word 0x0806C6B5\n\t.word 0xA462001A\n\t.L801B1AA8:\n\t.word 0x0C06C6D6\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C439CA4\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0xAC600074\n\t.word 0xAC600070\n\t.L801B1AD4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801B1AE4\nfunc_801B1AE4:\n\t.word 0x3C02801D\n\t.word 0x8C439CA4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x14400009\n\t.word 0x24820001\n\t.word 0x3C02801D\n\t.word 0x8C439CBC\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x0806C6D2\n\t.word 0xAC439CBC\n\t.L801B1B2C:\n\t.word 0x0C06C6DE\n\t.word 0xA06200D0\n\t.word 0x3C03801D\n\t.word 0x8C629CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC629CBC\n\t.L801B1B48:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801B1B58\nfunc_801B1B58:\n\t.word 0x3C02801D\n\t.word 0x8C439CB4\n\t.word 0x3C02801D\n\t.word 0xAC600008\n\t.word 0x8C429CAC\n\t.word 0xA4600000\n\t.word 0x03E00008\n\t.word 0xA440001A"); /* 0x20 */

__asm__(".globl func_801B1B78\nfunc_801B1B78:\n\t.word 0x3C02801D\n\t.word 0x8C439CA4\n\t.word 0x00000000\n\t.word 0x906400D0\n\t.word 0x8C6500C0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA60004\n\t.word 0x00022080\n\t.word 0x00C43021\n\t.word 0xAC6600CC\n\t.word 0x3C03801D\n\t.word 0x8C649CAC\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0xA0820044\n\t.word 0x8CA20004\n\t.word 0x00003821\n\t.word 0x8C420008\n\t.word 0x8C649CAC\n\t.word 0x90420000\n\t.word 0x3C05800F\n\t.word 0xA0820048\n\t.word 0x8C629CAC\n\t.word 0x24A5F2D0\n\t.word 0x2443004E\n\t.L801B1BE0:\n\t.word 0x94A20000\n\t.word 0x24A5009C\n\t.word 0x24E70001\n\t.word 0xA4620000\n\t.word 0x28E20007\n\t.word 0x1440FFFA\n\t.word 0x24630002\n\t.word 0x00004021\n\t.word 0x90C70010\n\t.word 0x8CC30008\n\t.word 0x18E00014\n\t.word 0x01002821\n\t.word 0x3C09801D\n\t.L801B1C14:\n\t.word 0x90660000\n\t.word 0x24040001\n\t.word 0x00C42004\n\t.word 0x01041024\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8D229CAC\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xA0460048\n\t.word 0x8D229CAC\n\t.word 0x01044025\n\t.word 0x00461021\n\t.word 0xA04500CC\n\t.word 0x24A50001\n\t.L801B1C50:\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFEF\n\t.word 0x24630018\n\t.L801B1C5C:\n\t.word 0x3C03801D\n\t.word 0x3C04801D\n\t.word 0x8C829CAC\n\t.word 0x8C639CB8\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8C829CAC\n\t.word 0x03E00008\n\t.word 0xA0450041"); /* 0x10C */

__asm__(".globl func_801B1C84\nfunc_801B1C84:\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L801B1CAC:\n\t.word 0x3C06801D\n\t.word 0x8CC59CA0\n\t.word 0x3C02801D\n\t.word 0x90A30044\n\t.word 0x24429CC8\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801D\n\t.L801B1CEC:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801D\n\t.word 0x3C02801D\n\t.word 0x8CC49CA0\n\t.word 0x8C439CA4\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA29CB8\n\t.word 0xA0800043\n\t.word 0x3C02801D\n\t.L801B1D20:\n\t.word 0x8C449CA0\n\t.word 0x3C03801D\n\t.word 0x90820043\n\t.word 0x8C659CB8\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801D\n\t.word 0x04600016\n\t.word 0xAC439CBC\n\t.L801B1D48:\n\t.word 0x3C04801D\n\t.word 0x8C839CA0\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C829CA0\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801D\n\t.L801B1D80:\n\t.word 0x8C439CA0\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806C72B\n\t.word 0xA0620044\n\t.L801B1D9C:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801D\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806C752\n\t.word 0xA464000C\n\t.L801B1DD0:\n\t.word 0x3C11801D\n\t.L801B1DD4:\n\t.word 0x3C10801D\n\t.word 0x8E229CBC\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E029CA0\n\t.word 0x24632A50\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E069CA0\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801D\n\t.word 0x90C30043\n\t.word 0x8C459CB8\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E239CBC\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806C752\n\t.word 0xAC430000\n\t.L801B1E64:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

extern u8 *D_801C9CA0;
extern s32 D_801C9CBC;
void func_801B1E7C(void) {
    u8 *p = D_801C9CA0;
    u16 v = *(u16 *)(p + 0x4A);
    D_801C9CBC += 2;
    *(u16 *)(p + 0x3E) = (v >> 9) << 7;
}

__asm__(".globl func_801B1EA8\nfunc_801B1EA8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x3C12801D\n\t.word 0x8E449CA0\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x1440002B\n\t.word 0x3C02801D\n\t.word 0x3C10801D\n\t.word 0x8E029CB8\n\t.word 0x00000000\n\t.word 0xAC400000\n\t.word 0xAC400004\n\t.word 0xAC400008\n\t.word 0xAC40000C\n\t.word 0x90910042\n\t.word 0x0C06840C\n\t.word 0x02202021\n\t.word 0x0C06843B\n\t.word 0x02202021\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x2466A648\n\t.word 0x8C449CAC\n\t.word 0x3C03801D\n\t.word 0xAC609CBC\n\t.word 0x94820018\n\t.word 0x8E439CA0\n\t.word 0x2442FFFF\n\t.word 0xA4820018\n\t.word 0x8E049CB8\n\t.word 0x90620044\n\t.word 0x948400C8\n\t.word 0x2442FFFF\n\t.word 0xA0620044\n\t.word 0x8E029CB8\n\t.word 0x00002821\n\t.word 0xA464003E\n\t.word 0x94510012\n\t.L801B1F50:\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x12220006\n\t.word 0x24A50001\n\t.word 0x28A20040\n\t.word 0x1440FFFA\n\t.word 0x24C60002\n\t.word 0x0806C7E2\n\t.word 0x00000000\n\t.L801B1F74:\n\t.word 0x0806C7E2\n\t.word 0xA4C00000\n\t.L801B1F7C:\n\t.word 0xAC409CBC\n\t.word 0x24028000\n\t.word 0xA482003E\n\t.L801B1F88:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

__asm__(".globl func_801B1FA4\nfunc_801B1FA4:\n\t.word 0x3C02801D\n\t.word 0x8C429CBC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C639CA4\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00000000\n\t.word 0x14430005\n\t.word 0x3C02801D\n\t.word 0x0C06C7AA\n\t.word 0x00000000\n\t.word 0x0806C7FE\n\t.word 0x00000000\n\t.L801B1FEC:\n\t.word 0x8C439CA0\n\t.word 0x24020080\n\t.word 0xA462003E\n\t.L801B1FF8:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801B2008(void) {
}

void func_801B2010(void) {
    if (*D_801C9CA4 & 0x8000) {
        D_801C9CBC += 4;
    } else {
        D_801C9CBC += *(s16 *)(D_801C9CBC + 2);
    }
}

void func_801B2068(void) {
    if (*D_801C9CA4 & 0x8000) {
        D_801C9CBC += *(s16 *)(D_801C9CBC + 2);
    } else {
        D_801C9CBC += 4;
    }
}

extern s32 D_801C9CBC;

void func_801B20C0(void) {
    D_801C9CBC += 4;
}

void func_801B20D8(void) {
    if (*(u16 *)D_801C9CA4 & 0x2000) {
        D_801C9CBC += 4;
    } else {
        D_801C9CBC += *(s16 *)(D_801C9CBC + 2);
    }
}

__asm__(".globl func_801B2130\nfunc_801B2130:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E029CBC\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C0685B3\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C639CB8\n\t.word 0x00000000\n\t.word 0x846300C8\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8E029CBC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x00001812\n\t.word 0x10600005\n\t.word 0xAE029CBC\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x00000000\n\t.word 0xA443003E\n\t.L801B2190:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801B21A4\nfunc_801B21A4:\n\t.word 0x3C06801D\n\t.word 0x3C05801D\n\t.word 0x3C02801D\n\t.word 0x8CC49CBC\n\t.word 0x8C439CB8\n\t.word 0x8CA29CAC\n\t.word 0x9065001B\n\t.word 0x84830002\n\t.word 0x00451021\n\t.word 0x904200CC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x24840004\n\t.word 0xACC49CBC\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x00001812\n\t.word 0x000319C0\n\t.word 0x03E00008\n\t.word 0xA443003E"); /* 0x50 */

void func_801B21F4(void) {
    extern u8 *D_801C9C9C, *D_801C9CB8;
    extern s32 D_801C9CBC;
    extern void func_801A1638(void);
    *(u32 *)(D_801C9C9C + 0xF0) = *(u32 *)(D_801C9CB8 + 0xC4);
    func_801A1638();
    D_801C9CBC += 2;
}

__asm__(".globl func_801B2238\nfunc_801B2238:\n\t.word 0x3C02801D\n\t.word 0x8C429CA0\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L801B2258:\n\t.word 0x3C06801D\n\t.word 0x8CC59CA0\n\t.word 0x3C02801D\n\t.word 0x90A30044\n\t.word 0x24429CC8\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801D\n\t.L801B2298:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801D\n\t.word 0x3C02801D\n\t.word 0x8CC49CA0\n\t.word 0x8C439CA4\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA29CB8\n\t.word 0xA0800043\n\t.word 0x3C02801D\n\t.L801B22CC:\n\t.word 0x8C449CA0\n\t.word 0x3C03801D\n\t.word 0x90820043\n\t.word 0x8C659CB8\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801D\n\t.word 0x1C600016\n\t.word 0xAC439CBC\n\t.L801B22F4:\n\t.word 0x3C04801D\n\t.word 0x8C839CA0\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C829CA0\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801D\n\t.L801B232C:\n\t.word 0x8C439CA0\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806C896\n\t.word 0xA0620044\n\t.L801B2348:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801D\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806C8BD\n\t.word 0xA464000C\n\t.L801B237C:\n\t.word 0x3C11801D\n\t.L801B2380:\n\t.word 0x3C10801D\n\t.word 0x8E229CBC\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E029CA0\n\t.word 0x24632A50\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E069CA0\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801D\n\t.word 0x90C30043\n\t.word 0x8C459CB8\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E239CBC\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806C8BD\n\t.word 0xAC430000\n\t.L801B2410:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801B2428(void) {
    extern s16 * D_801C9CA4;
    (*(u16 *)((u8 *)((u8 *)D_801C9CA4) + 0xA0)) = 0x2C4;
}
