/**
 * @file effect_240.c
 * @brief Earthquake
 */
#include "common.h"

__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C009B3C\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0x24420DC4\n\t.word 0x3C03801D\n\t.word 0xAC626F00\n\t.word 0x3C02801B\n\t.word 0x24426098\n\t.word 0x02002021\n\t.word 0x24636F00\n\t.word 0x0C068023\n\t.word 0xAC620004\n\t.word 0x0C06C0D9\n\t.word 0x3C10801D\n\t.word 0x0C06BE20\n\t.word 0x26106EF0\n\t.word 0x02002021\n\t.word 0x3C05801D\n\t.word 0x24A56EE0\n\t.word 0x24060010\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50BAC\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A008C\nfunc_801A008C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C068061\n\t.word 0x00808021\n\t.word 0x3C02801D\n\t.word 0x8C42746C\n\t.word 0x00000000\n\t.word 0xAC5000C0\n\t.word 0x0C068037\n\t.word 0xAC4000BC\n\t.word 0x0C06808D\n\t.word 0x00000000\n\t.word 0x0C068085\n\t.word 0x00000000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

extern s16 *D_801D746C;

void func_801A00DC(void) {
    *D_801D746C = 0x5C00;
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
extern s16 *D_801D746C;

void func_801A0120(void) {
    if (*D_801D746C & 0x8000) {
        ResetCallback();
        PadInit(0);
        ResetGraph(0);
        InitGeom();
        srand(1);
    }
    func_801A0234();
}

__asm__(".globl func_801A0184\nfunc_801A0184:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C02CDA6\n\t.word 0x24040180\n\t.word 0x3C03801D\n\t.word 0xAC420100\n\t.word 0xAC627464\n\t.word 0x24420100\n\t.word 0x3C04801B\n\t.word 0x24840494\n\t.word 0xAC420004\n\t.word 0x8C850008\n\t.word 0x3C03801D\n\t.word 0xAC627468\n\t.word 0xAC450008\n\t.word 0x8C86000C\n\t.word 0x3C03801D\n\t.word 0xAC65746C\n\t.word 0xAC46000C\n\t.word 0x8C850010\n\t.word 0x3C03801D\n\t.word 0xAC667470\n\t.word 0xAC450010\n\t.word 0x8C860014\n\t.word 0x3C03801D\n\t.word 0xAC657474\n\t.word 0xAC460014\n\t.word 0x8C840018\n\t.word 0x3C03801D\n\t.word 0xAC667478\n\t.word 0xAC440018\n\t.word 0x3C02801D\n\t.word 0x8FBF0010\n\t.word 0xAC44747C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x90 */



void func_801A0214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_801A0234\nfunc_801A0234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0683CF\n\t.word 0xAFB00010\n\t.word 0x3C02801D\n\t.word 0x24467590\n\t.word 0x24040007\n\t.L801A0250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C02801D\n\t.word 0x34634000\n\t.word 0x8C44746C\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C02801D\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C427468\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C02801D\n\t.word 0x8C437474\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C02801D\n\t.word 0x8C476F00\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801B\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x246603C4\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C6203C4\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C02801D\n\t.word 0xA44375C0\n\t.word 0x244275C0\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C02801D\n\t.word 0x244275B0\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C03801D\n\t.word 0xAC450008\n\t.word 0x3C02801D\n\t.word 0x24707FD0\n\t.word 0x8C447464\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801A03A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C06801D\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC5746C\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C02801D\n\t.word 0x8C437478\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L801A0488:\n\t.word 0x3C02801D\n\t.word 0x8C43747C\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C42747C\n\t.word 0x8CC5746C\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C02801D\n\t.word 0xAC437510\n\t.word 0x8C840004\n\t.word 0x3C02801D\n\t.word 0xAC437490\n\t.word 0xA0A000D0\n\t.word 0x8CC3746C\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0xA040834C\n\t.word 0x240200FF\n\t.word 0xA062834D\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

__asm__(".globl func_801A0500\nfunc_801A0500:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00018\n\t.word 0x3C10801D\n\t.word 0x8E02746C\n\t.word 0xAFBF0024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1040002E\n\t.word 0x240400A0\n\t.word 0x0C010231\n\t.word 0x24050070\n\t.word 0x8E02746C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C010239\n\t.word 0x3C12801E\n\t.word 0x0C012292\n\t.word 0x00002021\n\t.word 0x26528150\n\t.word 0x02402021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x24070140\n\t.word 0x241100E0\n\t.word 0x0C0121F9\n\t.word 0xAFB10010\n\t.word 0x2644005C\n\t.word 0x24050140\n\t.word 0x00003021\n\t.word 0x00A03821\n\t.word 0x0C0121F9\n\t.word 0xAFB10010\n\t.word 0x3C10801E\n\t.word 0x26108210\n\t.word 0x02002021\n\t.word 0x24050140\n\t.word 0x00003021\n\t.word 0x00A03821\n\t.word 0x0C012226\n\t.word 0xAFB10010\n\t.word 0x26040014\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x24070140\n\t.word 0x0C012226\n\t.word 0xAFB10010\n\t.word 0x24020001\n\t.word 0xA2420074\n\t.word 0xA2420018\n\t.word 0x24020008\n\t.word 0xA602001E\n\t.word 0xA602000A\n\t.word 0xA6110022\n\t.word 0xA611000E\n\t.L801A05E4:\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

s32 func_801A0600(void) {
    return 0;
}

__asm__(".globl func_801A0608\nfunc_801A0608:\n\t.word 0x3C02801D\n\t.word 0x8C43746C\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440010\n\t.word 0x10800042\n\t.word 0x3C02801D\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x246375C0\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620002\n\t.L801A0650:\n\t.word 0x30822000\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x246375C0\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620002\n\t.L801A0670:\n\t.word 0x30821000\n\t.word 0x10400005\n\t.word 0x3C03801D\n\t.word 0x946275C0\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA46275C0\n\t.L801A068C:\n\t.word 0x30824000\n\t.word 0x10400005\n\t.word 0x3C03801D\n\t.word 0x946275C0\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA46275C0\n\t.L801A06A8:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x246375C0\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620004\n\t.L801A06C8:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x246375C0\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620004\n\t.L801A06E8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x246375B0\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xAC620008\n\t.L801A0708:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x246375B0\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xAC620008\n\t.L801A0728:\n\t.word 0x3C02801D\n\t.L801A072C:\n\t.word 0x8C43746C\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440040\n\t.word 0x10800041\n\t.word 0x00000000\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400005\n\t.word 0x3C03801D\n\t.word 0x8C6275B0\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC6275B0\n\t.L801A076C:\n\t.word 0x30822000\n\t.word 0x10400005\n\t.word 0x3C03801D\n\t.word 0x8C6275B0\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC6275B0\n\t.L801A0788:\n\t.word 0x30821000\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x246375B0\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620004\n\t.L801A07A8:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x246375B0\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620004\n\t.L801A07C8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x246375B0\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620008\n\t.L801A07E8:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x246375B0\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620008\n\t.L801A0808:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x246375B0\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFF0\n\t.word 0xAC620008\n\t.L801A0828:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x246375B0\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420010\n\t.word 0xAC620008\n\t.L801A0848:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x248 */

s32 func_801A0850(void) {
    extern s16 * D_801D746C;
    return (*(u8 *)((u8 *)((u8 *)D_801D746C) + 0x61)) & 1;
}

__asm__(".globl func_801A0868\nfunc_801A0868:\n\t.word 0x27BDFFE8\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8C427468\n\t.word 0x8C63746C\n\t.word 0x24060080\n\t.word 0xAFBF0014\n\t.word 0x9442004A\n\t.word 0x8C6400C4\n\t.word 0x8E037484\n\t.word 0x00021242\n\t.word 0x00021080\n\t.word 0x00821021\n\t.word 0x8C420000\n\t.word 0x84650002\n\t.word 0x0C0311D9\n\t.word 0x00822021\n\t.word 0x8E027484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE027484\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801A08D8\nfunc_801A08D8:\n\t.word 0x3C02801E\n\t.word 0x9042834C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x1440001C\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027468\n\t.word 0x00000000\n\t.word 0x9444004A\n\t.word 0x00000000\n\t.word 0x00042242\n\t.word 0x0C0682D1\n\t.word 0x3084000F\n\t.word 0x00403021\n\t.word 0x3C02801D\n\t.word 0x8E037468\n\t.word 0x8C44746C\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x248500A3\n\t.word 0x3C02800F\n\t.word 0xA0401B7C\n\t.L801A093C:\n\t.word 0x0C03126A\n\t.word 0x00C02021\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806825E\n\t.word 0xAC627484\n\t.L801A095C:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x8C637468\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801A0978:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_801A098C\nfunc_801A098C:\n\t.word 0x3C02801D\n\t.word 0x8C42746C\n\t.word 0x00000000\n\t.word 0x904200A3\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801D\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x8C637468\n\t.word 0x944200C8\n\t.word 0x08068275\n\t.word 0xA462003E\n\t.L801A09C4:\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC627484\n\t.L801A09D4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

__asm__(".globl func_801A09DC\nfunc_801A09DC:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x24040080\n\t.word 0xAFBF0010\n\t.word 0x9446004A\n\t.word 0x24050001\n\t.word 0x0C031280\n\t.word 0x00063242\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC627484\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x44 */

__asm__(".globl func_801A0A20\nfunc_801A0A20:\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9445004A\n\t.word 0x00002021\n\t.word 0x00052A43\n\t.word 0x0C004C40\n\t.word 0x30A5000F\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC627484\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x44 */

void func_801A0A64(void) {
}

void func_801A0A6C(void) {
}

__asm__(".globl func_801A0A74\nfunc_801A0A74:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C427468\n\t.word 0x8C637484\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x84650002\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00002021\n\t.word 0x0C004DD1\n\t.word 0x00803021\n\t.word 0x080682AF\n\t.word 0x3C03801D\n\t.L801A0AB0:\n\t.word 0x0C026C3E\n\t.word 0x00A02021\n\t.word 0x3C03801D\n\t.L801A0ABC:\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC627484\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x64 */

__asm__(".globl func_801A0AD8\nfunc_801A0AD8:\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x0C004CDB\n\t.word 0x24040002\n\t.word 0x0C004CDB\n\t.word 0x24040003\n\t.word 0x080682CA\n\t.word 0x3C03801D\n\t.L801A0B14:\n\t.word 0x0C004CC0\n\t.word 0x24040002\n\t.word 0x0C004CC0\n\t.word 0x24040003\n\t.word 0x3C03801D\n\t.L801A0B28:\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC627484\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x6C */

__asm__(".globl func_801A0B44\nfunc_801A0B44:\n\t.word 0x3C02801D\n\t.word 0x8C46746C\n\t.word 0x00000000\n\t.word 0x8CC200B0\n\t.word 0x00000000\n\t.word 0x00441821\n\t.word 0x90650000\n\t.word 0x240200FF\n\t.word 0x10A2000E\n\t.word 0x3C03801D\n\t.word 0x24636F00\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x8C620018\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x00041880\n\t.word 0x00431821\n\t.word 0x8C650000\n\t.word 0x080682E9\n\t.word 0x00A22021\n\t.L801A0BA0:\n\t.word 0x8CC400B8\n\t.L801A0BA4:\n\t.word 0x03E00008\n\t.word 0x00801021"); /* 0x68 */

__asm__(".globl func_801A0BAC\nfunc_801A0BAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068061\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E03746C\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C03801D\n\t.word 0x8C637468\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E02746C\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02801D\n\t.word 0x8C437478\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L801A0C20:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E03746C\n\t.word 0x08068314\n\t.word 0xA0620035\n\t.L801A0C44:\n\t.word 0x8E02746C\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L801A0C50:\n\t.word 0x3C04801D\n\t.word 0x8C837468\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8D7468\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C02801D\n\t.word 0xADA30038\n\t.word 0xAC4A7610\n\t.word 0x8D890004\n\t.word 0x244B7610\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C10801D\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C02801D\n\t.word 0xAD63001C\n\t.word 0x244B75D0\n\t.word 0xAC4A75D0\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E04746C\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E02746C\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C10801D\n\t.word 0x0C068182\n\t.word 0x00000000\n\t.L801A0D98:\n\t.word 0x8E02746C\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E02746C\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801D\n\t.word 0x0C06BEF0\n\t.word 0x00000000\n\t.word 0x0C068C87\n\t.word 0x00000000\n\t.word 0x0C06C05D\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.L801A0DD8:\n\t.word 0x3C02801D\n\t.word 0x8C427478\n\t.word 0x8C637468\n\t.word 0xA4400004\n\t.word 0x0C06A41D\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E02746C\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C068085\n\t.word 0xAC82A5F0\n\t.word 0x3C02801D\n\t.word 0x8C42747C\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_801A0E50(void) {
    func_801A0214();
}

__asm__(".globl func_801A0E70\nfunc_801A0E70:\n\t.word 0x3C02801B\n\t.word 0x24430468\n\t.word 0x3C02801D\n\t.word 0x8C427464\n\t.word 0x00002021\n\t.word 0x8C4500F0\n\t.L801A0E88:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10450016\n\t.word 0x00000000\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0x24430468\n\t.word 0x00002021\n\t.word 0x3C05801D\n\t.L801A0EB8:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x8CA27464\n\t.word 0x00000000\n\t.word 0x8C4200F0\n\t.word 0x080683BB\n\t.word 0xAC620000\n\t.L801A0EDC:\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF4\n\t.word 0x24630004\n\t.L801A0EEC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_801A0EF4\nfunc_801A0EF4:\n\t.word 0x3C02801B\n\t.word 0x24440468\n\t.word 0x00002821\n\t.word 0x3C06801D\n\t.L801A0F04:\n\t.word 0x8CC27464\n\t.word 0x8C830000\n\t.word 0x8C4200F0\n\t.word 0x00000000\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x080683CD\n\t.word 0xAC800000\n\t.L801A0F24:\n\t.word 0x24A50001\n\t.word 0x28A20008\n\t.word 0x1440FFF5\n\t.word 0x24840004\n\t.L801A0F34:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

__asm__(".globl func_801A0F3C\nfunc_801A0F3C:\n\t.word 0x3C02801B\n\t.word 0x24420468\n\t.word 0x24030007\n\t.L801A0F48:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24 */

void func_801A0F60(void) {
}

void func_801A0F68(void) {
}

extern void SystemError(u8 type, s32 errorCode);

void func_801A0F70(s32 arg0) {
    extern s32 *D_801D7464;
    SystemError(0x6F, arg0);
    while (1) {
        D_801D7464[4]++;
    }
}

__asm__(".globl func_801A0FB4\nfunc_801A0FB4:\n\t.word 0x3C02801D\n\t.word 0x8C42746C\n\t.word 0x2403003E\n\t.word 0x8C420090\n\t.word 0x00042200\n\t.word 0x00822021\n\t.word 0x24820004\n\t.L801A0FD0:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C030080\n\t.word 0x34638080\n\t.word 0x3C020300\n\t.word 0xAC8300CC\n\t.word 0x3C03801D\n\t.word 0xAC820018\n\t.word 0x94820092\n\t.word 0x8C63747C\n\t.word 0x34420020\n\t.word 0xA4820092\n\t.word 0x9462000C\n\t.word 0x00000000\n\t.word 0xA48200C8\n\t.word 0x3C02801D\n\t.word 0x9463000E\n\t.word 0x8C427474\n\t.word 0xA48300CA\n\t.word 0x9442001C\n\t.word 0x03E00008\n\t.word 0xA482009A"); /* 0x7C */

__asm__(".globl func_801A1030\nfunc_801A1030:\n\t.word 0x00002821\n\t.word 0x3086007F\n\t.word 0x3C02801D\n\t.word 0x24477490\n\t.L801A1040:\n\t.word 0x00E51021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x3043007F\n\t.word 0x10660004\n\t.word 0x24A80001\n\t.word 0x08068410\n\t.word 0x24A50001\n\t.L801A1060:\n\t.word 0x24A80001\n\t.L801A1064:\n\t.word 0x00E81021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x306600FF\n\t.word 0x10C20004\n\t.word 0x00E51021\n\t.word 0xA0430000\n\t.word 0x08068418\n\t.word 0x01002821\n\t.L801A1088:\n\t.word 0x00E51821\n\t.word 0x3C02801D\n\t.word 0x24477E10\n\t.word 0x00002821\n\t.word 0x3C02801D\n\t.word 0xA0660000\n\t.word 0x8C43746C\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0x94430012\n\t.word 0x00E51021\n\t.L801A10BC:\n\t.word 0x84460000\n\t.word 0x00000000\n\t.word 0x14660003\n\t.word 0x00000000\n\t.word 0x08068439\n\t.word 0xA4400000\n\t.L801A10D4:\n\t.word 0x24A50002\n\t.word 0x28A20080\n\t.word 0x1440FFF7\n\t.word 0x00E51021\n\t.L801A10E4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

__asm__(".globl func_801A10EC\nfunc_801A10EC:\n\t.word 0x00001821\n\t.word 0x3C02801D\n\t.word 0x24467510\n\t.L801A10F8:\n\t.word 0x00C31021\n\t.word 0x90450000\n\t.word 0x240200FF\n\t.word 0x10A2000F\n\t.word 0x30A2007F\n\t.word 0x10440004\n\t.word 0x24650001\n\t.word 0x0806843E\n\t.word 0x24630001\n\t.L801A111C:\n\t.word 0x24650001\n\t.L801A1120:\n\t.word 0x00C51021\n\t.word 0x90440000\n\t.word 0x240200FF\n\t.word 0x10820004\n\t.word 0x00C31021\n\t.word 0xA0440000\n\t.word 0x08068447\n\t.word 0x00A01821\n\t.L801A1140:\n\t.word 0xA0440000\n\t.L801A1144:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_801A114C(s32 arg0) {
    extern u8 D_801D7510[];
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801D7510;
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

__asm__(".globl func_801A1188\nfunc_801A1188:\n\t.word 0x3C02801D\n\t.word 0x00003021\n\t.word 0x8C427480\n\t.word 0x3C03801D\n\t.word 0xA044001C\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x24637510\n\t.word 0x90470042\n\t.word 0x00662821\n\t.L801A11B0:\n\t.word 0x90A40000\n\t.word 0x240200FF\n\t.word 0x10820005\n\t.word 0x3082007F\n\t.word 0x10470004\n\t.word 0x24C60001\n\t.word 0x0806846C\n\t.word 0x00662821\n\t.L801A11D0:\n\t.word 0xA0A70000\n\t.L801A11D4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801A11DC\nfunc_801A11DC:\n\t.word 0x3086FFFF\n\t.word 0x3402FFEF\n\t.word 0x0046102A\n\t.word 0x1040002E\n\t.word 0x00061027\n\t.word 0x30460003\n\t.word 0x14C00007\n\t.word 0x24020001\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x00000000\n\t.word 0x94460014\n\t.word 0x080684B2\n\t.word 0x3C02801D\n\t.L801A1214:\n\t.word 0x14C20007\n\t.word 0x3C02801D\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x00000000\n\t.word 0x94460016\n\t.word 0x080684B2\n\t.word 0x3C02801D\n\t.L801A1234:\n\t.word 0x24477490\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x00002821\n\t.word 0x94480016\n\t.L801A1248:\n\t.word 0x00E51021\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082002E\n\t.word 0x3C02801D\n\t.word 0x8C43746C\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x1448FFF3\n\t.word 0x24A50001\n\t.word 0x24020002\n\t.word 0x14C20004\n\t.word 0x3C02801D\n\t.word 0x94660014\n\t.word 0x080684B3\n\t.word 0x24477490\n\t.L801A1298:\n\t.word 0x94660016\n\t.word 0x080684B3\n\t.word 0x24477490\n\t.L801A12A4:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x00000000\n\t.word 0x9042001B\n\t.word 0x30863FFF\n\t.word 0x00C23021\n\t.L801A12C4:\n\t.word 0x3C02801D\n\t.L801A12C8:\n\t.word 0x24477490\n\t.L801A12CC:\n\t.word 0x00002821\n\t.word 0x00E51021\n\t.L801A12D4:\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082000C\n\t.word 0x3C02801D\n\t.word 0x8C43746C\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x10460006\n\t.word 0x24A50001\n\t.word 0x080684B5\n\t.word 0x00E51021\n\t.L801A1310:\n\t.word 0x8C42746C\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.L801A131C:\n\t.word 0x03E00008\n\t.word 0x00601021"); /* 0x148 */

__asm__(".globl func_801A1324\nfunc_801A1324:\n\t.word 0x24040002\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C427480\n\t.word 0x24657E10\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.L801A1340:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10430015\n\t.word 0x00000000\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF9\n\t.word 0x00A41021\n\t.word 0x24040002\n\t.L801A1364:\n\t.word 0x00A41021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801D\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF8\n\t.word 0x3C02801D\n\t.word 0x2404007E\n\t.L801A138C:\n\t.word 0x8C427480\n\t.word 0x00000000\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.word 0xA4430000\n\t.L801A13A0:\n\t.word 0x00042100\n\t.word 0x3C02801D\n\t.word 0x24437610\n\t.word 0x03E00008\n\t.word 0x00831021"); /* 0x90 */

__asm__(".globl func_801A13B4\nfunc_801A13B4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068477\n\t.word 0xAFB00010\n\t.word 0x00001821\n\t.word 0x94440012\n\t.word 0x3C02801D\n\t.word 0x24507E10\n\t.word 0x02031021\n\t.L801A13D8:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10440006\n\t.word 0x00000000\n\t.word 0x24630002\n\t.word 0x28620080\n\t.word 0x1440FFF9\n\t.word 0x02031021\n\t.word 0x00001821\n\t.L801A13FC:\n\t.word 0x00031900\n\t.word 0x3C02801D\n\t.word 0x24507610\n\t.word 0x00708021\n\t.word 0x86040012\n\t.word 0x00000000\n\t.word 0x14800002\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.L801A1420:\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A1440\nfunc_801A1440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C02801D\n\t.word 0x24457FD0\n\t.word 0x3C02801D\n\t.word 0x8C427464\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L801A1488:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C15801D\n\t.word 0x8EB07464\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A150C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A1520:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1540:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1560:\n\t.word 0x8EA57464\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x08068563\n\t.word 0x3C02801D\n\t.L801A1574:\n\t.word 0x3C02801D\n\t.word 0x8C457464\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C02801D\n\t.L801A158C:\n\t.word 0x8C427464\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L801A1598:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

__asm__(".globl func_801A15C0\nfunc_801A15C0:\n\t.word 0x8CA20000\n\t.word 0x8CA30004\n\t.word 0xAC820000\n\t.word 0xAC830004\n\t.word 0x8CA20008\n\t.word 0x8CA3000C\n\t.word 0xAC820008\n\t.word 0xAC83000C\n\t.word 0x8CA20010\n\t.word 0x8CA30014\n\t.word 0xAC820010\n\t.word 0xAC830014\n\t.word 0x8CA20018\n\t.word 0x8CA3001C\n\t.word 0xAC820018\n\t.word 0x03E00008\n\t.word 0xAC83001C"); /* 0x44 */

extern s16 * D_801D746C;
s32 func_801A1604(s32 arg0) {
    s32 v = *(s32 *)((u8 *)D_801D746C + 0x74);
    if (arg0 & 3) { arg0 += 4; arg0 &= ~3; }
    *(s32 *)((u8 *)D_801D746C + 0x74) = v + arg0;
    return v;
}

void func_801A1638(void) {
    extern u8 *D_801D7464;
    s32 var_v1;

    var_v1 = (*(u32 *)((u8 *)D_801D746C + 0x74)) - (*(u32 *)((u8 *)D_801D7464 + 0xF0));
    if (var_v1 & 3) {
        var_v1 = (var_v1 + 4) & ~3;
    }
    (*(u32 *)((u8 *)D_801D746C + 0x74)) = var_v1;
}

__asm__(".globl func_801A1674\nfunc_801A1674:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x00803821\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00022FC0\n\t.word 0x14A00006\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x080685AF\n\t.word 0x00000000\n\t.L801A16A8:\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x00021027\n\t.word 0x20420001\n\t.L801A16BC:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl func_801A16CC\nfunc_801A16CC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x00803821\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x30 */

__asm__(".globl func_801A16FC\nfunc_801A16FC:\n\t.word 0x3C02801D\n\t.word 0x8C42746C\n\t.word 0x00000000\n\t.word 0x8C4200AC\n\t.word 0x3C03801D\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x24636F00\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x8CA2000C\n\t.word 0x00042080\n\t.word 0x00A21021\n\t.word 0x00822821\n\t.word 0x8CA30004\n\t.word 0x03E00008\n\t.word 0x00621021"); /* 0x4C */

void func_801A1748(void) {
}

void func_801A1750(void) {
}

void func_801A1758(void) {
}

void func_801A1760(void) {
}

__asm__(".globl func_801A1768\nfunc_801A1768:\n\t.word 0x3C02801D\n\t.word 0x8C42746C\n\t.word 0x3C03801D\n\t.word 0x8C4200AC\n\t.word 0x24636F00\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x00042080\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x3C02801D\n\t.word 0x8CA3000C\n\t.word 0x8C427464\n\t.word 0x00A31821\n\t.word 0x00832821\n\t.word 0xAC4300FC\n\t.word 0x8CA20004\n\t.word 0x03E00008\n\t.word 0x00431021"); /* 0x50 */

__asm__(".globl func_801A17B8\nfunc_801A17B8:\n\t.word 0x27BDFFE0\n\t.word 0x00802821\n\t.word 0x3C0302FF\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8E247480\n\t.word 0x3463FFFF\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x00A03821\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xAC8200CC\n\t.word 0x30E28000\n\t.word 0x14400014\n\t.word 0x30E47F00\n\t.word 0x0C0685DA\n\t.word 0x00E02021\n\t.word 0x3C03801D\n\t.word 0x00403821\n\t.word 0x8C657464\n\t.word 0x8E237480\n\t.word 0x8CA400FC\n\t.word 0x946200CA\n\t.word 0xAC6700D0\n\t.word 0xAC6700D4\n\t.word 0xAC6400E4\n\t.word 0x8CE70000\n\t.word 0x8CA400FC\n\t.word 0x30427FFF\n\t.word 0xA46200CA\n\t.word 0xA46200DC\n\t.word 0x00E42021\n\t.word 0x08068629\n\t.word 0xAC6400D8\n\t.L801A184C:\n\t.word 0x00042202\n\t.word 0x0C0685DA\n\t.word 0x30F000FF\n\t.word 0x3C03801D\n\t.word 0x00403821\n\t.word 0x001080C0\n\t.word 0x02078021\n\t.word 0x8C667464\n\t.word 0x8E247480\n\t.word 0x8CC300FC\n\t.word 0x948200CA\n\t.word 0x24058000\n\t.word 0xAC8700D0\n\t.word 0xAC8700D4\n\t.word 0xAC8300E4\n\t.word 0x8E070000\n\t.word 0x8CC300FC\n\t.word 0x00451025\n\t.word 0xA48200CA\n\t.word 0xA48200DC\n\t.word 0x00E31821\n\t.word 0xAC8300D8\n\t.L801A18A4:\n\t.word 0x0C068462\n\t.word 0x24040005\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

extern u8 *D_801D7474;
extern u8 D_801D80D0[];
u8 *func_801A18C4(void) {
    u8 *p = D_801D7474;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801D80D0;
    t = t + (v & 0xF) * 8;
    return t;
}

__asm__(".globl func_801A18F0\nfunc_801A18F0:\n\t.word 0x3C02801D\n\t.word 0x8C46746C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x90C300D2\n\t.word 0x00000000\n\t.word 0x2C62000C\n\t.word 0x14400003\n\t.word 0x24620001\n\t.word 0x0806864A\n\t.word 0x24020001\n\t.L801A191C:\n\t.word 0x0C02EC09\n\t.word 0xA0C200D2\n\t.word 0x00001021\n\t.L801A1928:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

__asm__(".globl func_801A1938\nfunc_801A1938:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0x3C08801D\n\t.word 0x3C04801E\n\t.word 0x248480D0\n\t.word 0x8D037474\n\t.word 0x30AA00FF\n\t.word 0xAFBF0010\n\t.word 0x90670043\n\t.word 0x30A51F00\n\t.word 0x24E20001\n\t.word 0x30E7000F\n\t.word 0x000738C0\n\t.word 0xA0620043\n\t.word 0x8D027474\n\t.word 0x00E42021\n\t.word 0x8443001C\n\t.word 0x24020001\n\t.word 0xA4860004\n\t.word 0xA4820006\n\t.word 0x3062003F\n\t.word 0x00021100\n\t.word 0x30637FC0\n\t.word 0x00031983\n\t.word 0x004A1021\n\t.word 0x00055203\n\t.word 0x006A1821\n\t.word 0x01202821\n\t.word 0xA4820000\n\t.word 0x0C02EC09\n\t.word 0xA4830002\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

extern void func_801A1938(s32, s32, s32);

void func_801A19C4(s32 arg0, s32 arg1) {
    func_801A1938(arg0, arg1, 0x100);
}

__asm__(".globl func_801A19E4\nfunc_801A19E4:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C47746C\n\t.word 0x8C667464\n\t.word 0x8CE200A4\n\t.word 0x3C03801D\n\t.word 0x00441021\n\t.word 0x90420000\n\t.word 0x24636F00\n\t.word 0x3045007F\n\t.word 0x30420080\n\t.word 0xACC200F8\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C450014\n\t.word 0x3C0300FF\n\t.word 0x00452821\n\t.word 0x00041080\n\t.word 0x00A21021\n\t.word 0x8C480000\n\t.word 0x3463FFFF\n\t.word 0x01031824\n\t.word 0x00651821\n\t.word 0xACC300FC\n\t.word 0x8CE20098\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xACC400F0\n\t.word 0x94820000\n\t.word 0x94830002\n\t.word 0x30420FC0\n\t.word 0x00024182\n\t.word 0x30630100\n\t.word 0x00031C00\n\t.word 0x00031D03\n\t.word 0x3C02801D\n\t.word 0x00031C00\n\t.word 0x8C427480\n\t.word 0x00032C03\n\t.word 0x94420092\n\t.word 0x8CC300F8\n\t.word 0x30420060\n\t.word 0x00481025\n\t.word 0x00451025\n\t.word 0x00431025\n\t.word 0x03E00008\n\t.word 0xACC200F4"); /* 0xC4 */

__asm__(".globl func_801A1AA8\nfunc_801A1AA8:\n\t.word 0x3C02801D\n\t.word 0x8C46746C\n\t.word 0x00000000\n\t.word 0x8CC200A8\n\t.word 0x3C03801D\n\t.word 0x00441021\n\t.word 0x90470000\n\t.word 0x24636F00\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0x00431821\n\t.word 0x00041080\n\t.word 0x00621021\n\t.word 0x8C470000\n\t.word 0x3C02801D\n\t.word 0x8C457464\n\t.word 0x00E31821\n\t.word 0xACA300FC\n\t.word 0x8CC2009C\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x03E00008\n\t.word 0xACA400F0"); /* 0x6C */

__asm__(".globl func_801A1B14\nfunc_801A1B14:\n\t.word 0x3C02801D\n\t.word 0x8C42746C\n\t.word 0x3C07801D\n\t.word 0x8C4300A4\n\t.word 0x8C420098\n\t.word 0x00641821\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x3C02801D\n\t.word 0x8C487464\n\t.word 0x80660000\n\t.word 0x94850000\n\t.word 0x8CE37480\n\t.word 0x94820002\n\t.word 0x30C60080\n\t.word 0x30A50FC0\n\t.word 0x00052982\n\t.word 0x30420100\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x00021400\n\t.word 0x94630092\n\t.word 0x00021403\n\t.word 0xAD0000F8\n\t.word 0x30630060\n\t.word 0x00661825\n\t.word 0x00651825\n\t.word 0x00621825\n\t.word 0x03E00008\n\t.word 0xAD0300FC"); /* 0x78 */

extern s16 * D_801D746C;
s32 func_801A1B8C(s32 arg0) {
    s32 base;
    u16 a, b;
    base = *(s32 *)(((u8 *)D_801D746C) + 0x9C);
    arg0 = (arg0 << 3) + base;
    a = *(u16 *)arg0;
    b = *(u16 *)(arg0 + 2);
    return ((a & 0x3F0) >> 4) | ((b & 0x1FF) << 6);
}

__asm__(".globl func_801A1BC4\nfunc_801A1BC4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C068679\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C467464\n\t.word 0x00000000\n\t.word 0x8CC500F0\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0x30440038\n\t.word 0x94A20002\n\t.word 0x000421C0\n\t.word 0x304300F8\n\t.word 0x00031B00\n\t.word 0x00832025\n\t.word 0x8CC200F8\n\t.word 0x84A30004\n\t.word 0x30420080\n\t.word 0x10400003\n\t.word 0x00031027\n\t.word 0x00031840\n\t.word 0x00031027\n\t.L801A1C24:\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x000218C3\n\t.word 0x84A20006\n\t.word 0x00832025\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x00021880\n\t.word 0x00832025\n\t.word 0x3C02E200\n\t.word 0x00821025\n\t.word 0x8FBF0010\n\t.word 0xACC200F8\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

__asm__(".globl func_801A1C64\nfunc_801A1C64:\n\t.word 0x3C02801D\n\t.word 0x8C437464\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L801A1C88:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L801A1CA4:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L801A1CB4:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L801A1CC4:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L801A1CCC:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806873F\n\t.word 0x2404001F\n\t.L801A1CF0:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L801A1CFC:\n\t.word 0x306203E0\n\t.L801A1D00:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x08068749\n\t.word 0x240503E0\n\t.L801A1D18:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L801A1D24:\n\t.word 0x30627C00\n\t.L801A1D28:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x08068753\n\t.word 0x24067C00\n\t.L801A1D40:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L801A1D4C:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L801A1D70:\n\t.word 0x3C02801D\n\t.word 0x8C437464\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C068671\n\t.word 0x00000000\n\t.word 0x0806876D\n\t.word 0x00000000\n\t.L801A1DA4:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C06864E\n\t.word 0x00000000\n\t.L801A1DB4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

__asm__(".globl func_801A1DC4\nfunc_801A1DC4:\n\t.word 0x3C02801D\n\t.word 0x8C427464\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A1E04:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806878A\n\t.word 0x240300FF\n\t.L801A1E1C:\n\t.word 0x1C600003\n\t.word 0x3C02801D\n\t.word 0x00001821\n\t.L801A1E28:\n\t.word 0x3C02801D\n\t.L801A1E2C:\n\t.word 0x8C427464\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A1E54:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806879D\n\t.word 0x240500FF\n\t.L801A1E68:\n\t.word 0x1CA00003\n\t.word 0x3C02801D\n\t.word 0x00002821\n\t.L801A1E74:\n\t.word 0x3C02801D\n\t.L801A1E78:\n\t.word 0x8C427464\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A1EA0:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687B0\n\t.word 0x240400FF\n\t.L801A1EB4:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A1EC0:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801D\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C427464\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x120 */

__asm__(".globl func_801A1EE4\nfunc_801A1EE4:\n\t.word 0x3C04801D\n\t.word 0x8C837464\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C837464\n\t.L801A1F0C:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L801A1F24:\n\t.word 0x8C827464\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A1F60:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687E1\n\t.word 0x240300FF\n\t.L801A1F78:\n\t.word 0x1C600003\n\t.word 0x3C02801D\n\t.word 0x00001821\n\t.L801A1F84:\n\t.word 0x3C02801D\n\t.L801A1F88:\n\t.word 0x8C427464\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A1FB0:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687F4\n\t.word 0x240500FF\n\t.L801A1FC4:\n\t.word 0x1CA00003\n\t.word 0x3C02801D\n\t.word 0x00002821\n\t.L801A1FD0:\n\t.word 0x3C02801D\n\t.L801A1FD4:\n\t.word 0x8C427464\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A1FFC:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068807\n\t.word 0x240400FF\n\t.L801A2010:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A201C:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801D\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C427464\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */

__asm__(".globl func_801A2040\nfunc_801A2040:\n\t.word 0x00803021\n\t.word 0x00052900\n\t.word 0x48854000\n\t.word 0x00C00821\n\t.word 0x00C01021\n\t.word 0x00C01821\n\t.word 0x00C02021\n\t.word 0x302100FF\n\t.word 0x00021202\n\t.word 0x304200FF\n\t.word 0x00031C02\n\t.word 0x306300FF\n\t.word 0x48814800\n\t.word 0x48825000\n\t.word 0x48835800\n\t.word 0x00042602\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x00042600\n\t.word 0x48014800\n\t.word 0x48025000\n\t.word 0x48035800\n\t.word 0x302100FF\n\t.word 0x304200FF\n\t.word 0x00021200\n\t.word 0x306300FF\n\t.word 0x00031C00\n\t.word 0x00203021\n\t.word 0x00C23025\n\t.word 0x00C33025\n\t.word 0x00C43025\n\t.word 0x03E00008\n\t.word 0x00C01021"); /* 0x84 */

__asm__(".globl func_801A20C4\nfunc_801A20C4:\n\t.word 0x3C02801D\n\t.word 0x8C427464\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x00000000\n\t.word 0x28C20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806883E\n\t.word 0x240600FF\n\t.L801A20EC:\n\t.word 0x04C10003\n\t.word 0x3C02801D\n\t.word 0x00003021\n\t.L801A20F8:\n\t.word 0x3C02801D\n\t.L801A20FC:\n\t.word 0x8C427464\n\t.word 0x00000000\n\t.word 0x8C4500F4\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806884B\n\t.word 0x240500FF\n\t.L801A2120:\n\t.word 0x04A10003\n\t.word 0x3C02801D\n\t.word 0x00002821\n\t.L801A212C:\n\t.word 0x3C02801D\n\t.L801A2130:\n\t.word 0x8C427464\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068858\n\t.word 0x240300FF\n\t.L801A2154:\n\t.word 0x04610003\n\t.word 0x3C02801D\n\t.word 0x00001821\n\t.L801A2160:\n\t.word 0x3C02801D\n\t.L801A2164:\n\t.word 0x8C447464\n\t.word 0x00051200\n\t.word 0x00C21025\n\t.word 0xAC8300F8\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0xAC8600F0\n\t.word 0xAC8500F4\n\t.word 0x03E00008\n\t.word 0xAC8200FC"); /* 0xC8 */

void func_801A218C(void) {
}

__asm__(".globl func_801A2194\nfunc_801A2194:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00E58823\n\t.word 0x02310018\n\t.word 0x00001012\n\t.word 0xAFB00010\n\t.word 0x00C48023\n\t.word 0x02100018\n\t.word 0xAFBF0018\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00432021\n\t.word 0x3C03801D\n\t.word 0x02002021\n\t.word 0x8C637464\n\t.word 0x02202821\n\t.word 0x0C0107A1\n\t.word 0xAC6200FC\n\t.word 0x30420FFF\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A21F8\nfunc_801A21F8:\n\t.word 0x3C02801D\n\t.word 0x8C487464\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x8C820004\n\t.word 0xAD0000C0\n\t.word 0x8C430000\n\t.word 0x28A200F0\n\t.word 0x14400005\n\t.word 0x24640010\n\t.word 0x00651021\n\t.word 0x9045FF14\n\t.word 0x00000000\n\t.word 0x30A5007F\n\t.L801A2234:\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00021100\n\t.word 0x00822821\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x0460000B\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0x080688A0\n\t.word 0xA50200C4\n\t.L801A227C:\n\t.word 0xA50000C4\n\t.L801A2280:\n\t.word 0x00E02021\n\t.word 0x3C10801D\n\t.word 0x8E067464\n\t.word 0x24A50010\n\t.word 0x0C00FF09\n\t.word 0x24C600D0\n\t.word 0x8E047464\n\t.word 0x0C0101A9\n\t.word 0x248400D0\n\t.word 0x8E047464\n\t.word 0x0C0101CD\n\t.word 0x248400D0\n\t.word 0x8E067464\n\t.word 0x00000000\n\t.word 0x24C400C0\n\t.word 0x24C500F0\n\t.word 0x0C01039D\n\t.word 0x24C600FC\n\t.word 0x8E027464\n\t.word 0x00000000\n\t.word 0x244200D0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF0 */

__asm__(".globl func_801A22E8\nfunc_801A22E8:\n\t.word 0x27BDFFD0\n\t.word 0x3C02801D\n\t.word 0xAFB50024\n\t.word 0x8C557464\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84A20000\n\t.word 0x86830000\n\t.word 0x26B000D0\n\t.word 0x00431023\n\t.word 0x26B30100\n\t.word 0xAE020030\n\t.word 0x84A20002\n\t.word 0x86830002\n\t.word 0x02602021\n\t.word 0x00431023\n\t.word 0xAE020034\n\t.word 0x84A20004\n\t.word 0x86830004\n\t.word 0x02602821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAE020038\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x26B100E0\n\t.word 0x8E020030\n\t.word 0x02202021\n\t.word 0xAEC00014\n\t.word 0x00021023\n\t.word 0xAEC20018\n\t.word 0x8E020038\n\t.word 0x02202821\n\t.word 0x0C00FD75\n\t.word 0xAEC20010\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x26B100F0\n\t.word 0x0C010306\n\t.word 0x02203021\n\t.word 0x02202021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96020010\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96020014\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96020020\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96020030\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96020034\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96020038\n\t.word 0x00000000\n\t.word 0xA6420010\n\t.word 0x86820000\n\t.word 0x02402021\n\t.word 0x00021023\n\t.word 0xAEA200D0\n\t.word 0x86820002\n\t.word 0x02002821\n\t.word 0x00021023\n\t.word 0xACA20004\n\t.word 0x86820004\n\t.word 0x24860014\n\t.word 0x00021023\n\t.word 0x0C00FF61\n\t.word 0xACA20008\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801A247C\nfunc_801A247C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x3C02801D\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C870000\n\t.word 0x8C880004\n\t.word 0x8C427464\n\t.word 0x8C860008\n\t.word 0x0806893B\n\t.word 0x245100D0\n\t.L801A24B4:\n\t.word 0x000717C2\n\t.L801A24B8:\n\t.word 0x00E21021\n\t.word 0x00021043\n\t.word 0x00623821\n\t.word 0x31030001\n\t.word 0x000817C2\n\t.word 0x01021021\n\t.word 0x00021043\n\t.word 0x00624021\n\t.word 0x30C30001\n\t.word 0x000617C2\n\t.word 0x00C21021\n\t.word 0x00021043\n\t.word 0x00623021\n\t.L801A24EC:\n\t.word 0x04E10002\n\t.word 0x00E01021\n\t.word 0x00021023\n\t.L801A24F8:\n\t.word 0x28422711\n\t.word 0x1040FFED\n\t.word 0x30E30001\n\t.word 0x05010002\n\t.word 0x01001021\n\t.word 0x00021023\n\t.L801A2510:\n\t.word 0x28422711\n\t.word 0x1040FFE8\n\t.word 0x000717C2\n\t.word 0x04C10002\n\t.word 0x00C01021\n\t.word 0x00021023\n\t.L801A2528:\n\t.word 0x28422711\n\t.word 0x1040FFE2\n\t.word 0x000717C2\n\t.word 0x26300020\n\t.word 0x02002021\n\t.word 0x02002821\n\t.word 0xAE270020\n\t.word 0xAE280024\n\t.word 0x0C00FD75\n\t.word 0xAE260028\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x02202021\n\t.word 0x8E230028\n\t.word 0x8E220020\n\t.word 0x02202821\n\t.word 0xAE200004\n\t.word 0x00021023\n\t.word 0xAE230000\n\t.word 0x0C00FD75\n\t.word 0xAE220008\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x26300010\n\t.word 0x0C010306\n\t.word 0x02003021\n\t.word 0x02002021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96230028\n\t.word 0x02601021\n\t.word 0xA6430010\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

__asm__(".globl func_801A2628\nfunc_801A2628:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x00A02021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFBF001C\n\t.word 0x84820000\n\t.word 0x86030000\n\t.word 0x8E267464\n\t.word 0x00431023\n\t.word 0xACC200F0\n\t.word 0x84820002\n\t.word 0x86030002\n\t.word 0x02402821\n\t.word 0x00431023\n\t.word 0xACC200F4\n\t.word 0x84820004\n\t.word 0x86030004\n\t.word 0x24C400F0\n\t.word 0x00431023\n\t.word 0x0C06891F\n\t.word 0xACC200F8\n\t.word 0x02402021\n\t.word 0x86030000\n\t.word 0x8E267464\n\t.word 0x00031823\n\t.word 0xACC300F0\n\t.word 0x86030002\n\t.word 0x24C500F0\n\t.word 0x00031823\n\t.word 0xACC300F4\n\t.word 0x86030004\n\t.word 0x00408021\n\t.word 0x00031823\n\t.word 0xACC300F8\n\t.word 0x0C00FF61\n\t.word 0x24860014\n\t.word 0x02001021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_801A26E8\nfunc_801A26E8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x3C12801D\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0x86220000\n\t.word 0x86030000\n\t.word 0x8E447464\n\t.word 0x00431023\n\t.word 0xAC8200F0\n\t.word 0x86220002\n\t.word 0x86030002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAC8200F4\n\t.word 0x86220004\n\t.word 0x86030004\n\t.word 0x00C09821\n\t.word 0x00431023\n\t.word 0xAC8200F8\n\t.word 0x86040000\n\t.word 0x86050004\n\t.word 0x86260000\n\t.word 0x86270004\n\t.word 0x0C068865\n\t.word 0x00000000\n\t.word 0x24420400\n\t.word 0x30430FFF\n\t.word 0x28620800\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8E437464\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC6200F4\n\t.L801A2790:\n\t.word 0x8E427464\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x00000000\n\t.word 0x00031827\n\t.word 0x24630001\n\t.word 0xAC4300F8\n\t.word 0x86040002\n\t.word 0x86050004\n\t.word 0x86260002\n\t.word 0x86270004\n\t.word 0x0C068865\n\t.word 0x00008021\n\t.word 0x00401821\n\t.word 0x28620401\n\t.word 0x14400005\n\t.word 0x3C02801D\n\t.word 0x28620C00\n\t.word 0x10400002\n\t.word 0x3C02801D\n\t.word 0x2410FFFF\n\t.L801A27E4:\n\t.word 0x8C447464\n\t.word 0x02602821\n\t.word 0x0C06891F\n\t.word 0x248400F0\n\t.word 0x02001021\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x130 */

__asm__(".globl func_801A2818\nfunc_801A2818:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x3C02801E\n\t.word 0x9204834E\n\t.word 0x24428350\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC09\n\t.word 0xA4820006\n\t.word 0x9202834E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA202834E\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A2894\nfunc_801A2894:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x3C02801E\n\t.word 0x9204834E\n\t.word 0x24428350\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC37\n\t.word 0xA4820006\n\t.word 0x9202834E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA202834E\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A2910\nfunc_801A2910:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x3C02801E\n\t.word 0x24428350\n\t.word 0x9204834E\n\t.word 0x00052C00\n\t.word 0xAFBF0014\n\t.word 0x94E30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94E20002\n\t.word 0x00063400\n\t.word 0xA4820002\n\t.word 0x94E20004\n\t.word 0x00052C03\n\t.word 0xA4820004\n\t.word 0x94E20006\n\t.word 0x00063403\n\t.word 0x0C02EC50\n\t.word 0xA4820006\n\t.word 0x9202834E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA202834E\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_801A2994(void) {
}

__asm__(".globl func_801A299C\nfunc_801A299C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027480\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E027480\n\t.word 0x00000000\n\t.word 0x24420094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801A2A48\nfunc_801A2A48:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027480\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E067480\n\t.word 0x00000000\n\t.word 0x24C30094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C04801D\n\t.word 0x84C3008C\n\t.word 0x8C857464\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_801A2BB4\nfunc_801A2BB4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027480\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E037480\n\t.word 0x00000000\n\t.word 0x24630094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C03801D\n\t.word 0x8C657464\n\t.word 0x00000000\n\t.word 0x8CA300F0\n\t.word 0x8CA400F4\n\t.word 0x8CA600F8\n\t.word 0xACA300D4\n\t.word 0xACA400D8\n\t.word 0xACA600DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300D0\n\t.word 0x8C430004\n\t.word 0x24A400D0\n\t.word 0xAC830004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAC830008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAC83000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAC830010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAC830014\n\t.word 0x8C430018\n\t.word 0x00000000\n\t.word 0xAC830018\n\t.word 0x8C42001C\n\t.word 0x24A500F0\n\t.word 0x0C010159\n\t.word 0xAC82001C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x134 */

__asm__(".globl func_801A2CE8\nfunc_801A2CE8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027480\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C07801D\n\t.word 0x24E77590\n\t.word 0xC8E00000\n\t.word 0xC8E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E067480\n\t.word 0x3C04801D\n\t.word 0x84C3008C\n\t.word 0x8C857464\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_801A2E54\nfunc_801A2E54:\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00A09021\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C11801D\n\t.word 0x8E267464\n\t.word 0x02602021\n\t.word 0x24C500F4\n\t.word 0x0C01039D\n\t.word 0x24C600D4\n\t.word 0x8E237464\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xAC6200E0\n\t.word 0x8E020004\n\t.word 0x246400E0\n\t.word 0xAC820004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x8E020010\n\t.word 0x246500D4\n\t.word 0xAC820010\n\t.word 0xAC7200DC\n\t.word 0xAC7200D8\n\t.word 0x0C010159\n\t.word 0xAC7200D4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

__asm__(".globl func_801A2F20\nfunc_801A2F20:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0x00A02021\n\t.word 0x00E02821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0x0C068510\n\t.word 0xAFB00010\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x3C11801D\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E267464\n\t.word 0x02602021\n\t.word 0x24C500F4\n\t.word 0x0C01039D\n\t.word 0x24C600C0\n\t.word 0x8E257464\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x24A500E0\n\t.word 0x8E227464\n\t.word 0x00000000\n\t.word 0x244400E0\n\t.word 0x244500C0\n\t.word 0xAC5200C8\n\t.word 0xAC5200C4\n\t.word 0x0C010159\n\t.word 0xAC5200C0\n\t.word 0x8E247464\n\t.word 0x0C0101A9\n\t.word 0x248400E0\n\t.word 0x8E247464\n\t.word 0x0C0101CD\n\t.word 0x248400E0\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_801A2FF4\nfunc_801A2FF4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068477\n\t.word 0xAFB00010\n\t.word 0x3C03801D\n\t.word 0x8C637480\n\t.word 0x00000000\n\t.word 0x9464009C\n\t.word 0x0C0684ED\n\t.word 0x00408021\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26100094\n\t.word 0xCA000000\n\t.word 0xCA010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801A30A0\nfunc_801A30A0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8E067480\n\t.word 0x8C447464\n\t.word 0x8C63746C\n\t.word 0xAFBF0014\n\t.word 0x8CC500D8\n\t.word 0x3C07801D\n\t.word 0xACE57488\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC82006C\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC820064\n\t.word 0x94C4009C\n\t.word 0x24A50004\n\t.word 0x0C0684ED\n\t.word 0xACE57488\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E027480\n\t.word 0x00000000\n\t.word 0x24420094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

__asm__(".globl func_801A3184\nfunc_801A3184:\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x48800000\n\t.word 0x48800800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A321C\nfunc_801A321C:\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L801A3230:\n\t.word 0x3C06801D\n\t.word 0x8CC47468\n\t.word 0x3C02801D\n\t.word 0x90830044\n\t.word 0x24427490\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C02801D\n\t.L801A3270:\n\t.word 0x3102007F\n\t.word 0x3C05801D\n\t.word 0xA0820042\n\t.word 0x3C02801D\n\t.word 0x8CC37468\n\t.word 0x8C44746C\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA47480\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L801A32F0:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA47480\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L801A333C:\n\t.word 0x8CA27480\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801B\n\t.word 0x246304C4\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.L801A33E4:\n\t.word 0x8C437468\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08068C8C\n\t.word 0xA0620044\n\t.L801A3400:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A3410(void) {
    s16 *p = *(s16 **)0x801D7480;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A3438(void) {
    s16 *p = *(s16 **)0x801D7480;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

__asm__(".globl func_801A3460\nfunc_801A3460:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027480\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E047480\n\t.word 0x94430094\n\t.word 0x00000000\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0xA4830096\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A34C4\nfunc_801A34C4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027480\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E047480\n\t.word 0x94430094\n\t.word 0x8485005E\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0x84850062\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0xA4830096\n\t.word 0x84830066\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A3540\nfunc_801A3540:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027480\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C03801D\n\t.word 0x8E027480\n\t.word 0x8C637464\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L801A3598:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C10801D\n\t.word 0x8E047480\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801B\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x246304C4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C427464\n\t.word 0x8E037480\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L801A3658:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

__asm__(".globl func_801A3688\nfunc_801A3688:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027480\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x844400B0\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E037480\n\t.word 0x00000000\n\t.word 0x84720066\n\t.word 0x00408821\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x8E057480\n\t.word 0x00000000\n\t.word 0x8CA3005C\n\t.word 0x00023103\n\t.word 0x00031A03\n\t.word 0x00C30018\n\t.word 0x02402021\n\t.word 0x96220098\n\t.word 0x00003012\n\t.word 0x00061C03\n\t.word 0x00431021\n\t.word 0x0C00FB59\n\t.word 0xA4A20098\n\t.word 0x8E047480\n\t.word 0x00000000\n\t.word 0x8C83005C\n\t.word 0x00023103\n\t.word 0x00031A03\n\t.word 0x00C30018\n\t.word 0x96220094\n\t.word 0x00003012\n\t.word 0x00061C03\n\t.word 0x00431021\n\t.word 0x84830062\n\t.word 0xA4820094\n\t.word 0x96220096\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820096\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

void func_801A3758(void) {
}

void func_801A3760(void) {
}

__asm__(".globl func_801A3768\nfunc_801A3768:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8E227480\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C5000A0\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x86040002\n\t.word 0x0C068477\n\t.word 0x00408021\n\t.word 0x00403021\n\t.word 0x84C40094\n\t.word 0x8E257480\n\t.word 0x86020094\n\t.word 0x84A30052\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020094\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L801A37D0:\n\t.word 0x00042203\n\t.word 0x84A3005E\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20094\n\t.word 0x84C40096\n\t.word 0x86020096\n\t.word 0x84A30056\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020096\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L801A380C:\n\t.word 0x00042203\n\t.word 0x84A30062\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20096\n\t.word 0x84C40098\n\t.word 0x86020098\n\t.word 0x84A3005A\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020098\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L801A3848:\n\t.word 0x00042203\n\t.word 0x84A30066\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20098\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

void func_801A3874(void) {
}

__asm__(".globl func_801A387C\nfunc_801A387C:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C447480\n\t.word 0x8C637474\n\t.word 0x9082001B\n\t.word 0x8485005E\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x8C8300A0\n\t.word 0x8C420064\n\t.word 0x84660000\n\t.word 0x8C430000\n\t.word 0x30C21000\n\t.word 0x84670002\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x84620008\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A38DC:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08068E3C\n\t.word 0xA4820094\n\t.L801A38EC:\n\t.word 0xA4850094\n\t.L801A38F0:\n\t.word 0x84850062\n\t.word 0x30C20800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000A\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A391C:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08068E4C\n\t.word 0xA4820096\n\t.L801A392C:\n\t.word 0xA4850096\n\t.L801A3930:\n\t.word 0x84850066\n\t.word 0x30C20400\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A395C:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08068E5C\n\t.word 0xA4820098\n\t.L801A396C:\n\t.word 0xA4850098\n\t.L801A3970:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

void func_801A3978(void) {
    s16 *p = *(s16 **)0x801D7480;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A39A0(void) {
}

void func_801A39A8(void) {
}

void func_801A39B0(void) {
}

void func_801A39B8(void) {
}

void func_801A39C0(void) {
}

void func_801A39C8(void) {
}

void func_801A39D0(void) {
}

void func_801A39D8(void) {
}

void func_801A39E0(void) {
}

extern void CompMatrix();
typedef struct {
    u16 flags;
    s16 unk2;
    u8 pad4[4];
    s16 unk8;
    s16 unkA;
    s16 unkC;
} Count6CSource;

typedef struct {
    s16 parent;
    s16 unk2;
    s16 rotX;
    s16 rotY;
    s16 rotZ;
    s16 posX;
    s16 posY;
    s16 posZ;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
} Count6CPart;

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
} Count6CMatrix;

typedef struct { s32 a, b, c, d; } Count6CV4;

typedef struct {
    u8 pad0[4];
    Count6CSource **src;
} Count6CArg;

void func_801A39E8(Count6CArg *arg0) {
    Count6CSource *src;
    Count6CMatrix *m;
    Count6CPart *parts;
    Count6CPart *part;
    Count6CPart *parentPart;
    s32 i;
    s32 scale;
    s16 parentUnk2;

    m = func_800B3698(0x30);
    src = *arg0->src;
    parts = (Count6CPart *)((u8 *)src + 0x10);

    if (!(src->flags & 0x100)) {
        for (i = 0; i < (u8)src->flags; i++) {
            part = &parts[i];
            if (part->parent == -1) {
                RotMatrixYXZ(&part->rotX, &part->f10);
                scale = src->unk2;
                m->f28 = scale;
                m->f24 = scale;
                m->f20 = scale;
                ScaleMatrix(&part->f10, &m->f20);
                part->f24 = (src->unk8 * src->unk2) >> 8;
                part->f28 = (src->unkA * src->unk2) >> 8;
                part->f2C = (src->unkC * src->unk2) >> 8;
            } else {
                RotMatrixYXZ(&part->rotX, m);
                parentPart = &parts[part->parent];
                m->f14 = 0;
                m->f18 = 0;
                parentUnk2 = parentPart->unk2;
                m->f1C = parentUnk2;
                CompMatrix(&parentPart->f10, m, &part->f10);
            }
        }
    } else {
        for (i = 0; i < (u8)src->flags; i++) {
            part = &parts[i];
            RotMatrixYXZ(&part->rotX, m);
            m->f20 = part->posX;
            m->f24 = part->posY;
            m->f28 = part->posZ;
            ScaleMatrixL(m, &m->f20);
            if (part->parent == -1) {
                scale = src->unk2;
                m->f28 = scale;
                m->f24 = scale;
                m->f20 = scale;
                ScaleMatrix(m, &m->f20);
                m->f14 = (src->unk8 * src->unk2) >> 8;
                m->f18 = (src->unkA * src->unk2) >> 8;
                m->f1C = (src->unkC * src->unk2) >> 8;
                *(Count6CV4 *)((u8 *)part + 0x10) = *(Count6CV4 *)m;
                *(Count6CV4 *)((u8 *)part + 0x20) = *(Count6CV4 *)((u8 *)m + 0x10);
            } else {
                parentPart = &parts[part->parent];
                m->f14 = 0;
                m->f18 = 0;
                parentUnk2 = parentPart->unk2;
                m->f1C = parentUnk2;
                CompMatrix(&parentPart->f10, m, &part->f10);
            }
            m->f28 = 0x4000;
            m->f24 = 0x4000;
            m->f20 = 0x4000;
            ScaleMatrix(&part->f10, &m->f20);
        }
    }
    func_800B36B8(0x30);
}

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

__asm__(".globl func_801A3D50\nfunc_801A3D50:\n\t.word 0x3C02801D\n\t.word 0x8C437464\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xAC6200F0\n\t.word 0xAC6400F4\n\t.word 0xAC6500F8\n\t.word 0x3C07801D\n\t.word 0x8CE77464\n\t.word 0x00000000\n\t.word 0x8CE400F4\n\t.word 0x8CE500F8\n\t.word 0x8CE600F0\n\t.L801A3D84:\n\t.word 0x94810000\n\t.word 0x94820002\n\t.word 0x94830004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840006\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0x24A50008\n\t.word 0x1CC0FFF0\n\t.word 0xACA20004\n\t.word 0xACE500FC\n\t.word 0xACE400F8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A3DD8\nfunc_801A3DD8:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C467464\n\t.word 0x8C820000\n\t.word 0x8C687480\n\t.word 0xACC200F0\n\t.word 0xACC700F4\n\t.word 0x910200DE\n\t.word 0xACC500E0\n\t.word 0xACC200FC\n\t.word 0x8C820004\n\t.word 0x3C0302FF\n\t.word 0xACC200E4\n\t.word 0x8D0200CC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0x3C032400\n\t.word 0x00431025\n\t.word 0xACC200E8\n\t.word 0x94820008\n\t.word 0x00000000\n\t.word 0xA4C200D0\n\t.word 0x9482000A\n\t.word 0x00000000\n\t.word 0xA4C200D2\n\t.word 0x3C0F801D\n\t.word 0x8DEF7464\n\t.word 0x00000000\n\t.word 0x8DE500F4\n\t.word 0x8DEE00F0\n\t.word 0x8DEC00E0\n\t.word 0x95ED00D0\n\t.word 0xADF000F0\n\t.word 0x8DF000FC\n\t.L801A3E60:\n\t.word 0x8DE200E4\n\t.word 0x95C90000\n\t.word 0x95CA0002\n\t.word 0x95CB0004\n\t.word 0x31290FFF\n\t.word 0x314A0FFF\n\t.word 0x316B0FFF\n\t.word 0x000948C0\n\t.word 0x000A50C0\n\t.word 0x000B58C0\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440002B\n\t.L801A3ED8:\n\t.word 0x3C035555\n\t.word 0x95260004\n\t.word 0x95470004\n\t.word 0x95680004\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x95C2000E\n\t.word 0x95C3000A\n\t.word 0xA4A20016\n\t.word 0x95C60008\n\t.word 0xA4A3000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000C\n\t.word 0x95C80006\n\t.word 0x8DE200E8\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xACA20004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x00021102\n\t.word 0x00021080\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L801A3F84:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB5\n\t.word 0x25CE0010\n\t.word 0x3C0302FF\n\t.word 0x3404FFFF\n\t.word 0x8DE200E8\n\t.word 0x00641825\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xADE200E8\n\t.word 0x95ED00D2\n\t.L801A3FB4:\n\t.word 0x8DE200E4\n\t.word 0x95C80000\n\t.word 0x95C90002\n\t.word 0x95CA0004\n\t.word 0x95CB0006\n\t.word 0x31080FFF\n\t.word 0x31290FFF\n\t.word 0x314A0FFF\n\t.word 0x316B0FFF\n\t.word 0x000840C0\n\t.word 0x000948C0\n\t.word 0x000A50C0\n\t.word 0x000B58C0\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400029\n\t.L801A4044:\n\t.word 0x95030004\n\t.word 0x95240004\n\t.word 0x95460004\n\t.word 0x95670004\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031982\n\t.word 0x00031880\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x95C2000E\n\t.word 0x95C3000A\n\t.word 0xA4A20016\n\t.word 0xA4A3000E\n\t.word 0x95C60008\n\t.word 0x95C7000C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x8DE200E8\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0xACA20004\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L801A40E8:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB1\n\t.word 0x25CE0014\n\t.word 0x8DF000F0\n\t.word 0xADE500F4\n\t.word 0xADEE00F0\n\t.word 0x00A01021\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x334 */

__asm__(".globl func_801A410C\nfunc_801A410C:\n\t.word 0x27BDFFC0\n\t.word 0xAFBE0038\n\t.word 0x8FBE0050\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFB70034\n\t.word 0x0000B821\n\t.word 0xAFBF003C\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0xAFA60048\n\t.word 0xAFA7004C\n\t.word 0x8C960004\n\t.word 0x9284001C\n\t.word 0x9285001D\n\t.word 0x8FA80040\n\t.word 0x9286001E\n\t.word 0x8D020000\n\t.word 0x8EC80000\n\t.word 0x24420010\n\t.word 0xAFA80014\n\t.word 0x0C010229\n\t.word 0xAFA20010\n\t.word 0x8FA80014\n\t.word 0x00000000\n\t.word 0x19000041\n\t.word 0x26D60004\n\t.L801A418C:\n\t.word 0x8FA80040\n\t.word 0x8EC20000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x00628821\n\t.word 0x24020001\n\t.word 0x8E830020\n\t.word 0x02E21004\n\t.word 0x00621824\n\t.word 0x10600031\n\t.word 0x26D60004\n\t.word 0x86350000\n\t.word 0x26310002\n\t.word 0x8E930004\n\t.word 0x1AA00018\n\t.word 0x00009021\n\t.L801A41CC:\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0x8FA80010\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x01108021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x0C068F54\n\t.word 0x02602821\n\t.word 0x3C08801D\n\t.word 0x8D027464\n\t.word 0x26520001\n\t.word 0x8C5100F8\n\t.word 0x8C5300FC\n\t.word 0x0255102A\n\t.word 0x1440FFEA\n\t.word 0x00000000\n\t.L801A4228:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x02802021\n\t.word 0x8FA50048\n\t.word 0x8FA6004C\n\t.word 0x03C03821\n\t.word 0xA6820008\n\t.word 0x96230000\n\t.word 0x2631000A\n\t.word 0x2402FFFF\n\t.word 0xA680000C\n\t.word 0xA680000E\n\t.word 0xAE910000\n\t.word 0xAE820010\n\t.word 0x0C068F76\n\t.word 0xA683000A\n\t.word 0x0040F021\n\t.L801A4278:\n\t.word 0x8FA80014\n\t.word 0x26F70001\n\t.word 0x02E8102A\n\t.word 0x1440FFC1\n\t.word 0x00000000\n\t.L801A428C:\n\t.word 0x03C01021\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801A42C4\nfunc_801A42C4:\n\t.word 0x3C02801D\n\t.word 0x8C427464\n\t.word 0x00005821\n\t.word 0xAC4000FC\n\t.word 0xAC4000F8\n\t.word 0x8C890004\n\t.word 0x01605021\n\t.word 0x8D2C0000\n\t.word 0x00000000\n\t.word 0x19800026\n\t.word 0x25290004\n\t.word 0x240DFFFC\n\t.word 0x00404021\n\t.L801A42F8:\n\t.word 0x8D230000\n\t.word 0x25290004\n\t.word 0x8C820004\n\t.word 0x00003021\n\t.word 0x00431821\n\t.word 0x84670000\n\t.word 0x00000000\n\t.word 0x18E0000C\n\t.word 0x24630002\n\t.L801A431C:\n\t.word 0x24630002\n\t.word 0x84650000\n\t.word 0x24630002\n\t.word 0x24C60001\n\t.word 0x01455021\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00022840\n\t.word 0x00C7102A\n\t.word 0x1440FFF6\n\t.word 0x00651821\n\t.L801A4348:\n\t.word 0x24620003\n\t.word 0x004D1824\n\t.word 0x84650000\n\t.word 0x8D0200FC\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xAD0200FC\n\t.word 0x84630002\n\t.word 0x8D0200F8\n\t.word 0x256B0001\n\t.word 0x00431021\n\t.word 0xAD0200F8\n\t.word 0x016C102A\n\t.word 0x1440FFDE\n\t.word 0x00000000\n\t.L801A4384:\n\t.word 0x03E00008\n\t.word 0x01401021"); /* 0xC8 */

__asm__(".globl func_801A438C\nfunc_801A438C:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0xAFB10024\n\t.word 0x00A08821\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0x0C02F108\n\t.word 0xAFB20028\n\t.word 0x8E100004\n\t.word 0xAFA00014\n\t.word 0x02002021\n\t.word 0x0C0690B1\n\t.word 0xAFB00018\n\t.word 0x0220B021\n\t.word 0x3C03801D\n\t.word 0x8FA80018\n\t.word 0x000210C0\n\t.word 0x8D1E0004\n\t.word 0x8C63746C\n\t.word 0x8FC90000\n\t.word 0x27DE0004\n\t.word 0xAFA9001C\n\t.word 0x8C630074\n\t.word 0x8D040000\n\t.word 0x0062A821\n\t.word 0x24840010\n\t.word 0x192000B1\n\t.word 0xAFA40010\n\t.L801A4414:\n\t.word 0x8FC30000\n\t.word 0x27DE0004\n\t.word 0x8FA80018\n\t.word 0x02A09021\n\t.word 0x8D020004\n\t.word 0x00009821\n\t.word 0x00438821\n\t.word 0x86340000\n\t.word 0x00000000\n\t.word 0x1A800029\n\t.word 0x26310002\n\t.L801A4440:\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0x8FA90010\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x01308021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x86300000\n\t.word 0x00000000\n\t.word 0x1A000015\n\t.word 0x26250002\n\t.L801A4480:\n\t.word 0x94A10000\n\t.word 0x94A20002\n\t.word 0x94A30004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x4801C800\n\t.word 0x4802D000\n\t.word 0xA6410000\n\t.word 0x4801D800\n\t.word 0xA6420002\n\t.word 0xA6410004\n\t.word 0x26520008\n\t.word 0x2610FFFF\n\t.word 0x1E00FFED\n\t.word 0x24A50006\n\t.L801A44D0:\n\t.word 0x26730001\n\t.word 0x0274102A\n\t.word 0x1440FFD9\n\t.word 0x00A08821\n\t.L801A44E0:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x86300000\n\t.word 0x26310002\n\t.word 0x86370000\n\t.word 0x2631000A\n\t.word 0x1A000037\n\t.word 0x0220A021\n\t.word 0x26330004\n\t.L801A4508:\n\t.word 0x9663FFFE\n\t.word 0x96640000\n\t.word 0x26730010\n\t.word 0x96820000\n\t.word 0x26940010\n\t.word 0x3C08801D\n\t.word 0x2610FFFF\n\t.word 0x8D077464\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00559021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x00752821\n\t.word 0x84A20000\n\t.word 0x86430000\n\t.word 0x30840FFF\n\t.word 0x00431023\n\t.word 0xACE200E0\n\t.word 0x84A20002\n\t.word 0x86430002\n\t.word 0x000420C0\n\t.word 0x00431023\n\t.word 0xACE200E4\n\t.word 0x84A20004\n\t.word 0x86430004\n\t.word 0x00953021\n\t.word 0x00431023\n\t.word 0xACE200E8\n\t.word 0x84C20000\n\t.word 0x86430000\n\t.word 0x24E400E0\n\t.word 0x00431023\n\t.word 0xACE200F0\n\t.word 0x84C20002\n\t.word 0x86430002\n\t.word 0x24E500F0\n\t.word 0x00431023\n\t.word 0xACE200F4\n\t.word 0x84C20004\n\t.word 0x86430004\n\t.word 0x00A03021\n\t.word 0x00431023\n\t.word 0x0C010306\n\t.word 0xACE200F8\n\t.word 0x02C02821\n\t.word 0x3C09801D\n\t.word 0x8D247464\n\t.word 0x26D60008\n\t.word 0x0C00FD70\n\t.word 0x248400F0\n\t.word 0x1E00FFCC\n\t.word 0x00000000\n\t.L801A45DC:\n\t.word 0x1AE00037\n\t.word 0x02809821\n\t.word 0x26700004\n\t.L801A45E8:\n\t.word 0x9603FFFE\n\t.word 0x96040000\n\t.word 0x26100014\n\t.word 0x96620000\n\t.word 0x26730014\n\t.word 0x3C08801D\n\t.word 0x26F7FFFF\n\t.word 0x8D077464\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00559021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x00752821\n\t.word 0x84A20000\n\t.word 0x86430000\n\t.word 0x30840FFF\n\t.word 0x00431023\n\t.word 0xACE200E0\n\t.word 0x84A20002\n\t.word 0x86430002\n\t.word 0x000420C0\n\t.word 0x00431023\n\t.word 0xACE200E4\n\t.word 0x84A20004\n\t.word 0x86430004\n\t.word 0x00953021\n\t.word 0x00431023\n\t.word 0xACE200E8\n\t.word 0x84C20000\n\t.word 0x86430000\n\t.word 0x24E400E0\n\t.word 0x00431023\n\t.word 0xACE200F0\n\t.word 0x84C20002\n\t.word 0x86430002\n\t.word 0x24E500F0\n\t.word 0x00431023\n\t.word 0xACE200F4\n\t.word 0x84C20004\n\t.word 0x86430004\n\t.word 0x00A03021\n\t.word 0x00431023\n\t.word 0x0C010306\n\t.word 0xACE200F8\n\t.word 0x02C02821\n\t.word 0x3C09801D\n\t.word 0x8D247464\n\t.word 0x26D60008\n\t.word 0x0C00FD70\n\t.word 0x248400F0\n\t.word 0x1EE0FFCC\n\t.word 0x00000000\n\t.L801A46BC:\n\t.word 0x8FA80014\n\t.word 0x8FA9001C\n\t.word 0x25080001\n\t.word 0x0109102A\n\t.word 0x1440FF51\n\t.word 0xAFA80014\n\t.L801A46D4:\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x37C */

void *func_801A4708(s16 arg0) {
    u8 *src = func_801A16FC(arg0 & 0xFF);
    u8 *entity = func_801A1604(0x80);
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

__asm__(".globl func_801A47E0\nfunc_801A47E0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x24040080\n\t.word 0xAFBF0018\n\t.word 0x0C068581\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C069268\n\t.word 0xAE11000C\n\t.word 0x3C0200D0\n\t.word 0x34420140\n\t.word 0x26040040\n\t.word 0xAE000054\n\t.word 0xAE020058\n\t.word 0x8E220028\n\t.word 0x2403FFFF\n\t.word 0xAE020078\n\t.word 0xAC82001C\n\t.word 0x8E25007C\n\t.word 0x02001021\n\t.word 0xAC830010\n\t.word 0x24430020\n\t.word 0xA4800024\n\t.word 0xAC800028\n\t.word 0xAC850020\n\t.word 0xA4400000\n\t.word 0xA4400002\n\t.word 0xA0600001\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_801A4870\nfunc_801A4870:\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x26110010\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400019\n\t.word 0x26120020\n\t.word 0x96030002\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x14400014\n\t.word 0x00000000\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x30620002\n\t.word 0x1440000E\n\t.word 0x02202021\n\t.word 0x0C02F28F\n\t.word 0x02402821\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x02202021\n\t.word 0x92060009\n\t.word 0x0C02F3DB\n\t.word 0x02402821\n\t.L801A48F0:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08069243\n\t.word 0xA6020000\n\t.L801A4904:\n\t.word 0x0C02F108\n\t.word 0x02202021\n\t.L801A490C:\n\t.word 0x3C02801D\n\t.word 0x8C457464\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x24A500E0\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020000\n\t.L801A4938:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

void func_801A4954(u8 *arg0) {
    func_801A2A48();
    *(u16 *)(arg0 + 2) &= 0xFFFD;
    func_801A4870(arg0);
    *(u16 *)(arg0 + 2) |= 2;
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

void func_801A49A0(Fam4Ctx *arg0) {
    Fam4Vec *p = arg0->b;

    *(Fam4V3 *)((u8 *)arg0 + 0x10) = *(Fam4V3 *)((u8 *)p + 0x60);
    p = *(Fam4Vec **)((u8 *)p + 0x64);
    *(Fam4V4 *)((u8 *)arg0 + 0x30) = *(Fam4V4 *)p;
}

__asm__(".globl func_801A49F0\nfunc_801A49F0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027484\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C0691C2\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C637480\n\t.word 0x24040003\n\t.word 0x0C068462\n\t.word 0xAC6200BC\n\t.word 0x8E027484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE027484\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl func_801A4A48\nfunc_801A4A48:\n\t.word 0x3C08801D\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C427468\n\t.word 0x8D067484\n\t.word 0x9442004A\n\t.word 0x84C70002\n\t.word 0x00022302\n\t.word 0x8C627480\n\t.word 0x24030001\n\t.word 0x8C4500BC\n\t.word 0x1083000D\n\t.word 0x24C20002\n\t.word 0x28820002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10800012\n\t.word 0x00073827\n\t.word 0x080692BA\n\t.word 0x00000000\n\t.L801A4A98:\n\t.word 0x24020008\n\t.word 0x10820009\n\t.word 0x24C30004\n\t.word 0x080692BA\n\t.word 0x00000000\n\t.L801A4AAC:\n\t.word 0xACA2007C\n\t.word 0x94A20002\n\t.word 0x24C30006\n\t.word 0xAD037484\n\t.word 0x080692B9\n\t.word 0x34420004\n\t.L801A4AC4:\n\t.word 0x94A20002\n\t.word 0xAD037484\n\t.word 0x080692B9\n\t.word 0x00471025\n\t.L801A4AD4:\n\t.word 0x94A20002\n\t.word 0x24C30004\n\t.word 0xAD037484\n\t.word 0x00471024\n\t.L801A4AE4:\n\t.word 0xA4A20002\n\t.L801A4AE8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

void func_801A4AF0(void) {
    extern u8 *D_801D7480;
    extern s32 D_801D7484;

    func_801A4954((u8 *)*(u32 *)(D_801D7480 + 0xBC));
    D_801D7484 += 2;
}

void func_801A4B2C(void) {
}

__asm__(".globl func_801A4B34\nfunc_801A4B34:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB1001C\n\t.word 0x0C068A92\n\t.word 0xAFB00018\n\t.word 0x3C10801D\n\t.word 0x8E027480\n\t.word 0x00000000\n\t.word 0x8C4400BC\n\t.word 0x0C06921C\n\t.word 0x3C11801D\n\t.word 0x3C03801D\n\t.word 0x8E027480\n\t.word 0x8E27746C\n\t.word 0x8C637468\n\t.word 0x8C4400BC\n\t.word 0x8CE20074\n\t.word 0x24850040\n\t.word 0x24840030\n\t.word 0xACA20004\n\t.word 0x8C66004C\n\t.word 0x8CE2007C\n\t.word 0x24070004\n\t.word 0x0C02EC6D\n\t.word 0xAFA20010\n\t.word 0x8E23746C\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_801A4BBC(void) {
}

extern s32 D_801D7484;

void func_801A4BC4(void) {
    D_801D7484 += 8;
}

void func_801A4BDC(void) {
}

void func_801A4BE4(void) {
}

void func_801A4BEC(void) {
}

void func_801A4BF4(void) {
}

void func_801A4BFC(void) {
}

__asm__(".globl func_801A4C04\nfunc_801A4C04:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C02801D\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C42746C\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L801A4C80:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A4D24:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A4D38:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L801A4D4C:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A4E14:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L801A4E2C:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L801A4E50:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A4F1C:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A4F30:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L801A4F44:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L801A4F58:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L801A4FFC:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A503C:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L801A5060:\n\t.word 0x3C02801D\n\t.word 0x8C42746C\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

void func_801A50A4(void) {
}

void func_801A50AC(void) {
}

void func_801A50B4(void) {
}

void func_801A50BC(void) {
}

void func_801A50C4(void) {
}

void func_801A50CC(void) {
}

__asm__(".globl func_801A50D4\nfunc_801A50D4:\n\t.word 0x28820FFF\n\t.word 0x10400015\n\t.word 0x00A04021\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x00000000\n\t.word 0x8C43004C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D050000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD050000\n\t.word 0x8C440000\n\t.word 0x01064024\n\t.word 0x00872024\n\t.word 0x00882025\n\t.word 0xAC440000\n\t.L801A5130:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801A5138(void) {
}

void func_801A5140(void) {
}

void func_801A5148(void) {
}

void func_801A5150(void) {
}

void func_801A5158(void) {
}

void func_801A5160(void) {
}

void func_801A5168(void) {
}

void func_801A5170(void) {
}

void func_801A5178(void) {
}

void func_801A5180(void) {
}

void func_801A5188(void) {
}

void func_801A5190(void) {
}

void func_801A5198(void) {
}

void func_801A51A0(void) {
}

void func_801A51A8(void) {
}

void func_801A51B0(void) {
}

void func_801A51B8(void) {
}

void func_801A51C0(void) {
}

void func_801A51C8(void) {
}

void func_801A51D0(void) {
}

void func_801A51D8(void) {
}

void func_801A51E0(void) {
}

void func_801A51E8(void) {
}

void func_801A51F0(void) {
}

void func_801A51F8(void) {
}

__asm__(".globl func_801A5200\nfunc_801A5200:\n\t.word 0x3C03801D\n\t.word 0x8C627480\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400018\n\t.word 0x8C627480\n\t.word 0x24040004\n\t.word 0x0C068462\n\t.word 0xA4400048\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC627484\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x44 */

__asm__(".globl func_801A5244\nfunc_801A5244:\n\t.word 0x3C02801D\n\t.word 0x8C437480\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L801A527C:\n\t.word 0x3C02801D\n\t.word 0x8C477464\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L801A52B0:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L801A52BC:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C02801D\n\t.word 0x8C437464\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L801A52DC:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L801A52E8:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C02801D\n\t.word 0x8C437464\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L801A5308:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L801A5314:\n\t.word 0x00042200\n\t.word 0x3C13801D\n\t.word 0x8E62746C\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C10801D\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E027468\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C02801D\n\t.word 0x8C427464\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E027468\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E62746C\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L801A542C:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

void func_801A544C(void) {
}

void func_801A5454(void) {
}

void func_801A545C(void) {
}

void func_801A5464(void) {
}

__asm__(".globl func_801A546C\nfunc_801A546C:\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C437464\n\t.word 0x8C827480\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xAC600048\n\t.word 0xAC600044\n\t.word 0xAC600040\n\t.word 0x8C4200BC\n\t.word 0x0C068A67\n\t.word 0xAC62004C\n\t.word 0x0C0695BE\n\t.word 0x00002021\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

__asm__(".globl func_801A54B4\nfunc_801A54B4:\n\t.word 0x3C04801D\n\t.word 0x3C02801D\n\t.word 0x8C437480\n\t.word 0x8C827464\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6300BC\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x0C068A92\n\t.word 0xAC43004C\n\t.word 0x0C0695BE\n\t.word 0x00002021\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

__asm__(".globl func_801A54FC\nfunc_801A54FC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E037480\n\t.word 0x8E227464\n\t.word 0xAFBF0018\n\t.word 0x8C6300BC\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x0C068B3A\n\t.word 0xAC43004C\n\t.word 0x8E037480\n\t.word 0x8E247464\n\t.word 0x94620094\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94620096\n\t.word 0x24840020\n\t.word 0xA4820002\n\t.word 0x94620098\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x946200C2\n\t.word 0x0C0695BE\n\t.word 0xA4820006\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A5584\nfunc_801A5584:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x26317610\n\t.word 0x02202021\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0x0C0101A9\n\t.word 0xAFB00010\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x3C13801D\n\t.word 0x8E647480\n\t.word 0x00000000\n\t.word 0x24820094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C12801D\n\t.word 0x8E507464\n\t.word 0x2484008C\n\t.word 0x26100020\n\t.word 0x0C0103F9\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8E647480\n\t.word 0x8E437464\n\t.word 0x8C8200B8\n\t.word 0x00000000\n\t.word 0xAC620048\n\t.word 0xAC620044\n\t.word 0xAC620040\n\t.word 0x8C8200BC\n\t.word 0x00002021\n\t.word 0x0C0695BE\n\t.word 0xAC62004C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

__asm__(".globl func_801A5668\nfunc_801A5668:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E227480\n\t.word 0x8E057464\n\t.word 0xAFBF0018\n\t.word 0x9443008C\n\t.word 0x00003821\n\t.word 0xA4A30090\n\t.word 0x9443008E\n\t.word 0x24A50090\n\t.word 0xA4A00004\n\t.word 0xA4A30002\n\t.word 0x84460090\n\t.word 0x24440094\n\t.word 0x0C068BC8\n\t.word 0x00063100\n\t.word 0x8E027464\n\t.word 0x8E237480\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x8C6300BC\n\t.word 0x00002021\n\t.word 0x0C0695BE\n\t.word 0xAC43004C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_801A56F0(void) {
}

__asm__(".globl func_801A56F8\nfunc_801A56F8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C14801D\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C47746C\n\t.word 0x8E847464\n\t.word 0x8C657480\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801D\n\t.word 0x8CA300CC\n\t.word 0x8C427468\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0685BF\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0685BF\n\t.word 0x00409021\n\t.word 0x8E847464\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C07801D\n\t.word 0x8CE77464\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L801A58EC:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L801A5970:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E837464\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L801A59B8:\n\t.word 0x85840000\n\t.word 0x8DA27464\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A59E8:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA67464\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A5A20:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A5A54:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L801A5A7C:\n\t.word 0x1260003F\n\t.word 0x3C02801D\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C02801D\n\t.word 0x8C427464\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C02801D\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A5AD0:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080696BC\n\t.word 0xA4A4FFFE\n\t.L801A5AEC:\n\t.word 0xA4A3FFFE\n\t.L801A5AF0:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x080696DF\n\t.word 0x3C02801D\n\t.L801A5B20:\n\t.word 0x19200016\n\t.word 0x3C02801D\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A5B30:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080696D4\n\t.word 0xA4A4FFFE\n\t.L801A5B4C:\n\t.word 0xA4A3FFFE\n\t.L801A5B50:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L801A5B78:\n\t.word 0x3C02801D\n\t.L801A5B7C:\n\t.word 0x8C427464\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C07801D\n\t.word 0x8CE77464\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A5BEC:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08069711\n\t.word 0x004E1020\n\t.L801A5C38:\n\t.word 0x08069711\n\t.word 0x01C01021\n\t.L801A5C40:\n\t.word 0x00021083\n\t.L801A5C44:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x0806978E\n\t.word 0x3C02801D\n\t.L801A5C64:\n\t.word 0x3C07801D\n\t.word 0x8CE77464\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A5C94:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x0806973C\n\t.word 0x35080002\n\t.L801A5CEC:\n\t.word 0x35080008\n\t.L801A5CF0:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08069744\n\t.word 0x35080001\n\t.L801A5D0C:\n\t.word 0x35080004\n\t.L801A5D10:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x0806974F\n\t.word 0x004E1020\n\t.L801A5D30:\n\t.word 0x0806974F\n\t.word 0x01C01021\n\t.L801A5D38:\n\t.word 0x00021083\n\t.L801A5D3C:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x0806978E\n\t.word 0x3C02801D\n\t.L801A5D54:\n\t.word 0x3C07801D\n\t.word 0x8CE77464\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A5D90:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08069787\n\t.word 0x004E1020\n\t.L801A5E10:\n\t.word 0x08069787\n\t.word 0x01C01021\n\t.L801A5E18:\n\t.word 0x00021083\n\t.L801A5E1C:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C02801D\n\t.L801A5E38:\n\t.word 0x8C427480\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C02801D\n\t.word 0x8C447464\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C07801D\n\t.word 0x8CE77464\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L801A5E94:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L801A5EBC:\n\t.word 0x3C10801D\n\t.word 0x8E047464\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C03801D\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x244205FC\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L801A5F3C:\n\t.word 0x10400002\n\t.word 0x3C03801B\n\t.word 0x24A50028\n\t.L801A5F48:\n\t.word 0x2463050C\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E037464\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x080697AF\n\t.word 0xAC62006C\n\t.L801A5F78:\n\t.word 0x3C02801D\n\t.word 0x8C427464\n\t.word 0x8C63746C\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

void func_801A5FB4(void) {
}

void func_801A5FBC(void) {
}

void func_801A5FC4(void) {
}

void func_801A5FCC(void) {
}

void func_801A5FD4(void) {
}

void func_801A5FDC(void) {
}

void func_801A5FE4(void) {
}

void func_801A5FEC(void) {
}

__asm__(".globl func_801A5FF4\nfunc_801A5FF4:\n\t.word 0x3C02801D\n\t.word 0x8C427464\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069988\n\t.word 0x00000000\n\t.word 0x3C0F801D\n\t.word 0x8DEF7464\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A603C:\n\t.word 0x8DE2007C\n\t.word 0x95C9000A\n\t.word 0x95CA000C\n\t.word 0x95CB000E\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400042\n\t.L801A609C:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020039\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60012\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20010\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0x3C0A2400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L801A61A4:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA4\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801A61C8\nfunc_801A61C8:\n\t.word 0x3C02801D\n\t.word 0x8C427464\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069988\n\t.word 0x00000000\n\t.word 0x3C0F801D\n\t.word 0x8DEF7464\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A6210:\n\t.word 0x8DE2007C\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70014\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440004A\n\t.L801A6270:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020041\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C6001A\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20018\n\t.word 0x95C6000C\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000E\n\t.word 0x95C80010\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0x3C0A3400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L801A6398:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF9C\n\t.word 0x25CE001C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A63BC(void) {
}

void func_801A63C4(void) {
}

void func_801A63CC(void) {
}

void func_801A63D4(void) {
}

void func_801A63DC(void) {
}

void func_801A63E4(void) {
}

void func_801A63EC(void) {
}

void func_801A63F4(void) {
}

__asm__(".globl func_801A63FC\nfunc_801A63FC:\n\t.word 0x3C02801D\n\t.word 0x8C427464\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069988\n\t.word 0x00000000\n\t.word 0x3C0F801D\n\t.word 0x8DEF7464\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A6444:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801A64B4:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60016\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20014\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x95C9000A\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0x3C0A2C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xE8B60004\n\t.word 0x24A50028\n\t.L801A65B8:\n\t.word 0x25CE0018\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA0\n\t.word 0x00000000\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E4 */

void func_801A65E0(void) {
}

void func_801A65E8(void) {
}

void func_801A65F0(void) {
}

void func_801A65F8(void) {
}

void func_801A6600(void) {
}

void func_801A6608(void) {
}

void func_801A6610(void) {
}

void func_801A6618(void) {
}

__asm__(".globl func_801A6620\nfunc_801A6620:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB20018\n\t.word 0x24121000\n\t.word 0x8E237464\n\t.word 0x3C021000\n\t.word 0xAFBF001C\n\t.word 0x246400E0\n\t.word 0xAC7200E0\n\t.word 0xAC6200E4\n\t.word 0xAC6000E8\n\t.word 0xAC7200EC\n\t.word 0x0C0101B5\n\t.word 0xAC6000F0\n\t.word 0x320200FF\n\t.word 0x8E237464\n\t.word 0x00021140\n\t.word 0x246400E0\n\t.word 0xAC6200E0\n\t.word 0x3202FF00\n\t.word 0x00021340\n\t.word 0x001082C2\n\t.word 0x32101FE0\n\t.word 0xAC6200E4\n\t.word 0x0C0101C1\n\t.word 0xAC7000EC\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x0C010221\n\t.word 0x00803021\n\t.word 0x3C031000\n\t.word 0x8E227464\n\t.word 0x34631000\n\t.word 0xAC4300E0\n\t.word 0xAC5200E4\n\t.word 0x244200E0\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

void func_801A66E0(void) {
}

void func_801A66E8(void) {
}

void func_801A66F0(void) {
}

__asm__(".globl func_801A66F8\nfunc_801A66F8:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801D\n\t.word 0x8E447480\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C8200BC\n\t.word 0x00000000\n\t.word 0x1440000C\n\t.word 0x3C15801D\n\t.word 0x8C9000B8\n\t.word 0x00000000\n\t.word 0x86040002\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x8E437480\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x86020000\n\t.word 0x00000000\n\t.word 0xAC6200BC\n\t.L801A675C:\n\t.word 0x3C03801D\n\t.word 0x8E457480\n\t.word 0x8EA47464\n\t.word 0x8C67746C\n\t.word 0x8CA200B8\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8CE2007C\n\t.word 0x3C03E100\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801D\n\t.word 0x8CA300CC\n\t.word 0x8C427468\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x0040A021\n\t.word 0xAC820068\n\t.word 0x8E820008\n\t.word 0x00000000\n\t.word 0x00541021\n\t.word 0xAC82006C\n\t.word 0x8E820014\n\t.word 0x00000000\n\t.word 0x00541021\n\t.word 0xAC820074\n\t.word 0x8CE30074\n\t.word 0x00000000\n\t.word 0xAC83007C\n\t.word 0x8E910018\n\t.word 0x8C900094\n\t.word 0x001110C0\n\t.word 0x00431021\n\t.word 0xAC820080\n\t.word 0x86020000\n\t.word 0x00000000\n\t.word 0xAC820078\n\t.word 0x86040006\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x0C009B3C\n\t.word 0x00408021\n\t.word 0x8EA27464\n\t.word 0x00000000\n\t.word 0x8C510078\n\t.word 0x2604008C\n\t.word 0x0C068510\n\t.word 0x00112A03\n\t.word 0x8E457480\n\t.word 0x00408821\n\t.word 0x84A2008C\n\t.word 0x8EA37464\n\t.word 0x00021100\n\t.word 0xAC6200F4\n\t.word 0x84A2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAC6200F8\n\t.word 0x84A20090\n\t.word 0x246500F4\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAC6200FC\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x26100094\n\t.word 0x86010000\n\t.word 0x86020002\n\t.word 0x86030004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x8E427480\n\t.word 0x00000000\n\t.word 0x24420094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8EA27464\n\t.word 0x8E920018\n\t.word 0x8C500074\n\t.word 0x8C530080\n\t.word 0x1A40000B\n\t.word 0x02A08821\n\t.word 0x02002021\n\t.L801A6920:\n\t.word 0x02602821\n\t.word 0x26100008\n\t.word 0x26730010\n\t.word 0x8E267464\n\t.word 0x2652FFFF\n\t.word 0x0C01039D\n\t.word 0x24C600FC\n\t.word 0x1E40FFF8\n\t.word 0x02002021\n\t.L801A6944:\n\t.word 0x3C02801D\n\t.word 0x8C427464\n\t.word 0x8E920018\n\t.word 0x8C500094\n\t.word 0x8C530080\n\t.word 0x8C510078\n\t.word 0x86050004\n\t.word 0x8C50007C\n\t.word 0x32220008\n\t.word 0x10400017\n\t.word 0x00000000\n\t.word 0x1A400015\n\t.word 0x26640004\n\t.word 0x26030002\n\t.L801A697C:\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0xA6020000\n\t.word 0x94820004\n\t.word 0x00000000\n\t.word 0xA4620002\n\t.word 0x84910000\n\t.word 0x00000000\n\t.word 0x00B1102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00A08821\n\t.L801A69AC:\n\t.word 0xA4710000\n\t.word 0x24630008\n\t.word 0x26100008\n\t.word 0x24840010\n\t.word 0x2652FFFF\n\t.word 0x1E40FFEE\n\t.word 0x26730010\n\t.L801A69C8:\n\t.word 0x3C10801D\n\t.word 0x26107610\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C03801D\n\t.word 0x8C627464\n\t.word 0x8E920018\n\t.word 0x8C50007C\n\t.word 0x1A40000B\n\t.word 0x00608821\n\t.L801A69F8:\n\t.word 0x02002021\n\t.word 0x02002821\n\t.word 0x8E267464\n\t.word 0x2652FFFF\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0xAE020004\n\t.word 0x1E40FFF7\n\t.word 0x26100008\n\t.L801A6A20:\n\t.word 0x3C10801D\n\t.L801A6A24:\n\t.word 0x8E047464\n\t.word 0x00000000\n\t.word 0x8C85006C\n\t.word 0x00000000\n\t.word 0x84B10002\n\t.word 0x2402FFFF\n\t.word 0x1222001C\n\t.word 0x00A01821\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0xAC910070\n\t.word 0xAC83006C\n\t.word 0x84B10000\n\t.word 0x244205FC\n\t.word 0x02221021\n\t.word 0x90450000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00111080\n\t.word 0x00004012\n\t.word 0x01031821\n\t.word 0xAC830058\n\t.word 0x3C03801B\n\t.word 0x2463050C\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E037464\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x08069A89\n\t.word 0xAC62006C\n\t.L801A6AB0:\n\t.word 0x3C02801D\n\t.word 0x8C43746C\n\t.word 0x8C820060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3F4 */

void func_801A6AEC(void) {
}

void func_801A6AF4(void) {
}

void func_801A6AFC(void) {
}

void func_801A6B04(void) {
}

void func_801A6B0C(void) {
}

void func_801A6B14(void) {
}

void func_801A6B1C(void) {
}

__asm__(".globl func_801A6B24\nfunc_801A6B24:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801D\n\t.word 0x8E637480\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C6200BC\n\t.word 0x00000000\n\t.word 0x14400040\n\t.word 0x00000000\n\t.word 0x8C7100B8\n\t.word 0x00000000\n\t.word 0x86240000\n\t.word 0x0C0685BF\n\t.word 0x3C10801D\n\t.word 0x00409021\n\t.word 0x8E637480\n\t.word 0x00000000\n\t.word 0xAC7200D8\n\t.word 0x8E420008\n\t.word 0x8E037464\n\t.word 0x02422021\n\t.word 0xAC64006C\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0x00022100\n\t.word 0x0C068581\n\t.word 0x24840010\n\t.word 0x8E647480\n\t.word 0x8E037464\n\t.word 0xAC8200BC\n\t.word 0xAC620090\n\t.word 0x24420010\n\t.word 0xAC620094\n\t.word 0x8E420014\n\t.word 0x8C640094\n\t.word 0x00521021\n\t.word 0xAC620074\n\t.word 0x8C62006C\n\t.word 0x8C650074\n\t.word 0xAC6400F8\n\t.word 0x00408821\n\t.word 0xAC7100F0\n\t.word 0xAC6500F4\n\t.word 0x3C03801B\n\t.word 0x86220000\n\t.word 0x24630638\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E627480\n\t.word 0x86310002\n\t.word 0x8C4400B8\n\t.word 0x8E027464\n\t.word 0x84920004\n\t.word 0x8C420094\n\t.word 0x1A20000D\n\t.word 0x2450000C\n\t.L801A6C20:\n\t.word 0x0C06859D\n\t.word 0x02402021\n\t.word 0x02402021\n\t.word 0x0C06859D\n\t.word 0xA602FFFC\n\t.word 0x02402021\n\t.word 0x0C06859D\n\t.word 0xA602FFFE\n\t.word 0xA6020000\n\t.word 0x2631FFFF\n\t.word 0x1E20FFF5\n\t.word 0x26100010\n\t.L801A6C50:\n\t.word 0x3C13801D\n\t.word 0x3C10801D\n\t.word 0x8E047480\n\t.word 0x8E637464\n\t.word 0x8C8200BC\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x24420010\n\t.word 0xAC620094\n\t.word 0x84820092\n\t.word 0x00000000\n\t.word 0xAC620050\n\t.word 0x8482009A\n\t.word 0x00000000\n\t.word 0xAC620054\n\t.word 0x8482008C\n\t.word 0x00000000\n\t.word 0xAC620058\n\t.word 0x8482008E\n\t.word 0x00000000\n\t.word 0xAC62005C\n\t.word 0x84820090\n\t.word 0x00000000\n\t.word 0xAC62008C\n\t.word 0x8C820094\n\t.word 0x00000000\n\t.word 0xAC6200A0\n\t.word 0x94820098\n\t.word 0x00000000\n\t.word 0xA46200A4\n\t.word 0x9484009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8E647464\n\t.word 0x8E037480\n\t.word 0xAC820038\n\t.word 0x8C7200D8\n\t.word 0x00000000\n\t.word 0x8E420008\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC82006C\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC820074\n\t.word 0x3C02801D\n\t.word 0x8C42746C\n\t.word 0x8C910074\n\t.word 0x8C420074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8E480018\n\t.word 0x00000000\n\t.word 0x1900002A\n\t.word 0x00402021\n\t.word 0x02604821\n\t.word 0x26270004\n\t.word 0x24860004\n\t.L801A6D3C:\n\t.word 0x8D227464\n\t.word 0x86230000\n\t.word 0x8C42008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A6D60:\n\t.word 0x00021203\n\t.word 0xA4820000\n\t.word 0x8D257464\n\t.word 0x84E3FFFE\n\t.word 0x8CA2008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A6D8C:\n\t.word 0x00021203\n\t.word 0xA4C2FFFE\n\t.word 0x84E30000\n\t.word 0x8CA2008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A6DB4:\n\t.word 0x00021203\n\t.word 0xA4C20000\n\t.word 0x24C60008\n\t.word 0x24840008\n\t.word 0x24E70008\n\t.word 0x2508FFFF\n\t.word 0x1D00FFDB\n\t.word 0x26310008\n\t.L801A6DD4:\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x00000000\n\t.word 0x8C4400CC\n\t.word 0x0C069988\n\t.word 0x3C10801D\n\t.word 0x3C11801D\n\t.word 0x8E23746C\n\t.word 0x8E027464\n\t.word 0x8C63007C\n\t.word 0x8C46006C\n\t.word 0x8C44007C\n\t.word 0x8C450094\n\t.word 0xAC430060\n\t.word 0x3C03801B\n\t.word 0xAC4600D0\n\t.word 0xAC4400D4\n\t.word 0xAC4500D8\n\t.word 0x84C20000\n\t.word 0x24630610\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E027464\n\t.word 0x8E23746C\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x34C */

__asm__(".globl func_801A6E70\nfunc_801A6E70:\n\t.word 0x3C06801D\n\t.word 0x3C02801D\n\t.word 0x8CC37464\n\t.word 0x8C427480\n\t.word 0x27BDFFB8\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x8C6900D8\n\t.word 0x8C710060\n\t.word 0xAFA90018\n\t.word 0x904200CF\n\t.word 0x8C6500D0\n\t.word 0x30440002\n\t.word 0x84B60002\n\t.word 0x34840034\n\t.word 0xAFA40014\n\t.word 0x8C6300D4\n\t.word 0x24B40004\n\t.word 0x1AC000FD\n\t.word 0xAFA30010\n\t.word 0x00C09821\n\t.word 0x3C1E5555\n\t.word 0x37DE5556\n\t.word 0x2535000C\n\t.word 0x24B0001A\n\t.word 0x26320020\n\t.L801A6EF8:\n\t.word 0x8E627464\n\t.word 0x00000000\n\t.word 0x8C440038\n\t.word 0x0C0101A9\n\t.word 0x00000000\n\t.word 0x8E627464\n\t.word 0x00000000\n\t.word 0x8C440038\n\t.word 0x0C0101CD\n\t.word 0x00000000\n\t.word 0x8E677464\n\t.word 0x86A3FFFC\n\t.word 0x8CE2005C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001812\n\t.word 0xA4E300B0\n\t.word 0x86A3FFFE\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001812\n\t.word 0xA4E300B2\n\t.word 0x86A30000\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8CE2007C\n\t.word 0x00001812\n\t.word 0xA4E300B4\n\t.word 0x9603FFFC\n\t.word 0x9605FFFE\n\t.word 0x96060000\n\t.word 0x00624021\n\t.word 0x00A22821\n\t.word 0x00C23021\n\t.word 0x85020000\n\t.word 0x84A30000\n\t.word 0x84C40000\n\t.word 0x00431021\n\t.word 0x00442021\n\t.word 0x009E0018\n\t.word 0x000417C3\n\t.word 0x00001810\n\t.word 0x00621023\n\t.word 0xA4E200A8\n\t.word 0x85020002\n\t.word 0x84A30002\n\t.word 0x84C40002\n\t.word 0x00431021\n\t.word 0x00442021\n\t.word 0x009E0018\n\t.word 0x000417C3\n\t.word 0x00001810\n\t.word 0x00621023\n\t.word 0xA4E200AA\n\t.word 0x85020004\n\t.word 0x84A30004\n\t.word 0x84C40004\n\t.word 0x00431021\n\t.word 0x00442021\n\t.word 0x009E0018\n\t.word 0x84E300A8\n\t.word 0x00003010\n\t.word 0x8CE20058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x000417C3\n\t.word 0x00C21023\n\t.word 0x00002812\n\t.word 0x04A10002\n\t.word 0xA4E200AC\n\t.word 0x24A500FF\n\t.L801A7014:\n\t.word 0x84E300AA\n\t.word 0x8CE20058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94E200A0\n\t.word 0x00051A03\n\t.word 0x00431021\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0xA4E200B8\n\t.word 0x24C600FF\n\t.L801A7040:\n\t.word 0x84E300AC\n\t.word 0x8CE20058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94E200A2\n\t.word 0x00061A03\n\t.word 0x00431021\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0xA4E200BA\n\t.word 0x248400FF\n\t.L801A706C:\n\t.word 0x94E200A4\n\t.word 0x00041A03\n\t.word 0x00431021\n\t.word 0xA4E200BC\n\t.word 0x24E200B8\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x24E400B0\n\t.word 0x0C0103F9\n\t.word 0x24E500C0\n\t.word 0x8E647464\n\t.word 0x00000000\n\t.word 0x8C850038\n\t.word 0x0C010099\n\t.word 0x248400C0\n\t.word 0x8E647464\n\t.word 0x0C0101A9\n\t.word 0x248400C0\n\t.word 0x34020009\n\t.word 0xA2220003\n\t.word 0x8E647464\n\t.word 0x02802821\n\t.word 0x94820050\n\t.word 0x26260004\n\t.word 0xA642FFFA\n\t.word 0x96020002\n\t.word 0x94830054\n\t.word 0x248400E0\n\t.word 0x00431021\n\t.word 0x0C01027E\n\t.word 0xA642FFEE\n\t.word 0x26850004\n\t.word 0x8E647464\n\t.word 0x26260010\n\t.word 0x0C01027E\n\t.word 0x248400E0\n\t.word 0x26850008\n\t.word 0x8E647464\n\t.word 0x2626001C\n\t.word 0x0C01027E\n\t.word 0x248400E0\n\t.word 0x93A90014\n\t.word 0x00000000\n\t.word 0xA249FFE7\n\t.word 0x9602FFF6\n\t.word 0x00000000\n\t.word 0xA642FFEC\n\t.word 0x9602FFF8\n\t.word 0x00000000\n\t.word 0xA642FFF8\n\t.word 0x9602FFFA\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x9602FFFC\n\t.word 0x8FA90010\n\t.word 0x8E647464\n\t.word 0x00494021\n\t.word 0x95020000\n\t.word 0x948300A8\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA48200C0\n\t.word 0x95020002\n\t.word 0x948300AA\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA48200C2\n\t.word 0x95020004\n\t.word 0x948300AC\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA48200C4\n\t.word 0x9602FFFE\n\t.word 0x948300A8\n\t.word 0x00494021\n\t.word 0x95020000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA48200C8\n\t.word 0x95020002\n\t.word 0x948300AA\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA48200CA\n\t.word 0x95020004\n\t.word 0x948300AC\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA48200CC\n\t.word 0x96020000\n\t.word 0x948300A8\n\t.word 0x00494021\n\t.word 0x95020000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA48200D0\n\t.word 0x95020002\n\t.word 0x948300AA\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA48200D2\n\t.word 0x95020004\n\t.word 0x948300AC\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA48200D4\n\t.word 0x248400C0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8820008\n\t.word 0xC883000C\n\t.word 0xC8840010\n\t.word 0xC8850014\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x26230008\n\t.word 0x26220014\n\t.word 0xE86C0000\n\t.word 0xE84D0000\n\t.word 0xEA4E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x48173800\n\t.word 0x02202821\n\t.word 0x26520028\n\t.word 0x26310028\n\t.word 0x2610001C\n\t.word 0x2694001C\n\t.word 0x26B50010\n\t.word 0x26D6FFFF\n\t.word 0x3C02801D\n\t.word 0x0017B883\n\t.word 0x8FA90018\n\t.word 0x8C427468\n\t.word 0x25290010\n\t.word 0xAFA90018\n\t.word 0x8C42004C\n\t.word 0x00172080\n\t.word 0x0C013561\n\t.word 0x00442021\n\t.word 0x1EC0FF0B\n\t.word 0x00000000\n\t.L801A72D0:\n\t.word 0x3C02801D\n\t.word 0x8C427464\n\t.word 0x00000000\n\t.word 0xAC510060\n\t.word 0xAC5400F0\n\t.word 0x8FA90018\n\t.word 0x00000000\n\t.word 0xAC4900F8\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4B4 */

__asm__(".globl func_801A7324\nfunc_801A7324:\n\t.word 0x3C02801D\n\t.word 0x8C427464\n\t.word 0x00000000\n\t.word 0x8C4700F0\n\t.word 0x8C4B00F8\n\t.word 0x8C4D00F4\n\t.word 0x84EA0002\n\t.word 0x00000000\n\t.word 0x1940002F\n\t.word 0x24EE0004\n\t.word 0x3C0C5555\n\t.word 0x358C5556\n\t.word 0x24E8001A\n\t.word 0x25690004\n\t.L801A735C:\n\t.word 0x9502FFFC\n\t.word 0x9505FFFE\n\t.word 0x95060000\n\t.word 0x004D3821\n\t.word 0x00AD2821\n\t.word 0x00CD3021\n\t.word 0x84E20000\n\t.word 0x84A30000\n\t.word 0x84C40000\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x004C0018\n\t.word 0x000217C3\n\t.word 0x00007810\n\t.word 0x01E21023\n\t.word 0xA5620000\n\t.word 0x84E20002\n\t.word 0x84A30002\n\t.word 0x84C40002\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x004C0018\n\t.word 0x000217C3\n\t.word 0x00007810\n\t.word 0x01E21023\n\t.word 0xA522FFFE\n\t.word 0x84E20004\n\t.word 0x84A30004\n\t.word 0x84C40004\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x004C0018\n\t.word 0x2508001C\n\t.word 0x25CE001C\n\t.word 0x254AFFFF\n\t.word 0x256B0010\n\t.word 0x000217C3\n\t.word 0x00007810\n\t.word 0x01E21023\n\t.word 0xA5220000\n\t.word 0x1D40FFD7\n\t.word 0x25290010\n\t.L801A7404:\n\t.word 0x3C02801D\n\t.word 0x8C427464\n\t.word 0x00000000\n\t.word 0xAC4E00F0\n\t.word 0x03E00008\n\t.word 0xAC4B00F8"); /* 0xF8 */

void func_801A741C(void) {
}

void func_801A7424(void) {
}

void func_801A742C(void) {
}

void func_801A7434(void) {
    void SetRotMatrix(void *);
    extern u8 * D_801D7480;
    extern u8 D_801D7FD0;
    u8 *p;
    u8 *b;

    p = D_801D7480;
    b = &D_801D7FD0;
    SetRotMatrix(b + (((*(u8 *)(p + 0xDE)) & 3) << 5));
}

__asm__(".globl func_801A7470\nfunc_801A7470:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801D\n\t.word 0x24457FD0\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C427480\n\t.word 0x8C637464\n\t.word 0x00002021\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x904200DE\n\t.word 0x247000D0\n\t.word 0x30420003\n\t.word 0x00021140\n\t.word 0x00452821\n\t.word 0x02041821\n\t.L801A74B0:\n\t.word 0x00A41021\n\t.word 0x8C420000\n\t.word 0x24840004\n\t.word 0xAC620000\n\t.word 0x28820014\n\t.word 0x1440FFFA\n\t.word 0x02041821\n\t.word 0x02002021\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x3C03801D\n\t.word 0x8C4200B8\n\t.word 0x8C657464\n\t.word 0x00021100\n\t.word 0xACA200F8\n\t.word 0xACA200F4\n\t.word 0xACA200F0\n\t.word 0x0C010159\n\t.word 0x24A500F0\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

void func_801A7518(void) {
}

void func_801A7520(void) {
}

void func_801A7528(void) {
}

__asm__(".globl func_801A7530\nfunc_801A7530:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027480\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x9444009C\n\t.word 0x8E327464\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x264400C0\n\t.word 0x24051000\n\t.word 0x8E067480\n\t.word 0x00408021\n\t.word 0x84C3008C\n\t.word 0x8E317464\n\t.word 0x00031900\n\t.word 0xAC830010\n\t.word 0x84C3008E\n\t.word 0x263100E0\n\t.word 0xAC850018\n\t.word 0x00031900\n\t.word 0xAC830014\n\t.word 0x24030400\n\t.word 0xA64300C0\n\t.word 0xA4800002\n\t.word 0x94C30090\n\t.word 0x02202821\n\t.word 0x0C0103F9\n\t.word 0xA4830004\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x0C010159\n\t.word 0x264500D0\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

__asm__(".globl func_801A75EC\nfunc_801A75EC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027480\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x9444009C\n\t.word 0x3C02801D\n\t.word 0x8C517464\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8E067480\n\t.word 0x00000000\n\t.word 0x84C3008C\n\t.word 0x26240020\n\t.word 0x00031900\n\t.word 0xAC830010\n\t.word 0x84C3008C\n\t.word 0x24051000\n\t.word 0xAC850018\n\t.word 0x00031900\n\t.word 0xAC830014\n\t.word 0xA6200020\n\t.word 0x94C3008E\n\t.word 0x00408021\n\t.word 0xA4830002\n\t.word 0x94C30090\n\t.word 0x24050001\n\t.word 0x0C068510\n\t.word 0xA4830004\n\t.word 0x02002021\n\t.word 0x00408021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010159\n\t.word 0x26250030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_801A76A0\nfunc_801A76A0:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801D\n\t.word 0x8C457480\n\t.word 0x3C02801D\n\t.word 0xAFB10014\n\t.word 0x8C517464\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x84A3008C\n\t.word 0x262400C0\n\t.word 0x00039100\n\t.word 0xAC920010\n\t.word 0x84A3008E\n\t.word 0x24021000\n\t.word 0xAC820018\n\t.word 0x00039100\n\t.word 0xAC920014\n\t.word 0xA62000C0\n\t.word 0xA4800002\n\t.word 0x94A20090\n\t.word 0x263000E0\n\t.word 0xA4820004\n\t.word 0x90A300DE\n\t.word 0x02002821\n\t.word 0x3C02801D\n\t.word 0x24427FD0\n\t.word 0x30630003\n\t.word 0x00031940\n\t.word 0x0C0103F9\n\t.word 0x00629021\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010159\n\t.word 0x262500D0\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_801A7758\nfunc_801A7758:\n\t.word 0x3C07801D\n\t.word 0x8CE27468\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801D\n\t.word 0x3C02801D\n\t.word 0x8C457480\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE27468\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C06843B\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C437464\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x08069E47\n\t.word 0xAC620000\n\t.L801A7834:\n\t.word 0x14820005\n\t.word 0x3C02801D\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L801A7848:\n\t.word 0x3C02801D\n\t.L801A784C:\n\t.word 0x8C437480\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C11801D\n\t.L801A785C:\n\t.word 0x8E227480\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E237480\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801B\n\t.word 0x24630660\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8E237480\n\t.word 0x8C447464\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C069E4D\n\t.word 0xAC82009C\n\t.L801A791C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_801A7934\nfunc_801A7934:\n\t.word 0x3C04801D\n\t.word 0x3C02801D\n\t.word 0x8C837464\n\t.word 0x8C42746C\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C10801D\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L801A7988:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F027464\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x08069E7F\n\t.word 0x00591025\n\t.L801A79AC:\n\t.word 0x8E037480\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F027464\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x08069E7F\n\t.word 0x00591025\n\t.L801A79DC:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L801A79FC:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L801A7A5C:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L801A7AAC:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F027464\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F027464\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F087464\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E027480\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x08069F09\n\t.word 0x3045FFFF\n\t.L801A7C18:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L801A7C24:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x08069F1A\n\t.word 0x256B0028\n\t.L801A7C4C:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L801A7C68:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L801A7C78:\n\t.word 0x3C02801D\n\t.word 0x8C42746C\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

void func_801A7C98(void) {
}

void func_801A7CA0(void) {
}

__asm__(".globl func_801A7CA8\nfunc_801A7CA8:\n\t.word 0x3C02801D\n\t.word 0x8C427484\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84500002\n\t.word 0x00000000\n\t.word 0x00102080\n\t.word 0x00902021\n\t.word 0x00042100\n\t.word 0x0C068581\n\t.word 0x24840010\n\t.word 0x00401821\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x24640010\n\t.word 0xAC4300B8\n\t.word 0xA4700000\n\t.word 0xA4600002\n\t.word 0xA4600004\n\t.word 0x1A00000A\n\t.word 0xA4600006\n\t.word 0x24620014\n\t.L801A7D04:\n\t.word 0xA4800000\n\t.word 0xAC400004\n\t.word 0xAC40002C\n\t.word 0xAC400000\n\t.word 0x24420050\n\t.word 0x2610FFFF\n\t.word 0x1E00FFF9\n\t.word 0x24840050\n\t.L801A7D24:\n\t.word 0x0C068462\n\t.word 0x24040006\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627484\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801A7D54\nfunc_801A7D54:\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C10801D\n\t.word 0x8E027484\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C63746C\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C03801D\n\t.word 0x8E027484\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x08069F72\n\t.word 0xAE027484\n\t.L801A7DC0:\n\t.word 0x3C02801D\n\t.word 0x8C487480\n\t.L801A7DC8:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A7DF0:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A7E08:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C02801D\n\t.word 0x8C427484\n\t.word 0x3C03801D\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C637464\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L801A7E68:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C02801D\n\t.word 0x8C437480\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C03801D\n\t.L801A7EE8:\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627484\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801A7F0C\nfunc_801A7F0C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C14801D\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E827468\n\t.word 0x8E237464\n\t.word 0x8E047480\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8E237464\n\t.word 0x8E047480\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C15801D\n\t.word 0x3C02801B\n\t.word 0x2456068C\n\t.word 0x24B10058\n\t.L801A7FC8:\n\t.word 0x8E437464\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E827468\n\t.word 0xAEB07484\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806A0A4\n\t.word 0x00000000\n\t.L801A8034:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x0806A034\n\t.word 0xA630FFBA\n\t.L801A8058:\n\t.word 0x8EA27484\n\t.word 0x3C03801B\n\t.word 0x84500000\n\t.word 0x8E827468\n\t.word 0x246306A0\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E847468\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E427464\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA37484\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L801A80D0:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A818C:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A8198:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A81B8:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A81C4:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A81E4:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A81F0:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E427464\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L801A822C:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L801A8274:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L801A828C:\n\t.word 0xAE22FFC0\n\t.L801A8290:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E427464\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E427464\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E427464\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801D\n\t.word 0x24847FD0\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L801A8338:\n\t.word 0x8E437464\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C069E4D\n\t.word 0xAC62009C\n\t.L801A836C:\n\t.word 0x8E437464\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L801A838C:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

__asm__(".globl func_801A83B8\nfunc_801A83B8:\n\t.word 0x3C02801D\n\t.word 0x8C437464\n\t.word 0x00000000\n\t.word 0x8C650044\n\t.word 0x00000000\n\t.word 0x8CA20014\n\t.word 0x94640038\n\t.word 0x00021203\n\t.word 0x00441023\n\t.word 0xA46200A0\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA46200A2\n\t.word 0x8CA2001C\n\t.word 0x9464003C\n\t.word 0x00021203\n\t.word 0x00441023\n\t.word 0x03E00008\n\t.word 0xA46200A4"); /* 0x50 */

__asm__(".globl func_801A8408\nfunc_801A8408:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801D\n\t.word 0x8E627464\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C520044\n\t.word 0x00000000\n\t.word 0x8E50001C\n\t.word 0x8E510014\n\t.word 0x00108103\n\t.word 0x32100FFF\n\t.word 0x02002021\n\t.word 0x0C00FB8D\n\t.word 0x00118903\n\t.word 0x00510018\n\t.word 0x02002021\n\t.word 0x00003012\n\t.word 0x0C00FB59\n\t.word 0x00068403\n\t.word 0x00510018\n\t.word 0x8E647464\n\t.word 0x96420042\n\t.word 0x94830038\n\t.word 0x00003012\n\t.word 0x00062C03\n\t.word 0x00451021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x8E420018\n\t.word 0x96430044\n\t.word 0x00021203\n\t.word 0x00621821\n\t.word 0xA48300A2\n\t.word 0x96420046\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC4 */

__asm__(".globl func_801A84CC\nfunc_801A84CC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801D\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x8E437464\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E437464\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A8588:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A85A0:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E447464\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A860C:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A8624:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E447464\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 * D_801D7464;
extern u8 * D_801D7468;
extern s32 D_801D7484;
void func_801A8680(void) {
    u8 *p = D_801D7464;
    u8 *q = *(u8 **)(p + 0x44);
    u8 *r = D_801D7468;
    u16 v;
    *(s16 *)(q + 0) = 0;
    v = *(u16 *)(p + 0x24);
    D_801D7484 = 0;
    *(u16 *)(r + 0x3E) = v;
    *(s32 *)(q + 0x30) = 0;
    *(s32 *)(q + 0x8) = 0;
}

extern u8 *D_801D7468;
extern s32 D_801D7484;
void func_801A86B8(void) {
    u8 *p = D_801D7468;
    u16 v = *(u16 *)(p + 0x4A);
    D_801D7484 += 2;
    *(u16 *)(p + 0x3E) = (v >> 8) << 7;
}

extern s32 D_801D7484;
void func_801A86E4(void) {
    D_801D7484 += *(s16 *)(D_801D7484 + 0x2);
}


__asm__(".globl func_801A8704\nfunc_801A8704:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x3C03801D\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9444004A\n\t.word 0x8C627464\n\t.word 0x00000000\n\t.word 0x8C500044\n\t.word 0x0C06859D\n\t.word 0x00042202\n\t.word 0x000211C0\n\t.word 0x3C05801D\n\t.word 0x8CA47484\n\t.word 0x96030002\n\t.word 0x24840002\n\t.word 0xACA47484\n\t.word 0x00621821\n\t.word 0xA6030002\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A8768\nfunc_801A8768:\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x00000000\n\t.word 0x9448004A\n\t.word 0x3C02801D\n\t.word 0x8C427464\n\t.word 0x31030300\n\t.word 0x8C440044\n\t.word 0x14600005\n\t.word 0x24020100\n\t.word 0x24830010\n\t.word 0x24070004\n\t.word 0x0806A1ED\n\t.word 0x24090008\n\t.L801A87A0:\n\t.word 0x14620002\n\t.word 0x24830028\n\t.word 0x24830020\n\t.L801A87AC:\n\t.word 0x24070002\n\t.word 0x00004821\n\t.L801A87B4:\n\t.word 0x3C02801D\n\t.word 0x8C427484\n\t.word 0x00002821\n\t.word 0x00075080\n\t.word 0x11400016\n\t.word 0x24460002\n\t.word 0x240C7654\n\t.word 0x240B0002\n\t.word 0x00602021\n\t.L801A87D8:\n\t.word 0x00081400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x84C30000\n\t.word 0x00000000\n\t.word 0x106C0006\n\t.word 0x00000000\n\t.word 0x10EB0003\n\t.word 0x01231004\n\t.word 0x0806A202\n\t.word 0xAC820000\n\t.L801A8804:\n\t.word 0xA4820000\n\t.L801A8808:\n\t.word 0x24C60002\n\t.L801A880C:\n\t.word 0x00084040\n\t.word 0x00A72821\n\t.word 0x00AA102A\n\t.word 0x1440FFEF\n\t.word 0x00872021\n\t.L801A8820:\n\t.word 0x3C02801D\n\t.word 0x03E00008\n\t.word 0xAC467484"); /* 0xC4 */

__asm__(".globl func_801A882C\nfunc_801A882C:\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801D\n\t.word 0x8C427464\n\t.word 0x32840300\n\t.word 0x8C430044\n\t.word 0x14800005\n\t.word 0x24020100\n\t.word 0x24630010\n\t.word 0x24130004\n\t.word 0x0806A229\n\t.word 0x24150008\n\t.L801A8888:\n\t.word 0x14820003\n\t.word 0x00000000\n\t.word 0x0806A227\n\t.word 0x24630020\n\t.L801A8898:\n\t.word 0x24630028\n\t.L801A889C:\n\t.word 0x24130002\n\t.word 0x0000A821\n\t.L801A88A4:\n\t.word 0x3C02801D\n\t.word 0x8C427484\n\t.word 0x00008821\n\t.word 0x0013B080\n\t.word 0x12C0001D\n\t.word 0x24520002\n\t.word 0x24170002\n\t.word 0x00608021\n\t.L801A88C4:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x1080000E\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x12770006\n\t.word 0x00402021\n\t.word 0x8E020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0x0806A245\n\t.word 0xAE020000\n\t.L801A8904:\n\t.word 0x96020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.L801A8914:\n\t.word 0x26520002\n\t.L801A8918:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0236102A\n\t.word 0x1440FFE7\n\t.word 0x02138021\n\t.L801A892C:\n\t.word 0x3C02801D\n\t.word 0xAC527484\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x138 */

__asm__(".globl func_801A8964\nfunc_801A8964:\n\t.word 0x00002821\n\t.word 0x3C02801D\n\t.word 0x24097654\n\t.word 0x8C427484\n\t.word 0x3C03801D\n\t.word 0x24460002\n\t.word 0x3C02801D\n\t.word 0x8C427464\n\t.word 0x8C637468\n\t.word 0x8C420044\n\t.word 0x9467004A\n\t.word 0x24480010\n\t.L801A8994:\n\t.word 0x00071400\n\t.word 0x0441000A\n\t.word 0x00000000\n\t.word 0x84C40000\n\t.word 0x00000000\n\t.word 0x10890005\n\t.word 0x01051021\n\t.word 0x8C430000\n\t.word 0x00042200\n\t.word 0x00641821\n\t.word 0xAC430000\n\t.L801A89C0:\n\t.word 0x24C60002\n\t.L801A89C4:\n\t.word 0x24A50004\n\t.word 0x28A20010\n\t.word 0x1440FFF1\n\t.word 0x00073840\n\t.word 0x3C02801D\n\t.word 0x03E00008\n\t.word 0xAC467484"); /* 0x7C */

__asm__(".globl func_801A89E0\nfunc_801A89E0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8E227464\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C500044\n\t.word 0x3C03801B\n\t.word 0x82020037\n\t.word 0x2463068C\n\t.word 0xA6000042\n\t.word 0xA6000044\n\t.word 0xA6000046\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E247464\n\t.word 0x00000000\n\t.word 0x948200A0\n\t.word 0x94830038\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020042\n\t.word 0x948200A2\n\t.word 0x3C05801D\n\t.word 0xA6020044\n\t.word 0x948300A4\n\t.word 0x8CA27484\n\t.word 0x9484003C\n\t.word 0x24420002\n\t.word 0x00641821\n\t.word 0xACA27484\n\t.word 0xA6030046\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

extern u8 *D_801D7464;
void func_801A8A88(void) {
    u8 *p = *(u8 **)(D_801D7464 + 0x44);
    p[0x37] = 2;
    D_801D7484 += 2;
}

extern u8 * D_801D7464;
extern s32 D_801D7484;
extern u8 * D_801D7480;
void func_801A8AB8(void) {
    u8 *p, *q, *r;
    s32 g;
    u16 v;
    p = D_801D7464;
    q = *(u8 **)(p + 0x44);
    *(u8 *)(q + 0x37) = 3;
    g = D_801D7484;
    r = D_801D7480;
    v = *(u16 *)(g + 2);
    D_801D7484 = g + 4;
    *(u16 *)(r + 0xB6) = v;
}

__asm__(".globl func_801A8AF0\nfunc_801A8AF0:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801D\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8C427468\n\t.word 0x8E237464\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9445004A\n\t.word 0x8C700044\n\t.word 0x30A200FF\n\t.word 0x2442FFF9\n\t.word 0x00052202\n\t.word 0x0C0685DA\n\t.word 0xA202004A\n\t.word 0x8E247464\n\t.word 0x00000000\n\t.word 0x8C8300FC\n\t.word 0x00402821\n\t.word 0xAE050008\n\t.word 0xAE05000C\n\t.word 0xAE03004C\n\t.word 0x8CA50000\n\t.word 0x8C8200FC\n\t.word 0x3C04801D\n\t.word 0x00A21021\n\t.word 0xAE020030\n\t.word 0x3C02801D\n\t.word 0x8C437480\n\t.word 0x8C827484\n\t.word 0x946300CA\n\t.word 0x24420002\n\t.word 0xAC827484\n\t.word 0xA6030034\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801A8B90\nfunc_801A8B90:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C427468\n\t.word 0x8C637464\n\t.word 0x9442004A\n\t.word 0x8C630044\n\t.word 0x00021202\n\t.word 0xA0620038\n\t.word 0x8C827484\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x00000000\n\t.word 0xA0620039\n\t.word 0x00021203\n\t.word 0xA062003A\n\t.word 0x8C827484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC827484"); /* 0x54 */

__asm__(".globl func_801A8BE4\nfunc_801A8BE4:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C427468\n\t.word 0x8C637464\n\t.word 0x9442004A\n\t.word 0x8C630044\n\t.word 0x00021202\n\t.word 0xA062003C\n\t.word 0x8C827484\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x00000000\n\t.word 0xA062003D\n\t.word 0x00021203\n\t.word 0xA062003E\n\t.word 0x8C827484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC827484"); /* 0x54 */

__asm__(".globl func_801A8C38\nfunc_801A8C38:\n\t.word 0x27BDFFE0\n\t.word 0x3C03801D\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8E227484\n\t.word 0x8C637464\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x84460094\n\t.word 0x8E040014\n\t.word 0x84470098\n\t.word 0x8E05001C\n\t.word 0x00063200\n\t.word 0x0C068865\n\t.word 0x00073A00\n\t.word 0x8E237484\n\t.word 0x00021100\n\t.word 0xAE02001C\n\t.word 0x24630004\n\t.word 0xAE237484\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801A8CB0(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801D7484;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

__asm__(".globl func_801A8D0C\nfunc_801A8D0C:\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022202\n\t.word 0x3C02801D\n\t.word 0x8C427464\n\t.word 0x30830080\n\t.word 0x8C500044\n\t.word 0x10600004\n\t.word 0x00000000\n\t.word 0x0C0685B3\n\t.word 0x3084007F\n\t.word 0x00402021\n\t.L801A8D50:\n\t.word 0x8E03000C\n\t.word 0x000410C0\n\t.word 0x00621821\n\t.word 0xAE030008\n\t.word 0x8C640000\n\t.word 0x8E02004C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x3C04801D\n\t.word 0xAE020030\n\t.word 0x8C827484\n\t.word 0x94630004\n\t.word 0x24420002\n\t.word 0xAC827484\n\t.word 0xA6030034\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A8DA0\nfunc_801A8DA0:\n\t.word 0x3C04801D\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x8C847464\n\t.word 0x24420002\n\t.word 0xAC627484\n\t.word 0x8C830044\n\t.word 0x24027F80\n\t.word 0x03E00008\n\t.word 0xA4620034"); /* 0x28 */

__asm__(".globl func_801A8DC8\nfunc_801A8DC8:\n\t.word 0x3C02801D\n\t.word 0x8C427484\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00009821\n\t.word 0x24520094\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x8C637464\n\t.word 0x9442004A\n\t.word 0x8C630044\n\t.word 0x00028840\n\t.word 0x24700014\n\t.L801A8E18:\n\t.word 0x00111400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x10800007\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x8E030000\n\t.word 0x00021200\n\t.word 0x00621821\n\t.word 0xAE030000\n\t.L801A8E4C:\n\t.word 0x26100004\n\t.word 0x26520002\n\t.word 0x26730001\n\t.word 0x2A620003\n\t.word 0x1440FFEE\n\t.word 0x00118840\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627484\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

__asm__(".globl func_801A8E98\nfunc_801A8E98:\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9450004A\n\t.word 0x8E227464\n\t.word 0x00108202\n\t.word 0x8C520044\n\t.word 0x0C0686C5\n\t.word 0x02002021\n\t.word 0x8E227464\n\t.word 0x00000000\n\t.word 0x944200FC\n\t.word 0x02002021\n\t.word 0x0C0686E3\n\t.word 0xA6420040\n\t.word 0x3C04801D\n\t.word 0x8C837484\n\t.word 0xA6420048\n\t.word 0x24630002\n\t.word 0xAC837484\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_801A8F18\nfunc_801A8F18:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C427484\n\t.word 0x8C637464\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C637468\n\t.word 0x00402021\n\t.word 0x8462004A\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x24860094\n\t.word 0x26070010\n\t.word 0x0806A3DF\n\t.word 0x2486008C\n\t.L801A8F74:\n\t.word 0x26070014\n\t.word 0x00052840\n\t.L801A8F7C:\n\t.word 0x00002021\n\t.L801A8F80:\n\t.word 0x00051400\n\t.word 0x04410005\n\t.word 0x00E41821\n\t.word 0x84C20000\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xAC620000\n\t.L801A8F9C:\n\t.word 0x24C60002\n\t.word 0x24840004\n\t.word 0x28820010\n\t.word 0x1440FFF5\n\t.word 0x00052840\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627484\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_801A8FD8\nfunc_801A8FD8:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C427484\n\t.word 0x8C637464\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x26100022\n\t.word 0x3C03801D\n\t.word 0x8C637468\n\t.word 0x24460094\n\t.word 0x9462004A\n\t.word 0x00002021\n\t.word 0x00022840\n\t.L801A901C:\n\t.word 0x00051400\n\t.word 0x04410004\n\t.word 0x00C41021\n\t.word 0x84430000\n\t.word 0x02041021\n\t.word 0xA4430000\n\t.L801A9034:\n\t.word 0x24840002\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x00052840\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627484\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801A906C(void) {
}

__asm__(".globl func_801A9074\nfunc_801A9074:\n\t.word 0x3C05801D\n\t.word 0x3C06801D\n\t.word 0x8CA37464\n\t.word 0x8CC2746C\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C04801D\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x24917510\n\t.word 0x00511021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1062004E\n\t.word 0x3C14801D\n\t.word 0x00A08021\n\t.word 0x3C15801D\n\t.word 0x00C09821\n\t.word 0x3C02801B\n\t.word 0x24520700\n\t.L801A90E4:\n\t.word 0x8E027464\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8E837468\n\t.word 0x02221021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8E847468\n\t.word 0x8E65746C\n\t.word 0x90820042\n\t.word 0x8CA30090\n\t.word 0x00021200\n\t.word 0x00433021\n\t.word 0x94C20048\n\t.word 0x8C830038\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0xAC82004C\n\t.word 0x94C2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400019\n\t.word 0xAEA67480\n\t.word 0x8E037464\n\t.word 0x8CA2007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8CA200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E63746C\n\t.word 0x8E047464\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x0806A476\n\t.word 0xAC62007C\n\t.L801A91A8:\n\t.word 0x8CA2007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L801A91D8:\n\t.word 0x8E037464\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02221021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FFB9\n\t.word 0x00000000\n\t.L801A9204:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

extern s32 D_801D7484;

void func_801A922C(void) {
    D_801D7484 += 2;
}

extern s32 D_801D7484;
void func_801A9244(void) {
    D_801D7484 += *(s16 *)(D_801D7484 + 0x2);
}


__asm__(".globl func_801A9264\nfunc_801A9264:\n\t.word 0x3C08801D\n\t.word 0x3C05801D\n\t.word 0x8CA37468\n\t.word 0x8D027480\n\t.word 0x90630043\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90440044\n\t.word 0x3C07801D\n\t.word 0x24830001\n\t.word 0x00042600\n\t.word 0x00042583\n\t.word 0xA0430044\n\t.word 0x8CE37484\n\t.word 0x8CA27468\n\t.word 0x8D057480\n\t.word 0x90420043\n\t.word 0x24660004\n\t.word 0x000210C0\n\t.word 0x00451021\n\t.word 0x84650002\n\t.word 0x00441021\n\t.word 0xAC460024\n\t.word 0x00651821\n\t.word 0x03E00008\n\t.word 0xACE37484"); /* 0x68 */

__asm__(".globl func_801A92CC\nfunc_801A92CC:\n\t.word 0x3C05801D\n\t.word 0x3C04801D\n\t.word 0x8C837468\n\t.word 0x8CA27480\n\t.word 0x90630043\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90430044\n\t.word 0x00000000\n\t.word 0x2463FFFF\n\t.word 0xA0430044\n\t.word 0x00031E00\n\t.word 0x8C827468\n\t.word 0x00031D83\n\t.word 0x90420043\n\t.word 0x8CA47480\n\t.word 0x000210C0\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0x8C430024\n\t.word 0x3C02801D\n\t.word 0x03E00008\n\t.word 0xAC437484"); /* 0x5C */

void func_801A9328(void) {
    extern u8 *D_801D7468;
    extern u8 *D_801D7480;
    extern s32 D_801D7484;
    u16 shift = *(u16 *)((u8 *)D_801D7468 + 0x4A);
    u8 *dst = D_801D7480 + (shift >> 14);
    register s32 val asm("a0");

    val = *(s16 *)((u8 *)D_801D7484 + 0x2);
    *(s8 *)(dst + 0x20) = val;
    D_801D7484 += 4;
}

extern s32 D_801D7484;

void func_801A9368(void) {
    D_801D7484 += 4;
}

extern s32 D_801D7484;

void func_801A9380(void) {
    D_801D7484 += 4;
}

extern s32 D_801D7484;
extern u8 * D_801D7474;
void func_801A9398(void) {
    s16 a = *(s16 *)((u8 *)D_801D7484 + 2);
    s32 b = *(s16 *)((u8 *)D_801D7484 + 4);
    *(u8 *)((u8 *)((s16 *)D_801D7474) + a + 0x14) = b;
    D_801D7484 += 6;
}

__asm__(".globl func_801A93CC\nfunc_801A93CC:\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x3C03801D\n\t.word 0x9442004A\n\t.word 0x8C637480\n\t.word 0x00021382\n\t.word 0x00621821\n\t.word 0x90620020\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA0620020\n\t.word 0x00021600\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0806A509\n\t.word 0x00441021\n\t.L801A9418:\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A9424:\n\t.word 0x03E00008\n\t.word 0xAC627484"); /* 0x60 */

__asm__(".globl func_801A942C\nfunc_801A942C:\n\t.word 0x3C04801D\n\t.word 0x3C03801D\n\t.word 0x8C827484\n\t.word 0x8C637474\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x90620014\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA0620014\n\t.word 0x00021600\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x8C827484\n\t.word 0x00000000\n\t.word 0x84430004\n\t.word 0x0806A521\n\t.word 0x00431021\n\t.L801A9478:\n\t.word 0x8C827484\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L801A9484:\n\t.word 0x03E00008\n\t.word 0xAC827484"); /* 0x60 */

__asm__(".globl func_801A948C\nfunc_801A948C:\n\t.word 0x3C03801D\n\t.word 0x3C04801D\n\t.word 0x8C827484\n\t.word 0x8C657480\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC827484\n\t.word 0x03E00008\n\t.word 0xA4A30012"); /* 0x24 */

extern u8 *D_801D7480;
extern s32 D_801D7484;
void func_801A94B0(void) {
    u8 *p = D_801D7480;
    u32 b = *(u8 *)(p + 0x1B);
    u32 v = *(u16 *)(D_801D7484 + 2);
    D_801D7484 += 4;
    *(u16 *)(p + 0x12) = v + b;
}

void func_801A94DC(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801D7484;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_801A9538(void) {
}

void func_801A9540(void) {
}

__asm__(".globl func_801A9548\nfunc_801A9548:\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x10400008\n\t.word 0x3C02801D\n\t.word 0x8C42746C\n\t.word 0x3C03801D\n\t.word 0x8C4200C0\n\t.word 0x8C637480\n\t.word 0x90420000\n\t.word 0x0806A576\n\t.word 0xA062001B\n\t.L801A9584:\n\t.word 0x30621000\n\t.word 0x1040000C\n\t.word 0x3C04801D\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x8C847480\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA082001B\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806A577\n\t.word 0xAC627484\n\t.L801A95BC:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C427474\n\t.word 0x8C637480\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.L801A95D8:\n\t.word 0x3C03801D\n\t.L801A95DC:\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC627484"); /* 0xA8 */

extern s32 D_801D7484;

void func_801A95F0(void) {
    D_801D7484 += 2;
}

extern s16 *D_801D747C;
void func_801A9608(void) {
    ((u8 *)D_801D747C)[0x6] = *(u8 *)(D_801D7484 + 2);
    D_801D7484 += 4;
}

__asm__(".globl func_801A9638\nfunc_801A9638:\n\t.word 0x3C03801D\n\t.word 0x3C04801D\n\t.word 0x8C827484\n\t.word 0x8C657480\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC827484\n\t.word 0x03E00008\n\t.word 0xA4A30048"); /* 0x24 */

void func_801A965C(void) {
}

__asm__(".globl func_801A9664\nfunc_801A9664:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027484\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8E057484\n\t.word 0x8C427480\n\t.word 0x84A40004\n\t.word 0x24A30006\n\t.word 0xAC4300B8\n\t.word 0xAC4000BC\n\t.word 0xAC4000C0\n\t.word 0xAC4000C4\n\t.word 0x00042040\n\t.word 0x24840006\n\t.word 0x00A42821\n\t.word 0xAE057484\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A96CC\nfunc_801A96CC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027484\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8E047484\n\t.word 0x8C457480\n\t.word 0x84830004\n\t.word 0x24820006\n\t.word 0xACA200B8\n\t.word 0xACA000BC\n\t.word 0x00031840\n\t.word 0x24630006\n\t.word 0x00832021\n\t.word 0xAE047484\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_801A972C(void) {
}

void func_801A9734(void) {
}

__asm__(".globl func_801A973C\nfunc_801A973C:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C42746C\n\t.word 0x8C637480\n\t.word 0x8C4200CC\n\t.word 0x9066001B\n\t.word 0x90430010\n\t.word 0x8C440008\n\t.word 0x18600008\n\t.word 0x3C02801D\n\t.L801A9764:\n\t.word 0x90850000\n\t.word 0x00000000\n\t.word 0x10A60003\n\t.word 0x2463FFFF\n\t.word 0x1C60FFFB\n\t.word 0x24840018\n\t.L801A977C:\n\t.word 0x3C02801D\n\t.L801A9780:\n\t.word 0x8C427468\n\t.word 0x90860003\n\t.word 0x9442004A\n\t.word 0x90850002\n\t.word 0x00021A42\n\t.word 0x24020002\n\t.word 0x10620023\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620024\n\t.word 0x30C20004\n\t.word 0x0806A613\n\t.word 0x00000000\n\t.L801A97B8:\n\t.word 0x24020003\n\t.word 0x10620015\n\t.word 0x24020004\n\t.word 0x14620021\n\t.word 0x30C20004\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x3C04800F\n\t.word 0x9043001B\n\t.word 0x2484D148\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C42001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400013\n\t.word 0x3C03801D\n\t.word 0x0806A61A\n\t.word 0x00000000\n\t.L801A9814:\n\t.word 0x30C20002\n\t.word 0x1440000E\n\t.word 0x3C03801D\n\t.word 0x0806A61A\n\t.word 0x00000000\n\t.L801A9828:\n\t.word 0x30A20008\n\t.word 0x14400009\n\t.word 0x3C03801D\n\t.word 0x0806A61A\n\t.word 0x00000000\n\t.L801A983C:\n\t.word 0x14400005\n\t.word 0x3C03801D\n\t.word 0x0806A61A\n\t.word 0x00000000\n\t.L801A984C:\n\t.word 0x14400006\n\t.word 0x3C03801D\n\t.L801A9854:\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x0806A61D\n\t.word 0x00461021\n\t.L801A9868:\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A9874:\n\t.word 0x03E00008\n\t.word 0xAC627484"); /* 0x140 */

__asm__(".globl func_801A987C\nfunc_801A987C:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C427468\n\t.word 0x8C63746C\n\t.word 0x9442004A\n\t.word 0x8C6500C0\n\t.word 0x00022242\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x28820003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10820018\n\t.word 0x3C02801D\n\t.word 0x0806A64B\n\t.word 0x00000000\n\t.L801A98BC:\n\t.word 0x24020003\n\t.word 0x1482001A\n\t.word 0x3C02801D\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400020\n\t.word 0x30620002\n\t.word 0x14400019\n\t.word 0x3C03801D\n\t.word 0x0806A657\n\t.word 0x00000000\n\t.L801A98EC:\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400017\n\t.word 0x30620002\n\t.word 0x14400016\n\t.word 0x3C03801D\n\t.word 0x0806A651\n\t.word 0x00000000\n\t.L801A9910:\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x1082000E\n\t.word 0x3C03801D\n\t.word 0x0806A651\n\t.word 0x00000000\n\t.L801A992C:\n\t.word 0x8C42746C\n\t.word 0x00000000\n\t.word 0x904200D0\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.L801A9944:\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0806A65A\n\t.word 0x00441021\n\t.L801A9958:\n\t.word 0x3C03801D\n\t.L801A995C:\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A9968:\n\t.word 0x03E00008\n\t.word 0xAC627484"); /* 0xF4 */

s32 func_801A9970(void) {
    extern s32 D_801D7484;
    extern s16 * D_801D746C;
    s32 p, delta, q;

    p = D_801D7484;
    delta = *(s16 *)(p + 2);
    D_801D7484 = p + 4;
    q = (s32)((u8 *)D_801D746C);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

__asm__(".globl func_801A99A0\nfunc_801A99A0:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C427484\n\t.word 0x8C637468\n\t.word 0x94460002\n\t.word 0x94420004\n\t.word 0x9463004A\n\t.word 0x00021400\n\t.word 0x00C23025\n\t.word 0x30628000\n\t.word 0x10400007\n\t.word 0x27BDFFF8\n\t.word 0x3C02801D\n\t.word 0x8C456F04\n\t.word 0x00000000\n\t.word 0x8CA2001C\n\t.word 0x0806A67C\n\t.word 0x00A22821\n\t.L801A99E8:\n\t.word 0x3C02801A\n\t.word 0x24450000\n\t.L801A99F0:\n\t.word 0x30627000\n\t.word 0x00021B03\n\t.word 0x24020001\n\t.word 0x10620005\n\t.word 0x24020002\n\t.word 0x10620008\n\t.word 0x3C02801D\n\t.word 0x0806A69C\n\t.word 0x00000000\n\t.L801A9A14:\n\t.word 0x3C02801D\n\t.word 0x8C43746C\n\t.word 0x00C51021\n\t.word 0x0806A6A0\n\t.word 0xAC6200B8\n\t.L801A9A28:\n\t.word 0x8C44746C\n\t.word 0x00C51021\n\t.word 0xAC8200D4\n\t.word 0x3C02801D\n\t.word 0x8C427484\n\t.word 0x3C03801D\n\t.word 0x84420006\n\t.word 0x8C637468\n\t.word 0x000231C0\n\t.word 0xAC8600DC\n\t.word 0x80620041\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x8C8200D4\n\t.word 0x00003812\n\t.word 0x00471021\n\t.word 0x0806A6A0\n\t.word 0xAC8200D8\n\t.L801A9A70:\n\t.word 0x8C43746C\n\t.word 0x00C51021\n\t.word 0xAC620074\n\t.word 0xAC620070\n\t.L801A9A80:\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAC627484\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

__asm__(".globl func_801A9AA0\nfunc_801A9AA0:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801D\n\t.word 0x8C42746C\n\t.word 0x3C03801D\n\t.word 0xAFBF0010\n\t.word 0x8C4400CC\n\t.word 0x8C627468\n\t.word 0x24030008\n\t.word 0x8C860008\n\t.word 0x9442004A\n\t.word 0x80850010\n\t.word 0x00021302\n\t.word 0x14430005\n\t.word 0x3C02801D\n\t.word 0x0C030036\n\t.word 0x00C02021\n\t.word 0x0806A6CA\n\t.word 0x3C03801D\n\t.L801A9AE8:\n\t.word 0x8C427480\n\t.word 0x00000000\n\t.word 0x9043001B\n\t.word 0x18A0000B\n\t.word 0x00000000\n\t.L801A9AFC:\n\t.word 0x90C20000\n\t.word 0x00000000\n\t.word 0x10620005\n\t.word 0x24A5FFFF\n\t.word 0x1CA0FFFB\n\t.word 0x24C60018\n\t.word 0x0806A6CA\n\t.word 0x3C03801D\n\t.L801A9B1C:\n\t.word 0x0C02FF87\n\t.word 0x00C02021\n\t.L801A9B24:\n\t.word 0x3C03801D\n\t.L801A9B28:\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC627484\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA4 */

void func_801A9B44(void) {
}

__asm__(".globl func_801A9B4C\nfunc_801A9B4C:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431821\n\t.word 0x00003021\n\t.word 0x3C02801D\n\t.word 0x00042040\n\t.word 0x8C427474\n\t.word 0x2484004E\n\t.word 0x18A0000F\n\t.word 0x00442021\n\t.L801A9B88:\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.L801A9BAC:\n\t.word 0x24840002\n\t.word 0x24C60001\n\t.word 0x00C5102A\n\t.word 0x1440FFF3\n\t.word 0x2463009C\n\t.L801A9BC0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801B0378:\n\t.word .L801A9CE0\n\t.word .L801A9CD0\n\t.word .L801A9C74\n\t.word .L801A9C68\n\t.word .L801A9C3C\n\t.section .text\n\t.globl func_801A9BC8\n\tfunc_801A9BC8:\n\t.word 0x3C02801D\n\t.word 0x8C42746C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L801A9BF8:\n\t.word 0x3C02801D\n\t.word 0x8C427484\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801B\n\t.word 0x24420378\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A9C3C:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L801A9C48:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A758\n\t.word 0x3C03801D\n\t.L801A9C68:\n\t.word 0x00002021\n\t.word 0x0806A755\n\t.word 0x24050007\n\t.L801A9C74:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x0806A723\n\t.word 0x24050003\n\t.L801A9C88:\n\t.word 0x24050004\n\t.L801A9C8C:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L801A9CB0:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A758\n\t.word 0x3C03801D\n\t.L801A9CD0:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x0806A755\n\t.word 0x24050004\n\t.L801A9CE0:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x0806A73E\n\t.word 0x24050003\n\t.L801A9CF0:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L801A9CF8:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L801A9D1C:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A758\n\t.word 0x3C03801D\n\t.L801A9D3C:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L801A9D44:\n\t.word 0x00002021\n\t.word 0x0806A755\n\t.word 0x24050003\n\t.L801A9D50:\n\t.word 0x24050004\n\t.L801A9D54:\n\t.word 0x0C06A6D3\n\t.word 0x00000000\n\t.L801A9D5C:\n\t.word 0x3C03801D\n\t.L801A9D60:\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC627484\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x200 + table */

void func_801A9D7C(void) {
}

__asm__(".globl func_801A9D84\nfunc_801A9D84:\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801B\n\t.word 0x24420390\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x0806A7EF\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C506F00\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x0806A7EF\n\t.word 0x3C03801D\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x24060080\n\t.word 0x8C427484\n\t.word 0x8C706F00\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C03801D\n\t.word 0x8C647474\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x0806A7EE\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C12801D\n\t.L801A9E54:\n\t.word 0x8E437474\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L801A9E78:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C03801D\n\t.word 0x0806A7EF\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x0806A7EE\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x0806A7EF\n\t.word 0x3C03801D\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x0806A7EF\n\t.word 0x3C03801D\n\t.L801A9F34:\n\t.word 0x3C02801D\n\t.word 0x8C42747C\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C447480\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C02801D\n\t.word 0x9483008E\n\t.word 0x8C447484\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L801A9FB8:\n\t.word 0x3C03801D\n\t.L801A9FBC:\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627484\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

__asm__(".globl func_801A9FE8\nfunc_801A9FE8:\n\t.word 0x3C05801D\n\t.word 0x3C02801D\n\t.word 0x8CA47484\n\t.word 0x8C427480\n\t.word 0x84830002\n\t.word 0x24840006\n\t.word 0x00031880\n\t.word 0x00431021\n\t.word 0xAC4400B8\n\t.word 0x8CA37484\n\t.word 0x00000000\n\t.word 0x84620004\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x24420006\n\t.word 0x00621821\n\t.word 0x03E00008\n\t.word 0xACA37484"); /* 0x48 */

__asm__(".globl func_801AA030\nfunc_801AA030:\n\t.word 0x3C02801D\n\t.word 0x8C427484\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400007\n\t.word 0x3C02801D\n\t.word 0x8C43747C\n\t.word 0x30847FFF\n\t.word 0x94620008\n\t.word 0x00042027\n\t.word 0x0806A81F\n\t.word 0x00441024\n\t.L801AA068:\n\t.word 0x8C43747C\n\t.word 0x00000000\n\t.word 0x94620008\n\t.word 0x30847FFF\n\t.word 0x00441025\n\t.L801AA07C:\n\t.word 0xA4620008\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC627484"); /* 0x68 */

typedef struct {
    u8 pad[0x94];
    u16 unk94;
    u16 unk96;
    u16 unk98;
} UnkStruct94;

void func_801AA098(void) {
    extern s32 D_801D7484;
    extern u16 D_800F02C0[3];
    UnkStruct94 *a = (UnkStruct94 *)D_801D7480;
    u16 v0, v1;

    D_800F02C0[0] = a->unk94;
    D_801D7484 += 2;
    v0 = a->unk96;
    v1 = a->unk98;
    D_800F02C0[1] = v0;
    D_800F02C0[2] = v1;
}

__asm__(".globl func_801AA0D4\nfunc_801AA0D4:\n\t.word 0x3C04801E\n\t.word 0x9082834C\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x8C637468\n\t.word 0x944200C8\n\t.word 0x0806A8A3\n\t.word 0xA462003E\n\t.L801AA104:\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA082834C\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C02801D\n\t.word 0x30637FFF\n\t.word 0x8C42746C\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C02801D\n\t.word 0x30C6001F\n\t.word 0x0806A88E\n\t.word 0x24C6016B\n\t.L801AA150:\n\t.word 0x3C02801D\n\t.word 0x8C427484\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C02801D\n\t.word 0x8C42746C\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x0806A882\n\t.word 0x3C02801D\n\t.L801AA188:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C02801D\n\t.word 0x3063007F\n\t.word 0x24426F00\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x0806A881\n\t.word 0x00A72821\n\t.L801AA1B4:\n\t.word 0x24426F00\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801B\n\t.word 0x244203C4\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L801AA204:\n\t.word 0x3C02801D\n\t.L801AA208:\n\t.word 0x8C44746C\n\t.word 0x3C03801D\n\t.word 0x908200A2\n\t.word 0x24636F00\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C02801D\n\t.L801AA238:\n\t.word 0x3C07801B\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C42746C\n\t.word 0x24E7A29C\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x0806A8A2\n\t.word 0x24420004\n\t.L801AA27C:\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L801AA288:\n\t.word 0xAC627484\n\t.L801AA28C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern s8 D_801D834C;

void func_801AA29C(void) {
    D_801D834C = 0;
}

void func_801AA2A8(void) {
    ((u8 *)D_801D746C)[0xA2] = *(u8 *)(D_801D7484 + 2);
    D_801D7484 += 4;
}

__asm__(".globl func_801AA2D8\nfunc_801AA2D8:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801E\n\t.word 0x9043834D\n\t.word 0x2445834D\n\t.word 0x14600008\n\t.word 0xAFBF0010\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x8C637468\n\t.word 0x944200C8\n\t.word 0x0806A8CE\n\t.word 0xA462003E\n\t.L801AA30C:\n\t.word 0x3C02801D\n\t.word 0x8C42746C\n\t.word 0x00000000\n\t.word 0x8C4400B8\n\t.word 0x0C02CBFE\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC627484\n\t.L801AA338:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801AA348\nfunc_801AA348:\n\t.word 0x3C02801E\n\t.word 0x9042834C\n\t.word 0x00000000\n\t.word 0x1440000C\n\t.word 0x3C03801D\n\t.word 0x3C02801E\n\t.word 0x9042834D\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806A8E8\n\t.word 0xAC627484\n\t.L801AA384:\n\t.word 0x3C03801D\n\t.L801AA388:\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x8C637468\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AA3A0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

__asm__(".globl func_801AA3A8\nfunc_801AA3A8:\n\t.word 0x3C05801D\n\t.word 0x8CA37468\n\t.word 0x00000000\n\t.word 0x9464004A\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400002\n\t.word 0x2402FFFF\n\t.word 0xA0620045\n\t.L801AA3CC:\n\t.word 0x30824000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA27468\n\t.word 0x00000000\n\t.word 0xA0400045\n\t.L801AA3E4:\n\t.word 0x8CA27468\n\t.word 0x3C03801D\n\t.word 0x90440044\n\t.word 0x24637490\n\t.word 0x00831821\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x34420080\n\t.word 0xA0620000\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC627484"); /* 0x78 */

extern u16 D_800EF724;
extern s32 D_801D7484;

void func_801AA420(void) {
    D_800EF724 |= 0x8000;
    D_801D7484 += 2;
}

__asm__(".globl func_801AA444\nfunc_801AA444:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x3C06801D\n\t.word 0x8C427480\n\t.word 0x8C657474\n\t.word 0x9044001B\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x00041880\n\t.word 0x00651821\n\t.word 0x00042040\n\t.word 0x00852021\n\t.word 0x9442004A\n\t.word 0x24050001\n\t.word 0x00023B02\n\t.word 0x8CC27484\n\t.word 0x8C660060\n\t.word 0x84430002\n\t.word 0x8482004E\n\t.word 0x10E50010\n\t.word 0x00431024\n\t.word 0x28E20002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10E00008\n\t.word 0x00000000\n\t.word 0x0806A93C\n\t.word 0x3C03801D\n\t.L801AA4B4:\n\t.word 0x24020008\n\t.word 0x10E20008\n\t.word 0x00000000\n\t.word 0x0806A93C\n\t.word 0x3C03801D\n\t.L801AA4C8:\n\t.word 0x94C20000\n\t.word 0x0806A93A\n\t.word 0x00431025\n\t.L801AA4D4:\n\t.word 0x14400005\n\t.word 0x00000000\n\t.L801AA4DC:\n\t.word 0x94C20000\n\t.word 0x00031827\n\t.word 0x00431024\n\t.L801AA4E8:\n\t.word 0xA4C20000\n\t.L801AA4EC:\n\t.word 0x3C03801D\n\t.L801AA4F0:\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC627484"); /* 0xC0 */

__asm__(".globl func_801AA504\nfunc_801AA504:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C427484\n\t.word 0x8C637480\n\t.word 0x8C847474\n\t.word 0x84450002\n\t.word 0x3C02801D\n\t.word 0x9063001B\n\t.word 0x8C427468\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C03801D\n\t.word 0x0806A963\n\t.word 0x00000000\n\t.L801AA564:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.L801AA578:\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806A966\n\t.word 0x00451021\n\t.L801AA58C:\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L801AA598:\n\t.word 0x03E00008\n\t.word 0xAC627484"); /* 0x9C */

__asm__(".globl func_801AA5A0\nfunc_801AA5A0:\n\t.word 0x3C03800F\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x2463F738\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1040000A\n\t.word 0x24040004\n\t.word 0x2405FDFF\n\t.L801AA5C8:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x00451024\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x0806A981\n\t.word 0x3C03801D\n\t.L801AA5E8:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x34420200\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x3C03801D\n\t.L801AA604:\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC627484"); /* 0x78 */

__asm__(".globl func_801AA618\nfunc_801AA618:\n\t.word 0x3C02801D\n\t.word 0x3C06801D\n\t.word 0x8C457480\n\t.word 0x3C02801D\n\t.word 0x8CC47484\n\t.word 0x8C427468\n\t.word 0x84830002\n\t.word 0x9442004A\n\t.word 0x00A32821\n\t.word 0x00021242\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x00000000\n\t.word 0x84820004\n\t.word 0x0806A999\n\t.word 0xA4A20000\n\t.L801AA658:\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0xA0A20000\n\t.L801AA664:\n\t.word 0x8CC27484\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xACC27484"); /* 0x60 */

extern s32 D_801D7484;

void func_801AA678(void) {
    D_801D7484 += 4;
}

extern s32 D_801D7484;

void func_801AA690(void) {
    D_801D7484 += 6;
}

__asm__(".globl func_801AA6A8\nfunc_801AA6A8:\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x30647000\n\t.word 0x00042283\n\t.word 0x00441021\n\t.word 0x84440052\n\t.word 0x3C02801D\n\t.word 0x8C427484\n\t.word 0x30638000\n\t.word 0x84420002\n\t.word 0x10600003\n\t.word 0x00000000\n\t.word 0x0806A9BD\n\t.word 0x0044102A\n\t.L801AA6F0:\n\t.word 0x0082102A\n\t.L801AA6F4:\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x0806A9CB\n\t.word 0xAC627484\n\t.L801AA710:\n\t.word 0x3C02801D\n\t.word 0x8C437484\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0xAC437484\n\t.L801AA72C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801AA734\nfunc_801AA734:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C427484\n\t.word 0x8C637474\n\t.word 0x84460002\n\t.word 0x94650038\n\t.word 0x00000000\n\t.word 0x00C52023\n\t.word 0x1880000E\n\t.word 0x3C02801D\n\t.word 0x8C42746C\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.word 0x00051200\n\t.word 0x00621821\n\t.L801AA770:\n\t.word 0xAC600000\n\t.word 0x2484FFFF\n\t.word 0x1C80FFFD\n\t.word 0x24630100\n\t.word 0x3C02801D\n\t.word 0x8C427474\n\t.word 0x00000000\n\t.word 0xA4460038\n\t.L801AA790:\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC627484"); /* 0x74 */

__asm__(".globl func_801AA7A8\nfunc_801AA7A8:\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021B02\n\t.word 0x24020002\n\t.word 0x10620012\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620016\n\t.word 0x3C03801D\n\t.word 0x0806AA1A\n\t.word 0x3C04801D\n\t.L801AA7EC:\n\t.word 0x24020003\n\t.word 0x1462001C\n\t.word 0x3C03801D\n\t.word 0x0C03415B\n\t.word 0x00002021\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806AA29\n\t.word 0xAC627484\n\t.L801AA818:\n\t.word 0x3C10801D\n\t.word 0x8E027484\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E3F9\n\t.word 0x00000000\n\t.word 0x0806AA14\n\t.word 0x00000000\n\t.L801AA838:\n\t.word 0x3C10801D\n\t.word 0x8E027484\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E412\n\t.word 0x00000000\n\t.L801AA850:\n\t.word 0x8E027484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806AA29\n\t.word 0xAE027484\n\t.L801AA864:\n\t.word 0x3C04801D\n\t.L801AA868:\n\t.word 0x8C827484\n\t.word 0x8C63746C\n\t.word 0x90420002\n\t.word 0x8C6300C0\n\t.word 0x24420001\n\t.word 0xA062000B\n\t.word 0x8C827484\n\t.word 0x00000000\n\t.word 0x90420004\n\t.word 0x00000000\n\t.word 0xA0620009\n\t.word 0x8C827484\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC827484\n\t.L801AA8A4:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801AA8B8\nfunc_801AA8B8:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C427484\n\t.word 0x8C637480\n\t.word 0x8C847474\n\t.word 0x84450002\n\t.word 0x3C02801D\n\t.word 0x9063001B\n\t.word 0x8C427468\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8C62007C\n\t.word 0x00052827\n\t.word 0x0806AA46\n\t.word 0x00451024\n\t.L801AA90C:\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0x00451025\n\t.L801AA918:\n\t.word 0xAC62007C\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC627484"); /* 0x7C */

void func_801AA934(void) {
}

void func_801AA93C(void) {
}

void func_801AA944(void) {
}

__asm__(".globl func_801AA94C\nfunc_801AA94C:\n\t.word 0x3C0E801D\n\t.word 0x8DCE7468\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D801D\n\t.word 0x8DAD7484\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801B\n\t.word 0x2463A994\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x801AA9AC\n\t.word 0x801AA9BC\n\t.word 0x801AA9D0\n\t.word 0x801AA9EC\n\t.word 0x801AAA08\n\t.word 0x801AAA38\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x0806AA93\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x0806AA93\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806AA93\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806AA93\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L801AAA14:\n\t.word 0x3C04801D\n\t.word 0x8C847480\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x0806AA93\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x0806AA85\n\t.word 0x00000000\n\t.L801AAA4C:\n\t.word 0x3C01801D\n\t.word 0xAC2D7484\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801AAA5C\nfunc_801AAA5C:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C467480\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x8C637484\n\t.word 0x94C5004A\n\t.word 0x9442004A\n\t.word 0x84640002\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400022\n\t.word 0x3C02801B\n\t.word 0x244203B0\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440002A\n\t.word 0x3C03801D\n\t.word 0x0806AAD1\n\t.word 0x3C03801D\n\t.word 0x00A41024\n\t.word 0x1440001E\n\t.word 0x3C03801D\n\t.word 0x0806AAD8\n\t.word 0x3C03801D\n\t.word 0x00A41024\n\t.word 0x14400016\n\t.word 0x3C03801D\n\t.word 0x0806AAC9\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440000C\n\t.word 0x3C03801D\n\t.word 0x0806AACE\n\t.word 0x00000000\n\t.word 0x00042027\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x00A42824\n\t.word 0x0806AAD7\n\t.word 0xA445004A\n\t.L801AAB18:\n\t.word 0x00A42825\n\t.word 0x0806AAD7\n\t.word 0xA4C5004A\n\t.L801AAB24:\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806AADB\n\t.word 0x00451021\n\t.L801AAB38:\n\t.word 0x8C627484\n\t.word 0x0806AADB\n\t.word 0x24420006\n\t.L801AAB44:\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x8C637468\n\t.word 0x944200C8\n\t.word 0x0806AADC\n\t.word 0xA462003E\n\t.L801AAB5C:\n\t.word 0x3C03801D\n\t.L801AAB60:\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801AAB6C:\n\t.word 0xAC627484\n\t.L801AAB70:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

__asm__(".globl func_801AAB78\nfunc_801AAB78:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027484\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E037484\n\t.word 0x00000000\n\t.word 0x94630004\n\t.word 0x00000000\n\t.word 0x30653FFF\n\t.word 0x3C03801D\n\t.word 0x8C637468\n\t.word 0x9444004A\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400005\n\t.word 0x00A42824\n\t.word 0x14A00006\n\t.word 0x3C03801D\n\t.word 0x0806AB00\n\t.word 0x3C03801D\n\t.L801AABDC:\n\t.word 0x14A00008\n\t.word 0x3C03801D\n\t.word 0x3C03801D\n\t.L801AABE8:\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x8C637468\n\t.word 0x944200C8\n\t.word 0x0806AB04\n\t.word 0xA462003E\n\t.L801AAC00:\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC627484\n\t.L801AAC10:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

extern s32 D_801D7484;

void func_801AAC24(void) {
    D_801D7484 += 4;
}

__asm__(".globl func_801AAC3C\nfunc_801AAC3C:\n\t.word 0x3C06801D\n\t.word 0x3C02801D\n\t.word 0x8CC47484\n\t.word 0x8C457480\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801D\n\t.word 0x8C437468\n\t.word 0x94A200C8\n\t.word 0x0806AB22\n\t.word 0xA462003E\n\t.L801AAC84:\n\t.word 0xACC27484\n\t.L801AAC88:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801AAC90\nfunc_801AAC90:\n\t.word 0x3C06801D\n\t.word 0x3C02801D\n\t.word 0x8CC47484\n\t.word 0x8C457480\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801D\n\t.word 0x8C437468\n\t.word 0x94A200C8\n\t.word 0x0806AB37\n\t.word 0xA462003E\n\t.L801AACD8:\n\t.word 0xACC27484\n\t.L801AACDC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801AACE4\nfunc_801AACE4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8E227484\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x84440004\n\t.word 0x84500002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x00501021\n\t.word 0x8C647480\n\t.word 0x8442008C\n\t.word 0x00901821\n\t.word 0x8463008C\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x14600005\n\t.word 0x3C02801D\n\t.word 0x8C437468\n\t.word 0x948200C8\n\t.word 0x0806AB55\n\t.word 0xA462003E\n\t.L801AAD44:\n\t.word 0x8E227484\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE227484\n\t.L801AAD54:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801AAD6C\nfunc_801AAD6C:\n\t.word 0x3C02801D\n\t.word 0x3C06801D\n\t.word 0x8CC47484\n\t.word 0x8C427480\n\t.word 0x84830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x8443008C\n\t.word 0x84820004\n\t.word 0x84850006\n\t.word 0x0062102A\n\t.word 0x14400008\n\t.word 0x00A3102A\n\t.word 0x14400007\n\t.word 0x3C03801D\n\t.word 0x84830008\n\t.word 0x00000000\n\t.word 0x00831021\n\t.word 0x0806AB74\n\t.word 0xACC27484\n\t.L801AADBC:\n\t.word 0x3C03801D\n\t.L801AADC0:\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAC627484\n\t.L801AADD0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_801AADD8\nfunc_801AADD8:\n\t.word 0x3C06801D\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x8CC37484\n\t.word 0x9442004A\n\t.word 0x84650002\n\t.word 0x30428000\n\t.word 0x10400007\n\t.word 0x3C02801D\n\t.word 0x8C437480\n\t.word 0x00000000\n\t.word 0x9462004C\n\t.word 0x00052827\n\t.word 0x00451024\n\t.word 0xA462004C\n\t.L801AAE14:\n\t.word 0x3C02801D\n\t.word 0x8C447480\n\t.word 0x8CC27484\n\t.word 0x9483004C\n\t.word 0x24420004\n\t.word 0xACC27484\n\t.word 0x00651825\n\t.word 0x03E00008\n\t.word 0xA483004C"); /* 0x60 */

void func_801AAE38(void) {
}

extern s32 D_801D7484;

void func_801AAE40(void) {
    D_801D7484 += 2;
}

__asm__(".globl func_801AAE58\nfunc_801AAE58:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027484\n\t.word 0x8C837480\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8C827480\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246304C4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E027484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE027484\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801AAECC\nfunc_801AAECC:\n\t.word 0x27BDFFE8\n\t.word 0x00002021\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x24030005\n\t.word 0xAFBF0010\n\t.word 0x24420050\n\t.L801AAEE8:\n\t.word 0xAC440000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x3C03801B\n\t.word 0x90440018\n\t.word 0x246304C4\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC627484\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_801AAF4C\nfunc_801AAF4C:\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801B\n\t.word 0x24420874\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C02801D\n\t.word 0x9070FFF6\n\t.word 0x8C447464\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801B\n\t.word 0x24420884\n\t.word 0x0202A821\n\t.word 0x3C02801D\n\t.word 0x8C467484\n\t.word 0x3C02801D\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C427480\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L801AB028:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AB03C:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x0806AC1C\n\t.word 0xAC620000\n\t.L801AB068:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L801AB070:\n\t.word 0x26B50002\n\t.L801AB074:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x0806ACC2\n\t.word 0x3C02801D\n\t.L801AB090:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x0806AC2D\n\t.word 0x02C28007\n\t.L801AB0A8:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L801AB0B4:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AB0C4:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x0806AC39\n\t.word 0xAC700000\n\t.L801AB0E0:\n\t.word 0xA4700000\n\t.L801AB0E4:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x0806ACC1\n\t.word 0x26B50002\n\t.L801AB100:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L801AB114:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806AC57\n\t.word 0xAC820000\n\t.L801AB14C:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L801AB15C:\n\t.word 0x26B50002\n\t.L801AB160:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x0806ACC2\n\t.word 0x3C02801D\n\t.L801AB17C:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L801AB188:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x0806AC76\n\t.word 0xAE420000\n\t.L801AB1C8:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801AB1D8:\n\t.word 0x26B50002\n\t.L801AB1DC:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x0806ACC2\n\t.word 0x3C02801D\n\t.L801AB1F8:\n\t.word 0x84C40002\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x0806AC86\n\t.word 0x02D08007\n\t.L801AB214:\n\t.word 0x02D08004\n\t.L801AB218:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AB228:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x0806AC98\n\t.word 0xAC620000\n\t.L801AB250:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L801AB260:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L801AB274:\n\t.word 0x0806ACC1\n\t.word 0x26B50002\n\t.L801AB27C:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L801AB284:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L801AB2B0:\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806ACBB\n\t.word 0xAE420000\n\t.L801AB2DC:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801AB2EC:\n\t.word 0x26B50004\n\t.L801AB2F0:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L801AB304:\n\t.word 0x3C02801D\n\t.L801AB308:\n\t.word 0x8C437464\n\t.word 0x3C02801D\n\t.word 0xAC557484\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246304C4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801AB35C:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C06B222\n\t.word 0x00000000\n\t.L801AB36C:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

__asm__(".globl func_801AB3A0\nfunc_801AB3A0:\n\t.word 0x27BDFFE8\n\t.word 0x3C08801D\n\t.word 0x3C03801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8D067480\n\t.word 0x24057654\n\t.word 0xAFBF0014\n\t.word 0x90C2001B\n\t.word 0x8C637474\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8E037484\n\t.word 0x8C420060\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x10850006\n\t.word 0x2447001C\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xACC2005C\n\t.L801AB3FC:\n\t.word 0x8E027484\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x10850007\n\t.word 0x00000000\n\t.word 0x84E20002\n\t.word 0x8D037480\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xAC620060\n\t.word 0x8E027484\n\t.L801AB42C:\n\t.word 0x00000000\n\t.word 0x84440006\n\t.word 0x00000000\n\t.word 0x10850006\n\t.word 0x00000000\n\t.word 0x84E20004\n\t.word 0x8D037480\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xAC620064\n\t.L801AB454:\n\t.word 0x8D037480\n\t.word 0x24020001\n\t.word 0xA0620018\n\t.word 0x3C02801B\n\t.word 0x8C4204C8\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E027484\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE027484\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_801AB498\nfunc_801AB498:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801D\n\t.word 0x8C447480\n\t.word 0x3C03801D\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x8C637474\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C430060\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x2463000C\n\t.word 0x00021400\n\t.word 0xAC820050\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820054\n\t.word 0x84620004\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x0C068D04\n\t.word 0xAC820058\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC627484\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_801AB518\nfunc_801AB518:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C447480\n\t.word 0x8C637474\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x24630084\n\t.word 0x000210C0\n\t.word 0x00621821\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x84620004\n\t.word 0x3C03801B\n\t.word 0x00021400\n\t.word 0xAC820064\n\t.word 0x90820018\n\t.word 0x246304C4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC627484\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

__asm__(".globl func_801AB5B8\nfunc_801AB5B8:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x24030008\n\t.word 0xAFBF0010\n\t.word 0x24420068\n\t.L801AB5D0:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x0C06B222\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC627484\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x50 */

__asm__(".globl func_801AB608\nfunc_801AB608:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027484\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8E077484\n\t.word 0x8C667480\n\t.word 0x8C45005C\n\t.word 0x8CC3005C\n\t.word 0x84E40004\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB654:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB66C:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30074\n\t.word 0x8C450060\n\t.word 0x8CC30060\n\t.word 0x00000000\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB698:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB6B0:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30078\n\t.word 0x8C430064\n\t.word 0x8CC20064\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB6DC:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB6F4:\n\t.word 0x00002012\n\t.word 0x24E70006\n\t.word 0xAE077484\n\t.word 0xACC4007C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801AB718\nfunc_801AB718:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027480\n\t.word 0xAFBF0014\n\t.word 0x94440014\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C08801D\n\t.word 0x8D077484\n\t.word 0x8E067480\n\t.word 0x8C45005C\n\t.word 0x8CC3005C\n\t.word 0x84E40002\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB764:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB77C:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30074\n\t.word 0x8C450060\n\t.word 0x8CC30060\n\t.word 0x00000000\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB7A8:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB7C0:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30078\n\t.word 0x8C430064\n\t.word 0x8CC20064\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB7EC:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB804:\n\t.word 0x00002012\n\t.word 0x24E70004\n\t.word 0xAD077484\n\t.word 0xACC4007C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801AB828\nfunc_801AB828:\n\t.word 0x3C02801D\n\t.word 0x8C457480\n\t.word 0x3C03801D\n\t.word 0x90A2001B\n\t.word 0x8C637474\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440060\n\t.word 0x3C03801D\n\t.word 0x94820000\n\t.word 0x8C667468\n\t.word 0x34421000\n\t.word 0xA4820000\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x00021242\n\t.word 0x3043000F\n\t.word 0x10600009\n\t.word 0x24020001\n\t.word 0x14620016\n\t.word 0x3C03801D\n\t.word 0x8CA2008C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x94A20090\n\t.word 0x0806AE34\n\t.word 0xA4820010\n\t.L801AB894:\n\t.word 0x8CA20094\n\t.word 0x24A30094\n\t.word 0xAC82001C\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0xA4820024\n\t.L801AB8CC:\n\t.word 0x3C03801D\n\t.L801AB8D0:\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC627484"); /* 0xBC */

__asm__(".globl func_801AB8E4\nfunc_801AB8E4:\n\t.word 0x3C05801D\n\t.word 0x3C02801D\n\t.word 0x8C427484\n\t.word 0x8CA37480\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x24630050\n\t.word 0x00041080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x18800016\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x28820006\n\t.word 0x10400011\n\t.word 0x28820003\n\t.word 0x1440000D\n\t.word 0x3C03801B\n\t.word 0x8CA27480\n\t.word 0x00000000\n\t.word 0x90420018\n\t.word 0x246304C4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806AE5C\n\t.word 0x3C03801D\n\t.L801AB964:\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.L801AB96C:\n\t.word 0x3C03801D\n\t.L801AB970:\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC627484\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA8 */

__asm__(".globl func_801AB98C\nfunc_801AB98C:\n\t.word 0x3C05801D\n\t.word 0x3C02801D\n\t.word 0x8C427484\n\t.word 0x8CA37480\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x24630050\n\t.word 0x00041080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x04810016\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x28820006\n\t.word 0x10400011\n\t.word 0x28820003\n\t.word 0x1440000D\n\t.word 0x3C03801B\n\t.word 0x8CA27480\n\t.word 0x00000000\n\t.word 0x90420018\n\t.word 0x246304C4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806AE86\n\t.word 0x3C03801D\n\t.L801ABA0C:\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.L801ABA14:\n\t.word 0x3C03801D\n\t.L801ABA18:\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC627484\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA8 */

__asm__(".globl func_801ABA34\nfunc_801ABA34:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027484\n\t.word 0x8C837480\n\t.word 0xAFBF0014\n\t.word 0x84420002\n\t.word 0x24630050\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x8C827480\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246304C4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x8E027484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE027484\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801ABAC8(void) {
}

__asm__(".globl func_801ABAD0\nfunc_801ABAD0:\n\t.word 0x27BDFFE8\n\t.word 0x3C05801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027484\n\t.word 0x8CA37480\n\t.word 0xAFBF0014\n\t.word 0x94440002\n\t.word 0x24020007\n\t.word 0xA0620018\n\t.word 0x8CA27480\n\t.word 0xA46400B0\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246304C4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E027484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE027484\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801ABB48(void) {
}

void func_801ABB50(void) {
}

__asm__(".globl func_801ABB58\nfunc_801ABB58:\n\t.word 0x3C02801D\n\t.word 0x8C437480\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x84640096\n\t.word 0x3C05801D\n\t.word 0xA0600018\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x84620098\n\t.word 0x00042400\n\t.word 0xAC640060\n\t.word 0x8CA47484\n\t.word 0x00021400\n\t.word 0x24840002\n\t.word 0xAC620064\n\t.word 0x03E00008\n\t.word 0xACA47484"); /* 0x48 */

__asm__(".globl func_801ABBA0\nfunc_801ABBA0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8E227484\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E237484\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x0C068477\n\t.word 0x00408021\n\t.word 0x3C05801D\n\t.word 0x8CA47480\n\t.word 0x92030018\n\t.word 0x00000000\n\t.word 0xA0830018\n\t.word 0x8E08005C\n\t.word 0x8C43005C\n\t.word 0x8E060060\n\t.word 0x8E070064\n\t.word 0x8CA57480\n\t.word 0x00681823\n\t.word 0x000327C2\n\t.word 0x00641821\n\t.word 0x00031843\n\t.word 0x8E247484\n\t.word 0x00681821\n\t.word 0xACA3005C\n\t.word 0x8C430060\n\t.word 0x24840006\n\t.word 0x00661823\n\t.word 0xAE247484\n\t.word 0x000327C2\n\t.word 0x00641821\n\t.word 0x00031843\n\t.word 0x00661821\n\t.word 0xACA30060\n\t.word 0x8C420064\n\t.word 0x90A80018\n\t.word 0x00471023\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x00471021\n\t.word 0x3C03801B\n\t.word 0x246304C4\n\t.word 0xACA20064\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_801ABC98\nfunc_801ABC98:\n\t.word 0x3C02801D\n\t.word 0x8C427484\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C637468\n\t.word 0x00000000\n\t.word 0x9463004A\n\t.word 0x00000000\n\t.word 0x2464FF9F\n\t.word 0x14800006\n\t.word 0x00401821\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x24650050\n\t.word 0x0806AF3E\n\t.word 0x24430050\n\t.L801ABCE8:\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x24650068\n\t.word 0x24430068\n\t.L801ABCF8:\n\t.word 0x24070001\n\t.word 0x3C02801D\n\t.word 0x8C427484\n\t.word 0x00003021\n\t.word 0x84440002\n\t.L801ABD0C:\n\t.word 0x00000000\n\t.word 0x00871024\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.L801ABD28:\n\t.word 0x00073840\n\t.word 0x24630004\n\t.word 0x24C60001\n\t.word 0x28C20006\n\t.word 0x1440FFF4\n\t.word 0x24A50004\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x3C03801B\n\t.word 0x90440018\n\t.word 0x246304C4\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC627484\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xFC */

__asm__(".globl func_801ABD94\nfunc_801ABD94:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027484\n\t.word 0xAFBF0014\n\t.word 0x84440004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x2444008C\n\t.word 0x24060001\n\t.word 0x00004021\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x8E037484\n\t.word 0x24450050\n\t.word 0x84670002\n\t.L801ABDD4:\n\t.word 0x00001821\n\t.L801ABDD8:\n\t.word 0x00E61024\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xACA20000\n\t.L801ABDF4:\n\t.word 0x00063040\n\t.word 0x24A50004\n\t.word 0x24630001\n\t.word 0x28620003\n\t.word 0x1440FFF4\n\t.word 0x24840002\n\t.word 0x25080001\n\t.word 0x29020002\n\t.word 0x1440FFEF\n\t.word 0x24840002\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x3C03801B\n\t.word 0x90470018\n\t.word 0x246304C4\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC627484\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

void func_801ABE78(void) {
}

void func_801ABE80(void) {
}

__asm__(".globl func_801ABE88\nfunc_801ABE88:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801D\n\t.word 0xAFB3001C\n\t.word 0x3C13801D\n\t.word 0x8EA27480\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C02801D\n\t.word 0x8C437474\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E627484\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C02801D\n\t.word 0x8E627484\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C14801D\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801ABF48:\n\t.word 0x00033C03\n\t.word 0x8E827464\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA37480\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L801ABF90:\n\t.word 0x8E837464\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA47480\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E627484\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE627484\n\t.word 0x00071400\n\t.word 0x0806B002\n\t.word 0xAC820060\n\t.L801ABFC8:\n\t.word 0x8C437464\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA47480\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E627484\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE627484\n\t.word 0xAC830064\n\t.L801AC008:\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246304C4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801AC05C\nfunc_801AC05C:\n\t.word 0x3C03801D\n\t.word 0x3C04801D\n\t.word 0x8C827474\n\t.word 0x8C637484\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L801AC0AC:\n\t.word 0x8E837474\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C06887E\n\t.word 0x24E70040\n\t.word 0x3C02801D\n\t.word 0x8C447464\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E827474\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L801AC114:\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C02801D\n\t.word 0x8C427474\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AC154:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AC16C:\n\t.word 0x00008812\n\t.word 0x3C02801D\n\t.word 0x8C437480\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L801AC184:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AC19C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AC1B4:\n\t.word 0x00009812\n\t.word 0x3C02801D\n\t.word 0x8C437480\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L801AC1CC:\n\t.word 0x10400011\n\t.word 0x3C02801D\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AC1E4:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AC1FC:\n\t.word 0x00009012\n\t.word 0x3C02801D\n\t.word 0x8C437480\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C02801D\n\t.L801AC214:\n\t.word 0x8C427480\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246304C4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627484\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

__asm__(".globl func_801AC278\nfunc_801AC278:\n\t.word 0x3C06801D\n\t.word 0x8CC27484\n\t.word 0x3C05801D\n\t.word 0x94420002\n\t.word 0x8CA47480\n\t.word 0x00021400\n\t.word 0x00021E03\n\t.word 0x000213C2\n\t.word 0x3042001E\n\t.word 0x24420004\n\t.word 0xA0830018\n\t.word 0x8CC47484\n\t.word 0x8CA57480\n\t.word 0x24830004\n\t.word 0x00822021\n\t.word 0xACA300A0\n\t.word 0x03E00008\n\t.word 0xACC47484"); /* 0x48 */

__asm__(".globl func_801AC2C0\nfunc_801AC2C0:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801D\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x3C03801D\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C637474\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C837468\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801D\n\t.word 0x8C427464\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L801AC350:\n\t.word 0x10400003\n\t.word 0x3C02801D\n\t.word 0x00809021\n\t.L801AC35C:\n\t.word 0x3C02801D\n\t.L801AC360:\n\t.word 0x8C427484\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L801AC38C:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L801AC39C:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246304C4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627484\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

__asm__(".globl func_801AC410\nfunc_801AC410:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C427484\n\t.word 0x8C637468\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x84440002\n\t.word 0x8471004A\n\t.word 0x0C068477\n\t.word 0x00008021\n\t.word 0x2453008C\n\t.word 0x3C02801B\n\t.word 0x2455089C\n\t.word 0x3C02801D\n\t.word 0x3C03801B\n\t.word 0x8C427480\n\t.word 0x24740894\n\t.word 0x24520050\n\t.L801AC470:\n\t.word 0x32228000\n\t.word 0x1040000F\n\t.word 0x02151021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x02631021\n\t.word 0x84440000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x02141821\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0x02432021\n\t.word 0x8C830000\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAC830000\n\t.L801AC4B4:\n\t.word 0x26100001\n\t.word 0x2A020006\n\t.word 0x1440FFEC\n\t.word 0x00118840\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246304C4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627484\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x124 */

__asm__(".globl func_801AC534\nfunc_801AC534:\n\t.word 0x27BDFFD8\n\t.word 0x24041000\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C06859D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E037484\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x0C06859D\n\t.word 0x00409021\n\t.word 0x8E037484\n\t.word 0x00000000\n\t.word 0x84630002\n\t.word 0x02402021\n\t.word 0x0C00FB8D\n\t.word 0x00439821\n\t.word 0x00530018\n\t.word 0x3C11801D\n\t.word 0x8E257480\n\t.word 0x8E047484\n\t.word 0x8CA20064\n\t.word 0x00003012\n\t.word 0x00061900\n\t.word 0x00431021\n\t.word 0xACA20064\n\t.word 0x84840008\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x8E037484\n\t.word 0x00000000\n\t.word 0x84630006\n\t.word 0x02402021\n\t.word 0x0C00FB59\n\t.word 0x00439821\n\t.word 0x00530018\n\t.word 0x8E027484\n\t.word 0x8E247480\n\t.word 0x2442000A\n\t.word 0xAE027484\n\t.word 0x8C82005C\n\t.word 0x00003012\n\t.word 0x00061900\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE0 */

__asm__(".globl func_801AC614\nfunc_801AC614:\n\t.word 0x3C02801D\n\t.word 0x00002821\n\t.word 0x8C427480\n\t.word 0x3C04801D\n\t.word 0x24490050\n\t.word 0x24480068\n\t.word 0x3C02801D\n\t.word 0x8C437484\n\t.word 0x8C827468\n\t.word 0x84670002\n\t.word 0x9442004A\n\t.word 0x84660004\n\t.word 0x00022400\n\t.L801AC648:\n\t.word 0x04810015\n\t.word 0x01251021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00021200\n\t.word 0x00005012\n\t.word 0x01421023\n\t.word 0x00021200\n\t.word 0x0046001A\n\t.word 0x14C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AC67C:\n\t.word 0x2401FFFF\n\t.word 0x14C10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AC694:\n\t.word 0x00001012\n\t.word 0x01051821\n\t.word 0xAC620000\n\t.L801AC6A0:\n\t.word 0x24A50004\n\t.word 0x28A20018\n\t.word 0x1440FFE7\n\t.word 0x00042040\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC627484"); /* 0xB4 */

void func_801AC6C8(void) {
}

__asm__(".globl func_801AC6D0\nfunc_801AC6D0:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801D\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8C427468\n\t.word 0x8E237484\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x0806B1D0\n\t.word 0xAE227484\n\t.L801AC724:\n\t.word 0x84640004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E237484\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE237484\n\t.L801AC740:\n\t.word 0x00004021\n\t.word 0x3C02801D\n\t.word 0x3C0A801D\n\t.word 0x8C437480\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L801AC764:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D437484\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AC7B0:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AC7C8:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD437484\n\t.word 0x0806B20F\n\t.word 0x000421C3\n\t.L801AC7DC:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AC818:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AC830:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L801AC83C:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L801AC844:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C06B222\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801AC888\nfunc_801AC888:\n\t.word 0x3C02801D\n\t.word 0x8C457480\n\t.word 0x00000000\n\t.word 0x84A20080\n\t.word 0x84A30082\n\t.word 0x00000000\n\t.word 0x10600002\n\t.word 0x0002202B\n\t.word 0x34840001\n\t.L801AC8AC:\n\t.word 0x84A20084\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840001\n\t.L801AC8C0:\n\t.word 0x84A20086\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801AC8D4:\n\t.word 0x84A20088\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801AC8E8:\n\t.word 0x84A2008A\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801AC8FC:\n\t.word 0x03E00008\n\t.word 0xA0A4001A"); /* 0x7C */

__asm__(".globl func_801AC904\nfunc_801AC904:\n\t.word 0x3C02801D\n\t.word 0x8C427484\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84460002\n\t.word 0x00000000\n\t.word 0x14C0000F\n\t.word 0x3C02801D\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x24060001\n\t.word 0x24430004\n\t.L801AC934:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x3C02801D\n\t.word 0x24C60001\n\t.word 0x28C20004\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x0806B264\n\t.word 0x3C03801D\n\t.L801AC95C:\n\t.word 0x3C05801D\n\t.word 0x3C04801D\n\t.word 0x8C427484\n\t.word 0x8CA57480\n\t.word 0x84430004\n\t.word 0x8C847464\n\t.word 0x00621821\n\t.word 0x00061080\n\t.word 0x00451021\n\t.word 0xAC430000\n\t.word 0x0C06B38C\n\t.word 0xAC8600F0\n\t.word 0x3C03801D\n\t.L801AC990:\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC627484\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA8 */

__asm__(".globl func_801AC9AC\nfunc_801AC9AC:\n\t.word 0x3C02801D\n\t.word 0x8C427484\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84460002\n\t.word 0x00000000\n\t.word 0x14C0000F\n\t.word 0x3C02801D\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x24060001\n\t.word 0x24430004\n\t.L801AC9DC:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x3C02801D\n\t.word 0x24C60001\n\t.word 0x28C20004\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x0806B291\n\t.word 0x3C03801D\n\t.L801ACA04:\n\t.word 0x3C047FFF\n\t.word 0x3484FFFF\n\t.word 0x8C427484\n\t.word 0x3C05801D\n\t.word 0x84430004\n\t.word 0x8CA57480\n\t.word 0x00621821\n\t.word 0x00641824\n\t.word 0x00061080\n\t.word 0x3C04801D\n\t.word 0x8C847464\n\t.word 0x00451021\n\t.word 0xAC430000\n\t.word 0x0C06B38C\n\t.word 0xAC8600F0\n\t.word 0x3C03801D\n\t.L801ACA44:\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC627484\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xB4 */

__asm__(".globl func_801ACA60\nfunc_801ACA60:\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022382\n\t.word 0x14800006\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x0806B2A9\n\t.word 0xAC400004\n\t.L801ACA94:\n\t.word 0x8C437480\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0xAC400000\n\t.L801ACAA4:\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC627484"); /* 0x5C */

__asm__(".globl func_801ACABC\nfunc_801ACABC:\n\t.word 0x3C04801D\n\t.word 0x3C03801D\n\t.word 0x8C827484\n\t.word 0x8C637480\n\t.word 0x84450002\n\t.word 0x24420002\n\t.word 0xAC827484\n\t.word 0x03E00008\n\t.word 0xA4650012"); /* 0x24 */

__asm__(".globl func_801ACAE0\nfunc_801ACAE0:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801D\n\t.word 0x8C427474\n\t.word 0x3C03801D\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x24637490\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C02801D\n\t.word 0x00002821\n\t.L801ACB20:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C02801D\n\t.word 0x0806B2C8\n\t.word 0x24A50001\n\t.L801ACB3C:\n\t.word 0x8C42746C\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L801ACB48:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x0806B2D2\n\t.word 0x24E70001\n\t.L801ACB68:\n\t.word 0xA0470000\n\t.word 0x3C02801D\n\t.word 0x8C437484\n\t.word 0x3C02801D\n\t.word 0x84660002\n\t.word 0x8C447474\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C0683ED\n\t.word 0x00E02021\n\t.word 0x3C04801D\n\t.word 0x8C837480\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C837480\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C827480\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L801ACC2C:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C10801D\n\t.word 0x8E057480\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C02801D\n\t.word 0x94A30014\n\t.word 0x8C447474\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE127480\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801B\n\t.word 0x92460018\n\t.word 0x246304C4\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0xAE117480\n\t.word 0x3C02801D\n\t.L801ACCB8:\n\t.word 0x3C04801D\n\t.word 0x8C437464\n\t.word 0x8C827484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC827484\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_801ACCF0(void) {
    extern void func_801ACAE0(void);
    extern u8 *D_801D7464;
    extern s32 D_801D7484;
    u8 *p;
    u16 v;

    func_801ACAE0();
    p = *(u8 **)((u8 *)D_801D7464 + 0xFC);
    v = *(u16 *)D_801D7484;
    D_801D7484 += 2;
    *(u16 *)(p + 0x12) = v;
}

__asm__(".globl func_801ACD30\nfunc_801ACD30:\n\t.word 0x3C03801D\n\t.word 0x8C627474\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80500041\n\t.word 0x00000000\n\t.word 0x1A000012\n\t.word 0x00008821\n\t.word 0x3C14801D\n\t.word 0x00609821\n\t.word 0x3C12801D\n\t.L801ACD70:\n\t.word 0x0C06B2B8\n\t.word 0x2610FFFF\n\t.word 0x8E627474\n\t.word 0x8E837464\n\t.word 0x00511021\n\t.word 0x8C6300FC\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8E427484\n\t.word 0x26310001\n\t.word 0x2442FFFC\n\t.word 0x1E00FFF3\n\t.word 0xAE427484\n\t.L801ACDA8:\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627484\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB0 */

__asm__(".globl func_801ACDE0\nfunc_801ACDE0:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C06B2B8\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C427464\n\t.word 0x00000000\n\t.word 0x8C4300FC\n\t.word 0x00000000\n\t.word 0x2464FF00\n\t.word 0x94820012\n\t.word 0x00000000\n\t.word 0xA4620014\n\t.word 0x94820014\n\t.word 0x8FBF0010\n\t.word 0xA4620016\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x48 */

void func_801ACE28(void) {
}

extern u8 *D_801D7464;
extern u8 *D_801D7480;
void func_801ACE30(void) {
    u32 n = *(u32 *)(D_801D7464 + 0xF0);
    u8 *p = D_801D7480;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

__asm__(".globl func_801ACE5C\nfunc_801ACE5C:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027484\n\t.word 0x8C837480\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8E027484\n\t.word 0x8C847480\n\t.word 0x94420004\n\t.word 0x3C03801B\n\t.word 0xA48200B0\n\t.word 0x90820018\n\t.word 0x246304C4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E027484\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE027484\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_801ACEDC\nfunc_801ACEDC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801D\n\t.word 0x8E627484\n\t.word 0xAFB20018\n\t.word 0x3C12801D\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84500002\n\t.word 0x8E427480\n\t.word 0x00000000\n\t.word 0xA0500018\n\t.word 0x8E627484\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x8E427480\n\t.word 0x0C068477\n\t.word 0xA44400B0\n\t.word 0x00408821\n\t.word 0x24020003\n\t.word 0x16020016\n\t.word 0x00000000\n\t.word 0x86240094\n\t.word 0x8E427480\n\t.word 0x86250098\n\t.word 0x84460094\n\t.word 0x84470098\n\t.word 0x0C068865\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8E447480\n\t.word 0x8C637464\n\t.word 0x00021400\n\t.word 0xAC820064\n\t.word 0x8C6200FC\n\t.word 0x84830096\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x00101400\n\t.word 0xAC820060\n\t.L801ACF8C:\n\t.word 0x8E427480\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246304C4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E627484\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE627484\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x108 */

void func_801ACFE4(void) {
}

__asm__(".globl func_801ACFEC\nfunc_801ACFEC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027484\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C0685EE\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C437480\n\t.word 0x24020001\n\t.word 0xA062001E\n\t.word 0x8E027484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE027484\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

extern void func_801ACFEC(void);
extern u8 *D_801D7480;
void func_801AD040(void) {
    func_801ACFEC();
    D_801D7480[0x1C] = 0x16;
}

__asm__(".globl func_801AD06C\nfunc_801AD06C:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C06B3FB\n\t.word 0x00000000\n\t.word 0x3C05801D\n\t.word 0x24020002\n\t.word 0x8CA37480\n\t.word 0x3C04801D\n\t.word 0xA062001E\n\t.word 0x8C827484\n\t.word 0x8CA57480\n\t.word 0x84430000\n\t.word 0x24420002\n\t.word 0xAC827484\n\t.word 0x8FBF0010\n\t.word 0xACA300B8\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x48 */

extern u8 * D_801D7468;
extern u8 * D_801D7480;
void func_801AD0B4(void) {
    func_801ACFEC();
    *(u8 *)(D_801D7480 + 0x1E) = *(u16 *)(D_801D7468 + 0x4A) >> 12;
}

extern void func_801ACFEC(void);
extern u8 *D_801D7480;
void func_801AD0EC(void) {
    func_801ACFEC();
    D_801D7480[0x1E] = 0x9;
}

extern void func_801ACFEC(void);
extern u8 *D_801D7480;
void func_801AD118(void) {
    func_801ACFEC();
    D_801D7480[0x1C] = 0x5;
}

extern void func_801ACFEC(void);
extern u8 *D_801D7480;
void func_801AD144(void) {
    func_801ACFEC();
    D_801D7480[0x1C] = 0x6;
}

void func_801AD170(void) {
    extern u8 *D_801D7468;
    extern u8 *D_801D7480;
    extern s32 D_801D7484;
    register u16 v asm("v0");
    register u8 b asm("v1");

    v = *(u16 *)((u8 *)D_801D7468 + 0x4A);
    b = *(u8 *)((u8 *)D_801D7480 + 0xDE);
    *(u8 *)((u8 *)D_801D7480 + 0xDE) = b & ~(v >> 9);
    D_801D7484 += 2;
}

__asm__(".globl func_801AD1B0\nfunc_801AD1B0:\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022242\n\t.word 0x30820003\n\t.word 0x10400004\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x0806B47E\n\t.word 0xA04400DE\n\t.L801AD1E0:\n\t.word 0x8C437480\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x00441025\n\t.word 0xA06200DE\n\t.L801AD1F8:\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC627484"); /* 0x60 */

__asm__(".globl func_801AD210\nfunc_801AD210:\n\t.word 0x3C02801D\n\t.word 0x3C06801D\n\t.word 0x3C05801D\n\t.word 0x8C427468\n\t.word 0x8CC47480\n\t.word 0x9442004A\n\t.word 0x908300DE\n\t.word 0x00021242\n\t.word 0x00621825\n\t.word 0xA08300DE\n\t.word 0x8CA27484\n\t.word 0x8CC47480\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xA48300C0\n\t.word 0x03E00008\n\t.word 0xACA27484"); /* 0x44 */

__asm__(".globl func_801AD254\nfunc_801AD254:\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C457480\n\t.word 0x8C827484\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC827484\n\t.word 0x34638000\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

__asm__(".globl func_801AD27C\nfunc_801AD27C:\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C457480\n\t.word 0x8C827484\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC827484\n\t.word 0x30637FFF\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

extern u8 *D_801D7468;
extern s32 D_801D7484;
extern void func_801A10EC(u8);
void func_801AD2A4(void) {
    func_801A10EC(D_801D7468[0x42]);
    D_801D7484 += 0x2;
}


extern u8 *D_801D7468;
extern s32 D_801D7484;
extern void func_801A10EC(u8);
void func_801AD2E0(void) {
    func_801A10EC(D_801D7468[0x42]);
    D_801D7484 += 0x2;
}


void func_801AD31C(void) {
    extern u8 *D_801D7468;
    extern s32 D_801D7484;

    func_801A114C(D_801D7468[0x42]);
    D_801D7484 += 2;
}

__asm__(".globl func_801AD358\nfunc_801AD358:\n\t.word 0x3C03801D\n\t.word 0x3C04801D\n\t.word 0x8C827484\n\t.word 0x8C657480\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC827484\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x24 */

void func_801AD37C(void) {
}

void func_801AD384(void) {
}

void func_801AD38C(void) {
}

__asm__(".globl func_801AD394\nfunc_801AD394:\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C427480\n\t.word 0x8C847474\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9043001B\n\t.word 0x3C02801D\n\t.word 0x8C457468\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x94A2004A\n\t.word 0x8C640060\n\t.word 0x30428000\n\t.word 0x1440000D\n\t.word 0x3C10801D\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x34420020\n\t.word 0xA4820000\n\t.word 0x8E02746C\n\t.word 0x8CA5004C\n\t.word 0x8C47007C\n\t.word 0x0C02F018\n\t.word 0x24060004\n\t.word 0x8E03746C\n\t.word 0x0806B506\n\t.word 0xAC62007C\n\t.L801AD408:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x3042FFDF\n\t.word 0xA4820000\n\t.L801AD418:\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC627484\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801AD440\nfunc_801AD440:\n\t.word 0x3C02801D\n\t.word 0x8C427484\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84650094\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B522\n\t.word 0x240500FF\n\t.L801AD47C:\n\t.word 0x04A10002\n\t.word 0x00000000\n\t.word 0x00002821\n\t.L801AD488:\n\t.word 0x84640096\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B52C\n\t.word 0x240400FF\n\t.L801AD4A4:\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801AD4B0:\n\t.word 0x84630098\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B536\n\t.word 0x240300FF\n\t.L801AD4CC:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801AD4D8:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801D\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x8C847480\n\t.word 0x24420004\n\t.word 0xAC627484\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xE0 */

__asm__(".globl func_801AD520\nfunc_801AD520:\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400009\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x24420004\n\t.word 0xAC627484\n\t.word 0x00062200\n\t.word 0x0806B561\n\t.word 0x00062C00\n\t.L801AD560:\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x84440004\n\t.word 0x84450006\n\t.word 0x24420008\n\t.word 0xAC627484\n\t.word 0x00042200\n\t.word 0x00052C00\n\t.L801AD584:\n\t.word 0x00C41825\n\t.word 0x3C02801D\n\t.word 0x8C447480\n\t.word 0x00653025\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00622824\n\t.word 0x00C51025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0x8C */

__asm__(".globl func_801AD5AC\nfunc_801AD5AC:\n\t.word 0x3C02801D\n\t.word 0x8C427484\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x84A6008C\n\t.word 0x84A20094\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x246300FF\n\t.L801AD5EC:\n\t.word 0x84A20096\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00033A03\n\t.word 0x248400FF\n\t.L801AD608:\n\t.word 0x84A20098\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00042203\n\t.word 0x244200FF\n\t.L801AD624:\n\t.word 0x00021A03\n\t.word 0x28E20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B592\n\t.word 0x240700FF\n\t.L801AD63C:\n\t.word 0x04E10003\n\t.word 0x28820100\n\t.word 0x00003821\n\t.L801AD648:\n\t.word 0x28820100\n\t.L801AD64C:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B59A\n\t.word 0x240400FF\n\t.L801AD65C:\n\t.word 0x04810003\n\t.word 0x28620100\n\t.word 0x00002021\n\t.L801AD668:\n\t.word 0x28620100\n\t.L801AD66C:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B5A2\n\t.word 0x240300FF\n\t.L801AD67C:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801AD688:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00E41025\n\t.word 0x00433825\n\t.word 0x3C04801D\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x8C847480\n\t.word 0x24420004\n\t.word 0xAC627484\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00E31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x124 */

__asm__(".globl func_801AD6D0\nfunc_801AD6D0:\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x00000000\n\t.word 0x8445008C\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B5C1\n\t.word 0x240500FF\n\t.L801AD6F8:\n\t.word 0x04A10003\n\t.word 0x3C02801D\n\t.word 0x00002821\n\t.L801AD704:\n\t.word 0x3C02801D\n\t.L801AD708:\n\t.word 0x8C427480\n\t.word 0x00000000\n\t.word 0x8444008E\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B5CE\n\t.word 0x240400FF\n\t.L801AD72C:\n\t.word 0x04810003\n\t.word 0x3C02801D\n\t.word 0x00002021\n\t.L801AD738:\n\t.word 0x3C02801D\n\t.L801AD73C:\n\t.word 0x8C427480\n\t.word 0x00000000\n\t.word 0x84430090\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B5DB\n\t.word 0x240300FF\n\t.L801AD760:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801AD76C:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801D\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x8C847480\n\t.word 0x24420002\n\t.word 0xAC627484\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0xDC */

__asm__(".globl func_801AD7AC\nfunc_801AD7AC:\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x28A20004\n\t.word 0x1040000D\n\t.word 0x3C02801D\n\t.word 0x8C447480\n\t.word 0x00000000\n\t.word 0x94820092\n\t.word 0x00052940\n\t.word 0x3042019F\n\t.word 0x00A22825\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0xA4850092\n\t.word 0x00431025\n\t.word 0x0806B60A\n\t.word 0xAC8200CC\n\t.L801AD800:\n\t.word 0x3C04FDFF\n\t.word 0x8C437480\n\t.word 0x3484FFFF\n\t.word 0x84650092\n\t.word 0x8C6200CC\n\t.word 0x30A5FF9F\n\t.word 0x34A50020\n\t.word 0x00441024\n\t.word 0xAC6200CC\n\t.word 0xA4650092\n\t.L801AD828:\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC627484"); /* 0x94 */

__asm__(".globl func_801AD840\nfunc_801AD840:\n\t.word 0x3C04801D\n\t.word 0x8C827484\n\t.word 0x00000000\n\t.word 0x84430002\n\t.word 0x24420004\n\t.word 0xAC827484\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C427474\n\t.word 0x306501F0\n\t.word 0x3063000F\n\t.word 0x9442001C\n\t.word 0x00052880\n\t.word 0x00431021\n\t.word 0x8C837480\n\t.word 0x00451021\n\t.word 0x03E00008\n\t.word 0xA462009A"); /* 0x48 */

__asm__(".globl func_801AD888\nfunc_801AD888:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8E227484\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C0686AA\n\t.word 0x00108400\n\t.word 0x3C03801D\n\t.word 0x3C02801E\n\t.word 0x244283D0\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C657464\n\t.word 0x8E267484\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C03801D\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C637468\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C02801D\n\t.word 0x0806B66C\n\t.word 0x3C03801D\n\t.L801AD938:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E227484\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806B67A\n\t.word 0xAE227484\n\t.L801AD978:\n\t.word 0x3C02801D\n\t.word 0x84C30006\n\t.word 0x8C427480\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E227484\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806B67A\n\t.word 0xAE227484\n\t.L801AD9B0:\n\t.word 0x8C447464\n\t.word 0x8C637480\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC627484\n\t.L801AD9E8:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_801ADA00(void) {
}

void func_801ADA08(void) {
}

__asm__(".globl func_801ADA10\nfunc_801ADA10:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x3C03800E\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x8C683D10\n\t.word 0x00021242\n\t.word 0x10400004\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x0806B695\n\t.word 0x2447008C\n\t.L801ADA48:\n\t.word 0x8C427480\n\t.word 0x00000000\n\t.word 0x24470094\n\t.L801ADA54:\n\t.word 0x310600FF\n\t.word 0x24C3FF80\n\t.word 0x3102FF00\n\t.word 0x00023203\n\t.word 0x3C10801D\n\t.word 0x24C5FF80\n\t.word 0x84E20000\n\t.word 0x8E047464\n\t.word 0x00431021\n\t.word 0x00081C02\n\t.word 0xAC8200F0\n\t.word 0x84E20002\n\t.word 0x306600FF\n\t.word 0x00451021\n\t.word 0xAC8200F4\n\t.word 0x84E20004\n\t.word 0x24C3FF80\n\t.word 0x00431021\n\t.word 0x0C068831\n\t.word 0xAC8200F8\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x3C03801D\n\t.word 0x9042001B\n\t.word 0x8C637474\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8E037464\n\t.word 0x8C440060\n\t.word 0x8C6200FC\n\t.word 0x3C03801D\n\t.word 0xAC820028\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC627484\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE8 */

__asm__(".globl func_801ADAF8\nfunc_801ADAF8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E037480\n\t.word 0x8E247464\n\t.word 0xAFBF0018\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAC8200F0\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAC8200F4\n\t.word 0x84620098\n\t.word 0x0C068831\n\t.word 0xAC8200F8\n\t.word 0x8E027480\n\t.word 0x8E237464\n\t.word 0x8442008C\n\t.word 0x8C6500FC\n\t.word 0x00022100\n\t.word 0x04810003\n\t.word 0x00000000\n\t.word 0x0806B6DC\n\t.word 0x00002021\n\t.L801ADB60:\n\t.word 0x28821001\n\t.word 0x14400003\n\t.word 0x24030004\n\t.word 0x24041000\n\t.L801ADB70:\n\t.word 0x24030004\n\t.L801ADB74:\n\t.word 0x3C02800F\n\t.word 0x2442F738\n\t.word 0x24420028\n\t.L801ADB80:\n\t.word 0xA444FFDA\n\t.word 0xAC450000\n\t.word 0x2463FFFF\n\t.word 0x1C60FFFC\n\t.word 0x2442002C\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC627484\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC8 */

__asm__(".globl func_801ADBC0\nfunc_801ADBC0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E057484\n\t.word 0x3C03801D\n\t.word 0xAFBF0014\n\t.word 0x84A20002\n\t.word 0x8C647480\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200B8\n\t.word 0x84A20004\n\t.word 0x3C03801E\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200BC\n\t.word 0x84A20006\n\t.word 0x246683D0\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200C0\n\t.word 0x84A20008\n\t.word 0x00000000\n\t.word 0xAC8200C4\n\t.word 0x0C068462\n\t.word 0x2404001D\n\t.word 0x8E027484\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAE027484\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_801ADC4C(void) {
}

__asm__(".globl func_801ADC54\nfunc_801ADC54:\n\t.word 0x3C02801D\n\t.word 0x3C03801E\n\t.word 0x246483D0\n\t.word 0x8C427484\n\t.word 0x00003821\n\t.word 0x84430002\n\t.word 0x84420004\n\t.word 0x00031A40\n\t.word 0x00A32821\n\t.word 0x00021240\n\t.word 0x00C23021\n\t.word 0x00642021\n\t.L801ADC84:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xAC820000\n\t.word 0xACA20000\n\t.word 0x24A50004\n\t.word 0x28E20080\n\t.word 0x1440FFF8\n\t.word 0x24840004\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC627484"); /* 0x6C */

__asm__(".globl func_801ADCC0\nfunc_801ADCC0:\n\t.word 0x3C02801E\n\t.word 0x9042834C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x8E037484\n\t.word 0x8C42746C\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E027484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806B77E\n\t.word 0xAE027484\n\t.L801ADD30:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C02801D\n\t.word 0x8E057484\n\t.word 0x8C42746C\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C03801D\n\t.word 0x24636F00\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E027484\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806B77E\n\t.word 0xAE027484\n\t.L801ADD94:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x8C42746C\n\t.word 0x8E047484\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E027484\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806B77E\n\t.word 0xAE027484\n\t.L801ADDCC:\n\t.word 0x0C06B7FB\n\t.word 0x00000000\n\t.word 0x0806B77E\n\t.word 0x00000000\n\t.L801ADDDC:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x8C637468\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801ADDF8:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_801AE078();                                  /* extern */

void func_801ADE0C(void) {
    func_801AE078();
}

__asm__(".globl func_801ADE2C\nfunc_801ADE2C:\n\t.word 0x3C02801E\n\t.word 0x9042834C\n\t.word 0x27BDFFE8\n\t.word 0x1440000D\n\t.word 0xAFBF0010\n\t.word 0x0C06B7FB\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C03801D\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C06B81E\n\t.word 0xAC627484\n\t.word 0x10400008\n\t.word 0x00000000\n\t.L801ADE70:\n\t.word 0x3C03801D\n\t.L801ADE74:\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x8C637468\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801ADE8C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern s32 D_801D7484;

void func_801ADE9C(void) {
    D_801D7484 += 8;
}

extern s32 D_801D7484;

void func_801ADEB4(void) {
    D_801D7484 += 6;
}

extern s32 D_801D7484;

void func_801ADECC(void) {
    D_801D7484 += 0xA;
}

void func_801ADEE4(void) {
}

__asm__(".globl func_801ADEEC\nfunc_801ADEEC:\n\t.word 0x3C02801D\n\t.word 0x8C427484\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84510002\n\t.word 0x2402FFFF\n\t.word 0x12220011\n\t.word 0x3C02801D\n\t.word 0x0C0686C5\n\t.word 0x02202021\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x8C437464\n\t.word 0x8E057480\n\t.word 0x946200FC\n\t.word 0x00000000\n\t.word 0xA4A20092\n\t.word 0x946200F8\n\t.word 0x02202021\n\t.word 0x0C0686E3\n\t.word 0xA4A2009E\n\t.word 0x8E037480\n\t.word 0x0806B7DA\n\t.word 0xA462009A\n\t.L801ADF54:\n\t.word 0x8C427480\n\t.word 0x00000000\n\t.word 0xA4400092\n\t.word 0xA440009A\n\t.word 0xA440009E\n\t.L801ADF68:\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627484\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

void func_801ADF94(void) {
    u16 temp_v1;
    (*(u16 *)((u8 *)((u8 *)D_801D7480) + 0x92)) = (u16) (*(u16 *)((u8 *)((u8 *)D_801D7484) + 0x2));
    temp_v1 = (*(u16 *)((u8 *)((u8 *)D_801D7484) + 0x4));
    D_801D7484 += 6;
    (*(u16 *)((u8 *)((u8 *)D_801D7480) + 0x9A)) = temp_v1;
}

void func_801ADFC4(void) {
}

void func_801ADFCC(void) {
}

void func_801ADFD4(void) {
}

void func_801ADFDC(void) {
}

void func_801ADFE4(void) {
}

__asm__(".globl func_801ADFEC\nfunc_801ADFEC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027484\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068679\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C427464\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C06863C\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800006\n\t.word 0x3C03801D\n\t.word 0x8E027484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806B818\n\t.word 0xAE027484\n\t.L801AE048:\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x8C637468\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AE060:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801AE078\nfunc_801AE078:\n\t.word 0x3C02801E\n\t.word 0x9042834C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400016\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027484\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C0686AA\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C427464\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C06863C\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800007\n\t.word 0x3C03801D\n\t.word 0x8E027484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806B840\n\t.word 0xAE027484\n\t.L801AE0E4:\n\t.word 0x3C03801D\n\t.L801AE0E8:\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x8C637468\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AE100:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801AE118\nfunc_801AE118:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801D\n\t.word 0x8C447480\n\t.word 0x02002821\n\t.word 0x0C0103F9\n\t.word 0x24840094\n\t.word 0x3C02801D\n\t.word 0x24437624\n\t.word 0x8C427624\n\t.word 0x2464FFEC\n\t.word 0xAE020014\n\t.word 0x8C620004\n\t.word 0x26060014\n\t.word 0xACC20004\n\t.word 0x8C620008\n\t.word 0x02002821\n\t.word 0x0C0100DD\n\t.word 0xACC20008\n\t.word 0x3C03801D\n\t.word 0xA6000048\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627484\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_801AE19C\nfunc_801AE19C:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x3C12801D\n\t.word 0x26517610\n\t.word 0x02202021\n\t.word 0x0C0101A9\n\t.word 0x00408021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x3C02801D\n\t.word 0x8C447480\n\t.word 0x3C02801D\n\t.word 0x26050014\n\t.word 0x8C467464\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x8E427610\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8E22000C\n\t.word 0x00000000\n\t.word 0xAE02000C\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0xAE020010\n\t.word 0x3C02801D\n\t.word 0x8C42746C\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x3C03801D\n\t.word 0xA6020012\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627484\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_801AE270\nfunc_801AE270:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x3C03801D\n\t.word 0x3C11801D\n\t.word 0x00408021\n\t.word 0x8C637468\n\t.word 0x8E247480\n\t.word 0x9465004A\n\t.word 0x2484008C\n\t.word 0x0C068510\n\t.word 0x00052B02\n\t.word 0x3C04801D\n\t.word 0x24847610\n\t.word 0x00402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x8E237480\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.word 0x3C02801D\n\t.word 0x8C42746C\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x3C03801D\n\t.word 0xA6020012\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627484\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_801AE328\nfunc_801AE328:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x26107610\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0x00408821\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C12801D\n\t.word 0x3C02801D\n\t.word 0x8E447480\n\t.word 0x8C467464\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x8E447480\n\t.word 0x9445004A\n\t.word 0x2484008C\n\t.word 0x0C068510\n\t.word 0x00052B02\n\t.word 0x02002021\n\t.word 0x00402821\n\t.word 0x0C00FEC5\n\t.word 0x02203021\n\t.word 0x3C03801D\n\t.word 0xA6200012\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627484\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_801AE3DC\nfunc_801AE3DC:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x3C12801D\n\t.word 0x8E437484\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x0C0684ED\n\t.word 0x00408821\n\t.word 0x3C14801D\n\t.word 0x02202821\n\t.word 0x00409821\n\t.word 0x3C10801D\n\t.word 0x8E847480\n\t.word 0x26107610\n\t.word 0x0C0103F9\n\t.word 0x2484008C\n\t.word 0x02202021\n\t.word 0x0C010099\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x0C010099\n\t.word 0x02602821\n\t.word 0x8E837480\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x26240014\n\t.word 0xAC820004\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0xA6200012\n\t.word 0x8E427484\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE427484\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_801AE4B0\nfunc_801AE4B0:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801D\n\t.word 0x3C11801D\n\t.word 0x8C427468\n\t.word 0x8E247480\n\t.word 0x9445004A\n\t.word 0x2484008C\n\t.word 0x0C068510\n\t.word 0x00052B02\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.word 0x8C430004\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0xAE020010\n\t.word 0x8E237480\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.word 0x3C02801D\n\t.word 0x8C42746C\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x3C03801D\n\t.word 0xA6020012\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627484\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE0 */

__asm__(".globl func_801AE590\nfunc_801AE590:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x26107610\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0x00408821\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x8E047480\n\t.word 0x8C467464\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x8E047480\n\t.word 0x02202821\n\t.word 0x0C0103F9\n\t.word 0x2484008C\n\t.word 0x3C03801D\n\t.word 0xA6200012\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627484\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

extern s32 D_801D7484;

void func_801AE620(void) {
    D_801D7484 += 4;
}

__asm__(".globl func_801AE638\nfunc_801AE638:\n\t.word 0x3C02801D\n\t.word 0x8C427484\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84510002\n\t.word 0x0C068477\n\t.word 0x02202021\n\t.word 0x0C0684C9\n\t.word 0x00408021\n\t.word 0x3C03801D\n\t.word 0x8C727480\n\t.word 0xAC707480\n\t.word 0x16200004\n\t.word 0x00408021\n\t.word 0x3C02801D\n\t.word 0x0806B9A5\n\t.word 0x24447610\n\t.L801AE688:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00402021\n\t.L801AE694:\n\t.word 0x3C02801D\n\t.word 0x8C427484\n\t.word 0x3C03801D\n\t.word 0xAC727480\n\t.word 0x84520004\n\t.word 0x00000000\n\t.word 0x12400004\n\t.word 0x02002821\n\t.word 0x8C627480\n\t.word 0x00000000\n\t.word 0x00522821\n\t.L801AE6C0:\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400006\n\t.word 0x3C02801D\n\t.word 0x8C42746C\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x0806B9C0\n\t.word 0xA6020012\n\t.L801AE6FC:\n\t.word 0xA6000012\n\t.L801AE700:\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC627484\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_801AE730\nfunc_801AE730:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027484\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C717480\n\t.word 0x8E047484\n\t.word 0x00402821\n\t.word 0xAC657480\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0x14400004\n\t.word 0x00A28021\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.L801AE784:\n\t.word 0x3C02801D\n\t.word 0x8C437484\n\t.word 0x3C02801D\n\t.word 0xAC517480\n\t.word 0x84620006\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x02221021\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x0806B9EE\n\t.word 0x00402021\n\t.L801AE7B4:\n\t.word 0x00402021\n\t.L801AE7B8:\n\t.word 0x0C068570\n\t.word 0x02002821\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAC627484\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

__asm__(".globl func_801AE7EC\nfunc_801AE7EC:\n\t.word 0x3C04801D\n\t.word 0x3C03801D\n\t.word 0x8C827484\n\t.word 0x8C637480\n\t.word 0x84450002\n\t.word 0x24420004\n\t.word 0xAC827484\n\t.word 0x03E00008\n\t.word 0xA465009C"); /* 0x24 */

__asm__(".globl func_801AE810\nfunc_801AE810:\n\t.word 0x3C02801D\n\t.word 0x8C427484\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801D\n\t.word 0x8C527480\n\t.word 0x0806BA16\n\t.word 0x3C02801D\n\t.L801AE848:\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00409021\n\t.word 0x3C02801D\n\t.L801AE858:\n\t.word 0x8C427484\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801D\n\t.word 0x8C517480\n\t.word 0x0806BA22\n\t.word 0x00000000\n\t.L801AE87C:\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00408821\n\t.L801AE888:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x26440094\n\t.word 0x26250094\n\t.word 0x00408021\n\t.word 0x0C0689BA\n\t.word 0x02003021\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x86220094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86220098\n\t.word 0x0806BA43\n\t.word 0xAE02001C\n\t.L801AE8E8:\n\t.word 0x86420094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86420096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86420098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.L801AE90C:\n\t.word 0x3C04801D\n\t.word 0x24847610\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C03801D\n\t.word 0xA6000012\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC627484\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x144 */

__asm__(".globl func_801AE954\nfunc_801AE954:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801E\n\t.word 0xAFB50024\n\t.word 0x3C15801D\n\t.word 0x8EA47480\n\t.word 0x26528050\n\t.word 0xAFB40020\n\t.word 0x3C14801D\n\t.word 0xAFB3001C\n\t.word 0x3C13801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0xAFB10014\n\t.word 0x8E917464\n\t.word 0x8E627484\n\t.word 0x261075D0\n\t.word 0xAFBF0028\n\t.word 0x2484008C\n\t.word 0x26310020\n\t.word 0x84420002\n\t.word 0x02202821\n\t.word 0x00021140\n\t.word 0x0C0103F9\n\t.word 0x00529021\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C00FEC5\n\t.word 0x02403021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26520014\n\t.word 0x02402821\n\t.word 0x8EA47480\n\t.word 0x8E867464\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0xA640FFFE\n\t.word 0x8E627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE627484\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDC */

__asm__(".globl func_801AEA30\nfunc_801AEA30:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x3C13801D\n\t.word 0x3C10801E\n\t.word 0x8E637484\n\t.word 0x26108050\n\t.word 0x84630002\n\t.word 0x00408821\n\t.word 0x00031940\n\t.word 0x00708021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C12801D\n\t.word 0x3C02801D\n\t.word 0x8E447480\n\t.word 0x8C467464\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x8E447480\n\t.word 0x9445004A\n\t.word 0x2484008C\n\t.word 0x0C068510\n\t.word 0x00052B02\n\t.word 0x02002021\n\t.word 0x00402821\n\t.word 0x0C00FEC5\n\t.word 0x02203021\n\t.word 0xA6200012\n\t.word 0x8E627484\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE627484\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

void func_801AEAFC(void) {
}

void func_801AEB04(void) {
}

void func_801AEB0C(void) {
}

__asm__(".globl func_801AEB14\nfunc_801AEB14:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x3C03801D\n\t.word 0x246775C0\n\t.word 0x8E047484\n\t.word 0x846375C0\n\t.word 0x3C05801D\n\t.word 0xAFBF0014\n\t.word 0x84E60002\n\t.word 0x84820002\n\t.word 0x8CA57480\n\t.word 0x00431023\n\t.word 0x84830004\n\t.word 0x84840006\n\t.word 0x00021400\n\t.word 0xACA20050\n\t.word 0x84E20004\n\t.word 0x00661823\n\t.word 0x00031C00\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0xACA30054\n\t.word 0x0C068D04\n\t.word 0xACA40058\n\t.word 0x8E027484\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE027484\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801AEB9C\nfunc_801AEB9C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801D\n\t.word 0x8E627484\n\t.word 0xAFB20018\n\t.word 0x3C12801D\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8E517480\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C068477\n\t.word 0xAE427480\n\t.word 0x8E637484\n\t.word 0x00408021\n\t.word 0x84650004\n\t.word 0x0C068510\n\t.word 0x2604008C\n\t.word 0x0C0101A9\n\t.word 0x00402021\n\t.word 0x26100094\n\t.word 0x86010000\n\t.word 0x86020002\n\t.word 0x86030004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x3C10801D\n\t.word 0x8E447480\n\t.word 0x8E067464\n\t.word 0x24840094\n\t.word 0x24C500F0\n\t.word 0x0C01039D\n\t.word 0x24C600FC\n\t.word 0x8E037464\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE22005C\n\t.word 0x8C6200F4\n\t.word 0xAE517480\n\t.word 0x00021400\n\t.word 0xAE220060\n\t.word 0x8C6200F8\n\t.word 0x3C03801B\n\t.word 0x00021400\n\t.word 0xAE220064\n\t.word 0x92220018\n\t.word 0x246304C4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E627484\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE627484\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

__asm__(".globl func_801AECB8\nfunc_801AECB8:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801D\n\t.word 0x8E427468\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x3C03801D\n\t.word 0x9042001B\n\t.word 0x8C637474\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x0806BB54\n\t.word 0x24510040\n\t.L801AED20:\n\t.word 0x3C10801D\n\t.word 0x8E027484\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L801AED50:\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC627484\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x0806BB70\n\t.word 0x0004A900\n\t.L801AED9C:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C437480\n\t.word 0x8C827484\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC827484\n\t.L801AEDC0:\n\t.word 0x1620002B\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C457464\n\t.word 0x8C627FD0\n\t.word 0x24707FD0\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C02801D\n\t.word 0x8C437480\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L801AEE70:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C06887E\n\t.word 0x02203821\n\t.word 0x3C03801D\n\t.word 0x8C637468\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C02801D\n\t.word 0x16400005\n\t.word 0x3C02801D\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x0806BBB6\n\t.word 0x00408021\n\t.L801AEECC:\n\t.word 0x8C427480\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L801AEED8:\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801D\n\t.word 0x8C437464\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x0806BC00\n\t.word 0xAE02001C\n\t.L801AEF14:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801D\n\t.word 0x8C427464\n\t.word 0x3C04801D\n\t.word 0x8C4300F0\n\t.word 0x24847610\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x0806BC00\n\t.word 0xA6000012\n\t.L801AEF68:\n\t.word 0x8C447464\n\t.word 0x3C03801D\n\t.word 0x8C8200F0\n\t.word 0x8C637480\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801B\n\t.word 0x246304C4\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806BC00\n\t.word 0x00000000\n\t.L801AEFC8:\n\t.word 0x8E427468\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E027484\n\t.word 0x0806BBFF\n\t.word 0x24420008\n\t.L801AEFF0:\n\t.word 0x8E027484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801AEFFC:\n\t.word 0xAE027484\n\t.L801AF000:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

void func_801AF028(void) {
}

void func_801AF030(void) {
}

__asm__(".globl func_801AF038\nfunc_801AF038:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E237480\n\t.word 0x8E047484\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x8E237480\n\t.word 0x24040001\n\t.word 0x0C068462\n\t.word 0xAC6200D8\n\t.word 0x8E027484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE027484\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

extern void func_801AF038(void);
extern u8 *D_801D7480;
void func_801AF0B4(void) {
    func_801AF038();
    D_801D7480[0x1C] = 0x2;
}

__asm__(".globl func_801AF0E0\nfunc_801AF0E0:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C06BC0E\n\t.word 0x00000000\n\t.word 0x3C04801D\n\t.word 0x24020009\n\t.word 0x8C837480\n\t.word 0x3C05801D\n\t.word 0xA062001C\n\t.word 0x8CA27484\n\t.word 0x8C847480\n\t.word 0x94430000\n\t.word 0x24420002\n\t.word 0xA48300C2\n\t.word 0x8FBF0010\n\t.word 0xACA27484\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x48 */

__asm__(".globl func_801AF128\nfunc_801AF128:\n\t.word 0x27BDFFE0\n\t.word 0x3C050080\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x34A58080\n\t.word 0x8E247480\n\t.word 0x3C030200\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x3C10801D\n\t.word 0x00431024\n\t.word 0x8E037484\n\t.word 0x00451025\n\t.word 0xAC8200CC\n\t.word 0x84640004\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x8E237480\n\t.word 0x8E047484\n\t.word 0xAC6200D8\n\t.word 0x84820006\n\t.word 0xAC6000BC\n\t.word 0x00021100\n\t.word 0xAC6200B8\n\t.word 0x84840002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x8E027484\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE027484\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801AF1C0\nfunc_801AF1C0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E237480\n\t.word 0x8E047484\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8E247480\n\t.word 0x8C637468\n\t.word 0xAC8200D8\n\t.word 0x9464004A\n\t.word 0x0C068462\n\t.word 0x00042242\n\t.word 0x8E027484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE027484\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801AF248\nfunc_801AF248:\n\t.word 0x3C03801D\n\t.word 0x3C05801D\n\t.word 0x8CA27484\n\t.word 0x8C647480\n\t.word 0x24430002\n\t.word 0x24420008\n\t.word 0xAC8300BC\n\t.word 0x03E00008\n\t.word 0xACA27484"); /* 0x24 */

void func_801AF26C(void) {
}

void func_801AF274(void) {
}

void func_801AF27C(void) {
}

__asm__(".globl func_801AF284\nfunc_801AF284:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027484\n\t.word 0x8E237480\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x24040002\n\t.word 0x0C068462\n\t.word 0xAC6200B8\n\t.word 0x8E247480\n\t.word 0x24020002\n\t.word 0xA082001C\n\t.word 0x8E027484\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE027484\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

extern void func_801AF284(void);
extern u8 *D_801D7480;
void func_801AF2EC(void) {
    func_801AF284();
    D_801D7480[0x1C] = 0x3;
}

__asm__(".globl func_801AF318\nfunc_801AF318:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x3C03801D\n\t.word 0x8E027484\n\t.word 0x8E247480\n\t.word 0x8C637468\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0xAC8200B8\n\t.word 0x90640042\n\t.word 0x0C068453\n\t.word 0x00000000\n\t.word 0x8E247480\n\t.word 0x2402000B\n\t.word 0xA082001C\n\t.word 0x8E027484\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE027484\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_801AF390\nfunc_801AF390:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x3C12801D\n\t.word 0x8E427484\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFBF001C\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8E227480\n\t.word 0x0C068477\n\t.word 0xAC4400B8\n\t.word 0x3C03801D\n\t.word 0x8C637468\n\t.word 0x00000000\n\t.word 0x90640042\n\t.word 0x0C068453\n\t.word 0x00408021\n\t.word 0x8E247480\n\t.word 0x24020004\n\t.word 0xA082001C\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C032000\n\t.word 0x00431025\n\t.word 0xAC8200CC\n\t.word 0x8610008E\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x8E237480\n\t.word 0x02002021\n\t.word 0x0C06859D\n\t.word 0xAC6200BC\n\t.word 0x8E237480\n\t.word 0x02002021\n\t.word 0x0C06859D\n\t.word 0xAC6200C0\n\t.word 0x8E437484\n\t.word 0x8E247480\n\t.word 0x24630004\n\t.word 0xAC8200C4\n\t.word 0xAE437484\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC8 */

__asm__(".globl func_801AF458\nfunc_801AF458:\n\t.word 0x27BDFFE8\n\t.word 0x3C07801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E047484\n\t.word 0x8CE57480\n\t.word 0xAFBF0014\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xACA200B8\n\t.word 0x84880004\n\t.word 0x84820006\n\t.word 0x84830008\n\t.word 0x00021200\n\t.word 0x00033400\n\t.word 0x01021025\n\t.word 0x00461025\n\t.word 0xACA200BC\n\t.word 0x3C020200\n\t.word 0x8488000A\n\t.word 0x8CA300CC\n\t.word 0x8486000C\n\t.word 0x8484000E\n\t.word 0x00621824\n\t.word 0x3C023800\n\t.word 0x00621825\n\t.word 0x2402001A\n\t.word 0xA0A2001C\n\t.word 0x00061200\n\t.word 0x00043400\n\t.word 0x01021025\n\t.word 0xACA300CC\n\t.word 0x8CE37480\n\t.word 0x00461025\n\t.word 0xACA200C0\n\t.word 0x3C02801D\n\t.word 0xA0600018\n\t.word 0x8C427468\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C068453\n\t.word 0x00000000\n\t.word 0x8E027484\n\t.word 0x00000000\n\t.word 0x24420010\n\t.word 0xAE027484\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

void func_801AF524(void) {
}

void func_801AF52C(void) {
    extern u8 *D_801D7480;
    extern s32 D_801D7484;
    s32 var_v1;

    var_v1 = *(s16 *)((u8 *)D_801D7484 + 0x2);
    if (var_v1 == -1) {
        var_v1 = 0;
    }
    *(u8 *)((u8 *)D_801D7480 + 0xE1) = (u8) var_v1;
    D_801D7484 += 4;
}

__asm__(".globl func_801AF56C\nfunc_801AF56C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027480\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E027480\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FCA5\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC627484\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801AF5D4\nfunc_801AF5D4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027480\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E027480\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FC8D\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC627484\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801AF63C\nfunc_801AF63C:\n\t.word 0x3C05801D\n\t.word 0x8CA47484\n\t.word 0x00000000\n\t.word 0x24820004\n\t.word 0x03E00008\n\t.word 0xACA27484"); /* 0x18 */

__asm__(".globl func_801AF654\nfunc_801AF654:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801D\n\t.word 0x8C43747C\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C02801D\n\t.word 0x8C43746C\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C02801D\n\t.word 0x8C476F04\n\t.word 0x3C02801D\n\t.word 0x24467510\n\t.word 0x8CE8001C\n\t.word 0x3C02801D\n\t.word 0x00E82021\n\t.word 0x24477490\n\t.word 0x2408FFFF\n\t.word 0x3C02801D\n\t.word 0xAC640090\n\t.word 0xAC447480\n\t.L801AF6B4:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C06801D\n\t.word 0x8CC37474\n\t.word 0x3C02801D\n\t.word 0xA0407490\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C02801D\n\t.word 0xAC600040\n\t.word 0x8C44747C\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C02801E\n\t.word 0x3C04801E\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA040834C\n\t.word 0x3C02801D\n\t.word 0x8C437468\n\t.word 0x240200FF\n\t.word 0xA082834D\n\t.word 0x3C02801D\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C42746C\n\t.word 0x3C03801D\n\t.word 0xA04000A2\n\t.word 0x8CC27474\n\t.word 0x24677E10\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L801AF768:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C837474\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C477480\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L801AF798:\n\t.word 0xACE00000\n\t.word 0x8C827474\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L801AF7B8:\n\t.word 0x0C0683ED\n\t.word 0x00002021\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x0C06BEAD\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C02801D\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D027474\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L801AF7F4:\n\t.word 0x8D037474\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C42746C\n\t.word 0x8C637480\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_801AF654();                                  /* extern */
extern s16 *D_801D747C;

void func_801AF880(void) {
    *D_801D747C = 1;
    func_801AF654();
}

__asm__(".globl func_801AF8AC\nfunc_801AF8AC:\n\t.word 0x3C02801D\n\t.word 0x8C43746C\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x10400013\n\t.word 0x3C10801D\n\t.word 0x3C11801D\n\t.word 0x8E137484\n\t.word 0x8E327480\n\t.word 0x24820001\n\t.word 0x0C06BD95\n\t.word 0xA06200D0\n\t.word 0x3C04801D\n\t.word 0x02601021\n\t.word 0xAE137484\n\t.word 0xAE327480\n\t.word 0x86730002\n\t.word 0x8C837468\n\t.word 0x00531021\n\t.word 0xAE027484\n\t.word 0xA0600044\n\t.word 0x8C827468\n\t.word 0x0806BE67\n\t.word 0xA440003E\n\t.L801AF92C:\n\t.word 0x3C02801D\n\t.word 0x24427490\n\t.word 0x2413FFFF\n\t.word 0x2403001F\n\t.L801AF93C:\n\t.word 0xAC530000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801D\n\t.word 0x8C42747C\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x3C02801D\n\t.word 0x8C437480\n\t.word 0x3C02801D\n\t.word 0xAC407484\n\t.word 0x3C02801D\n\t.word 0x8C447468\n\t.word 0xAC600008\n\t.word 0xAC600004\n\t.word 0xAC600000\n\t.word 0x3C03801D\n\t.word 0x8C637474\n\t.word 0x2402FFFF\n\t.word 0xA482003E\n\t.word 0x24020004\n\t.word 0xA4600018\n\t.word 0xA462001A\n\t.L801AF99C:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801AF9BC\nfunc_801AF9BC:\n\t.word 0x3C02801D\n\t.word 0x8C437474\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8462001A\n\t.word 0x00000000\n\t.word 0x18400003\n\t.word 0x2442FFFF\n\t.word 0x0806BE84\n\t.word 0xA462001A\n\t.L801AF9E4:\n\t.word 0x0C06BEA5\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C43746C\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0xAC600074\n\t.word 0xAC600070\n\t.L801AFA10:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801AFA20\nfunc_801AFA20:\n\t.word 0x3C02801D\n\t.word 0x8C43746C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x14400009\n\t.word 0x24820001\n\t.word 0x3C02801D\n\t.word 0x8C437484\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x0806BEA1\n\t.word 0xAC437484\n\t.L801AFA68:\n\t.word 0x0C06BEAD\n\t.word 0xA06200D0\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627484\n\t.L801AFA84:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801AFA94\nfunc_801AFA94:\n\t.word 0x3C02801D\n\t.word 0x8C43747C\n\t.word 0x3C02801D\n\t.word 0xAC600008\n\t.word 0x8C427474\n\t.word 0xA4600000\n\t.word 0x03E00008\n\t.word 0xA440001A"); /* 0x20 */

__asm__(".globl func_801AFAB4\nfunc_801AFAB4:\n\t.word 0x3C02801D\n\t.word 0x8C43746C\n\t.word 0x00000000\n\t.word 0x906400D0\n\t.word 0x8C6500C0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA60004\n\t.word 0x00022080\n\t.word 0x00C43021\n\t.word 0xAC6600CC\n\t.word 0x3C03801D\n\t.word 0x8C647474\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0xA0820044\n\t.word 0x8CA20004\n\t.word 0x00003821\n\t.word 0x8C420008\n\t.word 0x8C647474\n\t.word 0x90420000\n\t.word 0x3C05800F\n\t.word 0xA0820048\n\t.word 0x8C627474\n\t.word 0x24A5F2D0\n\t.word 0x2443004E\n\t.L801AFB1C:\n\t.word 0x94A20000\n\t.word 0x24A5009C\n\t.word 0x24E70001\n\t.word 0xA4620000\n\t.word 0x28E20007\n\t.word 0x1440FFFA\n\t.word 0x24630002\n\t.word 0x00004021\n\t.word 0x90C70010\n\t.word 0x8CC30008\n\t.word 0x18E00014\n\t.word 0x01002821\n\t.word 0x3C09801D\n\t.L801AFB50:\n\t.word 0x90660000\n\t.word 0x24040001\n\t.word 0x00C42004\n\t.word 0x01041024\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8D227474\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xA0460048\n\t.word 0x8D227474\n\t.word 0x01044025\n\t.word 0x00461021\n\t.word 0xA04500CC\n\t.word 0x24A50001\n\t.L801AFB8C:\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFEF\n\t.word 0x24630018\n\t.L801AFB98:\n\t.word 0x3C03801D\n\t.word 0x3C04801D\n\t.word 0x8C827474\n\t.word 0x8C637480\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8C827474\n\t.word 0x03E00008\n\t.word 0xA0450041"); /* 0x10C */

__asm__(".globl func_801AFBC0\nfunc_801AFBC0:\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L801AFBE8:\n\t.word 0x3C06801D\n\t.word 0x8CC57468\n\t.word 0x3C02801D\n\t.word 0x90A30044\n\t.word 0x24427490\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801D\n\t.L801AFC28:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801D\n\t.word 0x3C02801D\n\t.word 0x8CC47468\n\t.word 0x8C43746C\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA27480\n\t.word 0xA0800043\n\t.word 0x3C02801D\n\t.L801AFC5C:\n\t.word 0x8C447468\n\t.word 0x3C03801D\n\t.word 0x90820043\n\t.word 0x8C657480\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801D\n\t.word 0x04600016\n\t.word 0xAC437484\n\t.L801AFC84:\n\t.word 0x3C04801D\n\t.word 0x8C837468\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C827468\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801D\n\t.L801AFCBC:\n\t.word 0x8C437468\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806BEFA\n\t.word 0xA0620044\n\t.L801AFCD8:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801D\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806BF21\n\t.word 0xA464000C\n\t.L801AFD0C:\n\t.word 0x3C11801D\n\t.L801AFD10:\n\t.word 0x3C10801D\n\t.word 0x8E227484\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E027468\n\t.word 0x246308A4\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E067468\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801D\n\t.word 0x90C30043\n\t.word 0x8C457480\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E237484\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806BF21\n\t.word 0xAC430000\n\t.L801AFDA0:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

extern u8 *D_801D7468;
extern s32 D_801D7484;
void func_801AFDB8(void) {
    u8 *p = D_801D7468;
    u16 v = *(u16 *)(p + 0x4A);
    D_801D7484 += 2;
    *(u16 *)(p + 0x3E) = (v >> 9) << 7;
}

__asm__(".globl func_801AFDE4\nfunc_801AFDE4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x3C12801D\n\t.word 0x8E447468\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x1440002B\n\t.word 0x3C02801D\n\t.word 0x3C10801D\n\t.word 0x8E027480\n\t.word 0x00000000\n\t.word 0xAC400000\n\t.word 0xAC400004\n\t.word 0xAC400008\n\t.word 0xAC40000C\n\t.word 0x90910042\n\t.word 0x0C06840C\n\t.word 0x02202021\n\t.word 0x0C06843B\n\t.word 0x02202021\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x24667E10\n\t.word 0x8C447474\n\t.word 0x3C03801D\n\t.word 0xAC607484\n\t.word 0x94820018\n\t.word 0x8E437468\n\t.word 0x2442FFFF\n\t.word 0xA4820018\n\t.word 0x8E047480\n\t.word 0x90620044\n\t.word 0x948400C8\n\t.word 0x2442FFFF\n\t.word 0xA0620044\n\t.word 0x8E027480\n\t.word 0x00002821\n\t.word 0xA464003E\n\t.word 0x94510012\n\t.L801AFE8C:\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x12220006\n\t.word 0x24A50001\n\t.word 0x28A20040\n\t.word 0x1440FFFA\n\t.word 0x24C60002\n\t.word 0x0806BFB1\n\t.word 0x00000000\n\t.L801AFEB0:\n\t.word 0x0806BFB1\n\t.word 0xA4C00000\n\t.L801AFEB8:\n\t.word 0xAC407484\n\t.word 0x24028000\n\t.word 0xA482003E\n\t.L801AFEC4:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

__asm__(".globl func_801AFEE0\nfunc_801AFEE0:\n\t.word 0x3C02801D\n\t.word 0x8C427484\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C63746C\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00000000\n\t.word 0x14430005\n\t.word 0x3C02801D\n\t.word 0x0C06BF79\n\t.word 0x00000000\n\t.word 0x0806BFCD\n\t.word 0x00000000\n\t.L801AFF28:\n\t.word 0x8C437468\n\t.word 0x24020080\n\t.word 0xA462003E\n\t.L801AFF34:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801AFF44(void) {
}

__asm__(".globl func_801AFF4C\nfunc_801AFF4C:\n\t.word 0x3C02801D\n\t.word 0x8C42746C\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806BFE7\n\t.word 0xAC627484\n\t.L801AFF80:\n\t.word 0x3C02801D\n\t.word 0x8C437484\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0xAC437484\n\t.L801AFF9C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl func_801AFFA4\nfunc_801AFFA4:\n\t.word 0x3C02801D\n\t.word 0x8C42746C\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400008\n\t.word 0x3C02801D\n\t.word 0x8C437484\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x0806BFFD\n\t.word 0xAC437484\n\t.L801AFFE0:\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627484\n\t.L801AFFF4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

extern s32 D_801D7484;

void func_801AFFFC(void) {
    D_801D7484 += 4;
}

__asm__(".globl func_801B0014\nfunc_801B0014:\n\t.word 0x3C02801D\n\t.word 0x8C42746C\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806C019\n\t.word 0xAC627484\n\t.L801B0048:\n\t.word 0x3C02801D\n\t.word 0x8C437484\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0xAC437484\n\t.L801B0064:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl func_801B006C\nfunc_801B006C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027484\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C0685B3\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C637480\n\t.word 0x00000000\n\t.word 0x846300C8\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8E027484\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x00001812\n\t.word 0x10600005\n\t.word 0xAE027484\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x00000000\n\t.word 0xA443003E\n\t.L801B00CC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801B00E0\nfunc_801B00E0:\n\t.word 0x3C06801D\n\t.word 0x3C05801D\n\t.word 0x3C02801D\n\t.word 0x8CC47484\n\t.word 0x8C437480\n\t.word 0x8CA27474\n\t.word 0x9065001B\n\t.word 0x84830002\n\t.word 0x00451021\n\t.word 0x904200CC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x24840004\n\t.word 0xACC47484\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x00001812\n\t.word 0x000319C0\n\t.word 0x03E00008\n\t.word 0xA443003E"); /* 0x50 */

__asm__(".globl func_801B0130\nfunc_801B0130:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C427480\n\t.word 0x8C637464\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C4200C4\n\t.word 0x0C06858E\n\t.word 0xAC6200F0\n\t.word 0x3C03801D\n\t.word 0x8C627484\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC627484\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x44 */

__asm__(".globl func_801B0174\nfunc_801B0174:\n\t.word 0x3C02801D\n\t.word 0x8C427468\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L801B0194:\n\t.word 0x3C06801D\n\t.word 0x8CC57468\n\t.word 0x3C02801D\n\t.word 0x90A30044\n\t.word 0x24427490\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801D\n\t.L801B01D4:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801D\n\t.word 0x3C02801D\n\t.word 0x8CC47468\n\t.word 0x8C43746C\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA27480\n\t.word 0xA0800043\n\t.word 0x3C02801D\n\t.L801B0208:\n\t.word 0x8C447468\n\t.word 0x3C03801D\n\t.word 0x90820043\n\t.word 0x8C657480\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801D\n\t.word 0x1C600016\n\t.word 0xAC437484\n\t.L801B0230:\n\t.word 0x3C04801D\n\t.word 0x8C837468\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C827468\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801D\n\t.L801B0268:\n\t.word 0x8C437468\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806C065\n\t.word 0xA0620044\n\t.L801B0284:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801D\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806C08C\n\t.word 0xA464000C\n\t.L801B02B8:\n\t.word 0x3C11801D\n\t.L801B02BC:\n\t.word 0x3C10801D\n\t.word 0x8E227484\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E027468\n\t.word 0x246308A4\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E067468\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801D\n\t.word 0x90C30043\n\t.word 0x8C457480\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E237484\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806C08C\n\t.word 0xAC430000\n\t.L801B034C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801B0364(void) {
    extern s16 * D_801D746C;
    (*(u16 *)((u8 *)((u8 *)D_801D746C) + 0xA0)) = 0x233;
}
