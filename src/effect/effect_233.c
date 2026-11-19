/**
 * @file effect_233.c
 * @brief Earthquake
 */
#include "common.h"

__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C009B3C\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0x2442FFA4\n\t.word 0x3C03801B\n\t.word 0xAC622FC4\n\t.word 0x3C02801B\n\t.word 0x24424498\n\t.word 0x02002021\n\t.word 0x24632FC4\n\t.word 0x0C068023\n\t.word 0xAC620004\n\t.word 0x0C06BD6B\n\t.word 0x3C10801B\n\t.word 0x0C06BAB2\n\t.word 0x26102FB4\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A52FA4\n\t.word 0x24060010\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50BAC\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A008C\nfunc_801A008C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C068061\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0x8C423530\n\t.word 0x00000000\n\t.word 0xAC5000C0\n\t.word 0x0C068037\n\t.word 0xAC4000BC\n\t.word 0x0C06808D\n\t.word 0x00000000\n\t.word 0x0C068085\n\t.word 0x00000000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

extern s16 *D_801B3530;

void func_801A00DC(void) {
    *D_801B3530 = 0x5C00;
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
extern s16 *D_801B3530;

void func_801A0120(void) {
    if (*D_801B3530 & 0x8000) {
        ResetCallback();
        PadInit(0);
        ResetGraph(0);
        InitGeom();
        srand(1);
    }
    func_801A0234();
}

__asm__(".globl func_801A0184\nfunc_801A0184:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C02CDA6\n\t.word 0x24040180\n\t.word 0x3C03801B\n\t.word 0xAC420100\n\t.word 0xAC623528\n\t.word 0x24420100\n\t.word 0x3C04801B\n\t.word 0x2484F6C4\n\t.word 0xAC420004\n\t.word 0x8C850008\n\t.word 0x3C03801B\n\t.word 0xAC62352C\n\t.word 0xAC450008\n\t.word 0x8C86000C\n\t.word 0x3C03801B\n\t.word 0xAC653530\n\t.word 0xAC46000C\n\t.word 0x8C850010\n\t.word 0x3C03801B\n\t.word 0xAC663534\n\t.word 0xAC450010\n\t.word 0x8C860014\n\t.word 0x3C03801B\n\t.word 0xAC653538\n\t.word 0xAC460014\n\t.word 0x8C840018\n\t.word 0x3C03801B\n\t.word 0xAC66353C\n\t.word 0xAC440018\n\t.word 0x3C02801B\n\t.word 0x8FBF0010\n\t.word 0xAC443540\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x90 */



void func_801A0214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_801A0234\nfunc_801A0234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0683CF\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x24463654\n\t.word 0x24040007\n\t.L801A0250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C02801B\n\t.word 0x34634000\n\t.word 0x8C443530\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C02801B\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C42352C\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C02801B\n\t.word 0x8C433538\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C02801B\n\t.word 0x8C472FC4\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801B\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x2466F60C\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C62F60C\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C02801B\n\t.word 0xA4433684\n\t.word 0x24423684\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C02801B\n\t.word 0x24423674\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C03801B\n\t.word 0xAC450008\n\t.word 0x3C02801B\n\t.word 0x24704094\n\t.word 0x8C443528\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801A03A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C06801B\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC53530\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C02801B\n\t.word 0x8C43353C\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L801A0488:\n\t.word 0x3C02801B\n\t.word 0x8C433540\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C423540\n\t.word 0x8CC53530\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C02801B\n\t.word 0xAC4335D4\n\t.word 0x8C840004\n\t.word 0x3C02801B\n\t.word 0xAC433554\n\t.word 0xA0A000D0\n\t.word 0x8CC33530\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0xA0404410\n\t.word 0x240200FF\n\t.word 0xA0624411\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

__asm__(".globl func_801A0500\nfunc_801A0500:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00018\n\t.word 0x3C10801B\n\t.word 0x8E023530\n\t.word 0xAFBF0024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1040002E\n\t.word 0x240400A0\n\t.word 0x0C010231\n\t.word 0x24050070\n\t.word 0x8E023530\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C010239\n\t.word 0x3C12801B\n\t.word 0x0C012292\n\t.word 0x00002021\n\t.word 0x26524214\n\t.word 0x02402021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x24070140\n\t.word 0x241100E0\n\t.word 0x0C0121F9\n\t.word 0xAFB10010\n\t.word 0x2644005C\n\t.word 0x24050140\n\t.word 0x00003021\n\t.word 0x00A03821\n\t.word 0x0C0121F9\n\t.word 0xAFB10010\n\t.word 0x3C10801B\n\t.word 0x261042D4\n\t.word 0x02002021\n\t.word 0x24050140\n\t.word 0x00003021\n\t.word 0x00A03821\n\t.word 0x0C012226\n\t.word 0xAFB10010\n\t.word 0x26040014\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x24070140\n\t.word 0x0C012226\n\t.word 0xAFB10010\n\t.word 0x24020001\n\t.word 0xA2420074\n\t.word 0xA2420018\n\t.word 0x24020008\n\t.word 0xA602001E\n\t.word 0xA602000A\n\t.word 0xA6110022\n\t.word 0xA611000E\n\t.L801A05E4:\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

s32 func_801A0600(void) {
    return 0;
}

__asm__(".globl func_801A0608\nfunc_801A0608:\n\t.word 0x3C02801B\n\t.word 0x8C433530\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440010\n\t.word 0x10800042\n\t.word 0x3C02801B\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24633684\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620002\n\t.L801A0650:\n\t.word 0x30822000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24633684\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620002\n\t.L801A0670:\n\t.word 0x30821000\n\t.word 0x10400005\n\t.word 0x3C03801B\n\t.word 0x94623684\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4623684\n\t.L801A068C:\n\t.word 0x30824000\n\t.word 0x10400005\n\t.word 0x3C03801B\n\t.word 0x94623684\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4623684\n\t.L801A06A8:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24633684\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620004\n\t.L801A06C8:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24633684\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620004\n\t.L801A06E8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24633674\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xAC620008\n\t.L801A0708:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24633674\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xAC620008\n\t.L801A0728:\n\t.word 0x3C02801B\n\t.L801A072C:\n\t.word 0x8C433530\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440040\n\t.word 0x10800041\n\t.word 0x00000000\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400005\n\t.word 0x3C03801B\n\t.word 0x8C623674\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC623674\n\t.L801A076C:\n\t.word 0x30822000\n\t.word 0x10400005\n\t.word 0x3C03801B\n\t.word 0x8C623674\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC623674\n\t.L801A0788:\n\t.word 0x30821000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24633674\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620004\n\t.L801A07A8:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24633674\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620004\n\t.L801A07C8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24633674\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620008\n\t.L801A07E8:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24633674\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620008\n\t.L801A0808:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24633674\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFF0\n\t.word 0xAC620008\n\t.L801A0828:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24633674\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420010\n\t.word 0xAC620008\n\t.L801A0848:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x248 */

s32 func_801A0850(void) {
    extern s16 * D_801B3530;
    return (*(u8 *)((u8 *)((u8 *)D_801B3530) + 0x61)) & 1;
}

__asm__(".globl func_801A0868\nfunc_801A0868:\n\t.word 0x27BDFFE8\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8C42352C\n\t.word 0x8C633530\n\t.word 0x24060080\n\t.word 0xAFBF0014\n\t.word 0x9442004A\n\t.word 0x8C6400C4\n\t.word 0x8E033548\n\t.word 0x00021242\n\t.word 0x00021080\n\t.word 0x00821021\n\t.word 0x8C420000\n\t.word 0x84650002\n\t.word 0x0C0311D9\n\t.word 0x00822021\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE023548\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801A08D8\nfunc_801A08D8:\n\t.word 0x3C02801B\n\t.word 0x90424410\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x1440001C\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E02352C\n\t.word 0x00000000\n\t.word 0x9444004A\n\t.word 0x00000000\n\t.word 0x00042242\n\t.word 0x0C0682D1\n\t.word 0x3084000F\n\t.word 0x00403021\n\t.word 0x3C02801B\n\t.word 0x8E03352C\n\t.word 0x8C443530\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x248500A3\n\t.word 0x3C02800F\n\t.word 0xA0401B7C\n\t.L801A093C:\n\t.word 0x0C03126A\n\t.word 0x00C02021\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806825E\n\t.word 0xAC623548\n\t.L801A095C:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x8C63352C\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801A0978:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_801A098C\nfunc_801A098C:\n\t.word 0x3C02801B\n\t.word 0x8C423530\n\t.word 0x00000000\n\t.word 0x904200A3\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801B\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x8C63352C\n\t.word 0x944200C8\n\t.word 0x08068275\n\t.word 0xA462003E\n\t.L801A09C4:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC623548\n\t.L801A09D4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801A09DC(void) {
    extern u8 *D_801B352C;
    extern s32 D_801B3548;
    extern s32 func_800C4A00(s32,s32,s32);
    func_800C4A00(0x80, 1, *(u16 *)(D_801B352C + 0x4A) >> 9);
    D_801B3548 += 2;
}

void func_801A0A20(void) {
    extern u8 *D_801B352C;
    extern s32 D_801B3548;
    s32 v = *(u16 *)(D_801B352C + 0x4A);
    sndCmd21(0, (v >> 9) & 0xf);
    D_801B3548 += 0x2;
}

void func_801A0A64(void) {
}

void func_801A0A6C(void) {
}

__asm__(".globl func_801A0A74\nfunc_801A0A74:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C42352C\n\t.word 0x8C633548\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x84650002\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00002021\n\t.word 0x0C004DD1\n\t.word 0x00803021\n\t.word 0x080682AF\n\t.word 0x3C03801B\n\t.L801A0AB0:\n\t.word 0x0C026C3E\n\t.word 0x00A02021\n\t.word 0x3C03801B\n\t.L801A0ABC:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC623548\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x64 */

__asm__(".globl func_801A0AD8\nfunc_801A0AD8:\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x0C004CDB\n\t.word 0x24040002\n\t.word 0x0C004CDB\n\t.word 0x24040003\n\t.word 0x080682CA\n\t.word 0x3C03801B\n\t.L801A0B14:\n\t.word 0x0C004CC0\n\t.word 0x24040002\n\t.word 0x0C004CC0\n\t.word 0x24040003\n\t.word 0x3C03801B\n\t.L801A0B28:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC623548\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x6C */

__asm__(".globl func_801A0B44\nfunc_801A0B44:\n\t.word 0x3C02801B\n\t.word 0x8C463530\n\t.word 0x00000000\n\t.word 0x8CC200B0\n\t.word 0x00000000\n\t.word 0x00441821\n\t.word 0x90650000\n\t.word 0x240200FF\n\t.word 0x10A2000E\n\t.word 0x3C03801B\n\t.word 0x24632FC4\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x8C620018\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x00041880\n\t.word 0x00431821\n\t.word 0x8C650000\n\t.word 0x080682E9\n\t.word 0x00A22021\n\t.L801A0BA0:\n\t.word 0x8CC400B8\n\t.L801A0BA4:\n\t.word 0x03E00008\n\t.word 0x00801021"); /* 0x68 */

__asm__(".globl func_801A0BAC\nfunc_801A0BAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068061\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E033530\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C03801B\n\t.word 0x8C63352C\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E023530\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02801B\n\t.word 0x8C43353C\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L801A0C20:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E033530\n\t.word 0x08068314\n\t.word 0xA0620035\n\t.L801A0C44:\n\t.word 0x8E023530\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L801A0C50:\n\t.word 0x3C04801B\n\t.word 0x8C83352C\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8D352C\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C02801B\n\t.word 0xADA30038\n\t.word 0xAC4A36D4\n\t.word 0x8D890004\n\t.word 0x244B36D4\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C10801B\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C02801B\n\t.word 0xAD63001C\n\t.word 0x244B3694\n\t.word 0xAC4A3694\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E043530\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E023530\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C10801B\n\t.word 0x0C068182\n\t.word 0x00000000\n\t.L801A0D98:\n\t.word 0x8E023530\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E023530\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801B\n\t.word 0x0C06BB82\n\t.word 0x00000000\n\t.word 0x0C068D1C\n\t.word 0x00000000\n\t.word 0x0C06BCEF\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.L801A0DD8:\n\t.word 0x3C02801B\n\t.word 0x8C42353C\n\t.word 0x8C63352C\n\t.word 0xA4400004\n\t.word 0x0C06A076\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E023530\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C068085\n\t.word 0xAC82A5F0\n\t.word 0x3C02801B\n\t.word 0x8C423540\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_801A0E50(void) {
    func_801A0214();
}

__asm__(".globl func_801A0E70\nfunc_801A0E70:\n\t.word 0x3C02801B\n\t.word 0x2443F698\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x00002021\n\t.word 0x8C4500F0\n\t.L801A0E88:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10450016\n\t.word 0x00000000\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0x2443F698\n\t.word 0x00002021\n\t.word 0x3C05801B\n\t.L801A0EB8:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x8CA23528\n\t.word 0x00000000\n\t.word 0x8C4200F0\n\t.word 0x080683BB\n\t.word 0xAC620000\n\t.L801A0EDC:\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF4\n\t.word 0x24630004\n\t.L801A0EEC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_801A0EF4(void) {
    extern u8 D_801AF698[];
    extern u8 *D_801B3528;
    u32 *p = (u32 *)D_801AF698;
    s32 i;
    for (i = 0; i < 0x8; i++, p++) { if (*p == *(u32 *)(D_801B3528 + 0xF0)) { *p = 0; return; } }
}

__asm__(".globl func_801A0F3C\nfunc_801A0F3C:\n\t.word 0x3C02801B\n\t.word 0x2442F698\n\t.word 0x24030007\n\t.L801A0F48:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24 */

void func_801A0F60(void) {
}

void func_801A0F68(void) {
}

extern void SystemError(u8, s32);
void func_801A0F70(u8 *arg0) {
    extern u8 *D_801B3528;
    register s32 a1 asm("a1");
    register u8 *p asm("v1");
    a1 = (s32)arg0;
    SystemError(0x6F, a1);
    p = D_801B3528;
    while (1) {
        (*(s32 *)(p + 0x10))++;
    }
}

__asm__(".globl func_801A0FB4\nfunc_801A0FB4:\n\t.word 0x3C02801B\n\t.word 0x8C423530\n\t.word 0x2403003E\n\t.word 0x8C420090\n\t.word 0x00042200\n\t.word 0x00822021\n\t.word 0x24820004\n\t.L801A0FD0:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C030080\n\t.word 0x34638080\n\t.word 0x3C020300\n\t.word 0xAC8300CC\n\t.word 0x3C03801B\n\t.word 0xAC820018\n\t.word 0x94820092\n\t.word 0x8C633540\n\t.word 0x34420020\n\t.word 0xA4820092\n\t.word 0x9462000C\n\t.word 0x00000000\n\t.word 0xA48200C8\n\t.word 0x3C02801B\n\t.word 0x9463000E\n\t.word 0x8C423538\n\t.word 0xA48300CA\n\t.word 0x9442001C\n\t.word 0x03E00008\n\t.word 0xA482009A"); /* 0x7C */

__asm__(".globl func_801A1030\nfunc_801A1030:\n\t.word 0x00002821\n\t.word 0x3086007F\n\t.word 0x3C02801B\n\t.word 0x24473554\n\t.L801A1040:\n\t.word 0x00E51021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x3043007F\n\t.word 0x10660004\n\t.word 0x24A80001\n\t.word 0x08068410\n\t.word 0x24A50001\n\t.L801A1060:\n\t.word 0x24A80001\n\t.L801A1064:\n\t.word 0x00E81021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x306600FF\n\t.word 0x10C20004\n\t.word 0x00E51021\n\t.word 0xA0430000\n\t.word 0x08068418\n\t.word 0x01002821\n\t.L801A1088:\n\t.word 0x00E51821\n\t.word 0x3C02801B\n\t.word 0x24473ED4\n\t.word 0x00002821\n\t.word 0x3C02801B\n\t.word 0xA0660000\n\t.word 0x8C433530\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0x94430012\n\t.word 0x00E51021\n\t.L801A10BC:\n\t.word 0x84460000\n\t.word 0x00000000\n\t.word 0x14660003\n\t.word 0x00000000\n\t.word 0x08068439\n\t.word 0xA4400000\n\t.L801A10D4:\n\t.word 0x24A50002\n\t.word 0x28A20080\n\t.word 0x1440FFF7\n\t.word 0x00E51021\n\t.L801A10E4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

__asm__(".globl func_801A10EC\nfunc_801A10EC:\n\t.word 0x00001821\n\t.word 0x3C02801B\n\t.word 0x244635D4\n\t.L801A10F8:\n\t.word 0x00C31021\n\t.word 0x90450000\n\t.word 0x240200FF\n\t.word 0x10A2000F\n\t.word 0x30A2007F\n\t.word 0x10440004\n\t.word 0x24650001\n\t.word 0x0806843E\n\t.word 0x24630001\n\t.L801A111C:\n\t.word 0x24650001\n\t.L801A1120:\n\t.word 0x00C51021\n\t.word 0x90440000\n\t.word 0x240200FF\n\t.word 0x10820004\n\t.word 0x00C31021\n\t.word 0xA0440000\n\t.word 0x08068447\n\t.word 0x00A01821\n\t.L801A1140:\n\t.word 0xA0440000\n\t.L801A1144:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

extern u8 D_801B35D4[];
void func_801A114C(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801B35D4;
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

__asm__(".globl func_801A1188\nfunc_801A1188:\n\t.word 0x3C02801B\n\t.word 0x00003021\n\t.word 0x8C423544\n\t.word 0x3C03801B\n\t.word 0xA044001C\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x246335D4\n\t.word 0x90470042\n\t.word 0x00662821\n\t.L801A11B0:\n\t.word 0x90A40000\n\t.word 0x240200FF\n\t.word 0x10820005\n\t.word 0x3082007F\n\t.word 0x10470004\n\t.word 0x24C60001\n\t.word 0x0806846C\n\t.word 0x00662821\n\t.L801A11D0:\n\t.word 0xA0A70000\n\t.L801A11D4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801A11DC\nfunc_801A11DC:\n\t.word 0x3086FFFF\n\t.word 0x3402FFEF\n\t.word 0x0046102A\n\t.word 0x1040002E\n\t.word 0x00061027\n\t.word 0x30460003\n\t.word 0x14C00007\n\t.word 0x24020001\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x00000000\n\t.word 0x94460014\n\t.word 0x080684B2\n\t.word 0x3C02801B\n\t.L801A1214:\n\t.word 0x14C20007\n\t.word 0x3C02801B\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x00000000\n\t.word 0x94460016\n\t.word 0x080684B2\n\t.word 0x3C02801B\n\t.L801A1234:\n\t.word 0x24473554\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x00002821\n\t.word 0x94480016\n\t.L801A1248:\n\t.word 0x00E51021\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082002E\n\t.word 0x3C02801B\n\t.word 0x8C433530\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x1448FFF3\n\t.word 0x24A50001\n\t.word 0x24020002\n\t.word 0x14C20004\n\t.word 0x3C02801B\n\t.word 0x94660014\n\t.word 0x080684B3\n\t.word 0x24473554\n\t.L801A1298:\n\t.word 0x94660016\n\t.word 0x080684B3\n\t.word 0x24473554\n\t.L801A12A4:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x00000000\n\t.word 0x9042001B\n\t.word 0x30863FFF\n\t.word 0x00C23021\n\t.L801A12C4:\n\t.word 0x3C02801B\n\t.L801A12C8:\n\t.word 0x24473554\n\t.L801A12CC:\n\t.word 0x00002821\n\t.word 0x00E51021\n\t.L801A12D4:\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082000C\n\t.word 0x3C02801B\n\t.word 0x8C433530\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x10460006\n\t.word 0x24A50001\n\t.word 0x080684B5\n\t.word 0x00E51021\n\t.L801A1310:\n\t.word 0x8C423530\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.L801A131C:\n\t.word 0x03E00008\n\t.word 0x00601021"); /* 0x148 */

__asm__(".globl func_801A1324\nfunc_801A1324:\n\t.word 0x24040002\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C423544\n\t.word 0x24653ED4\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.L801A1340:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10430015\n\t.word 0x00000000\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF9\n\t.word 0x00A41021\n\t.word 0x24040002\n\t.L801A1364:\n\t.word 0x00A41021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF8\n\t.word 0x3C02801B\n\t.word 0x2404007E\n\t.L801A138C:\n\t.word 0x8C423544\n\t.word 0x00000000\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.word 0xA4430000\n\t.L801A13A0:\n\t.word 0x00042100\n\t.word 0x3C02801B\n\t.word 0x244336D4\n\t.word 0x03E00008\n\t.word 0x00831021"); /* 0x90 */

__asm__(".globl func_801A13B4\nfunc_801A13B4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068477\n\t.word 0xAFB00010\n\t.word 0x00001821\n\t.word 0x94440012\n\t.word 0x3C02801B\n\t.word 0x24503ED4\n\t.word 0x02031021\n\t.L801A13D8:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10440006\n\t.word 0x00000000\n\t.word 0x24630002\n\t.word 0x28620080\n\t.word 0x1440FFF9\n\t.word 0x02031021\n\t.word 0x00001821\n\t.L801A13FC:\n\t.word 0x00031900\n\t.word 0x3C02801B\n\t.word 0x245036D4\n\t.word 0x00708021\n\t.word 0x86040012\n\t.word 0x00000000\n\t.word 0x14800002\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.L801A1420:\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A1440\nfunc_801A1440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x24454094\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L801A1488:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C15801B\n\t.word 0x8EB03528\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A150C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A1520:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1540:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1560:\n\t.word 0x8EA53528\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x08068563\n\t.word 0x3C02801B\n\t.L801A1574:\n\t.word 0x3C02801B\n\t.word 0x8C453528\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C02801B\n\t.L801A158C:\n\t.word 0x8C423528\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L801A1598:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

__asm__(".globl func_801A15C0\nfunc_801A15C0:\n\t.word 0x8CA20000\n\t.word 0x8CA30004\n\t.word 0xAC820000\n\t.word 0xAC830004\n\t.word 0x8CA20008\n\t.word 0x8CA3000C\n\t.word 0xAC820008\n\t.word 0xAC83000C\n\t.word 0x8CA20010\n\t.word 0x8CA30014\n\t.word 0xAC820010\n\t.word 0xAC830014\n\t.word 0x8CA20018\n\t.word 0x8CA3001C\n\t.word 0xAC820018\n\t.word 0x03E00008\n\t.word 0xAC83001C"); /* 0x44 */

extern s16 * D_801B3530;
s32 func_801A1604(s32 arg0) {
    s32 v = *(s32 *)((u8 *)D_801B3530 + 0x74);
    if (arg0 & 3) { arg0 += 4; arg0 &= ~3; }
    *(s32 *)((u8 *)D_801B3530 + 0x74) = v + arg0;
    return v;
}

void func_801A1638(void) {
    extern u8 * D_801B3528;
    s32 var_v1;

    var_v1 = (*(u32 *)((u8 *)((u8 *)D_801B3530) + 0x74)) - (*(u32 *)((u8 *)((u8 *)D_801B3528) + 0xF0));
    if (var_v1 & 3) {
        var_v1 = (var_v1 + 4) & ~3;
    }
    (*(u32 *)((u8 *)((u8 *)D_801B3530) + 0x74)) = var_v1;
}

__asm__(".globl func_801A1674\nfunc_801A1674:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x00803821\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00022FC0\n\t.word 0x14A00006\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x080685AF\n\t.word 0x00000000\n\t.L801A16A8:\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x00021027\n\t.word 0x20420001\n\t.L801A16BC:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl func_801A16CC\nfunc_801A16CC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x00803821\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x30 */

__asm__(".globl func_801A16FC\nfunc_801A16FC:\n\t.word 0x3C02801B\n\t.word 0x8C423530\n\t.word 0x00000000\n\t.word 0x8C4200AC\n\t.word 0x3C03801B\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x24632FC4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x8CA2000C\n\t.word 0x00042080\n\t.word 0x00A21021\n\t.word 0x00822821\n\t.word 0x8CA30004\n\t.word 0x03E00008\n\t.word 0x00621021"); /* 0x4C */

void func_801A1748(void) {
}

__asm__(".globl func_801A1750\nfunc_801A1750:\n\t.word 0x27BDFFC8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB1001C\n\t.word 0x00C08821\n\t.word 0x24040100\n\t.word 0xAFBF0034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0x0C010239\n\t.word 0xAFB30024\n\t.word 0x3C14801B\n\t.word 0x8E853528\n\t.word 0x02202021\n\t.word 0x0C0103F9\n\t.word 0x24A500B0\n\t.word 0x3C040100\n\t.word 0x34840140\n\t.word 0x86020000\n\t.word 0x8E863528\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xACC200C4\n\t.word 0x86020004\n\t.word 0x3C030080\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xACC200C8\n\t.word 0x86020002\n\t.word 0x34638080\n\t.word 0xACC200CC\n\t.word 0x8E420008\n\t.word 0x26530010\n\t.word 0xACC200E4\n\t.word 0xAE63001C\n\t.word 0x2403FFFF\n\t.word 0x3C02800E\n\t.word 0xAE640018\n\t.word 0xAE600028\n\t.word 0xAE630010\n\t.word 0x90423F78\n\t.word 0xA6600014\n\t.word 0xA6600016\n\t.word 0xA6600024\n\t.word 0xAE630020\n\t.word 0x24420001\n\t.word 0x30420001\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x02028021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8E020004\n\t.word 0x26450050\n\t.word 0xACA20004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xACA20008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xACA2000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xACA20010\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xACA20014\n\t.word 0x8E020018\n\t.word 0x3C030100\n\t.word 0xACA20018\n\t.word 0x8CC200D0\n\t.word 0x34630100\n\t.word 0xAE420050\n\t.word 0xACA30004\n\t.word 0x94C200D0\n\t.word 0x2656006C\n\t.word 0x2442FFE0\n\t.word 0xA6420058\n\t.word 0x94C200D2\n\t.word 0x02C02021\n\t.word 0xA642005A\n\t.word 0x24020001\n\t.word 0x0C0126DE\n\t.word 0xA0A20018\n\t.word 0x265500AC\n\t.word 0x02A02021\n\t.word 0x0C0126DE\n\t.word 0x02002821\n\t.word 0x8E440000\n\t.word 0x8E823528\n\t.word 0x24050400\n\t.word 0x0C01244F\n\t.word 0xAC4400E0\n\t.word 0x8E823528\n\t.word 0x00000000\n\t.word 0x8C4400E0\n\t.word 0x02A02821\n\t.word 0x0C013561\n\t.word 0x24840040\n\t.word 0x3C10800F\n\t.word 0x2610F764\n\t.word 0x26110014\n\t.word 0x02202021\n\t.word 0x0C02F108\n\t.word 0x26100004\n\t.word 0x8E853528\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x24A500B0\n\t.word 0x8E833528\n\t.word 0x02002021\n\t.word 0x8C6200E4\n\t.word 0x02602821\n\t.word 0xAFA20010\n\t.word 0x8C6600E0\n\t.word 0x0C02EC6D\n\t.word 0x24070006\n\t.word 0x8E833528\n\t.word 0x00000000\n\t.word 0x8C6400E0\n\t.word 0x02C02821\n\t.word 0xAC6200E4\n\t.word 0x0C013561\n\t.word 0x24840FC0\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x02C02821\n\t.word 0x8C440038\n\t.word 0x02A03021\n\t.word 0x0C013571\n\t.word 0x24840F00\n\t.word 0x8FBF0034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x25C */

void func_801A19AC(void) {
}

void func_801A19B4(void) {
}

__asm__(".globl func_801A19BC\nfunc_801A19BC:\n\t.word 0x3C02801B\n\t.word 0x8C423530\n\t.word 0x3C03801B\n\t.word 0x8C4200AC\n\t.word 0x24632FC4\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x00042080\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x3C02801B\n\t.word 0x8CA3000C\n\t.word 0x8C423528\n\t.word 0x00A31821\n\t.word 0x00832821\n\t.word 0xAC4300FC\n\t.word 0x8CA20004\n\t.word 0x03E00008\n\t.word 0x00431021"); /* 0x50 */

__asm__(".globl func_801A1A0C\nfunc_801A1A0C:\n\t.word 0x27BDFFE0\n\t.word 0x00802821\n\t.word 0x3C0302FF\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E243544\n\t.word 0x3463FFFF\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x00A03821\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xAC8200CC\n\t.word 0x30E28000\n\t.word 0x14400014\n\t.word 0x30E47F00\n\t.word 0x0C06866F\n\t.word 0x00E02021\n\t.word 0x3C03801B\n\t.word 0x00403821\n\t.word 0x8C653528\n\t.word 0x8E233544\n\t.word 0x8CA400FC\n\t.word 0x946200CA\n\t.word 0xAC6700D0\n\t.word 0xAC6700D4\n\t.word 0xAC6400E4\n\t.word 0x8CE70000\n\t.word 0x8CA400FC\n\t.word 0x30427FFF\n\t.word 0xA46200CA\n\t.word 0xA46200DC\n\t.word 0x00E42021\n\t.word 0x080686BE\n\t.word 0xAC6400D8\n\t.L801A1AA0:\n\t.word 0x00042202\n\t.word 0x0C06866F\n\t.word 0x30F000FF\n\t.word 0x3C03801B\n\t.word 0x00403821\n\t.word 0x001080C0\n\t.word 0x02078021\n\t.word 0x8C663528\n\t.word 0x8E243544\n\t.word 0x8CC300FC\n\t.word 0x948200CA\n\t.word 0x24058000\n\t.word 0xAC8700D0\n\t.word 0xAC8700D4\n\t.word 0xAC8300E4\n\t.word 0x8E070000\n\t.word 0x8CC300FC\n\t.word 0x00451025\n\t.word 0xA48200CA\n\t.word 0xA48200DC\n\t.word 0x00E31821\n\t.word 0xAC8300D8\n\t.L801A1AF8:\n\t.word 0x0C068462\n\t.word 0x24040005\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

extern u8 *D_801B3538;
extern u8 D_801B4194[];
u8 *func_801A1B18(void) {
    u8 *p = D_801B3538;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801B4194;
    t = t + (v & 0xF) * 8;
    return t;
}

extern s16 *D_801B3530;
extern void func_800BB024(s32,s32);
s32 func_801A1B44(s32 x, s32 y) {
    u8 *p=(u8*)D_801B3530; u8 v=p[0xD2];
    if (v<0xC) { p[0xD2]=v+1; func_800BB024(x,y); return 0; }
    return 1;
}

__asm__(".globl func_801A1B8C\nfunc_801A1B8C:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0x3C08801B\n\t.word 0x3C04801B\n\t.word 0x24844194\n\t.word 0x8D033538\n\t.word 0x30AA00FF\n\t.word 0xAFBF0010\n\t.word 0x90670043\n\t.word 0x30A51F00\n\t.word 0x24E20001\n\t.word 0x30E7000F\n\t.word 0x000738C0\n\t.word 0xA0620043\n\t.word 0x8D023538\n\t.word 0x00E42021\n\t.word 0x8443001C\n\t.word 0x24020001\n\t.word 0xA4860004\n\t.word 0xA4820006\n\t.word 0x3062003F\n\t.word 0x00021100\n\t.word 0x30637FC0\n\t.word 0x00031983\n\t.word 0x004A1021\n\t.word 0x00055203\n\t.word 0x006A1821\n\t.word 0x01202821\n\t.word 0xA4820000\n\t.word 0x0C02EC09\n\t.word 0xA4830002\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

extern void func_801A1B8C(s32, s32, s32);

void func_801A1C18(s32 arg0, s32 arg1) {
    func_801A1B8C(arg0, arg1, 0x100);
}

__asm__(".globl func_801A1C38\nfunc_801A1C38:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C473530\n\t.word 0x8C663528\n\t.word 0x8CE200A4\n\t.word 0x3C03801B\n\t.word 0x00441021\n\t.word 0x90420000\n\t.word 0x24632FC4\n\t.word 0x3045007F\n\t.word 0x30420080\n\t.word 0xACC200F8\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C450014\n\t.word 0x3C0300FF\n\t.word 0x00452821\n\t.word 0x00041080\n\t.word 0x00A21021\n\t.word 0x8C480000\n\t.word 0x3463FFFF\n\t.word 0x01031824\n\t.word 0x00651821\n\t.word 0xACC300FC\n\t.word 0x8CE20098\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xACC400F0\n\t.word 0x94820000\n\t.word 0x94830002\n\t.word 0x30420FC0\n\t.word 0x00024182\n\t.word 0x30630100\n\t.word 0x00031C00\n\t.word 0x00031D03\n\t.word 0x3C02801B\n\t.word 0x00031C00\n\t.word 0x8C423544\n\t.word 0x00032C03\n\t.word 0x94420092\n\t.word 0x8CC300F8\n\t.word 0x30420060\n\t.word 0x00481025\n\t.word 0x00451025\n\t.word 0x00431025\n\t.word 0x03E00008\n\t.word 0xACC200F4"); /* 0xC4 */

__asm__(".globl func_801A1CFC\nfunc_801A1CFC:\n\t.word 0x3C02801B\n\t.word 0x8C463530\n\t.word 0x00000000\n\t.word 0x8CC200A8\n\t.word 0x3C03801B\n\t.word 0x00441021\n\t.word 0x90470000\n\t.word 0x24632FC4\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0x00431821\n\t.word 0x00041080\n\t.word 0x00621021\n\t.word 0x8C470000\n\t.word 0x3C02801B\n\t.word 0x8C453528\n\t.word 0x00E31821\n\t.word 0xACA300FC\n\t.word 0x8CC2009C\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x03E00008\n\t.word 0xACA400F0"); /* 0x6C */

__asm__(".globl func_801A1D68\nfunc_801A1D68:\n\t.word 0x3C02801B\n\t.word 0x8C423530\n\t.word 0x3C07801B\n\t.word 0x8C4300A4\n\t.word 0x8C420098\n\t.word 0x00641821\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x3C02801B\n\t.word 0x8C483528\n\t.word 0x80660000\n\t.word 0x94850000\n\t.word 0x8CE33544\n\t.word 0x94820002\n\t.word 0x30C60080\n\t.word 0x30A50FC0\n\t.word 0x00052982\n\t.word 0x30420100\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x00021400\n\t.word 0x94630092\n\t.word 0x00021403\n\t.word 0xAD0000F8\n\t.word 0x30630060\n\t.word 0x00661825\n\t.word 0x00651825\n\t.word 0x00621825\n\t.word 0x03E00008\n\t.word 0xAD0300FC"); /* 0x78 */

extern s16 * D_801B3530;
s32 func_801A1DE0(s32 arg0) {
    u16 *p = *(u16 **)((u8 *)D_801B3530 + 0x9C);
    u16 a = p[arg0 * 4];
    u16 b = p[arg0 * 4 + 1];
    return ((a & 0x3F0) >> 4) | ((b & 0x1FF) << 6);
}

__asm__(".globl func_801A1E18\nfunc_801A1E18:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C06870E\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C463528\n\t.word 0x00000000\n\t.word 0x8CC500F0\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0x30440038\n\t.word 0x94A20002\n\t.word 0x000421C0\n\t.word 0x304300F8\n\t.word 0x00031B00\n\t.word 0x00832025\n\t.word 0x8CC200F8\n\t.word 0x84A30004\n\t.word 0x30420080\n\t.word 0x10400003\n\t.word 0x00031027\n\t.word 0x00031840\n\t.word 0x00031027\n\t.L801A1E78:\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x000218C3\n\t.word 0x84A20006\n\t.word 0x00832025\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x00021880\n\t.word 0x00832025\n\t.word 0x3C02E200\n\t.word 0x00821025\n\t.word 0x8FBF0010\n\t.word 0xACC200F8\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

__asm__(".globl func_801A1EB8\nfunc_801A1EB8:\n\t.word 0x3C02801B\n\t.word 0x8C433528\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L801A1EDC:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L801A1EF8:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L801A1F08:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L801A1F18:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L801A1F20:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687D4\n\t.word 0x2404001F\n\t.L801A1F44:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L801A1F50:\n\t.word 0x306203E0\n\t.L801A1F54:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x080687DE\n\t.word 0x240503E0\n\t.L801A1F6C:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L801A1F78:\n\t.word 0x30627C00\n\t.L801A1F7C:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x080687E8\n\t.word 0x24067C00\n\t.L801A1F94:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L801A1FA0:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L801A1FC4:\n\t.word 0x3C02801B\n\t.word 0x8C433528\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C068706\n\t.word 0x00000000\n\t.word 0x08068802\n\t.word 0x00000000\n\t.L801A1FF8:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C0686E3\n\t.word 0x00000000\n\t.L801A2008:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

__asm__(".globl func_801A2018\nfunc_801A2018:\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A2058:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806881F\n\t.word 0x240300FF\n\t.L801A2070:\n\t.word 0x1C600003\n\t.word 0x3C02801B\n\t.word 0x00001821\n\t.L801A207C:\n\t.word 0x3C02801B\n\t.L801A2080:\n\t.word 0x8C423528\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A20A8:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068832\n\t.word 0x240500FF\n\t.L801A20BC:\n\t.word 0x1CA00003\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L801A20C8:\n\t.word 0x3C02801B\n\t.L801A20CC:\n\t.word 0x8C423528\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A20F4:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068845\n\t.word 0x240400FF\n\t.L801A2108:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A2114:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801B\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C423528\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x120 */

__asm__(".globl func_801A2138\nfunc_801A2138:\n\t.word 0x3C04801B\n\t.word 0x8C833528\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C833528\n\t.L801A2160:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L801A2178:\n\t.word 0x8C823528\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A21B4:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068876\n\t.word 0x240300FF\n\t.L801A21CC:\n\t.word 0x1C600003\n\t.word 0x3C02801B\n\t.word 0x00001821\n\t.L801A21D8:\n\t.word 0x3C02801B\n\t.L801A21DC:\n\t.word 0x8C423528\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A2204:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068889\n\t.word 0x240500FF\n\t.L801A2218:\n\t.word 0x1CA00003\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L801A2224:\n\t.word 0x3C02801B\n\t.L801A2228:\n\t.word 0x8C423528\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A2250:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806889C\n\t.word 0x240400FF\n\t.L801A2264:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A2270:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801B\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C423528\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */

__asm__(".globl func_801A2294\nfunc_801A2294:\n\t.word 0x00803021\n\t.word 0x00052900\n\t.word 0x48854000\n\t.word 0x00C00821\n\t.word 0x00C01021\n\t.word 0x00C01821\n\t.word 0x00C02021\n\t.word 0x302100FF\n\t.word 0x00021202\n\t.word 0x304200FF\n\t.word 0x00031C02\n\t.word 0x306300FF\n\t.word 0x48814800\n\t.word 0x48825000\n\t.word 0x48835800\n\t.word 0x00042602\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x00042600\n\t.word 0x48014800\n\t.word 0x48025000\n\t.word 0x48035800\n\t.word 0x302100FF\n\t.word 0x304200FF\n\t.word 0x00021200\n\t.word 0x306300FF\n\t.word 0x00031C00\n\t.word 0x00203021\n\t.word 0x00C23025\n\t.word 0x00C33025\n\t.word 0x00C43025\n\t.word 0x03E00008\n\t.word 0x00C01021"); /* 0x84 */

__asm__(".globl func_801A2318\nfunc_801A2318:\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x00000000\n\t.word 0x28C20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080688D3\n\t.word 0x240600FF\n\t.L801A2340:\n\t.word 0x04C10003\n\t.word 0x3C02801B\n\t.word 0x00003021\n\t.L801A234C:\n\t.word 0x3C02801B\n\t.L801A2350:\n\t.word 0x8C423528\n\t.word 0x00000000\n\t.word 0x8C4500F4\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080688E0\n\t.word 0x240500FF\n\t.L801A2374:\n\t.word 0x04A10003\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L801A2380:\n\t.word 0x3C02801B\n\t.L801A2384:\n\t.word 0x8C423528\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080688ED\n\t.word 0x240300FF\n\t.L801A23A8:\n\t.word 0x04610003\n\t.word 0x3C02801B\n\t.word 0x00001821\n\t.L801A23B4:\n\t.word 0x3C02801B\n\t.L801A23B8:\n\t.word 0x8C443528\n\t.word 0x00051200\n\t.word 0x00C21025\n\t.word 0xAC8300F8\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0xAC8600F0\n\t.word 0xAC8500F4\n\t.word 0x03E00008\n\t.word 0xAC8200FC"); /* 0xC8 */

void func_801A23E0(void) {
}

__asm__(".globl func_801A23E8\nfunc_801A23E8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00E58823\n\t.word 0x02310018\n\t.word 0x00001012\n\t.word 0xAFB00010\n\t.word 0x00C48023\n\t.word 0x02100018\n\t.word 0xAFBF0018\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00432021\n\t.word 0x3C03801B\n\t.word 0x02002021\n\t.word 0x8C633528\n\t.word 0x02202821\n\t.word 0x0C0107A1\n\t.word 0xAC6200FC\n\t.word 0x30420FFF\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A244C\nfunc_801A244C:\n\t.word 0x3C02801B\n\t.word 0x8C483528\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x8C820004\n\t.word 0xAD0000C0\n\t.word 0x8C430000\n\t.word 0x28A200F0\n\t.word 0x14400005\n\t.word 0x24640010\n\t.word 0x00651021\n\t.word 0x9045FF14\n\t.word 0x00000000\n\t.word 0x30A5007F\n\t.L801A2488:\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00021100\n\t.word 0x00822821\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x0460000B\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0x08068935\n\t.word 0xA50200C4\n\t.L801A24D0:\n\t.word 0xA50000C4\n\t.L801A24D4:\n\t.word 0x00E02021\n\t.word 0x3C10801B\n\t.word 0x8E063528\n\t.word 0x24A50010\n\t.word 0x0C00FF09\n\t.word 0x24C600D0\n\t.word 0x8E043528\n\t.word 0x0C0101A9\n\t.word 0x248400D0\n\t.word 0x8E043528\n\t.word 0x0C0101CD\n\t.word 0x248400D0\n\t.word 0x8E063528\n\t.word 0x00000000\n\t.word 0x24C400C0\n\t.word 0x24C500F0\n\t.word 0x0C01039D\n\t.word 0x24C600FC\n\t.word 0x8E023528\n\t.word 0x00000000\n\t.word 0x244200D0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF0 */

__asm__(".globl func_801A253C\nfunc_801A253C:\n\t.word 0x27BDFFD0\n\t.word 0x3C02801B\n\t.word 0xAFB50024\n\t.word 0x8C553528\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84A20000\n\t.word 0x86830000\n\t.word 0x26B000D0\n\t.word 0x00431023\n\t.word 0x26B30100\n\t.word 0xAE020030\n\t.word 0x84A20002\n\t.word 0x86830002\n\t.word 0x02602021\n\t.word 0x00431023\n\t.word 0xAE020034\n\t.word 0x84A20004\n\t.word 0x86830004\n\t.word 0x02602821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAE020038\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x26B100E0\n\t.word 0x8E020030\n\t.word 0x02202021\n\t.word 0xAEC00014\n\t.word 0x00021023\n\t.word 0xAEC20018\n\t.word 0x8E020038\n\t.word 0x02202821\n\t.word 0x0C00FD75\n\t.word 0xAEC20010\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x26B100F0\n\t.word 0x0C010306\n\t.word 0x02203021\n\t.word 0x02202021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96020010\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96020014\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96020020\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96020030\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96020034\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96020038\n\t.word 0x00000000\n\t.word 0xA6420010\n\t.word 0x86820000\n\t.word 0x02402021\n\t.word 0x00021023\n\t.word 0xAEA200D0\n\t.word 0x86820002\n\t.word 0x02002821\n\t.word 0x00021023\n\t.word 0xACA20004\n\t.word 0x86820004\n\t.word 0x24860014\n\t.word 0x00021023\n\t.word 0x0C00FF61\n\t.word 0xACA20008\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801A26D0\nfunc_801A26D0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x3C02801B\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C870000\n\t.word 0x8C880004\n\t.word 0x8C423528\n\t.word 0x8C860008\n\t.word 0x080689D0\n\t.word 0x245100D0\n\t.L801A2708:\n\t.word 0x000717C2\n\t.L801A270C:\n\t.word 0x00E21021\n\t.word 0x00021043\n\t.word 0x00623821\n\t.word 0x31030001\n\t.word 0x000817C2\n\t.word 0x01021021\n\t.word 0x00021043\n\t.word 0x00624021\n\t.word 0x30C30001\n\t.word 0x000617C2\n\t.word 0x00C21021\n\t.word 0x00021043\n\t.word 0x00623021\n\t.L801A2740:\n\t.word 0x04E10002\n\t.word 0x00E01021\n\t.word 0x00021023\n\t.L801A274C:\n\t.word 0x28422711\n\t.word 0x1040FFED\n\t.word 0x30E30001\n\t.word 0x05010002\n\t.word 0x01001021\n\t.word 0x00021023\n\t.L801A2764:\n\t.word 0x28422711\n\t.word 0x1040FFE8\n\t.word 0x000717C2\n\t.word 0x04C10002\n\t.word 0x00C01021\n\t.word 0x00021023\n\t.L801A277C:\n\t.word 0x28422711\n\t.word 0x1040FFE2\n\t.word 0x000717C2\n\t.word 0x26300020\n\t.word 0x02002021\n\t.word 0x02002821\n\t.word 0xAE270020\n\t.word 0xAE280024\n\t.word 0x0C00FD75\n\t.word 0xAE260028\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x02202021\n\t.word 0x8E230028\n\t.word 0x8E220020\n\t.word 0x02202821\n\t.word 0xAE200004\n\t.word 0x00021023\n\t.word 0xAE230000\n\t.word 0x0C00FD75\n\t.word 0xAE220008\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x26300010\n\t.word 0x0C010306\n\t.word 0x02003021\n\t.word 0x02002021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96230028\n\t.word 0x02601021\n\t.word 0xA6430010\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

__asm__(".globl func_801A287C\nfunc_801A287C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x00A02021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFBF001C\n\t.word 0x84820000\n\t.word 0x86030000\n\t.word 0x8E263528\n\t.word 0x00431023\n\t.word 0xACC200F0\n\t.word 0x84820002\n\t.word 0x86030002\n\t.word 0x02402821\n\t.word 0x00431023\n\t.word 0xACC200F4\n\t.word 0x84820004\n\t.word 0x86030004\n\t.word 0x24C400F0\n\t.word 0x00431023\n\t.word 0x0C0689B4\n\t.word 0xACC200F8\n\t.word 0x02402021\n\t.word 0x86030000\n\t.word 0x8E263528\n\t.word 0x00031823\n\t.word 0xACC300F0\n\t.word 0x86030002\n\t.word 0x24C500F0\n\t.word 0x00031823\n\t.word 0xACC300F4\n\t.word 0x86030004\n\t.word 0x00408021\n\t.word 0x00031823\n\t.word 0xACC300F8\n\t.word 0x0C00FF61\n\t.word 0x24860014\n\t.word 0x02001021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_801A293C\nfunc_801A293C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0x86220000\n\t.word 0x86030000\n\t.word 0x8E443528\n\t.word 0x00431023\n\t.word 0xAC8200F0\n\t.word 0x86220002\n\t.word 0x86030002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAC8200F4\n\t.word 0x86220004\n\t.word 0x86030004\n\t.word 0x00C09821\n\t.word 0x00431023\n\t.word 0xAC8200F8\n\t.word 0x86040000\n\t.word 0x86050004\n\t.word 0x86260000\n\t.word 0x86270004\n\t.word 0x0C0688FA\n\t.word 0x00000000\n\t.word 0x24420400\n\t.word 0x30430FFF\n\t.word 0x28620800\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8E433528\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC6200F4\n\t.L801A29E4:\n\t.word 0x8E423528\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x00000000\n\t.word 0x00031827\n\t.word 0x24630001\n\t.word 0xAC4300F8\n\t.word 0x86040002\n\t.word 0x86050004\n\t.word 0x86260002\n\t.word 0x86270004\n\t.word 0x0C0688FA\n\t.word 0x00008021\n\t.word 0x00401821\n\t.word 0x28620401\n\t.word 0x14400005\n\t.word 0x3C02801B\n\t.word 0x28620C00\n\t.word 0x10400002\n\t.word 0x3C02801B\n\t.word 0x2410FFFF\n\t.L801A2A38:\n\t.word 0x8C443528\n\t.word 0x02602821\n\t.word 0x0C0689B4\n\t.word 0x248400F0\n\t.word 0x02001021\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x130 */

__asm__(".globl func_801A2A6C\nfunc_801A2A6C:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x92044412\n\t.word 0x24424414\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC09\n\t.word 0xA4820006\n\t.word 0x92024412\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2024412\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A2AE8\nfunc_801A2AE8:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x92044412\n\t.word 0x24424414\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC37\n\t.word 0xA4820006\n\t.word 0x92024412\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2024412\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A2B64\nfunc_801A2B64:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x24424414\n\t.word 0x92044412\n\t.word 0x00052C00\n\t.word 0xAFBF0014\n\t.word 0x94E30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94E20002\n\t.word 0x00063400\n\t.word 0xA4820002\n\t.word 0x94E20004\n\t.word 0x00052C03\n\t.word 0xA4820004\n\t.word 0x94E20006\n\t.word 0x00063403\n\t.word 0x0C02EC50\n\t.word 0xA4820006\n\t.word 0x92024412\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2024412\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_801A2BE8(void) {
}

__asm__(".globl func_801A2BF0\nfunc_801A2BF0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E023544\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E023544\n\t.word 0x00000000\n\t.word 0x24420094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801A2C9C\nfunc_801A2C9C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E023544\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E063544\n\t.word 0x00000000\n\t.word 0x24C30094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C04801B\n\t.word 0x84C3008C\n\t.word 0x8C853528\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_801A2E08\nfunc_801A2E08:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E023544\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E033544\n\t.word 0x00000000\n\t.word 0x24630094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C03801B\n\t.word 0x8C653528\n\t.word 0x00000000\n\t.word 0x8CA300F0\n\t.word 0x8CA400F4\n\t.word 0x8CA600F8\n\t.word 0xACA300D4\n\t.word 0xACA400D8\n\t.word 0xACA600DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300D0\n\t.word 0x8C430004\n\t.word 0x24A400D0\n\t.word 0xAC830004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAC830008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAC83000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAC830010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAC830014\n\t.word 0x8C430018\n\t.word 0x00000000\n\t.word 0xAC830018\n\t.word 0x8C42001C\n\t.word 0x24A500F0\n\t.word 0x0C010159\n\t.word 0xAC82001C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x134 */

__asm__(".globl func_801A2F3C\nfunc_801A2F3C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E023544\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C07801B\n\t.word 0x24E73654\n\t.word 0xC8E00000\n\t.word 0xC8E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E063544\n\t.word 0x3C04801B\n\t.word 0x84C3008C\n\t.word 0x8C853528\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_801A30A8\nfunc_801A30A8:\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00A09021\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C11801B\n\t.word 0x8E263528\n\t.word 0x02602021\n\t.word 0x24C500F4\n\t.word 0x0C01039D\n\t.word 0x24C600D4\n\t.word 0x8E233528\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xAC6200E0\n\t.word 0x8E020004\n\t.word 0x246400E0\n\t.word 0xAC820004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x8E020010\n\t.word 0x246500D4\n\t.word 0xAC820010\n\t.word 0xAC7200DC\n\t.word 0xAC7200D8\n\t.word 0x0C010159\n\t.word 0xAC7200D4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

__asm__(".globl func_801A3174\nfunc_801A3174:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0x00A02021\n\t.word 0x00E02821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0x0C068510\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x3C11801B\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E263528\n\t.word 0x02602021\n\t.word 0x24C500F4\n\t.word 0x0C01039D\n\t.word 0x24C600C0\n\t.word 0x8E253528\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x24A500E0\n\t.word 0x8E223528\n\t.word 0x00000000\n\t.word 0x244400E0\n\t.word 0x244500C0\n\t.word 0xAC5200C8\n\t.word 0xAC5200C4\n\t.word 0x0C010159\n\t.word 0xAC5200C0\n\t.word 0x8E243528\n\t.word 0x0C0101A9\n\t.word 0x248400E0\n\t.word 0x8E243528\n\t.word 0x0C0101CD\n\t.word 0x248400E0\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_801A3248\nfunc_801A3248:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068477\n\t.word 0xAFB00010\n\t.word 0x3C03801B\n\t.word 0x8C633544\n\t.word 0x00000000\n\t.word 0x9464009C\n\t.word 0x0C0684ED\n\t.word 0x00408021\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26100094\n\t.word 0xCA000000\n\t.word 0xCA010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801A32F4\nfunc_801A32F4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8E063544\n\t.word 0x8C443528\n\t.word 0x8C633530\n\t.word 0xAFBF0014\n\t.word 0x8CC500D8\n\t.word 0x3C07801B\n\t.word 0xACE5354C\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC82006C\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC820064\n\t.word 0x94C4009C\n\t.word 0x24A50004\n\t.word 0x0C0684ED\n\t.word 0xACE5354C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E023544\n\t.word 0x00000000\n\t.word 0x24420094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

__asm__(".globl func_801A33D8\nfunc_801A33D8:\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x48800000\n\t.word 0x48800800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A3470\nfunc_801A3470:\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L801A3484:\n\t.word 0x3C06801B\n\t.word 0x8CC4352C\n\t.word 0x3C02801B\n\t.word 0x90830044\n\t.word 0x24423554\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C02801B\n\t.L801A34C4:\n\t.word 0x3102007F\n\t.word 0x3C05801B\n\t.word 0xA0820042\n\t.word 0x3C02801B\n\t.word 0x8CC3352C\n\t.word 0x8C443530\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA43544\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L801A3544:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA43544\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L801A3590:\n\t.word 0x8CA23544\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801B\n\t.word 0x2463F6F4\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.L801A3638:\n\t.word 0x8C43352C\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08068D21\n\t.word 0xA0620044\n\t.L801A3654:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A3664(void) {
    s16 *p = *(s16 **)0x801B3544;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A368C(void) {
    s16 *p = *(s16 **)0x801B3544;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

__asm__(".globl func_801A36B4\nfunc_801A36B4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E023544\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E043544\n\t.word 0x94430094\n\t.word 0x00000000\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0xA4830096\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A3718\nfunc_801A3718:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E023544\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E043544\n\t.word 0x94430094\n\t.word 0x8485005E\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0x84850062\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0xA4830096\n\t.word 0x84830066\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A3794\nfunc_801A3794:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E023544\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C03801B\n\t.word 0x8E023544\n\t.word 0x8C633528\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L801A37EC:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C10801B\n\t.word 0x8E043544\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801B\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x2463F6F4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x8E033544\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L801A38AC:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

__asm__(".globl func_801A38DC\nfunc_801A38DC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E023544\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x844400B0\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E033544\n\t.word 0x00000000\n\t.word 0x84720066\n\t.word 0x00408821\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x8E053544\n\t.word 0x00000000\n\t.word 0x8CA3005C\n\t.word 0x00023103\n\t.word 0x00031A03\n\t.word 0x00C30018\n\t.word 0x02402021\n\t.word 0x96220098\n\t.word 0x00003012\n\t.word 0x00061C03\n\t.word 0x00431021\n\t.word 0x0C00FB59\n\t.word 0xA4A20098\n\t.word 0x8E043544\n\t.word 0x00000000\n\t.word 0x8C83005C\n\t.word 0x00023103\n\t.word 0x00031A03\n\t.word 0x00C30018\n\t.word 0x96220094\n\t.word 0x00003012\n\t.word 0x00061C03\n\t.word 0x00431021\n\t.word 0x84830062\n\t.word 0xA4820094\n\t.word 0x96220096\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820096\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

void func_801A39AC(void) {
}

void func_801A39B4(void) {
}

__asm__(".globl func_801A39BC\nfunc_801A39BC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E223544\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C5000A0\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x86040002\n\t.word 0x0C068477\n\t.word 0x00408021\n\t.word 0x00403021\n\t.word 0x84C40094\n\t.word 0x8E253544\n\t.word 0x86020094\n\t.word 0x84A30052\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020094\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L801A3A24:\n\t.word 0x00042203\n\t.word 0x84A3005E\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20094\n\t.word 0x84C40096\n\t.word 0x86020096\n\t.word 0x84A30056\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020096\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L801A3A60:\n\t.word 0x00042203\n\t.word 0x84A30062\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20096\n\t.word 0x84C40098\n\t.word 0x86020098\n\t.word 0x84A3005A\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020098\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L801A3A9C:\n\t.word 0x00042203\n\t.word 0x84A30066\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20098\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

void func_801A3AC8(void) {
}

__asm__(".globl func_801A3AD0\nfunc_801A3AD0:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C443544\n\t.word 0x8C633538\n\t.word 0x9082001B\n\t.word 0x8485005E\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x8C8300A0\n\t.word 0x8C420064\n\t.word 0x84660000\n\t.word 0x8C430000\n\t.word 0x30C21000\n\t.word 0x84670002\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x84620008\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A3B30:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08068ED1\n\t.word 0xA4820094\n\t.L801A3B40:\n\t.word 0xA4850094\n\t.L801A3B44:\n\t.word 0x84850062\n\t.word 0x30C20800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000A\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A3B70:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08068EE1\n\t.word 0xA4820096\n\t.L801A3B80:\n\t.word 0xA4850096\n\t.L801A3B84:\n\t.word 0x84850066\n\t.word 0x30C20400\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A3BB0:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08068EF1\n\t.word 0xA4820098\n\t.L801A3BC0:\n\t.word 0xA4850098\n\t.L801A3BC4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

void func_801A3BCC(void) {
    s16 *p = *(s16 **)0x801B3544;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A3BF4(void) {
}

void func_801A3BFC(void) {
}

void func_801A3C04(void) {
}

void func_801A3C0C(void) {
}

__asm__(".globl func_801A3C14\nfunc_801A3C14:\n\t.word 0x27BDFFB0\n\t.word 0xAFB1002C\n\t.word 0x3C11801B\n\t.word 0x8E223544\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB00028\n\t.word 0x8C4200BC\n\t.word 0x00000000\n\t.word 0x1440001C\n\t.word 0x00000000\n\t.word 0x0C068581\n\t.word 0x240400A0\n\t.word 0x8E243544\n\t.word 0x00000000\n\t.word 0x8C9400B8\n\t.word 0x0040A821\n\t.word 0xAC9500BC\n\t.word 0x96830006\n\t.word 0x24020020\n\t.word 0xA6A20006\n\t.word 0xA6A30004\n\t.word 0x96820000\n\t.word 0x86920004\n\t.word 0x96830002\n\t.word 0x30420FC0\n\t.word 0x00028182\n\t.word 0x30630100\n\t.word 0x00031C00\n\t.word 0x00031D03\n\t.word 0x00031C00\n\t.word 0x94820092\n\t.word 0x00039C03\n\t.word 0x30420060\n\t.word 0x00501025\n\t.word 0x00531025\n\t.word 0x00521025\n\t.word 0xA4820092\n\t.L801A3CC4:\n\t.word 0x8E223544\n\t.word 0x00000000\n\t.word 0x8C5500BC\n\t.word 0x00000000\n\t.word 0x86A40004\n\t.word 0x0C068477\n\t.word 0x0000B821\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x0040B021\n\t.word 0x26AB0060\n\t.word 0x8C633530\n\t.word 0x8C843528\n\t.word 0x8E263544\n\t.word 0x8C630074\n\t.word 0x3C0702FF\n\t.word 0xAC830080\n\t.word 0x84C30090\n\t.word 0x34E7FFFF\n\t.word 0xAC830060\n\t.word 0x86C20098\n\t.word 0x02E05021\n\t.word 0xAC820064\n\t.word 0x84C2008C\n\t.word 0x8C940080\n\t.word 0x00021200\n\t.word 0xAC820068\n\t.word 0x84C2008E\n\t.word 0x00602821\n\t.word 0x00021100\n\t.word 0xAC82006C\n\t.word 0x86C2008C\n\t.word 0x8C830064\n\t.word 0x00021200\n\t.word 0xAC820070\n\t.word 0x86C2008E\n\t.word 0x01404821\n\t.word 0xAC820074\n\t.word 0x86C20090\n\t.word 0x00A30018\n\t.word 0xAC820078\n\t.word 0x84C20092\n\t.word 0x26880580\n\t.word 0xAC820084\n\t.word 0x84C2009A\n\t.word 0x00059200\n\t.word 0xAC820088\n\t.word 0x8CC200CC\n\t.word 0x3C033C00\n\t.word 0x00471024\n\t.word 0x00431025\n\t.word 0xAC82008C\n\t.word 0x00009812\n\t.L801A3D98:\n\t.word 0x05210002\n\t.word 0x01201021\n\t.word 0x2522001F\n\t.L801A3DA4:\n\t.word 0x00028143\n\t.word 0x06010002\n\t.word 0x02001021\n\t.word 0x260200FF\n\t.L801A3DB4:\n\t.word 0x01401821\n\t.word 0x00021203\n\t.word 0xA5620000\n\t.word 0x05410002\n\t.word 0xAE900000\n\t.word 0x2543001F\n\t.L801A3DCC:\n\t.word 0x00031143\n\t.word 0xAD02FF80\n\t.word 0xAD00FB00\n\t.word 0xAD000000\n\t.word 0x25080004\n\t.word 0x26940004\n\t.word 0x256B0002\n\t.word 0x01525021\n\t.word 0x26F70001\n\t.word 0x2AE20020\n\t.word 0x1440FFE8\n\t.word 0x01334821\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x24130100\n\t.word 0x8C540080\n\t.word 0x0000B821\n\t.word 0x26910680\n\t.L801A3E14:\n\t.word 0x8E900000\n\t.word 0x0C00FB8D\n\t.word 0x02602021\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x00006012\n\t.word 0x000C1403\n\t.word 0x0C00FB59\n\t.word 0xAE22FA80\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x8E30FE80\n\t.word 0x00006812\n\t.word 0x000D1403\n\t.word 0x0C00FB8D\n\t.word 0xAE22FB00\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x00006012\n\t.word 0x000C1403\n\t.word 0x0C00FB59\n\t.word 0xAE22FF80\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x26940004\n\t.word 0x26F70001\n\t.word 0x00006812\n\t.word 0x000D1403\n\t.word 0xAE220000\n\t.word 0x2AE20020\n\t.word 0x1440FFDE\n\t.word 0x26310004\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x24130200\n\t.word 0x8C540080\n\t.word 0x0000B821\n\t.word 0x26910780\n\t.L801A3EB8:\n\t.word 0x8E900000\n\t.word 0x0C00FB8D\n\t.word 0x02602021\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x00006012\n\t.word 0x000C1403\n\t.word 0x0C00FB59\n\t.word 0xAE22FA80\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x8E30FD80\n\t.word 0x00006812\n\t.word 0x000D1403\n\t.word 0x0C00FB8D\n\t.word 0xAE22FB00\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x00006012\n\t.word 0x000C1403\n\t.word 0x0C00FB59\n\t.word 0xAE22FF80\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x26940004\n\t.word 0x26F70001\n\t.word 0x00006812\n\t.word 0x000D1403\n\t.word 0xAE220000\n\t.word 0x2AE20020\n\t.word 0x1440FFDE\n\t.word 0x26310004\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x24130300\n\t.word 0x8C540080\n\t.word 0x0000B821\n\t.word 0x26910880\n\t.L801A3F5C:\n\t.word 0x8E900000\n\t.word 0x0C00FB8D\n\t.word 0x02602021\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x00006012\n\t.word 0x000C1403\n\t.word 0x0C00FB59\n\t.word 0xAE22FA80\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x8E30FC80\n\t.word 0x00006812\n\t.word 0x000D1403\n\t.word 0x0C00FB8D\n\t.word 0xAE22FB00\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x00006012\n\t.word 0x000C1403\n\t.word 0x0C00FB59\n\t.word 0xAE22FF80\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x26940004\n\t.word 0x26F70001\n\t.word 0x00006812\n\t.word 0x000D1403\n\t.word 0xAE220000\n\t.word 0x2AE20020\n\t.word 0x1440FFDE\n\t.word 0x26310004\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x00000000\n\t.word 0x8C540080\n\t.word 0x0000B821\n\t.word 0x26830900\n\t.L801A4000:\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00028203\n\t.word 0x244200FF\n\t.word 0x00028203\n\t.L801A4018:\n\t.word 0xAE900000\n\t.word 0x8C62FC00\n\t.word 0xAC70FB80\n\t.word 0x04410002\n\t.word 0xAC60FB00\n\t.word 0x244200FF\n\t.L801A4030:\n\t.word 0x00028203\n\t.word 0xAC70FC00\n\t.word 0xAC700080\n\t.word 0xAC600000\n\t.word 0x24630004\n\t.word 0x26F70001\n\t.word 0x2AE20020\n\t.word 0x1440FFEC\n\t.word 0x26940004\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x00000000\n\t.word 0x8C530068\n\t.word 0x8C52006C\n\t.word 0x8C4C0070\n\t.word 0x26AB0020\n\t.word 0xAFAC0010\n\t.word 0x8C4D0074\n\t.word 0x00008821\n\t.word 0xAFAD0014\n\t.word 0x8C430080\n\t.word 0x8C570078\n\t.word 0x24740A00\n\t.L801A408C:\n\t.word 0x8FAC0010\n\t.word 0x00138103\n\t.word 0xAFAB0024\n\t.word 0x0C00FB59\n\t.word 0x000C2103\n\t.word 0x02020018\n\t.word 0x02729821\n\t.word 0x26310001\n\t.word 0x8FAC0014\n\t.word 0x8FAD0010\n\t.word 0x8FAB0024\n\t.word 0x01976021\n\t.word 0x01AC6821\n\t.word 0xAFAC0014\n\t.word 0xAFAD0010\n\t.word 0x00008012\n\t.word 0x00101503\n\t.word 0xA5620000\n\t.word 0x256B0002\n\t.word 0xAE820000\n\t.word 0x2A220020\n\t.word 0x1440FFEA\n\t.word 0x26940004\n\t.word 0x0C068AFC\n\t.word 0x24170001\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x86CC0094\n\t.word 0x8C423528\n\t.word 0x8C633530\n\t.word 0xAFAC0010\n\t.word 0x86D60096\n\t.word 0x244400D0\n\t.word 0xAFB60014\n\t.word 0x8C69007C\n\t.word 0x8C540080\n\t.word 0x244600FC\n\t.word 0xA44000D0\n\t.word 0x96830000\n\t.word 0x00C03821\n\t.word 0xA44300D4\n\t.word 0x96830A00\n\t.word 0x25250008\n\t.word 0xA44300D2\n\t.word 0x0C010379\n\t.word 0xAFA9001C\n\t.word 0x26880B00\n\t.word 0x92830500\n\t.word 0x8FAD0010\n\t.word 0x8FA9001C\n\t.word 0x006D1821\n\t.word 0xA123000C\n\t.word 0x92830580\n\t.word 0x8FAC0014\n\t.word 0x25080002\n\t.word 0x006C1821\n\t.word 0xA123000D\n\t.word 0x25290034\n\t.word 0xA6820B00\n\t.word 0x26940004\n\t.word 0x26910580\n\t.word 0x2530FFE5\n\t.L801A4184:\n\t.word 0x25250008\n\t.word 0x3C12801B\n\t.word 0x25290034\n\t.word 0x8E433528\n\t.word 0x96820000\n\t.word 0x246400D0\n\t.word 0x246600FC\n\t.word 0xA46200D4\n\t.word 0x96220480\n\t.word 0x00C03821\n\t.word 0xA46200D2\n\t.word 0xAFA80018\n\t.word 0x0C010379\n\t.word 0xAFA9001C\n\t.word 0x8E030023\n\t.word 0x26940004\n\t.word 0xAE03FFFB\n\t.word 0x9223FF80\n\t.word 0x8FAD0010\n\t.word 0x26F70001\n\t.word 0x006D1821\n\t.word 0xA2030027\n\t.word 0xA203FFFF\n\t.word 0x92230000\n\t.word 0x8FAC0014\n\t.word 0x26310004\n\t.word 0x006C1821\n\t.word 0xA2030028\n\t.word 0xA2030000\n\t.word 0x8FA80018\n\t.word 0x26100034\n\t.word 0xA5020000\n\t.word 0x2AE20020\n\t.word 0x8FA9001C\n\t.word 0x1440FFDD\n\t.word 0x25080002\n\t.word 0x02401021\n\t.word 0x00405021\n\t.word 0x2535F94C\n\t.word 0x8D433528\n\t.word 0x24020001\n\t.word 0xAC62007C\n\t.word 0x3C0D801B\n\t.L801A4230:\n\t.word 0x8D433528\n\t.word 0x25ADF728\n\t.word 0x8C62007C\n\t.word 0x25290034\n\t.word 0x004D1021\n\t.word 0x80500000\n\t.word 0x8C630080\n\t.word 0x32020007\n\t.word 0x00028200\n\t.word 0x0070A021\n\t.word 0x8EB0003C\n\t.word 0x3C0C801B\n\t.word 0xAEB006BC\n\t.word 0xAEB00054\n\t.word 0x86B00040\n\t.word 0x258CF728\n\t.word 0xA6B006C0\n\t.word 0xA6B00058\n\t.word 0x9502FFE0\n\t.word 0x246B0A04\n\t.word 0xA5020000\n\t.word 0x8D423528\n\t.word 0x26940004\n\t.word 0x8C42007C\n\t.word 0x26B50034\n\t.word 0x004C1021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x00028182\n\t.word 0x24020001\n\t.word 0x12020072\n\t.word 0x25080002\n\t.word 0x2A020002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x12000008\n\t.word 0x24170001\n\t.word 0x080691EC\n\t.word 0x251EFFDE\n\t.L801A42CC:\n\t.word 0x24020002\n\t.word 0x120200D0\n\t.word 0x24170001\n\t.word 0x080691EC\n\t.word 0x251EFFDE\n\t.L801A42E0:\n\t.word 0x251EFFDE\n\t.word 0x26960580\n\t.word 0x2532F950\n\t.L801A42EC:\n\t.word 0x8D423528\n\t.word 0x96830000\n\t.word 0x244400D0\n\t.word 0x244500F0\n\t.word 0xA44300D4\n\t.word 0x95630000\n\t.word 0x244600FC\n\t.word 0xA44300D2\n\t.word 0x96C3FB00\n\t.word 0x00C03821\n\t.word 0xA44300D0\n\t.word 0xAFA80018\n\t.word 0xAFA9001C\n\t.word 0xAFAA0020\n\t.word 0x0C010379\n\t.word 0xAFAB0024\n\t.word 0x8FAA0020\n\t.word 0x00000000\n\t.word 0x8D433528\n\t.word 0x00000000\n\t.word 0x8C6300F0\n\t.word 0x00408821\n\t.word 0xAE430028\n\t.word 0xAE430050\n\t.word 0xAE430690\n\t.word 0xAE4306B8\n\t.word 0x86C3FF80\n\t.word 0x86C20000\n\t.word 0x8FAD0010\n\t.word 0x8FAC0014\n\t.word 0x006D8021\n\t.word 0x004C1021\n\t.word 0x00029A00\n\t.word 0x02138025\n\t.word 0xA650002C\n\t.word 0xA6500054\n\t.word 0xA6500694\n\t.word 0xA65006BC\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0xA5110000\n\t.word 0x3402000C\n\t.word 0xA2A20003\n\t.word 0x8D433528\n\t.word 0x00000000\n\t.word 0x94620084\n\t.word 0x00000000\n\t.word 0xA6420016\n\t.word 0x94620088\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x8C62008C\n\t.word 0x00000000\n\t.word 0xAE420024\n\t.word 0xAE420018\n\t.word 0xAE42000C\n\t.word 0xAE420000\n\t.word 0x87C20020\n\t.word 0x87C30002\n\t.word 0x87C40000\n\t.word 0x8FA9001C\n\t.word 0x8FAB0024\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x02228821\n\t.word 0x06210002\n\t.word 0x02201021\n\t.word 0x26220003\n\t.L801A43FC:\n\t.word 0x00021103\n\t.word 0x00028880\n\t.word 0x02A02821\n\t.word 0x26520034\n\t.word 0x26B50034\n\t.word 0x25290034\n\t.word 0x26D60004\n\t.word 0x26940004\n\t.word 0x256B0004\n\t.word 0x27DE0002\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x25080002\n\t.word 0x8C44004C\n\t.word 0x26F70001\n\t.word 0xAFA80018\n\t.word 0xAFA9001C\n\t.word 0xAFAA0020\n\t.word 0xAFAB0024\n\t.word 0x0C013561\n\t.word 0x02242021\n\t.word 0x2AE20020\n\t.word 0x8FA80018\n\t.word 0x8FA9001C\n\t.word 0x8FAA0020\n\t.word 0x8FAB0024\n\t.word 0x10400138\n\t.word 0x00000000\n\t.word 0x080690BB\n\t.word 0x00000000\n\t.L801A4474:\n\t.word 0x24170001\n\t.word 0x251EFFDE\n\t.word 0x26960580\n\t.word 0x2532F950\n\t.L801A4484:\n\t.word 0x8D433528\n\t.word 0x86900000\n\t.word 0x246400D0\n\t.word 0x246500F0\n\t.word 0x00101027\n\t.word 0x24420001\n\t.word 0xA46200D4\n\t.word 0x95620000\n\t.word 0x246600FC\n\t.word 0xA46200D2\n\t.word 0x96C2FB00\n\t.word 0x00C03821\n\t.word 0xA46200D0\n\t.word 0xAFA80018\n\t.word 0xAFA9001C\n\t.word 0xAFAA0020\n\t.word 0x0C010379\n\t.word 0xAFAB0024\n\t.word 0x8FAA0020\n\t.word 0x00000000\n\t.word 0x8D433528\n\t.word 0x00000000\n\t.word 0x8C6300F0\n\t.word 0x00408821\n\t.word 0xAE430028\n\t.word 0xAE430050\n\t.word 0xAE430690\n\t.word 0xAE4306B8\n\t.word 0x86D0FF80\n\t.word 0x86C20000\n\t.word 0x8FAD0010\n\t.word 0x8FAC0014\n\t.word 0x01B08023\n\t.word 0x004C1021\n\t.word 0x00029A00\n\t.word 0x02138025\n\t.word 0xA650002C\n\t.word 0xA6500054\n\t.word 0xA6500694\n\t.word 0xA65006BC\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0xA5110000\n\t.word 0x3402000C\n\t.word 0xA2A20003\n\t.word 0x8D433528\n\t.word 0x00000000\n\t.word 0x94620084\n\t.word 0x00000000\n\t.word 0xA6420016\n\t.word 0x94620088\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x8C62008C\n\t.word 0x00000000\n\t.word 0xAE420024\n\t.word 0xAE420018\n\t.word 0xAE42000C\n\t.word 0xAE420000\n\t.word 0x87C20020\n\t.word 0x87C30002\n\t.word 0x87C40000\n\t.word 0x8FA9001C\n\t.word 0x8FAB0024\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x02228821\n\t.word 0x06210002\n\t.word 0x02201021\n\t.word 0x26220003\n\t.L801A459C:\n\t.word 0x00021103\n\t.word 0x00028880\n\t.word 0x02A02821\n\t.word 0x26520034\n\t.word 0x26B50034\n\t.word 0x25290034\n\t.word 0x26D60004\n\t.word 0x26940004\n\t.word 0x256B0004\n\t.word 0x27DE0002\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x25080002\n\t.word 0x8C44004C\n\t.word 0x26F70001\n\t.word 0xAFA80018\n\t.word 0xAFA9001C\n\t.word 0xAFAA0020\n\t.word 0xAFAB0024\n\t.word 0x0C013561\n\t.word 0x02242021\n\t.word 0x2AE20020\n\t.word 0x8FA80018\n\t.word 0x8FA9001C\n\t.word 0x8FAA0020\n\t.word 0x8FAB0024\n\t.word 0x104000D0\n\t.word 0x00000000\n\t.word 0x08069121\n\t.word 0x00000000\n\t.L801A4614:\n\t.word 0x251EFFDE\n\t.word 0x26960580\n\t.word 0x2532F950\n\t.L801A4620:\n\t.word 0x8D433528\n\t.word 0x96820000\n\t.word 0x246400D0\n\t.word 0x246500F0\n\t.word 0xA46200D4\n\t.word 0x95620000\n\t.word 0x246600FC\n\t.word 0xA46200D2\n\t.word 0x86D0FB00\n\t.word 0x00C03821\n\t.word 0x00101027\n\t.word 0x24420001\n\t.word 0xA46200D0\n\t.word 0xAFA80018\n\t.word 0xAFA9001C\n\t.word 0xAFAA0020\n\t.word 0x0C010379\n\t.word 0xAFAB0024\n\t.word 0x8FAA0020\n\t.word 0x00000000\n\t.word 0x8D433528\n\t.word 0x00000000\n\t.word 0x8C6300F0\n\t.word 0x00408821\n\t.word 0xAE430028\n\t.word 0xAE430050\n\t.word 0xAE430690\n\t.word 0xAE4306B8\n\t.word 0x86C2FF80\n\t.word 0x86D30000\n\t.word 0x8FAD0010\n\t.word 0x8FAC0014\n\t.word 0x004D8021\n\t.word 0x01931023\n\t.word 0x00029A00\n\t.word 0x02138025\n\t.word 0xA650002C\n\t.word 0xA6500054\n\t.word 0xA6500694\n\t.word 0xA65006BC\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0xA5110000\n\t.word 0x3402000C\n\t.word 0xA2A20003\n\t.word 0x8D433528\n\t.word 0x00000000\n\t.word 0x94620084\n\t.word 0x00000000\n\t.word 0xA6420016\n\t.word 0x94620088\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x8C62008C\n\t.word 0x00000000\n\t.word 0xAE420024\n\t.word 0xAE420018\n\t.word 0xAE42000C\n\t.word 0xAE420000\n\t.word 0x87C20020\n\t.word 0x87C30002\n\t.word 0x87C40000\n\t.word 0x8FA9001C\n\t.word 0x8FAB0024\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x02228821\n\t.word 0x06210002\n\t.word 0x02201021\n\t.word 0x26220003\n\t.L801A4738:\n\t.word 0x00021103\n\t.word 0x00028880\n\t.word 0x02A02821\n\t.word 0x26520034\n\t.word 0x26B50034\n\t.word 0x25290034\n\t.word 0x26D60004\n\t.word 0x26940004\n\t.word 0x256B0004\n\t.word 0x27DE0002\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x25080002\n\t.word 0x8C44004C\n\t.word 0x26F70001\n\t.word 0xAFA80018\n\t.word 0xAFA9001C\n\t.word 0xAFAA0020\n\t.word 0xAFAB0024\n\t.word 0x0C013561\n\t.word 0x02242021\n\t.word 0x2AE20020\n\t.word 0x8FA80018\n\t.word 0x8FA9001C\n\t.word 0x8FAA0020\n\t.word 0x8FAB0024\n\t.word 0x10400069\n\t.word 0x00000000\n\t.word 0x08069188\n\t.word 0x00000000\n\t.L801A47B0:\n\t.word 0x26960580\n\t.word 0x2532F950\n\t.L801A47B8:\n\t.word 0x8D433528\n\t.word 0x86900000\n\t.word 0x246400D0\n\t.word 0x246500F0\n\t.word 0x00101027\n\t.word 0x24420001\n\t.word 0xA46200D4\n\t.word 0x95620000\n\t.word 0x246600FC\n\t.word 0xA46200D2\n\t.word 0x86D0FB00\n\t.word 0x00C03821\n\t.word 0x00101027\n\t.word 0x24420001\n\t.word 0xA46200D0\n\t.word 0xAFA80018\n\t.word 0xAFA9001C\n\t.word 0xAFAA0020\n\t.word 0x0C010379\n\t.word 0xAFAB0024\n\t.word 0x8FAA0020\n\t.word 0x00000000\n\t.word 0x8D433528\n\t.word 0x00000000\n\t.word 0x8C6300F0\n\t.word 0x00408821\n\t.word 0xAE430028\n\t.word 0xAE430050\n\t.word 0xAE430690\n\t.word 0xAE4306B8\n\t.word 0x86D0FF80\n\t.word 0x86D30000\n\t.word 0x8FAD0010\n\t.word 0x8FAC0014\n\t.word 0x01B08023\n\t.word 0x01931023\n\t.word 0x00029A00\n\t.word 0x02138025\n\t.word 0xA650002C\n\t.word 0xA6500054\n\t.word 0xA6500694\n\t.word 0xA65006BC\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0xA5110000\n\t.word 0x3402000C\n\t.word 0xA2A20003\n\t.word 0x8D433528\n\t.word 0x00000000\n\t.word 0x94620084\n\t.word 0x00000000\n\t.word 0xA6420016\n\t.word 0x94620088\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x8C62008C\n\t.word 0x00000000\n\t.word 0xAE420024\n\t.word 0xAE420018\n\t.word 0xAE42000C\n\t.word 0xAE420000\n\t.word 0x87C20020\n\t.word 0x87C30002\n\t.word 0x87C40000\n\t.word 0x8FA9001C\n\t.word 0x8FAB0024\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x02228821\n\t.word 0x06210002\n\t.word 0x02201021\n\t.word 0x26220003\n\t.L801A48D8:\n\t.word 0x00021103\n\t.word 0x00028880\n\t.word 0x02A02821\n\t.word 0x26520034\n\t.word 0x26B50034\n\t.word 0x25290034\n\t.word 0x26D60004\n\t.word 0x26940004\n\t.word 0x256B0004\n\t.word 0x27DE0002\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x25080002\n\t.word 0x8C44004C\n\t.word 0x26F70001\n\t.word 0xAFA80018\n\t.word 0xAFA9001C\n\t.word 0xAFAA0020\n\t.word 0xAFAB0024\n\t.word 0x0C013561\n\t.word 0x02242021\n\t.word 0x2AE20020\n\t.word 0x8FA80018\n\t.word 0x8FA9001C\n\t.word 0x8FAA0020\n\t.word 0x8FAB0024\n\t.word 0x1440FF9D\n\t.word 0x00000000\n\t.L801A4948:\n\t.word 0x8D423528\n\t.word 0x00000000\n\t.word 0x8C43007C\n\t.word 0xAC400020\n\t.word 0xAC400030\n\t.word 0xAC400040\n\t.word 0xAC400050\n\t.word 0x24630001\n\t.word 0xAC43007C\n\t.word 0x28630011\n\t.word 0x1460FE2F\n\t.word 0x3C0D801B\n\t.word 0x3C02801B\n\t.word 0x8C423530\n\t.word 0x2529F980\n\t.word 0xAC49007C\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDA8 */

void func_801A49BC(void) {
}

void func_801A49C4(void) {
}

void func_801A49CC(void) {
}

__asm__(".globl func_801A49D4\nfunc_801A49D4:\n\t.word 0x3C02801B\n\t.word 0x8C423548\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x84440002\n\t.word 0x8E113544\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00409021\n\t.word 0x9644009C\n\t.word 0x0C068477\n\t.word 0xAE123544\n\t.word 0x00409821\n\t.word 0xAE113544\n\t.word 0x02202821\n\t.word 0x86440094\n\t.word 0x86620094\n\t.word 0x84A30094\n\t.word 0x00822021\n\t.word 0x00643023\n\t.word 0x00C60018\n\t.word 0x86440098\n\t.word 0x86620098\n\t.word 0x84A30098\n\t.word 0x00003012\n\t.word 0x00828821\n\t.word 0x00711023\n\t.word 0x00420018\n\t.word 0x00001012\n\t.word 0x0C00FD29\n\t.word 0x00C22021\n\t.word 0x8E4300BC\n\t.word 0x00403021\n\t.word 0x24650060\n\t.word 0x84A2003E\n\t.word 0x00000000\n\t.word 0x0046102A\n\t.word 0x10400006\n\t.word 0x24630020\n\t.word 0x080692B2\n\t.word 0x0000A021\n\t.L801A4A90:\n\t.word 0x8454FFFE\n\t.word 0x080692B3\n\t.word 0x3C04801B\n\t.L801A4A9C:\n\t.word 0x24040002\n\t.word 0x00A41021\n\t.L801A4AA4:\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00C2102A\n\t.word 0x1440FFF7\n\t.word 0x00831021\n\t.word 0x24840002\n\t.word 0x28820040\n\t.word 0x1440FFF8\n\t.word 0x00A41021\n\t.L801A4AC8:\n\t.word 0x3C04801B\n\t.L801A4ACC:\n\t.word 0x86420096\n\t.word 0x86630096\n\t.word 0x8C843544\n\t.word 0x02821021\n\t.word 0x00431021\n\t.word 0x00021400\n\t.word 0x3C03801B\n\t.word 0xAC820060\n\t.word 0x90820018\n\t.word 0x2463F6F4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623548\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x170 */

void func_801A4B44(void) {
}

void func_801A4B4C(void) {
}

void func_801A4B54(void) {
}

void func_801A4B5C(void) {
}

void func_801A4B64(void) {
}

void func_801A4B6C(void) {
}

void func_801A4B74(void) {
}

void func_801A4B7C(void) {
}

void func_801A4B84(void) {
}

void func_801A4B8C(void) {
}

void func_801A4B94(void) {
}

void func_801A4B9C(void) {
}

void func_801A4BA4(void) {
}

void func_801A4BAC(void) {
}

void func_801A4BB4(void) {
}

void func_801A4BBC(void) {
}

void func_801A4BC4(void) {
}

void func_801A4BCC(void) {
}

extern s32 D_801B3548;

void func_801A4BD4(void) {
    D_801B3548 += 8;
}

void func_801A4BEC(void) {
}

void func_801A4BF4(void) {
}

void func_801A4BFC(void) {
}

void func_801A4C04(void) {
}

void func_801A4C0C(void) {
}

__asm__(".globl func_801A4C14\nfunc_801A4C14:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C02801B\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C423530\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L801A4C90:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A4D34:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A4D48:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L801A4D5C:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A4E24:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L801A4E3C:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L801A4E60:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A4F2C:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A4F40:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L801A4F54:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L801A4F68:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L801A500C:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A504C:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L801A5070:\n\t.word 0x3C02801B\n\t.word 0x8C423530\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

void func_801A50B4(void) {
}

void func_801A50BC(void) {
}

void func_801A50C4(void) {
}

void func_801A50CC(void) {
}

void func_801A50D4(void) {
}

void func_801A50DC(void) {
}

__asm__(".globl func_801A50E4\nfunc_801A50E4:\n\t.word 0x28820FFF\n\t.word 0x10400015\n\t.word 0x00A04021\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x00000000\n\t.word 0x8C43004C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D050000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD050000\n\t.word 0x8C440000\n\t.word 0x01064024\n\t.word 0x00872024\n\t.word 0x00882025\n\t.word 0xAC440000\n\t.L801A5140:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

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

void func_801A5200(void) {
}

void func_801A5208(void) {
}

void func_801A5210(void) {
    extern u8 *D_801B3544;
    extern s32 D_801B3548;
    extern void func_801A1188(s32);
    *(u8 *)(D_801B3544 + 0x18) = 0;
    *(u16 *)(D_801B3544 + 0x48) = 0;
    func_801A1188(0x4);
    D_801B3548 += 2;
}

__asm__(".globl func_801A5254\nfunc_801A5254:\n\t.word 0x3C02801B\n\t.word 0x8C433544\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L801A528C:\n\t.word 0x3C02801B\n\t.word 0x8C473528\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L801A52C0:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L801A52CC:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C02801B\n\t.word 0x8C433528\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L801A52EC:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L801A52F8:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C02801B\n\t.word 0x8C433528\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L801A5318:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L801A5324:\n\t.word 0x00042200\n\t.word 0x3C13801B\n\t.word 0x8E623530\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C10801B\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E02352C\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E02352C\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E623530\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L801A543C:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

void func_801A545C(void) {
}

void func_801A5464(void) {
}

void func_801A546C(void) {
}

void func_801A5474(void) {
}

extern void func_801A2BF0(void);
extern void func_801A5708(s32);
extern u8 *D_801B3528;
extern u8 *D_801B3544;
void func_801A547C(void) {
    u8 *p=D_801B3528, *q=D_801B3544;
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    func_801A2BF0();
    func_801A5708(0);
}

__asm__(".globl func_801A54C4\nfunc_801A54C4:\n\t.word 0x3C04801B\n\t.word 0x3C02801B\n\t.word 0x8C433544\n\t.word 0x8C823528\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6300BC\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x0C068B27\n\t.word 0xAC43004C\n\t.word 0x0C0695C2\n\t.word 0x00002021\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

__asm__(".globl func_801A550C\nfunc_801A550C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E033544\n\t.word 0x8E223528\n\t.word 0xAFBF0018\n\t.word 0x8C6300BC\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x0C068BCF\n\t.word 0xAC43004C\n\t.word 0x8E033544\n\t.word 0x8E243528\n\t.word 0x94620094\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94620096\n\t.word 0x24840020\n\t.word 0xA4820002\n\t.word 0x94620098\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x946200C2\n\t.word 0x0C0695C2\n\t.word 0xA4820006\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A5594\nfunc_801A5594:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x263136D4\n\t.word 0x02202021\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0x0C0101A9\n\t.word 0xAFB00010\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x3C13801B\n\t.word 0x8E643544\n\t.word 0x00000000\n\t.word 0x24820094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C12801B\n\t.word 0x8E503528\n\t.word 0x2484008C\n\t.word 0x26100020\n\t.word 0x0C0103F9\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8E643544\n\t.word 0x8E433528\n\t.word 0x8C8200B8\n\t.word 0x00000000\n\t.word 0xAC620048\n\t.word 0xAC620044\n\t.word 0xAC620040\n\t.word 0x8C8200BC\n\t.word 0x00002021\n\t.word 0x0C0695C2\n\t.word 0xAC62004C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

__asm__(".globl func_801A5678\nfunc_801A5678:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E223544\n\t.word 0x8E053528\n\t.word 0xAFBF0018\n\t.word 0x9443008C\n\t.word 0x00003821\n\t.word 0xA4A30090\n\t.word 0x9443008E\n\t.word 0x24A50090\n\t.word 0xA4A00004\n\t.word 0xA4A30002\n\t.word 0x84460090\n\t.word 0x24440094\n\t.word 0x0C068C5D\n\t.word 0x00063100\n\t.word 0x8E023528\n\t.word 0x8E233544\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x8C6300BC\n\t.word 0x00002021\n\t.word 0x0C0695C2\n\t.word 0xAC43004C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_801A5700(void) {
}

__asm__(".globl func_801A5708\nfunc_801A5708:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C14801B\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C473530\n\t.word 0x8E843528\n\t.word 0x8C653544\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801B\n\t.word 0x8CA300CC\n\t.word 0x8C42352C\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0685BF\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0685BF\n\t.word 0x00409021\n\t.word 0x8E843528\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C07801B\n\t.word 0x8CE73528\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L801A58FC:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L801A5980:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E833528\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L801A59C8:\n\t.word 0x85840000\n\t.word 0x8DA23528\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A59F8:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA63528\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A5A30:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A5A64:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L801A5A8C:\n\t.word 0x1260003F\n\t.word 0x3C02801B\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C02801B\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A5AE0:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080696C0\n\t.word 0xA4A4FFFE\n\t.L801A5AFC:\n\t.word 0xA4A3FFFE\n\t.L801A5B00:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x080696E3\n\t.word 0x3C02801B\n\t.L801A5B30:\n\t.word 0x19200016\n\t.word 0x3C02801B\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A5B40:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080696D8\n\t.word 0xA4A4FFFE\n\t.L801A5B5C:\n\t.word 0xA4A3FFFE\n\t.L801A5B60:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L801A5B88:\n\t.word 0x3C02801B\n\t.L801A5B8C:\n\t.word 0x8C423528\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C07801B\n\t.word 0x8CE73528\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A5BFC:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08069715\n\t.word 0x004E1020\n\t.L801A5C48:\n\t.word 0x08069715\n\t.word 0x01C01021\n\t.L801A5C50:\n\t.word 0x00021083\n\t.L801A5C54:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x08069792\n\t.word 0x3C02801B\n\t.L801A5C74:\n\t.word 0x3C07801B\n\t.word 0x8CE73528\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A5CA4:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08069740\n\t.word 0x35080002\n\t.L801A5CFC:\n\t.word 0x35080008\n\t.L801A5D00:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08069748\n\t.word 0x35080001\n\t.L801A5D1C:\n\t.word 0x35080004\n\t.L801A5D20:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08069753\n\t.word 0x004E1020\n\t.L801A5D40:\n\t.word 0x08069753\n\t.word 0x01C01021\n\t.L801A5D48:\n\t.word 0x00021083\n\t.L801A5D4C:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x08069792\n\t.word 0x3C02801B\n\t.L801A5D64:\n\t.word 0x3C07801B\n\t.word 0x8CE73528\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A5DA0:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x0806978B\n\t.word 0x004E1020\n\t.L801A5E20:\n\t.word 0x0806978B\n\t.word 0x01C01021\n\t.L801A5E28:\n\t.word 0x00021083\n\t.L801A5E2C:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C02801B\n\t.L801A5E48:\n\t.word 0x8C423544\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C02801B\n\t.word 0x8C443528\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C07801B\n\t.word 0x8CE73528\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L801A5EA4:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L801A5ECC:\n\t.word 0x3C10801B\n\t.word 0x8E043528\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C03801B\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x2442F82C\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L801A5F4C:\n\t.word 0x10400002\n\t.word 0x3C03801B\n\t.word 0x24A50028\n\t.L801A5F58:\n\t.word 0x2463F73C\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E033528\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x080697B3\n\t.word 0xAC62006C\n\t.L801A5F88:\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x8C633530\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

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

void func_801A5FF4(void) {
}

void func_801A5FFC(void) {
}

void func_801A6004(void) {
}

__asm__(".globl func_801A600C\nfunc_801A600C:\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069918\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF3528\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A6054:\n\t.word 0x8DE2007C\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70014\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440004A\n\t.L801A60B4:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020041\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C6001A\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20018\n\t.word 0x95C6000C\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000E\n\t.word 0x95C80010\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0x3C0A3400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L801A61DC:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF9C\n\t.word 0x25CE001C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A6200(void) {
}

void func_801A6208(void) {
}

void func_801A6210(void) {
}

void func_801A6218(void) {
}

void func_801A6220(void) {
}

void func_801A6228(void) {
}

void func_801A6230(void) {
}

__asm__(".globl func_801A6238\nfunc_801A6238:\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069918\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF3528\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A6280:\n\t.word 0x8DE2007C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40018\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA70028\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801A62F0:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000A\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5002C\n\t.L801A63F4:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA1\n\t.word 0x25CE0018\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

void func_801A6418(void) {
}

void func_801A6420(void) {
}

void func_801A6428(void) {
}

void func_801A6430(void) {
}

void func_801A6438(void) {
}

void func_801A6440(void) {
}

void func_801A6448(void) {
}

void func_801A6450(void) {
}

void func_801A6458(void) {
}

__asm__(".globl func_801A6460\nfunc_801A6460:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB20018\n\t.word 0x24121000\n\t.word 0x8E233528\n\t.word 0x3C021000\n\t.word 0xAFBF001C\n\t.word 0x246400E0\n\t.word 0xAC7200E0\n\t.word 0xAC6200E4\n\t.word 0xAC6000E8\n\t.word 0xAC7200EC\n\t.word 0x0C0101B5\n\t.word 0xAC6000F0\n\t.word 0x320200FF\n\t.word 0x8E233528\n\t.word 0x00021140\n\t.word 0x246400E0\n\t.word 0xAC6200E0\n\t.word 0x3202FF00\n\t.word 0x00021340\n\t.word 0x001082C2\n\t.word 0x32101FE0\n\t.word 0xAC6200E4\n\t.word 0x0C0101C1\n\t.word 0xAC7000EC\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x0C010221\n\t.word 0x00803021\n\t.word 0x3C031000\n\t.word 0x8E223528\n\t.word 0x34631000\n\t.word 0xAC4300E0\n\t.word 0xAC5200E4\n\t.word 0x244200E0\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

void func_801A6520(void) {
}

void func_801A6528(void) {
}

void func_801A6530(void) {
}

void func_801A6538(void) {
}

void func_801A6540(void) {
}

void func_801A6548(void) {
}

void func_801A6550(void) {
}

void func_801A6558(void) {
}

void func_801A6560(void) {
}

void func_801A6568(void) {
}

void func_801A6570(void) {
}

void func_801A6578(void) {
}

void func_801A6580(void) {
}

void func_801A6588(void) {
}

void func_801A6590(void) {
}

void func_801A6598(void) {
    void SetRotMatrix(void *);
    extern u8 * D_801B3544;
    extern u8 D_801B4094;
    u8 *p;
    u8 *basep;

    p = D_801B3544;
    basep = &D_801B4094;
    SetRotMatrix(basep + (((*(u8 *)(p + 0xDE)) & 3) << 5));
}

__asm__(".globl func_801A65D4\nfunc_801A65D4:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x24454094\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C423544\n\t.word 0x8C633528\n\t.word 0x00002021\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x904200DE\n\t.word 0x247000D0\n\t.word 0x30420003\n\t.word 0x00021140\n\t.word 0x00452821\n\t.word 0x02041821\n\t.L801A6614:\n\t.word 0x00A41021\n\t.word 0x8C420000\n\t.word 0x24840004\n\t.word 0xAC620000\n\t.word 0x28820014\n\t.word 0x1440FFFA\n\t.word 0x02041821\n\t.word 0x02002021\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x3C03801B\n\t.word 0x8C4200B8\n\t.word 0x8C653528\n\t.word 0x00021100\n\t.word 0xACA200F8\n\t.word 0xACA200F4\n\t.word 0xACA200F0\n\t.word 0x0C010159\n\t.word 0x24A500F0\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

void func_801A667C(void) {
}

void func_801A6684(void) {
}

void func_801A668C(void) {
}

__asm__(".globl func_801A6694\nfunc_801A6694:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E023544\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x9444009C\n\t.word 0x8E323528\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x264400C0\n\t.word 0x24051000\n\t.word 0x8E063544\n\t.word 0x00408021\n\t.word 0x84C3008C\n\t.word 0x8E313528\n\t.word 0x00031900\n\t.word 0xAC830010\n\t.word 0x84C3008E\n\t.word 0x263100E0\n\t.word 0xAC850018\n\t.word 0x00031900\n\t.word 0xAC830014\n\t.word 0x24030400\n\t.word 0xA64300C0\n\t.word 0xA4800002\n\t.word 0x94C30090\n\t.word 0x02202821\n\t.word 0x0C0103F9\n\t.word 0xA4830004\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x0C010159\n\t.word 0x264500D0\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

__asm__(".globl func_801A6750\nfunc_801A6750:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E023544\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x9444009C\n\t.word 0x3C02801B\n\t.word 0x8C513528\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8E063544\n\t.word 0x00000000\n\t.word 0x84C3008C\n\t.word 0x26240020\n\t.word 0x00031900\n\t.word 0xAC830010\n\t.word 0x84C3008C\n\t.word 0x24051000\n\t.word 0xAC850018\n\t.word 0x00031900\n\t.word 0xAC830014\n\t.word 0xA6200020\n\t.word 0x94C3008E\n\t.word 0x00408021\n\t.word 0xA4830002\n\t.word 0x94C30090\n\t.word 0x24050001\n\t.word 0x0C068510\n\t.word 0xA4830004\n\t.word 0x02002021\n\t.word 0x00408021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010159\n\t.word 0x26250030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_801A6804\nfunc_801A6804:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801B\n\t.word 0x8C453544\n\t.word 0x3C02801B\n\t.word 0xAFB10014\n\t.word 0x8C513528\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x84A3008C\n\t.word 0x262400C0\n\t.word 0x00039100\n\t.word 0xAC920010\n\t.word 0x84A3008E\n\t.word 0x24021000\n\t.word 0xAC820018\n\t.word 0x00039100\n\t.word 0xAC920014\n\t.word 0xA62000C0\n\t.word 0xA4800002\n\t.word 0x94A20090\n\t.word 0x263000E0\n\t.word 0xA4820004\n\t.word 0x90A300DE\n\t.word 0x02002821\n\t.word 0x3C02801B\n\t.word 0x24424094\n\t.word 0x30630003\n\t.word 0x00031940\n\t.word 0x0C0103F9\n\t.word 0x00629021\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010159\n\t.word 0x262500D0\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_801A68BC\nfunc_801A68BC:\n\t.word 0x3C07801B\n\t.word 0x8CE2352C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801B\n\t.word 0x3C02801B\n\t.word 0x8C453544\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE2352C\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C06843B\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C433528\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x08069AA0\n\t.word 0xAC620000\n\t.L801A6998:\n\t.word 0x14820005\n\t.word 0x3C02801B\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L801A69AC:\n\t.word 0x3C02801B\n\t.L801A69B0:\n\t.word 0x8C433544\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C11801B\n\t.L801A69C0:\n\t.word 0x8E223544\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E233544\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801B\n\t.word 0x2463F840\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8E233544\n\t.word 0x8C443528\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C069AA6\n\t.word 0xAC82009C\n\t.L801A6A80:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_801A6A98\nfunc_801A6A98:\n\t.word 0x3C04801B\n\t.word 0x3C02801B\n\t.word 0x8C833528\n\t.word 0x8C423530\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C10801B\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L801A6AEC:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F023528\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x08069AD8\n\t.word 0x00591025\n\t.L801A6B10:\n\t.word 0x8E033544\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F023528\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x08069AD8\n\t.word 0x00591025\n\t.L801A6B40:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L801A6B60:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L801A6BC0:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L801A6C10:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F023528\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F023528\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F083528\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E023544\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x08069B62\n\t.word 0x3045FFFF\n\t.L801A6D7C:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L801A6D88:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x08069B73\n\t.word 0x256B0028\n\t.L801A6DB0:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L801A6DCC:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L801A6DDC:\n\t.word 0x3C02801B\n\t.word 0x8C423530\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

void func_801A6DFC(void) {
}

void func_801A6E04(void) {
}

__asm__(".globl func_801A6E0C\nfunc_801A6E0C:\n\t.word 0x3C02801B\n\t.word 0x8C423548\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84500002\n\t.word 0x00000000\n\t.word 0x00102080\n\t.word 0x00902021\n\t.word 0x00042100\n\t.word 0x0C068581\n\t.word 0x24840010\n\t.word 0x00401821\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x24640010\n\t.word 0xAC4300B8\n\t.word 0xA4700000\n\t.word 0xA4600002\n\t.word 0xA4600004\n\t.word 0x1A00000A\n\t.word 0xA4600006\n\t.word 0x24620014\n\t.L801A6E68:\n\t.word 0xA4800000\n\t.word 0xAC400004\n\t.word 0xAC40002C\n\t.word 0xAC400000\n\t.word 0x24420050\n\t.word 0x2610FFFF\n\t.word 0x1E00FFF9\n\t.word 0x24840050\n\t.L801A6E88:\n\t.word 0x0C068462\n\t.word 0x24040006\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623548\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801A6EB8\nfunc_801A6EB8:\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C10801B\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C633530\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C03801B\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x08069BCB\n\t.word 0xAE023548\n\t.L801A6F24:\n\t.word 0x3C02801B\n\t.word 0x8C483544\n\t.L801A6F2C:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6F54:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6F6C:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C02801B\n\t.word 0x8C423548\n\t.word 0x3C03801B\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C633528\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L801A6FCC:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C02801B\n\t.word 0x8C433544\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C03801B\n\t.L801A704C:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623548\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801A7070\nfunc_801A7070:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C14801B\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E82352C\n\t.word 0x8E233528\n\t.word 0x8E043544\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8E233528\n\t.word 0x8E043544\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C15801B\n\t.word 0x3C02801B\n\t.word 0x2456F86C\n\t.word 0x24B10058\n\t.L801A712C:\n\t.word 0x8E433528\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E82352C\n\t.word 0xAEB03548\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x08069CFD\n\t.word 0x00000000\n\t.L801A7198:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x08069C8D\n\t.word 0xA630FFBA\n\t.L801A71BC:\n\t.word 0x8EA23548\n\t.word 0x3C03801B\n\t.word 0x84500000\n\t.word 0x8E82352C\n\t.word 0x2463F880\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E84352C\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E423528\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA33548\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L801A7234:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A72F0:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A72FC:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A731C:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A7328:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A7348:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A7354:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E423528\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L801A7390:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L801A73D8:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L801A73F0:\n\t.word 0xAE22FFC0\n\t.L801A73F4:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E423528\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E423528\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E423528\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801B\n\t.word 0x24844094\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L801A749C:\n\t.word 0x8E433528\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C069AA6\n\t.word 0xAC62009C\n\t.L801A74D0:\n\t.word 0x8E433528\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L801A74F0:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

__asm__(".globl func_801A751C\nfunc_801A751C:\n\t.word 0x3C02801B\n\t.word 0x8C433528\n\t.word 0x00000000\n\t.word 0x8C650044\n\t.word 0x00000000\n\t.word 0x8CA20014\n\t.word 0x94640038\n\t.word 0x00021203\n\t.word 0x00441023\n\t.word 0xA46200A0\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA46200A2\n\t.word 0x8CA2001C\n\t.word 0x9464003C\n\t.word 0x00021203\n\t.word 0x00441023\n\t.word 0x03E00008\n\t.word 0xA46200A4"); /* 0x50 */

__asm__(".globl func_801A756C\nfunc_801A756C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801B\n\t.word 0x8E623528\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C520044\n\t.word 0x00000000\n\t.word 0x8E50001C\n\t.word 0x8E510014\n\t.word 0x00108103\n\t.word 0x32100FFF\n\t.word 0x02002021\n\t.word 0x0C00FB8D\n\t.word 0x00118903\n\t.word 0x00510018\n\t.word 0x02002021\n\t.word 0x00003012\n\t.word 0x0C00FB59\n\t.word 0x00068403\n\t.word 0x00510018\n\t.word 0x8E643528\n\t.word 0x96420042\n\t.word 0x94830038\n\t.word 0x00003012\n\t.word 0x00062C03\n\t.word 0x00451021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x8E420018\n\t.word 0x96430044\n\t.word 0x00021203\n\t.word 0x00621821\n\t.word 0xA48300A2\n\t.word 0x96420046\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC4 */

__asm__(".globl func_801A7630\nfunc_801A7630:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x8E433528\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E433528\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A76EC:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A7704:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E443528\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A7770:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A7788:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E443528\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 * D_801B3528;
extern u8 * D_801B352C;
extern s32 D_801B3548;
void func_801A77E4(void) {
    u8 *d28;
    u8 *d2c;
    u8 *temp_v1;
    u16 val;
    d28 = D_801B3528;
    d2c = D_801B352C;
    temp_v1 = (u8 *)(*(s32 *)(d28 + 0x44));
    *(u16 *)(temp_v1 + 0x0) = 0;
    val = *(u16 *)(d28 + 0x24);
    D_801B3548 = 0;
    *(u16 *)(d2c + 0x3E) = val;
    *(u32 *)(temp_v1 + 0x30) = 0;
    *(u32 *)(temp_v1 + 0x8) = 0;
}

extern u8 *D_801B352C;
extern s32 D_801B3548;
void func_801A781C(void) {
    u8 *p = D_801B352C;
    u16 v = *(u16 *)(p + 0x4A);
    D_801B3548 += 2;
    *(u16 *)(p + 0x3E) = (v >> 8) << 7;
}

extern s32 D_801B3548;
void func_801A7848(void) {
    D_801B3548 += *(s16 *)(D_801B3548 + 0x2);
}


__asm__(".globl func_801A7868\nfunc_801A7868:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x3C03801B\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9444004A\n\t.word 0x8C623528\n\t.word 0x00000000\n\t.word 0x8C500044\n\t.word 0x0C06859D\n\t.word 0x00042202\n\t.word 0x000211C0\n\t.word 0x3C05801B\n\t.word 0x8CA43548\n\t.word 0x96030002\n\t.word 0x24840002\n\t.word 0xACA43548\n\t.word 0x00621821\n\t.word 0xA6030002\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A78CC\nfunc_801A78CC:\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x00000000\n\t.word 0x9448004A\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x31030300\n\t.word 0x8C440044\n\t.word 0x14600005\n\t.word 0x24020100\n\t.word 0x24830010\n\t.word 0x24070004\n\t.word 0x08069E46\n\t.word 0x24090008\n\t.L801A7904:\n\t.word 0x14620002\n\t.word 0x24830028\n\t.word 0x24830020\n\t.L801A7910:\n\t.word 0x24070002\n\t.word 0x00004821\n\t.L801A7918:\n\t.word 0x3C02801B\n\t.word 0x8C423548\n\t.word 0x00002821\n\t.word 0x00075080\n\t.word 0x11400016\n\t.word 0x24460002\n\t.word 0x240C7654\n\t.word 0x240B0002\n\t.word 0x00602021\n\t.L801A793C:\n\t.word 0x00081400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x84C30000\n\t.word 0x00000000\n\t.word 0x106C0006\n\t.word 0x00000000\n\t.word 0x10EB0003\n\t.word 0x01231004\n\t.word 0x08069E5B\n\t.word 0xAC820000\n\t.L801A7968:\n\t.word 0xA4820000\n\t.L801A796C:\n\t.word 0x24C60002\n\t.L801A7970:\n\t.word 0x00084040\n\t.word 0x00A72821\n\t.word 0x00AA102A\n\t.word 0x1440FFEF\n\t.word 0x00872021\n\t.L801A7984:\n\t.word 0x3C02801B\n\t.word 0x03E00008\n\t.word 0xAC463548"); /* 0xC4 */

__asm__(".globl func_801A7990\nfunc_801A7990:\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x32840300\n\t.word 0x8C430044\n\t.word 0x14800005\n\t.word 0x24020100\n\t.word 0x24630010\n\t.word 0x24130004\n\t.word 0x08069E82\n\t.word 0x24150008\n\t.L801A79EC:\n\t.word 0x14820003\n\t.word 0x00000000\n\t.word 0x08069E80\n\t.word 0x24630020\n\t.L801A79FC:\n\t.word 0x24630028\n\t.L801A7A00:\n\t.word 0x24130002\n\t.word 0x0000A821\n\t.L801A7A08:\n\t.word 0x3C02801B\n\t.word 0x8C423548\n\t.word 0x00008821\n\t.word 0x0013B080\n\t.word 0x12C0001D\n\t.word 0x24520002\n\t.word 0x24170002\n\t.word 0x00608021\n\t.L801A7A28:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x1080000E\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x12770006\n\t.word 0x00402021\n\t.word 0x8E020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0x08069E9E\n\t.word 0xAE020000\n\t.L801A7A68:\n\t.word 0x96020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.L801A7A78:\n\t.word 0x26520002\n\t.L801A7A7C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0236102A\n\t.word 0x1440FFE7\n\t.word 0x02138021\n\t.L801A7A90:\n\t.word 0x3C02801B\n\t.word 0xAC523548\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x138 */

__asm__(".globl func_801A7AC8\nfunc_801A7AC8:\n\t.word 0x00002821\n\t.word 0x3C02801B\n\t.word 0x24097654\n\t.word 0x8C423548\n\t.word 0x3C03801B\n\t.word 0x24460002\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x8C63352C\n\t.word 0x8C420044\n\t.word 0x9467004A\n\t.word 0x24480010\n\t.L801A7AF8:\n\t.word 0x00071400\n\t.word 0x0441000A\n\t.word 0x00000000\n\t.word 0x84C40000\n\t.word 0x00000000\n\t.word 0x10890005\n\t.word 0x01051021\n\t.word 0x8C430000\n\t.word 0x00042200\n\t.word 0x00641821\n\t.word 0xAC430000\n\t.L801A7B24:\n\t.word 0x24C60002\n\t.L801A7B28:\n\t.word 0x24A50004\n\t.word 0x28A20010\n\t.word 0x1440FFF1\n\t.word 0x00073840\n\t.word 0x3C02801B\n\t.word 0x03E00008\n\t.word 0xAC463548"); /* 0x7C */

__asm__(".globl func_801A7B44\nfunc_801A7B44:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E223528\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C500044\n\t.word 0x3C03801B\n\t.word 0x82020037\n\t.word 0x2463F86C\n\t.word 0xA6000042\n\t.word 0xA6000044\n\t.word 0xA6000046\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E243528\n\t.word 0x00000000\n\t.word 0x948200A0\n\t.word 0x94830038\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020042\n\t.word 0x948200A2\n\t.word 0x3C05801B\n\t.word 0xA6020044\n\t.word 0x948300A4\n\t.word 0x8CA23548\n\t.word 0x9484003C\n\t.word 0x24420002\n\t.word 0x00641821\n\t.word 0xACA23548\n\t.word 0xA6030046\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

extern u8 *D_801B3528;
void func_801A7BEC(void) {
    u8 *p = *(u8 **)(D_801B3528 + 0x44);
    p[0x37] = 2;
    D_801B3548 += 2;
}

extern u8 * D_801B3528;
extern u8 * D_801B3544;
extern s32 D_801B3548;
void func_801A7C1C(void) {
    u8 *p;
    u16 val;
    p = (u8 *)(*(s32 *)((u8 *)D_801B3528 + 0x44));
    *(u8 *)(p + 0x37) = 3;
    *(u16 *)(D_801B3544 + 0xB6) = (val = *(u16 *)((u8 *)D_801B3548 + 2), D_801B3548 += 4, val);
}

__asm__(".globl func_801A7C54\nfunc_801A7C54:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801B\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8C42352C\n\t.word 0x8E233528\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9445004A\n\t.word 0x8C700044\n\t.word 0x30A200FF\n\t.word 0x2442FFF9\n\t.word 0x00052202\n\t.word 0x0C06866F\n\t.word 0xA202004A\n\t.word 0x8E243528\n\t.word 0x00000000\n\t.word 0x8C8300FC\n\t.word 0x00402821\n\t.word 0xAE050008\n\t.word 0xAE05000C\n\t.word 0xAE03004C\n\t.word 0x8CA50000\n\t.word 0x8C8200FC\n\t.word 0x3C04801B\n\t.word 0x00A21021\n\t.word 0xAE020030\n\t.word 0x3C02801B\n\t.word 0x8C433544\n\t.word 0x8C823548\n\t.word 0x946300CA\n\t.word 0x24420002\n\t.word 0xAC823548\n\t.word 0xA6030034\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801A7CF4\nfunc_801A7CF4:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C42352C\n\t.word 0x8C633528\n\t.word 0x9442004A\n\t.word 0x8C630044\n\t.word 0x00021202\n\t.word 0xA0620038\n\t.word 0x8C823548\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x00000000\n\t.word 0xA0620039\n\t.word 0x00021203\n\t.word 0xA062003A\n\t.word 0x8C823548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC823548"); /* 0x54 */

__asm__(".globl func_801A7D48\nfunc_801A7D48:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C42352C\n\t.word 0x8C633528\n\t.word 0x9442004A\n\t.word 0x8C630044\n\t.word 0x00021202\n\t.word 0xA062003C\n\t.word 0x8C823548\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x00000000\n\t.word 0xA062003D\n\t.word 0x00021203\n\t.word 0xA062003E\n\t.word 0x8C823548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC823548"); /* 0x54 */

__asm__(".globl func_801A7D9C\nfunc_801A7D9C:\n\t.word 0x27BDFFE0\n\t.word 0x3C03801B\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E223548\n\t.word 0x8C633528\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x84460094\n\t.word 0x8E040014\n\t.word 0x84470098\n\t.word 0x8E05001C\n\t.word 0x00063200\n\t.word 0x0C0688FA\n\t.word 0x00073A00\n\t.word 0x8E233548\n\t.word 0x00021100\n\t.word 0xAE02001C\n\t.word 0x24630004\n\t.word 0xAE233548\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801A7E14(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801B3548;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

__asm__(".globl func_801A7E70\nfunc_801A7E70:\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022202\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x30830080\n\t.word 0x8C500044\n\t.word 0x10600004\n\t.word 0x00000000\n\t.word 0x0C0685B3\n\t.word 0x3084007F\n\t.word 0x00402021\n\t.L801A7EB4:\n\t.word 0x8E03000C\n\t.word 0x000410C0\n\t.word 0x00621821\n\t.word 0xAE030008\n\t.word 0x8C640000\n\t.word 0x8E02004C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x3C04801B\n\t.word 0xAE020030\n\t.word 0x8C823548\n\t.word 0x94630004\n\t.word 0x24420002\n\t.word 0xAC823548\n\t.word 0xA6030034\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A7F04\nfunc_801A7F04:\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x8C843528\n\t.word 0x24420002\n\t.word 0xAC623548\n\t.word 0x8C830044\n\t.word 0x24027F80\n\t.word 0x03E00008\n\t.word 0xA4620034"); /* 0x28 */

__asm__(".globl func_801A7F2C\nfunc_801A7F2C:\n\t.word 0x3C02801B\n\t.word 0x8C423548\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00009821\n\t.word 0x24520094\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x8C633528\n\t.word 0x9442004A\n\t.word 0x8C630044\n\t.word 0x00028840\n\t.word 0x24700014\n\t.L801A7F7C:\n\t.word 0x00111400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x10800007\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x8E030000\n\t.word 0x00021200\n\t.word 0x00621821\n\t.word 0xAE030000\n\t.L801A7FB0:\n\t.word 0x26100004\n\t.word 0x26520002\n\t.word 0x26730001\n\t.word 0x2A620003\n\t.word 0x1440FFEE\n\t.word 0x00118840\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623548\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

__asm__(".globl func_801A7FFC\nfunc_801A7FFC:\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9450004A\n\t.word 0x8E223528\n\t.word 0x00108202\n\t.word 0x8C520044\n\t.word 0x0C06875A\n\t.word 0x02002021\n\t.word 0x8E223528\n\t.word 0x00000000\n\t.word 0x944200FC\n\t.word 0x02002021\n\t.word 0x0C068778\n\t.word 0xA6420040\n\t.word 0x3C04801B\n\t.word 0x8C833548\n\t.word 0xA6420048\n\t.word 0x24630002\n\t.word 0xAC833548\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_801A807C\nfunc_801A807C:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C423548\n\t.word 0x8C633528\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C63352C\n\t.word 0x00402021\n\t.word 0x8462004A\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x24860094\n\t.word 0x26070010\n\t.word 0x0806A038\n\t.word 0x2486008C\n\t.L801A80D8:\n\t.word 0x26070014\n\t.word 0x00052840\n\t.L801A80E0:\n\t.word 0x00002021\n\t.L801A80E4:\n\t.word 0x00051400\n\t.word 0x04410005\n\t.word 0x00E41821\n\t.word 0x84C20000\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xAC620000\n\t.L801A8100:\n\t.word 0x24C60002\n\t.word 0x24840004\n\t.word 0x28820010\n\t.word 0x1440FFF5\n\t.word 0x00052840\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623548\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_801A813C\nfunc_801A813C:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C423548\n\t.word 0x8C633528\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x26100022\n\t.word 0x3C03801B\n\t.word 0x8C63352C\n\t.word 0x24460094\n\t.word 0x9462004A\n\t.word 0x00002021\n\t.word 0x00022840\n\t.L801A8180:\n\t.word 0x00051400\n\t.word 0x04410004\n\t.word 0x00C41021\n\t.word 0x84430000\n\t.word 0x02041021\n\t.word 0xA4430000\n\t.L801A8198:\n\t.word 0x24840002\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x00052840\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623548\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801A81D0(void) {
}

__asm__(".globl func_801A81D8\nfunc_801A81D8:\n\t.word 0x3C05801B\n\t.word 0x3C06801B\n\t.word 0x8CA33528\n\t.word 0x8CC23530\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C04801B\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x249135D4\n\t.word 0x00511021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1062004E\n\t.word 0x3C14801B\n\t.word 0x00A08021\n\t.word 0x3C15801B\n\t.word 0x00C09821\n\t.word 0x3C02801B\n\t.word 0x2452F8E0\n\t.L801A8248:\n\t.word 0x8E023528\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8E83352C\n\t.word 0x02221021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8E84352C\n\t.word 0x8E653530\n\t.word 0x90820042\n\t.word 0x8CA30090\n\t.word 0x00021200\n\t.word 0x00433021\n\t.word 0x94C20048\n\t.word 0x8C830038\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0xAC82004C\n\t.word 0x94C2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400019\n\t.word 0xAEA63544\n\t.word 0x8E033528\n\t.word 0x8CA2007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8CA200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E633530\n\t.word 0x8E043528\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x0806A0CF\n\t.word 0xAC62007C\n\t.L801A830C:\n\t.word 0x8CA2007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L801A833C:\n\t.word 0x8E033528\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02221021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FFB9\n\t.word 0x00000000\n\t.L801A8368:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

extern s32 D_801B3548;

void func_801A8390(void) {
    D_801B3548 += 2;
}

extern s32 D_801B3548;
void func_801A83A8(void) {
    D_801B3548 += *(s16 *)(D_801B3548 + 0x2);
}


__asm__(".globl func_801A83C8\nfunc_801A83C8:\n\t.word 0x3C08801B\n\t.word 0x3C05801B\n\t.word 0x8CA3352C\n\t.word 0x8D023544\n\t.word 0x90630043\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90440044\n\t.word 0x3C07801B\n\t.word 0x24830001\n\t.word 0x00042600\n\t.word 0x00042583\n\t.word 0xA0430044\n\t.word 0x8CE33548\n\t.word 0x8CA2352C\n\t.word 0x8D053544\n\t.word 0x90420043\n\t.word 0x24660004\n\t.word 0x000210C0\n\t.word 0x00451021\n\t.word 0x84650002\n\t.word 0x00441021\n\t.word 0xAC460024\n\t.word 0x00651821\n\t.word 0x03E00008\n\t.word 0xACE33548"); /* 0x68 */

__asm__(".globl func_801A8430\nfunc_801A8430:\n\t.word 0x3C05801B\n\t.word 0x3C04801B\n\t.word 0x8C83352C\n\t.word 0x8CA23544\n\t.word 0x90630043\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90430044\n\t.word 0x00000000\n\t.word 0x2463FFFF\n\t.word 0xA0430044\n\t.word 0x00031E00\n\t.word 0x8C82352C\n\t.word 0x00031D83\n\t.word 0x90420043\n\t.word 0x8CA43544\n\t.word 0x000210C0\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0x8C430024\n\t.word 0x3C02801B\n\t.word 0x03E00008\n\t.word 0xAC433548"); /* 0x5C */

void func_801A848C(void) {
    extern u8 * D_801B352C;
    extern u8 * D_801B3544;
    extern s32 D_801B3548;
    s32 idx = *(u16 *)(D_801B352C + 0x4A) >> 14;
    s32 val = *(s16 *)(D_801B3548 + 2);

    *(u8 *)(D_801B3544 + idx + 0x20) = val;
    D_801B3548 += 4;
}

extern s32 D_801B3548;

void func_801A84CC(void) {
    D_801B3548 += 4;
}

extern s32 D_801B3548;

void func_801A84E4(void) {
    D_801B3548 += 4;
}

extern s32 D_801B3548;
extern u8 * D_801B3538;
void func_801A84FC(void) {
    s16 a = *(s16 *)((u8 *)D_801B3548 + 2);
    s32 b = *(s16 *)((u8 *)D_801B3548 + 4);
    *(u8 *)((u8 *)D_801B3538 + a + 0x14) = b;
    D_801B3548 += 6;
}

__asm__(".globl func_801A8530\nfunc_801A8530:\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x3C03801B\n\t.word 0x9442004A\n\t.word 0x8C633544\n\t.word 0x00021382\n\t.word 0x00621821\n\t.word 0x90620020\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA0620020\n\t.word 0x00021600\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0806A162\n\t.word 0x00441021\n\t.L801A857C:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A8588:\n\t.word 0x03E00008\n\t.word 0xAC623548"); /* 0x60 */

__asm__(".globl func_801A8590\nfunc_801A8590:\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C823548\n\t.word 0x8C633538\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x90620014\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA0620014\n\t.word 0x00021600\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x8C823548\n\t.word 0x00000000\n\t.word 0x84430004\n\t.word 0x0806A17A\n\t.word 0x00431021\n\t.L801A85DC:\n\t.word 0x8C823548\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L801A85E8:\n\t.word 0x03E00008\n\t.word 0xAC823548"); /* 0x60 */

__asm__(".globl func_801A85F0\nfunc_801A85F0:\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x8C823548\n\t.word 0x8C653544\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC823548\n\t.word 0x03E00008\n\t.word 0xA4A30012"); /* 0x24 */

extern u8 *D_801B3544;
extern s32 D_801B3548;
void func_801A8614(void) {
    u8 *p = D_801B3544;
    u32 b = *(u8 *)(p + 0x1B);
    u32 v = *(u16 *)(D_801B3548 + 2);
    D_801B3548 += 4;
    *(u16 *)(p + 0x12) = v + b;
}

void func_801A8640(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801B3548;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_801A869C(void) {
}

void func_801A86A4(void) {
}

__asm__(".globl func_801A86AC\nfunc_801A86AC:\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x10400008\n\t.word 0x3C02801B\n\t.word 0x8C423530\n\t.word 0x3C03801B\n\t.word 0x8C4200C0\n\t.word 0x8C633544\n\t.word 0x90420000\n\t.word 0x0806A1CF\n\t.word 0xA062001B\n\t.L801A86E8:\n\t.word 0x30621000\n\t.word 0x1040000C\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x8C843544\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA082001B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806A1D0\n\t.word 0xAC623548\n\t.L801A8720:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C423538\n\t.word 0x8C633544\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.L801A873C:\n\t.word 0x3C03801B\n\t.L801A8740:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC623548"); /* 0xA8 */

extern s32 D_801B3548;

void func_801A8754(void) {
    D_801B3548 += 2;
}

extern s16 *D_801B3540;
void func_801A876C(void) {
    ((u8 *)D_801B3540)[0x6] = *(u8 *)(D_801B3548 + 2);
    D_801B3548 += 4;
}

__asm__(".globl func_801A879C\nfunc_801A879C:\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x8C823548\n\t.word 0x8C653544\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC823548\n\t.word 0x03E00008\n\t.word 0xA4A30048"); /* 0x24 */

void func_801A87C0(void) {
}

__asm__(".globl func_801A87C8\nfunc_801A87C8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E023548\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8E053548\n\t.word 0x8C423544\n\t.word 0x84A40004\n\t.word 0x24A30006\n\t.word 0xAC4300B8\n\t.word 0xAC4000BC\n\t.word 0xAC4000C0\n\t.word 0xAC4000C4\n\t.word 0x00042040\n\t.word 0x24840006\n\t.word 0x00A42821\n\t.word 0xAE053548\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A8830\nfunc_801A8830:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E023548\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8E043548\n\t.word 0x8C453544\n\t.word 0x84830004\n\t.word 0x24820006\n\t.word 0xACA200B8\n\t.word 0xACA000BC\n\t.word 0x00031840\n\t.word 0x24630006\n\t.word 0x00832021\n\t.word 0xAE043548\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_801A8890(void) {
}

void func_801A8898(void) {
}

__asm__(".globl func_801A88A0\nfunc_801A88A0:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C423530\n\t.word 0x8C633544\n\t.word 0x8C4200CC\n\t.word 0x9066001B\n\t.word 0x90430010\n\t.word 0x8C440008\n\t.word 0x18600008\n\t.word 0x3C02801B\n\t.L801A88C8:\n\t.word 0x90850000\n\t.word 0x00000000\n\t.word 0x10A60003\n\t.word 0x2463FFFF\n\t.word 0x1C60FFFB\n\t.word 0x24840018\n\t.L801A88E0:\n\t.word 0x3C02801B\n\t.L801A88E4:\n\t.word 0x8C42352C\n\t.word 0x90860003\n\t.word 0x9442004A\n\t.word 0x90850002\n\t.word 0x00021A42\n\t.word 0x24020002\n\t.word 0x10620023\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620024\n\t.word 0x30C20004\n\t.word 0x0806A26C\n\t.word 0x00000000\n\t.L801A891C:\n\t.word 0x24020003\n\t.word 0x10620015\n\t.word 0x24020004\n\t.word 0x14620021\n\t.word 0x30C20004\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x3C04800F\n\t.word 0x9043001B\n\t.word 0x2484D148\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C42001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400013\n\t.word 0x3C03801B\n\t.word 0x0806A273\n\t.word 0x00000000\n\t.L801A8978:\n\t.word 0x30C20002\n\t.word 0x1440000E\n\t.word 0x3C03801B\n\t.word 0x0806A273\n\t.word 0x00000000\n\t.L801A898C:\n\t.word 0x30A20008\n\t.word 0x14400009\n\t.word 0x3C03801B\n\t.word 0x0806A273\n\t.word 0x00000000\n\t.L801A89A0:\n\t.word 0x14400005\n\t.word 0x3C03801B\n\t.word 0x0806A273\n\t.word 0x00000000\n\t.L801A89B0:\n\t.word 0x14400006\n\t.word 0x3C03801B\n\t.L801A89B8:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x0806A276\n\t.word 0x00461021\n\t.L801A89CC:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A89D8:\n\t.word 0x03E00008\n\t.word 0xAC623548"); /* 0x140 */

__asm__(".globl func_801A89E0\nfunc_801A89E0:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C42352C\n\t.word 0x8C633530\n\t.word 0x9442004A\n\t.word 0x8C6500C0\n\t.word 0x00022242\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x28820003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10820018\n\t.word 0x3C02801B\n\t.word 0x0806A2A4\n\t.word 0x00000000\n\t.L801A8A20:\n\t.word 0x24020003\n\t.word 0x1482001A\n\t.word 0x3C02801B\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400020\n\t.word 0x30620002\n\t.word 0x14400019\n\t.word 0x3C03801B\n\t.word 0x0806A2B0\n\t.word 0x00000000\n\t.L801A8A50:\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400017\n\t.word 0x30620002\n\t.word 0x14400016\n\t.word 0x3C03801B\n\t.word 0x0806A2AA\n\t.word 0x00000000\n\t.L801A8A74:\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x1082000E\n\t.word 0x3C03801B\n\t.word 0x0806A2AA\n\t.word 0x00000000\n\t.L801A8A90:\n\t.word 0x8C423530\n\t.word 0x00000000\n\t.word 0x904200D0\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.L801A8AA8:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0806A2B3\n\t.word 0x00441021\n\t.L801A8ABC:\n\t.word 0x3C03801B\n\t.L801A8AC0:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A8ACC:\n\t.word 0x03E00008\n\t.word 0xAC623548"); /* 0xF4 */

extern s32 D_801B3548;
extern s16 * D_801B3530;
s32 func_801A8AD4(void) {
    s32 p, delta, q;
    p = D_801B3548;
    delta = *(s16 *)(p + 2);
    D_801B3548 = p + 4;
    q = (s32)((u8 *)D_801B3530);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

__asm__(".globl func_801A8B04\nfunc_801A8B04:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C423548\n\t.word 0x8C63352C\n\t.word 0x94460002\n\t.word 0x94420004\n\t.word 0x9463004A\n\t.word 0x00021400\n\t.word 0x00C23025\n\t.word 0x30628000\n\t.word 0x10400007\n\t.word 0x27BDFFF8\n\t.word 0x3C02801B\n\t.word 0x8C452FC8\n\t.word 0x00000000\n\t.word 0x8CA2001C\n\t.word 0x0806A2D5\n\t.word 0x00A22821\n\t.L801A8B4C:\n\t.word 0x3C02801A\n\t.word 0x24450000\n\t.L801A8B54:\n\t.word 0x30627000\n\t.word 0x00021B03\n\t.word 0x24020001\n\t.word 0x10620005\n\t.word 0x24020002\n\t.word 0x10620008\n\t.word 0x3C02801B\n\t.word 0x0806A2F5\n\t.word 0x00000000\n\t.L801A8B78:\n\t.word 0x3C02801B\n\t.word 0x8C433530\n\t.word 0x00C51021\n\t.word 0x0806A2F9\n\t.word 0xAC6200B8\n\t.L801A8B8C:\n\t.word 0x8C443530\n\t.word 0x00C51021\n\t.word 0xAC8200D4\n\t.word 0x3C02801B\n\t.word 0x8C423548\n\t.word 0x3C03801B\n\t.word 0x84420006\n\t.word 0x8C63352C\n\t.word 0x000231C0\n\t.word 0xAC8600DC\n\t.word 0x80620041\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x8C8200D4\n\t.word 0x00003812\n\t.word 0x00471021\n\t.word 0x0806A2F9\n\t.word 0xAC8200D8\n\t.L801A8BD4:\n\t.word 0x8C433530\n\t.word 0x00C51021\n\t.word 0xAC620074\n\t.word 0xAC620070\n\t.L801A8BE4:\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAC623548\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

__asm__(".globl func_801A8C04\nfunc_801A8C04:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x8C423530\n\t.word 0x3C03801B\n\t.word 0xAFBF0010\n\t.word 0x8C4400CC\n\t.word 0x8C62352C\n\t.word 0x24030008\n\t.word 0x8C860008\n\t.word 0x9442004A\n\t.word 0x80850010\n\t.word 0x00021302\n\t.word 0x14430005\n\t.word 0x3C02801B\n\t.word 0x0C030036\n\t.word 0x00C02021\n\t.word 0x0806A323\n\t.word 0x3C03801B\n\t.L801A8C4C:\n\t.word 0x8C423544\n\t.word 0x00000000\n\t.word 0x9043001B\n\t.word 0x18A0000B\n\t.word 0x00000000\n\t.L801A8C60:\n\t.word 0x90C20000\n\t.word 0x00000000\n\t.word 0x10620005\n\t.word 0x24A5FFFF\n\t.word 0x1CA0FFFB\n\t.word 0x24C60018\n\t.word 0x0806A323\n\t.word 0x3C03801B\n\t.L801A8C80:\n\t.word 0x0C02FF87\n\t.word 0x00C02021\n\t.L801A8C88:\n\t.word 0x3C03801B\n\t.L801A8C8C:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC623548\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA4 */

void func_801A8CA8(void) {
}

__asm__(".globl func_801A8CB0\nfunc_801A8CB0:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431821\n\t.word 0x00003021\n\t.word 0x3C02801B\n\t.word 0x00042040\n\t.word 0x8C423538\n\t.word 0x2484004E\n\t.word 0x18A0000F\n\t.word 0x00442021\n\t.L801A8CEC:\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.L801A8D10:\n\t.word 0x24840002\n\t.word 0x24C60001\n\t.word 0x00C5102A\n\t.word 0x1440FFF3\n\t.word 0x2463009C\n\t.L801A8D24:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801AF5C0:\n\t.word .L801A8E44\n\t.word .L801A8E34\n\t.word .L801A8DD8\n\t.word .L801A8DCC\n\t.word .L801A8DA0\n\t.section .text\n\t.globl func_801A8D2C\n\tfunc_801A8D2C:\n\t.word 0x3C02801B\n\t.word 0x8C423530\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L801A8D5C:\n\t.word 0x3C02801B\n\t.word 0x8C423548\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801B\n\t.word 0x2442F5C0\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A8DA0:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L801A8DAC:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A3B1\n\t.word 0x3C03801B\n\t.L801A8DCC:\n\t.word 0x00002021\n\t.word 0x0806A3AE\n\t.word 0x24050007\n\t.L801A8DD8:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x0806A37C\n\t.word 0x24050003\n\t.L801A8DEC:\n\t.word 0x24050004\n\t.L801A8DF0:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L801A8E14:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A3B1\n\t.word 0x3C03801B\n\t.L801A8E34:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x0806A3AE\n\t.word 0x24050004\n\t.L801A8E44:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x0806A397\n\t.word 0x24050003\n\t.L801A8E54:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L801A8E5C:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L801A8E80:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A3B1\n\t.word 0x3C03801B\n\t.L801A8EA0:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L801A8EA8:\n\t.word 0x00002021\n\t.word 0x0806A3AE\n\t.word 0x24050003\n\t.L801A8EB4:\n\t.word 0x24050004\n\t.L801A8EB8:\n\t.word 0x0C06A32C\n\t.word 0x00000000\n\t.L801A8EC0:\n\t.word 0x3C03801B\n\t.L801A8EC4:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC623548\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x200 + table */

void func_801A8EE0(void) {
}

__asm__(".globl func_801A8EE8\nfunc_801A8EE8:\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801B\n\t.word 0x2442F5D8\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x0806A448\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C502FC4\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x0806A448\n\t.word 0x3C03801B\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x24060080\n\t.word 0x8C423548\n\t.word 0x8C702FC4\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C03801B\n\t.word 0x8C643538\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x0806A447\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C12801B\n\t.L801A8FB8:\n\t.word 0x8E433538\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L801A8FDC:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C03801B\n\t.word 0x0806A448\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x0806A447\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x0806A448\n\t.word 0x3C03801B\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x0806A448\n\t.word 0x3C03801B\n\t.L801A9098:\n\t.word 0x3C02801B\n\t.word 0x8C423540\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C443544\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C02801B\n\t.word 0x9483008E\n\t.word 0x8C443548\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L801A911C:\n\t.word 0x3C03801B\n\t.L801A9120:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623548\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

__asm__(".globl func_801A914C\nfunc_801A914C:\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8CA43548\n\t.word 0x8C423544\n\t.word 0x84830002\n\t.word 0x24840006\n\t.word 0x00031880\n\t.word 0x00431021\n\t.word 0xAC4400B8\n\t.word 0x8CA33548\n\t.word 0x00000000\n\t.word 0x84620004\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x24420006\n\t.word 0x00621821\n\t.word 0x03E00008\n\t.word 0xACA33548"); /* 0x48 */

__asm__(".globl func_801A9194\nfunc_801A9194:\n\t.word 0x3C02801B\n\t.word 0x8C423548\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400007\n\t.word 0x3C02801B\n\t.word 0x8C433540\n\t.word 0x30847FFF\n\t.word 0x94620008\n\t.word 0x00042027\n\t.word 0x0806A478\n\t.word 0x00441024\n\t.L801A91CC:\n\t.word 0x8C433540\n\t.word 0x00000000\n\t.word 0x94620008\n\t.word 0x30847FFF\n\t.word 0x00441025\n\t.L801A91E0:\n\t.word 0xA4620008\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC623548"); /* 0x68 */

void func_801A91FC(void) {
    extern u8 * D_801B3544;
    extern s32 D_801B3548;
    extern u16 D_800F02C0[];
    u16 a = ((s16 *)D_801B3544)[0x4A];

    D_801B3548 += 2;
    D_800F02C0[0] = a;
    {
        u16 b = ((s16 *)D_801B3544)[0x4B], c = ((s16 *)D_801B3544)[0x4C];
        D_800F02C0[1] = b;
        D_800F02C0[2] = c;
    }
}

__asm__(".globl func_801A9238\nfunc_801A9238:\n\t.word 0x3C04801B\n\t.word 0x90824410\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x8C63352C\n\t.word 0x944200C8\n\t.word 0x0806A4FC\n\t.word 0xA462003E\n\t.L801A9268:\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA0824410\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C02801B\n\t.word 0x30637FFF\n\t.word 0x8C423530\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C02801B\n\t.word 0x30C6001F\n\t.word 0x0806A4E7\n\t.word 0x24C6016B\n\t.L801A92B4:\n\t.word 0x3C02801B\n\t.word 0x8C423548\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C02801B\n\t.word 0x8C423530\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x0806A4DB\n\t.word 0x3C02801B\n\t.L801A92EC:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C02801B\n\t.word 0x3063007F\n\t.word 0x24422FC4\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x0806A4DA\n\t.word 0x00A72821\n\t.L801A9318:\n\t.word 0x24422FC4\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801B\n\t.word 0x2442F60C\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L801A9368:\n\t.word 0x3C02801B\n\t.L801A936C:\n\t.word 0x8C443530\n\t.word 0x3C03801B\n\t.word 0x908200A2\n\t.word 0x24632FC4\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C02801B\n\t.L801A939C:\n\t.word 0x3C07801B\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C423530\n\t.word 0x24E79400\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x0806A4FB\n\t.word 0x24420004\n\t.L801A93E0:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L801A93EC:\n\t.word 0xAC623548\n\t.L801A93F0:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern s8 D_801B4410;

void func_801A9400(void) {
    D_801B4410 = 0;
}

void func_801A940C(void) {
    ((u8 *)D_801B3530)[0xA2] = *(u8 *)(D_801B3548 + 2);
    D_801B3548 += 4;
}

__asm__(".globl func_801A943C\nfunc_801A943C:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x90434411\n\t.word 0x24454411\n\t.word 0x14600008\n\t.word 0xAFBF0010\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x8C63352C\n\t.word 0x944200C8\n\t.word 0x0806A527\n\t.word 0xA462003E\n\t.L801A9470:\n\t.word 0x3C02801B\n\t.word 0x8C423530\n\t.word 0x00000000\n\t.word 0x8C4400B8\n\t.word 0x0C02CBFE\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC623548\n\t.L801A949C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801A94AC\nfunc_801A94AC:\n\t.word 0x3C02801B\n\t.word 0x90424410\n\t.word 0x00000000\n\t.word 0x1440000C\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x90424411\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806A541\n\t.word 0xAC623548\n\t.L801A94E8:\n\t.word 0x3C03801B\n\t.L801A94EC:\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x8C63352C\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801A9504:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

__asm__(".globl func_801A950C\nfunc_801A950C:\n\t.word 0x3C05801B\n\t.word 0x8CA3352C\n\t.word 0x00000000\n\t.word 0x9464004A\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400002\n\t.word 0x2402FFFF\n\t.word 0xA0620045\n\t.L801A9530:\n\t.word 0x30824000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA2352C\n\t.word 0x00000000\n\t.word 0xA0400045\n\t.L801A9548:\n\t.word 0x8CA2352C\n\t.word 0x3C03801B\n\t.word 0x90440044\n\t.word 0x24633554\n\t.word 0x00831821\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x34420080\n\t.word 0xA0620000\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC623548"); /* 0x78 */

extern u16 D_800EF724;
extern s32 D_801B3548;

void func_801A9584(void) {
    D_800EF724 |= 0x8000;
    D_801B3548 += 2;
}

__asm__(".globl func_801A95A8\nfunc_801A95A8:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x3C06801B\n\t.word 0x8C423544\n\t.word 0x8C653538\n\t.word 0x9044001B\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x00041880\n\t.word 0x00651821\n\t.word 0x00042040\n\t.word 0x00852021\n\t.word 0x9442004A\n\t.word 0x24050001\n\t.word 0x00023B02\n\t.word 0x8CC23548\n\t.word 0x8C660060\n\t.word 0x84430002\n\t.word 0x8482004E\n\t.word 0x10E50010\n\t.word 0x00431024\n\t.word 0x28E20002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10E00008\n\t.word 0x00000000\n\t.word 0x0806A595\n\t.word 0x3C03801B\n\t.L801A9618:\n\t.word 0x24020008\n\t.word 0x10E20008\n\t.word 0x00000000\n\t.word 0x0806A595\n\t.word 0x3C03801B\n\t.L801A962C:\n\t.word 0x94C20000\n\t.word 0x0806A593\n\t.word 0x00431025\n\t.L801A9638:\n\t.word 0x14400005\n\t.word 0x00000000\n\t.L801A9640:\n\t.word 0x94C20000\n\t.word 0x00031827\n\t.word 0x00431024\n\t.L801A964C:\n\t.word 0xA4C20000\n\t.L801A9650:\n\t.word 0x3C03801B\n\t.L801A9654:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC623548"); /* 0xC0 */

__asm__(".globl func_801A9668\nfunc_801A9668:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C423548\n\t.word 0x8C633544\n\t.word 0x8C843538\n\t.word 0x84450002\n\t.word 0x3C02801B\n\t.word 0x9063001B\n\t.word 0x8C42352C\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C03801B\n\t.word 0x0806A5BC\n\t.word 0x00000000\n\t.L801A96C8:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.L801A96DC:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806A5BF\n\t.word 0x00451021\n\t.L801A96F0:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L801A96FC:\n\t.word 0x03E00008\n\t.word 0xAC623548"); /* 0x9C */

__asm__(".globl func_801A9704\nfunc_801A9704:\n\t.word 0x3C03800F\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x2463F738\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1040000A\n\t.word 0x24040004\n\t.word 0x2405FDFF\n\t.L801A972C:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x00451024\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x0806A5DA\n\t.word 0x3C03801B\n\t.L801A974C:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x34420200\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x3C03801B\n\t.L801A9768:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC623548"); /* 0x78 */

__asm__(".globl func_801A977C\nfunc_801A977C:\n\t.word 0x3C02801B\n\t.word 0x3C06801B\n\t.word 0x8C453544\n\t.word 0x3C02801B\n\t.word 0x8CC43548\n\t.word 0x8C42352C\n\t.word 0x84830002\n\t.word 0x9442004A\n\t.word 0x00A32821\n\t.word 0x00021242\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x00000000\n\t.word 0x84820004\n\t.word 0x0806A5F2\n\t.word 0xA4A20000\n\t.L801A97BC:\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0xA0A20000\n\t.L801A97C8:\n\t.word 0x8CC23548\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xACC23548"); /* 0x60 */

extern s32 D_801B3548;

void func_801A97DC(void) {
    D_801B3548 += 4;
}

extern s32 D_801B3548;

void func_801A97F4(void) {
    D_801B3548 += 6;
}

__asm__(".globl func_801A980C\nfunc_801A980C:\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x30647000\n\t.word 0x00042283\n\t.word 0x00441021\n\t.word 0x84440052\n\t.word 0x3C02801B\n\t.word 0x8C423548\n\t.word 0x30638000\n\t.word 0x84420002\n\t.word 0x10600003\n\t.word 0x00000000\n\t.word 0x0806A616\n\t.word 0x0044102A\n\t.L801A9854:\n\t.word 0x0082102A\n\t.L801A9858:\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x0806A624\n\t.word 0xAC623548\n\t.L801A9874:\n\t.word 0x3C02801B\n\t.word 0x8C433548\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0xAC433548\n\t.L801A9890:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A9898\nfunc_801A9898:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C423548\n\t.word 0x8C633538\n\t.word 0x84460002\n\t.word 0x94650038\n\t.word 0x00000000\n\t.word 0x00C52023\n\t.word 0x1880000E\n\t.word 0x3C02801B\n\t.word 0x8C423530\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.word 0x00051200\n\t.word 0x00621821\n\t.L801A98D4:\n\t.word 0xAC600000\n\t.word 0x2484FFFF\n\t.word 0x1C80FFFD\n\t.word 0x24630100\n\t.word 0x3C02801B\n\t.word 0x8C423538\n\t.word 0x00000000\n\t.word 0xA4460038\n\t.L801A98F4:\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC623548"); /* 0x74 */

__asm__(".globl func_801A990C\nfunc_801A990C:\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021B02\n\t.word 0x24020002\n\t.word 0x10620012\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620016\n\t.word 0x3C03801B\n\t.word 0x0806A673\n\t.word 0x3C04801B\n\t.L801A9950:\n\t.word 0x24020003\n\t.word 0x1462001C\n\t.word 0x3C03801B\n\t.word 0x0C03415B\n\t.word 0x00002021\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806A682\n\t.word 0xAC623548\n\t.L801A997C:\n\t.word 0x3C10801B\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E3F9\n\t.word 0x00000000\n\t.word 0x0806A66D\n\t.word 0x00000000\n\t.L801A999C:\n\t.word 0x3C10801B\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E412\n\t.word 0x00000000\n\t.L801A99B4:\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806A682\n\t.word 0xAE023548\n\t.L801A99C8:\n\t.word 0x3C04801B\n\t.L801A99CC:\n\t.word 0x8C823548\n\t.word 0x8C633530\n\t.word 0x90420002\n\t.word 0x8C6300C0\n\t.word 0x24420001\n\t.word 0xA062000B\n\t.word 0x8C823548\n\t.word 0x00000000\n\t.word 0x90420004\n\t.word 0x00000000\n\t.word 0xA0620009\n\t.word 0x8C823548\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC823548\n\t.L801A9A08:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801A9A1C\nfunc_801A9A1C:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C423548\n\t.word 0x8C633544\n\t.word 0x8C843538\n\t.word 0x84450002\n\t.word 0x3C02801B\n\t.word 0x9063001B\n\t.word 0x8C42352C\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8C62007C\n\t.word 0x00052827\n\t.word 0x0806A69F\n\t.word 0x00451024\n\t.L801A9A70:\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0x00451025\n\t.L801A9A7C:\n\t.word 0xAC62007C\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC623548"); /* 0x7C */

void func_801A9A98(void) {
}

void func_801A9AA0(void) {
}

void func_801A9AA8(void) {
}

__asm__(".globl func_801A9AB0\nfunc_801A9AB0:\n\t.word 0x3C0E801B\n\t.word 0x8DCE352C\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D801B\n\t.word 0x8DAD3548\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801B\n\t.word 0x24639AF8\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x801A9B10\n\t.word 0x801A9B20\n\t.word 0x801A9B34\n\t.word 0x801A9B50\n\t.word 0x801A9B6C\n\t.word 0x801A9B9C\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x0806A6EC\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x0806A6EC\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806A6EC\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806A6EC\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L801A9B78:\n\t.word 0x3C04801B\n\t.word 0x8C843544\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x0806A6EC\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x0806A6DE\n\t.word 0x00000000\n\t.L801A9BB0:\n\t.word 0x3C01801B\n\t.word 0xAC2D3548\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801A9BC0\nfunc_801A9BC0:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C463544\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x8C633548\n\t.word 0x94C5004A\n\t.word 0x9442004A\n\t.word 0x84640002\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400022\n\t.word 0x3C02801B\n\t.word 0x2442F5F8\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440002A\n\t.word 0x3C03801B\n\t.word 0x0806A72A\n\t.word 0x3C03801B\n\t.word 0x00A41024\n\t.word 0x1440001E\n\t.word 0x3C03801B\n\t.word 0x0806A731\n\t.word 0x3C03801B\n\t.word 0x00A41024\n\t.word 0x14400016\n\t.word 0x3C03801B\n\t.word 0x0806A722\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440000C\n\t.word 0x3C03801B\n\t.word 0x0806A727\n\t.word 0x00000000\n\t.word 0x00042027\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x00A42824\n\t.word 0x0806A730\n\t.word 0xA445004A\n\t.L801A9C7C:\n\t.word 0x00A42825\n\t.word 0x0806A730\n\t.word 0xA4C5004A\n\t.L801A9C88:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806A734\n\t.word 0x00451021\n\t.L801A9C9C:\n\t.word 0x8C623548\n\t.word 0x0806A734\n\t.word 0x24420006\n\t.L801A9CA8:\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x8C63352C\n\t.word 0x944200C8\n\t.word 0x0806A735\n\t.word 0xA462003E\n\t.L801A9CC0:\n\t.word 0x3C03801B\n\t.L801A9CC4:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A9CD0:\n\t.word 0xAC623548\n\t.L801A9CD4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

__asm__(".globl func_801A9CDC\nfunc_801A9CDC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E023548\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E033548\n\t.word 0x00000000\n\t.word 0x94630004\n\t.word 0x00000000\n\t.word 0x30653FFF\n\t.word 0x3C03801B\n\t.word 0x8C63352C\n\t.word 0x9444004A\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400005\n\t.word 0x00A42824\n\t.word 0x14A00006\n\t.word 0x3C03801B\n\t.word 0x0806A759\n\t.word 0x3C03801B\n\t.L801A9D40:\n\t.word 0x14A00008\n\t.word 0x3C03801B\n\t.word 0x3C03801B\n\t.L801A9D4C:\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x8C63352C\n\t.word 0x944200C8\n\t.word 0x0806A75D\n\t.word 0xA462003E\n\t.L801A9D64:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC623548\n\t.L801A9D74:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

extern s32 D_801B3548;

void func_801A9D88(void) {
    D_801B3548 += 4;
}

__asm__(".globl func_801A9DA0\nfunc_801A9DA0:\n\t.word 0x3C06801B\n\t.word 0x3C02801B\n\t.word 0x8CC43548\n\t.word 0x8C453544\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801B\n\t.word 0x8C43352C\n\t.word 0x94A200C8\n\t.word 0x0806A77B\n\t.word 0xA462003E\n\t.L801A9DE8:\n\t.word 0xACC23548\n\t.L801A9DEC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801A9DF4\nfunc_801A9DF4:\n\t.word 0x3C06801B\n\t.word 0x3C02801B\n\t.word 0x8CC43548\n\t.word 0x8C453544\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801B\n\t.word 0x8C43352C\n\t.word 0x94A200C8\n\t.word 0x0806A790\n\t.word 0xA462003E\n\t.L801A9E3C:\n\t.word 0xACC23548\n\t.L801A9E40:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801A9E48\nfunc_801A9E48:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E223548\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x84440004\n\t.word 0x84500002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x00501021\n\t.word 0x8C643544\n\t.word 0x8442008C\n\t.word 0x00901821\n\t.word 0x8463008C\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x14600005\n\t.word 0x3C02801B\n\t.word 0x8C43352C\n\t.word 0x948200C8\n\t.word 0x0806A7AE\n\t.word 0xA462003E\n\t.L801A9EA8:\n\t.word 0x8E223548\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE223548\n\t.L801A9EB8:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A9ED0\nfunc_801A9ED0:\n\t.word 0x3C02801B\n\t.word 0x3C06801B\n\t.word 0x8CC43548\n\t.word 0x8C423544\n\t.word 0x84830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x8443008C\n\t.word 0x84820004\n\t.word 0x84850006\n\t.word 0x0062102A\n\t.word 0x14400008\n\t.word 0x00A3102A\n\t.word 0x14400007\n\t.word 0x3C03801B\n\t.word 0x84830008\n\t.word 0x00000000\n\t.word 0x00831021\n\t.word 0x0806A7CD\n\t.word 0xACC23548\n\t.L801A9F20:\n\t.word 0x3C03801B\n\t.L801A9F24:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAC623548\n\t.L801A9F34:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_801A9F3C\nfunc_801A9F3C:\n\t.word 0x3C06801B\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x8CC33548\n\t.word 0x9442004A\n\t.word 0x84650002\n\t.word 0x30428000\n\t.word 0x10400007\n\t.word 0x3C02801B\n\t.word 0x8C433544\n\t.word 0x00000000\n\t.word 0x9462004C\n\t.word 0x00052827\n\t.word 0x00451024\n\t.word 0xA462004C\n\t.L801A9F78:\n\t.word 0x3C02801B\n\t.word 0x8C443544\n\t.word 0x8CC23548\n\t.word 0x9483004C\n\t.word 0x24420004\n\t.word 0xACC23548\n\t.word 0x00651825\n\t.word 0x03E00008\n\t.word 0xA483004C"); /* 0x60 */

void func_801A9F9C(void) {
}

extern s32 D_801B3548;

void func_801A9FA4(void) {
    D_801B3548 += 2;
}

__asm__(".globl func_801A9FBC\nfunc_801A9FBC:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E023548\n\t.word 0x8C833544\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8C823544\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F6F4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE023548\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801AA030\nfunc_801AA030:\n\t.word 0x27BDFFE8\n\t.word 0x00002021\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x24030005\n\t.word 0xAFBF0010\n\t.word 0x24420050\n\t.L801AA04C:\n\t.word 0xAC440000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x3C03801B\n\t.word 0x90440018\n\t.word 0x2463F6F4\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D99\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC623548\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_801AA0B0\nfunc_801AA0B0:\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801B\n\t.word 0x2442FA54\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C02801B\n\t.word 0x9070FFF6\n\t.word 0x8C443528\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801B\n\t.word 0x2442FA64\n\t.word 0x0202A821\n\t.word 0x3C02801B\n\t.word 0x8C463548\n\t.word 0x3C02801B\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C423544\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L801AA18C:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AA1A0:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x0806A875\n\t.word 0xAC620000\n\t.L801AA1CC:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L801AA1D4:\n\t.word 0x26B50002\n\t.L801AA1D8:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x0806A91B\n\t.word 0x3C02801B\n\t.L801AA1F4:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x0806A886\n\t.word 0x02C28007\n\t.L801AA20C:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L801AA218:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AA228:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x0806A892\n\t.word 0xAC700000\n\t.L801AA244:\n\t.word 0xA4700000\n\t.L801AA248:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x0806A91A\n\t.word 0x26B50002\n\t.L801AA264:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L801AA278:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806A8B0\n\t.word 0xAC820000\n\t.L801AA2B0:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L801AA2C0:\n\t.word 0x26B50002\n\t.L801AA2C4:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x0806A91B\n\t.word 0x3C02801B\n\t.L801AA2E0:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L801AA2EC:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x0806A8CF\n\t.word 0xAE420000\n\t.L801AA32C:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801AA33C:\n\t.word 0x26B50002\n\t.L801AA340:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x0806A91B\n\t.word 0x3C02801B\n\t.L801AA35C:\n\t.word 0x84C40002\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x0806A8DF\n\t.word 0x02D08007\n\t.L801AA378:\n\t.word 0x02D08004\n\t.L801AA37C:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AA38C:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x0806A8F1\n\t.word 0xAC620000\n\t.L801AA3B4:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L801AA3C4:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L801AA3D8:\n\t.word 0x0806A91A\n\t.word 0x26B50002\n\t.L801AA3E0:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L801AA3E8:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L801AA414:\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806A914\n\t.word 0xAE420000\n\t.L801AA440:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801AA450:\n\t.word 0x26B50004\n\t.L801AA454:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L801AA468:\n\t.word 0x3C02801B\n\t.L801AA46C:\n\t.word 0x8C433528\n\t.word 0x3C02801B\n\t.word 0xAC553548\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F6F4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D99\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801AA4C0:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C06AE7B\n\t.word 0x00000000\n\t.L801AA4D0:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

__asm__(".globl func_801AA504\nfunc_801AA504:\n\t.word 0x27BDFFE8\n\t.word 0x3C08801B\n\t.word 0x3C03801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8D063544\n\t.word 0x24057654\n\t.word 0xAFBF0014\n\t.word 0x90C2001B\n\t.word 0x8C633538\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8E033548\n\t.word 0x8C420060\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x10850006\n\t.word 0x2447001C\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xACC2005C\n\t.L801AA560:\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x10850007\n\t.word 0x00000000\n\t.word 0x84E20002\n\t.word 0x8D033544\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xAC620060\n\t.word 0x8E023548\n\t.L801AA590:\n\t.word 0x00000000\n\t.word 0x84440006\n\t.word 0x00000000\n\t.word 0x10850006\n\t.word 0x00000000\n\t.word 0x84E20004\n\t.word 0x8D033544\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xAC620064\n\t.L801AA5B8:\n\t.word 0x8D033544\n\t.word 0x24020001\n\t.word 0xA0620018\n\t.word 0x3C02801B\n\t.word 0x8C42F6F8\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE023548\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_801AA5FC\nfunc_801AA5FC:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x8C443544\n\t.word 0x3C03801B\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x8C633538\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C430060\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x2463000C\n\t.word 0x00021400\n\t.word 0xAC820050\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820054\n\t.word 0x84620004\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x0C068D99\n\t.word 0xAC820058\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC623548\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_801AA67C\nfunc_801AA67C:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C443544\n\t.word 0x8C633538\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x24630084\n\t.word 0x000210C0\n\t.word 0x00621821\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x84620004\n\t.word 0x3C03801B\n\t.word 0x00021400\n\t.word 0xAC820064\n\t.word 0x90820018\n\t.word 0x2463F6F4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D99\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC623548\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

__asm__(".globl func_801AA71C\nfunc_801AA71C:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x24030008\n\t.word 0xAFBF0010\n\t.word 0x24420068\n\t.L801AA734:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x0C06AE7B\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC623548\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x50 */

__asm__(".globl func_801AA76C\nfunc_801AA76C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E023548\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8E073548\n\t.word 0x8C663544\n\t.word 0x8C45005C\n\t.word 0x8CC3005C\n\t.word 0x84E40004\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AA7B8:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AA7D0:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30074\n\t.word 0x8C450060\n\t.word 0x8CC30060\n\t.word 0x00000000\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AA7FC:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AA814:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30078\n\t.word 0x8C430064\n\t.word 0x8CC20064\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AA840:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AA858:\n\t.word 0x00002012\n\t.word 0x24E70006\n\t.word 0xAE073548\n\t.word 0xACC4007C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801AA87C\nfunc_801AA87C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E023544\n\t.word 0xAFBF0014\n\t.word 0x94440014\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C08801B\n\t.word 0x8D073548\n\t.word 0x8E063544\n\t.word 0x8C45005C\n\t.word 0x8CC3005C\n\t.word 0x84E40002\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AA8C8:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AA8E0:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30074\n\t.word 0x8C450060\n\t.word 0x8CC30060\n\t.word 0x00000000\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AA90C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AA924:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30078\n\t.word 0x8C430064\n\t.word 0x8CC20064\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AA950:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AA968:\n\t.word 0x00002012\n\t.word 0x24E70004\n\t.word 0xAD073548\n\t.word 0xACC4007C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801AA98C\nfunc_801AA98C:\n\t.word 0x3C02801B\n\t.word 0x8C453544\n\t.word 0x3C03801B\n\t.word 0x90A2001B\n\t.word 0x8C633538\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440060\n\t.word 0x3C03801B\n\t.word 0x94820000\n\t.word 0x8C66352C\n\t.word 0x34421000\n\t.word 0xA4820000\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x00021242\n\t.word 0x3043000F\n\t.word 0x10600009\n\t.word 0x24020001\n\t.word 0x14620016\n\t.word 0x3C03801B\n\t.word 0x8CA2008C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x94A20090\n\t.word 0x0806AA8D\n\t.word 0xA4820010\n\t.L801AA9F8:\n\t.word 0x8CA20094\n\t.word 0x24A30094\n\t.word 0xAC82001C\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0xA4820024\n\t.L801AAA30:\n\t.word 0x3C03801B\n\t.L801AAA34:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC623548"); /* 0xBC */

__asm__(".globl func_801AAA48\nfunc_801AAA48:\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8C423548\n\t.word 0x8CA33544\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x24630050\n\t.word 0x00041080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x18800016\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x28820006\n\t.word 0x10400011\n\t.word 0x28820003\n\t.word 0x1440000D\n\t.word 0x3C03801B\n\t.word 0x8CA23544\n\t.word 0x00000000\n\t.word 0x90420018\n\t.word 0x2463F6F4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806AAB5\n\t.word 0x3C03801B\n\t.L801AAAC8:\n\t.word 0x0C068D99\n\t.word 0x00000000\n\t.L801AAAD0:\n\t.word 0x3C03801B\n\t.L801AAAD4:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC623548\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA8 */

__asm__(".globl func_801AAAF0\nfunc_801AAAF0:\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8C423548\n\t.word 0x8CA33544\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x24630050\n\t.word 0x00041080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x04810016\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x28820006\n\t.word 0x10400011\n\t.word 0x28820003\n\t.word 0x1440000D\n\t.word 0x3C03801B\n\t.word 0x8CA23544\n\t.word 0x00000000\n\t.word 0x90420018\n\t.word 0x2463F6F4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806AADF\n\t.word 0x3C03801B\n\t.L801AAB70:\n\t.word 0x0C068D99\n\t.word 0x00000000\n\t.L801AAB78:\n\t.word 0x3C03801B\n\t.L801AAB7C:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC623548\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA8 */

__asm__(".globl func_801AAB98\nfunc_801AAB98:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E023548\n\t.word 0x8C833544\n\t.word 0xAFBF0014\n\t.word 0x84420002\n\t.word 0x24630050\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x8C823544\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F6F4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D99\n\t.word 0x00000000\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE023548\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801AAC2C(void) {
}

__asm__(".globl func_801AAC34\nfunc_801AAC34:\n\t.word 0x27BDFFE8\n\t.word 0x3C05801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E023548\n\t.word 0x8CA33544\n\t.word 0xAFBF0014\n\t.word 0x94440002\n\t.word 0x24020007\n\t.word 0xA0620018\n\t.word 0x8CA23544\n\t.word 0xA46400B0\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F6F4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE023548\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801AACAC(void) {
}

void func_801AACB4(void) {
}

extern u8 *D_801B3544;
extern s32 D_801B3548;
typedef struct { u8 p0[24]; u8 flag; u8 p1[92-25]; s32 s0,s1,s2; u8 p2[148-104]; s16 a,b2,c; } S;
void func_801AACBC(void) {
    S *p=(S*)D_801B3544;
    p->flag=0;
    p->s0=p->a<<16;
    p->s1=p->b2<<16;
    p->s2=p->c<<16;
    D_801B3548+=0x2;
}

__asm__(".globl func_801AAD04\nfunc_801AAD04:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E223548\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E233548\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x0C068477\n\t.word 0x00408021\n\t.word 0x3C05801B\n\t.word 0x8CA43544\n\t.word 0x92030018\n\t.word 0x00000000\n\t.word 0xA0830018\n\t.word 0x8E08005C\n\t.word 0x8C43005C\n\t.word 0x8E060060\n\t.word 0x8E070064\n\t.word 0x8CA53544\n\t.word 0x00681823\n\t.word 0x000327C2\n\t.word 0x00641821\n\t.word 0x00031843\n\t.word 0x8E243548\n\t.word 0x00681821\n\t.word 0xACA3005C\n\t.word 0x8C430060\n\t.word 0x24840006\n\t.word 0x00661823\n\t.word 0xAE243548\n\t.word 0x000327C2\n\t.word 0x00641821\n\t.word 0x00031843\n\t.word 0x00661821\n\t.word 0xACA30060\n\t.word 0x8C420064\n\t.word 0x90A80018\n\t.word 0x00471023\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x00471021\n\t.word 0x3C03801B\n\t.word 0x2463F6F4\n\t.word 0xACA20064\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_801AADFC\nfunc_801AADFC:\n\t.word 0x3C02801B\n\t.word 0x8C423548\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C63352C\n\t.word 0x00000000\n\t.word 0x9463004A\n\t.word 0x00000000\n\t.word 0x2464FF9F\n\t.word 0x14800006\n\t.word 0x00401821\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x24650050\n\t.word 0x0806AB97\n\t.word 0x24430050\n\t.L801AAE4C:\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x24650068\n\t.word 0x24430068\n\t.L801AAE5C:\n\t.word 0x24070001\n\t.word 0x3C02801B\n\t.word 0x8C423548\n\t.word 0x00003021\n\t.word 0x84440002\n\t.L801AAE70:\n\t.word 0x00000000\n\t.word 0x00871024\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.L801AAE8C:\n\t.word 0x00073840\n\t.word 0x24630004\n\t.word 0x24C60001\n\t.word 0x28C20006\n\t.word 0x1440FFF4\n\t.word 0x24A50004\n\t.word 0x0C068D99\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x3C03801B\n\t.word 0x90440018\n\t.word 0x2463F6F4\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC623548\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xFC */

__asm__(".globl func_801AAEF8\nfunc_801AAEF8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E023548\n\t.word 0xAFBF0014\n\t.word 0x84440004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x2444008C\n\t.word 0x24060001\n\t.word 0x00004021\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x8E033548\n\t.word 0x24450050\n\t.word 0x84670002\n\t.L801AAF38:\n\t.word 0x00001821\n\t.L801AAF3C:\n\t.word 0x00E61024\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xACA20000\n\t.L801AAF58:\n\t.word 0x00063040\n\t.word 0x24A50004\n\t.word 0x24630001\n\t.word 0x28620003\n\t.word 0x1440FFF4\n\t.word 0x24840002\n\t.word 0x25080001\n\t.word 0x29020002\n\t.word 0x1440FFEF\n\t.word 0x24840002\n\t.word 0x0C068D99\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x3C03801B\n\t.word 0x90470018\n\t.word 0x2463F6F4\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC623548\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

void func_801AAFDC(void) {
}

void func_801AAFE4(void) {
}

__asm__(".globl func_801AAFEC\nfunc_801AAFEC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801B\n\t.word 0xAFB3001C\n\t.word 0x3C13801B\n\t.word 0x8EA23544\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C02801B\n\t.word 0x8C433538\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E623548\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C068913\n\t.word 0x26070040\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C02801B\n\t.word 0x8E623548\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C14801B\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801AB0AC:\n\t.word 0x00033C03\n\t.word 0x8E823528\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA33544\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L801AB0F4:\n\t.word 0x8E833528\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA43544\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E623548\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE623548\n\t.word 0x00071400\n\t.word 0x0806AC5B\n\t.word 0xAC820060\n\t.L801AB12C:\n\t.word 0x8C433528\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA43544\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E623548\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE623548\n\t.word 0xAC830064\n\t.L801AB16C:\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F6F4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801AB1C0\nfunc_801AB1C0:\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x8C823538\n\t.word 0x8C633548\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L801AB210:\n\t.word 0x8E833538\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C068913\n\t.word 0x24E70040\n\t.word 0x3C02801B\n\t.word 0x8C443528\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E823538\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L801AB278:\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C02801B\n\t.word 0x8C423538\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB2B8:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB2D0:\n\t.word 0x00008812\n\t.word 0x3C02801B\n\t.word 0x8C433544\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L801AB2E8:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB300:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB318:\n\t.word 0x00009812\n\t.word 0x3C02801B\n\t.word 0x8C433544\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L801AB330:\n\t.word 0x10400011\n\t.word 0x3C02801B\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB348:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB360:\n\t.word 0x00009012\n\t.word 0x3C02801B\n\t.word 0x8C433544\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C02801B\n\t.L801AB378:\n\t.word 0x8C423544\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F6F4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623548\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

__asm__(".globl func_801AB3DC\nfunc_801AB3DC:\n\t.word 0x3C06801B\n\t.word 0x8CC23548\n\t.word 0x3C05801B\n\t.word 0x94420002\n\t.word 0x8CA43544\n\t.word 0x00021400\n\t.word 0x00021E03\n\t.word 0x000213C2\n\t.word 0x3042001E\n\t.word 0x24420004\n\t.word 0xA0830018\n\t.word 0x8CC43548\n\t.word 0x8CA53544\n\t.word 0x24830004\n\t.word 0x00822021\n\t.word 0xACA300A0\n\t.word 0x03E00008\n\t.word 0xACC43548"); /* 0x48 */

__asm__(".globl func_801AB424\nfunc_801AB424:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801B\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x3C03801B\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C633538\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C83352C\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C068913\n\t.word 0x26070040\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L801AB4B4:\n\t.word 0x10400003\n\t.word 0x3C02801B\n\t.word 0x00809021\n\t.L801AB4C0:\n\t.word 0x3C02801B\n\t.L801AB4C4:\n\t.word 0x8C423548\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L801AB4F0:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L801AB500:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F6F4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D99\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623548\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

__asm__(".globl func_801AB574\nfunc_801AB574:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C423548\n\t.word 0x8C63352C\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x84440002\n\t.word 0x8471004A\n\t.word 0x0C068477\n\t.word 0x00008021\n\t.word 0x2453008C\n\t.word 0x3C02801B\n\t.word 0x2455FA7C\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C423544\n\t.word 0x2474FA74\n\t.word 0x24520050\n\t.L801AB5D4:\n\t.word 0x32228000\n\t.word 0x1040000F\n\t.word 0x02151021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x02631021\n\t.word 0x84440000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x02141821\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0x02432021\n\t.word 0x8C830000\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAC830000\n\t.L801AB618:\n\t.word 0x26100001\n\t.word 0x2A020006\n\t.word 0x1440FFEC\n\t.word 0x00118840\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F6F4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D99\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623548\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x124 */

__asm__(".globl func_801AB698\nfunc_801AB698:\n\t.word 0x27BDFFD8\n\t.word 0x24041000\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C06859D\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E033548\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x0C06859D\n\t.word 0x00409021\n\t.word 0x8E033548\n\t.word 0x00000000\n\t.word 0x84630002\n\t.word 0x02402021\n\t.word 0x0C00FB8D\n\t.word 0x00439821\n\t.word 0x00530018\n\t.word 0x3C11801B\n\t.word 0x8E253544\n\t.word 0x8E043548\n\t.word 0x8CA20064\n\t.word 0x00003012\n\t.word 0x00061900\n\t.word 0x00431021\n\t.word 0xACA20064\n\t.word 0x84840008\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x8E033548\n\t.word 0x00000000\n\t.word 0x84630006\n\t.word 0x02402021\n\t.word 0x0C00FB59\n\t.word 0x00439821\n\t.word 0x00530018\n\t.word 0x8E023548\n\t.word 0x8E243544\n\t.word 0x2442000A\n\t.word 0xAE023548\n\t.word 0x8C82005C\n\t.word 0x00003012\n\t.word 0x00061900\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE0 */

__asm__(".globl func_801AB778\nfunc_801AB778:\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.word 0x8C423544\n\t.word 0x3C04801B\n\t.word 0x24490050\n\t.word 0x24480068\n\t.word 0x3C02801B\n\t.word 0x8C433548\n\t.word 0x8C82352C\n\t.word 0x84670002\n\t.word 0x9442004A\n\t.word 0x84660004\n\t.word 0x00022400\n\t.L801AB7AC:\n\t.word 0x04810015\n\t.word 0x01251021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00021200\n\t.word 0x00005012\n\t.word 0x01421023\n\t.word 0x00021200\n\t.word 0x0046001A\n\t.word 0x14C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB7E0:\n\t.word 0x2401FFFF\n\t.word 0x14C10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB7F8:\n\t.word 0x00001012\n\t.word 0x01051821\n\t.word 0xAC620000\n\t.L801AB804:\n\t.word 0x24A50004\n\t.word 0x28A20018\n\t.word 0x1440FFE7\n\t.word 0x00042040\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC623548"); /* 0xB4 */

void func_801AB82C(void) {
}

__asm__(".globl func_801AB834\nfunc_801AB834:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801B\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8C42352C\n\t.word 0x8E233548\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x0806AE29\n\t.word 0xAE223548\n\t.L801AB888:\n\t.word 0x84640004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E233548\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE233548\n\t.L801AB8A4:\n\t.word 0x00004021\n\t.word 0x3C02801B\n\t.word 0x3C0A801B\n\t.word 0x8C433544\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L801AB8C8:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D433548\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB914:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB92C:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD433548\n\t.word 0x0806AE68\n\t.word 0x000421C3\n\t.L801AB940:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB97C:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB994:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L801AB9A0:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L801AB9A8:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C06AE7B\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801AB9EC\nfunc_801AB9EC:\n\t.word 0x3C02801B\n\t.word 0x8C453544\n\t.word 0x00000000\n\t.word 0x84A20080\n\t.word 0x84A30082\n\t.word 0x00000000\n\t.word 0x10600002\n\t.word 0x0002202B\n\t.word 0x34840001\n\t.L801ABA10:\n\t.word 0x84A20084\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840001\n\t.L801ABA24:\n\t.word 0x84A20086\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801ABA38:\n\t.word 0x84A20088\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801ABA4C:\n\t.word 0x84A2008A\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801ABA60:\n\t.word 0x03E00008\n\t.word 0xA0A4001A"); /* 0x7C */

__asm__(".globl func_801ABA68\nfunc_801ABA68:\n\t.word 0x3C02801B\n\t.word 0x8C423548\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84460002\n\t.word 0x00000000\n\t.word 0x14C0000F\n\t.word 0x3C02801B\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x24060001\n\t.word 0x24430004\n\t.L801ABA98:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x3C02801B\n\t.word 0x24C60001\n\t.word 0x28C20004\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x0806AEBD\n\t.word 0x3C03801B\n\t.L801ABAC0:\n\t.word 0x3C05801B\n\t.word 0x3C04801B\n\t.word 0x8C423548\n\t.word 0x8CA53544\n\t.word 0x84430004\n\t.word 0x8C843528\n\t.word 0x00621821\n\t.word 0x00061080\n\t.word 0x00451021\n\t.word 0xAC430000\n\t.word 0x0C06AFE5\n\t.word 0xAC8600F0\n\t.word 0x3C03801B\n\t.L801ABAF4:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC623548\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA8 */

__asm__(".globl func_801ABB10\nfunc_801ABB10:\n\t.word 0x3C02801B\n\t.word 0x8C423548\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84460002\n\t.word 0x00000000\n\t.word 0x14C0000F\n\t.word 0x3C02801B\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x24060001\n\t.word 0x24430004\n\t.L801ABB40:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x3C02801B\n\t.word 0x24C60001\n\t.word 0x28C20004\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x0806AEEA\n\t.word 0x3C03801B\n\t.L801ABB68:\n\t.word 0x3C047FFF\n\t.word 0x3484FFFF\n\t.word 0x8C423548\n\t.word 0x3C05801B\n\t.word 0x84430004\n\t.word 0x8CA53544\n\t.word 0x00621821\n\t.word 0x00641824\n\t.word 0x00061080\n\t.word 0x3C04801B\n\t.word 0x8C843528\n\t.word 0x00451021\n\t.word 0xAC430000\n\t.word 0x0C06AFE5\n\t.word 0xAC8600F0\n\t.word 0x3C03801B\n\t.L801ABBA8:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC623548\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xB4 */

__asm__(".globl func_801ABBC4\nfunc_801ABBC4:\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022382\n\t.word 0x14800006\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x0806AF02\n\t.word 0xAC400004\n\t.L801ABBF8:\n\t.word 0x8C433544\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0xAC400000\n\t.L801ABC08:\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC623548"); /* 0x5C */

__asm__(".globl func_801ABC20\nfunc_801ABC20:\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C823548\n\t.word 0x8C633544\n\t.word 0x84450002\n\t.word 0x24420002\n\t.word 0xAC823548\n\t.word 0x03E00008\n\t.word 0xA4650012"); /* 0x24 */

__asm__(".globl func_801ABC44\nfunc_801ABC44:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801B\n\t.word 0x8C423538\n\t.word 0x3C03801B\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x24633554\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L801ABC84:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C02801B\n\t.word 0x0806AF21\n\t.word 0x24A50001\n\t.L801ABCA0:\n\t.word 0x8C423530\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L801ABCAC:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x0806AF2B\n\t.word 0x24E70001\n\t.L801ABCCC:\n\t.word 0xA0470000\n\t.word 0x3C02801B\n\t.word 0x8C433548\n\t.word 0x3C02801B\n\t.word 0x84660002\n\t.word 0x8C443538\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C0683ED\n\t.word 0x00E02021\n\t.word 0x3C04801B\n\t.word 0x8C833544\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C833544\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C823544\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L801ABD90:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C10801B\n\t.word 0x8E053544\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C02801B\n\t.word 0x94A30014\n\t.word 0x8C443538\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE123544\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801B\n\t.word 0x92460018\n\t.word 0x2463F6F4\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C068D99\n\t.word 0x00000000\n\t.word 0xAE113544\n\t.word 0x3C02801B\n\t.L801ABE1C:\n\t.word 0x3C04801B\n\t.word 0x8C433528\n\t.word 0x8C823548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC823548\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_801ABE54(void) {
    extern u8 * D_801B3528;
    extern s32 D_801B3548;
    extern void func_801ABC44(void);
    u8 *dst;
    u16 v;

    func_801ABC44();
    dst = *(u8 **)((u8 *)D_801B3528 + 0xFC);
    v = *(u16 *)D_801B3548;
    D_801B3548 += 2;
    *(u16 *)(dst + 0x12) = v;
}

__asm__(".globl func_801ABE94\nfunc_801ABE94:\n\t.word 0x3C03801B\n\t.word 0x8C623538\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80500041\n\t.word 0x00000000\n\t.word 0x1A000012\n\t.word 0x00008821\n\t.word 0x3C14801B\n\t.word 0x00609821\n\t.word 0x3C12801B\n\t.L801ABED4:\n\t.word 0x0C06AF11\n\t.word 0x2610FFFF\n\t.word 0x8E623538\n\t.word 0x8E833528\n\t.word 0x00511021\n\t.word 0x8C6300FC\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8E423548\n\t.word 0x26310001\n\t.word 0x2442FFFC\n\t.word 0x1E00FFF3\n\t.word 0xAE423548\n\t.L801ABF0C:\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623548\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB0 */

extern void func_801ABC44(void);
extern u8 *D_801B3528;
void func_801ABF44(void) {
    func_801ABC44();
    { u8 *p = D_801B3528; u8 *q = *(u8 **)(p + 0xFC); u8 *r = q - 0x100;
       *(u16*)(q+0x14)=*(u16*)(r+0x12); *(u16*)(q+0x16)=*(u16*)(r+0x14); }
}

void func_801ABF8C(void) {
}

extern u8 *D_801B3528;
extern u8 *D_801B3544;
void func_801ABF94(void) {
    u32 n = *(u32 *)(D_801B3528 + 0xF0);
    u8 *p = D_801B3544;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

__asm__(".globl func_801ABFC0\nfunc_801ABFC0:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E023548\n\t.word 0x8C833544\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8E023548\n\t.word 0x8C843544\n\t.word 0x94420004\n\t.word 0x3C03801B\n\t.word 0xA48200B0\n\t.word 0x90820018\n\t.word 0x2463F6F4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE023548\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_801AC040\nfunc_801AC040:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801B\n\t.word 0x8E623548\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84500002\n\t.word 0x8E423544\n\t.word 0x00000000\n\t.word 0xA0500018\n\t.word 0x8E623548\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x8E423544\n\t.word 0x0C068477\n\t.word 0xA44400B0\n\t.word 0x00408821\n\t.word 0x24020003\n\t.word 0x16020016\n\t.word 0x00000000\n\t.word 0x86240094\n\t.word 0x8E423544\n\t.word 0x86250098\n\t.word 0x84460094\n\t.word 0x84470098\n\t.word 0x0C0688FA\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8E443544\n\t.word 0x8C633528\n\t.word 0x00021400\n\t.word 0xAC820064\n\t.word 0x8C6200FC\n\t.word 0x84830096\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x00101400\n\t.word 0xAC820060\n\t.L801AC0F0:\n\t.word 0x8E423544\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F6F4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E623548\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE623548\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x108 */

void func_801AC148(void) {
}

__asm__(".globl func_801AC150\nfunc_801AC150:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E023548\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068683\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C433544\n\t.word 0x24020001\n\t.word 0xA062001E\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE023548\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

extern u8 *D_801B3544;
extern void func_801AC150(void);
void func_801AC1A4(void) {
    func_801AC150();
    D_801B3544[0x1C] = 0x16;
}

extern void func_801AC150(void);
extern u8 *D_801B3544;
extern s32 D_801B3548;
void func_801AC1D0(void) {
    func_801AC150();
    D_801B3544[0x1E] = 0x2;
    { s32 p2=D_801B3548; u8 *p1=D_801B3544; s32 t=*(s16*)p2; D_801B3548=p2+0x2; *(s32*)(p1+0xB8)=t; }
}

extern u8 * D_801B352C;
extern u8 * D_801B3544;
void func_801AC218(void) {
    func_801AC150();
    D_801B3544[0x1E] = *(u16 *)(D_801B352C + 0x4A) >> 12;
}

extern u8 *D_801B3544;
extern void func_801AC150(void);
void func_801AC250(void) {
    func_801AC150();
    D_801B3544[0x1E] = 0x9;
}

extern u8 *D_801B3544;
extern void func_801AC150(void);
void func_801AC27C(void) {
    func_801AC150();
    D_801B3544[0x1C] = 0x5;
}

extern u8 *D_801B3544;
extern void func_801AC150(void);
void func_801AC2A8(void) {
    func_801AC150();
    D_801B3544[0x1C] = 0x6;
}

void func_801AC2D4(void) {
    register u8 v asm("v1");

    v = *(u8 *)(D_801B3544 + 0xDE);
    *(u8 *)(D_801B3544 + 0xDE) = v & ~(*(u16 *)(D_801B352C + 0x4A) >> 9);
    D_801B3548 += 2;
}

__asm__(".globl func_801AC314\nfunc_801AC314:\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022242\n\t.word 0x30820003\n\t.word 0x10400004\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x0806B0D7\n\t.word 0xA04400DE\n\t.L801AC344:\n\t.word 0x8C433544\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x00441025\n\t.word 0xA06200DE\n\t.L801AC35C:\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC623548"); /* 0x60 */

void func_801AC374(void) {
    extern u8 *D_801B352C;
    extern u8 *D_801B3544;
    extern s32 D_801B3548;
    s32 x = *(u16 *)(D_801B352C + 0x4A) >> 9;
    D_801B3544[0xde] |= x;
    *(u16 *)(D_801B3544 + 0xc0) = *(u16 *)(D_801B3548 + 0x2);
    D_801B3548 += 0x4;
}

__asm__(".globl func_801AC3B8\nfunc_801AC3B8:\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C453544\n\t.word 0x8C823548\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC823548\n\t.word 0x34638000\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

__asm__(".globl func_801AC3E0\nfunc_801AC3E0:\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C453544\n\t.word 0x8C823548\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC823548\n\t.word 0x30637FFF\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

extern u8 *D_801B352C;
extern s32 D_801B3548;
extern void func_801A10EC(u8);
void func_801AC408(void) {
    func_801A10EC(D_801B352C[0x42]);
    D_801B3548 += 0x2;
}


extern u8 *D_801B352C;
extern s32 D_801B3548;
extern void func_801A10EC(u8);
void func_801AC444(void) {
    func_801A10EC(D_801B352C[0x42]);
    D_801B3548 += 0x2;
}


extern u8 *D_801B352C;
extern s32 D_801B3548;
extern void func_801A114C(s32);
void func_801AC480(void) {
    func_801A114C(D_801B352C[0x42]);
    D_801B3548 += 0x2;
}

__asm__(".globl func_801AC4BC\nfunc_801AC4BC:\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x8C823548\n\t.word 0x8C653544\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC823548\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x24 */

void func_801AC4E0(void) {
}

void func_801AC4E8(void) {
}

void func_801AC4F0(void) {
}

__asm__(".globl func_801AC4F8\nfunc_801AC4F8:\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C423544\n\t.word 0x8C843538\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9043001B\n\t.word 0x3C02801B\n\t.word 0x8C45352C\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x94A2004A\n\t.word 0x8C640060\n\t.word 0x30428000\n\t.word 0x1440000D\n\t.word 0x3C10801B\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x34420020\n\t.word 0xA4820000\n\t.word 0x8E023530\n\t.word 0x8CA5004C\n\t.word 0x8C47007C\n\t.word 0x0C02F018\n\t.word 0x24060004\n\t.word 0x8E033530\n\t.word 0x0806B15F\n\t.word 0xAC62007C\n\t.L801AC56C:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x3042FFDF\n\t.word 0xA4820000\n\t.L801AC57C:\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC623548\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801AC5A4\nfunc_801AC5A4:\n\t.word 0x3C02801B\n\t.word 0x8C423548\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84650094\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B17B\n\t.word 0x240500FF\n\t.L801AC5E0:\n\t.word 0x04A10002\n\t.word 0x00000000\n\t.word 0x00002821\n\t.L801AC5EC:\n\t.word 0x84640096\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B185\n\t.word 0x240400FF\n\t.L801AC608:\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801AC614:\n\t.word 0x84630098\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B18F\n\t.word 0x240300FF\n\t.L801AC630:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801AC63C:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x8C843544\n\t.word 0x24420004\n\t.word 0xAC623548\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xE0 */

__asm__(".globl func_801AC684\nfunc_801AC684:\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400009\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x24420004\n\t.word 0xAC623548\n\t.word 0x00062200\n\t.word 0x0806B1BA\n\t.word 0x00062C00\n\t.L801AC6C4:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x84440004\n\t.word 0x84450006\n\t.word 0x24420008\n\t.word 0xAC623548\n\t.word 0x00042200\n\t.word 0x00052C00\n\t.L801AC6E8:\n\t.word 0x00C41825\n\t.word 0x3C02801B\n\t.word 0x8C443544\n\t.word 0x00653025\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00622824\n\t.word 0x00C51025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0x8C */

__asm__(".globl func_801AC710\nfunc_801AC710:\n\t.word 0x3C02801B\n\t.word 0x8C423548\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x84A6008C\n\t.word 0x84A20094\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x246300FF\n\t.L801AC750:\n\t.word 0x84A20096\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00033A03\n\t.word 0x248400FF\n\t.L801AC76C:\n\t.word 0x84A20098\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00042203\n\t.word 0x244200FF\n\t.L801AC788:\n\t.word 0x00021A03\n\t.word 0x28E20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B1EB\n\t.word 0x240700FF\n\t.L801AC7A0:\n\t.word 0x04E10003\n\t.word 0x28820100\n\t.word 0x00003821\n\t.L801AC7AC:\n\t.word 0x28820100\n\t.L801AC7B0:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B1F3\n\t.word 0x240400FF\n\t.L801AC7C0:\n\t.word 0x04810003\n\t.word 0x28620100\n\t.word 0x00002021\n\t.L801AC7CC:\n\t.word 0x28620100\n\t.L801AC7D0:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B1FB\n\t.word 0x240300FF\n\t.L801AC7E0:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801AC7EC:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00E41025\n\t.word 0x00433825\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x8C843544\n\t.word 0x24420004\n\t.word 0xAC623548\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00E31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x124 */

__asm__(".globl func_801AC834\nfunc_801AC834:\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x00000000\n\t.word 0x8445008C\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B21A\n\t.word 0x240500FF\n\t.L801AC85C:\n\t.word 0x04A10003\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L801AC868:\n\t.word 0x3C02801B\n\t.L801AC86C:\n\t.word 0x8C423544\n\t.word 0x00000000\n\t.word 0x8444008E\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B227\n\t.word 0x240400FF\n\t.L801AC890:\n\t.word 0x04810003\n\t.word 0x3C02801B\n\t.word 0x00002021\n\t.L801AC89C:\n\t.word 0x3C02801B\n\t.L801AC8A0:\n\t.word 0x8C423544\n\t.word 0x00000000\n\t.word 0x84430090\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B234\n\t.word 0x240300FF\n\t.L801AC8C4:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801AC8D0:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x8C843544\n\t.word 0x24420002\n\t.word 0xAC623548\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0xDC */

__asm__(".globl func_801AC910\nfunc_801AC910:\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x28A20004\n\t.word 0x1040000D\n\t.word 0x3C02801B\n\t.word 0x8C443544\n\t.word 0x00000000\n\t.word 0x94820092\n\t.word 0x00052940\n\t.word 0x3042019F\n\t.word 0x00A22825\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0xA4850092\n\t.word 0x00431025\n\t.word 0x0806B263\n\t.word 0xAC8200CC\n\t.L801AC964:\n\t.word 0x3C04FDFF\n\t.word 0x8C433544\n\t.word 0x3484FFFF\n\t.word 0x84650092\n\t.word 0x8C6200CC\n\t.word 0x30A5FF9F\n\t.word 0x34A50020\n\t.word 0x00441024\n\t.word 0xAC6200CC\n\t.word 0xA4650092\n\t.L801AC98C:\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC623548"); /* 0x94 */

__asm__(".globl func_801AC9A4\nfunc_801AC9A4:\n\t.word 0x3C04801B\n\t.word 0x8C823548\n\t.word 0x00000000\n\t.word 0x84430002\n\t.word 0x24420004\n\t.word 0xAC823548\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C423538\n\t.word 0x306501F0\n\t.word 0x3063000F\n\t.word 0x9442001C\n\t.word 0x00052880\n\t.word 0x00431021\n\t.word 0x8C833544\n\t.word 0x00451021\n\t.word 0x03E00008\n\t.word 0xA462009A"); /* 0x48 */

__asm__(".globl func_801AC9EC\nfunc_801AC9EC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E223548\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C06873F\n\t.word 0x00108400\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x24424494\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C653528\n\t.word 0x8E263548\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C03801B\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C63352C\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C02801B\n\t.word 0x0806B2C5\n\t.word 0x3C03801B\n\t.L801ACA9C:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C0687AE\n\t.word 0x00000000\n\t.word 0x8E223548\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806B2D3\n\t.word 0xAE223548\n\t.L801ACADC:\n\t.word 0x3C02801B\n\t.word 0x84C30006\n\t.word 0x8C423544\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C0687AE\n\t.word 0x00000000\n\t.word 0x8E223548\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806B2D3\n\t.word 0xAE223548\n\t.L801ACB14:\n\t.word 0x8C443528\n\t.word 0x8C633544\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C0687AE\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC623548\n\t.L801ACB4C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_801ACB64(void) {
}

void func_801ACB6C(void) {
}

__asm__(".globl func_801ACB74\nfunc_801ACB74:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x3C03800E\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x8C683D10\n\t.word 0x00021242\n\t.word 0x10400004\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x0806B2EE\n\t.word 0x2447008C\n\t.L801ACBAC:\n\t.word 0x8C423544\n\t.word 0x00000000\n\t.word 0x24470094\n\t.L801ACBB8:\n\t.word 0x310600FF\n\t.word 0x24C3FF80\n\t.word 0x3102FF00\n\t.word 0x00023203\n\t.word 0x3C10801B\n\t.word 0x24C5FF80\n\t.word 0x84E20000\n\t.word 0x8E043528\n\t.word 0x00431021\n\t.word 0x00081C02\n\t.word 0xAC8200F0\n\t.word 0x84E20002\n\t.word 0x306600FF\n\t.word 0x00451021\n\t.word 0xAC8200F4\n\t.word 0x84E20004\n\t.word 0x24C3FF80\n\t.word 0x00431021\n\t.word 0x0C0688C6\n\t.word 0xAC8200F8\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x3C03801B\n\t.word 0x9042001B\n\t.word 0x8C633538\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8E033528\n\t.word 0x8C440060\n\t.word 0x8C6200FC\n\t.word 0x3C03801B\n\t.word 0xAC820028\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC623548\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE8 */

__asm__(".globl func_801ACC5C\nfunc_801ACC5C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E033544\n\t.word 0x8E243528\n\t.word 0xAFBF0018\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAC8200F0\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAC8200F4\n\t.word 0x84620098\n\t.word 0x0C0688C6\n\t.word 0xAC8200F8\n\t.word 0x8E023544\n\t.word 0x8E233528\n\t.word 0x8442008C\n\t.word 0x8C6500FC\n\t.word 0x00022100\n\t.word 0x04810003\n\t.word 0x00000000\n\t.word 0x0806B335\n\t.word 0x00002021\n\t.L801ACCC4:\n\t.word 0x28821001\n\t.word 0x14400003\n\t.word 0x24030004\n\t.word 0x24041000\n\t.L801ACCD4:\n\t.word 0x24030004\n\t.L801ACCD8:\n\t.word 0x3C02800F\n\t.word 0x2442F738\n\t.word 0x24420028\n\t.L801ACCE4:\n\t.word 0xA444FFDA\n\t.word 0xAC450000\n\t.word 0x2463FFFF\n\t.word 0x1C60FFFC\n\t.word 0x2442002C\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC623548\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC8 */

__asm__(".globl func_801ACD24\nfunc_801ACD24:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E053548\n\t.word 0x3C03801B\n\t.word 0xAFBF0014\n\t.word 0x84A20002\n\t.word 0x8C643544\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200B8\n\t.word 0x84A20004\n\t.word 0x3C03801B\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200BC\n\t.word 0x84A20006\n\t.word 0x24664494\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200C0\n\t.word 0x84A20008\n\t.word 0x00000000\n\t.word 0xAC8200C4\n\t.word 0x0C068462\n\t.word 0x2404001D\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAE023548\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_801ACDB0(void) {
}

__asm__(".globl func_801ACDB8\nfunc_801ACDB8:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x24644494\n\t.word 0x8C423548\n\t.word 0x00003821\n\t.word 0x84430002\n\t.word 0x84420004\n\t.word 0x00031A40\n\t.word 0x00A32821\n\t.word 0x00021240\n\t.word 0x00C23021\n\t.word 0x00642021\n\t.L801ACDE8:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xAC820000\n\t.word 0xACA20000\n\t.word 0x24A50004\n\t.word 0x28E20080\n\t.word 0x1440FFF8\n\t.word 0x24840004\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC623548"); /* 0x6C */

__asm__(".globl func_801ACE24\nfunc_801ACE24:\n\t.word 0x3C02801B\n\t.word 0x90424410\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x8E033548\n\t.word 0x8C423530\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806B3D7\n\t.word 0xAE023548\n\t.L801ACE94:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C02801B\n\t.word 0x8E053548\n\t.word 0x8C423530\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C03801B\n\t.word 0x24632FC4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806B3D7\n\t.word 0xAE023548\n\t.L801ACEF8:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x8C423530\n\t.word 0x8E043548\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806B3D7\n\t.word 0xAE023548\n\t.L801ACF30:\n\t.word 0x0C06B48D\n\t.word 0x00000000\n\t.word 0x0806B3D7\n\t.word 0x00000000\n\t.L801ACF40:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x8C63352C\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801ACF5C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_801AD2C0();                                  /* extern */

void func_801ACF70(void) {
    func_801AD2C0();
}

__asm__(".globl func_801ACF90\nfunc_801ACF90:\n\t.word 0x3C02801B\n\t.word 0x90424410\n\t.word 0x27BDFFE8\n\t.word 0x1440000D\n\t.word 0xAFBF0010\n\t.word 0x0C06B48D\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C03801B\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C06B4B0\n\t.word 0xAC623548\n\t.word 0x10400008\n\t.word 0x00000000\n\t.L801ACFD4:\n\t.word 0x3C03801B\n\t.L801ACFD8:\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x8C63352C\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801ACFF0:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern s32 D_801B3548;

void func_801AD000(void) {
    D_801B3548 += 8;
}

__asm__(".globl func_801AD018\nfunc_801AD018:\n\t.word 0x3C02801B\n\t.word 0x8C42353C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84420030\n\t.word 0x00000000\n\t.word 0x1440002A\n\t.word 0x3C03801B\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x3C12801B\n\t.word 0x8C443548\n\t.word 0x8C653528\n\t.word 0x8E433530\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0xA4A200D0\n\t.word 0x94820004\n\t.word 0x00000000\n\t.word 0xA4A200D2\n\t.word 0x8C700074\n\t.word 0x00000000\n\t.word 0xAE000000\n\t.word 0xAE000004\n\t.word 0x8C620074\n\t.word 0x3C11801B\n\t.word 0x244200EC\n\t.word 0xAE020000\n\t.word 0x8C620074\n\t.word 0x8E233544\n\t.word 0x24045BEC\n\t.word 0xAE04000C\n\t.word 0x244210EC\n\t.word 0xAE020008\n\t.word 0xAC6400C4\n\t.word 0x8E04000C\n\t.word 0x0C068581\n\t.word 0x00000000\n\t.word 0x8E423530\n\t.word 0x00000000\n\t.word 0x8C420074\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8E263544\n\t.word 0x02002021\n\t.word 0x24C50094\n\t.word 0x0C0685D4\n\t.word 0x24C6008C\n\t.word 0x3C03801B\n\t.L801AD0E8:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC623548\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

extern s32 D_801B3548;

void func_801AD114(void) {
    D_801B3548 += 0xA;
}

void func_801AD12C(void) {
}

__asm__(".globl func_801AD134\nfunc_801AD134:\n\t.word 0x3C02801B\n\t.word 0x8C423548\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84510002\n\t.word 0x2402FFFF\n\t.word 0x12220011\n\t.word 0x3C02801B\n\t.word 0x0C06875A\n\t.word 0x02202021\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x8C433528\n\t.word 0x8E053544\n\t.word 0x946200FC\n\t.word 0x00000000\n\t.word 0xA4A20092\n\t.word 0x946200F8\n\t.word 0x02202021\n\t.word 0x0C068778\n\t.word 0xA4A2009E\n\t.word 0x8E033544\n\t.word 0x0806B46C\n\t.word 0xA462009A\n\t.L801AD19C:\n\t.word 0x8C423544\n\t.word 0x00000000\n\t.word 0xA4400092\n\t.word 0xA440009A\n\t.word 0xA440009E\n\t.L801AD1B0:\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623548\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

void func_801AD1DC(void) {
    u16 temp_v1;
    (*(u16 *)((u8 *)((u8 *)D_801B3544) + 0x92)) = (u16) (*(u16 *)((u8 *)((u8 *)D_801B3548) + 0x2));
    temp_v1 = (*(u16 *)((u8 *)((u8 *)D_801B3548) + 0x4));
    D_801B3548 += 6;
    (*(u16 *)((u8 *)((u8 *)D_801B3544) + 0x9A)) = temp_v1;
}

void func_801AD20C(void) {
}

void func_801AD214(void) {
}

void func_801AD21C(void) {
}

void func_801AD224(void) {
}

void func_801AD22C(void) {
}

__asm__(".globl func_801AD234\nfunc_801AD234:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E023548\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C06870E\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C0686D1\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800006\n\t.word 0x3C03801B\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806B4AA\n\t.word 0xAE023548\n\t.L801AD290:\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x8C63352C\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AD2A8:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801AD2C0\nfunc_801AD2C0:\n\t.word 0x3C02801B\n\t.word 0x90424410\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400016\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C06873F\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C0686D1\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800007\n\t.word 0x3C03801B\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806B4D2\n\t.word 0xAE023548\n\t.L801AD32C:\n\t.word 0x3C03801B\n\t.L801AD330:\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x8C63352C\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AD348:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801AD360\nfunc_801AD360:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801B\n\t.word 0x8C443544\n\t.word 0x02002821\n\t.word 0x0C0103F9\n\t.word 0x24840094\n\t.word 0x3C02801B\n\t.word 0x244336E8\n\t.word 0x8C4236E8\n\t.word 0x2464FFEC\n\t.word 0xAE020014\n\t.word 0x8C620004\n\t.word 0x26060014\n\t.word 0xACC20004\n\t.word 0x8C620008\n\t.word 0x02002821\n\t.word 0x0C0100DD\n\t.word 0xACC20008\n\t.word 0x3C03801B\n\t.word 0xA6000048\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623548\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_801AD3E4\nfunc_801AD3E4:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x3C12801B\n\t.word 0x265136D4\n\t.word 0x02202021\n\t.word 0x0C0101A9\n\t.word 0x00408021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x3C02801B\n\t.word 0x8C443544\n\t.word 0x3C02801B\n\t.word 0x26050014\n\t.word 0x8C463528\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x8E4236D4\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8E22000C\n\t.word 0x00000000\n\t.word 0xAE02000C\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0xAE020010\n\t.word 0x3C02801B\n\t.word 0x8C423530\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x3C03801B\n\t.word 0xA6020012\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623548\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_801AD4B8\nfunc_801AD4B8:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x3C03801B\n\t.word 0x3C11801B\n\t.word 0x00408021\n\t.word 0x8C63352C\n\t.word 0x8E243544\n\t.word 0x9465004A\n\t.word 0x2484008C\n\t.word 0x0C068510\n\t.word 0x00052B02\n\t.word 0x3C04801B\n\t.word 0x248436D4\n\t.word 0x00402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x8E233544\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.word 0x3C02801B\n\t.word 0x8C423530\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x3C03801B\n\t.word 0xA6020012\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623548\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_801AD570\nfunc_801AD570:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x261036D4\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0x00408821\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C12801B\n\t.word 0x3C02801B\n\t.word 0x8E443544\n\t.word 0x8C463528\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x8E443544\n\t.word 0x9445004A\n\t.word 0x2484008C\n\t.word 0x0C068510\n\t.word 0x00052B02\n\t.word 0x02002021\n\t.word 0x00402821\n\t.word 0x0C00FEC5\n\t.word 0x02203021\n\t.word 0x3C03801B\n\t.word 0xA6200012\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623548\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_801AD624\nfunc_801AD624:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x3C12801B\n\t.word 0x8E433548\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x0C0684ED\n\t.word 0x00408821\n\t.word 0x3C14801B\n\t.word 0x02202821\n\t.word 0x00409821\n\t.word 0x3C10801B\n\t.word 0x8E843544\n\t.word 0x261036D4\n\t.word 0x0C0103F9\n\t.word 0x2484008C\n\t.word 0x02202021\n\t.word 0x0C010099\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x0C010099\n\t.word 0x02602821\n\t.word 0x8E833544\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x26240014\n\t.word 0xAC820004\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0xA6200012\n\t.word 0x8E423548\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE423548\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_801AD6F8\nfunc_801AD6F8:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801B\n\t.word 0x3C11801B\n\t.word 0x8C42352C\n\t.word 0x8E243544\n\t.word 0x9445004A\n\t.word 0x2484008C\n\t.word 0x0C068510\n\t.word 0x00052B02\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.word 0x8C430004\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0xAE020010\n\t.word 0x8E233544\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.word 0x3C02801B\n\t.word 0x8C423530\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x3C03801B\n\t.word 0xA6020012\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623548\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE0 */

__asm__(".globl func_801AD7D8\nfunc_801AD7D8:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x261036D4\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0x00408821\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x8E043544\n\t.word 0x8C463528\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x8E043544\n\t.word 0x02202821\n\t.word 0x0C0103F9\n\t.word 0x2484008C\n\t.word 0x3C03801B\n\t.word 0xA6200012\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623548\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

extern s32 D_801B3548;

void func_801AD868(void) {
    D_801B3548 += 4;
}

__asm__(".globl func_801AD880\nfunc_801AD880:\n\t.word 0x3C02801B\n\t.word 0x8C423548\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84510002\n\t.word 0x0C068477\n\t.word 0x02202021\n\t.word 0x0C0684C9\n\t.word 0x00408021\n\t.word 0x3C03801B\n\t.word 0x8C723544\n\t.word 0xAC703544\n\t.word 0x16200004\n\t.word 0x00408021\n\t.word 0x3C02801B\n\t.word 0x0806B637\n\t.word 0x244436D4\n\t.L801AD8D0:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00402021\n\t.L801AD8DC:\n\t.word 0x3C02801B\n\t.word 0x8C423548\n\t.word 0x3C03801B\n\t.word 0xAC723544\n\t.word 0x84520004\n\t.word 0x00000000\n\t.word 0x12400004\n\t.word 0x02002821\n\t.word 0x8C623544\n\t.word 0x00000000\n\t.word 0x00522821\n\t.L801AD908:\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x8C423530\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x0806B652\n\t.word 0xA6020012\n\t.L801AD944:\n\t.word 0xA6000012\n\t.L801AD948:\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC623548\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_801AD978\nfunc_801AD978:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E023548\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C713544\n\t.word 0x8E043548\n\t.word 0x00402821\n\t.word 0xAC653544\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0x14400004\n\t.word 0x00A28021\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.L801AD9CC:\n\t.word 0x3C02801B\n\t.word 0x8C433548\n\t.word 0x3C02801B\n\t.word 0xAC513544\n\t.word 0x84620006\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x02221021\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x0806B680\n\t.word 0x00402021\n\t.L801AD9FC:\n\t.word 0x00402021\n\t.L801ADA00:\n\t.word 0x0C068570\n\t.word 0x02002821\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAC623548\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

__asm__(".globl func_801ADA34\nfunc_801ADA34:\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C823548\n\t.word 0x8C633544\n\t.word 0x84450002\n\t.word 0x24420004\n\t.word 0xAC823548\n\t.word 0x03E00008\n\t.word 0xA465009C"); /* 0x24 */

__asm__(".globl func_801ADA58\nfunc_801ADA58:\n\t.word 0x3C02801B\n\t.word 0x8C423548\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801B\n\t.word 0x8C523544\n\t.word 0x0806B6A8\n\t.word 0x3C02801B\n\t.L801ADA90:\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00409021\n\t.word 0x3C02801B\n\t.L801ADAA0:\n\t.word 0x8C423548\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801B\n\t.word 0x8C513544\n\t.word 0x0806B6B4\n\t.word 0x00000000\n\t.L801ADAC4:\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00408821\n\t.L801ADAD0:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x26440094\n\t.word 0x26250094\n\t.word 0x00408021\n\t.word 0x0C068A4F\n\t.word 0x02003021\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x86220094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86220098\n\t.word 0x0806B6D5\n\t.word 0xAE02001C\n\t.L801ADB30:\n\t.word 0x86420094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86420096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86420098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.L801ADB54:\n\t.word 0x3C04801B\n\t.word 0x248436D4\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C03801B\n\t.word 0xA6000012\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC623548\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x144 */

__asm__(".globl func_801ADB9C\nfunc_801ADB9C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0xAFB50024\n\t.word 0x3C15801B\n\t.word 0x8EA43544\n\t.word 0x26524114\n\t.word 0xAFB40020\n\t.word 0x3C14801B\n\t.word 0xAFB3001C\n\t.word 0x3C13801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0xAFB10014\n\t.word 0x8E913528\n\t.word 0x8E623548\n\t.word 0x26103694\n\t.word 0xAFBF0028\n\t.word 0x2484008C\n\t.word 0x26310020\n\t.word 0x84420002\n\t.word 0x02202821\n\t.word 0x00021140\n\t.word 0x0C0103F9\n\t.word 0x00529021\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C00FEC5\n\t.word 0x02403021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26520014\n\t.word 0x02402821\n\t.word 0x8EA43544\n\t.word 0x8E863528\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0xA640FFFE\n\t.word 0x8E623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE623548\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDC */

__asm__(".globl func_801ADC78\nfunc_801ADC78:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x3C13801B\n\t.word 0x3C10801B\n\t.word 0x8E633548\n\t.word 0x26104114\n\t.word 0x84630002\n\t.word 0x00408821\n\t.word 0x00031940\n\t.word 0x00708021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C12801B\n\t.word 0x3C02801B\n\t.word 0x8E443544\n\t.word 0x8C463528\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x8E443544\n\t.word 0x9445004A\n\t.word 0x2484008C\n\t.word 0x0C068510\n\t.word 0x00052B02\n\t.word 0x02002021\n\t.word 0x00402821\n\t.word 0x0C00FEC5\n\t.word 0x02203021\n\t.word 0xA6200012\n\t.word 0x8E623548\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE623548\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

void func_801ADD44(void) {
}

void func_801ADD4C(void) {
}

void func_801ADD54(void) {
}

__asm__(".globl func_801ADD5C\nfunc_801ADD5C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x3C03801B\n\t.word 0x24673684\n\t.word 0x8E043548\n\t.word 0x84633684\n\t.word 0x3C05801B\n\t.word 0xAFBF0014\n\t.word 0x84E60002\n\t.word 0x84820002\n\t.word 0x8CA53544\n\t.word 0x00431023\n\t.word 0x84830004\n\t.word 0x84840006\n\t.word 0x00021400\n\t.word 0xACA20050\n\t.word 0x84E20004\n\t.word 0x00661823\n\t.word 0x00031C00\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0xACA30054\n\t.word 0x0C068D99\n\t.word 0xACA40058\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE023548\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801ADDE4\nfunc_801ADDE4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801B\n\t.word 0x8E623548\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8E513544\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C068477\n\t.word 0xAE423544\n\t.word 0x8E633548\n\t.word 0x00408021\n\t.word 0x84650004\n\t.word 0x0C068510\n\t.word 0x2604008C\n\t.word 0x0C0101A9\n\t.word 0x00402021\n\t.word 0x26100094\n\t.word 0x86010000\n\t.word 0x86020002\n\t.word 0x86030004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x3C10801B\n\t.word 0x8E443544\n\t.word 0x8E063528\n\t.word 0x24840094\n\t.word 0x24C500F0\n\t.word 0x0C01039D\n\t.word 0x24C600FC\n\t.word 0x8E033528\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE22005C\n\t.word 0x8C6200F4\n\t.word 0xAE513544\n\t.word 0x00021400\n\t.word 0xAE220060\n\t.word 0x8C6200F8\n\t.word 0x3C03801B\n\t.word 0x00021400\n\t.word 0xAE220064\n\t.word 0x92220018\n\t.word 0x2463F6F4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E623548\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE623548\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

__asm__(".globl func_801ADF00\nfunc_801ADF00:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0x8E42352C\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x3C03801B\n\t.word 0x9042001B\n\t.word 0x8C633538\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x0806B7E6\n\t.word 0x24510040\n\t.L801ADF68:\n\t.word 0x3C10801B\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L801ADF98:\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC623548\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x0806B802\n\t.word 0x0004A900\n\t.L801ADFE4:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C433544\n\t.word 0x8C823548\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC823548\n\t.L801AE008:\n\t.word 0x1620002B\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C453528\n\t.word 0x8C624094\n\t.word 0x24704094\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C02801B\n\t.word 0x8C433544\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L801AE0B8:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C068913\n\t.word 0x02203821\n\t.word 0x3C03801B\n\t.word 0x8C63352C\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C02801B\n\t.word 0x16400005\n\t.word 0x3C02801B\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x0806B848\n\t.word 0x00408021\n\t.L801AE114:\n\t.word 0x8C423544\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L801AE120:\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801B\n\t.word 0x8C433528\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x0806B892\n\t.word 0xAE02001C\n\t.L801AE15C:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x3C04801B\n\t.word 0x8C4300F0\n\t.word 0x248436D4\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x0806B892\n\t.word 0xA6000012\n\t.L801AE1B0:\n\t.word 0x8C443528\n\t.word 0x3C03801B\n\t.word 0x8C8200F0\n\t.word 0x8C633544\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801B\n\t.word 0x2463F6F4\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806B892\n\t.word 0x00000000\n\t.L801AE210:\n\t.word 0x8E42352C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E023548\n\t.word 0x0806B891\n\t.word 0x24420008\n\t.L801AE238:\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801AE244:\n\t.word 0xAE023548\n\t.L801AE248:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

void func_801AE270(void) {
}

void func_801AE278(void) {
}

__asm__(".globl func_801AE280\nfunc_801AE280:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E233544\n\t.word 0x8E043548\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x8E233544\n\t.word 0x24040001\n\t.word 0x0C068462\n\t.word 0xAC6200D8\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE023548\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

extern void func_801AE280(void);
extern u8 *D_801B3544;
void func_801AE2FC(void) {
    func_801AE280();
    D_801B3544[0x1C] = 0x2;
}

extern void func_801AE280(void);
extern u8 *D_801B3544;
extern s32 D_801B3548;
void func_801AE328(void) {
    func_801AE280();
    D_801B3544[0x1C] = 0x9;
    { s32 p2=D_801B3548; u8 *p1=D_801B3544; u16 t=*(u16*)p2; *(u16*)(p1+0xC2)=t; D_801B3548=p2+0x2; }
}

__asm__(".globl func_801AE370\nfunc_801AE370:\n\t.word 0x27BDFFE0\n\t.word 0x3C050080\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x34A58080\n\t.word 0x8E243544\n\t.word 0x3C030200\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x3C10801B\n\t.word 0x00431024\n\t.word 0x8E033548\n\t.word 0x00451025\n\t.word 0xAC8200CC\n\t.word 0x84640004\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x8E233544\n\t.word 0x8E043548\n\t.word 0xAC6200D8\n\t.word 0x84820006\n\t.word 0xAC6000BC\n\t.word 0x00021100\n\t.word 0xAC6200B8\n\t.word 0x84840002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE023548\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801AE408\nfunc_801AE408:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E233544\n\t.word 0x8E043548\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8E243544\n\t.word 0x8C63352C\n\t.word 0xAC8200D8\n\t.word 0x9464004A\n\t.word 0x0C068462\n\t.word 0x00042242\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE023548\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801AE490\nfunc_801AE490:\n\t.word 0x3C03801B\n\t.word 0x3C05801B\n\t.word 0x8CA23548\n\t.word 0x8C643544\n\t.word 0x24430002\n\t.word 0x24420008\n\t.word 0xAC8300BC\n\t.word 0x03E00008\n\t.word 0xACA23548"); /* 0x24 */

void func_801AE4B4(void) {
}

void func_801AE4BC(void) {
}

void func_801AE4C4(void) {
}

__asm__(".globl func_801AE4CC\nfunc_801AE4CC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E023548\n\t.word 0x8E233544\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x24040002\n\t.word 0x0C068462\n\t.word 0xAC6200B8\n\t.word 0x8E243544\n\t.word 0x24020002\n\t.word 0xA082001C\n\t.word 0x8E023548\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE023548\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

extern void func_801AE4CC(void);
extern u8 *D_801B3544;
void func_801AE534(void) {
    func_801AE4CC();
    D_801B3544[0x1C] = 0x3;
}

__asm__(".globl func_801AE560\nfunc_801AE560:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x3C03801B\n\t.word 0x8E023548\n\t.word 0x8E243544\n\t.word 0x8C63352C\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0xAC8200B8\n\t.word 0x90640042\n\t.word 0x0C068453\n\t.word 0x00000000\n\t.word 0x8E243544\n\t.word 0x2402000B\n\t.word 0xA082001C\n\t.word 0x8E023548\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE023548\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_801AE5D8\nfunc_801AE5D8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0x8E423548\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFBF001C\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8E223544\n\t.word 0x0C068477\n\t.word 0xAC4400B8\n\t.word 0x3C03801B\n\t.word 0x8C63352C\n\t.word 0x00000000\n\t.word 0x90640042\n\t.word 0x0C068453\n\t.word 0x00408021\n\t.word 0x8E243544\n\t.word 0x24020004\n\t.word 0xA082001C\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C032000\n\t.word 0x00431025\n\t.word 0xAC8200CC\n\t.word 0x8610008E\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x8E233544\n\t.word 0x02002021\n\t.word 0x0C06859D\n\t.word 0xAC6200BC\n\t.word 0x8E233544\n\t.word 0x02002021\n\t.word 0x0C06859D\n\t.word 0xAC6200C0\n\t.word 0x8E433548\n\t.word 0x8E243544\n\t.word 0x24630004\n\t.word 0xAC8200C4\n\t.word 0xAE433548\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC8 */

__asm__(".globl func_801AE6A0\nfunc_801AE6A0:\n\t.word 0x27BDFFE8\n\t.word 0x3C07801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E043548\n\t.word 0x8CE53544\n\t.word 0xAFBF0014\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xACA200B8\n\t.word 0x84880004\n\t.word 0x84820006\n\t.word 0x84830008\n\t.word 0x00021200\n\t.word 0x00033400\n\t.word 0x01021025\n\t.word 0x00461025\n\t.word 0xACA200BC\n\t.word 0x3C020200\n\t.word 0x8488000A\n\t.word 0x8CA300CC\n\t.word 0x8486000C\n\t.word 0x8484000E\n\t.word 0x00621824\n\t.word 0x3C023800\n\t.word 0x00621825\n\t.word 0x2402001A\n\t.word 0xA0A2001C\n\t.word 0x00061200\n\t.word 0x00043400\n\t.word 0x01021025\n\t.word 0xACA300CC\n\t.word 0x8CE33544\n\t.word 0x00461025\n\t.word 0xACA200C0\n\t.word 0x3C02801B\n\t.word 0xA0600018\n\t.word 0x8C42352C\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C068453\n\t.word 0x00000000\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x24420010\n\t.word 0xAE023548\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

void func_801AE76C(void) {
}

void func_801AE774(void) {
    s32 var_v1;
    var_v1 = *(s16 *)(D_801B3548 + 0x2);
    if (var_v1 == -1) {
        var_v1 = 0;
    }
    *(u8 *)((u8 *)D_801B3544 + 0xE1) = (u8) var_v1;
    D_801B3548 += 4;
}

__asm__(".globl func_801AE7B4\nfunc_801AE7B4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E023544\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E023544\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FCA5\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC623548\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801AE81C\nfunc_801AE81C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E023544\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E023544\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FC8D\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC623548\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801AE884\nfunc_801AE884:\n\t.word 0x3C05801B\n\t.word 0x8CA43548\n\t.word 0x00000000\n\t.word 0x24820004\n\t.word 0x03E00008\n\t.word 0xACA23548"); /* 0x18 */

__asm__(".globl func_801AE89C\nfunc_801AE89C:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x8C433540\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C02801B\n\t.word 0x8C433530\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C02801B\n\t.word 0x8C472FC8\n\t.word 0x3C02801B\n\t.word 0x244635D4\n\t.word 0x8CE8001C\n\t.word 0x3C02801B\n\t.word 0x00E82021\n\t.word 0x24473554\n\t.word 0x2408FFFF\n\t.word 0x3C02801B\n\t.word 0xAC640090\n\t.word 0xAC443544\n\t.L801AE8FC:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C06801B\n\t.word 0x8CC33538\n\t.word 0x3C02801B\n\t.word 0xA0403554\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C02801B\n\t.word 0xAC600040\n\t.word 0x8C443540\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA0404410\n\t.word 0x3C02801B\n\t.word 0x8C43352C\n\t.word 0x240200FF\n\t.word 0xA0824411\n\t.word 0x3C02801B\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C423530\n\t.word 0x3C03801B\n\t.word 0xA04000A2\n\t.word 0x8CC23538\n\t.word 0x24673ED4\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L801AE9B0:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C833538\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C473544\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L801AE9E0:\n\t.word 0xACE00000\n\t.word 0x8C823538\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L801AEA00:\n\t.word 0x0C0683ED\n\t.word 0x00002021\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x0C06BB3F\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C02801B\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D023538\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L801AEA3C:\n\t.word 0x8D033538\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C423530\n\t.word 0x8C633544\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_801AE89C();                                  /* extern */
extern s16 *D_801B3540;

void func_801AEAC8(void) {
    *D_801B3540 = 1;
    func_801AE89C();
}

__asm__(".globl func_801AEAF4\nfunc_801AEAF4:\n\t.word 0x3C02801B\n\t.word 0x8C433530\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x10400013\n\t.word 0x3C10801B\n\t.word 0x3C11801B\n\t.word 0x8E133548\n\t.word 0x8E323544\n\t.word 0x24820001\n\t.word 0x0C06BA27\n\t.word 0xA06200D0\n\t.word 0x3C04801B\n\t.word 0x02601021\n\t.word 0xAE133548\n\t.word 0xAE323544\n\t.word 0x86730002\n\t.word 0x8C83352C\n\t.word 0x00531021\n\t.word 0xAE023548\n\t.word 0xA0600044\n\t.word 0x8C82352C\n\t.word 0x0806BAF9\n\t.word 0xA440003E\n\t.L801AEB74:\n\t.word 0x3C02801B\n\t.word 0x24423554\n\t.word 0x2413FFFF\n\t.word 0x2403001F\n\t.L801AEB84:\n\t.word 0xAC530000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801B\n\t.word 0x8C423540\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x3C02801B\n\t.word 0x8C433544\n\t.word 0x3C02801B\n\t.word 0xAC403548\n\t.word 0x3C02801B\n\t.word 0x8C44352C\n\t.word 0xAC600008\n\t.word 0xAC600004\n\t.word 0xAC600000\n\t.word 0x3C03801B\n\t.word 0x8C633538\n\t.word 0x2402FFFF\n\t.word 0xA482003E\n\t.word 0x24020004\n\t.word 0xA4600018\n\t.word 0xA462001A\n\t.L801AEBE4:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801AEC04\nfunc_801AEC04:\n\t.word 0x3C02801B\n\t.word 0x8C433538\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8462001A\n\t.word 0x00000000\n\t.word 0x18400003\n\t.word 0x2442FFFF\n\t.word 0x0806BB16\n\t.word 0xA462001A\n\t.L801AEC2C:\n\t.word 0x0C06BB37\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C433530\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0xAC600074\n\t.word 0xAC600070\n\t.L801AEC58:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801AEC68\nfunc_801AEC68:\n\t.word 0x3C02801B\n\t.word 0x8C433530\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x14400009\n\t.word 0x24820001\n\t.word 0x3C02801B\n\t.word 0x8C433548\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x0806BB33\n\t.word 0xAC433548\n\t.L801AECB0:\n\t.word 0x0C06BB3F\n\t.word 0xA06200D0\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623548\n\t.L801AECCC:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801AECDC\nfunc_801AECDC:\n\t.word 0x3C02801B\n\t.word 0x8C433540\n\t.word 0x3C02801B\n\t.word 0xAC600008\n\t.word 0x8C423538\n\t.word 0xA4600000\n\t.word 0x03E00008\n\t.word 0xA440001A"); /* 0x20 */

__asm__(".globl func_801AECFC\nfunc_801AECFC:\n\t.word 0x3C02801B\n\t.word 0x8C433530\n\t.word 0x00000000\n\t.word 0x906400D0\n\t.word 0x8C6500C0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA60004\n\t.word 0x00022080\n\t.word 0x00C43021\n\t.word 0xAC6600CC\n\t.word 0x3C03801B\n\t.word 0x8C643538\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0xA0820044\n\t.word 0x8CA20004\n\t.word 0x00003821\n\t.word 0x8C420008\n\t.word 0x8C643538\n\t.word 0x90420000\n\t.word 0x3C05800F\n\t.word 0xA0820048\n\t.word 0x8C623538\n\t.word 0x24A5F2D0\n\t.word 0x2443004E\n\t.L801AED64:\n\t.word 0x94A20000\n\t.word 0x24A5009C\n\t.word 0x24E70001\n\t.word 0xA4620000\n\t.word 0x28E20007\n\t.word 0x1440FFFA\n\t.word 0x24630002\n\t.word 0x00004021\n\t.word 0x90C70010\n\t.word 0x8CC30008\n\t.word 0x18E00014\n\t.word 0x01002821\n\t.word 0x3C09801B\n\t.L801AED98:\n\t.word 0x90660000\n\t.word 0x24040001\n\t.word 0x00C42004\n\t.word 0x01041024\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8D223538\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xA0460048\n\t.word 0x8D223538\n\t.word 0x01044025\n\t.word 0x00461021\n\t.word 0xA04500CC\n\t.word 0x24A50001\n\t.L801AEDD4:\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFEF\n\t.word 0x24630018\n\t.L801AEDE0:\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x8C823538\n\t.word 0x8C633544\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8C823538\n\t.word 0x03E00008\n\t.word 0xA0450041"); /* 0x10C */

__asm__(".globl func_801AEE08\nfunc_801AEE08:\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L801AEE30:\n\t.word 0x3C06801B\n\t.word 0x8CC5352C\n\t.word 0x3C02801B\n\t.word 0x90A30044\n\t.word 0x24423554\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801B\n\t.L801AEE70:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8CC4352C\n\t.word 0x8C433530\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA23544\n\t.word 0xA0800043\n\t.word 0x3C02801B\n\t.L801AEEA4:\n\t.word 0x8C44352C\n\t.word 0x3C03801B\n\t.word 0x90820043\n\t.word 0x8C653544\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801B\n\t.word 0x04600016\n\t.word 0xAC433548\n\t.L801AEECC:\n\t.word 0x3C04801B\n\t.word 0x8C83352C\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C82352C\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801B\n\t.L801AEF04:\n\t.word 0x8C43352C\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806BB8C\n\t.word 0xA0620044\n\t.L801AEF20:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801B\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806BBB3\n\t.word 0xA464000C\n\t.L801AEF54:\n\t.word 0x3C11801B\n\t.L801AEF58:\n\t.word 0x3C10801B\n\t.word 0x8E223548\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E02352C\n\t.word 0x2463FA84\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E06352C\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801B\n\t.word 0x90C30043\n\t.word 0x8C453544\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E233548\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806BBB3\n\t.word 0xAC430000\n\t.L801AEFE8:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

extern u8 *D_801B352C;
extern s32 D_801B3548;
void func_801AF000(void) {
    u8 *p = D_801B352C;
    u16 v = *(u16 *)(p + 0x4A);
    D_801B3548 += 2;
    *(u16 *)(p + 0x3E) = (v >> 9) << 7;
}

__asm__(".globl func_801AF02C\nfunc_801AF02C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0x8E44352C\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x1440002B\n\t.word 0x3C02801B\n\t.word 0x3C10801B\n\t.word 0x8E023544\n\t.word 0x00000000\n\t.word 0xAC400000\n\t.word 0xAC400004\n\t.word 0xAC400008\n\t.word 0xAC40000C\n\t.word 0x90910042\n\t.word 0x0C06840C\n\t.word 0x02202021\n\t.word 0x0C06843B\n\t.word 0x02202021\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x24663ED4\n\t.word 0x8C443538\n\t.word 0x3C03801B\n\t.word 0xAC603548\n\t.word 0x94820018\n\t.word 0x8E43352C\n\t.word 0x2442FFFF\n\t.word 0xA4820018\n\t.word 0x8E043544\n\t.word 0x90620044\n\t.word 0x948400C8\n\t.word 0x2442FFFF\n\t.word 0xA0620044\n\t.word 0x8E023544\n\t.word 0x00002821\n\t.word 0xA464003E\n\t.word 0x94510012\n\t.L801AF0D4:\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x12220006\n\t.word 0x24A50001\n\t.word 0x28A20040\n\t.word 0x1440FFFA\n\t.word 0x24C60002\n\t.word 0x0806BC43\n\t.word 0x00000000\n\t.L801AF0F8:\n\t.word 0x0806BC43\n\t.word 0xA4C00000\n\t.L801AF100:\n\t.word 0xAC403548\n\t.word 0x24028000\n\t.word 0xA482003E\n\t.L801AF10C:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

__asm__(".globl func_801AF128\nfunc_801AF128:\n\t.word 0x3C02801B\n\t.word 0x8C423548\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C633530\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00000000\n\t.word 0x14430005\n\t.word 0x3C02801B\n\t.word 0x0C06BC0B\n\t.word 0x00000000\n\t.word 0x0806BC5F\n\t.word 0x00000000\n\t.L801AF170:\n\t.word 0x8C43352C\n\t.word 0x24020080\n\t.word 0xA462003E\n\t.L801AF17C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801AF18C(void) {
}

__asm__(".globl func_801AF194\nfunc_801AF194:\n\t.word 0x3C02801B\n\t.word 0x8C423530\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806BC79\n\t.word 0xAC623548\n\t.L801AF1C8:\n\t.word 0x3C02801B\n\t.word 0x8C433548\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0xAC433548\n\t.L801AF1E4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl func_801AF1EC\nfunc_801AF1EC:\n\t.word 0x3C02801B\n\t.word 0x8C423530\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400008\n\t.word 0x3C02801B\n\t.word 0x8C433548\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x0806BC8F\n\t.word 0xAC433548\n\t.L801AF228:\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623548\n\t.L801AF23C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

extern s32 D_801B3548;

void func_801AF244(void) {
    D_801B3548 += 4;
}

__asm__(".globl func_801AF25C\nfunc_801AF25C:\n\t.word 0x3C02801B\n\t.word 0x8C423530\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806BCAB\n\t.word 0xAC623548\n\t.L801AF290:\n\t.word 0x3C02801B\n\t.word 0x8C433548\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0xAC433548\n\t.L801AF2AC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl func_801AF2B4\nfunc_801AF2B4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E023548\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C0685B3\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C633544\n\t.word 0x00000000\n\t.word 0x846300C8\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x00001812\n\t.word 0x10600005\n\t.word 0xAE023548\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x00000000\n\t.word 0xA443003E\n\t.L801AF314:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801AF328\nfunc_801AF328:\n\t.word 0x3C06801B\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8CC43548\n\t.word 0x8C433544\n\t.word 0x8CA23538\n\t.word 0x9065001B\n\t.word 0x84830002\n\t.word 0x00451021\n\t.word 0x904200CC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x24840004\n\t.word 0xACC43548\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x00001812\n\t.word 0x000319C0\n\t.word 0x03E00008\n\t.word 0xA443003E"); /* 0x50 */

void func_801AF378(void) {
    extern u8 *D_801B3528, *D_801B3544;
    extern s32 D_801B3548;
    extern void func_801A1638(void);
    *(u32 *)(D_801B3528 + 0xF0) = *(u32 *)(D_801B3544 + 0xC4);
    func_801A1638();
    D_801B3548 += 2;
}

__asm__(".globl func_801AF3BC\nfunc_801AF3BC:\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L801AF3DC:\n\t.word 0x3C06801B\n\t.word 0x8CC5352C\n\t.word 0x3C02801B\n\t.word 0x90A30044\n\t.word 0x24423554\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801B\n\t.L801AF41C:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8CC4352C\n\t.word 0x8C433530\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA23544\n\t.word 0xA0800043\n\t.word 0x3C02801B\n\t.L801AF450:\n\t.word 0x8C44352C\n\t.word 0x3C03801B\n\t.word 0x90820043\n\t.word 0x8C653544\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801B\n\t.word 0x1C600016\n\t.word 0xAC433548\n\t.L801AF478:\n\t.word 0x3C04801B\n\t.word 0x8C83352C\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C82352C\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801B\n\t.L801AF4B0:\n\t.word 0x8C43352C\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806BCF7\n\t.word 0xA0620044\n\t.L801AF4CC:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801B\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806BD1E\n\t.word 0xA464000C\n\t.L801AF500:\n\t.word 0x3C11801B\n\t.L801AF504:\n\t.word 0x3C10801B\n\t.word 0x8E223548\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E02352C\n\t.word 0x2463FA84\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E06352C\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801B\n\t.word 0x90C30043\n\t.word 0x8C453544\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E233548\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806BD1E\n\t.word 0xAC430000\n\t.L801AF594:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801AF5AC(void) {
    extern s16 * D_801B3530;
    (*(u16 *)((u8 *)((u8 *)D_801B3530) + 0xA0)) = 0x233;
}
