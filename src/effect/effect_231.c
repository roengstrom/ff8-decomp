/**
 * @file effect_231.c
 * @brief Disease Breath
 */
#include "common.h"

__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C009B3C\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0x2442FDE4\n\t.word 0x3C03801D\n\t.word 0xAC627270\n\t.word 0x3C02801B\n\t.word 0x24422218\n\t.word 0x02002021\n\t.word 0x24637270\n\t.word 0x0C068023\n\t.word 0xAC620004\n\t.word 0x0C06BCE8\n\t.word 0x3C10801D\n\t.word 0x0C06BA2F\n\t.word 0x26107260\n\t.word 0x02002021\n\t.word 0x3C05801D\n\t.word 0x24A57250\n\t.word 0x24060010\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50BAC\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A008C\nfunc_801A008C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C068061\n\t.word 0x00808021\n\t.word 0x3C02801D\n\t.word 0x8C4277DC\n\t.word 0x00000000\n\t.word 0xAC5000C0\n\t.word 0x0C068037\n\t.word 0xAC4000BC\n\t.word 0x0C06808D\n\t.word 0x00000000\n\t.word 0x0C068085\n\t.word 0x00000000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

extern s16 *D_801D77DC;

void func_801A00DC(void) {
    *D_801D77DC = 0x5C00;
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
extern s16 *D_801D77DC;

void func_801A0120(void) {
    if (*D_801D77DC & 0x8000) {
        ResetCallback();
        PadInit(0);
        ResetGraph(0);
        InitGeom();
        srand(1);
    }
    func_801A0234();
}

__asm__(".globl func_801A0184\nfunc_801A0184:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C02CDA6\n\t.word 0x24040180\n\t.word 0x3C03801D\n\t.word 0xAC420100\n\t.word 0xAC6277D4\n\t.word 0x24420100\n\t.word 0x3C04801B\n\t.word 0x2484F504\n\t.word 0xAC420004\n\t.word 0x8C850008\n\t.word 0x3C03801D\n\t.word 0xAC6277D8\n\t.word 0xAC450008\n\t.word 0x8C86000C\n\t.word 0x3C03801D\n\t.word 0xAC6577DC\n\t.word 0xAC46000C\n\t.word 0x8C850010\n\t.word 0x3C03801D\n\t.word 0xAC6677E0\n\t.word 0xAC450010\n\t.word 0x8C860014\n\t.word 0x3C03801D\n\t.word 0xAC6577E4\n\t.word 0xAC460014\n\t.word 0x8C840018\n\t.word 0x3C03801D\n\t.word 0xAC6677E8\n\t.word 0xAC440018\n\t.word 0x3C02801D\n\t.word 0x8FBF0010\n\t.word 0xAC4477EC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x90 */



void func_801A0214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_801A0234\nfunc_801A0234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0683CF\n\t.word 0xAFB00010\n\t.word 0x3C02801D\n\t.word 0x24467900\n\t.word 0x24040007\n\t.L801A0250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C02801D\n\t.word 0x34634000\n\t.word 0x8C4477DC\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C02801D\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C4277D8\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C02801D\n\t.word 0x8C4377E4\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C02801D\n\t.word 0x8C477270\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801B\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x2466F400\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C62F400\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C02801D\n\t.word 0xA4437930\n\t.word 0x24427930\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C02801D\n\t.word 0x24427920\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C03801E\n\t.word 0xAC450008\n\t.word 0x3C02801D\n\t.word 0x24708340\n\t.word 0x8C4477D4\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801A03A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C06801D\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC577DC\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C02801D\n\t.word 0x8C4377E8\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L801A0488:\n\t.word 0x3C02801D\n\t.word 0x8C4377EC\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C4277EC\n\t.word 0x8CC577DC\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C02801D\n\t.word 0xAC437880\n\t.word 0x8C840004\n\t.word 0x3C02801D\n\t.word 0xAC437800\n\t.word 0xA0A000D0\n\t.word 0x8CC377DC\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0xA04086BC\n\t.word 0x240200FF\n\t.word 0xA06286BD\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

__asm__(".globl func_801A0500\nfunc_801A0500:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00018\n\t.word 0x3C10801D\n\t.word 0x8E0277DC\n\t.word 0xAFBF0024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1040002E\n\t.word 0x240400A0\n\t.word 0x0C010231\n\t.word 0x24050070\n\t.word 0x8E0277DC\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C010239\n\t.word 0x3C12801E\n\t.word 0x0C012292\n\t.word 0x00002021\n\t.word 0x265284C0\n\t.word 0x02402021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x24070140\n\t.word 0x241100E0\n\t.word 0x0C0121F9\n\t.word 0xAFB10010\n\t.word 0x2644005C\n\t.word 0x24050140\n\t.word 0x00003021\n\t.word 0x00A03821\n\t.word 0x0C0121F9\n\t.word 0xAFB10010\n\t.word 0x3C10801E\n\t.word 0x26108580\n\t.word 0x02002021\n\t.word 0x24050140\n\t.word 0x00003021\n\t.word 0x00A03821\n\t.word 0x0C012226\n\t.word 0xAFB10010\n\t.word 0x26040014\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x24070140\n\t.word 0x0C012226\n\t.word 0xAFB10010\n\t.word 0x24020001\n\t.word 0xA2420074\n\t.word 0xA2420018\n\t.word 0x24020008\n\t.word 0xA602001E\n\t.word 0xA602000A\n\t.word 0xA6110022\n\t.word 0xA611000E\n\t.L801A05E4:\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

s32 func_801A0600(void) {
    return 0;
}

__asm__(".globl func_801A0608\nfunc_801A0608:\n\t.word 0x3C02801D\n\t.word 0x8C4377DC\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440010\n\t.word 0x10800042\n\t.word 0x3C02801D\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x24637930\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620002\n\t.L801A0650:\n\t.word 0x30822000\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x24637930\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620002\n\t.L801A0670:\n\t.word 0x30821000\n\t.word 0x10400005\n\t.word 0x3C03801D\n\t.word 0x94627930\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4627930\n\t.L801A068C:\n\t.word 0x30824000\n\t.word 0x10400005\n\t.word 0x3C03801D\n\t.word 0x94627930\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4627930\n\t.L801A06A8:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x24637930\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620004\n\t.L801A06C8:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x24637930\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620004\n\t.L801A06E8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x24637920\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xAC620008\n\t.L801A0708:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x24637920\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xAC620008\n\t.L801A0728:\n\t.word 0x3C02801D\n\t.L801A072C:\n\t.word 0x8C4377DC\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440040\n\t.word 0x10800041\n\t.word 0x00000000\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400005\n\t.word 0x3C03801D\n\t.word 0x8C627920\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC627920\n\t.L801A076C:\n\t.word 0x30822000\n\t.word 0x10400005\n\t.word 0x3C03801D\n\t.word 0x8C627920\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC627920\n\t.L801A0788:\n\t.word 0x30821000\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x24637920\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620004\n\t.L801A07A8:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x24637920\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620004\n\t.L801A07C8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x24637920\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620008\n\t.L801A07E8:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x24637920\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620008\n\t.L801A0808:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x24637920\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFF0\n\t.word 0xAC620008\n\t.L801A0828:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x24637920\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420010\n\t.word 0xAC620008\n\t.L801A0848:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x248 */

s32 func_801A0850(void) {
    extern s16 * D_801D77DC;
    return (*(u8 *)((u8 *)((u8 *)D_801D77DC) + 0x61)) & 1;
}

__asm__(".globl func_801A0868\nfunc_801A0868:\n\t.word 0x27BDFFE8\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8C4277D8\n\t.word 0x8C6377DC\n\t.word 0x24060080\n\t.word 0xAFBF0014\n\t.word 0x9442004A\n\t.word 0x8C6400C4\n\t.word 0x8E0377F4\n\t.word 0x00021242\n\t.word 0x00021080\n\t.word 0x00821021\n\t.word 0x8C420000\n\t.word 0x84650002\n\t.word 0x0C0311D9\n\t.word 0x00822021\n\t.word 0x8E0277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE0277F4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801A08D8\nfunc_801A08D8:\n\t.word 0x3C02801E\n\t.word 0x904286BC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x1440001C\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0277D8\n\t.word 0x00000000\n\t.word 0x9444004A\n\t.word 0x00000000\n\t.word 0x00042242\n\t.word 0x0C0682D1\n\t.word 0x3084000F\n\t.word 0x00403021\n\t.word 0x3C02801D\n\t.word 0x8E0377D8\n\t.word 0x8C4477DC\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x248500A3\n\t.word 0x3C02800F\n\t.word 0xA0401B7C\n\t.L801A093C:\n\t.word 0x0C03126A\n\t.word 0x00C02021\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806825E\n\t.word 0xAC6277F4\n\t.L801A095C:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x8C6377D8\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801A0978:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_801A098C\nfunc_801A098C:\n\t.word 0x3C02801D\n\t.word 0x8C4277DC\n\t.word 0x00000000\n\t.word 0x904200A3\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801D\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x8C6377D8\n\t.word 0x944200C8\n\t.word 0x08068275\n\t.word 0xA462003E\n\t.L801A09C4:\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC6277F4\n\t.L801A09D4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

__asm__(".globl func_801A09DC\nfunc_801A09DC:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x24040080\n\t.word 0xAFBF0010\n\t.word 0x9446004A\n\t.word 0x24050001\n\t.word 0x0C031280\n\t.word 0x00063242\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC6277F4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x44 */

__asm__(".globl func_801A0A20\nfunc_801A0A20:\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9445004A\n\t.word 0x00002021\n\t.word 0x00052A43\n\t.word 0x0C004C40\n\t.word 0x30A5000F\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC6277F4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x44 */

void func_801A0A64(void) {
}

void func_801A0A6C(void) {
}

__asm__(".globl func_801A0A74\nfunc_801A0A74:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C4277D8\n\t.word 0x8C6377F4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x84650002\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00002021\n\t.word 0x0C004DD1\n\t.word 0x00803021\n\t.word 0x080682AF\n\t.word 0x3C03801D\n\t.L801A0AB0:\n\t.word 0x0C026C3E\n\t.word 0x00A02021\n\t.word 0x3C03801D\n\t.L801A0ABC:\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC6277F4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x64 */

__asm__(".globl func_801A0AD8\nfunc_801A0AD8:\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x0C004CDB\n\t.word 0x24040002\n\t.word 0x0C004CDB\n\t.word 0x24040003\n\t.word 0x080682CA\n\t.word 0x3C03801D\n\t.L801A0B14:\n\t.word 0x0C004CC0\n\t.word 0x24040002\n\t.word 0x0C004CC0\n\t.word 0x24040003\n\t.word 0x3C03801D\n\t.L801A0B28:\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC6277F4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x6C */

__asm__(".globl func_801A0B44\nfunc_801A0B44:\n\t.word 0x3C02801D\n\t.word 0x8C4677DC\n\t.word 0x00000000\n\t.word 0x8CC200B0\n\t.word 0x00000000\n\t.word 0x00441821\n\t.word 0x90650000\n\t.word 0x240200FF\n\t.word 0x10A2000E\n\t.word 0x3C03801D\n\t.word 0x24637270\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x8C620018\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x00041880\n\t.word 0x00431821\n\t.word 0x8C650000\n\t.word 0x080682E9\n\t.word 0x00A22021\n\t.L801A0BA0:\n\t.word 0x8CC400B8\n\t.L801A0BA4:\n\t.word 0x03E00008\n\t.word 0x00801021"); /* 0x68 */

__asm__(".globl func_801A0BAC\nfunc_801A0BAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068061\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0377DC\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C03801D\n\t.word 0x8C6377D8\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E0277DC\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02801D\n\t.word 0x8C4377E8\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L801A0C20:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E0377DC\n\t.word 0x08068314\n\t.word 0xA0620035\n\t.L801A0C44:\n\t.word 0x8E0277DC\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L801A0C50:\n\t.word 0x3C04801D\n\t.word 0x8C8377D8\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8D77D8\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C02801D\n\t.word 0xADA30038\n\t.word 0xAC4A7980\n\t.word 0x8D890004\n\t.word 0x244B7980\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C10801D\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C02801D\n\t.word 0xAD63001C\n\t.word 0x244B7940\n\t.word 0xAC4A7940\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E0477DC\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E0277DC\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C10801D\n\t.word 0x0C068182\n\t.word 0x00000000\n\t.L801A0D98:\n\t.word 0x8E0277DC\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E0277DC\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801D\n\t.word 0x0C06BAFF\n\t.word 0x00000000\n\t.word 0x0C068C87\n\t.word 0x00000000\n\t.word 0x0C06BC6C\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.L801A0DD8:\n\t.word 0x3C02801D\n\t.word 0x8C4277E8\n\t.word 0x8C6377D8\n\t.word 0xA4400004\n\t.word 0x0C06A02C\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E0277DC\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C068085\n\t.word 0xAC82A5F0\n\t.word 0x3C02801D\n\t.word 0x8C4277EC\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_801A0E50(void) {
    func_801A0214();
}

__asm__(".globl func_801A0E70\nfunc_801A0E70:\n\t.word 0x3C02801B\n\t.word 0x2443F4D8\n\t.word 0x3C02801D\n\t.word 0x8C4277D4\n\t.word 0x00002021\n\t.word 0x8C4500F0\n\t.L801A0E88:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10450016\n\t.word 0x00000000\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0x2443F4D8\n\t.word 0x00002021\n\t.word 0x3C05801D\n\t.L801A0EB8:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x8CA277D4\n\t.word 0x00000000\n\t.word 0x8C4200F0\n\t.word 0x080683BB\n\t.word 0xAC620000\n\t.L801A0EDC:\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF4\n\t.word 0x24630004\n\t.L801A0EEC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_801A0EF4\nfunc_801A0EF4:\n\t.word 0x3C02801B\n\t.word 0x2444F4D8\n\t.word 0x00002821\n\t.word 0x3C06801D\n\t.L801A0F04:\n\t.word 0x8CC277D4\n\t.word 0x8C830000\n\t.word 0x8C4200F0\n\t.word 0x00000000\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x080683CD\n\t.word 0xAC800000\n\t.L801A0F24:\n\t.word 0x24A50001\n\t.word 0x28A20008\n\t.word 0x1440FFF5\n\t.word 0x24840004\n\t.L801A0F34:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

__asm__(".globl func_801A0F3C\nfunc_801A0F3C:\n\t.word 0x3C02801B\n\t.word 0x2442F4D8\n\t.word 0x24030007\n\t.L801A0F48:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24 */

void func_801A0F60(void) {
}

void func_801A0F68(void) {
}

extern void SystemError(u8, s32);
void func_801A0F70(u8 *arg0) {
    extern u8 *D_801D77D4;
    register s32 a1 asm("a1");
    register u8 *p asm("v1");
    a1 = (s32)arg0;
    SystemError(0x6F, a1);
    p = D_801D77D4;
    while (1) {
        (*(s32 *)(p + 0x10))++;
    }
}

__asm__(".globl func_801A0FB4\nfunc_801A0FB4:\n\t.word 0x3C02801D\n\t.word 0x8C4277DC\n\t.word 0x2403003E\n\t.word 0x8C420090\n\t.word 0x00042200\n\t.word 0x00822021\n\t.word 0x24820004\n\t.L801A0FD0:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C030080\n\t.word 0x34638080\n\t.word 0x3C020300\n\t.word 0xAC8300CC\n\t.word 0x3C03801D\n\t.word 0xAC820018\n\t.word 0x94820092\n\t.word 0x8C6377EC\n\t.word 0x34420020\n\t.word 0xA4820092\n\t.word 0x9462000C\n\t.word 0x00000000\n\t.word 0xA48200C8\n\t.word 0x3C02801D\n\t.word 0x9463000E\n\t.word 0x8C4277E4\n\t.word 0xA48300CA\n\t.word 0x9442001C\n\t.word 0x03E00008\n\t.word 0xA482009A"); /* 0x7C */

__asm__(".globl func_801A1030\nfunc_801A1030:\n\t.word 0x00002821\n\t.word 0x3086007F\n\t.word 0x3C02801D\n\t.word 0x24477800\n\t.L801A1040:\n\t.word 0x00E51021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x3043007F\n\t.word 0x10660004\n\t.word 0x24A80001\n\t.word 0x08068410\n\t.word 0x24A50001\n\t.L801A1060:\n\t.word 0x24A80001\n\t.L801A1064:\n\t.word 0x00E81021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x306600FF\n\t.word 0x10C20004\n\t.word 0x00E51021\n\t.word 0xA0430000\n\t.word 0x08068418\n\t.word 0x01002821\n\t.L801A1088:\n\t.word 0x00E51821\n\t.word 0x3C02801E\n\t.word 0x24478180\n\t.word 0x00002821\n\t.word 0x3C02801D\n\t.word 0xA0660000\n\t.word 0x8C4377DC\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0x94430012\n\t.word 0x00E51021\n\t.L801A10BC:\n\t.word 0x84460000\n\t.word 0x00000000\n\t.word 0x14660003\n\t.word 0x00000000\n\t.word 0x08068439\n\t.word 0xA4400000\n\t.L801A10D4:\n\t.word 0x24A50002\n\t.word 0x28A20080\n\t.word 0x1440FFF7\n\t.word 0x00E51021\n\t.L801A10E4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

__asm__(".globl func_801A10EC\nfunc_801A10EC:\n\t.word 0x00001821\n\t.word 0x3C02801D\n\t.word 0x24467880\n\t.L801A10F8:\n\t.word 0x00C31021\n\t.word 0x90450000\n\t.word 0x240200FF\n\t.word 0x10A2000F\n\t.word 0x30A2007F\n\t.word 0x10440004\n\t.word 0x24650001\n\t.word 0x0806843E\n\t.word 0x24630001\n\t.L801A111C:\n\t.word 0x24650001\n\t.L801A1120:\n\t.word 0x00C51021\n\t.word 0x90440000\n\t.word 0x240200FF\n\t.word 0x10820004\n\t.word 0x00C31021\n\t.word 0xA0440000\n\t.word 0x08068447\n\t.word 0x00A01821\n\t.L801A1140:\n\t.word 0xA0440000\n\t.L801A1144:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

extern u8 D_801D7880[];
void func_801A114C(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801D7880;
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

__asm__(".globl func_801A1188\nfunc_801A1188:\n\t.word 0x3C02801D\n\t.word 0x00003021\n\t.word 0x8C4277F0\n\t.word 0x3C03801D\n\t.word 0xA044001C\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x24637880\n\t.word 0x90470042\n\t.word 0x00662821\n\t.L801A11B0:\n\t.word 0x90A40000\n\t.word 0x240200FF\n\t.word 0x10820005\n\t.word 0x3082007F\n\t.word 0x10470004\n\t.word 0x24C60001\n\t.word 0x0806846C\n\t.word 0x00662821\n\t.L801A11D0:\n\t.word 0xA0A70000\n\t.L801A11D4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801A11DC\nfunc_801A11DC:\n\t.word 0x3086FFFF\n\t.word 0x3402FFEF\n\t.word 0x0046102A\n\t.word 0x1040002E\n\t.word 0x00061027\n\t.word 0x30460003\n\t.word 0x14C00007\n\t.word 0x24020001\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x00000000\n\t.word 0x94460014\n\t.word 0x080684B2\n\t.word 0x3C02801D\n\t.L801A1214:\n\t.word 0x14C20007\n\t.word 0x3C02801D\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x00000000\n\t.word 0x94460016\n\t.word 0x080684B2\n\t.word 0x3C02801D\n\t.L801A1234:\n\t.word 0x24477800\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x00002821\n\t.word 0x94480016\n\t.L801A1248:\n\t.word 0x00E51021\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082002E\n\t.word 0x3C02801D\n\t.word 0x8C4377DC\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x1448FFF3\n\t.word 0x24A50001\n\t.word 0x24020002\n\t.word 0x14C20004\n\t.word 0x3C02801D\n\t.word 0x94660014\n\t.word 0x080684B3\n\t.word 0x24477800\n\t.L801A1298:\n\t.word 0x94660016\n\t.word 0x080684B3\n\t.word 0x24477800\n\t.L801A12A4:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x00000000\n\t.word 0x9042001B\n\t.word 0x30863FFF\n\t.word 0x00C23021\n\t.L801A12C4:\n\t.word 0x3C02801D\n\t.L801A12C8:\n\t.word 0x24477800\n\t.L801A12CC:\n\t.word 0x00002821\n\t.word 0x00E51021\n\t.L801A12D4:\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082000C\n\t.word 0x3C02801D\n\t.word 0x8C4377DC\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x10460006\n\t.word 0x24A50001\n\t.word 0x080684B5\n\t.word 0x00E51021\n\t.L801A1310:\n\t.word 0x8C4277DC\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.L801A131C:\n\t.word 0x03E00008\n\t.word 0x00601021"); /* 0x148 */

__asm__(".globl func_801A1324\nfunc_801A1324:\n\t.word 0x24040002\n\t.word 0x3C02801D\n\t.word 0x3C03801E\n\t.word 0x8C4277F0\n\t.word 0x24658180\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.L801A1340:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10430015\n\t.word 0x00000000\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF9\n\t.word 0x00A41021\n\t.word 0x24040002\n\t.L801A1364:\n\t.word 0x00A41021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801D\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF8\n\t.word 0x3C02801D\n\t.word 0x2404007E\n\t.L801A138C:\n\t.word 0x8C4277F0\n\t.word 0x00000000\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.word 0xA4430000\n\t.L801A13A0:\n\t.word 0x00042100\n\t.word 0x3C02801D\n\t.word 0x24437980\n\t.word 0x03E00008\n\t.word 0x00831021"); /* 0x90 */

__asm__(".globl func_801A13B4\nfunc_801A13B4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068477\n\t.word 0xAFB00010\n\t.word 0x00001821\n\t.word 0x94440012\n\t.word 0x3C02801E\n\t.word 0x24508180\n\t.word 0x02031021\n\t.L801A13D8:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10440006\n\t.word 0x00000000\n\t.word 0x24630002\n\t.word 0x28620080\n\t.word 0x1440FFF9\n\t.word 0x02031021\n\t.word 0x00001821\n\t.L801A13FC:\n\t.word 0x00031900\n\t.word 0x3C02801D\n\t.word 0x24507980\n\t.word 0x00708021\n\t.word 0x86040012\n\t.word 0x00000000\n\t.word 0x14800002\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.L801A1420:\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A1440\nfunc_801A1440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C02801E\n\t.word 0x24458340\n\t.word 0x3C02801D\n\t.word 0x8C4277D4\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L801A1488:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C15801D\n\t.word 0x8EB077D4\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A150C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A1520:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1540:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1560:\n\t.word 0x8EA577D4\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x08068563\n\t.word 0x3C02801D\n\t.L801A1574:\n\t.word 0x3C02801D\n\t.word 0x8C4577D4\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C02801D\n\t.L801A158C:\n\t.word 0x8C4277D4\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L801A1598:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

__asm__(".globl func_801A15C0\nfunc_801A15C0:\n\t.word 0x8CA20000\n\t.word 0x8CA30004\n\t.word 0xAC820000\n\t.word 0xAC830004\n\t.word 0x8CA20008\n\t.word 0x8CA3000C\n\t.word 0xAC820008\n\t.word 0xAC83000C\n\t.word 0x8CA20010\n\t.word 0x8CA30014\n\t.word 0xAC820010\n\t.word 0xAC830014\n\t.word 0x8CA20018\n\t.word 0x8CA3001C\n\t.word 0xAC820018\n\t.word 0x03E00008\n\t.word 0xAC83001C"); /* 0x44 */

extern s16 * D_801D77DC;
s32 func_801A1604(s32 arg0) {
    s32 v = *(s32 *)((u8 *)D_801D77DC + 0x74);
    if (arg0 & 3) { arg0 += 4; arg0 &= ~3; }
    *(s32 *)((u8 *)D_801D77DC + 0x74) = v + arg0;
    return v;
}

void func_801A1638(void) {
    extern s16 * D_801D77DC;
    extern u8 * D_801D77D4;
    s32 var_v1;

    var_v1 = (*(u32 *)((u8 *)((u8 *)D_801D77DC) + 0x74)) - (*(u32 *)((u8 *)((u8 *)D_801D77D4) + 0xF0));
    if (var_v1 & 3) {
        var_v1 = (var_v1 + 4) & ~3;
    }
    (*(u32 *)((u8 *)((u8 *)D_801D77DC) + 0x74)) = var_v1;
}

__asm__(".globl func_801A1674\nfunc_801A1674:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x00803821\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00022FC0\n\t.word 0x14A00006\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x080685AF\n\t.word 0x00000000\n\t.L801A16A8:\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x00021027\n\t.word 0x20420001\n\t.L801A16BC:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl func_801A16CC\nfunc_801A16CC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x00803821\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x30 */

__asm__(".globl func_801A16FC\nfunc_801A16FC:\n\t.word 0x3C02801D\n\t.word 0x8C4277DC\n\t.word 0x00000000\n\t.word 0x8C4200AC\n\t.word 0x3C03801D\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x24637270\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x8CA2000C\n\t.word 0x00042080\n\t.word 0x00A21021\n\t.word 0x00822821\n\t.word 0x8CA30004\n\t.word 0x03E00008\n\t.word 0x00621021"); /* 0x4C */

void func_801A1748(void) {
}

void func_801A1750(void) {
}

void func_801A1758(void) {
}

void func_801A1760(void) {
}

__asm__(".globl func_801A1768\nfunc_801A1768:\n\t.word 0x3C02801D\n\t.word 0x8C4277DC\n\t.word 0x3C03801D\n\t.word 0x8C4200AC\n\t.word 0x24637270\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x00042080\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x3C02801D\n\t.word 0x8CA3000C\n\t.word 0x8C4277D4\n\t.word 0x00A31821\n\t.word 0x00832821\n\t.word 0xAC4300FC\n\t.word 0x8CA20004\n\t.word 0x03E00008\n\t.word 0x00431021"); /* 0x50 */

__asm__(".globl func_801A17B8\nfunc_801A17B8:\n\t.word 0x27BDFFE0\n\t.word 0x00802821\n\t.word 0x3C0302FF\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8E2477F0\n\t.word 0x3463FFFF\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x00A03821\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xAC8200CC\n\t.word 0x30E28000\n\t.word 0x14400014\n\t.word 0x30E47F00\n\t.word 0x0C0685DA\n\t.word 0x00E02021\n\t.word 0x3C03801D\n\t.word 0x00403821\n\t.word 0x8C6577D4\n\t.word 0x8E2377F0\n\t.word 0x8CA400FC\n\t.word 0x946200CA\n\t.word 0xAC6700D0\n\t.word 0xAC6700D4\n\t.word 0xAC6400E4\n\t.word 0x8CE70000\n\t.word 0x8CA400FC\n\t.word 0x30427FFF\n\t.word 0xA46200CA\n\t.word 0xA46200DC\n\t.word 0x00E42021\n\t.word 0x08068629\n\t.word 0xAC6400D8\n\t.L801A184C:\n\t.word 0x00042202\n\t.word 0x0C0685DA\n\t.word 0x30F000FF\n\t.word 0x3C03801D\n\t.word 0x00403821\n\t.word 0x001080C0\n\t.word 0x02078021\n\t.word 0x8C6677D4\n\t.word 0x8E2477F0\n\t.word 0x8CC300FC\n\t.word 0x948200CA\n\t.word 0x24058000\n\t.word 0xAC8700D0\n\t.word 0xAC8700D4\n\t.word 0xAC8300E4\n\t.word 0x8E070000\n\t.word 0x8CC300FC\n\t.word 0x00451025\n\t.word 0xA48200CA\n\t.word 0xA48200DC\n\t.word 0x00E31821\n\t.word 0xAC8300D8\n\t.L801A18A4:\n\t.word 0x0C068462\n\t.word 0x24040005\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

extern u8 *D_801D77E4;
extern u8 D_801D8440[];
u8 *func_801A18C4(void) {
    u8 *p = D_801D77E4;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801D8440;
    t = t + (v & 0xF) * 8;
    return t;
}

__asm__(".globl func_801A18F0\nfunc_801A18F0:\n\t.word 0x3C02801D\n\t.word 0x8C4677DC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x90C300D2\n\t.word 0x00000000\n\t.word 0x2C62000C\n\t.word 0x14400003\n\t.word 0x24620001\n\t.word 0x0806864A\n\t.word 0x24020001\n\t.L801A191C:\n\t.word 0x0C02EC09\n\t.word 0xA0C200D2\n\t.word 0x00001021\n\t.L801A1928:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

__asm__(".globl func_801A1938\nfunc_801A1938:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0x3C08801D\n\t.word 0x3C04801E\n\t.word 0x24848440\n\t.word 0x8D0377E4\n\t.word 0x30AA00FF\n\t.word 0xAFBF0010\n\t.word 0x90670043\n\t.word 0x30A51F00\n\t.word 0x24E20001\n\t.word 0x30E7000F\n\t.word 0x000738C0\n\t.word 0xA0620043\n\t.word 0x8D0277E4\n\t.word 0x00E42021\n\t.word 0x8443001C\n\t.word 0x24020001\n\t.word 0xA4860004\n\t.word 0xA4820006\n\t.word 0x3062003F\n\t.word 0x00021100\n\t.word 0x30637FC0\n\t.word 0x00031983\n\t.word 0x004A1021\n\t.word 0x00055203\n\t.word 0x006A1821\n\t.word 0x01202821\n\t.word 0xA4820000\n\t.word 0x0C02EC09\n\t.word 0xA4830002\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

extern void func_801A1938(s32, s32, s32);

void func_801A19C4(s32 arg0, s32 arg1) {
    func_801A1938(arg0, arg1, 0x100);
}

__asm__(".globl func_801A19E4\nfunc_801A19E4:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C4777DC\n\t.word 0x8C6677D4\n\t.word 0x8CE200A4\n\t.word 0x3C03801D\n\t.word 0x00441021\n\t.word 0x90420000\n\t.word 0x24637270\n\t.word 0x3045007F\n\t.word 0x30420080\n\t.word 0xACC200F8\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C450014\n\t.word 0x3C0300FF\n\t.word 0x00452821\n\t.word 0x00041080\n\t.word 0x00A21021\n\t.word 0x8C480000\n\t.word 0x3463FFFF\n\t.word 0x01031824\n\t.word 0x00651821\n\t.word 0xACC300FC\n\t.word 0x8CE20098\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xACC400F0\n\t.word 0x94820000\n\t.word 0x94830002\n\t.word 0x30420FC0\n\t.word 0x00024182\n\t.word 0x30630100\n\t.word 0x00031C00\n\t.word 0x00031D03\n\t.word 0x3C02801D\n\t.word 0x00031C00\n\t.word 0x8C4277F0\n\t.word 0x00032C03\n\t.word 0x94420092\n\t.word 0x8CC300F8\n\t.word 0x30420060\n\t.word 0x00481025\n\t.word 0x00451025\n\t.word 0x00431025\n\t.word 0x03E00008\n\t.word 0xACC200F4"); /* 0xC4 */

__asm__(".globl func_801A1AA8\nfunc_801A1AA8:\n\t.word 0x3C02801D\n\t.word 0x8C4677DC\n\t.word 0x00000000\n\t.word 0x8CC200A8\n\t.word 0x3C03801D\n\t.word 0x00441021\n\t.word 0x90470000\n\t.word 0x24637270\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0x00431821\n\t.word 0x00041080\n\t.word 0x00621021\n\t.word 0x8C470000\n\t.word 0x3C02801D\n\t.word 0x8C4577D4\n\t.word 0x00E31821\n\t.word 0xACA300FC\n\t.word 0x8CC2009C\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x03E00008\n\t.word 0xACA400F0"); /* 0x6C */

__asm__(".globl func_801A1B14\nfunc_801A1B14:\n\t.word 0x3C02801D\n\t.word 0x8C4277DC\n\t.word 0x3C07801D\n\t.word 0x8C4300A4\n\t.word 0x8C420098\n\t.word 0x00641821\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x3C02801D\n\t.word 0x8C4877D4\n\t.word 0x80660000\n\t.word 0x94850000\n\t.word 0x8CE377F0\n\t.word 0x94820002\n\t.word 0x30C60080\n\t.word 0x30A50FC0\n\t.word 0x00052982\n\t.word 0x30420100\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x00021400\n\t.word 0x94630092\n\t.word 0x00021403\n\t.word 0xAD0000F8\n\t.word 0x30630060\n\t.word 0x00661825\n\t.word 0x00651825\n\t.word 0x00621825\n\t.word 0x03E00008\n\t.word 0xAD0300FC"); /* 0x78 */

extern s16 * D_801D77DC;
u32 func_801A1B8C(s32 arg0) {
    u32 base;
    u8 *q;
    u16 a;
    u16 b;
    base = *(u32 *)((u8 *)((s32)D_801D77DC) + 0x9C);
    arg0 = (arg0 << 3) + base;
    q = (u8 *)arg0;
    a = *(u16 *)q;
    b = *(u16 *)(q + 2);
    return ((a & 0x3F0) >> 4) | ((b & 0x1FF) << 6);
}

__asm__(".globl func_801A1BC4\nfunc_801A1BC4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C068679\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C4677D4\n\t.word 0x00000000\n\t.word 0x8CC500F0\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0x30440038\n\t.word 0x94A20002\n\t.word 0x000421C0\n\t.word 0x304300F8\n\t.word 0x00031B00\n\t.word 0x00832025\n\t.word 0x8CC200F8\n\t.word 0x84A30004\n\t.word 0x30420080\n\t.word 0x10400003\n\t.word 0x00031027\n\t.word 0x00031840\n\t.word 0x00031027\n\t.L801A1C24:\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x000218C3\n\t.word 0x84A20006\n\t.word 0x00832025\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x00021880\n\t.word 0x00832025\n\t.word 0x3C02E200\n\t.word 0x00821025\n\t.word 0x8FBF0010\n\t.word 0xACC200F8\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

__asm__(".globl func_801A1C64\nfunc_801A1C64:\n\t.word 0x3C02801D\n\t.word 0x8C4377D4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L801A1C88:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L801A1CA4:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L801A1CB4:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L801A1CC4:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L801A1CCC:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806873F\n\t.word 0x2404001F\n\t.L801A1CF0:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L801A1CFC:\n\t.word 0x306203E0\n\t.L801A1D00:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x08068749\n\t.word 0x240503E0\n\t.L801A1D18:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L801A1D24:\n\t.word 0x30627C00\n\t.L801A1D28:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x08068753\n\t.word 0x24067C00\n\t.L801A1D40:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L801A1D4C:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L801A1D70:\n\t.word 0x3C02801D\n\t.word 0x8C4377D4\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C068671\n\t.word 0x00000000\n\t.word 0x0806876D\n\t.word 0x00000000\n\t.L801A1DA4:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C06864E\n\t.word 0x00000000\n\t.L801A1DB4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

__asm__(".globl func_801A1DC4\nfunc_801A1DC4:\n\t.word 0x3C02801D\n\t.word 0x8C4277D4\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A1E04:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806878A\n\t.word 0x240300FF\n\t.L801A1E1C:\n\t.word 0x1C600003\n\t.word 0x3C02801D\n\t.word 0x00001821\n\t.L801A1E28:\n\t.word 0x3C02801D\n\t.L801A1E2C:\n\t.word 0x8C4277D4\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A1E54:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806879D\n\t.word 0x240500FF\n\t.L801A1E68:\n\t.word 0x1CA00003\n\t.word 0x3C02801D\n\t.word 0x00002821\n\t.L801A1E74:\n\t.word 0x3C02801D\n\t.L801A1E78:\n\t.word 0x8C4277D4\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A1EA0:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687B0\n\t.word 0x240400FF\n\t.L801A1EB4:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A1EC0:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801D\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C4277D4\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x120 */

__asm__(".globl func_801A1EE4\nfunc_801A1EE4:\n\t.word 0x3C04801D\n\t.word 0x8C8377D4\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C8377D4\n\t.L801A1F0C:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L801A1F24:\n\t.word 0x8C8277D4\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A1F60:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687E1\n\t.word 0x240300FF\n\t.L801A1F78:\n\t.word 0x1C600003\n\t.word 0x3C02801D\n\t.word 0x00001821\n\t.L801A1F84:\n\t.word 0x3C02801D\n\t.L801A1F88:\n\t.word 0x8C4277D4\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A1FB0:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687F4\n\t.word 0x240500FF\n\t.L801A1FC4:\n\t.word 0x1CA00003\n\t.word 0x3C02801D\n\t.word 0x00002821\n\t.L801A1FD0:\n\t.word 0x3C02801D\n\t.L801A1FD4:\n\t.word 0x8C4277D4\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A1FFC:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068807\n\t.word 0x240400FF\n\t.L801A2010:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A201C:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801D\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C4277D4\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */

__asm__(".globl func_801A2040\nfunc_801A2040:\n\t.word 0x00803021\n\t.word 0x00052900\n\t.word 0x48854000\n\t.word 0x00C00821\n\t.word 0x00C01021\n\t.word 0x00C01821\n\t.word 0x00C02021\n\t.word 0x302100FF\n\t.word 0x00021202\n\t.word 0x304200FF\n\t.word 0x00031C02\n\t.word 0x306300FF\n\t.word 0x48814800\n\t.word 0x48825000\n\t.word 0x48835800\n\t.word 0x00042602\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x00042600\n\t.word 0x48014800\n\t.word 0x48025000\n\t.word 0x48035800\n\t.word 0x302100FF\n\t.word 0x304200FF\n\t.word 0x00021200\n\t.word 0x306300FF\n\t.word 0x00031C00\n\t.word 0x00203021\n\t.word 0x00C23025\n\t.word 0x00C33025\n\t.word 0x00C43025\n\t.word 0x03E00008\n\t.word 0x00C01021"); /* 0x84 */

__asm__(".globl func_801A20C4\nfunc_801A20C4:\n\t.word 0x3C02801D\n\t.word 0x8C4277D4\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x00000000\n\t.word 0x28C20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806883E\n\t.word 0x240600FF\n\t.L801A20EC:\n\t.word 0x04C10003\n\t.word 0x3C02801D\n\t.word 0x00003021\n\t.L801A20F8:\n\t.word 0x3C02801D\n\t.L801A20FC:\n\t.word 0x8C4277D4\n\t.word 0x00000000\n\t.word 0x8C4500F4\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806884B\n\t.word 0x240500FF\n\t.L801A2120:\n\t.word 0x04A10003\n\t.word 0x3C02801D\n\t.word 0x00002821\n\t.L801A212C:\n\t.word 0x3C02801D\n\t.L801A2130:\n\t.word 0x8C4277D4\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068858\n\t.word 0x240300FF\n\t.L801A2154:\n\t.word 0x04610003\n\t.word 0x3C02801D\n\t.word 0x00001821\n\t.L801A2160:\n\t.word 0x3C02801D\n\t.L801A2164:\n\t.word 0x8C4477D4\n\t.word 0x00051200\n\t.word 0x00C21025\n\t.word 0xAC8300F8\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0xAC8600F0\n\t.word 0xAC8500F4\n\t.word 0x03E00008\n\t.word 0xAC8200FC"); /* 0xC8 */

void func_801A218C(void) {
}

__asm__(".globl func_801A2194\nfunc_801A2194:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00E58823\n\t.word 0x02310018\n\t.word 0x00001012\n\t.word 0xAFB00010\n\t.word 0x00C48023\n\t.word 0x02100018\n\t.word 0xAFBF0018\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00432021\n\t.word 0x3C03801D\n\t.word 0x02002021\n\t.word 0x8C6377D4\n\t.word 0x02202821\n\t.word 0x0C0107A1\n\t.word 0xAC6200FC\n\t.word 0x30420FFF\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A21F8\nfunc_801A21F8:\n\t.word 0x3C02801D\n\t.word 0x8C4877D4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x8C820004\n\t.word 0xAD0000C0\n\t.word 0x8C430000\n\t.word 0x28A200F0\n\t.word 0x14400005\n\t.word 0x24640010\n\t.word 0x00651021\n\t.word 0x9045FF14\n\t.word 0x00000000\n\t.word 0x30A5007F\n\t.L801A2234:\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00021100\n\t.word 0x00822821\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x0460000B\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0x080688A0\n\t.word 0xA50200C4\n\t.L801A227C:\n\t.word 0xA50000C4\n\t.L801A2280:\n\t.word 0x00E02021\n\t.word 0x3C10801D\n\t.word 0x8E0677D4\n\t.word 0x24A50010\n\t.word 0x0C00FF09\n\t.word 0x24C600D0\n\t.word 0x8E0477D4\n\t.word 0x0C0101A9\n\t.word 0x248400D0\n\t.word 0x8E0477D4\n\t.word 0x0C0101CD\n\t.word 0x248400D0\n\t.word 0x8E0677D4\n\t.word 0x00000000\n\t.word 0x24C400C0\n\t.word 0x24C500F0\n\t.word 0x0C01039D\n\t.word 0x24C600FC\n\t.word 0x8E0277D4\n\t.word 0x00000000\n\t.word 0x244200D0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF0 */

__asm__(".globl func_801A22E8\nfunc_801A22E8:\n\t.word 0x27BDFFD0\n\t.word 0x3C02801D\n\t.word 0xAFB50024\n\t.word 0x8C5577D4\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84A20000\n\t.word 0x86830000\n\t.word 0x26B000D0\n\t.word 0x00431023\n\t.word 0x26B30100\n\t.word 0xAE020030\n\t.word 0x84A20002\n\t.word 0x86830002\n\t.word 0x02602021\n\t.word 0x00431023\n\t.word 0xAE020034\n\t.word 0x84A20004\n\t.word 0x86830004\n\t.word 0x02602821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAE020038\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x26B100E0\n\t.word 0x8E020030\n\t.word 0x02202021\n\t.word 0xAEC00014\n\t.word 0x00021023\n\t.word 0xAEC20018\n\t.word 0x8E020038\n\t.word 0x02202821\n\t.word 0x0C00FD75\n\t.word 0xAEC20010\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x26B100F0\n\t.word 0x0C010306\n\t.word 0x02203021\n\t.word 0x02202021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96020010\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96020014\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96020020\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96020030\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96020034\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96020038\n\t.word 0x00000000\n\t.word 0xA6420010\n\t.word 0x86820000\n\t.word 0x02402021\n\t.word 0x00021023\n\t.word 0xAEA200D0\n\t.word 0x86820002\n\t.word 0x02002821\n\t.word 0x00021023\n\t.word 0xACA20004\n\t.word 0x86820004\n\t.word 0x24860014\n\t.word 0x00021023\n\t.word 0x0C00FF61\n\t.word 0xACA20008\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801A247C\nfunc_801A247C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x3C02801D\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C870000\n\t.word 0x8C880004\n\t.word 0x8C4277D4\n\t.word 0x8C860008\n\t.word 0x0806893B\n\t.word 0x245100D0\n\t.L801A24B4:\n\t.word 0x000717C2\n\t.L801A24B8:\n\t.word 0x00E21021\n\t.word 0x00021043\n\t.word 0x00623821\n\t.word 0x31030001\n\t.word 0x000817C2\n\t.word 0x01021021\n\t.word 0x00021043\n\t.word 0x00624021\n\t.word 0x30C30001\n\t.word 0x000617C2\n\t.word 0x00C21021\n\t.word 0x00021043\n\t.word 0x00623021\n\t.L801A24EC:\n\t.word 0x04E10002\n\t.word 0x00E01021\n\t.word 0x00021023\n\t.L801A24F8:\n\t.word 0x28422711\n\t.word 0x1040FFED\n\t.word 0x30E30001\n\t.word 0x05010002\n\t.word 0x01001021\n\t.word 0x00021023\n\t.L801A2510:\n\t.word 0x28422711\n\t.word 0x1040FFE8\n\t.word 0x000717C2\n\t.word 0x04C10002\n\t.word 0x00C01021\n\t.word 0x00021023\n\t.L801A2528:\n\t.word 0x28422711\n\t.word 0x1040FFE2\n\t.word 0x000717C2\n\t.word 0x26300020\n\t.word 0x02002021\n\t.word 0x02002821\n\t.word 0xAE270020\n\t.word 0xAE280024\n\t.word 0x0C00FD75\n\t.word 0xAE260028\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x02202021\n\t.word 0x8E230028\n\t.word 0x8E220020\n\t.word 0x02202821\n\t.word 0xAE200004\n\t.word 0x00021023\n\t.word 0xAE230000\n\t.word 0x0C00FD75\n\t.word 0xAE220008\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x26300010\n\t.word 0x0C010306\n\t.word 0x02003021\n\t.word 0x02002021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96230028\n\t.word 0x02601021\n\t.word 0xA6430010\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

__asm__(".globl func_801A2628\nfunc_801A2628:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x00A02021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFBF001C\n\t.word 0x84820000\n\t.word 0x86030000\n\t.word 0x8E2677D4\n\t.word 0x00431023\n\t.word 0xACC200F0\n\t.word 0x84820002\n\t.word 0x86030002\n\t.word 0x02402821\n\t.word 0x00431023\n\t.word 0xACC200F4\n\t.word 0x84820004\n\t.word 0x86030004\n\t.word 0x24C400F0\n\t.word 0x00431023\n\t.word 0x0C06891F\n\t.word 0xACC200F8\n\t.word 0x02402021\n\t.word 0x86030000\n\t.word 0x8E2677D4\n\t.word 0x00031823\n\t.word 0xACC300F0\n\t.word 0x86030002\n\t.word 0x24C500F0\n\t.word 0x00031823\n\t.word 0xACC300F4\n\t.word 0x86030004\n\t.word 0x00408021\n\t.word 0x00031823\n\t.word 0xACC300F8\n\t.word 0x0C00FF61\n\t.word 0x24860014\n\t.word 0x02001021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_801A26E8\nfunc_801A26E8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x3C12801D\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0x86220000\n\t.word 0x86030000\n\t.word 0x8E4477D4\n\t.word 0x00431023\n\t.word 0xAC8200F0\n\t.word 0x86220002\n\t.word 0x86030002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAC8200F4\n\t.word 0x86220004\n\t.word 0x86030004\n\t.word 0x00C09821\n\t.word 0x00431023\n\t.word 0xAC8200F8\n\t.word 0x86040000\n\t.word 0x86050004\n\t.word 0x86260000\n\t.word 0x86270004\n\t.word 0x0C068865\n\t.word 0x00000000\n\t.word 0x24420400\n\t.word 0x30430FFF\n\t.word 0x28620800\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8E4377D4\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC6200F4\n\t.L801A2790:\n\t.word 0x8E4277D4\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x00000000\n\t.word 0x00031827\n\t.word 0x24630001\n\t.word 0xAC4300F8\n\t.word 0x86040002\n\t.word 0x86050004\n\t.word 0x86260002\n\t.word 0x86270004\n\t.word 0x0C068865\n\t.word 0x00008021\n\t.word 0x00401821\n\t.word 0x28620401\n\t.word 0x14400005\n\t.word 0x3C02801D\n\t.word 0x28620C00\n\t.word 0x10400002\n\t.word 0x3C02801D\n\t.word 0x2410FFFF\n\t.L801A27E4:\n\t.word 0x8C4477D4\n\t.word 0x02602821\n\t.word 0x0C06891F\n\t.word 0x248400F0\n\t.word 0x02001021\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x130 */

__asm__(".globl func_801A2818\nfunc_801A2818:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x3C02801E\n\t.word 0x920486BE\n\t.word 0x244286C0\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC09\n\t.word 0xA4820006\n\t.word 0x920286BE\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA20286BE\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A2894\nfunc_801A2894:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x3C02801E\n\t.word 0x920486BE\n\t.word 0x244286C0\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC37\n\t.word 0xA4820006\n\t.word 0x920286BE\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA20286BE\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A2910\nfunc_801A2910:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x3C02801E\n\t.word 0x244286C0\n\t.word 0x920486BE\n\t.word 0x00052C00\n\t.word 0xAFBF0014\n\t.word 0x94E30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94E20002\n\t.word 0x00063400\n\t.word 0xA4820002\n\t.word 0x94E20004\n\t.word 0x00052C03\n\t.word 0xA4820004\n\t.word 0x94E20006\n\t.word 0x00063403\n\t.word 0x0C02EC50\n\t.word 0xA4820006\n\t.word 0x920286BE\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA20286BE\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_801A2994(void) {
}

__asm__(".globl func_801A299C\nfunc_801A299C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0277F0\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E0277F0\n\t.word 0x00000000\n\t.word 0x24420094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801A2A48\nfunc_801A2A48:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0277F0\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E0677F0\n\t.word 0x00000000\n\t.word 0x24C30094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C04801D\n\t.word 0x84C3008C\n\t.word 0x8C8577D4\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_801A2BB4\nfunc_801A2BB4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0277F0\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E0377F0\n\t.word 0x00000000\n\t.word 0x24630094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C03801D\n\t.word 0x8C6577D4\n\t.word 0x00000000\n\t.word 0x8CA300F0\n\t.word 0x8CA400F4\n\t.word 0x8CA600F8\n\t.word 0xACA300D4\n\t.word 0xACA400D8\n\t.word 0xACA600DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300D0\n\t.word 0x8C430004\n\t.word 0x24A400D0\n\t.word 0xAC830004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAC830008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAC83000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAC830010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAC830014\n\t.word 0x8C430018\n\t.word 0x00000000\n\t.word 0xAC830018\n\t.word 0x8C42001C\n\t.word 0x24A500F0\n\t.word 0x0C010159\n\t.word 0xAC82001C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x134 */

__asm__(".globl func_801A2CE8\nfunc_801A2CE8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0277F0\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C07801D\n\t.word 0x24E77900\n\t.word 0xC8E00000\n\t.word 0xC8E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E0677F0\n\t.word 0x3C04801D\n\t.word 0x84C3008C\n\t.word 0x8C8577D4\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_801A2E54\nfunc_801A2E54:\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00A09021\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C11801D\n\t.word 0x8E2677D4\n\t.word 0x02602021\n\t.word 0x24C500F4\n\t.word 0x0C01039D\n\t.word 0x24C600D4\n\t.word 0x8E2377D4\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xAC6200E0\n\t.word 0x8E020004\n\t.word 0x246400E0\n\t.word 0xAC820004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x8E020010\n\t.word 0x246500D4\n\t.word 0xAC820010\n\t.word 0xAC7200DC\n\t.word 0xAC7200D8\n\t.word 0x0C010159\n\t.word 0xAC7200D4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

__asm__(".globl func_801A2F20\nfunc_801A2F20:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0x00A02021\n\t.word 0x00E02821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0x0C068510\n\t.word 0xAFB00010\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x3C11801D\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E2677D4\n\t.word 0x02602021\n\t.word 0x24C500F4\n\t.word 0x0C01039D\n\t.word 0x24C600C0\n\t.word 0x8E2577D4\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x24A500E0\n\t.word 0x8E2277D4\n\t.word 0x00000000\n\t.word 0x244400E0\n\t.word 0x244500C0\n\t.word 0xAC5200C8\n\t.word 0xAC5200C4\n\t.word 0x0C010159\n\t.word 0xAC5200C0\n\t.word 0x8E2477D4\n\t.word 0x0C0101A9\n\t.word 0x248400E0\n\t.word 0x8E2477D4\n\t.word 0x0C0101CD\n\t.word 0x248400E0\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_801A2FF4\nfunc_801A2FF4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068477\n\t.word 0xAFB00010\n\t.word 0x3C03801D\n\t.word 0x8C6377F0\n\t.word 0x00000000\n\t.word 0x9464009C\n\t.word 0x0C0684ED\n\t.word 0x00408021\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26100094\n\t.word 0xCA000000\n\t.word 0xCA010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801A30A0\nfunc_801A30A0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8E0677F0\n\t.word 0x8C4477D4\n\t.word 0x8C6377DC\n\t.word 0xAFBF0014\n\t.word 0x8CC500D8\n\t.word 0x3C07801D\n\t.word 0xACE577F8\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC82006C\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC820064\n\t.word 0x94C4009C\n\t.word 0x24A50004\n\t.word 0x0C0684ED\n\t.word 0xACE577F8\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E0277F0\n\t.word 0x00000000\n\t.word 0x24420094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

__asm__(".globl func_801A3184\nfunc_801A3184:\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x48800000\n\t.word 0x48800800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A321C\nfunc_801A321C:\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L801A3230:\n\t.word 0x3C06801D\n\t.word 0x8CC477D8\n\t.word 0x3C02801D\n\t.word 0x90830044\n\t.word 0x24427800\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C02801D\n\t.L801A3270:\n\t.word 0x3102007F\n\t.word 0x3C05801D\n\t.word 0xA0820042\n\t.word 0x3C02801D\n\t.word 0x8CC377D8\n\t.word 0x8C4477DC\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA477F0\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L801A32F0:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA477F0\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L801A333C:\n\t.word 0x8CA277F0\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801B\n\t.word 0x2463F534\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.L801A33E4:\n\t.word 0x8C4377D8\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08068C8C\n\t.word 0xA0620044\n\t.L801A3400:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A3410(void) {
    s16 *p = *(s16 **)0x801D77F0;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A3438(void) {
    s16 *p = *(s16 **)0x801D77F0;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

__asm__(".globl func_801A3460\nfunc_801A3460:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0277F0\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E0477F0\n\t.word 0x94430094\n\t.word 0x00000000\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0xA4830096\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A34C4\nfunc_801A34C4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0277F0\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E0477F0\n\t.word 0x94430094\n\t.word 0x8485005E\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0x84850062\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0xA4830096\n\t.word 0x84830066\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A3540\nfunc_801A3540:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0277F0\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C03801D\n\t.word 0x8E0277F0\n\t.word 0x8C6377D4\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L801A3598:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C10801D\n\t.word 0x8E0477F0\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801B\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x2463F534\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C4277D4\n\t.word 0x8E0377F0\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L801A3658:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

__asm__(".globl func_801A3688\nfunc_801A3688:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0277F0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x844400B0\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E0377F0\n\t.word 0x00000000\n\t.word 0x84720066\n\t.word 0x00408821\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x8E0577F0\n\t.word 0x00000000\n\t.word 0x8CA3005C\n\t.word 0x00023103\n\t.word 0x00031A03\n\t.word 0x00C30018\n\t.word 0x02402021\n\t.word 0x96220098\n\t.word 0x00003012\n\t.word 0x00061C03\n\t.word 0x00431021\n\t.word 0x0C00FB59\n\t.word 0xA4A20098\n\t.word 0x8E0477F0\n\t.word 0x00000000\n\t.word 0x8C83005C\n\t.word 0x00023103\n\t.word 0x00031A03\n\t.word 0x00C30018\n\t.word 0x96220094\n\t.word 0x00003012\n\t.word 0x00061C03\n\t.word 0x00431021\n\t.word 0x84830062\n\t.word 0xA4820094\n\t.word 0x96220096\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820096\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

void func_801A3758(void) {
}

__asm__(".globl func_801A3760\nfunc_801A3760:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801D\n\t.word 0x8EA277F0\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C5000A0\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x86040002\n\t.word 0x0C068477\n\t.word 0x0040A021\n\t.word 0x00408021\n\t.word 0x86840094\n\t.word 0x86850098\n\t.word 0x86060094\n\t.word 0x86070098\n\t.word 0x0C068865\n\t.word 0x00000000\n\t.word 0x8EA577F0\n\t.word 0x86030096\n\t.word 0x86840096\n\t.word 0x84B30066\n\t.word 0x00641823\n\t.word 0x00730018\n\t.word 0x84A30052\n\t.word 0x00000000\n\t.word 0x00439021\n\t.word 0x96820096\n\t.word 0x00002012\n\t.word 0x04810003\n\t.word 0x00048A03\n\t.word 0x248400FF\n\t.word 0x00048A03\n\t.L801A3800:\n\t.word 0x00511021\n\t.word 0x3C03801D\n\t.word 0x84A40062\n\t.word 0x8C6377D4\n\t.word 0x00441021\n\t.word 0xA4A20096\n\t.word 0x8C6200FC\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00028A03\n\t.word 0x244200FF\n\t.word 0x00028A03\n\t.L801A3838:\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x02220018\n\t.word 0x02402021\n\t.word 0x00004012\n\t.word 0x0C00FB59\n\t.word 0x00089B03\n\t.word 0x02220018\n\t.word 0x8EA277F0\n\t.word 0x00000000\n\t.word 0x84430056\n\t.word 0x8451005E\n\t.word 0x02439021\n\t.word 0x02402021\n\t.word 0x00004012\n\t.word 0x0C00FB8D\n\t.word 0x00088303\n\t.word 0x02220018\n\t.word 0x02402021\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C00FB59\n\t.word 0x02629821\n\t.word 0x02220018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x02028021\n\t.word 0x96820094\n\t.word 0x8EA377F0\n\t.word 0x00501021\n\t.word 0xA4620094\n\t.word 0x96820098\n\t.word 0x00000000\n\t.word 0x00531021\n\t.word 0xA4620098\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

__asm__(".globl func_801A38EC\nfunc_801A38EC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8E2277F0\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C5000A0\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x86040002\n\t.word 0x0C068477\n\t.word 0x00408021\n\t.word 0x00403021\n\t.word 0x84C40094\n\t.word 0x8E2577F0\n\t.word 0x86020094\n\t.word 0x84A30052\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020094\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L801A3954:\n\t.word 0x00042203\n\t.word 0x84A3005E\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20094\n\t.word 0x84C40096\n\t.word 0x86020096\n\t.word 0x84A30056\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020096\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L801A3990:\n\t.word 0x00042203\n\t.word 0x84A30062\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20096\n\t.word 0x84C40098\n\t.word 0x86020098\n\t.word 0x84A3005A\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020098\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L801A39CC:\n\t.word 0x00042203\n\t.word 0x84A30066\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20098\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

void func_801A39F8(void) {
}

__asm__(".globl func_801A3A00\nfunc_801A3A00:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C4477F0\n\t.word 0x8C6377E4\n\t.word 0x9082001B\n\t.word 0x8485005E\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x8C8300A0\n\t.word 0x8C420064\n\t.word 0x84660000\n\t.word 0x8C430000\n\t.word 0x30C21000\n\t.word 0x84670002\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x84620008\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A3A60:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08068E9D\n\t.word 0xA4820094\n\t.L801A3A70:\n\t.word 0xA4850094\n\t.L801A3A74:\n\t.word 0x84850062\n\t.word 0x30C20800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000A\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A3AA0:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08068EAD\n\t.word 0xA4820096\n\t.L801A3AB0:\n\t.word 0xA4850096\n\t.L801A3AB4:\n\t.word 0x84850066\n\t.word 0x30C20400\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A3AE0:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08068EBD\n\t.word 0xA4820098\n\t.L801A3AF0:\n\t.word 0xA4850098\n\t.L801A3AF4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

void func_801A3AFC(void) {
    s16 *p = *(s16 **)0x801D77F0;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A3B24(void) {
}

void func_801A3B2C(void) {
}

void func_801A3B34(void) {
}

void func_801A3B3C(void) {
}

void func_801A3B44(void) {
}

void func_801A3B4C(void) {
}

void func_801A3B54(void) {
}

void func_801A3B5C(void) {
}

void func_801A3B64(void) {
}

void func_801A3B6C(void) {
}

void func_801A3B74(void) {
}

void func_801A3B7C(void) {
}

void func_801A3B84(void) {
}

void func_801A3B8C(void) {
}

void func_801A3B94(void) {
}

void func_801A3B9C(void) {
}

void *func_801A3BA4(s16 arg0) {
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

__asm__(".globl func_801A3C7C\nfunc_801A3C7C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x24040080\n\t.word 0xAFBF0018\n\t.word 0x0C068581\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C068F8F\n\t.word 0xAE11000C\n\t.word 0x3C0200D0\n\t.word 0x34420140\n\t.word 0x26040040\n\t.word 0xAE000054\n\t.word 0xAE020058\n\t.word 0x8E220028\n\t.word 0x2403FFFF\n\t.word 0xAE020078\n\t.word 0xAC82001C\n\t.word 0x8E25007C\n\t.word 0x02001021\n\t.word 0xAC830010\n\t.word 0x24430020\n\t.word 0xA4800024\n\t.word 0xAC800028\n\t.word 0xAC850020\n\t.word 0xA4400000\n\t.word 0xA4400002\n\t.word 0xA0600001\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_801A3D0C\nfunc_801A3D0C:\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x26110010\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400019\n\t.word 0x26120020\n\t.word 0x96030002\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x14400014\n\t.word 0x00000000\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x30620002\n\t.word 0x1440000E\n\t.word 0x02202021\n\t.word 0x0C02F28F\n\t.word 0x02402821\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x02202021\n\t.word 0x92060009\n\t.word 0x0C02F3DB\n\t.word 0x02402821\n\t.L801A3D8C:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08068F6A\n\t.word 0xA6020000\n\t.L801A3DA0:\n\t.word 0x0C02F108\n\t.word 0x02202021\n\t.L801A3DA8:\n\t.word 0x3C02801D\n\t.word 0x8C4577D4\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x24A500E0\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020000\n\t.L801A3DD4:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

__asm__(".globl func_801A3DF0\nfunc_801A3DF0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C068A92\n\t.word 0x00808021\n\t.word 0x96020002\n\t.word 0x02002021\n\t.word 0x3042FFFD\n\t.word 0x0C068F43\n\t.word 0xA6020002\n\t.word 0x96020002\n\t.word 0x00000000\n\t.word 0x34420002\n\t.word 0xA6020002\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4C */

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

void func_801A3E3C(Fam4Ctx *arg0) {
    Fam4Vec *p = arg0->b;

    *(Fam4V3 *)((u8 *)arg0 + 0x10) = *(Fam4V3 *)((u8 *)p + 0x60);
    p = *(Fam4Vec **)((u8 *)p + 0x64);
    *(Fam4V4 *)((u8 *)arg0 + 0x30) = *(Fam4V4 *)p;
}

__asm__(".globl func_801A3E8C\nfunc_801A3E8C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0277F4\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068EE9\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C6377F0\n\t.word 0x24040003\n\t.word 0x0C068462\n\t.word 0xAC6200BC\n\t.word 0x8E0277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE0277F4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl func_801A3EE4\nfunc_801A3EE4:\n\t.word 0x3C08801D\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C4277D8\n\t.word 0x8D0677F4\n\t.word 0x9442004A\n\t.word 0x84C70002\n\t.word 0x00022302\n\t.word 0x8C6277F0\n\t.word 0x24030001\n\t.word 0x8C4500BC\n\t.word 0x1083000D\n\t.word 0x24C20002\n\t.word 0x28820002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10800012\n\t.word 0x00073827\n\t.word 0x08068FE1\n\t.word 0x00000000\n\t.L801A3F34:\n\t.word 0x24020008\n\t.word 0x10820009\n\t.word 0x24C30004\n\t.word 0x08068FE1\n\t.word 0x00000000\n\t.L801A3F48:\n\t.word 0xACA2007C\n\t.word 0x94A20002\n\t.word 0x24C30006\n\t.word 0xAD0377F4\n\t.word 0x08068FE0\n\t.word 0x34420004\n\t.L801A3F60:\n\t.word 0x94A20002\n\t.word 0xAD0377F4\n\t.word 0x08068FE0\n\t.word 0x00471025\n\t.L801A3F70:\n\t.word 0x94A20002\n\t.word 0x24C30004\n\t.word 0xAD0377F4\n\t.word 0x00471024\n\t.L801A3F80:\n\t.word 0xA4A20002\n\t.L801A3F84:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

void func_801A3F8C(void) {
    extern u8 * D_801D77F0;
    extern s32 D_801D77F4;
    extern void func_801A3DF0(s32);

    func_801A3DF0(*(s32 *)((u8 *)D_801D77F0 + 0xBC));
    D_801D77F4 += 2;
}

void func_801A3FC8(void) {
}

void func_801A3FD0(void) {
}

void func_801A3FD8(void) {
}

extern s32 D_801D77F4;

void func_801A3FE0(void) {
    D_801D77F4 += 8;
}

void func_801A3FF8(void) {
}

void func_801A4000(void) {
}

void func_801A4008(void) {
}

void func_801A4010(void) {
}

__asm__(".globl func_801A4018\nfunc_801A4018:\n\t.word 0x27BDFFA0\n\t.word 0xAFB00038\n\t.word 0x3C10801D\n\t.word 0x8E0477F0\n\t.word 0x3C03801D\n\t.word 0xAFB40048\n\t.word 0x3C14801D\n\t.word 0xAFBF005C\n\t.word 0xAFBE0058\n\t.word 0xAFB70054\n\t.word 0xAFB60050\n\t.word 0xAFB5004C\n\t.word 0xAFB30044\n\t.word 0xAFB20040\n\t.word 0xAFB1003C\n\t.word 0x9082001B\n\t.word 0x8C6377E4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x8E8377D4\n\t.word 0xAFA2001C\n\t.word 0x8C4D0064\n\t.word 0x00000000\n\t.word 0xAFAD0020\n\t.word 0x84820094\n\t.word 0x00000000\n\t.word 0xAC620060\n\t.word 0x84820096\n\t.word 0x00000000\n\t.word 0xAC620064\n\t.word 0x84820098\n\t.word 0x00000000\n\t.word 0xAC620068\n\t.word 0x8C8200BC\n\t.word 0x00000000\n\t.word 0x144000D2\n\t.word 0x00000000\n\t.word 0x8FB1001C\n\t.word 0x00000000\n\t.word 0x96220000\n\t.word 0x02202021\n\t.word 0x34420004\n\t.word 0x0C068F1F\n\t.word 0xA6220000\n\t.word 0x3C03801D\n\t.word 0x8E0477F0\n\t.word 0x8C6377DC\n\t.word 0xAC8200BC\n\t.word 0x8C630074\n\t.word 0xAFA00018\n\t.word 0xAFA30024\n\t.word 0xAC8300C0\n\t.word 0x8FAE0024\n\t.word 0x00000000\n\t.word 0x25C20200\n\t.word 0xADC20004\n\t.word 0x8C9300BC\n\t.word 0xAFA0002C\n\t.word 0x26720010\n\t.word 0x0C02F108\n\t.word 0x02402021\n\t.word 0x02402021\n\t.word 0x0C02F46D\n\t.word 0x26250040\n\t.word 0x8FAD0020\n\t.word 0x8FAE0024\n\t.word 0x8DA20000\n\t.word 0x8DBE0004\n\t.word 0x8DD50004\n\t.word 0x24420010\n\t.word 0xAFA20028\n\t.word 0x8FCD0000\n\t.word 0x27DE0004\n\t.word 0x19A0007A\n\t.word 0xAFAD0030\n\t.L801A4148:\n\t.word 0x8FC30000\n\t.word 0x8FAE0020\n\t.word 0x27DE0004\n\t.word 0x8DC20004\n\t.word 0x00009821\n\t.word 0x00431021\n\t.word 0xAFA20010\n\t.word 0x84570000\n\t.word 0x24420002\n\t.word 0x1AE00056\n\t.word 0xAFA20010\n\t.word 0x8FAD0018\n\t.word 0x8FAE0024\n\t.word 0x000D1040\n\t.word 0x004EB021\n\t.L801A4184:\n\t.word 0x8FA20010\n\t.word 0x8FAD0028\n\t.word 0x84430000\n\t.word 0x24420002\n\t.word 0xAFA20010\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x01A21021\n\t.word 0x24500010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8FAE0024\n\t.word 0x8FAD0018\n\t.word 0x95C20004\n\t.word 0x25AD0001\n\t.word 0xAFAD0018\n\t.word 0x02A21023\n\t.word 0xA6C20010\n\t.word 0x8FA30010\n\t.word 0x26D60002\n\t.word 0x24620002\n\t.word 0x84740000\n\t.word 0x00409021\n\t.word 0x1A800032\n\t.word 0xAFB20010\n\t.word 0x24700006\n\t.L801A41F8:\n\t.word 0x3C0E801D\n\t.word 0x8DC277D4\n\t.word 0x96430000\n\t.word 0x244400D0\n\t.word 0xA44300D0\n\t.word 0x9603FFFE\n\t.word 0x244500F0\n\t.word 0xA44300D2\n\t.word 0x96030000\n\t.word 0x244600FC\n\t.word 0x0C01039D\n\t.word 0xA44300D4\n\t.word 0x3C0D801D\n\t.word 0x8DA377D4\n\t.word 0x00000000\n\t.word 0x8C6400F0\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0x00828823\n\t.word 0x02310018\n\t.word 0x8C6400F4\n\t.word 0x8C620064\n\t.word 0x00002812\n\t.word 0x00823023\n\t.word 0x00000000\n\t.word 0x00C60018\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00A32021\n\t.word 0x00420018\n\t.word 0x3C0D801D\n\t.word 0x8DA277D4\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x8C420068\n\t.word 0x00002012\n\t.word 0x00623023\n\t.word 0x00000000\n\t.word 0x00C60018\n\t.word 0x26520006\n\t.word 0x2694FFFF\n\t.word 0x26100006\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00832021\n\t.word 0xA6A20000\n\t.word 0x1E80FFD1\n\t.word 0x26B50002\n\t.L801A42B8:\n\t.word 0x26730001\n\t.word 0x0277102A\n\t.word 0x1440FFB0\n\t.word 0xAFB20010\n\t.L801A42C8:\n\t.word 0x2402FFFC\n\t.word 0x8FA30010\n\t.word 0x8FAD002C\n\t.word 0x8FAE0030\n\t.word 0x24630003\n\t.word 0x00621824\n\t.word 0x24620002\n\t.word 0xAFA30010\n\t.word 0x84710000\n\t.word 0x25AD0001\n\t.word 0xAFA20010\n\t.word 0x94620002\n\t.word 0x2463000C\n\t.word 0xAFAD002C\n\t.word 0x00021400\n\t.word 0x00023403\n\t.word 0x00118900\n\t.word 0x00061080\n\t.word 0x00461021\n\t.word 0x00023080\n\t.word 0x02261021\n\t.word 0x00621821\n\t.word 0x01AE102A\n\t.word 0x1440FF88\n\t.word 0xAFA30010\n\t.L801A432C:\n\t.word 0x8FAD0024\n\t.word 0x3C03801D\n\t.word 0x8DA20004\n\t.word 0x8C6377F0\n\t.word 0x02A28823\n\t.word 0x26B50004\n\t.word 0x2402FFFC\n\t.word 0x02A2A824\n\t.word 0x001117C2\n\t.word 0x02221021\n\t.word 0x00021043\n\t.word 0xA5A20000\n\t.word 0xADB5000C\n\t.word 0x8C7200B8\n\t.word 0x00000000\n\t.word 0x96420002\n\t.word 0x00000000\n\t.word 0xA5A20008\n\t.word 0x86440000\n\t.word 0x0C0686AA\n\t.word 0x00000000\n\t.word 0x00003821\n\t.word 0x3C02801D\n\t.word 0x8C4277D4\n\t.word 0x26A30002\n\t.word 0x8C5200FC\n\t.L801A4394:\n\t.word 0x00000000\n\t.word 0x02471021\n\t.word 0x84510000\n\t.word 0x24E70002\n\t.word 0x3222001F\n\t.word 0x000230C0\n\t.word 0x322203E0\n\t.word 0xA2A60000\n\t.word 0x00023083\n\t.word 0x32227C00\n\t.word 0xA066FFFF\n\t.word 0x000231C3\n\t.word 0xA0660000\n\t.word 0x24630004\n\t.word 0x28E20200\n\t.word 0x1440FFF0\n\t.word 0x26B50004\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x00000000\n\t.word 0x8C4400C0\n\t.word 0x0C068581\n\t.word 0x02A42023\n\t.word 0x3C10801D\n\t.L801A43F4:\n\t.word 0x8E0277F0\n\t.word 0x00000000\n\t.word 0x8C4200C0\n\t.word 0x00000000\n\t.word 0xAFA20024\n\t.word 0x84440008\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x8FAE001C\n\t.word 0x84A30094\n\t.word 0x8E0277F0\n\t.word 0x8DD10028\n\t.word 0x8447008C\n\t.word 0x844D0090\n\t.word 0x322400FF\n\t.word 0x00835021\n\t.word 0x29430100\n\t.word 0xAFAD0018\n\t.word 0x844C008E\n\t.word 0x14600003\n\t.word 0x00000000\n\t.word 0x08069118\n\t.word 0x240A00FF\n\t.L801A4454:\n\t.word 0x05410003\n\t.word 0x3222FF00\n\t.word 0x00005021\n\t.L801A4460:\n\t.word 0x3222FF00\n\t.L801A4464:\n\t.word 0x84A30096\n\t.word 0x00021203\n\t.word 0x00434821\n\t.word 0x29220100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08069124\n\t.word 0x240900FF\n\t.L801A4484:\n\t.word 0x05210003\n\t.word 0x00111402\n\t.word 0x00004821\n\t.L801A4490:\n\t.word 0x00111402\n\t.L801A4494:\n\t.word 0x84A30098\n\t.word 0x304200FF\n\t.word 0x00433021\n\t.word 0x28C20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08069130\n\t.word 0x240600FF\n\t.L801A44B4:\n\t.word 0x04C10003\n\t.word 0x3C02801D\n\t.word 0x00003021\n\t.L801A44C0:\n\t.word 0x3C02801D\n\t.L801A44C4:\n\t.word 0x8C4277DC\n\t.word 0x3C03801D\n\t.word 0x8C420074\n\t.word 0x8C6377D4\n\t.word 0x0040A821\n\t.word 0xAC750070\n\t.word 0x8FAE0024\n\t.word 0x00000000\n\t.word 0x8DD20004\n\t.word 0x85D40000\n\t.word 0x8DCB000C\n\t.word 0x1A80005B\n\t.word 0x26A80002\n\t.L801A44F8:\n\t.word 0x86510000\n\t.word 0x00000000\n\t.word 0x0227102A\n\t.word 0x14400003\n\t.word 0x00112300\n\t.word 0x08069193\n\t.word 0xAEA00000\n\t.L801A4514:\n\t.word 0x0087001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A4524:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A453C:\n\t.word 0x00002012\n\t.word 0x00111A00\n\t.word 0x00000000\n\t.word 0x0067001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A4558:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A4570:\n\t.word 0x00001812\n\t.word 0x24021000\n\t.word 0x00448823\n\t.word 0x022C0018\n\t.word 0x8FAD0018\n\t.word 0x00000000\n\t.word 0x006D1821\n\t.word 0x306300FF\n\t.word 0x00031880\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x01632821\n\t.word 0x248400FF\n\t.L801A45A4:\n\t.word 0x90A20000\n\t.word 0x00048A03\n\t.word 0x00510018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00021B03\n\t.word 0x24420FFF\n\t.word 0x00021B03\n\t.L801A45C4:\n\t.word 0x006A1821\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240300FF\n\t.L801A45D8:\n\t.word 0xA2A30000\n\t.word 0x90A20001\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00021B03\n\t.word 0x24420FFF\n\t.word 0x00021B03\n\t.L801A45FC:\n\t.word 0x00691821\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240300FF\n\t.L801A4610:\n\t.word 0xA103FFFF\n\t.word 0x90A20002\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00021B03\n\t.word 0x24420FFF\n\t.word 0x00021B03\n\t.L801A4634:\n\t.word 0x00661821\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240300FF\n\t.L801A4648:\n\t.word 0xA1030000\n\t.L801A464C:\n\t.word 0x25080004\n\t.word 0x26B50004\n\t.word 0x2694FFFF\n\t.word 0x1E80FFA7\n\t.word 0x26520002\n\t.L801A4660:\n\t.word 0x3C02801D\n\t.word 0x8C4477F0\n\t.word 0x3C02801D\n\t.word 0x8C4377DC\n\t.word 0x8FAD0024\n\t.word 0xAFA00018\n\t.word 0x8C9300BC\n\t.word 0xAFA0002C\n\t.word 0x85A20000\n\t.word 0x8C630074\n\t.word 0x26720010\n\t.word 0x26710040\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0xAE230004\n\t.word 0x8C8400BC\n\t.word 0x266E0030\n\t.word 0x0C068F8F\n\t.word 0xAFAE0020\n\t.word 0x0C02F108\n\t.word 0x02402021\n\t.word 0x8FA4001C\n\t.word 0x0C02EF92\n\t.word 0x3C10801D\n\t.word 0x3C04801D\n\t.word 0x24847980\n\t.word 0x8FAD001C\n\t.word 0x8E0677D4\n\t.word 0x25A50040\n\t.word 0x0C00FF09\n\t.word 0x24C600E0\n\t.word 0x8E0577D4\n\t.word 0x02402021\n\t.word 0x0C02F46D\n\t.word 0x24A500E0\n\t.word 0x8E620030\n\t.word 0x8FAE0020\n\t.word 0x9224001C\n\t.word 0x9225001D\n\t.word 0x9226001E\n\t.word 0x8DDE0004\n\t.word 0x24420010\n\t.word 0xAFA20028\n\t.word 0x8FCD0000\n\t.word 0x0C010229\n\t.word 0xAFAD0030\n\t.word 0x8FAE0030\n\t.word 0x00000000\n\t.word 0x19C0004F\n\t.word 0x27DE0004\n\t.L801A4728:\n\t.word 0x8FAD0020\n\t.word 0x8FC20000\n\t.word 0x8DA30004\n\t.word 0x8FAE002C\n\t.word 0x00622021\n\t.word 0x24020001\n\t.word 0xAFA40010\n\t.word 0x8E230020\n\t.word 0x01C21004\n\t.word 0x00621824\n\t.word 0x1060003D\n\t.word 0x27DE0004\n\t.word 0x8E220004\n\t.word 0x00009821\n\t.word 0xAFA20014\n\t.word 0x84970000\n\t.word 0x24820002\n\t.word 0x1AE00017\n\t.word 0xAFA20010\n\t.word 0x26730001\n\t.L801A4778:\n\t.word 0x8FA20010\n\t.word 0x8FAD0028\n\t.word 0x84430000\n\t.word 0x24420002\n\t.word 0xAFA20010\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x01A21021\n\t.word 0x24500010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x27A40010\n\t.word 0x0C02ECDA\n\t.word 0x27A50014\n\t.word 0x0277102A\n\t.word 0x1440FFED\n\t.word 0x26730001\n\t.word 0x2673FFFF\n\t.L801A47CC:\n\t.word 0x2402FFFC\n\t.word 0x8FA60018\n\t.word 0x8FA30010\n\t.word 0x00C07021\n\t.word 0x25CE0001\n\t.word 0x24630003\n\t.word 0x00621824\n\t.word 0xAFAE0018\n\t.word 0xAFA30010\n\t.word 0x94640000\n\t.word 0x24620002\n\t.word 0xAFA20010\n\t.word 0xA6240008\n\t.word 0x94640002\n\t.word 0x24620004\n\t.word 0xAFA20010\n\t.word 0xA624000A\n\t.word 0x94640004\n\t.word 0x24620006\n\t.word 0xAFA20010\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0xA624000C\n\t.word 0x94640006\n\t.word 0x2463000C\n\t.word 0xAE230000\n\t.word 0xA624000E\n\t.word 0x8C4400BC\n\t.word 0x8C4500C0\n\t.word 0x0C069231\n\t.word 0xAFA30010\n\t.L801A4848:\n\t.word 0x8FAD002C\n\t.word 0x8FAE0030\n\t.word 0x25AD0001\n\t.word 0x01AE102A\n\t.word 0x1440FFB3\n\t.word 0xAFAD002C\n\t.L801A4860:\n\t.word 0x2406001F\n\t.word 0x3C038010\n\t.word 0x3C10801D\n\t.word 0x8FA4001C\n\t.word 0x8E0277DC\n\t.word 0x8C71A5E8\n\t.word 0x8C47007C\n\t.word 0x0C02F018\n\t.word 0x26254064\n\t.word 0x8E0377DC\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF005C\n\t.word 0x8FBE0058\n\t.word 0x8FB70054\n\t.word 0x8FB60050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8AC */

__asm__(".globl func_801A48C4\nfunc_801A48C4:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C02801D\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C4277DC\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L801A4940:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A49E4:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A49F8:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L801A4A0C:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A4AD4:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L801A4AEC:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L801A4B10:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A4BDC:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A4BF0:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L801A4C04:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L801A4C18:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L801A4CBC:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A4CFC:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L801A4D20:\n\t.word 0x3C02801D\n\t.word 0x8C4277DC\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

void func_801A4D64(void) {
}

void func_801A4D6C(void) {
}

void func_801A4D74(void) {
}

void func_801A4D7C(void) {
}

void func_801A4D84(void) {
}

void func_801A4D8C(void) {
}

__asm__(".globl func_801A4D94\nfunc_801A4D94:\n\t.word 0x28820FFF\n\t.word 0x10400015\n\t.word 0x00A04021\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x00000000\n\t.word 0x8C43004C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D050000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD050000\n\t.word 0x8C440000\n\t.word 0x01064024\n\t.word 0x00872024\n\t.word 0x00882025\n\t.word 0xAC440000\n\t.L801A4DF0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801A4DF8(void) {
}

void func_801A4E00(void) {
}

void func_801A4E08(void) {
}

void func_801A4E10(void) {
}

void func_801A4E18(void) {
}

void func_801A4E20(void) {
}

void func_801A4E28(void) {
}

void func_801A4E30(void) {
}

void func_801A4E38(void) {
}

void func_801A4E40(void) {
}

void func_801A4E48(void) {
}

void func_801A4E50(void) {
}

void func_801A4E58(void) {
}

void func_801A4E60(void) {
}

void func_801A4E68(void) {
}

void func_801A4E70(void) {
}

void func_801A4E78(void) {
}

void func_801A4E80(void) {
}

void func_801A4E88(void) {
}

void func_801A4E90(void) {
}

void func_801A4E98(void) {
}

void func_801A4EA0(void) {
}

void func_801A4EA8(void) {
}

void func_801A4EB0(void) {
}

void func_801A4EB8(void) {
}

__asm__(".globl func_801A4EC0\nfunc_801A4EC0:\n\t.word 0x3C03801D\n\t.word 0x8C6277F0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400018\n\t.word 0x8C6277F0\n\t.word 0x24040004\n\t.word 0x0C068462\n\t.word 0xA4400048\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC6277F4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x44 */

__asm__(".globl func_801A4F04\nfunc_801A4F04:\n\t.word 0x3C02801D\n\t.word 0x8C4377F0\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L801A4F3C:\n\t.word 0x3C02801D\n\t.word 0x8C4777D4\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L801A4F70:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L801A4F7C:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C02801D\n\t.word 0x8C4377D4\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L801A4F9C:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L801A4FA8:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C02801D\n\t.word 0x8C4377D4\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L801A4FC8:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L801A4FD4:\n\t.word 0x00042200\n\t.word 0x3C13801D\n\t.word 0x8E6277DC\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C10801D\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E0277D8\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C02801D\n\t.word 0x8C4277D4\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E0277D8\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E6277DC\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L801A50EC:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

void func_801A510C(void) {
}

void func_801A5114(void) {
}

void func_801A511C(void) {
}

void func_801A5124(void) {
}

__asm__(".globl func_801A512C\nfunc_801A512C:\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C4377D4\n\t.word 0x8C8277F0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xAC600048\n\t.word 0xAC600044\n\t.word 0xAC600040\n\t.word 0x8C4200BC\n\t.word 0x0C068A67\n\t.word 0xAC62004C\n\t.word 0x0C0694EE\n\t.word 0x00002021\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

__asm__(".globl func_801A5174\nfunc_801A5174:\n\t.word 0x3C04801D\n\t.word 0x3C02801D\n\t.word 0x8C4377F0\n\t.word 0x8C8277D4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6300BC\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x0C068A92\n\t.word 0xAC43004C\n\t.word 0x0C0694EE\n\t.word 0x00002021\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

__asm__(".globl func_801A51BC\nfunc_801A51BC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0377F0\n\t.word 0x8E2277D4\n\t.word 0xAFBF0018\n\t.word 0x8C6300BC\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x0C068B3A\n\t.word 0xAC43004C\n\t.word 0x8E0377F0\n\t.word 0x8E2477D4\n\t.word 0x94620094\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94620096\n\t.word 0x24840020\n\t.word 0xA4820002\n\t.word 0x94620098\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x946200C2\n\t.word 0x0C0694EE\n\t.word 0xA4820006\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A5244\nfunc_801A5244:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x26317980\n\t.word 0x02202021\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0x0C0101A9\n\t.word 0xAFB00010\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x3C13801D\n\t.word 0x8E6477F0\n\t.word 0x00000000\n\t.word 0x24820094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C12801D\n\t.word 0x8E5077D4\n\t.word 0x2484008C\n\t.word 0x26100020\n\t.word 0x0C0103F9\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8E6477F0\n\t.word 0x8E4377D4\n\t.word 0x8C8200B8\n\t.word 0x00000000\n\t.word 0xAC620048\n\t.word 0xAC620044\n\t.word 0xAC620040\n\t.word 0x8C8200BC\n\t.word 0x00002021\n\t.word 0x0C0694EE\n\t.word 0xAC62004C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

__asm__(".globl func_801A5328\nfunc_801A5328:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E2277F0\n\t.word 0x8E0577D4\n\t.word 0xAFBF0018\n\t.word 0x9443008C\n\t.word 0x00003821\n\t.word 0xA4A30090\n\t.word 0x9443008E\n\t.word 0x24A50090\n\t.word 0xA4A00004\n\t.word 0xA4A30002\n\t.word 0x84460090\n\t.word 0x24440094\n\t.word 0x0C068BC8\n\t.word 0x00063100\n\t.word 0x8E0277D4\n\t.word 0x8E2377F0\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x8C6300BC\n\t.word 0x00002021\n\t.word 0x0C0694EE\n\t.word 0xAC43004C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_801A53B0(void) {
}

__asm__(".globl func_801A53B8\nfunc_801A53B8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C14801D\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C4777DC\n\t.word 0x8E8477D4\n\t.word 0x8C6577F0\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801D\n\t.word 0x8CA300CC\n\t.word 0x8C4277D8\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0685BF\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0685BF\n\t.word 0x00409021\n\t.word 0x8E8477D4\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C07801D\n\t.word 0x8CE777D4\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L801A55AC:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L801A5630:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E8377D4\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L801A5678:\n\t.word 0x85840000\n\t.word 0x8DA277D4\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A56A8:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA677D4\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A56E0:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A5714:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L801A573C:\n\t.word 0x1260003F\n\t.word 0x3C02801D\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C02801D\n\t.word 0x8C4277D4\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C02801D\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A5790:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080695EC\n\t.word 0xA4A4FFFE\n\t.L801A57AC:\n\t.word 0xA4A3FFFE\n\t.L801A57B0:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x0806960F\n\t.word 0x3C02801D\n\t.L801A57E0:\n\t.word 0x19200016\n\t.word 0x3C02801D\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A57F0:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08069604\n\t.word 0xA4A4FFFE\n\t.L801A580C:\n\t.word 0xA4A3FFFE\n\t.L801A5810:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L801A5838:\n\t.word 0x3C02801D\n\t.L801A583C:\n\t.word 0x8C4277D4\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C07801D\n\t.word 0x8CE777D4\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A58AC:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08069641\n\t.word 0x004E1020\n\t.L801A58F8:\n\t.word 0x08069641\n\t.word 0x01C01021\n\t.L801A5900:\n\t.word 0x00021083\n\t.L801A5904:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x080696BE\n\t.word 0x3C02801D\n\t.L801A5924:\n\t.word 0x3C07801D\n\t.word 0x8CE777D4\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A5954:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x0806966C\n\t.word 0x35080002\n\t.L801A59AC:\n\t.word 0x35080008\n\t.L801A59B0:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08069674\n\t.word 0x35080001\n\t.L801A59CC:\n\t.word 0x35080004\n\t.L801A59D0:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x0806967F\n\t.word 0x004E1020\n\t.L801A59F0:\n\t.word 0x0806967F\n\t.word 0x01C01021\n\t.L801A59F8:\n\t.word 0x00021083\n\t.L801A59FC:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x080696BE\n\t.word 0x3C02801D\n\t.L801A5A14:\n\t.word 0x3C07801D\n\t.word 0x8CE777D4\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A5A50:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x080696B7\n\t.word 0x004E1020\n\t.L801A5AD0:\n\t.word 0x080696B7\n\t.word 0x01C01021\n\t.L801A5AD8:\n\t.word 0x00021083\n\t.L801A5ADC:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C02801D\n\t.L801A5AF8:\n\t.word 0x8C4277F0\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C02801D\n\t.word 0x8C4477D4\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C07801D\n\t.word 0x8CE777D4\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L801A5B54:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L801A5B7C:\n\t.word 0x3C10801D\n\t.word 0x8E0477D4\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C03801D\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x2442F66C\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L801A5BFC:\n\t.word 0x10400002\n\t.word 0x3C03801B\n\t.word 0x24A50028\n\t.L801A5C08:\n\t.word 0x2463F57C\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E0377D4\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x080696DF\n\t.word 0xAC62006C\n\t.L801A5C38:\n\t.word 0x3C02801D\n\t.word 0x8C4277D4\n\t.word 0x8C6377DC\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

void func_801A5C74(void) {
}

void func_801A5C7C(void) {
}

void func_801A5C84(void) {
}

void func_801A5C8C(void) {
}

void func_801A5C94(void) {
}

void func_801A5C9C(void) {
}

void func_801A5CA4(void) {
}

void func_801A5CAC(void) {
}

void func_801A5CB4(void) {
}

void func_801A5CBC(void) {
}

void func_801A5CC4(void) {
}

void func_801A5CCC(void) {
}

void func_801A5CD4(void) {
}

void func_801A5CDC(void) {
}

void func_801A5CE4(void) {
}

void func_801A5CEC(void) {
}

void func_801A5CF4(void) {
}

void func_801A5CFC(void) {
}

__asm__(".globl func_801A5D04\nfunc_801A5D04:\n\t.word 0x3C02801D\n\t.word 0x8C4277D4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C0698CE\n\t.word 0x00000000\n\t.word 0x3C0F801D\n\t.word 0x8DEF77D4\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A5D4C:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801A5DBC:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60016\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20014\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x95C9000A\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0x3C0A2C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xE8B60004\n\t.word 0x24A50028\n\t.L801A5EC0:\n\t.word 0x25CE0018\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA0\n\t.word 0x00000000\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E4 */

__asm__(".globl func_801A5EE8\nfunc_801A5EE8:\n\t.word 0x3C02801D\n\t.word 0x8C4277D4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C0698CE\n\t.word 0x00000000\n\t.word 0x3C0F801D\n\t.word 0x8DEF77D4\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A5F30:\n\t.word 0x8DE2007C\n\t.word 0x95C80018\n\t.word 0x95C9001A\n\t.word 0x95CA001C\n\t.word 0x95CB001E\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40014\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA7002C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400054\n\t.L801A5FA0:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x1402004A\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000C\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60022\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20020\n\t.word 0x95C60010\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70012\n\t.word 0x95C80014\n\t.word 0x95C90016\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0xA4A90030\n\t.word 0x3C0A3C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60028\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50034\n\t.L801A60F0:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF8E\n\t.word 0x25CE0024\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

void func_801A6114(void) {
}

void func_801A611C(void) {
}

void func_801A6124(void) {
}

void func_801A612C(void) {
}

void func_801A6134(void) {
}

__asm__(".globl func_801A613C\nfunc_801A613C:\n\t.word 0x3C02801D\n\t.word 0x8C4277D4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C0698CE\n\t.word 0x00000000\n\t.word 0x3C0F801D\n\t.word 0x8DEF77D4\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A6184:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400045\n\t.L801A61F4:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x1402003B\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000A\n\t.word 0xA0A10003\n\t.word 0x3C01E100\n\t.word 0x00000000\n\t.word 0x34210220\n\t.word 0xACA10028\n\t.word 0x8DE20050\n\t.word 0x95C60016\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20014\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x95C9000A\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0x3C0A2C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xE8B60004\n\t.word 0x24A5002C\n\t.L801A6308:\n\t.word 0x25CE0018\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF9C\n\t.word 0x00000000\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A6330(void) {
}

__asm__(".globl func_801A6338\nfunc_801A6338:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB20018\n\t.word 0x24121000\n\t.word 0x8E2377D4\n\t.word 0x3C021000\n\t.word 0xAFBF001C\n\t.word 0x246400E0\n\t.word 0xAC7200E0\n\t.word 0xAC6200E4\n\t.word 0xAC6000E8\n\t.word 0xAC7200EC\n\t.word 0x0C0101B5\n\t.word 0xAC6000F0\n\t.word 0x320200FF\n\t.word 0x8E2377D4\n\t.word 0x00021140\n\t.word 0x246400E0\n\t.word 0xAC6200E0\n\t.word 0x3202FF00\n\t.word 0x00021340\n\t.word 0x001082C2\n\t.word 0x32101FE0\n\t.word 0xAC6200E4\n\t.word 0x0C0101C1\n\t.word 0xAC7000EC\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x0C010221\n\t.word 0x00803021\n\t.word 0x3C031000\n\t.word 0x8E2277D4\n\t.word 0x34631000\n\t.word 0xAC4300E0\n\t.word 0xAC5200E4\n\t.word 0x244200E0\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

void func_801A63F8(void) {
}

void func_801A6400(void) {
}

void func_801A6408(void) {
}

void func_801A6410(void) {
}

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

void func_801A6460(void) {
}

void func_801A6468(void) {
}

void func_801A6470(void) {
    extern u8 * D_801D77F0;
    extern u8 D_801D8340;
    u8 *p;
    u8 *base;

    p = D_801D77F0;
    base = &D_801D8340;
    SetRotMatrix(base + (((*(u8 *)(p + 0xDE)) & 3) << 5));
}

__asm__(".globl func_801A64AC\nfunc_801A64AC:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801E\n\t.word 0x24458340\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C4277F0\n\t.word 0x8C6377D4\n\t.word 0x00002021\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x904200DE\n\t.word 0x247000D0\n\t.word 0x30420003\n\t.word 0x00021140\n\t.word 0x00452821\n\t.word 0x02041821\n\t.L801A64EC:\n\t.word 0x00A41021\n\t.word 0x8C420000\n\t.word 0x24840004\n\t.word 0xAC620000\n\t.word 0x28820014\n\t.word 0x1440FFFA\n\t.word 0x02041821\n\t.word 0x02002021\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x3C03801D\n\t.word 0x8C4200B8\n\t.word 0x8C6577D4\n\t.word 0x00021100\n\t.word 0xACA200F8\n\t.word 0xACA200F4\n\t.word 0xACA200F0\n\t.word 0x0C010159\n\t.word 0x24A500F0\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

void func_801A6554(void) {
}

void func_801A655C(void) {
}

void func_801A6564(void) {
}

__asm__(".globl func_801A656C\nfunc_801A656C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0277F0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x9444009C\n\t.word 0x8E3277D4\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x264400C0\n\t.word 0x24051000\n\t.word 0x8E0677F0\n\t.word 0x00408021\n\t.word 0x84C3008C\n\t.word 0x8E3177D4\n\t.word 0x00031900\n\t.word 0xAC830010\n\t.word 0x84C3008E\n\t.word 0x263100E0\n\t.word 0xAC850018\n\t.word 0x00031900\n\t.word 0xAC830014\n\t.word 0x24030400\n\t.word 0xA64300C0\n\t.word 0xA4800002\n\t.word 0x94C30090\n\t.word 0x02202821\n\t.word 0x0C0103F9\n\t.word 0xA4830004\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x0C010159\n\t.word 0x264500D0\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

__asm__(".globl func_801A6628\nfunc_801A6628:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0277F0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x9444009C\n\t.word 0x3C02801D\n\t.word 0x8C5177D4\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8E0677F0\n\t.word 0x00000000\n\t.word 0x84C3008C\n\t.word 0x26240020\n\t.word 0x00031900\n\t.word 0xAC830010\n\t.word 0x84C3008C\n\t.word 0x24051000\n\t.word 0xAC850018\n\t.word 0x00031900\n\t.word 0xAC830014\n\t.word 0xA6200020\n\t.word 0x94C3008E\n\t.word 0x00408021\n\t.word 0xA4830002\n\t.word 0x94C30090\n\t.word 0x24050001\n\t.word 0x0C068510\n\t.word 0xA4830004\n\t.word 0x02002021\n\t.word 0x00408021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010159\n\t.word 0x26250030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_801A66DC\nfunc_801A66DC:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801D\n\t.word 0x8C4577F0\n\t.word 0x3C02801D\n\t.word 0xAFB10014\n\t.word 0x8C5177D4\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x84A3008C\n\t.word 0x262400C0\n\t.word 0x00039100\n\t.word 0xAC920010\n\t.word 0x84A3008E\n\t.word 0x24021000\n\t.word 0xAC820018\n\t.word 0x00039100\n\t.word 0xAC920014\n\t.word 0xA62000C0\n\t.word 0xA4800002\n\t.word 0x94A20090\n\t.word 0x263000E0\n\t.word 0xA4820004\n\t.word 0x90A300DE\n\t.word 0x02002821\n\t.word 0x3C02801E\n\t.word 0x24428340\n\t.word 0x30630003\n\t.word 0x00031940\n\t.word 0x0C0103F9\n\t.word 0x00629021\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010159\n\t.word 0x262500D0\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_801A6794\nfunc_801A6794:\n\t.word 0x3C07801D\n\t.word 0x8CE277D8\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801D\n\t.word 0x3C02801D\n\t.word 0x8C4577F0\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE277D8\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C06843B\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C4377D4\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x08069A56\n\t.word 0xAC620000\n\t.L801A6870:\n\t.word 0x14820005\n\t.word 0x3C02801D\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L801A6884:\n\t.word 0x3C02801D\n\t.L801A6888:\n\t.word 0x8C4377F0\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C11801D\n\t.L801A6898:\n\t.word 0x8E2277F0\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E2377F0\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801B\n\t.word 0x2463F680\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8E2377F0\n\t.word 0x8C4477D4\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C069A5C\n\t.word 0xAC82009C\n\t.L801A6958:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_801A6970\nfunc_801A6970:\n\t.word 0x3C04801D\n\t.word 0x3C02801D\n\t.word 0x8C8377D4\n\t.word 0x8C4277DC\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C10801D\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L801A69C4:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F0277D4\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x08069A8E\n\t.word 0x00591025\n\t.L801A69E8:\n\t.word 0x8E0377F0\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F0277D4\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x08069A8E\n\t.word 0x00591025\n\t.L801A6A18:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L801A6A38:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L801A6A98:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L801A6AE8:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F0277D4\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F0277D4\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F0877D4\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E0277F0\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x08069B18\n\t.word 0x3045FFFF\n\t.L801A6C54:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L801A6C60:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x08069B29\n\t.word 0x256B0028\n\t.L801A6C88:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L801A6CA4:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L801A6CB4:\n\t.word 0x3C02801D\n\t.word 0x8C4277DC\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

void func_801A6CD4(void) {
}

void func_801A6CDC(void) {
}

__asm__(".globl func_801A6CE4\nfunc_801A6CE4:\n\t.word 0x3C02801D\n\t.word 0x8C4277F4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84500002\n\t.word 0x00000000\n\t.word 0x00102080\n\t.word 0x00902021\n\t.word 0x00042100\n\t.word 0x0C068581\n\t.word 0x24840010\n\t.word 0x00401821\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x24640010\n\t.word 0xAC4300B8\n\t.word 0xA4700000\n\t.word 0xA4600002\n\t.word 0xA4600004\n\t.word 0x1A00000A\n\t.word 0xA4600006\n\t.word 0x24620014\n\t.L801A6D40:\n\t.word 0xA4800000\n\t.word 0xAC400004\n\t.word 0xAC40002C\n\t.word 0xAC400000\n\t.word 0x24420050\n\t.word 0x2610FFFF\n\t.word 0x1E00FFF9\n\t.word 0x24840050\n\t.L801A6D60:\n\t.word 0x0C068462\n\t.word 0x24040006\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6277F4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801A6D90\nfunc_801A6D90:\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C10801D\n\t.word 0x8E0277F4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C6377DC\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C03801D\n\t.word 0x8E0277F4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x08069B81\n\t.word 0xAE0277F4\n\t.L801A6DFC:\n\t.word 0x3C02801D\n\t.word 0x8C4877F0\n\t.L801A6E04:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6E2C:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6E44:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C02801D\n\t.word 0x8C4277F4\n\t.word 0x3C03801D\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C6377D4\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L801A6EA4:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C02801D\n\t.word 0x8C4377F0\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C03801D\n\t.L801A6F24:\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6277F4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801A6F48\nfunc_801A6F48:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C14801D\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E8277D8\n\t.word 0x8E2377D4\n\t.word 0x8E0477F0\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8E2377D4\n\t.word 0x8E0477F0\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C15801D\n\t.word 0x3C02801B\n\t.word 0x2456F6AC\n\t.word 0x24B10058\n\t.L801A7004:\n\t.word 0x8E4377D4\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E8277D8\n\t.word 0xAEB077F4\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x08069CB3\n\t.word 0x00000000\n\t.L801A7070:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x08069C43\n\t.word 0xA630FFBA\n\t.L801A7094:\n\t.word 0x8EA277F4\n\t.word 0x3C03801B\n\t.word 0x84500000\n\t.word 0x8E8277D8\n\t.word 0x2463F6C0\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E8477D8\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E4277D4\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA377F4\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L801A710C:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A71C8:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A71D4:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A71F4:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A7200:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A7220:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A722C:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E4277D4\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L801A7268:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L801A72B0:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L801A72C8:\n\t.word 0xAE22FFC0\n\t.L801A72CC:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E4277D4\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E4277D4\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E4277D4\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801E\n\t.word 0x24848340\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L801A7374:\n\t.word 0x8E4377D4\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C069A5C\n\t.word 0xAC62009C\n\t.L801A73A8:\n\t.word 0x8E4377D4\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L801A73C8:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

__asm__(".globl func_801A73F4\nfunc_801A73F4:\n\t.word 0x3C02801D\n\t.word 0x8C4377D4\n\t.word 0x00000000\n\t.word 0x8C650044\n\t.word 0x00000000\n\t.word 0x8CA20014\n\t.word 0x94640038\n\t.word 0x00021203\n\t.word 0x00441023\n\t.word 0xA46200A0\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA46200A2\n\t.word 0x8CA2001C\n\t.word 0x9464003C\n\t.word 0x00021203\n\t.word 0x00441023\n\t.word 0x03E00008\n\t.word 0xA46200A4"); /* 0x50 */

__asm__(".globl func_801A7444\nfunc_801A7444:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801D\n\t.word 0x8E6277D4\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C520044\n\t.word 0x00000000\n\t.word 0x8E50001C\n\t.word 0x8E510014\n\t.word 0x00108103\n\t.word 0x32100FFF\n\t.word 0x02002021\n\t.word 0x0C00FB8D\n\t.word 0x00118903\n\t.word 0x00510018\n\t.word 0x02002021\n\t.word 0x00003012\n\t.word 0x0C00FB59\n\t.word 0x00068403\n\t.word 0x00510018\n\t.word 0x8E6477D4\n\t.word 0x96420042\n\t.word 0x94830038\n\t.word 0x00003012\n\t.word 0x00062C03\n\t.word 0x00451021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x8E420018\n\t.word 0x96430044\n\t.word 0x00021203\n\t.word 0x00621821\n\t.word 0xA48300A2\n\t.word 0x96420046\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC4 */

__asm__(".globl func_801A7508\nfunc_801A7508:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801D\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x8E4377D4\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E4377D4\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A75C4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A75DC:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E4477D4\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A7648:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A7660:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E4477D4\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 * D_801D77D4;
extern u8 * D_801D77D8;
extern s32 D_801D77F4;
void func_801A76BC(void) {
    u8 *a = D_801D77D4;
    u8 *b = D_801D77D8;
    u8 *p = *(u8 **)(a + 0x44);
    u16 v;
    *(u16 *)p = 0;
    v = *(u16 *)(a + 0x24);
    ((u8 *)D_801D77F4) = 0;
    *(u16 *)(b + 0x3E) = v;
    *(s32 *)(p + 0x30) = 0;
    *(s32 *)(p + 8) = 0;
}

extern u8 *D_801D77D8;
extern s32 D_801D77F4;
void func_801A76F4(void) {
    u8 *p = D_801D77D8;
    u16 v = *(u16 *)(p + 0x4A);
    D_801D77F4 += 2;
    *(u16 *)(p + 0x3E) = (v >> 8) << 7;
}

extern s32 D_801D77F4;
void func_801A7720(void) {
    D_801D77F4 += *(s16 *)(D_801D77F4 + 0x2);
}


__asm__(".globl func_801A7740\nfunc_801A7740:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x3C03801D\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9444004A\n\t.word 0x8C6277D4\n\t.word 0x00000000\n\t.word 0x8C500044\n\t.word 0x0C06859D\n\t.word 0x00042202\n\t.word 0x000211C0\n\t.word 0x3C05801D\n\t.word 0x8CA477F4\n\t.word 0x96030002\n\t.word 0x24840002\n\t.word 0xACA477F4\n\t.word 0x00621821\n\t.word 0xA6030002\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A77A4\nfunc_801A77A4:\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x00000000\n\t.word 0x9448004A\n\t.word 0x3C02801D\n\t.word 0x8C4277D4\n\t.word 0x31030300\n\t.word 0x8C440044\n\t.word 0x14600005\n\t.word 0x24020100\n\t.word 0x24830010\n\t.word 0x24070004\n\t.word 0x08069DFC\n\t.word 0x24090008\n\t.L801A77DC:\n\t.word 0x14620002\n\t.word 0x24830028\n\t.word 0x24830020\n\t.L801A77E8:\n\t.word 0x24070002\n\t.word 0x00004821\n\t.L801A77F0:\n\t.word 0x3C02801D\n\t.word 0x8C4277F4\n\t.word 0x00002821\n\t.word 0x00075080\n\t.word 0x11400016\n\t.word 0x24460002\n\t.word 0x240C7654\n\t.word 0x240B0002\n\t.word 0x00602021\n\t.L801A7814:\n\t.word 0x00081400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x84C30000\n\t.word 0x00000000\n\t.word 0x106C0006\n\t.word 0x00000000\n\t.word 0x10EB0003\n\t.word 0x01231004\n\t.word 0x08069E11\n\t.word 0xAC820000\n\t.L801A7840:\n\t.word 0xA4820000\n\t.L801A7844:\n\t.word 0x24C60002\n\t.L801A7848:\n\t.word 0x00084040\n\t.word 0x00A72821\n\t.word 0x00AA102A\n\t.word 0x1440FFEF\n\t.word 0x00872021\n\t.L801A785C:\n\t.word 0x3C02801D\n\t.word 0x03E00008\n\t.word 0xAC4677F4"); /* 0xC4 */

__asm__(".globl func_801A7868\nfunc_801A7868:\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801D\n\t.word 0x8C4277D4\n\t.word 0x32840300\n\t.word 0x8C430044\n\t.word 0x14800005\n\t.word 0x24020100\n\t.word 0x24630010\n\t.word 0x24130004\n\t.word 0x08069E38\n\t.word 0x24150008\n\t.L801A78C4:\n\t.word 0x14820003\n\t.word 0x00000000\n\t.word 0x08069E36\n\t.word 0x24630020\n\t.L801A78D4:\n\t.word 0x24630028\n\t.L801A78D8:\n\t.word 0x24130002\n\t.word 0x0000A821\n\t.L801A78E0:\n\t.word 0x3C02801D\n\t.word 0x8C4277F4\n\t.word 0x00008821\n\t.word 0x0013B080\n\t.word 0x12C0001D\n\t.word 0x24520002\n\t.word 0x24170002\n\t.word 0x00608021\n\t.L801A7900:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x1080000E\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x12770006\n\t.word 0x00402021\n\t.word 0x8E020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0x08069E54\n\t.word 0xAE020000\n\t.L801A7940:\n\t.word 0x96020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.L801A7950:\n\t.word 0x26520002\n\t.L801A7954:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0236102A\n\t.word 0x1440FFE7\n\t.word 0x02138021\n\t.L801A7968:\n\t.word 0x3C02801D\n\t.word 0xAC5277F4\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x138 */

__asm__(".globl func_801A79A0\nfunc_801A79A0:\n\t.word 0x00002821\n\t.word 0x3C02801D\n\t.word 0x24097654\n\t.word 0x8C4277F4\n\t.word 0x3C03801D\n\t.word 0x24460002\n\t.word 0x3C02801D\n\t.word 0x8C4277D4\n\t.word 0x8C6377D8\n\t.word 0x8C420044\n\t.word 0x9467004A\n\t.word 0x24480010\n\t.L801A79D0:\n\t.word 0x00071400\n\t.word 0x0441000A\n\t.word 0x00000000\n\t.word 0x84C40000\n\t.word 0x00000000\n\t.word 0x10890005\n\t.word 0x01051021\n\t.word 0x8C430000\n\t.word 0x00042200\n\t.word 0x00641821\n\t.word 0xAC430000\n\t.L801A79FC:\n\t.word 0x24C60002\n\t.L801A7A00:\n\t.word 0x24A50004\n\t.word 0x28A20010\n\t.word 0x1440FFF1\n\t.word 0x00073840\n\t.word 0x3C02801D\n\t.word 0x03E00008\n\t.word 0xAC4677F4"); /* 0x7C */

__asm__(".globl func_801A7A1C\nfunc_801A7A1C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8E2277D4\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C500044\n\t.word 0x3C03801B\n\t.word 0x82020037\n\t.word 0x2463F6AC\n\t.word 0xA6000042\n\t.word 0xA6000044\n\t.word 0xA6000046\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E2477D4\n\t.word 0x00000000\n\t.word 0x948200A0\n\t.word 0x94830038\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020042\n\t.word 0x948200A2\n\t.word 0x3C05801D\n\t.word 0xA6020044\n\t.word 0x948300A4\n\t.word 0x8CA277F4\n\t.word 0x9484003C\n\t.word 0x24420002\n\t.word 0x00641821\n\t.word 0xACA277F4\n\t.word 0xA6030046\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

extern u8 *D_801D77D4;
void func_801A7AC4(void) {
    extern u8 *D_801D77D4;
    extern s32 D_801D77F4;
    u8 *e = *(u8 **)(D_801D77D4 + 0x44);
    e[0x37] = 2;
    D_801D77F4 += 2;
}

extern u8 * D_801D77D4;
extern s32 D_801D77F4;
extern u8 * D_801D77F0;
void func_801A7AF4(void) {
    u16 vy;
    s32 r;
    s32 c;
    *(u8 *)(*(u8 **)(((s32)D_801D77D4) + 0x44) + 0x37) = 3;
    c = D_801D77F4;
    r = ((s32)D_801D77F0);
    vy = *(u16 *)((u8 *)c + 2);
    D_801D77F4 = c + 4;
    *(u16 *)((u8 *)r + 0xB6) = vy;
}

__asm__(".globl func_801A7B2C\nfunc_801A7B2C:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801D\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8C4277D8\n\t.word 0x8E2377D4\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9445004A\n\t.word 0x8C700044\n\t.word 0x30A200FF\n\t.word 0x2442FFF9\n\t.word 0x00052202\n\t.word 0x0C0685DA\n\t.word 0xA202004A\n\t.word 0x8E2477D4\n\t.word 0x00000000\n\t.word 0x8C8300FC\n\t.word 0x00402821\n\t.word 0xAE050008\n\t.word 0xAE05000C\n\t.word 0xAE03004C\n\t.word 0x8CA50000\n\t.word 0x8C8200FC\n\t.word 0x3C04801D\n\t.word 0x00A21021\n\t.word 0xAE020030\n\t.word 0x3C02801D\n\t.word 0x8C4377F0\n\t.word 0x8C8277F4\n\t.word 0x946300CA\n\t.word 0x24420002\n\t.word 0xAC8277F4\n\t.word 0xA6030034\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801A7BCC\nfunc_801A7BCC:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C4277D8\n\t.word 0x8C6377D4\n\t.word 0x9442004A\n\t.word 0x8C630044\n\t.word 0x00021202\n\t.word 0xA0620038\n\t.word 0x8C8277F4\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x00000000\n\t.word 0xA0620039\n\t.word 0x00021203\n\t.word 0xA062003A\n\t.word 0x8C8277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC8277F4"); /* 0x54 */

__asm__(".globl func_801A7C20\nfunc_801A7C20:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C4277D8\n\t.word 0x8C6377D4\n\t.word 0x9442004A\n\t.word 0x8C630044\n\t.word 0x00021202\n\t.word 0xA062003C\n\t.word 0x8C8277F4\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x00000000\n\t.word 0xA062003D\n\t.word 0x00021203\n\t.word 0xA062003E\n\t.word 0x8C8277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC8277F4"); /* 0x54 */

__asm__(".globl func_801A7C74\nfunc_801A7C74:\n\t.word 0x27BDFFE0\n\t.word 0x3C03801D\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8E2277F4\n\t.word 0x8C6377D4\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x84460094\n\t.word 0x8E040014\n\t.word 0x84470098\n\t.word 0x8E05001C\n\t.word 0x00063200\n\t.word 0x0C068865\n\t.word 0x00073A00\n\t.word 0x8E2377F4\n\t.word 0x00021100\n\t.word 0xAE02001C\n\t.word 0x24630004\n\t.word 0xAE2377F4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801A7CEC(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801D77F4;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

__asm__(".globl func_801A7D48\nfunc_801A7D48:\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022202\n\t.word 0x3C02801D\n\t.word 0x8C4277D4\n\t.word 0x30830080\n\t.word 0x8C500044\n\t.word 0x10600004\n\t.word 0x00000000\n\t.word 0x0C0685B3\n\t.word 0x3084007F\n\t.word 0x00402021\n\t.L801A7D8C:\n\t.word 0x8E03000C\n\t.word 0x000410C0\n\t.word 0x00621821\n\t.word 0xAE030008\n\t.word 0x8C640000\n\t.word 0x8E02004C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x3C04801D\n\t.word 0xAE020030\n\t.word 0x8C8277F4\n\t.word 0x94630004\n\t.word 0x24420002\n\t.word 0xAC8277F4\n\t.word 0xA6030034\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A7DDC\nfunc_801A7DDC:\n\t.word 0x3C04801D\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x8C8477D4\n\t.word 0x24420002\n\t.word 0xAC6277F4\n\t.word 0x8C830044\n\t.word 0x24027F80\n\t.word 0x03E00008\n\t.word 0xA4620034"); /* 0x28 */

__asm__(".globl func_801A7E04\nfunc_801A7E04:\n\t.word 0x3C02801D\n\t.word 0x8C4277F4\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00009821\n\t.word 0x24520094\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x8C6377D4\n\t.word 0x9442004A\n\t.word 0x8C630044\n\t.word 0x00028840\n\t.word 0x24700014\n\t.L801A7E54:\n\t.word 0x00111400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x10800007\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x8E030000\n\t.word 0x00021200\n\t.word 0x00621821\n\t.word 0xAE030000\n\t.L801A7E88:\n\t.word 0x26100004\n\t.word 0x26520002\n\t.word 0x26730001\n\t.word 0x2A620003\n\t.word 0x1440FFEE\n\t.word 0x00118840\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6277F4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

__asm__(".globl func_801A7ED4\nfunc_801A7ED4:\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9450004A\n\t.word 0x8E2277D4\n\t.word 0x00108202\n\t.word 0x8C520044\n\t.word 0x0C0686C5\n\t.word 0x02002021\n\t.word 0x8E2277D4\n\t.word 0x00000000\n\t.word 0x944200FC\n\t.word 0x02002021\n\t.word 0x0C0686E3\n\t.word 0xA6420040\n\t.word 0x3C04801D\n\t.word 0x8C8377F4\n\t.word 0xA6420048\n\t.word 0x24630002\n\t.word 0xAC8377F4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_801A7F54\nfunc_801A7F54:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C4277F4\n\t.word 0x8C6377D4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C6377D8\n\t.word 0x00402021\n\t.word 0x8462004A\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x24860094\n\t.word 0x26070010\n\t.word 0x08069FEE\n\t.word 0x2486008C\n\t.L801A7FB0:\n\t.word 0x26070014\n\t.word 0x00052840\n\t.L801A7FB8:\n\t.word 0x00002021\n\t.L801A7FBC:\n\t.word 0x00051400\n\t.word 0x04410005\n\t.word 0x00E41821\n\t.word 0x84C20000\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xAC620000\n\t.L801A7FD8:\n\t.word 0x24C60002\n\t.word 0x24840004\n\t.word 0x28820010\n\t.word 0x1440FFF5\n\t.word 0x00052840\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6277F4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_801A8014\nfunc_801A8014:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C4277F4\n\t.word 0x8C6377D4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x26100022\n\t.word 0x3C03801D\n\t.word 0x8C6377D8\n\t.word 0x24460094\n\t.word 0x9462004A\n\t.word 0x00002021\n\t.word 0x00022840\n\t.L801A8058:\n\t.word 0x00051400\n\t.word 0x04410004\n\t.word 0x00C41021\n\t.word 0x84430000\n\t.word 0x02041021\n\t.word 0xA4430000\n\t.L801A8070:\n\t.word 0x24840002\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x00052840\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6277F4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801A80A8(void) {
}

__asm__(".globl func_801A80B0\nfunc_801A80B0:\n\t.word 0x3C05801D\n\t.word 0x3C06801D\n\t.word 0x8CA377D4\n\t.word 0x8CC277DC\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C04801D\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x24917880\n\t.word 0x00511021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1062004E\n\t.word 0x3C14801D\n\t.word 0x00A08021\n\t.word 0x3C15801D\n\t.word 0x00C09821\n\t.word 0x3C02801B\n\t.word 0x2452F720\n\t.L801A8120:\n\t.word 0x8E0277D4\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8E8377D8\n\t.word 0x02221021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8E8477D8\n\t.word 0x8E6577DC\n\t.word 0x90820042\n\t.word 0x8CA30090\n\t.word 0x00021200\n\t.word 0x00433021\n\t.word 0x94C20048\n\t.word 0x8C830038\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0xAC82004C\n\t.word 0x94C2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400019\n\t.word 0xAEA677F0\n\t.word 0x8E0377D4\n\t.word 0x8CA2007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8CA200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E6377DC\n\t.word 0x8E0477D4\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x0806A085\n\t.word 0xAC62007C\n\t.L801A81E4:\n\t.word 0x8CA2007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L801A8214:\n\t.word 0x8E0377D4\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02221021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FFB9\n\t.word 0x00000000\n\t.L801A8240:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

extern s32 D_801D77F4;

void func_801A8268(void) {
    D_801D77F4 += 2;
}

extern s32 D_801D77F4;
void func_801A8280(void) {
    D_801D77F4 += *(s16 *)(D_801D77F4 + 0x2);
}


__asm__(".globl func_801A82A0\nfunc_801A82A0:\n\t.word 0x3C08801D\n\t.word 0x3C05801D\n\t.word 0x8CA377D8\n\t.word 0x8D0277F0\n\t.word 0x90630043\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90440044\n\t.word 0x3C07801D\n\t.word 0x24830001\n\t.word 0x00042600\n\t.word 0x00042583\n\t.word 0xA0430044\n\t.word 0x8CE377F4\n\t.word 0x8CA277D8\n\t.word 0x8D0577F0\n\t.word 0x90420043\n\t.word 0x24660004\n\t.word 0x000210C0\n\t.word 0x00451021\n\t.word 0x84650002\n\t.word 0x00441021\n\t.word 0xAC460024\n\t.word 0x00651821\n\t.word 0x03E00008\n\t.word 0xACE377F4"); /* 0x68 */

__asm__(".globl func_801A8308\nfunc_801A8308:\n\t.word 0x3C05801D\n\t.word 0x3C04801D\n\t.word 0x8C8377D8\n\t.word 0x8CA277F0\n\t.word 0x90630043\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90430044\n\t.word 0x00000000\n\t.word 0x2463FFFF\n\t.word 0xA0430044\n\t.word 0x00031E00\n\t.word 0x8C8277D8\n\t.word 0x00031D83\n\t.word 0x90420043\n\t.word 0x8CA477F0\n\t.word 0x000210C0\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0x8C430024\n\t.word 0x3C02801D\n\t.word 0x03E00008\n\t.word 0xAC4377F4"); /* 0x5C */

void func_801A8364(void) {
    u16 shift = *(u16 *)((u8 *)D_801D77D8 + 0x4A);
    u8 *dst = D_801D77F0 + (shift >> 14);
    register s32 val asm("a0");
    val = *(s16 *)(D_801D77F4 + 0x2);
    *(s8 *)(dst + 0x20) = val;
    D_801D77F4 += 4;
}

extern s32 D_801D77F4;

void func_801A83A4(void) {
    D_801D77F4 += 4;
}

extern s32 D_801D77F4;

void func_801A83BC(void) {
    D_801D77F4 += 4;
}

extern s32 D_801D77F4;
extern u8 * D_801D77E4;
void func_801A83D4(void) {
    s16 a = *(s16 *)((u8 *)((s16 *)D_801D77F4) + 2);
    s32 b = *(s16 *)((u8 *)((s16 *)D_801D77F4) + 4);
    *(u8 *)((u8 *)((s16 *)D_801D77E4) + a + 0x14) = b;
    ((s16 *)D_801D77F4) = (s16 *)((u8 *)((s16 *)D_801D77F4) + 6);
}

__asm__(".globl func_801A8408\nfunc_801A8408:\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x3C03801D\n\t.word 0x9442004A\n\t.word 0x8C6377F0\n\t.word 0x00021382\n\t.word 0x00621821\n\t.word 0x90620020\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA0620020\n\t.word 0x00021600\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0806A118\n\t.word 0x00441021\n\t.L801A8454:\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A8460:\n\t.word 0x03E00008\n\t.word 0xAC6277F4"); /* 0x60 */

__asm__(".globl func_801A8468\nfunc_801A8468:\n\t.word 0x3C04801D\n\t.word 0x3C03801D\n\t.word 0x8C8277F4\n\t.word 0x8C6377E4\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x90620014\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA0620014\n\t.word 0x00021600\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x8C8277F4\n\t.word 0x00000000\n\t.word 0x84430004\n\t.word 0x0806A130\n\t.word 0x00431021\n\t.L801A84B4:\n\t.word 0x8C8277F4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L801A84C0:\n\t.word 0x03E00008\n\t.word 0xAC8277F4"); /* 0x60 */

__asm__(".globl func_801A84C8\nfunc_801A84C8:\n\t.word 0x3C03801D\n\t.word 0x3C04801D\n\t.word 0x8C8277F4\n\t.word 0x8C6577F0\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC8277F4\n\t.word 0x03E00008\n\t.word 0xA4A30012"); /* 0x24 */

extern u8 *D_801D77F0;
extern s32 D_801D77F4;
void func_801A84EC(void) {
    u8 *p = D_801D77F0;
    u32 b = *(u8 *)(p + 0x1B);
    u32 v = *(u16 *)(D_801D77F4 + 2);
    D_801D77F4 += 4;
    *(u16 *)(p + 0x12) = v + b;
}

void func_801A8518(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801D77F4;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_801A8574(void) {
}

void func_801A857C(void) {
}

__asm__(".globl func_801A8584\nfunc_801A8584:\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x10400008\n\t.word 0x3C02801D\n\t.word 0x8C4277DC\n\t.word 0x3C03801D\n\t.word 0x8C4200C0\n\t.word 0x8C6377F0\n\t.word 0x90420000\n\t.word 0x0806A185\n\t.word 0xA062001B\n\t.L801A85C0:\n\t.word 0x30621000\n\t.word 0x1040000C\n\t.word 0x3C04801D\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x8C8477F0\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA082001B\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806A186\n\t.word 0xAC6277F4\n\t.L801A85F8:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C4277E4\n\t.word 0x8C6377F0\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.L801A8614:\n\t.word 0x3C03801D\n\t.L801A8618:\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC6277F4"); /* 0xA8 */

extern s32 D_801D77F4;

void func_801A862C(void) {
    D_801D77F4 += 2;
}

extern s16 *D_801D77EC;
void func_801A8644(void) {
    extern s16 *D_801D77EC;
    extern s32 D_801D77F4;
    u8 *p = (u8 *)D_801D77EC;
    p[0x6] = *(u8 *)(D_801D77F4 + 2);
    D_801D77F4 += 4;
}

__asm__(".globl func_801A8674\nfunc_801A8674:\n\t.word 0x3C03801D\n\t.word 0x3C04801D\n\t.word 0x8C8277F4\n\t.word 0x8C6577F0\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC8277F4\n\t.word 0x03E00008\n\t.word 0xA4A30048"); /* 0x24 */

void func_801A8698(void) {
}

__asm__(".globl func_801A86A0\nfunc_801A86A0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0277F4\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8E0577F4\n\t.word 0x8C4277F0\n\t.word 0x84A40004\n\t.word 0x24A30006\n\t.word 0xAC4300B8\n\t.word 0xAC4000BC\n\t.word 0xAC4000C0\n\t.word 0xAC4000C4\n\t.word 0x00042040\n\t.word 0x24840006\n\t.word 0x00A42821\n\t.word 0xAE0577F4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A8708\nfunc_801A8708:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0277F4\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8E0477F4\n\t.word 0x8C4577F0\n\t.word 0x84830004\n\t.word 0x24820006\n\t.word 0xACA200B8\n\t.word 0xACA000BC\n\t.word 0x00031840\n\t.word 0x24630006\n\t.word 0x00832021\n\t.word 0xAE0477F4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_801A8768(void) {
}

void func_801A8770(void) {
}

__asm__(".globl func_801A8778\nfunc_801A8778:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C4277DC\n\t.word 0x8C6377F0\n\t.word 0x8C4200CC\n\t.word 0x9066001B\n\t.word 0x90430010\n\t.word 0x8C440008\n\t.word 0x18600008\n\t.word 0x3C02801D\n\t.L801A87A0:\n\t.word 0x90850000\n\t.word 0x00000000\n\t.word 0x10A60003\n\t.word 0x2463FFFF\n\t.word 0x1C60FFFB\n\t.word 0x24840018\n\t.L801A87B8:\n\t.word 0x3C02801D\n\t.L801A87BC:\n\t.word 0x8C4277D8\n\t.word 0x90860003\n\t.word 0x9442004A\n\t.word 0x90850002\n\t.word 0x00021A42\n\t.word 0x24020002\n\t.word 0x10620023\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620024\n\t.word 0x30C20004\n\t.word 0x0806A222\n\t.word 0x00000000\n\t.L801A87F4:\n\t.word 0x24020003\n\t.word 0x10620015\n\t.word 0x24020004\n\t.word 0x14620021\n\t.word 0x30C20004\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x3C04800F\n\t.word 0x9043001B\n\t.word 0x2484D148\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C42001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400013\n\t.word 0x3C03801D\n\t.word 0x0806A229\n\t.word 0x00000000\n\t.L801A8850:\n\t.word 0x30C20002\n\t.word 0x1440000E\n\t.word 0x3C03801D\n\t.word 0x0806A229\n\t.word 0x00000000\n\t.L801A8864:\n\t.word 0x30A20008\n\t.word 0x14400009\n\t.word 0x3C03801D\n\t.word 0x0806A229\n\t.word 0x00000000\n\t.L801A8878:\n\t.word 0x14400005\n\t.word 0x3C03801D\n\t.word 0x0806A229\n\t.word 0x00000000\n\t.L801A8888:\n\t.word 0x14400006\n\t.word 0x3C03801D\n\t.L801A8890:\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x0806A22C\n\t.word 0x00461021\n\t.L801A88A4:\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A88B0:\n\t.word 0x03E00008\n\t.word 0xAC6277F4"); /* 0x140 */

__asm__(".globl func_801A88B8\nfunc_801A88B8:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C4277D8\n\t.word 0x8C6377DC\n\t.word 0x9442004A\n\t.word 0x8C6500C0\n\t.word 0x00022242\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x28820003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10820018\n\t.word 0x3C02801D\n\t.word 0x0806A25A\n\t.word 0x00000000\n\t.L801A88F8:\n\t.word 0x24020003\n\t.word 0x1482001A\n\t.word 0x3C02801D\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400020\n\t.word 0x30620002\n\t.word 0x14400019\n\t.word 0x3C03801D\n\t.word 0x0806A266\n\t.word 0x00000000\n\t.L801A8928:\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400017\n\t.word 0x30620002\n\t.word 0x14400016\n\t.word 0x3C03801D\n\t.word 0x0806A260\n\t.word 0x00000000\n\t.L801A894C:\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x1082000E\n\t.word 0x3C03801D\n\t.word 0x0806A260\n\t.word 0x00000000\n\t.L801A8968:\n\t.word 0x8C4277DC\n\t.word 0x00000000\n\t.word 0x904200D0\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.L801A8980:\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0806A269\n\t.word 0x00441021\n\t.L801A8994:\n\t.word 0x3C03801D\n\t.L801A8998:\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A89A4:\n\t.word 0x03E00008\n\t.word 0xAC6277F4"); /* 0xF4 */

extern s32 D_801D77F4;
extern s16 * D_801D77DC;
s32 func_801A89AC(void) {
    s32 p, delta, q;
    p = D_801D77F4;
    delta = *(s16 *)(p + 2);
    D_801D77F4 = p + 4;
    q = (s32)((u8 *)D_801D77DC);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

__asm__(".globl func_801A89DC\nfunc_801A89DC:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C4277F4\n\t.word 0x8C6377D8\n\t.word 0x94460002\n\t.word 0x94420004\n\t.word 0x9463004A\n\t.word 0x00021400\n\t.word 0x00C23025\n\t.word 0x30628000\n\t.word 0x10400007\n\t.word 0x27BDFFF8\n\t.word 0x3C02801D\n\t.word 0x8C457274\n\t.word 0x00000000\n\t.word 0x8CA2001C\n\t.word 0x0806A28B\n\t.word 0x00A22821\n\t.L801A8A24:\n\t.word 0x3C02801A\n\t.word 0x24450000\n\t.L801A8A2C:\n\t.word 0x30627000\n\t.word 0x00021B03\n\t.word 0x24020001\n\t.word 0x10620005\n\t.word 0x24020002\n\t.word 0x10620008\n\t.word 0x3C02801D\n\t.word 0x0806A2AB\n\t.word 0x00000000\n\t.L801A8A50:\n\t.word 0x3C02801D\n\t.word 0x8C4377DC\n\t.word 0x00C51021\n\t.word 0x0806A2AF\n\t.word 0xAC6200B8\n\t.L801A8A64:\n\t.word 0x8C4477DC\n\t.word 0x00C51021\n\t.word 0xAC8200D4\n\t.word 0x3C02801D\n\t.word 0x8C4277F4\n\t.word 0x3C03801D\n\t.word 0x84420006\n\t.word 0x8C6377D8\n\t.word 0x000231C0\n\t.word 0xAC8600DC\n\t.word 0x80620041\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x8C8200D4\n\t.word 0x00003812\n\t.word 0x00471021\n\t.word 0x0806A2AF\n\t.word 0xAC8200D8\n\t.L801A8AAC:\n\t.word 0x8C4377DC\n\t.word 0x00C51021\n\t.word 0xAC620074\n\t.word 0xAC620070\n\t.L801A8ABC:\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAC6277F4\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

__asm__(".globl func_801A8ADC\nfunc_801A8ADC:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801D\n\t.word 0x8C4277DC\n\t.word 0x3C03801D\n\t.word 0xAFBF0010\n\t.word 0x8C4400CC\n\t.word 0x8C6277D8\n\t.word 0x24030008\n\t.word 0x8C860008\n\t.word 0x9442004A\n\t.word 0x80850010\n\t.word 0x00021302\n\t.word 0x14430005\n\t.word 0x3C02801D\n\t.word 0x0C030036\n\t.word 0x00C02021\n\t.word 0x0806A2D9\n\t.word 0x3C03801D\n\t.L801A8B24:\n\t.word 0x8C4277F0\n\t.word 0x00000000\n\t.word 0x9043001B\n\t.word 0x18A0000B\n\t.word 0x00000000\n\t.L801A8B38:\n\t.word 0x90C20000\n\t.word 0x00000000\n\t.word 0x10620005\n\t.word 0x24A5FFFF\n\t.word 0x1CA0FFFB\n\t.word 0x24C60018\n\t.word 0x0806A2D9\n\t.word 0x3C03801D\n\t.L801A8B58:\n\t.word 0x0C02FF87\n\t.word 0x00C02021\n\t.L801A8B60:\n\t.word 0x3C03801D\n\t.L801A8B64:\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC6277F4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA4 */

void func_801A8B80(void) {
}

__asm__(".globl func_801A8B88\nfunc_801A8B88:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431821\n\t.word 0x00003021\n\t.word 0x3C02801D\n\t.word 0x00042040\n\t.word 0x8C4277E4\n\t.word 0x2484004E\n\t.word 0x18A0000F\n\t.word 0x00442021\n\t.L801A8BC4:\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.L801A8BE8:\n\t.word 0x24840002\n\t.word 0x24C60001\n\t.word 0x00C5102A\n\t.word 0x1440FFF3\n\t.word 0x2463009C\n\t.L801A8BFC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801AF3B4:\n\t.word .L801A8D1C\n\t.word .L801A8D0C\n\t.word .L801A8CB0\n\t.word .L801A8CA4\n\t.word .L801A8C78\n\t.section .text\n\t.globl func_801A8C04\n\tfunc_801A8C04:\n\t.word 0x3C02801D\n\t.word 0x8C4277DC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L801A8C34:\n\t.word 0x3C02801D\n\t.word 0x8C4277F4\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801B\n\t.word 0x2442F3B4\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A8C78:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L801A8C84:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A367\n\t.word 0x3C03801D\n\t.L801A8CA4:\n\t.word 0x00002021\n\t.word 0x0806A364\n\t.word 0x24050007\n\t.L801A8CB0:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x0806A332\n\t.word 0x24050003\n\t.L801A8CC4:\n\t.word 0x24050004\n\t.L801A8CC8:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L801A8CEC:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A367\n\t.word 0x3C03801D\n\t.L801A8D0C:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x0806A364\n\t.word 0x24050004\n\t.L801A8D1C:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x0806A34D\n\t.word 0x24050003\n\t.L801A8D2C:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L801A8D34:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L801A8D58:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A367\n\t.word 0x3C03801D\n\t.L801A8D78:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L801A8D80:\n\t.word 0x00002021\n\t.word 0x0806A364\n\t.word 0x24050003\n\t.L801A8D8C:\n\t.word 0x24050004\n\t.L801A8D90:\n\t.word 0x0C06A2E2\n\t.word 0x00000000\n\t.L801A8D98:\n\t.word 0x3C03801D\n\t.L801A8D9C:\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC6277F4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x200 + table */

void func_801A8DB8(void) {
}

__asm__(".globl func_801A8DC0\nfunc_801A8DC0:\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801B\n\t.word 0x2442F3CC\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x0806A3FE\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C507270\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x0806A3FE\n\t.word 0x3C03801D\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x24060080\n\t.word 0x8C4277F4\n\t.word 0x8C707270\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C03801D\n\t.word 0x8C6477E4\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x0806A3FD\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C12801D\n\t.L801A8E90:\n\t.word 0x8E4377E4\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L801A8EB4:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C03801D\n\t.word 0x0806A3FE\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x0806A3FD\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x0806A3FE\n\t.word 0x3C03801D\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x0806A3FE\n\t.word 0x3C03801D\n\t.L801A8F70:\n\t.word 0x3C02801D\n\t.word 0x8C4277EC\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C4477F0\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C02801D\n\t.word 0x9483008E\n\t.word 0x8C4477F4\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L801A8FF4:\n\t.word 0x3C03801D\n\t.L801A8FF8:\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6277F4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

__asm__(".globl func_801A9024\nfunc_801A9024:\n\t.word 0x3C05801D\n\t.word 0x3C02801D\n\t.word 0x8CA477F4\n\t.word 0x8C4277F0\n\t.word 0x84830002\n\t.word 0x24840006\n\t.word 0x00031880\n\t.word 0x00431021\n\t.word 0xAC4400B8\n\t.word 0x8CA377F4\n\t.word 0x00000000\n\t.word 0x84620004\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x24420006\n\t.word 0x00621821\n\t.word 0x03E00008\n\t.word 0xACA377F4"); /* 0x48 */

__asm__(".globl func_801A906C\nfunc_801A906C:\n\t.word 0x3C02801D\n\t.word 0x8C4277F4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400007\n\t.word 0x3C02801D\n\t.word 0x8C4377EC\n\t.word 0x30847FFF\n\t.word 0x94620008\n\t.word 0x00042027\n\t.word 0x0806A42E\n\t.word 0x00441024\n\t.L801A90A4:\n\t.word 0x8C4377EC\n\t.word 0x00000000\n\t.word 0x94620008\n\t.word 0x30847FFF\n\t.word 0x00441025\n\t.L801A90B8:\n\t.word 0xA4620008\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC6277F4"); /* 0x68 */

void func_801A90D4(void) {
    extern u8 * D_801D77F0;
    extern s32 D_801D77F4;
    extern u16 D_800F02C0[];
    u16 a = ((s16 *)D_801D77F0)[0x4A];

    D_801D77F4 += 2;
    D_800F02C0[0] = a;
    {
        u16 b = ((s16 *)D_801D77F0)[0x4B], c = ((s16 *)D_801D77F0)[0x4C];
        D_800F02C0[1] = b;
        D_800F02C0[2] = c;
    }
}

__asm__(".globl func_801A9110\nfunc_801A9110:\n\t.word 0x3C04801E\n\t.word 0x908286BC\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x8C6377D8\n\t.word 0x944200C8\n\t.word 0x0806A4B2\n\t.word 0xA462003E\n\t.L801A9140:\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA08286BC\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C02801D\n\t.word 0x30637FFF\n\t.word 0x8C4277DC\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C02801D\n\t.word 0x30C6001F\n\t.word 0x0806A49D\n\t.word 0x24C6016B\n\t.L801A918C:\n\t.word 0x3C02801D\n\t.word 0x8C4277F4\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C02801D\n\t.word 0x8C4277DC\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x0806A491\n\t.word 0x3C02801D\n\t.L801A91C4:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C02801D\n\t.word 0x3063007F\n\t.word 0x24427270\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x0806A490\n\t.word 0x00A72821\n\t.L801A91F0:\n\t.word 0x24427270\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801B\n\t.word 0x2442F400\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L801A9240:\n\t.word 0x3C02801D\n\t.L801A9244:\n\t.word 0x8C4477DC\n\t.word 0x3C03801D\n\t.word 0x908200A2\n\t.word 0x24637270\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C02801D\n\t.L801A9274:\n\t.word 0x3C07801B\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C4277DC\n\t.word 0x24E792D8\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x0806A4B1\n\t.word 0x24420004\n\t.L801A92B8:\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L801A92C4:\n\t.word 0xAC6277F4\n\t.L801A92C8:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern s8 D_801D86BC;

void func_801A92D8(void) {
    D_801D86BC = 0;
}

void func_801A92E4(void) {
    extern s32 D_801D77F4;
    u8 *p = (u8 *)D_801D77DC;
    p[0xA2] = *(u8 *)(D_801D77F4 + 2);
    D_801D77F4 += 4;
}

__asm__(".globl func_801A9314\nfunc_801A9314:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801E\n\t.word 0x904386BD\n\t.word 0x244586BD\n\t.word 0x14600008\n\t.word 0xAFBF0010\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x8C6377D8\n\t.word 0x944200C8\n\t.word 0x0806A4DD\n\t.word 0xA462003E\n\t.L801A9348:\n\t.word 0x3C02801D\n\t.word 0x8C4277DC\n\t.word 0x00000000\n\t.word 0x8C4400B8\n\t.word 0x0C02CBFE\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC6277F4\n\t.L801A9374:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801A9384\nfunc_801A9384:\n\t.word 0x3C02801E\n\t.word 0x904286BC\n\t.word 0x00000000\n\t.word 0x1440000C\n\t.word 0x3C03801D\n\t.word 0x3C02801E\n\t.word 0x904286BD\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806A4F7\n\t.word 0xAC6277F4\n\t.L801A93C0:\n\t.word 0x3C03801D\n\t.L801A93C4:\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x8C6377D8\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801A93DC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

__asm__(".globl func_801A93E4\nfunc_801A93E4:\n\t.word 0x3C05801D\n\t.word 0x8CA377D8\n\t.word 0x00000000\n\t.word 0x9464004A\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400002\n\t.word 0x2402FFFF\n\t.word 0xA0620045\n\t.L801A9408:\n\t.word 0x30824000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA277D8\n\t.word 0x00000000\n\t.word 0xA0400045\n\t.L801A9420:\n\t.word 0x8CA277D8\n\t.word 0x3C03801D\n\t.word 0x90440044\n\t.word 0x24637800\n\t.word 0x00831821\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x34420080\n\t.word 0xA0620000\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC6277F4"); /* 0x78 */

extern u16 D_800EF724;
extern s32 D_801D77F4;

void func_801A945C(void) {
    D_800EF724 |= 0x8000;
    D_801D77F4 += 2;
}

__asm__(".globl func_801A9480\nfunc_801A9480:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x3C06801D\n\t.word 0x8C4277F0\n\t.word 0x8C6577E4\n\t.word 0x9044001B\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x00041880\n\t.word 0x00651821\n\t.word 0x00042040\n\t.word 0x00852021\n\t.word 0x9442004A\n\t.word 0x24050001\n\t.word 0x00023B02\n\t.word 0x8CC277F4\n\t.word 0x8C660060\n\t.word 0x84430002\n\t.word 0x8482004E\n\t.word 0x10E50010\n\t.word 0x00431024\n\t.word 0x28E20002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10E00008\n\t.word 0x00000000\n\t.word 0x0806A54B\n\t.word 0x3C03801D\n\t.L801A94F0:\n\t.word 0x24020008\n\t.word 0x10E20008\n\t.word 0x00000000\n\t.word 0x0806A54B\n\t.word 0x3C03801D\n\t.L801A9504:\n\t.word 0x94C20000\n\t.word 0x0806A549\n\t.word 0x00431025\n\t.L801A9510:\n\t.word 0x14400005\n\t.word 0x00000000\n\t.L801A9518:\n\t.word 0x94C20000\n\t.word 0x00031827\n\t.word 0x00431024\n\t.L801A9524:\n\t.word 0xA4C20000\n\t.L801A9528:\n\t.word 0x3C03801D\n\t.L801A952C:\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC6277F4"); /* 0xC0 */

__asm__(".globl func_801A9540\nfunc_801A9540:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C4277F4\n\t.word 0x8C6377F0\n\t.word 0x8C8477E4\n\t.word 0x84450002\n\t.word 0x3C02801D\n\t.word 0x9063001B\n\t.word 0x8C4277D8\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C03801D\n\t.word 0x0806A572\n\t.word 0x00000000\n\t.L801A95A0:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.L801A95B4:\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806A575\n\t.word 0x00451021\n\t.L801A95C8:\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L801A95D4:\n\t.word 0x03E00008\n\t.word 0xAC6277F4"); /* 0x9C */

__asm__(".globl func_801A95DC\nfunc_801A95DC:\n\t.word 0x3C03800F\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x2463F738\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1040000A\n\t.word 0x24040004\n\t.word 0x2405FDFF\n\t.L801A9604:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x00451024\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x0806A590\n\t.word 0x3C03801D\n\t.L801A9624:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x34420200\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x3C03801D\n\t.L801A9640:\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC6277F4"); /* 0x78 */

__asm__(".globl func_801A9654\nfunc_801A9654:\n\t.word 0x3C02801D\n\t.word 0x3C06801D\n\t.word 0x8C4577F0\n\t.word 0x3C02801D\n\t.word 0x8CC477F4\n\t.word 0x8C4277D8\n\t.word 0x84830002\n\t.word 0x9442004A\n\t.word 0x00A32821\n\t.word 0x00021242\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x00000000\n\t.word 0x84820004\n\t.word 0x0806A5A8\n\t.word 0xA4A20000\n\t.L801A9694:\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0xA0A20000\n\t.L801A96A0:\n\t.word 0x8CC277F4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xACC277F4"); /* 0x60 */

extern s32 D_801D77F4;

void func_801A96B4(void) {
    D_801D77F4 += 4;
}

extern s32 D_801D77F4;

void func_801A96CC(void) {
    D_801D77F4 += 6;
}

__asm__(".globl func_801A96E4\nfunc_801A96E4:\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x30647000\n\t.word 0x00042283\n\t.word 0x00441021\n\t.word 0x84440052\n\t.word 0x3C02801D\n\t.word 0x8C4277F4\n\t.word 0x30638000\n\t.word 0x84420002\n\t.word 0x10600003\n\t.word 0x00000000\n\t.word 0x0806A5CC\n\t.word 0x0044102A\n\t.L801A972C:\n\t.word 0x0082102A\n\t.L801A9730:\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x0806A5DA\n\t.word 0xAC6277F4\n\t.L801A974C:\n\t.word 0x3C02801D\n\t.word 0x8C4377F4\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0xAC4377F4\n\t.L801A9768:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A9770\nfunc_801A9770:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C4277F4\n\t.word 0x8C6377E4\n\t.word 0x84460002\n\t.word 0x94650038\n\t.word 0x00000000\n\t.word 0x00C52023\n\t.word 0x1880000E\n\t.word 0x3C02801D\n\t.word 0x8C4277DC\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.word 0x00051200\n\t.word 0x00621821\n\t.L801A97AC:\n\t.word 0xAC600000\n\t.word 0x2484FFFF\n\t.word 0x1C80FFFD\n\t.word 0x24630100\n\t.word 0x3C02801D\n\t.word 0x8C4277E4\n\t.word 0x00000000\n\t.word 0xA4460038\n\t.L801A97CC:\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC6277F4"); /* 0x74 */

__asm__(".globl func_801A97E4\nfunc_801A97E4:\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021B02\n\t.word 0x24020002\n\t.word 0x10620012\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620016\n\t.word 0x3C03801D\n\t.word 0x0806A629\n\t.word 0x3C04801D\n\t.L801A9828:\n\t.word 0x24020003\n\t.word 0x1462001C\n\t.word 0x3C03801D\n\t.word 0x0C03415B\n\t.word 0x00002021\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806A638\n\t.word 0xAC6277F4\n\t.L801A9854:\n\t.word 0x3C10801D\n\t.word 0x8E0277F4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E3F9\n\t.word 0x00000000\n\t.word 0x0806A623\n\t.word 0x00000000\n\t.L801A9874:\n\t.word 0x3C10801D\n\t.word 0x8E0277F4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E412\n\t.word 0x00000000\n\t.L801A988C:\n\t.word 0x8E0277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806A638\n\t.word 0xAE0277F4\n\t.L801A98A0:\n\t.word 0x3C04801D\n\t.L801A98A4:\n\t.word 0x8C8277F4\n\t.word 0x8C6377DC\n\t.word 0x90420002\n\t.word 0x8C6300C0\n\t.word 0x24420001\n\t.word 0xA062000B\n\t.word 0x8C8277F4\n\t.word 0x00000000\n\t.word 0x90420004\n\t.word 0x00000000\n\t.word 0xA0620009\n\t.word 0x8C8277F4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC8277F4\n\t.L801A98E0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801A98F4\nfunc_801A98F4:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C4277F4\n\t.word 0x8C6377F0\n\t.word 0x8C8477E4\n\t.word 0x84450002\n\t.word 0x3C02801D\n\t.word 0x9063001B\n\t.word 0x8C4277D8\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8C62007C\n\t.word 0x00052827\n\t.word 0x0806A655\n\t.word 0x00451024\n\t.L801A9948:\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0x00451025\n\t.L801A9954:\n\t.word 0xAC62007C\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC6277F4"); /* 0x7C */

void func_801A9970(void) {
}

void func_801A9978(void) {
}

void func_801A9980(void) {
}

__asm__(".globl func_801A9988\nfunc_801A9988:\n\t.word 0x3C0E801D\n\t.word 0x8DCE77D8\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D801D\n\t.word 0x8DAD77F4\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801B\n\t.word 0x246399D0\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x801A99E8\n\t.word 0x801A99F8\n\t.word 0x801A9A0C\n\t.word 0x801A9A28\n\t.word 0x801A9A44\n\t.word 0x801A9A74\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x0806A6A2\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x0806A6A2\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806A6A2\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806A6A2\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L801A9A50:\n\t.word 0x3C04801D\n\t.word 0x8C8477F0\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x0806A6A2\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x0806A694\n\t.word 0x00000000\n\t.L801A9A88:\n\t.word 0x3C01801D\n\t.word 0xAC2D77F4\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801A9A98\nfunc_801A9A98:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C4677F0\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x8C6377F4\n\t.word 0x94C5004A\n\t.word 0x9442004A\n\t.word 0x84640002\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400022\n\t.word 0x3C02801B\n\t.word 0x2442F3EC\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440002A\n\t.word 0x3C03801D\n\t.word 0x0806A6E0\n\t.word 0x3C03801D\n\t.word 0x00A41024\n\t.word 0x1440001E\n\t.word 0x3C03801D\n\t.word 0x0806A6E7\n\t.word 0x3C03801D\n\t.word 0x00A41024\n\t.word 0x14400016\n\t.word 0x3C03801D\n\t.word 0x0806A6D8\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440000C\n\t.word 0x3C03801D\n\t.word 0x0806A6DD\n\t.word 0x00000000\n\t.word 0x00042027\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x00A42824\n\t.word 0x0806A6E6\n\t.word 0xA445004A\n\t.L801A9B54:\n\t.word 0x00A42825\n\t.word 0x0806A6E6\n\t.word 0xA4C5004A\n\t.L801A9B60:\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806A6EA\n\t.word 0x00451021\n\t.L801A9B74:\n\t.word 0x8C6277F4\n\t.word 0x0806A6EA\n\t.word 0x24420006\n\t.L801A9B80:\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x8C6377D8\n\t.word 0x944200C8\n\t.word 0x0806A6EB\n\t.word 0xA462003E\n\t.L801A9B98:\n\t.word 0x3C03801D\n\t.L801A9B9C:\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A9BA8:\n\t.word 0xAC6277F4\n\t.L801A9BAC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

__asm__(".globl func_801A9BB4\nfunc_801A9BB4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0277F4\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E0377F4\n\t.word 0x00000000\n\t.word 0x94630004\n\t.word 0x00000000\n\t.word 0x30653FFF\n\t.word 0x3C03801D\n\t.word 0x8C6377D8\n\t.word 0x9444004A\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400005\n\t.word 0x00A42824\n\t.word 0x14A00006\n\t.word 0x3C03801D\n\t.word 0x0806A70F\n\t.word 0x3C03801D\n\t.L801A9C18:\n\t.word 0x14A00008\n\t.word 0x3C03801D\n\t.word 0x3C03801D\n\t.L801A9C24:\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x8C6377D8\n\t.word 0x944200C8\n\t.word 0x0806A713\n\t.word 0xA462003E\n\t.L801A9C3C:\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC6277F4\n\t.L801A9C4C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

extern s32 D_801D77F4;

void func_801A9C60(void) {
    D_801D77F4 += 4;
}

__asm__(".globl func_801A9C78\nfunc_801A9C78:\n\t.word 0x3C06801D\n\t.word 0x3C02801D\n\t.word 0x8CC477F4\n\t.word 0x8C4577F0\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801D\n\t.word 0x8C4377D8\n\t.word 0x94A200C8\n\t.word 0x0806A731\n\t.word 0xA462003E\n\t.L801A9CC0:\n\t.word 0xACC277F4\n\t.L801A9CC4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801A9CCC\nfunc_801A9CCC:\n\t.word 0x3C06801D\n\t.word 0x3C02801D\n\t.word 0x8CC477F4\n\t.word 0x8C4577F0\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801D\n\t.word 0x8C4377D8\n\t.word 0x94A200C8\n\t.word 0x0806A746\n\t.word 0xA462003E\n\t.L801A9D14:\n\t.word 0xACC277F4\n\t.L801A9D18:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801A9D20\nfunc_801A9D20:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8E2277F4\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x84440004\n\t.word 0x84500002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x00501021\n\t.word 0x8C6477F0\n\t.word 0x8442008C\n\t.word 0x00901821\n\t.word 0x8463008C\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x14600005\n\t.word 0x3C02801D\n\t.word 0x8C4377D8\n\t.word 0x948200C8\n\t.word 0x0806A764\n\t.word 0xA462003E\n\t.L801A9D80:\n\t.word 0x8E2277F4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE2277F4\n\t.L801A9D90:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A9DA8\nfunc_801A9DA8:\n\t.word 0x3C02801D\n\t.word 0x3C06801D\n\t.word 0x8CC477F4\n\t.word 0x8C4277F0\n\t.word 0x84830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x8443008C\n\t.word 0x84820004\n\t.word 0x84850006\n\t.word 0x0062102A\n\t.word 0x14400008\n\t.word 0x00A3102A\n\t.word 0x14400007\n\t.word 0x3C03801D\n\t.word 0x84830008\n\t.word 0x00000000\n\t.word 0x00831021\n\t.word 0x0806A783\n\t.word 0xACC277F4\n\t.L801A9DF8:\n\t.word 0x3C03801D\n\t.L801A9DFC:\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAC6277F4\n\t.L801A9E0C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_801A9E14\nfunc_801A9E14:\n\t.word 0x3C06801D\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x8CC377F4\n\t.word 0x9442004A\n\t.word 0x84650002\n\t.word 0x30428000\n\t.word 0x10400007\n\t.word 0x3C02801D\n\t.word 0x8C4377F0\n\t.word 0x00000000\n\t.word 0x9462004C\n\t.word 0x00052827\n\t.word 0x00451024\n\t.word 0xA462004C\n\t.L801A9E50:\n\t.word 0x3C02801D\n\t.word 0x8C4477F0\n\t.word 0x8CC277F4\n\t.word 0x9483004C\n\t.word 0x24420004\n\t.word 0xACC277F4\n\t.word 0x00651825\n\t.word 0x03E00008\n\t.word 0xA483004C"); /* 0x60 */

void func_801A9E74(void) {
}

extern s32 D_801D77F4;

void func_801A9E7C(void) {
    D_801D77F4 += 2;
}

__asm__(".globl func_801A9E94\nfunc_801A9E94:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0277F4\n\t.word 0x8C8377F0\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8C8277F0\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F534\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E0277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE0277F4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801A9F08\nfunc_801A9F08:\n\t.word 0x27BDFFE8\n\t.word 0x00002021\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x24030005\n\t.word 0xAFBF0010\n\t.word 0x24420050\n\t.L801A9F24:\n\t.word 0xAC440000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x3C03801B\n\t.word 0x90440018\n\t.word 0x2463F534\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC6277F4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_801A9F88\nfunc_801A9F88:\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801B\n\t.word 0x2442F894\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C02801D\n\t.word 0x9070FFF6\n\t.word 0x8C4477D4\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801B\n\t.word 0x2442F8A4\n\t.word 0x0202A821\n\t.word 0x3C02801D\n\t.word 0x8C4677F4\n\t.word 0x3C02801D\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C4277F0\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L801AA064:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AA078:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x0806A82B\n\t.word 0xAC620000\n\t.L801AA0A4:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L801AA0AC:\n\t.word 0x26B50002\n\t.L801AA0B0:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x0806A8D1\n\t.word 0x3C02801D\n\t.L801AA0CC:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x0806A83C\n\t.word 0x02C28007\n\t.L801AA0E4:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L801AA0F0:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AA100:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x0806A848\n\t.word 0xAC700000\n\t.L801AA11C:\n\t.word 0xA4700000\n\t.L801AA120:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x0806A8D0\n\t.word 0x26B50002\n\t.L801AA13C:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L801AA150:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806A866\n\t.word 0xAC820000\n\t.L801AA188:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L801AA198:\n\t.word 0x26B50002\n\t.L801AA19C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x0806A8D1\n\t.word 0x3C02801D\n\t.L801AA1B8:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L801AA1C4:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x0806A885\n\t.word 0xAE420000\n\t.L801AA204:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801AA214:\n\t.word 0x26B50002\n\t.L801AA218:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x0806A8D1\n\t.word 0x3C02801D\n\t.L801AA234:\n\t.word 0x84C40002\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x0806A895\n\t.word 0x02D08007\n\t.L801AA250:\n\t.word 0x02D08004\n\t.L801AA254:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AA264:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x0806A8A7\n\t.word 0xAC620000\n\t.L801AA28C:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L801AA29C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L801AA2B0:\n\t.word 0x0806A8D0\n\t.word 0x26B50002\n\t.L801AA2B8:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L801AA2C0:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L801AA2EC:\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806A8CA\n\t.word 0xAE420000\n\t.L801AA318:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801AA328:\n\t.word 0x26B50004\n\t.L801AA32C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L801AA340:\n\t.word 0x3C02801D\n\t.L801AA344:\n\t.word 0x8C4377D4\n\t.word 0x3C02801D\n\t.word 0xAC5577F4\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F534\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801AA398:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C06AE31\n\t.word 0x00000000\n\t.L801AA3A8:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

__asm__(".globl func_801AA3DC\nfunc_801AA3DC:\n\t.word 0x27BDFFE8\n\t.word 0x3C08801D\n\t.word 0x3C03801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8D0677F0\n\t.word 0x24057654\n\t.word 0xAFBF0014\n\t.word 0x90C2001B\n\t.word 0x8C6377E4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8E0377F4\n\t.word 0x8C420060\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x10850006\n\t.word 0x2447001C\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xACC2005C\n\t.L801AA438:\n\t.word 0x8E0277F4\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x10850007\n\t.word 0x00000000\n\t.word 0x84E20002\n\t.word 0x8D0377F0\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xAC620060\n\t.word 0x8E0277F4\n\t.L801AA468:\n\t.word 0x00000000\n\t.word 0x84440006\n\t.word 0x00000000\n\t.word 0x10850006\n\t.word 0x00000000\n\t.word 0x84E20004\n\t.word 0x8D0377F0\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xAC620064\n\t.L801AA490:\n\t.word 0x8D0377F0\n\t.word 0x24020001\n\t.word 0xA0620018\n\t.word 0x3C02801B\n\t.word 0x8C42F538\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E0277F4\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE0277F4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_801AA4D4\nfunc_801AA4D4:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801D\n\t.word 0x8C4477F0\n\t.word 0x3C03801D\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x8C6377E4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C430060\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x2463000C\n\t.word 0x00021400\n\t.word 0xAC820050\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820054\n\t.word 0x84620004\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x0C068D04\n\t.word 0xAC820058\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC6277F4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_801AA554\nfunc_801AA554:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C4477F0\n\t.word 0x8C6377E4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x24630084\n\t.word 0x000210C0\n\t.word 0x00621821\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x84620004\n\t.word 0x3C03801B\n\t.word 0x00021400\n\t.word 0xAC820064\n\t.word 0x90820018\n\t.word 0x2463F534\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC6277F4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

__asm__(".globl func_801AA5F4\nfunc_801AA5F4:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x24030008\n\t.word 0xAFBF0010\n\t.word 0x24420068\n\t.L801AA60C:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x0C06AE31\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC6277F4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x50 */

__asm__(".globl func_801AA644\nfunc_801AA644:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0277F4\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8E0777F4\n\t.word 0x8C6677F0\n\t.word 0x8C45005C\n\t.word 0x8CC3005C\n\t.word 0x84E40004\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AA690:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AA6A8:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30074\n\t.word 0x8C450060\n\t.word 0x8CC30060\n\t.word 0x00000000\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AA6D4:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AA6EC:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30078\n\t.word 0x8C430064\n\t.word 0x8CC20064\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AA718:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AA730:\n\t.word 0x00002012\n\t.word 0x24E70006\n\t.word 0xAE0777F4\n\t.word 0xACC4007C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801AA754\nfunc_801AA754:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0277F0\n\t.word 0xAFBF0014\n\t.word 0x94440014\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C08801D\n\t.word 0x8D0777F4\n\t.word 0x8E0677F0\n\t.word 0x8C45005C\n\t.word 0x8CC3005C\n\t.word 0x84E40002\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AA7A0:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AA7B8:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30074\n\t.word 0x8C450060\n\t.word 0x8CC30060\n\t.word 0x00000000\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AA7E4:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AA7FC:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30078\n\t.word 0x8C430064\n\t.word 0x8CC20064\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AA828:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AA840:\n\t.word 0x00002012\n\t.word 0x24E70004\n\t.word 0xAD0777F4\n\t.word 0xACC4007C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801AA864\nfunc_801AA864:\n\t.word 0x3C02801D\n\t.word 0x8C4577F0\n\t.word 0x3C03801D\n\t.word 0x90A2001B\n\t.word 0x8C6377E4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440060\n\t.word 0x3C03801D\n\t.word 0x94820000\n\t.word 0x8C6677D8\n\t.word 0x34421000\n\t.word 0xA4820000\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x00021242\n\t.word 0x3043000F\n\t.word 0x10600009\n\t.word 0x24020001\n\t.word 0x14620016\n\t.word 0x3C03801D\n\t.word 0x8CA2008C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x94A20090\n\t.word 0x0806AA43\n\t.word 0xA4820010\n\t.L801AA8D0:\n\t.word 0x8CA20094\n\t.word 0x24A30094\n\t.word 0xAC82001C\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0xA4820024\n\t.L801AA908:\n\t.word 0x3C03801D\n\t.L801AA90C:\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC6277F4"); /* 0xBC */

__asm__(".globl func_801AA920\nfunc_801AA920:\n\t.word 0x3C05801D\n\t.word 0x3C02801D\n\t.word 0x8C4277F4\n\t.word 0x8CA377F0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x24630050\n\t.word 0x00041080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x18800016\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x28820006\n\t.word 0x10400011\n\t.word 0x28820003\n\t.word 0x1440000D\n\t.word 0x3C03801B\n\t.word 0x8CA277F0\n\t.word 0x00000000\n\t.word 0x90420018\n\t.word 0x2463F534\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806AA6B\n\t.word 0x3C03801D\n\t.L801AA9A0:\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.L801AA9A8:\n\t.word 0x3C03801D\n\t.L801AA9AC:\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC6277F4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA8 */

__asm__(".globl func_801AA9C8\nfunc_801AA9C8:\n\t.word 0x3C05801D\n\t.word 0x3C02801D\n\t.word 0x8C4277F4\n\t.word 0x8CA377F0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x24630050\n\t.word 0x00041080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x04810016\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x28820006\n\t.word 0x10400011\n\t.word 0x28820003\n\t.word 0x1440000D\n\t.word 0x3C03801B\n\t.word 0x8CA277F0\n\t.word 0x00000000\n\t.word 0x90420018\n\t.word 0x2463F534\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806AA95\n\t.word 0x3C03801D\n\t.L801AAA48:\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.L801AAA50:\n\t.word 0x3C03801D\n\t.L801AAA54:\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC6277F4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA8 */

__asm__(".globl func_801AAA70\nfunc_801AAA70:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0277F4\n\t.word 0x8C8377F0\n\t.word 0xAFBF0014\n\t.word 0x84420002\n\t.word 0x24630050\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x8C8277F0\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F534\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x8E0277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE0277F4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801AAB04(void) {
}

__asm__(".globl func_801AAB0C\nfunc_801AAB0C:\n\t.word 0x27BDFFE8\n\t.word 0x3C05801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0277F4\n\t.word 0x8CA377F0\n\t.word 0xAFBF0014\n\t.word 0x94440002\n\t.word 0x24020007\n\t.word 0xA0620018\n\t.word 0x8CA277F0\n\t.word 0xA46400B0\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F534\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E0277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE0277F4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801AAB84(void) {
}

void func_801AAB8C(void) {
}

__asm__(".globl func_801AAB94\nfunc_801AAB94:\n\t.word 0x3C02801D\n\t.word 0x8C4377F0\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x84640096\n\t.word 0x3C05801D\n\t.word 0xA0600018\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x84620098\n\t.word 0x00042400\n\t.word 0xAC640060\n\t.word 0x8CA477F4\n\t.word 0x00021400\n\t.word 0x24840002\n\t.word 0xAC620064\n\t.word 0x03E00008\n\t.word 0xACA477F4"); /* 0x48 */

__asm__(".globl func_801AABDC\nfunc_801AABDC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8E2277F4\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E2377F4\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x0C068477\n\t.word 0x00408021\n\t.word 0x3C05801D\n\t.word 0x8CA477F0\n\t.word 0x92030018\n\t.word 0x00000000\n\t.word 0xA0830018\n\t.word 0x8E08005C\n\t.word 0x8C43005C\n\t.word 0x8E060060\n\t.word 0x8E070064\n\t.word 0x8CA577F0\n\t.word 0x00681823\n\t.word 0x000327C2\n\t.word 0x00641821\n\t.word 0x00031843\n\t.word 0x8E2477F4\n\t.word 0x00681821\n\t.word 0xACA3005C\n\t.word 0x8C430060\n\t.word 0x24840006\n\t.word 0x00661823\n\t.word 0xAE2477F4\n\t.word 0x000327C2\n\t.word 0x00641821\n\t.word 0x00031843\n\t.word 0x00661821\n\t.word 0xACA30060\n\t.word 0x8C420064\n\t.word 0x90A80018\n\t.word 0x00471023\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x00471021\n\t.word 0x3C03801B\n\t.word 0x2463F534\n\t.word 0xACA20064\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_801AACD4\nfunc_801AACD4:\n\t.word 0x3C02801D\n\t.word 0x8C4277F4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C6377D8\n\t.word 0x00000000\n\t.word 0x9463004A\n\t.word 0x00000000\n\t.word 0x2464FF9F\n\t.word 0x14800006\n\t.word 0x00401821\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x24650050\n\t.word 0x0806AB4D\n\t.word 0x24430050\n\t.L801AAD24:\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x24650068\n\t.word 0x24430068\n\t.L801AAD34:\n\t.word 0x24070001\n\t.word 0x3C02801D\n\t.word 0x8C4277F4\n\t.word 0x00003021\n\t.word 0x84440002\n\t.L801AAD48:\n\t.word 0x00000000\n\t.word 0x00871024\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.L801AAD64:\n\t.word 0x00073840\n\t.word 0x24630004\n\t.word 0x24C60001\n\t.word 0x28C20006\n\t.word 0x1440FFF4\n\t.word 0x24A50004\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x3C03801B\n\t.word 0x90440018\n\t.word 0x2463F534\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC6277F4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xFC */

__asm__(".globl func_801AADD0\nfunc_801AADD0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0277F4\n\t.word 0xAFBF0014\n\t.word 0x84440004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x2444008C\n\t.word 0x24060001\n\t.word 0x00004021\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x8E0377F4\n\t.word 0x24450050\n\t.word 0x84670002\n\t.L801AAE10:\n\t.word 0x00001821\n\t.L801AAE14:\n\t.word 0x00E61024\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xACA20000\n\t.L801AAE30:\n\t.word 0x00063040\n\t.word 0x24A50004\n\t.word 0x24630001\n\t.word 0x28620003\n\t.word 0x1440FFF4\n\t.word 0x24840002\n\t.word 0x25080001\n\t.word 0x29020002\n\t.word 0x1440FFEF\n\t.word 0x24840002\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x3C03801B\n\t.word 0x90470018\n\t.word 0x2463F534\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC6277F4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

void func_801AAEB4(void) {
}

void func_801AAEBC(void) {
}

__asm__(".globl func_801AAEC4\nfunc_801AAEC4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801D\n\t.word 0xAFB3001C\n\t.word 0x3C13801D\n\t.word 0x8EA277F0\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C02801D\n\t.word 0x8C4377E4\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E6277F4\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C02801D\n\t.word 0x8E6277F4\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C14801D\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801AAF84:\n\t.word 0x00033C03\n\t.word 0x8E8277D4\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA377F0\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L801AAFCC:\n\t.word 0x8E8377D4\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA477F0\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E6277F4\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE6277F4\n\t.word 0x00071400\n\t.word 0x0806AC11\n\t.word 0xAC820060\n\t.L801AB004:\n\t.word 0x8C4377D4\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA477F0\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E6277F4\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE6277F4\n\t.word 0xAC830064\n\t.L801AB044:\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F534\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801AB098\nfunc_801AB098:\n\t.word 0x3C03801D\n\t.word 0x3C04801D\n\t.word 0x8C8277E4\n\t.word 0x8C6377F4\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L801AB0E8:\n\t.word 0x8E8377E4\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C06887E\n\t.word 0x24E70040\n\t.word 0x3C02801D\n\t.word 0x8C4477D4\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E8277E4\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L801AB150:\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C02801D\n\t.word 0x8C4277E4\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB190:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB1A8:\n\t.word 0x00008812\n\t.word 0x3C02801D\n\t.word 0x8C4377F0\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L801AB1C0:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB1D8:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB1F0:\n\t.word 0x00009812\n\t.word 0x3C02801D\n\t.word 0x8C4377F0\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L801AB208:\n\t.word 0x10400011\n\t.word 0x3C02801D\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB220:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB238:\n\t.word 0x00009012\n\t.word 0x3C02801D\n\t.word 0x8C4377F0\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C02801D\n\t.L801AB250:\n\t.word 0x8C4277F0\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F534\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6277F4\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

__asm__(".globl func_801AB2B4\nfunc_801AB2B4:\n\t.word 0x3C06801D\n\t.word 0x8CC277F4\n\t.word 0x3C05801D\n\t.word 0x94420002\n\t.word 0x8CA477F0\n\t.word 0x00021400\n\t.word 0x00021E03\n\t.word 0x000213C2\n\t.word 0x3042001E\n\t.word 0x24420004\n\t.word 0xA0830018\n\t.word 0x8CC477F4\n\t.word 0x8CA577F0\n\t.word 0x24830004\n\t.word 0x00822021\n\t.word 0xACA300A0\n\t.word 0x03E00008\n\t.word 0xACC477F4"); /* 0x48 */

__asm__(".globl func_801AB2FC\nfunc_801AB2FC:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801D\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x3C03801D\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C6377E4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C8377D8\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801D\n\t.word 0x8C4277D4\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L801AB38C:\n\t.word 0x10400003\n\t.word 0x3C02801D\n\t.word 0x00809021\n\t.L801AB398:\n\t.word 0x3C02801D\n\t.L801AB39C:\n\t.word 0x8C4277F4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L801AB3C8:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L801AB3D8:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F534\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6277F4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

__asm__(".globl func_801AB44C\nfunc_801AB44C:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C4277F4\n\t.word 0x8C6377D8\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x84440002\n\t.word 0x8471004A\n\t.word 0x0C068477\n\t.word 0x00008021\n\t.word 0x2453008C\n\t.word 0x3C02801B\n\t.word 0x2455F8BC\n\t.word 0x3C02801D\n\t.word 0x3C03801B\n\t.word 0x8C4277F0\n\t.word 0x2474F8B4\n\t.word 0x24520050\n\t.L801AB4AC:\n\t.word 0x32228000\n\t.word 0x1040000F\n\t.word 0x02151021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x02631021\n\t.word 0x84440000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x02141821\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0x02432021\n\t.word 0x8C830000\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAC830000\n\t.L801AB4F0:\n\t.word 0x26100001\n\t.word 0x2A020006\n\t.word 0x1440FFEC\n\t.word 0x00118840\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F534\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6277F4\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x124 */

__asm__(".globl func_801AB570\nfunc_801AB570:\n\t.word 0x27BDFFD8\n\t.word 0x24041000\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C06859D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0377F4\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x0C06859D\n\t.word 0x00409021\n\t.word 0x8E0377F4\n\t.word 0x00000000\n\t.word 0x84630002\n\t.word 0x02402021\n\t.word 0x0C00FB8D\n\t.word 0x00439821\n\t.word 0x00530018\n\t.word 0x3C11801D\n\t.word 0x8E2577F0\n\t.word 0x8E0477F4\n\t.word 0x8CA20064\n\t.word 0x00003012\n\t.word 0x00061900\n\t.word 0x00431021\n\t.word 0xACA20064\n\t.word 0x84840008\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x8E0377F4\n\t.word 0x00000000\n\t.word 0x84630006\n\t.word 0x02402021\n\t.word 0x0C00FB59\n\t.word 0x00439821\n\t.word 0x00530018\n\t.word 0x8E0277F4\n\t.word 0x8E2477F0\n\t.word 0x2442000A\n\t.word 0xAE0277F4\n\t.word 0x8C82005C\n\t.word 0x00003012\n\t.word 0x00061900\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE0 */

__asm__(".globl func_801AB650\nfunc_801AB650:\n\t.word 0x3C02801D\n\t.word 0x00002821\n\t.word 0x8C4277F0\n\t.word 0x3C04801D\n\t.word 0x24490050\n\t.word 0x24480068\n\t.word 0x3C02801D\n\t.word 0x8C4377F4\n\t.word 0x8C8277D8\n\t.word 0x84670002\n\t.word 0x9442004A\n\t.word 0x84660004\n\t.word 0x00022400\n\t.L801AB684:\n\t.word 0x04810015\n\t.word 0x01251021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00021200\n\t.word 0x00005012\n\t.word 0x01421023\n\t.word 0x00021200\n\t.word 0x0046001A\n\t.word 0x14C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB6B8:\n\t.word 0x2401FFFF\n\t.word 0x14C10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB6D0:\n\t.word 0x00001012\n\t.word 0x01051821\n\t.word 0xAC620000\n\t.L801AB6DC:\n\t.word 0x24A50004\n\t.word 0x28A20018\n\t.word 0x1440FFE7\n\t.word 0x00042040\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC6277F4"); /* 0xB4 */

void func_801AB704(void) {
}

__asm__(".globl func_801AB70C\nfunc_801AB70C:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801D\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8C4277D8\n\t.word 0x8E2377F4\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x0806ADDF\n\t.word 0xAE2277F4\n\t.L801AB760:\n\t.word 0x84640004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E2377F4\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE2377F4\n\t.L801AB77C:\n\t.word 0x00004021\n\t.word 0x3C02801D\n\t.word 0x3C0A801D\n\t.word 0x8C4377F0\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L801AB7A0:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D4377F4\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB7EC:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB804:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD4377F4\n\t.word 0x0806AE1E\n\t.word 0x000421C3\n\t.L801AB818:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB854:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB86C:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L801AB878:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L801AB880:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C06AE31\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801AB8C4\nfunc_801AB8C4:\n\t.word 0x3C02801D\n\t.word 0x8C4577F0\n\t.word 0x00000000\n\t.word 0x84A20080\n\t.word 0x84A30082\n\t.word 0x00000000\n\t.word 0x10600002\n\t.word 0x0002202B\n\t.word 0x34840001\n\t.L801AB8E8:\n\t.word 0x84A20084\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840001\n\t.L801AB8FC:\n\t.word 0x84A20086\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801AB910:\n\t.word 0x84A20088\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801AB924:\n\t.word 0x84A2008A\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801AB938:\n\t.word 0x03E00008\n\t.word 0xA0A4001A"); /* 0x7C */

__asm__(".globl func_801AB940\nfunc_801AB940:\n\t.word 0x3C02801D\n\t.word 0x8C4277F4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84460002\n\t.word 0x00000000\n\t.word 0x14C0000F\n\t.word 0x3C02801D\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x24060001\n\t.word 0x24430004\n\t.L801AB970:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x3C02801D\n\t.word 0x24C60001\n\t.word 0x28C20004\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x0806AE73\n\t.word 0x3C03801D\n\t.L801AB998:\n\t.word 0x3C05801D\n\t.word 0x3C04801D\n\t.word 0x8C4277F4\n\t.word 0x8CA577F0\n\t.word 0x84430004\n\t.word 0x8C8477D4\n\t.word 0x00621821\n\t.word 0x00061080\n\t.word 0x00451021\n\t.word 0xAC430000\n\t.word 0x0C06AF9B\n\t.word 0xAC8600F0\n\t.word 0x3C03801D\n\t.L801AB9CC:\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC6277F4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA8 */

__asm__(".globl func_801AB9E8\nfunc_801AB9E8:\n\t.word 0x3C02801D\n\t.word 0x8C4277F4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84460002\n\t.word 0x00000000\n\t.word 0x14C0000F\n\t.word 0x3C02801D\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x24060001\n\t.word 0x24430004\n\t.L801ABA18:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x3C02801D\n\t.word 0x24C60001\n\t.word 0x28C20004\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x0806AEA0\n\t.word 0x3C03801D\n\t.L801ABA40:\n\t.word 0x3C047FFF\n\t.word 0x3484FFFF\n\t.word 0x8C4277F4\n\t.word 0x3C05801D\n\t.word 0x84430004\n\t.word 0x8CA577F0\n\t.word 0x00621821\n\t.word 0x00641824\n\t.word 0x00061080\n\t.word 0x3C04801D\n\t.word 0x8C8477D4\n\t.word 0x00451021\n\t.word 0xAC430000\n\t.word 0x0C06AF9B\n\t.word 0xAC8600F0\n\t.word 0x3C03801D\n\t.L801ABA80:\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC6277F4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xB4 */

__asm__(".globl func_801ABA9C\nfunc_801ABA9C:\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022382\n\t.word 0x14800006\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x0806AEB8\n\t.word 0xAC400004\n\t.L801ABAD0:\n\t.word 0x8C4377F0\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0xAC400000\n\t.L801ABAE0:\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC6277F4"); /* 0x5C */

__asm__(".globl func_801ABAF8\nfunc_801ABAF8:\n\t.word 0x3C04801D\n\t.word 0x3C03801D\n\t.word 0x8C8277F4\n\t.word 0x8C6377F0\n\t.word 0x84450002\n\t.word 0x24420002\n\t.word 0xAC8277F4\n\t.word 0x03E00008\n\t.word 0xA4650012"); /* 0x24 */

__asm__(".globl func_801ABB1C\nfunc_801ABB1C:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801D\n\t.word 0x8C4277E4\n\t.word 0x3C03801D\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x24637800\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C02801D\n\t.word 0x00002821\n\t.L801ABB5C:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C02801D\n\t.word 0x0806AED7\n\t.word 0x24A50001\n\t.L801ABB78:\n\t.word 0x8C4277DC\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L801ABB84:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x0806AEE1\n\t.word 0x24E70001\n\t.L801ABBA4:\n\t.word 0xA0470000\n\t.word 0x3C02801D\n\t.word 0x8C4377F4\n\t.word 0x3C02801D\n\t.word 0x84660002\n\t.word 0x8C4477E4\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C0683ED\n\t.word 0x00E02021\n\t.word 0x3C04801D\n\t.word 0x8C8377F0\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C8377F0\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C8277F0\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L801ABC68:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C10801D\n\t.word 0x8E0577F0\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C02801D\n\t.word 0x94A30014\n\t.word 0x8C4477E4\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE1277F0\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801B\n\t.word 0x92460018\n\t.word 0x2463F534\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0xAE1177F0\n\t.word 0x3C02801D\n\t.L801ABCF4:\n\t.word 0x3C04801D\n\t.word 0x8C4377D4\n\t.word 0x8C8277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC8277F4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_801ABD2C(void) {
    extern u8 * D_801D77D4;
    extern s32 D_801D77F4;
    extern void func_801ABB1C(void);
    u8 *dst;
    u16 v;

    func_801ABB1C();
    dst = *(u8 **)((u8 *)D_801D77D4 + 0xFC);
    v = *(u16 *)D_801D77F4;
    D_801D77F4 += 2;
    *(u16 *)(dst + 0x12) = v;
}

__asm__(".globl func_801ABD6C\nfunc_801ABD6C:\n\t.word 0x3C03801D\n\t.word 0x8C6277E4\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80500041\n\t.word 0x00000000\n\t.word 0x1A000012\n\t.word 0x00008821\n\t.word 0x3C14801D\n\t.word 0x00609821\n\t.word 0x3C12801D\n\t.L801ABDAC:\n\t.word 0x0C06AEC7\n\t.word 0x2610FFFF\n\t.word 0x8E6277E4\n\t.word 0x8E8377D4\n\t.word 0x00511021\n\t.word 0x8C6300FC\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8E4277F4\n\t.word 0x26310001\n\t.word 0x2442FFFC\n\t.word 0x1E00FFF3\n\t.word 0xAE4277F4\n\t.L801ABDE4:\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6277F4\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB0 */

__asm__(".globl func_801ABE1C\nfunc_801ABE1C:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C06AEC7\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C4277D4\n\t.word 0x00000000\n\t.word 0x8C4300FC\n\t.word 0x00000000\n\t.word 0x2464FF00\n\t.word 0x94820012\n\t.word 0x00000000\n\t.word 0xA4620014\n\t.word 0x94820014\n\t.word 0x8FBF0010\n\t.word 0xA4620016\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x48 */

void func_801ABE64(void) {
}

extern u8 *D_801D77D4;
extern u8 *D_801D77F0;
void func_801ABE6C(void) {
    u32 n = *(u32 *)(D_801D77D4 + 0xF0);
    u8 *p = D_801D77F0;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

__asm__(".globl func_801ABE98\nfunc_801ABE98:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0277F4\n\t.word 0x8C8377F0\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8E0277F4\n\t.word 0x8C8477F0\n\t.word 0x94420004\n\t.word 0x3C03801B\n\t.word 0xA48200B0\n\t.word 0x90820018\n\t.word 0x2463F534\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E0277F4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE0277F4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_801ABF18\nfunc_801ABF18:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801D\n\t.word 0x8E6277F4\n\t.word 0xAFB20018\n\t.word 0x3C12801D\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84500002\n\t.word 0x8E4277F0\n\t.word 0x00000000\n\t.word 0xA0500018\n\t.word 0x8E6277F4\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x8E4277F0\n\t.word 0x0C068477\n\t.word 0xA44400B0\n\t.word 0x00408821\n\t.word 0x24020003\n\t.word 0x16020016\n\t.word 0x00000000\n\t.word 0x86240094\n\t.word 0x8E4277F0\n\t.word 0x86250098\n\t.word 0x84460094\n\t.word 0x84470098\n\t.word 0x0C068865\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8E4477F0\n\t.word 0x8C6377D4\n\t.word 0x00021400\n\t.word 0xAC820064\n\t.word 0x8C6200FC\n\t.word 0x84830096\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x00101400\n\t.word 0xAC820060\n\t.L801ABFC8:\n\t.word 0x8E4277F0\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F534\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E6277F4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE6277F4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x108 */

void func_801AC020(void) {
}

__asm__(".globl func_801AC028\nfunc_801AC028:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0277F4\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C0685EE\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C4377F0\n\t.word 0x24020001\n\t.word 0xA062001E\n\t.word 0x8E0277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE0277F4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

extern u8 *D_801D77F0;
extern void func_801AC028(void);
void func_801AC07C(void) {
    func_801AC028();
    D_801D77F0[0x1C] = 0x16;
}

__asm__(".globl func_801AC0A8\nfunc_801AC0A8:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C06B00A\n\t.word 0x00000000\n\t.word 0x3C05801D\n\t.word 0x24020002\n\t.word 0x8CA377F0\n\t.word 0x3C04801D\n\t.word 0xA062001E\n\t.word 0x8C8277F4\n\t.word 0x8CA577F0\n\t.word 0x84430000\n\t.word 0x24420002\n\t.word 0xAC8277F4\n\t.word 0x8FBF0010\n\t.word 0xACA300B8\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x48 */

extern u8 * D_801D77D8;
extern u8 * D_801D77F0;
void func_801AC0F0(void) {
    func_801AC028();
    *(u8 *)(D_801D77F0 + 0x1E) = *(u16 *)(D_801D77D8 + 0x4A) >> 12;
}

extern u8 *D_801D77F0;
extern void func_801AC028(void);
void func_801AC128(void) {
    func_801AC028();
    D_801D77F0[0x1E] = 0x9;
}

extern u8 *D_801D77F0;
extern void func_801AC028(void);
void func_801AC154(void) {
    func_801AC028();
    D_801D77F0[0x1C] = 0x5;
}

extern u8 *D_801D77F0;
extern void func_801AC028(void);
void func_801AC180(void) {
    func_801AC028();
    D_801D77F0[0x1C] = 0x6;
}

void func_801AC1AC(void) {
    register u16 v0 asm("v0");
    register u8 v1 asm("v1");
    register u8 *a0 asm("a0");
    v0 = *(u16 *)(D_801D77D8 + 0x4A);
    a0 = D_801D77F0;
    v1 = *(u8 *)(a0 + 0xDE);
    v1 &= ~(v0 >> 9);
    *(u8 *)(a0 + 0xDE) = v1;
    D_801D77F4 += 2;
}

__asm__(".globl func_801AC1EC\nfunc_801AC1EC:\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022242\n\t.word 0x30820003\n\t.word 0x10400004\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x0806B08D\n\t.word 0xA04400DE\n\t.L801AC21C:\n\t.word 0x8C4377F0\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x00441025\n\t.word 0xA06200DE\n\t.L801AC234:\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC6277F4"); /* 0x60 */

__asm__(".globl func_801AC24C\nfunc_801AC24C:\n\t.word 0x3C02801D\n\t.word 0x3C06801D\n\t.word 0x3C05801D\n\t.word 0x8C4277D8\n\t.word 0x8CC477F0\n\t.word 0x9442004A\n\t.word 0x908300DE\n\t.word 0x00021242\n\t.word 0x00621825\n\t.word 0xA08300DE\n\t.word 0x8CA277F4\n\t.word 0x8CC477F0\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xA48300C0\n\t.word 0x03E00008\n\t.word 0xACA277F4"); /* 0x44 */

__asm__(".globl func_801AC290\nfunc_801AC290:\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C4577F0\n\t.word 0x8C8277F4\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC8277F4\n\t.word 0x34638000\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

__asm__(".globl func_801AC2B8\nfunc_801AC2B8:\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C4577F0\n\t.word 0x8C8277F4\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC8277F4\n\t.word 0x30637FFF\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

extern u8 *D_801D77D8;
extern s32 D_801D77F4;
extern void func_801A10EC(u8);
void func_801AC2E0(void) {
    func_801A10EC(D_801D77D8[0x42]);
    D_801D77F4 += 0x2;
}


extern u8 *D_801D77D8;
extern s32 D_801D77F4;
extern void func_801A10EC(u8);
void func_801AC31C(void) {
    func_801A10EC(D_801D77D8[0x42]);
    D_801D77F4 += 0x2;
}


void func_801AC358(void) {
    extern u8 * D_801D77D8;
    extern s32 D_801D77F4;
    extern void func_801A114C(s32);

    func_801A114C(D_801D77D8[0x42]);
    D_801D77F4 += 2;
}

__asm__(".globl func_801AC394\nfunc_801AC394:\n\t.word 0x3C03801D\n\t.word 0x3C04801D\n\t.word 0x8C8277F4\n\t.word 0x8C6577F0\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC8277F4\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x24 */

void func_801AC3B8(void) {
}

void func_801AC3C0(void) {
}

void func_801AC3C8(void) {
}

__asm__(".globl func_801AC3D0\nfunc_801AC3D0:\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C4277F0\n\t.word 0x8C8477E4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9043001B\n\t.word 0x3C02801D\n\t.word 0x8C4577D8\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x94A2004A\n\t.word 0x8C640060\n\t.word 0x30428000\n\t.word 0x1440000D\n\t.word 0x3C10801D\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x34420020\n\t.word 0xA4820000\n\t.word 0x8E0277DC\n\t.word 0x8CA5004C\n\t.word 0x8C47007C\n\t.word 0x0C02F018\n\t.word 0x24060004\n\t.word 0x8E0377DC\n\t.word 0x0806B115\n\t.word 0xAC62007C\n\t.L801AC444:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x3042FFDF\n\t.word 0xA4820000\n\t.L801AC454:\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC6277F4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801AC47C\nfunc_801AC47C:\n\t.word 0x3C02801D\n\t.word 0x8C4277F4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84650094\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B131\n\t.word 0x240500FF\n\t.L801AC4B8:\n\t.word 0x04A10002\n\t.word 0x00000000\n\t.word 0x00002821\n\t.L801AC4C4:\n\t.word 0x84640096\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B13B\n\t.word 0x240400FF\n\t.L801AC4E0:\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801AC4EC:\n\t.word 0x84630098\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B145\n\t.word 0x240300FF\n\t.L801AC508:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801AC514:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801D\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x8C8477F0\n\t.word 0x24420004\n\t.word 0xAC6277F4\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xE0 */

__asm__(".globl func_801AC55C\nfunc_801AC55C:\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400009\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x24420004\n\t.word 0xAC6277F4\n\t.word 0x00062200\n\t.word 0x0806B170\n\t.word 0x00062C00\n\t.L801AC59C:\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x84440004\n\t.word 0x84450006\n\t.word 0x24420008\n\t.word 0xAC6277F4\n\t.word 0x00042200\n\t.word 0x00052C00\n\t.L801AC5C0:\n\t.word 0x00C41825\n\t.word 0x3C02801D\n\t.word 0x8C4477F0\n\t.word 0x00653025\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00622824\n\t.word 0x00C51025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0x8C */

__asm__(".globl func_801AC5E8\nfunc_801AC5E8:\n\t.word 0x3C02801D\n\t.word 0x8C4277F4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x84A6008C\n\t.word 0x84A20094\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x246300FF\n\t.L801AC628:\n\t.word 0x84A20096\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00033A03\n\t.word 0x248400FF\n\t.L801AC644:\n\t.word 0x84A20098\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00042203\n\t.word 0x244200FF\n\t.L801AC660:\n\t.word 0x00021A03\n\t.word 0x28E20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B1A1\n\t.word 0x240700FF\n\t.L801AC678:\n\t.word 0x04E10003\n\t.word 0x28820100\n\t.word 0x00003821\n\t.L801AC684:\n\t.word 0x28820100\n\t.L801AC688:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B1A9\n\t.word 0x240400FF\n\t.L801AC698:\n\t.word 0x04810003\n\t.word 0x28620100\n\t.word 0x00002021\n\t.L801AC6A4:\n\t.word 0x28620100\n\t.L801AC6A8:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B1B1\n\t.word 0x240300FF\n\t.L801AC6B8:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801AC6C4:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00E41025\n\t.word 0x00433825\n\t.word 0x3C04801D\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x8C8477F0\n\t.word 0x24420004\n\t.word 0xAC6277F4\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00E31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x124 */

__asm__(".globl func_801AC70C\nfunc_801AC70C:\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x00000000\n\t.word 0x8445008C\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B1D0\n\t.word 0x240500FF\n\t.L801AC734:\n\t.word 0x04A10003\n\t.word 0x3C02801D\n\t.word 0x00002821\n\t.L801AC740:\n\t.word 0x3C02801D\n\t.L801AC744:\n\t.word 0x8C4277F0\n\t.word 0x00000000\n\t.word 0x8444008E\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B1DD\n\t.word 0x240400FF\n\t.L801AC768:\n\t.word 0x04810003\n\t.word 0x3C02801D\n\t.word 0x00002021\n\t.L801AC774:\n\t.word 0x3C02801D\n\t.L801AC778:\n\t.word 0x8C4277F0\n\t.word 0x00000000\n\t.word 0x84430090\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B1EA\n\t.word 0x240300FF\n\t.L801AC79C:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801AC7A8:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801D\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x8C8477F0\n\t.word 0x24420002\n\t.word 0xAC6277F4\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0xDC */

__asm__(".globl func_801AC7E8\nfunc_801AC7E8:\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x28A20004\n\t.word 0x1040000D\n\t.word 0x3C02801D\n\t.word 0x8C4477F0\n\t.word 0x00000000\n\t.word 0x94820092\n\t.word 0x00052940\n\t.word 0x3042019F\n\t.word 0x00A22825\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0xA4850092\n\t.word 0x00431025\n\t.word 0x0806B219\n\t.word 0xAC8200CC\n\t.L801AC83C:\n\t.word 0x3C04FDFF\n\t.word 0x8C4377F0\n\t.word 0x3484FFFF\n\t.word 0x84650092\n\t.word 0x8C6200CC\n\t.word 0x30A5FF9F\n\t.word 0x34A50020\n\t.word 0x00441024\n\t.word 0xAC6200CC\n\t.word 0xA4650092\n\t.L801AC864:\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC6277F4"); /* 0x94 */

__asm__(".globl func_801AC87C\nfunc_801AC87C:\n\t.word 0x3C04801D\n\t.word 0x8C8277F4\n\t.word 0x00000000\n\t.word 0x84430002\n\t.word 0x24420004\n\t.word 0xAC8277F4\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C4277E4\n\t.word 0x306501F0\n\t.word 0x3063000F\n\t.word 0x9442001C\n\t.word 0x00052880\n\t.word 0x00431021\n\t.word 0x8C8377F0\n\t.word 0x00451021\n\t.word 0x03E00008\n\t.word 0xA462009A"); /* 0x48 */

__asm__(".globl func_801AC8C4\nfunc_801AC8C4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8E2277F4\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C0686AA\n\t.word 0x00108400\n\t.word 0x3C03801D\n\t.word 0x3C02801E\n\t.word 0x24428740\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C6577D4\n\t.word 0x8E2677F4\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C03801D\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C6377D8\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C02801D\n\t.word 0x0806B27B\n\t.word 0x3C03801D\n\t.L801AC974:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E2277F4\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806B289\n\t.word 0xAE2277F4\n\t.L801AC9B4:\n\t.word 0x3C02801D\n\t.word 0x84C30006\n\t.word 0x8C4277F0\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E2277F4\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806B289\n\t.word 0xAE2277F4\n\t.L801AC9EC:\n\t.word 0x8C4477D4\n\t.word 0x8C6377F0\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC6277F4\n\t.L801ACA24:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_801ACA3C(void) {
}

void func_801ACA44(void) {
}

__asm__(".globl func_801ACA4C\nfunc_801ACA4C:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x3C03800E\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x8C683D10\n\t.word 0x00021242\n\t.word 0x10400004\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x0806B2A4\n\t.word 0x2447008C\n\t.L801ACA84:\n\t.word 0x8C4277F0\n\t.word 0x00000000\n\t.word 0x24470094\n\t.L801ACA90:\n\t.word 0x310600FF\n\t.word 0x24C3FF80\n\t.word 0x3102FF00\n\t.word 0x00023203\n\t.word 0x3C10801D\n\t.word 0x24C5FF80\n\t.word 0x84E20000\n\t.word 0x8E0477D4\n\t.word 0x00431021\n\t.word 0x00081C02\n\t.word 0xAC8200F0\n\t.word 0x84E20002\n\t.word 0x306600FF\n\t.word 0x00451021\n\t.word 0xAC8200F4\n\t.word 0x84E20004\n\t.word 0x24C3FF80\n\t.word 0x00431021\n\t.word 0x0C068831\n\t.word 0xAC8200F8\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x3C03801D\n\t.word 0x9042001B\n\t.word 0x8C6377E4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8E0377D4\n\t.word 0x8C440060\n\t.word 0x8C6200FC\n\t.word 0x3C03801D\n\t.word 0xAC820028\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC6277F4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE8 */

__asm__(".globl func_801ACB34\nfunc_801ACB34:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0377F0\n\t.word 0x8E2477D4\n\t.word 0xAFBF0018\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAC8200F0\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAC8200F4\n\t.word 0x84620098\n\t.word 0x0C068831\n\t.word 0xAC8200F8\n\t.word 0x8E0277F0\n\t.word 0x8E2377D4\n\t.word 0x8442008C\n\t.word 0x8C6500FC\n\t.word 0x00022100\n\t.word 0x04810003\n\t.word 0x00000000\n\t.word 0x0806B2EB\n\t.word 0x00002021\n\t.L801ACB9C:\n\t.word 0x28821001\n\t.word 0x14400003\n\t.word 0x24030004\n\t.word 0x24041000\n\t.L801ACBAC:\n\t.word 0x24030004\n\t.L801ACBB0:\n\t.word 0x3C02800F\n\t.word 0x2442F738\n\t.word 0x24420028\n\t.L801ACBBC:\n\t.word 0xA444FFDA\n\t.word 0xAC450000\n\t.word 0x2463FFFF\n\t.word 0x1C60FFFC\n\t.word 0x2442002C\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC6277F4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC8 */

__asm__(".globl func_801ACBFC\nfunc_801ACBFC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0577F4\n\t.word 0x3C03801D\n\t.word 0xAFBF0014\n\t.word 0x84A20002\n\t.word 0x8C6477F0\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200B8\n\t.word 0x84A20004\n\t.word 0x3C03801E\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200BC\n\t.word 0x84A20006\n\t.word 0x24668740\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200C0\n\t.word 0x84A20008\n\t.word 0x00000000\n\t.word 0xAC8200C4\n\t.word 0x0C068462\n\t.word 0x2404001D\n\t.word 0x8E0277F4\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAE0277F4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_801ACC88(void) {
}

__asm__(".globl func_801ACC90\nfunc_801ACC90:\n\t.word 0x3C02801D\n\t.word 0x3C03801E\n\t.word 0x24648740\n\t.word 0x8C4277F4\n\t.word 0x00003821\n\t.word 0x84430002\n\t.word 0x84420004\n\t.word 0x00031A40\n\t.word 0x00A32821\n\t.word 0x00021240\n\t.word 0x00C23021\n\t.word 0x00642021\n\t.L801ACCC0:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xAC820000\n\t.word 0xACA20000\n\t.word 0x24A50004\n\t.word 0x28E20080\n\t.word 0x1440FFF8\n\t.word 0x24840004\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC6277F4"); /* 0x6C */

__asm__(".globl func_801ACCFC\nfunc_801ACCFC:\n\t.word 0x3C02801E\n\t.word 0x904286BC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x8E0377F4\n\t.word 0x8C4277DC\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E0277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806B38D\n\t.word 0xAE0277F4\n\t.L801ACD6C:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C02801D\n\t.word 0x8E0577F4\n\t.word 0x8C4277DC\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C03801D\n\t.word 0x24637270\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E0277F4\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806B38D\n\t.word 0xAE0277F4\n\t.L801ACDD0:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x8C4277DC\n\t.word 0x8E0477F4\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E0277F4\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806B38D\n\t.word 0xAE0277F4\n\t.L801ACE08:\n\t.word 0x0C06B40A\n\t.word 0x00000000\n\t.word 0x0806B38D\n\t.word 0x00000000\n\t.L801ACE18:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x8C6377D8\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801ACE34:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_801AD0B4();                                  /* extern */

void func_801ACE48(void) {
    func_801AD0B4();
}

__asm__(".globl func_801ACE68\nfunc_801ACE68:\n\t.word 0x3C02801E\n\t.word 0x904286BC\n\t.word 0x27BDFFE8\n\t.word 0x1440000D\n\t.word 0xAFBF0010\n\t.word 0x0C06B40A\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C03801D\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C06B42D\n\t.word 0xAC6277F4\n\t.word 0x10400008\n\t.word 0x00000000\n\t.L801ACEAC:\n\t.word 0x3C03801D\n\t.L801ACEB0:\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x8C6377D8\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801ACEC8:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern s32 D_801D77F4;

void func_801ACED8(void) {
    D_801D77F4 += 8;
}

extern s32 D_801D77F4;

void func_801ACEF0(void) {
    D_801D77F4 += 6;
}

extern s32 D_801D77F4;

void func_801ACF08(void) {
    D_801D77F4 += 0xA;
}

void func_801ACF20(void) {
}

__asm__(".globl func_801ACF28\nfunc_801ACF28:\n\t.word 0x3C02801D\n\t.word 0x8C4277F4\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84510002\n\t.word 0x2402FFFF\n\t.word 0x12220011\n\t.word 0x3C02801D\n\t.word 0x0C0686C5\n\t.word 0x02202021\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x8C4377D4\n\t.word 0x8E0577F0\n\t.word 0x946200FC\n\t.word 0x00000000\n\t.word 0xA4A20092\n\t.word 0x946200F8\n\t.word 0x02202021\n\t.word 0x0C0686E3\n\t.word 0xA4A2009E\n\t.word 0x8E0377F0\n\t.word 0x0806B3E9\n\t.word 0xA462009A\n\t.L801ACF90:\n\t.word 0x8C4277F0\n\t.word 0x00000000\n\t.word 0xA4400092\n\t.word 0xA440009A\n\t.word 0xA440009E\n\t.L801ACFA4:\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6277F4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

void func_801ACFD0(void) {
    extern u8 *D_801D77F0;
    extern s32 D_801D77F4;
    u16 temp_v1;
    (*(u16 *)((u8 *)((u8 *)D_801D77F0) + 0x92)) = (u16) (*(u16 *)((u8 *)((u8 *)D_801D77F4) + 0x2));
    temp_v1 = (*(u16 *)((u8 *)((u8 *)D_801D77F4) + 0x4));
    D_801D77F4 += 6;
    (*(u16 *)((u8 *)((u8 *)D_801D77F0) + 0x9A)) = temp_v1;
}

void func_801AD000(void) {
}

void func_801AD008(void) {
}

void func_801AD010(void) {
}

void func_801AD018(void) {
}

void func_801AD020(void) {
}

__asm__(".globl func_801AD028\nfunc_801AD028:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0277F4\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068679\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C4277D4\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C06863C\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800006\n\t.word 0x3C03801D\n\t.word 0x8E0277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806B427\n\t.word 0xAE0277F4\n\t.L801AD084:\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x8C6377D8\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AD09C:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801AD0B4\nfunc_801AD0B4:\n\t.word 0x3C02801E\n\t.word 0x904286BC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400016\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0277F4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C0686AA\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C4277D4\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C06863C\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800007\n\t.word 0x3C03801D\n\t.word 0x8E0277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806B44F\n\t.word 0xAE0277F4\n\t.L801AD120:\n\t.word 0x3C03801D\n\t.L801AD124:\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x8C6377D8\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AD13C:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801AD154\nfunc_801AD154:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801D\n\t.word 0x8C4477F0\n\t.word 0x02002821\n\t.word 0x0C0103F9\n\t.word 0x24840094\n\t.word 0x3C02801D\n\t.word 0x24437994\n\t.word 0x8C427994\n\t.word 0x2464FFEC\n\t.word 0xAE020014\n\t.word 0x8C620004\n\t.word 0x26060014\n\t.word 0xACC20004\n\t.word 0x8C620008\n\t.word 0x02002821\n\t.word 0x0C0100DD\n\t.word 0xACC20008\n\t.word 0x3C03801D\n\t.word 0xA6000048\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6277F4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_801AD1D8\nfunc_801AD1D8:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x3C12801D\n\t.word 0x26517980\n\t.word 0x02202021\n\t.word 0x0C0101A9\n\t.word 0x00408021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x3C02801D\n\t.word 0x8C4477F0\n\t.word 0x3C02801D\n\t.word 0x26050014\n\t.word 0x8C4677D4\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x8E427980\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8E22000C\n\t.word 0x00000000\n\t.word 0xAE02000C\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0xAE020010\n\t.word 0x3C02801D\n\t.word 0x8C4277DC\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x3C03801D\n\t.word 0xA6020012\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6277F4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_801AD2AC\nfunc_801AD2AC:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x3C03801D\n\t.word 0x3C11801D\n\t.word 0x00408021\n\t.word 0x8C6377D8\n\t.word 0x8E2477F0\n\t.word 0x9465004A\n\t.word 0x2484008C\n\t.word 0x0C068510\n\t.word 0x00052B02\n\t.word 0x3C04801D\n\t.word 0x24847980\n\t.word 0x00402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x8E2377F0\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.word 0x3C02801D\n\t.word 0x8C4277DC\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x3C03801D\n\t.word 0xA6020012\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6277F4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_801AD364\nfunc_801AD364:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x26107980\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0x00408821\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C12801D\n\t.word 0x3C02801D\n\t.word 0x8E4477F0\n\t.word 0x8C4677D4\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x8E4477F0\n\t.word 0x9445004A\n\t.word 0x2484008C\n\t.word 0x0C068510\n\t.word 0x00052B02\n\t.word 0x02002021\n\t.word 0x00402821\n\t.word 0x0C00FEC5\n\t.word 0x02203021\n\t.word 0x3C03801D\n\t.word 0xA6200012\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6277F4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_801AD418\nfunc_801AD418:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x3C12801D\n\t.word 0x8E4377F4\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x0C0684ED\n\t.word 0x00408821\n\t.word 0x3C14801D\n\t.word 0x02202821\n\t.word 0x00409821\n\t.word 0x3C10801D\n\t.word 0x8E8477F0\n\t.word 0x26107980\n\t.word 0x0C0103F9\n\t.word 0x2484008C\n\t.word 0x02202021\n\t.word 0x0C010099\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x0C010099\n\t.word 0x02602821\n\t.word 0x8E8377F0\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x26240014\n\t.word 0xAC820004\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0xA6200012\n\t.word 0x8E4277F4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE4277F4\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_801AD4EC\nfunc_801AD4EC:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801D\n\t.word 0x3C11801D\n\t.word 0x8C4277D8\n\t.word 0x8E2477F0\n\t.word 0x9445004A\n\t.word 0x2484008C\n\t.word 0x0C068510\n\t.word 0x00052B02\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.word 0x8C430004\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0xAE020010\n\t.word 0x8E2377F0\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.word 0x3C02801D\n\t.word 0x8C4277DC\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x3C03801D\n\t.word 0xA6020012\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6277F4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE0 */

__asm__(".globl func_801AD5CC\nfunc_801AD5CC:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x26107980\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0x00408821\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x8E0477F0\n\t.word 0x8C4677D4\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x8E0477F0\n\t.word 0x02202821\n\t.word 0x0C0103F9\n\t.word 0x2484008C\n\t.word 0x3C03801D\n\t.word 0xA6200012\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6277F4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

extern s32 D_801D77F4;

void func_801AD65C(void) {
    D_801D77F4 += 4;
}

__asm__(".globl func_801AD674\nfunc_801AD674:\n\t.word 0x3C02801D\n\t.word 0x8C4277F4\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84510002\n\t.word 0x0C068477\n\t.word 0x02202021\n\t.word 0x0C0684C9\n\t.word 0x00408021\n\t.word 0x3C03801D\n\t.word 0x8C7277F0\n\t.word 0xAC7077F0\n\t.word 0x16200004\n\t.word 0x00408021\n\t.word 0x3C02801D\n\t.word 0x0806B5B4\n\t.word 0x24447980\n\t.L801AD6C4:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00402021\n\t.L801AD6D0:\n\t.word 0x3C02801D\n\t.word 0x8C4277F4\n\t.word 0x3C03801D\n\t.word 0xAC7277F0\n\t.word 0x84520004\n\t.word 0x00000000\n\t.word 0x12400004\n\t.word 0x02002821\n\t.word 0x8C6277F0\n\t.word 0x00000000\n\t.word 0x00522821\n\t.L801AD6FC:\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400006\n\t.word 0x3C02801D\n\t.word 0x8C4277DC\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x0806B5CF\n\t.word 0xA6020012\n\t.L801AD738:\n\t.word 0xA6000012\n\t.L801AD73C:\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC6277F4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_801AD76C\nfunc_801AD76C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0277F4\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C7177F0\n\t.word 0x8E0477F4\n\t.word 0x00402821\n\t.word 0xAC6577F0\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0x14400004\n\t.word 0x00A28021\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.L801AD7C0:\n\t.word 0x3C02801D\n\t.word 0x8C4377F4\n\t.word 0x3C02801D\n\t.word 0xAC5177F0\n\t.word 0x84620006\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x02221021\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x0806B5FD\n\t.word 0x00402021\n\t.L801AD7F0:\n\t.word 0x00402021\n\t.L801AD7F4:\n\t.word 0x0C068570\n\t.word 0x02002821\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAC6277F4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

__asm__(".globl func_801AD828\nfunc_801AD828:\n\t.word 0x3C04801D\n\t.word 0x3C03801D\n\t.word 0x8C8277F4\n\t.word 0x8C6377F0\n\t.word 0x84450002\n\t.word 0x24420004\n\t.word 0xAC8277F4\n\t.word 0x03E00008\n\t.word 0xA465009C"); /* 0x24 */

__asm__(".globl func_801AD84C\nfunc_801AD84C:\n\t.word 0x3C02801D\n\t.word 0x8C4277F4\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801D\n\t.word 0x8C5277F0\n\t.word 0x0806B625\n\t.word 0x3C02801D\n\t.L801AD884:\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00409021\n\t.word 0x3C02801D\n\t.L801AD894:\n\t.word 0x8C4277F4\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801D\n\t.word 0x8C5177F0\n\t.word 0x0806B631\n\t.word 0x00000000\n\t.L801AD8B8:\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00408821\n\t.L801AD8C4:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x26440094\n\t.word 0x26250094\n\t.word 0x00408021\n\t.word 0x0C0689BA\n\t.word 0x02003021\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x86220094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86220098\n\t.word 0x0806B652\n\t.word 0xAE02001C\n\t.L801AD924:\n\t.word 0x86420094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86420096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86420098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.L801AD948:\n\t.word 0x3C04801D\n\t.word 0x24847980\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C03801D\n\t.word 0xA6000012\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC6277F4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x144 */

__asm__(".globl func_801AD990\nfunc_801AD990:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801E\n\t.word 0xAFB50024\n\t.word 0x3C15801D\n\t.word 0x8EA477F0\n\t.word 0x265283C0\n\t.word 0xAFB40020\n\t.word 0x3C14801D\n\t.word 0xAFB3001C\n\t.word 0x3C13801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0xAFB10014\n\t.word 0x8E9177D4\n\t.word 0x8E6277F4\n\t.word 0x26107940\n\t.word 0xAFBF0028\n\t.word 0x2484008C\n\t.word 0x26310020\n\t.word 0x84420002\n\t.word 0x02202821\n\t.word 0x00021140\n\t.word 0x0C0103F9\n\t.word 0x00529021\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C00FEC5\n\t.word 0x02403021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26520014\n\t.word 0x02402821\n\t.word 0x8EA477F0\n\t.word 0x8E8677D4\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0xA640FFFE\n\t.word 0x8E6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE6277F4\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDC */

__asm__(".globl func_801ADA6C\nfunc_801ADA6C:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x3C13801D\n\t.word 0x3C10801E\n\t.word 0x8E6377F4\n\t.word 0x261083C0\n\t.word 0x84630002\n\t.word 0x00408821\n\t.word 0x00031940\n\t.word 0x00708021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C12801D\n\t.word 0x3C02801D\n\t.word 0x8E4477F0\n\t.word 0x8C4677D4\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x8E4477F0\n\t.word 0x9445004A\n\t.word 0x2484008C\n\t.word 0x0C068510\n\t.word 0x00052B02\n\t.word 0x02002021\n\t.word 0x00402821\n\t.word 0x0C00FEC5\n\t.word 0x02203021\n\t.word 0xA6200012\n\t.word 0x8E6277F4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE6277F4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

void func_801ADB38(void) {
}

void func_801ADB40(void) {
}

void func_801ADB48(void) {
}

__asm__(".globl func_801ADB50\nfunc_801ADB50:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x3C03801D\n\t.word 0x24677930\n\t.word 0x8E0477F4\n\t.word 0x84637930\n\t.word 0x3C05801D\n\t.word 0xAFBF0014\n\t.word 0x84E60002\n\t.word 0x84820002\n\t.word 0x8CA577F0\n\t.word 0x00431023\n\t.word 0x84830004\n\t.word 0x84840006\n\t.word 0x00021400\n\t.word 0xACA20050\n\t.word 0x84E20004\n\t.word 0x00661823\n\t.word 0x00031C00\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0xACA30054\n\t.word 0x0C068D04\n\t.word 0xACA40058\n\t.word 0x8E0277F4\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE0277F4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801ADBD8\nfunc_801ADBD8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801D\n\t.word 0x8E6277F4\n\t.word 0xAFB20018\n\t.word 0x3C12801D\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8E5177F0\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C068477\n\t.word 0xAE4277F0\n\t.word 0x8E6377F4\n\t.word 0x00408021\n\t.word 0x84650004\n\t.word 0x0C068510\n\t.word 0x2604008C\n\t.word 0x0C0101A9\n\t.word 0x00402021\n\t.word 0x26100094\n\t.word 0x86010000\n\t.word 0x86020002\n\t.word 0x86030004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x3C10801D\n\t.word 0x8E4477F0\n\t.word 0x8E0677D4\n\t.word 0x24840094\n\t.word 0x24C500F0\n\t.word 0x0C01039D\n\t.word 0x24C600FC\n\t.word 0x8E0377D4\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE22005C\n\t.word 0x8C6200F4\n\t.word 0xAE5177F0\n\t.word 0x00021400\n\t.word 0xAE220060\n\t.word 0x8C6200F8\n\t.word 0x3C03801B\n\t.word 0x00021400\n\t.word 0xAE220064\n\t.word 0x92220018\n\t.word 0x2463F534\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E6277F4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE6277F4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

__asm__(".globl func_801ADCF4\nfunc_801ADCF4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801D\n\t.word 0x8E4277D8\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x3C03801D\n\t.word 0x9042001B\n\t.word 0x8C6377E4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x0806B763\n\t.word 0x24510040\n\t.L801ADD5C:\n\t.word 0x3C10801D\n\t.word 0x8E0277F4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L801ADD8C:\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC6277F4\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x0806B77F\n\t.word 0x0004A900\n\t.L801ADDD8:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C4377F0\n\t.word 0x8C8277F4\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC8277F4\n\t.L801ADDFC:\n\t.word 0x1620002B\n\t.word 0x3C02801D\n\t.word 0x3C03801E\n\t.word 0x8C4577D4\n\t.word 0x8C628340\n\t.word 0x24708340\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C02801D\n\t.word 0x8C4377F0\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L801ADEAC:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C06887E\n\t.word 0x02203821\n\t.word 0x3C03801D\n\t.word 0x8C6377D8\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C02801D\n\t.word 0x16400005\n\t.word 0x3C02801D\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x0806B7C5\n\t.word 0x00408021\n\t.L801ADF08:\n\t.word 0x8C4277F0\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L801ADF14:\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801D\n\t.word 0x8C4377D4\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x0806B80F\n\t.word 0xAE02001C\n\t.L801ADF50:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801D\n\t.word 0x8C4277D4\n\t.word 0x3C04801D\n\t.word 0x8C4300F0\n\t.word 0x24847980\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x0806B80F\n\t.word 0xA6000012\n\t.L801ADFA4:\n\t.word 0x8C4477D4\n\t.word 0x3C03801D\n\t.word 0x8C8200F0\n\t.word 0x8C6377F0\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801B\n\t.word 0x2463F534\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806B80F\n\t.word 0x00000000\n\t.L801AE004:\n\t.word 0x8E4277D8\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E0277F4\n\t.word 0x0806B80E\n\t.word 0x24420008\n\t.L801AE02C:\n\t.word 0x8E0277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801AE038:\n\t.word 0xAE0277F4\n\t.L801AE03C:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

void func_801AE064(void) {
}

void func_801AE06C(void) {
}

__asm__(".globl func_801AE074\nfunc_801AE074:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E2377F0\n\t.word 0x8E0477F4\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x8E2377F0\n\t.word 0x24040001\n\t.word 0x0C068462\n\t.word 0xAC6200D8\n\t.word 0x8E0277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE0277F4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

extern void func_801AE074(void);
extern u8 *D_801D77F0;
void func_801AE0F0(void) {
    func_801AE074();
    D_801D77F0[0x1C] = 0x2;
}

__asm__(".globl func_801AE11C\nfunc_801AE11C:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C06B81D\n\t.word 0x00000000\n\t.word 0x3C04801D\n\t.word 0x24020009\n\t.word 0x8C8377F0\n\t.word 0x3C05801D\n\t.word 0xA062001C\n\t.word 0x8CA277F4\n\t.word 0x8C8477F0\n\t.word 0x94430000\n\t.word 0x24420002\n\t.word 0xA48300C2\n\t.word 0x8FBF0010\n\t.word 0xACA277F4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x48 */

__asm__(".globl func_801AE164\nfunc_801AE164:\n\t.word 0x27BDFFE0\n\t.word 0x3C050080\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x34A58080\n\t.word 0x8E2477F0\n\t.word 0x3C030200\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x3C10801D\n\t.word 0x00431024\n\t.word 0x8E0377F4\n\t.word 0x00451025\n\t.word 0xAC8200CC\n\t.word 0x84640004\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x8E2377F0\n\t.word 0x8E0477F4\n\t.word 0xAC6200D8\n\t.word 0x84820006\n\t.word 0xAC6000BC\n\t.word 0x00021100\n\t.word 0xAC6200B8\n\t.word 0x84840002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x8E0277F4\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE0277F4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801AE1FC\nfunc_801AE1FC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E2377F0\n\t.word 0x8E0477F4\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8E2477F0\n\t.word 0x8C6377D8\n\t.word 0xAC8200D8\n\t.word 0x9464004A\n\t.word 0x0C068462\n\t.word 0x00042242\n\t.word 0x8E0277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE0277F4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801AE284\nfunc_801AE284:\n\t.word 0x3C03801D\n\t.word 0x3C05801D\n\t.word 0x8CA277F4\n\t.word 0x8C6477F0\n\t.word 0x24430002\n\t.word 0x24420008\n\t.word 0xAC8300BC\n\t.word 0x03E00008\n\t.word 0xACA277F4"); /* 0x24 */

void func_801AE2A8(void) {
}

void func_801AE2B0(void) {
}

void func_801AE2B8(void) {
}

__asm__(".globl func_801AE2C0\nfunc_801AE2C0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0277F4\n\t.word 0x8E2377F0\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x24040002\n\t.word 0x0C068462\n\t.word 0xAC6200B8\n\t.word 0x8E2477F0\n\t.word 0x24020002\n\t.word 0xA082001C\n\t.word 0x8E0277F4\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE0277F4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

extern void func_801AE2C0(void);
extern u8 *D_801D77F0;
void func_801AE328(void) {
    func_801AE2C0();
    D_801D77F0[0x1C] = 0x3;
}

__asm__(".globl func_801AE354\nfunc_801AE354:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x3C03801D\n\t.word 0x8E0277F4\n\t.word 0x8E2477F0\n\t.word 0x8C6377D8\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0xAC8200B8\n\t.word 0x90640042\n\t.word 0x0C068453\n\t.word 0x00000000\n\t.word 0x8E2477F0\n\t.word 0x2402000B\n\t.word 0xA082001C\n\t.word 0x8E0277F4\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE0277F4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_801AE3CC\nfunc_801AE3CC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x3C12801D\n\t.word 0x8E4277F4\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFBF001C\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8E2277F0\n\t.word 0x0C068477\n\t.word 0xAC4400B8\n\t.word 0x3C03801D\n\t.word 0x8C6377D8\n\t.word 0x00000000\n\t.word 0x90640042\n\t.word 0x0C068453\n\t.word 0x00408021\n\t.word 0x8E2477F0\n\t.word 0x24020004\n\t.word 0xA082001C\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C032000\n\t.word 0x00431025\n\t.word 0xAC8200CC\n\t.word 0x8610008E\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x8E2377F0\n\t.word 0x02002021\n\t.word 0x0C06859D\n\t.word 0xAC6200BC\n\t.word 0x8E2377F0\n\t.word 0x02002021\n\t.word 0x0C06859D\n\t.word 0xAC6200C0\n\t.word 0x8E4377F4\n\t.word 0x8E2477F0\n\t.word 0x24630004\n\t.word 0xAC8200C4\n\t.word 0xAE4377F4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC8 */

__asm__(".globl func_801AE494\nfunc_801AE494:\n\t.word 0x27BDFFE8\n\t.word 0x3C07801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0477F4\n\t.word 0x8CE577F0\n\t.word 0xAFBF0014\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xACA200B8\n\t.word 0x84880004\n\t.word 0x84820006\n\t.word 0x84830008\n\t.word 0x00021200\n\t.word 0x00033400\n\t.word 0x01021025\n\t.word 0x00461025\n\t.word 0xACA200BC\n\t.word 0x3C020200\n\t.word 0x8488000A\n\t.word 0x8CA300CC\n\t.word 0x8486000C\n\t.word 0x8484000E\n\t.word 0x00621824\n\t.word 0x3C023800\n\t.word 0x00621825\n\t.word 0x2402001A\n\t.word 0xA0A2001C\n\t.word 0x00061200\n\t.word 0x00043400\n\t.word 0x01021025\n\t.word 0xACA300CC\n\t.word 0x8CE377F0\n\t.word 0x00461025\n\t.word 0xACA200C0\n\t.word 0x3C02801D\n\t.word 0xA0600018\n\t.word 0x8C4277D8\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C068453\n\t.word 0x00000000\n\t.word 0x8E0277F4\n\t.word 0x00000000\n\t.word 0x24420010\n\t.word 0xAE0277F4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

void func_801AE560(void) {
}

void func_801AE568(void) {
    s32 var_v1;
    var_v1 = *(s16 *)(D_801D77F4 + 0x2);
    if (var_v1 == -1) {
        var_v1 = 0;
    }
    *(u8 *)((u8 *)D_801D77F0 + 0xE1) = (u8) var_v1;
    D_801D77F4 += 4;
}

__asm__(".globl func_801AE5A8\nfunc_801AE5A8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0277F0\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E0277F0\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FCA5\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC6277F4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801AE610\nfunc_801AE610:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0277F0\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E0277F0\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FC8D\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC6277F4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801AE678\nfunc_801AE678:\n\t.word 0x3C05801D\n\t.word 0x8CA477F4\n\t.word 0x00000000\n\t.word 0x24820004\n\t.word 0x03E00008\n\t.word 0xACA277F4"); /* 0x18 */

__asm__(".globl func_801AE690\nfunc_801AE690:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801D\n\t.word 0x8C4377EC\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C02801D\n\t.word 0x8C4377DC\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C02801D\n\t.word 0x8C477274\n\t.word 0x3C02801D\n\t.word 0x24467880\n\t.word 0x8CE8001C\n\t.word 0x3C02801D\n\t.word 0x00E82021\n\t.word 0x24477800\n\t.word 0x2408FFFF\n\t.word 0x3C02801D\n\t.word 0xAC640090\n\t.word 0xAC4477F0\n\t.L801AE6F0:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C06801D\n\t.word 0x8CC377E4\n\t.word 0x3C02801D\n\t.word 0xA0407800\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C02801D\n\t.word 0xAC600040\n\t.word 0x8C4477EC\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C02801E\n\t.word 0x3C04801E\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA04086BC\n\t.word 0x3C02801D\n\t.word 0x8C4377D8\n\t.word 0x240200FF\n\t.word 0xA08286BD\n\t.word 0x3C02801D\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C4277DC\n\t.word 0x3C03801E\n\t.word 0xA04000A2\n\t.word 0x8CC277E4\n\t.word 0x24678180\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L801AE7A4:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C8377E4\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C4777F0\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L801AE7D4:\n\t.word 0xACE00000\n\t.word 0x8C8277E4\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L801AE7F4:\n\t.word 0x0C0683ED\n\t.word 0x00002021\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x0C06BABC\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C02801D\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D0277E4\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L801AE830:\n\t.word 0x8D0377E4\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C4277DC\n\t.word 0x8C6377F0\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_801AE690();                                  /* extern */
extern s16 *D_801D77EC;

void func_801AE8BC(void) {
    *D_801D77EC = 1;
    func_801AE690();
}

__asm__(".globl func_801AE8E8\nfunc_801AE8E8:\n\t.word 0x3C02801D\n\t.word 0x8C4377DC\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x10400013\n\t.word 0x3C10801D\n\t.word 0x3C11801D\n\t.word 0x8E1377F4\n\t.word 0x8E3277F0\n\t.word 0x24820001\n\t.word 0x0C06B9A4\n\t.word 0xA06200D0\n\t.word 0x3C04801D\n\t.word 0x02601021\n\t.word 0xAE1377F4\n\t.word 0xAE3277F0\n\t.word 0x86730002\n\t.word 0x8C8377D8\n\t.word 0x00531021\n\t.word 0xAE0277F4\n\t.word 0xA0600044\n\t.word 0x8C8277D8\n\t.word 0x0806BA76\n\t.word 0xA440003E\n\t.L801AE968:\n\t.word 0x3C02801D\n\t.word 0x24427800\n\t.word 0x2413FFFF\n\t.word 0x2403001F\n\t.L801AE978:\n\t.word 0xAC530000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801D\n\t.word 0x8C4277EC\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x3C02801D\n\t.word 0x8C4377F0\n\t.word 0x3C02801D\n\t.word 0xAC4077F4\n\t.word 0x3C02801D\n\t.word 0x8C4477D8\n\t.word 0xAC600008\n\t.word 0xAC600004\n\t.word 0xAC600000\n\t.word 0x3C03801D\n\t.word 0x8C6377E4\n\t.word 0x2402FFFF\n\t.word 0xA482003E\n\t.word 0x24020004\n\t.word 0xA4600018\n\t.word 0xA462001A\n\t.L801AE9D8:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801AE9F8\nfunc_801AE9F8:\n\t.word 0x3C02801D\n\t.word 0x8C4377E4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8462001A\n\t.word 0x00000000\n\t.word 0x18400003\n\t.word 0x2442FFFF\n\t.word 0x0806BA93\n\t.word 0xA462001A\n\t.L801AEA20:\n\t.word 0x0C06BAB4\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C4377DC\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0xAC600074\n\t.word 0xAC600070\n\t.L801AEA4C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801AEA5C\nfunc_801AEA5C:\n\t.word 0x3C02801D\n\t.word 0x8C4377DC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x14400009\n\t.word 0x24820001\n\t.word 0x3C02801D\n\t.word 0x8C4377F4\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x0806BAB0\n\t.word 0xAC4377F4\n\t.L801AEAA4:\n\t.word 0x0C06BABC\n\t.word 0xA06200D0\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6277F4\n\t.L801AEAC0:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801AEAD0\nfunc_801AEAD0:\n\t.word 0x3C02801D\n\t.word 0x8C4377EC\n\t.word 0x3C02801D\n\t.word 0xAC600008\n\t.word 0x8C4277E4\n\t.word 0xA4600000\n\t.word 0x03E00008\n\t.word 0xA440001A"); /* 0x20 */

__asm__(".globl func_801AEAF0\nfunc_801AEAF0:\n\t.word 0x3C02801D\n\t.word 0x8C4377DC\n\t.word 0x00000000\n\t.word 0x906400D0\n\t.word 0x8C6500C0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA60004\n\t.word 0x00022080\n\t.word 0x00C43021\n\t.word 0xAC6600CC\n\t.word 0x3C03801D\n\t.word 0x8C6477E4\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0xA0820044\n\t.word 0x8CA20004\n\t.word 0x00003821\n\t.word 0x8C420008\n\t.word 0x8C6477E4\n\t.word 0x90420000\n\t.word 0x3C05800F\n\t.word 0xA0820048\n\t.word 0x8C6277E4\n\t.word 0x24A5F2D0\n\t.word 0x2443004E\n\t.L801AEB58:\n\t.word 0x94A20000\n\t.word 0x24A5009C\n\t.word 0x24E70001\n\t.word 0xA4620000\n\t.word 0x28E20007\n\t.word 0x1440FFFA\n\t.word 0x24630002\n\t.word 0x00004021\n\t.word 0x90C70010\n\t.word 0x8CC30008\n\t.word 0x18E00014\n\t.word 0x01002821\n\t.word 0x3C09801D\n\t.L801AEB8C:\n\t.word 0x90660000\n\t.word 0x24040001\n\t.word 0x00C42004\n\t.word 0x01041024\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8D2277E4\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xA0460048\n\t.word 0x8D2277E4\n\t.word 0x01044025\n\t.word 0x00461021\n\t.word 0xA04500CC\n\t.word 0x24A50001\n\t.L801AEBC8:\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFEF\n\t.word 0x24630018\n\t.L801AEBD4:\n\t.word 0x3C03801D\n\t.word 0x3C04801D\n\t.word 0x8C8277E4\n\t.word 0x8C6377F0\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8C8277E4\n\t.word 0x03E00008\n\t.word 0xA0450041"); /* 0x10C */

__asm__(".globl func_801AEBFC\nfunc_801AEBFC:\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L801AEC24:\n\t.word 0x3C06801D\n\t.word 0x8CC577D8\n\t.word 0x3C02801D\n\t.word 0x90A30044\n\t.word 0x24427800\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801D\n\t.L801AEC64:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801D\n\t.word 0x3C02801D\n\t.word 0x8CC477D8\n\t.word 0x8C4377DC\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA277F0\n\t.word 0xA0800043\n\t.word 0x3C02801D\n\t.L801AEC98:\n\t.word 0x8C4477D8\n\t.word 0x3C03801D\n\t.word 0x90820043\n\t.word 0x8C6577F0\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801D\n\t.word 0x04600016\n\t.word 0xAC4377F4\n\t.L801AECC0:\n\t.word 0x3C04801D\n\t.word 0x8C8377D8\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C8277D8\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801D\n\t.L801AECF8:\n\t.word 0x8C4377D8\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806BB09\n\t.word 0xA0620044\n\t.L801AED14:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801D\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806BB30\n\t.word 0xA464000C\n\t.L801AED48:\n\t.word 0x3C11801D\n\t.L801AED4C:\n\t.word 0x3C10801D\n\t.word 0x8E2277F4\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E0277D8\n\t.word 0x2463F8C4\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E0677D8\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801D\n\t.word 0x90C30043\n\t.word 0x8C4577F0\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E2377F4\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806BB30\n\t.word 0xAC430000\n\t.L801AEDDC:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

extern u8 *D_801D77D8;
extern s32 D_801D77F4;
void func_801AEDF4(void) {
    u8 *p = D_801D77D8;
    u16 v = *(u16 *)(p + 0x4A);
    D_801D77F4 += 2;
    *(u16 *)(p + 0x3E) = (v >> 9) << 7;
}

__asm__(".globl func_801AEE20\nfunc_801AEE20:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x3C12801D\n\t.word 0x8E4477D8\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x1440002B\n\t.word 0x3C02801D\n\t.word 0x3C10801D\n\t.word 0x8E0277F0\n\t.word 0x00000000\n\t.word 0xAC400000\n\t.word 0xAC400004\n\t.word 0xAC400008\n\t.word 0xAC40000C\n\t.word 0x90910042\n\t.word 0x0C06840C\n\t.word 0x02202021\n\t.word 0x0C06843B\n\t.word 0x02202021\n\t.word 0x3C02801D\n\t.word 0x3C03801E\n\t.word 0x24668180\n\t.word 0x8C4477E4\n\t.word 0x3C03801D\n\t.word 0xAC6077F4\n\t.word 0x94820018\n\t.word 0x8E4377D8\n\t.word 0x2442FFFF\n\t.word 0xA4820018\n\t.word 0x8E0477F0\n\t.word 0x90620044\n\t.word 0x948400C8\n\t.word 0x2442FFFF\n\t.word 0xA0620044\n\t.word 0x8E0277F0\n\t.word 0x00002821\n\t.word 0xA464003E\n\t.word 0x94510012\n\t.L801AEEC8:\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x12220006\n\t.word 0x24A50001\n\t.word 0x28A20040\n\t.word 0x1440FFFA\n\t.word 0x24C60002\n\t.word 0x0806BBC0\n\t.word 0x00000000\n\t.L801AEEEC:\n\t.word 0x0806BBC0\n\t.word 0xA4C00000\n\t.L801AEEF4:\n\t.word 0xAC4077F4\n\t.word 0x24028000\n\t.word 0xA482003E\n\t.L801AEF00:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

__asm__(".globl func_801AEF1C\nfunc_801AEF1C:\n\t.word 0x3C02801D\n\t.word 0x8C4277F4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C6377DC\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00000000\n\t.word 0x14430005\n\t.word 0x3C02801D\n\t.word 0x0C06BB88\n\t.word 0x00000000\n\t.word 0x0806BBDC\n\t.word 0x00000000\n\t.L801AEF64:\n\t.word 0x8C4377D8\n\t.word 0x24020080\n\t.word 0xA462003E\n\t.L801AEF70:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801AEF80(void) {
}

__asm__(".globl func_801AEF88\nfunc_801AEF88:\n\t.word 0x3C02801D\n\t.word 0x8C4277DC\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806BBF6\n\t.word 0xAC6277F4\n\t.L801AEFBC:\n\t.word 0x3C02801D\n\t.word 0x8C4377F4\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0xAC4377F4\n\t.L801AEFD8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl func_801AEFE0\nfunc_801AEFE0:\n\t.word 0x3C02801D\n\t.word 0x8C4277DC\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400008\n\t.word 0x3C02801D\n\t.word 0x8C4377F4\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x0806BC0C\n\t.word 0xAC4377F4\n\t.L801AF01C:\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6277F4\n\t.L801AF030:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

extern s32 D_801D77F4;

void func_801AF038(void) {
    D_801D77F4 += 4;
}

__asm__(".globl func_801AF050\nfunc_801AF050:\n\t.word 0x3C02801D\n\t.word 0x8C4277DC\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806BC28\n\t.word 0xAC6277F4\n\t.L801AF084:\n\t.word 0x3C02801D\n\t.word 0x8C4377F4\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0xAC4377F4\n\t.L801AF0A0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl func_801AF0A8\nfunc_801AF0A8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E0277F4\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C0685B3\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C6377F0\n\t.word 0x00000000\n\t.word 0x846300C8\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8E0277F4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x00001812\n\t.word 0x10600005\n\t.word 0xAE0277F4\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x00000000\n\t.word 0xA443003E\n\t.L801AF108:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801AF11C\nfunc_801AF11C:\n\t.word 0x3C06801D\n\t.word 0x3C05801D\n\t.word 0x3C02801D\n\t.word 0x8CC477F4\n\t.word 0x8C4377F0\n\t.word 0x8CA277E4\n\t.word 0x9065001B\n\t.word 0x84830002\n\t.word 0x00451021\n\t.word 0x904200CC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x24840004\n\t.word 0xACC477F4\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x00001812\n\t.word 0x000319C0\n\t.word 0x03E00008\n\t.word 0xA443003E"); /* 0x50 */

__asm__(".globl func_801AF16C\nfunc_801AF16C:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C4277F0\n\t.word 0x8C6377D4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C4200C4\n\t.word 0x0C06858E\n\t.word 0xAC6200F0\n\t.word 0x3C03801D\n\t.word 0x8C6277F4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC6277F4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x44 */

__asm__(".globl func_801AF1B0\nfunc_801AF1B0:\n\t.word 0x3C02801D\n\t.word 0x8C4277D8\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L801AF1D0:\n\t.word 0x3C06801D\n\t.word 0x8CC577D8\n\t.word 0x3C02801D\n\t.word 0x90A30044\n\t.word 0x24427800\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801D\n\t.L801AF210:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801D\n\t.word 0x3C02801D\n\t.word 0x8CC477D8\n\t.word 0x8C4377DC\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA277F0\n\t.word 0xA0800043\n\t.word 0x3C02801D\n\t.L801AF244:\n\t.word 0x8C4477D8\n\t.word 0x3C03801D\n\t.word 0x90820043\n\t.word 0x8C6577F0\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801D\n\t.word 0x1C600016\n\t.word 0xAC4377F4\n\t.L801AF26C:\n\t.word 0x3C04801D\n\t.word 0x8C8377D8\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C8277D8\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801D\n\t.L801AF2A4:\n\t.word 0x8C4377D8\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806BC74\n\t.word 0xA0620044\n\t.L801AF2C0:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801D\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806BC9B\n\t.word 0xA464000C\n\t.L801AF2F4:\n\t.word 0x3C11801D\n\t.L801AF2F8:\n\t.word 0x3C10801D\n\t.word 0x8E2277F4\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E0277D8\n\t.word 0x2463F8C4\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E0677D8\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801D\n\t.word 0x90C30043\n\t.word 0x8C4577F0\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E2377F4\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806BC9B\n\t.word 0xAC430000\n\t.L801AF388:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801AF3A0(void) {
    extern s16 * D_801D77DC;
    (*(u16 *)((u8 *)((u8 *)D_801D77DC) + 0xA0)) = 0x233;
}
