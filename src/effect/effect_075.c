/**
 * @file effect_075.c
 * @brief Hell's Judgement
 */
#include "common.h"

extern void *func_801A13B4(u16);


__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C009B3C\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0x24421668\n\t.word 0x3C03801D\n\t.word 0xAC626FAC\n\t.word 0x3C02801C\n\t.word 0x2442E13C\n\t.word 0x02002021\n\t.word 0x24636FAC\n\t.word 0x0C068023\n\t.word 0xAC620004\n\t.word 0x0C06C30F\n\t.word 0x3C10801D\n\t.word 0x0C06C056\n\t.word 0x26106F9C\n\t.word 0x02002021\n\t.word 0x3C05801D\n\t.word 0x24A56F8C\n\t.word 0x24060010\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50BAC\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_801A008C(u8 *arg0) {
    extern void func_801A0184(void), func_801A00DC(void), func_801A0234(void), func_801A0214(void);
    extern u8 *D_801D7518;
    func_801A0184();
    *(u8 **)((u8 *)D_801D7518 + 0xC0) = arg0;
    *(s32 *)((u8 *)D_801D7518 + 0xBC) = 0;
    func_801A00DC();
    func_801A0234();
    func_801A0214();
}


extern s16 *D_801D7518;

void func_801A00DC(void) {
    *D_801D7518 = 0x5C00;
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
extern s16 *D_801D7518;

void func_801A0120(void) {
    if (*D_801D7518 & 0x8000) {
        ResetCallback();
        PadInit(0);
        ResetGraph(0);
        InitGeom();
        srand(1);
    }
    func_801A0234();
}

__asm__(".globl func_801A0184\nfunc_801A0184:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C02CDA6\n\t.word 0x24040180\n\t.word 0x3C03801D\n\t.word 0xAC420100\n\t.word 0xAC627510\n\t.word 0x24420100\n\t.word 0x3C04801B\n\t.word 0x24840D88\n\t.word 0xAC420004\n\t.word 0x8C850008\n\t.word 0x3C03801D\n\t.word 0xAC627514\n\t.word 0xAC450008\n\t.word 0x8C86000C\n\t.word 0x3C03801D\n\t.word 0xAC657518\n\t.word 0xAC46000C\n\t.word 0x8C850010\n\t.word 0x3C03801D\n\t.word 0xAC66751C\n\t.word 0xAC450010\n\t.word 0x8C860014\n\t.word 0x3C03801D\n\t.word 0xAC657520\n\t.word 0xAC460014\n\t.word 0x8C840018\n\t.word 0x3C03801D\n\t.word 0xAC667524\n\t.word 0xAC440018\n\t.word 0x3C02801D\n\t.word 0x8FBF0010\n\t.word 0xAC447528\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x90 */



void func_801A0214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_801A0234\nfunc_801A0234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0683CF\n\t.word 0xAFB00010\n\t.word 0x3C02801D\n\t.word 0x2446763C\n\t.word 0x24040007\n\t.L801A0250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C02801D\n\t.word 0x34634000\n\t.word 0x8C447518\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C02801D\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C427514\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C02801D\n\t.word 0x8C437520\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C02801D\n\t.word 0x8C476FAC\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801B\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x24660C9C\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C620C9C\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C02801D\n\t.word 0xA443766C\n\t.word 0x2442766C\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C02801D\n\t.word 0x2442765C\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C03801E\n\t.word 0xAC450008\n\t.word 0x3C02801D\n\t.word 0x2470807C\n\t.word 0x8C447510\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801A03A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C06801D\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC57518\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C02801D\n\t.word 0x8C437524\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L801A0488:\n\t.word 0x3C02801D\n\t.word 0x8C437528\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C427528\n\t.word 0x8CC57518\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C02801D\n\t.word 0xAC4375BC\n\t.word 0x8C840004\n\t.word 0x3C02801D\n\t.word 0xAC43753C\n\t.word 0xA0A000D0\n\t.word 0x8CC37518\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0xA04083F8\n\t.word 0x240200FF\n\t.word 0xA06283F9\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

typedef struct {
    s16 unk0;
    s16 unk2;
} FileStruct;

void func_801A0500(void) {
    extern u8 D_801D81FC[];
    extern u8 D_801D82BC[];
    extern void SetGraphDebug(s32 level);
    extern void *SetDefDrawEnv(void *env, s32 x, s32 y, s32 w, s32 h);
    extern void *SetDefDispEnv(void *env, s32 x, s32 y, s32 w, s32 h);
    if (((FileStruct *)D_801D7518)->unk0 & 0x8000) {
        SetGeomOffset(0xA0, 0x70);
        SetGeomScreen(((FileStruct *)D_801D7518)->unk2);
        SetGraphDebug(0);
        SetDefDrawEnv(D_801D81FC, 0, 0, 0x140, 0xE0);
        SetDefDrawEnv(D_801D81FC + 0x5C, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801D82BC, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801D82BC + 0x14, 0, 0, 0x140, 0xE0);
        *(u8 *)(D_801D81FC + 0x74) = 1;
        *(u8 *)(D_801D81FC + 0x18) = 1;
        *(u16 *)(D_801D82BC + 0x1E) = 8;
        *(u16 *)(D_801D82BC + 0xA) = 8;
        *(u16 *)(D_801D82BC + 0x22) = 0xE0;
        *(u16 *)(D_801D82BC + 0xE) = 0xE0;
    }
}

s32 func_801A0600(void) {
    return 0;
}

__asm__(".globl func_801A0608\nfunc_801A0608:\n\t.word 0x3C02801D\n\t.word 0x8C437518\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440010\n\t.word 0x10800042\n\t.word 0x3C02801D\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x2463766C\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620002\n\t.L801A0650:\n\t.word 0x30822000\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x2463766C\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620002\n\t.L801A0670:\n\t.word 0x30821000\n\t.word 0x10400005\n\t.word 0x3C03801D\n\t.word 0x9462766C\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA462766C\n\t.L801A068C:\n\t.word 0x30824000\n\t.word 0x10400005\n\t.word 0x3C03801D\n\t.word 0x9462766C\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA462766C\n\t.L801A06A8:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x2463766C\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620004\n\t.L801A06C8:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x2463766C\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620004\n\t.L801A06E8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x2463765C\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xAC620008\n\t.L801A0708:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x2463765C\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xAC620008\n\t.L801A0728:\n\t.word 0x3C02801D\n\t.L801A072C:\n\t.word 0x8C437518\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440040\n\t.word 0x10800041\n\t.word 0x00000000\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400005\n\t.word 0x3C03801D\n\t.word 0x8C62765C\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC62765C\n\t.L801A076C:\n\t.word 0x30822000\n\t.word 0x10400005\n\t.word 0x3C03801D\n\t.word 0x8C62765C\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC62765C\n\t.L801A0788:\n\t.word 0x30821000\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x2463765C\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620004\n\t.L801A07A8:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x2463765C\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620004\n\t.L801A07C8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x2463765C\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620008\n\t.L801A07E8:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x2463765C\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620008\n\t.L801A0808:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x2463765C\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFF0\n\t.word 0xAC620008\n\t.L801A0828:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x2463765C\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420010\n\t.word 0xAC620008\n\t.L801A0848:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x248 */

s32 func_801A0850(void) {
    extern s16 * D_801D7518;
    return (*(u8 *)((u8 *)((u8 *)D_801D7518) + 0x61)) & 1;
}

__asm__(".globl func_801A0868\nfunc_801A0868:\n\t.word 0x27BDFFE8\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8C427514\n\t.word 0x8C637518\n\t.word 0x24060080\n\t.word 0xAFBF0014\n\t.word 0x9442004A\n\t.word 0x8C6400C4\n\t.word 0x8E037530\n\t.word 0x00021242\n\t.word 0x00021080\n\t.word 0x00821021\n\t.word 0x8C420000\n\t.word 0x84650002\n\t.word 0x0C0311D9\n\t.word 0x00822021\n\t.word 0x8E027530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE027530\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801A08D8\nfunc_801A08D8:\n\t.word 0x3C02801E\n\t.word 0x904283F8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x1440001C\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027514\n\t.word 0x00000000\n\t.word 0x9444004A\n\t.word 0x00000000\n\t.word 0x00042242\n\t.word 0x0C0682D1\n\t.word 0x3084000F\n\t.word 0x00403021\n\t.word 0x3C02801D\n\t.word 0x8E037514\n\t.word 0x8C447518\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x248500A3\n\t.word 0x3C02800F\n\t.word 0xA0401B7C\n\t.L801A093C:\n\t.word 0x0C03126A\n\t.word 0x00C02021\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806825E\n\t.word 0xAC627530\n\t.L801A095C:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x8C637514\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801A0978:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_801A098C\nfunc_801A098C:\n\t.word 0x3C02801D\n\t.word 0x8C427518\n\t.word 0x00000000\n\t.word 0x904200A3\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801D\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x8C637514\n\t.word 0x944200C8\n\t.word 0x08068275\n\t.word 0xA462003E\n\t.L801A09C4:\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC627530\n\t.L801A09D4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801A09DC(void) {
    extern u8 *D_801D7514;
    extern s32 D_801D7530;
    extern s32 func_800C4A00(s32, s32, s32);

    func_800C4A00(0x80, 1, *(u16 *)(D_801D7514 + 0x4A) >> 9);
    D_801D7530 += 2;
}

void func_801A0A20(void) {
    extern u8 *D_801D7514;
    extern s32 D_801D7530;
    s32 v = *(u16 *)(D_801D7514 + 0x4A);
    sndCmd21(0, (v >> 9) & 0xf);
    D_801D7530 += 0x2;
}

void func_801A0A64(void) {
}

void func_801A0A6C(void) {
}

__asm__(".globl func_801A0A74\nfunc_801A0A74:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C427514\n\t.word 0x8C637530\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x84650002\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00002021\n\t.word 0x0C004DD1\n\t.word 0x00803021\n\t.word 0x080682AF\n\t.word 0x3C03801D\n\t.L801A0AB0:\n\t.word 0x0C026C3E\n\t.word 0x00A02021\n\t.word 0x3C03801D\n\t.L801A0ABC:\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC627530\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x64 */

__asm__(".globl func_801A0AD8\nfunc_801A0AD8:\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x0C004CDB\n\t.word 0x24040002\n\t.word 0x0C004CDB\n\t.word 0x24040003\n\t.word 0x080682CA\n\t.word 0x3C03801D\n\t.L801A0B14:\n\t.word 0x0C004CC0\n\t.word 0x24040002\n\t.word 0x0C004CC0\n\t.word 0x24040003\n\t.word 0x3C03801D\n\t.L801A0B28:\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC627530\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x6C */

__asm__(".globl func_801A0B44\nfunc_801A0B44:\n\t.word 0x3C02801D\n\t.word 0x8C467518\n\t.word 0x00000000\n\t.word 0x8CC200B0\n\t.word 0x00000000\n\t.word 0x00441821\n\t.word 0x90650000\n\t.word 0x240200FF\n\t.word 0x10A2000E\n\t.word 0x3C03801D\n\t.word 0x24636FAC\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x8C620018\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x00041880\n\t.word 0x00431821\n\t.word 0x8C650000\n\t.word 0x080682E9\n\t.word 0x00A22021\n\t.L801A0BA0:\n\t.word 0x8CC400B8\n\t.L801A0BA4:\n\t.word 0x03E00008\n\t.word 0x00801021"); /* 0x68 */

__asm__(".globl func_801A0BAC\nfunc_801A0BAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068061\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E037518\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C03801D\n\t.word 0x8C637514\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E027518\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02801D\n\t.word 0x8C437524\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L801A0C20:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E037518\n\t.word 0x08068314\n\t.word 0xA0620035\n\t.L801A0C44:\n\t.word 0x8E027518\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L801A0C50:\n\t.word 0x3C04801D\n\t.word 0x8C837514\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8D7514\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C02801D\n\t.word 0xADA30038\n\t.word 0xAC4A76BC\n\t.word 0x8D890004\n\t.word 0x244B76BC\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C10801D\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C02801D\n\t.word 0xAD63001C\n\t.word 0x244B767C\n\t.word 0xAC4A767C\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E047518\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E027518\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C10801D\n\t.word 0x0C068182\n\t.word 0x00000000\n\t.L801A0D98:\n\t.word 0x8E027518\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E027518\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801D\n\t.word 0x0C06C126\n\t.word 0x00000000\n\t.word 0x0C068C87\n\t.word 0x00000000\n\t.word 0x0C06C293\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.L801A0DD8:\n\t.word 0x3C02801D\n\t.word 0x8C427524\n\t.word 0x8C637514\n\t.word 0xA4400004\n\t.word 0x0C06A653\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E027518\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C068085\n\t.word 0xAC82A5F0\n\t.word 0x3C02801D\n\t.word 0x8C427528\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_801A0E50(void) {
    func_801A0214();
}

__asm__(".globl func_801A0E70\nfunc_801A0E70:\n\t.word 0x3C02801B\n\t.word 0x24430D5C\n\t.word 0x3C02801D\n\t.word 0x8C427510\n\t.word 0x00002021\n\t.word 0x8C4500F0\n\t.L801A0E88:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10450016\n\t.word 0x00000000\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0x24430D5C\n\t.word 0x00002021\n\t.word 0x3C05801D\n\t.L801A0EB8:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x8CA27510\n\t.word 0x00000000\n\t.word 0x8C4200F0\n\t.word 0x080683BB\n\t.word 0xAC620000\n\t.L801A0EDC:\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF4\n\t.word 0x24630004\n\t.L801A0EEC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_801A0EF4(void) {
    extern u8 D_801B0D5C[];
    extern u8 *D_801D7510;
    u32 *p = (u32 *)D_801B0D5C;
    s32 i;
    for (i = 0; i < 0x8; i++, p++) { if (*p == *(u32 *)(D_801D7510 + 0xF0)) { *p = 0; return; } }
}

__asm__(".globl func_801A0F3C\nfunc_801A0F3C:\n\t.word 0x3C02801B\n\t.word 0x24420D5C\n\t.word 0x24030007\n\t.L801A0F48:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24 */

void func_801A0F60(void) {
}

void func_801A0F68(void) {
}

typedef struct {
    u8 pad[0x10];
    s32 field_10;
} UnkA0F70;

extern void SystemError(u8, s32);
extern u8 *D_801D7510;

void func_801A0F70(s32 arg0) {
    SystemError(0x6F, arg0);
    while (1) {
        ((UnkA0F70 *)D_801D7510)->field_10++;
    }
}

__asm__(".globl func_801A0FB4\nfunc_801A0FB4:\n\t.word 0x3C02801D\n\t.word 0x8C427518\n\t.word 0x2403003E\n\t.word 0x8C420090\n\t.word 0x00042200\n\t.word 0x00822021\n\t.word 0x24820004\n\t.L801A0FD0:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C030080\n\t.word 0x34638080\n\t.word 0x3C020300\n\t.word 0xAC8300CC\n\t.word 0x3C03801D\n\t.word 0xAC820018\n\t.word 0x94820092\n\t.word 0x8C637528\n\t.word 0x34420020\n\t.word 0xA4820092\n\t.word 0x9462000C\n\t.word 0x00000000\n\t.word 0xA48200C8\n\t.word 0x3C02801D\n\t.word 0x9463000E\n\t.word 0x8C427520\n\t.word 0xA48300CA\n\t.word 0x9442001C\n\t.word 0x03E00008\n\t.word 0xA482009A"); /* 0x7C */

__asm__(".globl func_801A1030\nfunc_801A1030:\n\t.word 0x00002821\n\t.word 0x3086007F\n\t.word 0x3C02801D\n\t.word 0x2447753C\n\t.L801A1040:\n\t.word 0x00E51021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x3043007F\n\t.word 0x10660004\n\t.word 0x24A80001\n\t.word 0x08068410\n\t.word 0x24A50001\n\t.L801A1060:\n\t.word 0x24A80001\n\t.L801A1064:\n\t.word 0x00E81021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x306600FF\n\t.word 0x10C20004\n\t.word 0x00E51021\n\t.word 0xA0430000\n\t.word 0x08068418\n\t.word 0x01002821\n\t.L801A1088:\n\t.word 0x00E51821\n\t.word 0x3C02801D\n\t.word 0x24477EBC\n\t.word 0x00002821\n\t.word 0x3C02801D\n\t.word 0xA0660000\n\t.word 0x8C437518\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0x94430012\n\t.word 0x00E51021\n\t.L801A10BC:\n\t.word 0x84460000\n\t.word 0x00000000\n\t.word 0x14660003\n\t.word 0x00000000\n\t.word 0x08068439\n\t.word 0xA4400000\n\t.L801A10D4:\n\t.word 0x24A50002\n\t.word 0x28A20080\n\t.word 0x1440FFF7\n\t.word 0x00E51021\n\t.L801A10E4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

extern u8 D_801D75BC[];
extern u8 D_801D75BC[];
extern void func_801A10EC(s32 arg0);

void func_801A10EC(s32 arg0) {
    s32 i, j;
    u8 *base;
    u8 c, c2;

    i = 0;
    base = ((u8 *)D_801D75BC);
    base = D_801D75BC;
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



















































extern u8 D_801D75BC[];
void func_801A114C(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801D75BC;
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

extern u8 *D_801D752C;
extern u8 *D_801D7514;
extern u8 D_801D75BC[];
void func_801A1188(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c, c2;

    *(u8 *)(D_801D752C + 0x1C) = arg0;
    c = *(u8 *)(D_801D7514 + 0x42);
    i = 0;
    base = D_801D75BC;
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
; /* 0x54 */

__asm__(".globl func_801A11DC\nfunc_801A11DC:\n\t.word 0x3086FFFF\n\t.word 0x3402FFEF\n\t.word 0x0046102A\n\t.word 0x1040002E\n\t.word 0x00061027\n\t.word 0x30460003\n\t.word 0x14C00007\n\t.word 0x24020001\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x00000000\n\t.word 0x94460014\n\t.word 0x080684B2\n\t.word 0x3C02801D\n\t.L801A1214:\n\t.word 0x14C20007\n\t.word 0x3C02801D\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x00000000\n\t.word 0x94460016\n\t.word 0x080684B2\n\t.word 0x3C02801D\n\t.L801A1234:\n\t.word 0x2447753C\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x00002821\n\t.word 0x94480016\n\t.L801A1248:\n\t.word 0x00E51021\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082002E\n\t.word 0x3C02801D\n\t.word 0x8C437518\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x1448FFF3\n\t.word 0x24A50001\n\t.word 0x24020002\n\t.word 0x14C20004\n\t.word 0x3C02801D\n\t.word 0x94660014\n\t.word 0x080684B3\n\t.word 0x2447753C\n\t.L801A1298:\n\t.word 0x94660016\n\t.word 0x080684B3\n\t.word 0x2447753C\n\t.L801A12A4:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x00000000\n\t.word 0x9042001B\n\t.word 0x30863FFF\n\t.word 0x00C23021\n\t.L801A12C4:\n\t.word 0x3C02801D\n\t.L801A12C8:\n\t.word 0x2447753C\n\t.L801A12CC:\n\t.word 0x00002821\n\t.word 0x00E51021\n\t.L801A12D4:\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082000C\n\t.word 0x3C02801D\n\t.word 0x8C437518\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x10460006\n\t.word 0x24A50001\n\t.word 0x080684B5\n\t.word 0x00E51021\n\t.L801A1310:\n\t.word 0x8C427518\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.L801A131C:\n\t.word 0x03E00008\n\t.word 0x00601021"); /* 0x148 */

__asm__(".globl func_801A1324\nfunc_801A1324:\n\t.word 0x24040002\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C42752C\n\t.word 0x24657EBC\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.L801A1340:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10430015\n\t.word 0x00000000\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF9\n\t.word 0x00A41021\n\t.word 0x24040002\n\t.L801A1364:\n\t.word 0x00A41021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801D\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF8\n\t.word 0x3C02801D\n\t.word 0x2404007E\n\t.L801A138C:\n\t.word 0x8C42752C\n\t.word 0x00000000\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.word 0xA4430000\n\t.L801A13A0:\n\t.word 0x00042100\n\t.word 0x3C02801D\n\t.word 0x244376BC\n\t.word 0x03E00008\n\t.word 0x00831021"); /* 0x90 */

__asm__(".globl func_801A13B4\nfunc_801A13B4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068477\n\t.word 0xAFB00010\n\t.word 0x00001821\n\t.word 0x94440012\n\t.word 0x3C02801D\n\t.word 0x24507EBC\n\t.word 0x02031021\n\t.L801A13D8:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10440006\n\t.word 0x00000000\n\t.word 0x24630002\n\t.word 0x28620080\n\t.word 0x1440FFF9\n\t.word 0x02031021\n\t.word 0x00001821\n\t.L801A13FC:\n\t.word 0x00031900\n\t.word 0x3C02801D\n\t.word 0x245076BC\n\t.word 0x00708021\n\t.word 0x86040012\n\t.word 0x00000000\n\t.word 0x14800002\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.L801A1420:\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A1440\nfunc_801A1440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C02801E\n\t.word 0x2445807C\n\t.word 0x3C02801D\n\t.word 0x8C427510\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L801A1488:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C15801D\n\t.word 0x8EB07510\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A150C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A1520:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1540:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1560:\n\t.word 0x8EA57510\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x08068563\n\t.word 0x3C02801D\n\t.L801A1574:\n\t.word 0x3C02801D\n\t.word 0x8C457510\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C02801D\n\t.L801A158C:\n\t.word 0x8C427510\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L801A1598:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

__asm__(".globl func_801A15C0\nfunc_801A15C0:\n\t.word 0x8CA20000\n\t.word 0x8CA30004\n\t.word 0xAC820000\n\t.word 0xAC830004\n\t.word 0x8CA20008\n\t.word 0x8CA3000C\n\t.word 0xAC820008\n\t.word 0xAC83000C\n\t.word 0x8CA20010\n\t.word 0x8CA30014\n\t.word 0xAC820010\n\t.word 0xAC830014\n\t.word 0x8CA20018\n\t.word 0x8CA3001C\n\t.word 0xAC820018\n\t.word 0x03E00008\n\t.word 0xAC83001C"); /* 0x44 */

extern s16 * D_801D7518;
s32 func_801A1604(s32 arg0) {
    s32 v = *(s32 *)((u8 *)D_801D7518 + 0x74);
    if (arg0 & 3) { arg0 += 4; arg0 &= ~3; }
    *(s32 *)((u8 *)D_801D7518 + 0x74) = v + arg0;
    return v;
}

void func_801A1638(void) {
    extern u8 *D_801D7510;
    s32 var_v1;

    var_v1 = (*(u32 *)((u8 *)D_801D7518 + 0x74)) - (*(u32 *)((u8 *)D_801D7510 + 0xF0));
    if (var_v1 & 3) {
        var_v1 = (var_v1 + 4) & ~3;
    }
    (*(u32 *)((u8 *)D_801D7518 + 0x74)) = var_v1;
}

__asm__(".globl func_801A1674\nfunc_801A1674:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x00803821\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00022FC0\n\t.word 0x14A00006\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x080685AF\n\t.word 0x00000000\n\t.L801A16A8:\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x00021027\n\t.word 0x20420001\n\t.L801A16BC:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl func_801A16CC\nfunc_801A16CC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x00803821\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x30 */

__asm__(".globl func_801A16FC\nfunc_801A16FC:\n\t.word 0x3C02801D\n\t.word 0x8C427518\n\t.word 0x00000000\n\t.word 0x8C4200AC\n\t.word 0x3C03801D\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x24636FAC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x8CA2000C\n\t.word 0x00042080\n\t.word 0x00A21021\n\t.word 0x00822821\n\t.word 0x8CA30004\n\t.word 0x03E00008\n\t.word 0x00621021"); /* 0x4C */

void func_801A1748(void) {
}

void func_801A1750(void) {
}

void func_801A1758(void) {
}

void func_801A1760(void) {
}

__asm__(".globl func_801A1768\nfunc_801A1768:\n\t.word 0x3C02801D\n\t.word 0x8C427518\n\t.word 0x3C03801D\n\t.word 0x8C4200AC\n\t.word 0x24636FAC\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x00042080\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x3C02801D\n\t.word 0x8CA3000C\n\t.word 0x8C427510\n\t.word 0x00A31821\n\t.word 0x00832821\n\t.word 0xAC4300FC\n\t.word 0x8CA20004\n\t.word 0x03E00008\n\t.word 0x00431021"); /* 0x50 */

__asm__(".globl func_801A17B8\nfunc_801A17B8:\n\t.word 0x27BDFFE0\n\t.word 0x00802821\n\t.word 0x3C0302FF\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8E24752C\n\t.word 0x3463FFFF\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x00A03821\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xAC8200CC\n\t.word 0x30E28000\n\t.word 0x14400014\n\t.word 0x30E47F00\n\t.word 0x0C0685DA\n\t.word 0x00E02021\n\t.word 0x3C03801D\n\t.word 0x00403821\n\t.word 0x8C657510\n\t.word 0x8E23752C\n\t.word 0x8CA400FC\n\t.word 0x946200CA\n\t.word 0xAC6700D0\n\t.word 0xAC6700D4\n\t.word 0xAC6400E4\n\t.word 0x8CE70000\n\t.word 0x8CA400FC\n\t.word 0x30427FFF\n\t.word 0xA46200CA\n\t.word 0xA46200DC\n\t.word 0x00E42021\n\t.word 0x08068629\n\t.word 0xAC6400D8\n\t.L801A184C:\n\t.word 0x00042202\n\t.word 0x0C0685DA\n\t.word 0x30F000FF\n\t.word 0x3C03801D\n\t.word 0x00403821\n\t.word 0x001080C0\n\t.word 0x02078021\n\t.word 0x8C667510\n\t.word 0x8E24752C\n\t.word 0x8CC300FC\n\t.word 0x948200CA\n\t.word 0x24058000\n\t.word 0xAC8700D0\n\t.word 0xAC8700D4\n\t.word 0xAC8300E4\n\t.word 0x8E070000\n\t.word 0x8CC300FC\n\t.word 0x00451025\n\t.word 0xA48200CA\n\t.word 0xA48200DC\n\t.word 0x00E31821\n\t.word 0xAC8300D8\n\t.L801A18A4:\n\t.word 0x0C068462\n\t.word 0x24040005\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

extern u8 *D_801D7520;
extern u8 D_801D817C[];
u8 *func_801A18C4(void) {
    u8 *p = D_801D7520;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801D817C;
    t = t + (v & 0xF) * 8;
    return t;
}

extern s16 *D_801D7518;
extern void func_800BB024(s32, s32);
s32 func_801A18F0(s32 x, s32 y) {
    u8 *p = (u8 *)D_801D7518;
    u8 v = p[0xD2];
    if (v < 0xC) {
        p[0xD2] = v + 1;
        func_800BB024(x, y);
        return 0;
    }
    return 1;
}


__asm__(".globl func_801A1938\nfunc_801A1938:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0x3C08801D\n\t.word 0x3C04801E\n\t.word 0x2484817C\n\t.word 0x8D037520\n\t.word 0x30AA00FF\n\t.word 0xAFBF0010\n\t.word 0x90670043\n\t.word 0x30A51F00\n\t.word 0x24E20001\n\t.word 0x30E7000F\n\t.word 0x000738C0\n\t.word 0xA0620043\n\t.word 0x8D027520\n\t.word 0x00E42021\n\t.word 0x8443001C\n\t.word 0x24020001\n\t.word 0xA4860004\n\t.word 0xA4820006\n\t.word 0x3062003F\n\t.word 0x00021100\n\t.word 0x30637FC0\n\t.word 0x00031983\n\t.word 0x004A1021\n\t.word 0x00055203\n\t.word 0x006A1821\n\t.word 0x01202821\n\t.word 0xA4820000\n\t.word 0x0C02EC09\n\t.word 0xA4830002\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

extern void func_801A1938(s32, s32, s32);

void func_801A19C4(s32 arg0, s32 arg1) {
    func_801A1938(arg0, arg1, 0x100);
}

__asm__(".globl func_801A19E4\nfunc_801A19E4:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C477518\n\t.word 0x8C667510\n\t.word 0x8CE200A4\n\t.word 0x3C03801D\n\t.word 0x00441021\n\t.word 0x90420000\n\t.word 0x24636FAC\n\t.word 0x3045007F\n\t.word 0x30420080\n\t.word 0xACC200F8\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C450014\n\t.word 0x3C0300FF\n\t.word 0x00452821\n\t.word 0x00041080\n\t.word 0x00A21021\n\t.word 0x8C480000\n\t.word 0x3463FFFF\n\t.word 0x01031824\n\t.word 0x00651821\n\t.word 0xACC300FC\n\t.word 0x8CE20098\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xACC400F0\n\t.word 0x94820000\n\t.word 0x94830002\n\t.word 0x30420FC0\n\t.word 0x00024182\n\t.word 0x30630100\n\t.word 0x00031C00\n\t.word 0x00031D03\n\t.word 0x3C02801D\n\t.word 0x00031C00\n\t.word 0x8C42752C\n\t.word 0x00032C03\n\t.word 0x94420092\n\t.word 0x8CC300F8\n\t.word 0x30420060\n\t.word 0x00481025\n\t.word 0x00451025\n\t.word 0x00431025\n\t.word 0x03E00008\n\t.word 0xACC200F4"); /* 0xC4 */

__asm__(".globl func_801A1AA8\nfunc_801A1AA8:\n\t.word 0x3C02801D\n\t.word 0x8C467518\n\t.word 0x00000000\n\t.word 0x8CC200A8\n\t.word 0x3C03801D\n\t.word 0x00441021\n\t.word 0x90470000\n\t.word 0x24636FAC\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0x00431821\n\t.word 0x00041080\n\t.word 0x00621021\n\t.word 0x8C470000\n\t.word 0x3C02801D\n\t.word 0x8C457510\n\t.word 0x00E31821\n\t.word 0xACA300FC\n\t.word 0x8CC2009C\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x03E00008\n\t.word 0xACA400F0"); /* 0x6C */

__asm__(".globl func_801A1B14\nfunc_801A1B14:\n\t.word 0x3C02801D\n\t.word 0x8C427518\n\t.word 0x3C07801D\n\t.word 0x8C4300A4\n\t.word 0x8C420098\n\t.word 0x00641821\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x3C02801D\n\t.word 0x8C487510\n\t.word 0x80660000\n\t.word 0x94850000\n\t.word 0x8CE3752C\n\t.word 0x94820002\n\t.word 0x30C60080\n\t.word 0x30A50FC0\n\t.word 0x00052982\n\t.word 0x30420100\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x00021400\n\t.word 0x94630092\n\t.word 0x00021403\n\t.word 0xAD0000F8\n\t.word 0x30630060\n\t.word 0x00661825\n\t.word 0x00651825\n\t.word 0x00621825\n\t.word 0x03E00008\n\t.word 0xAD0300FC"); /* 0x78 */

extern s16 * D_801D7518;
u32 func_801A1B8C(s32 arg0) {
    u16 *p = (u16 *)((arg0 << 3) + *(u32 *)((u8 *)((u8 *)D_801D7518) + 0x9C));
    return ((p[0] & 0x3F0) >> 4) | ((p[1] & 0x1FF) << 6);
}

__asm__(".globl func_801A1BC4\nfunc_801A1BC4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C068679\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C467510\n\t.word 0x00000000\n\t.word 0x8CC500F0\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0x30440038\n\t.word 0x94A20002\n\t.word 0x000421C0\n\t.word 0x304300F8\n\t.word 0x00031B00\n\t.word 0x00832025\n\t.word 0x8CC200F8\n\t.word 0x84A30004\n\t.word 0x30420080\n\t.word 0x10400003\n\t.word 0x00031027\n\t.word 0x00031840\n\t.word 0x00031027\n\t.L801A1C24:\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x000218C3\n\t.word 0x84A20006\n\t.word 0x00832025\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x00021880\n\t.word 0x00832025\n\t.word 0x3C02E200\n\t.word 0x00821025\n\t.word 0x8FBF0010\n\t.word 0xACC200F8\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

__asm__(".globl func_801A1C64\nfunc_801A1C64:\n\t.word 0x3C02801D\n\t.word 0x8C437510\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L801A1C88:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L801A1CA4:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L801A1CB4:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L801A1CC4:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L801A1CCC:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806873F\n\t.word 0x2404001F\n\t.L801A1CF0:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L801A1CFC:\n\t.word 0x306203E0\n\t.L801A1D00:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x08068749\n\t.word 0x240503E0\n\t.L801A1D18:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L801A1D24:\n\t.word 0x30627C00\n\t.L801A1D28:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x08068753\n\t.word 0x24067C00\n\t.L801A1D40:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L801A1D4C:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L801A1D70:\n\t.word 0x3C02801D\n\t.word 0x8C437510\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C068671\n\t.word 0x00000000\n\t.word 0x0806876D\n\t.word 0x00000000\n\t.L801A1DA4:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C06864E\n\t.word 0x00000000\n\t.L801A1DB4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

__asm__(".globl func_801A1DC4\nfunc_801A1DC4:\n\t.word 0x3C02801D\n\t.word 0x8C427510\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A1E04:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806878A\n\t.word 0x240300FF\n\t.L801A1E1C:\n\t.word 0x1C600003\n\t.word 0x3C02801D\n\t.word 0x00001821\n\t.L801A1E28:\n\t.word 0x3C02801D\n\t.L801A1E2C:\n\t.word 0x8C427510\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A1E54:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806879D\n\t.word 0x240500FF\n\t.L801A1E68:\n\t.word 0x1CA00003\n\t.word 0x3C02801D\n\t.word 0x00002821\n\t.L801A1E74:\n\t.word 0x3C02801D\n\t.L801A1E78:\n\t.word 0x8C427510\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A1EA0:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687B0\n\t.word 0x240400FF\n\t.L801A1EB4:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A1EC0:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801D\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C427510\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x120 */

__asm__(".globl func_801A1EE4\nfunc_801A1EE4:\n\t.word 0x3C04801D\n\t.word 0x8C837510\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C837510\n\t.L801A1F0C:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L801A1F24:\n\t.word 0x8C827510\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A1F60:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687E1\n\t.word 0x240300FF\n\t.L801A1F78:\n\t.word 0x1C600003\n\t.word 0x3C02801D\n\t.word 0x00001821\n\t.L801A1F84:\n\t.word 0x3C02801D\n\t.L801A1F88:\n\t.word 0x8C427510\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A1FB0:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687F4\n\t.word 0x240500FF\n\t.L801A1FC4:\n\t.word 0x1CA00003\n\t.word 0x3C02801D\n\t.word 0x00002821\n\t.L801A1FD0:\n\t.word 0x3C02801D\n\t.L801A1FD4:\n\t.word 0x8C427510\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A1FFC:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068807\n\t.word 0x240400FF\n\t.L801A2010:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A201C:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801D\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C427510\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */

__asm__(".globl func_801A2040\nfunc_801A2040:\n\t.word 0x00803021\n\t.word 0x00052900\n\t.word 0x48854000\n\t.word 0x00C00821\n\t.word 0x00C01021\n\t.word 0x00C01821\n\t.word 0x00C02021\n\t.word 0x302100FF\n\t.word 0x00021202\n\t.word 0x304200FF\n\t.word 0x00031C02\n\t.word 0x306300FF\n\t.word 0x48814800\n\t.word 0x48825000\n\t.word 0x48835800\n\t.word 0x00042602\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x00042600\n\t.word 0x48014800\n\t.word 0x48025000\n\t.word 0x48035800\n\t.word 0x302100FF\n\t.word 0x304200FF\n\t.word 0x00021200\n\t.word 0x306300FF\n\t.word 0x00031C00\n\t.word 0x00203021\n\t.word 0x00C23025\n\t.word 0x00C33025\n\t.word 0x00C43025\n\t.word 0x03E00008\n\t.word 0x00C01021"); /* 0x84 */

__asm__(".globl func_801A20C4\nfunc_801A20C4:\n\t.word 0x3C02801D\n\t.word 0x8C427510\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x00000000\n\t.word 0x28C20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806883E\n\t.word 0x240600FF\n\t.L801A20EC:\n\t.word 0x04C10003\n\t.word 0x3C02801D\n\t.word 0x00003021\n\t.L801A20F8:\n\t.word 0x3C02801D\n\t.L801A20FC:\n\t.word 0x8C427510\n\t.word 0x00000000\n\t.word 0x8C4500F4\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806884B\n\t.word 0x240500FF\n\t.L801A2120:\n\t.word 0x04A10003\n\t.word 0x3C02801D\n\t.word 0x00002821\n\t.L801A212C:\n\t.word 0x3C02801D\n\t.L801A2130:\n\t.word 0x8C427510\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068858\n\t.word 0x240300FF\n\t.L801A2154:\n\t.word 0x04610003\n\t.word 0x3C02801D\n\t.word 0x00001821\n\t.L801A2160:\n\t.word 0x3C02801D\n\t.L801A2164:\n\t.word 0x8C447510\n\t.word 0x00051200\n\t.word 0x00C21025\n\t.word 0xAC8300F8\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0xAC8600F0\n\t.word 0xAC8500F4\n\t.word 0x03E00008\n\t.word 0xAC8200FC"); /* 0xC8 */

void func_801A218C(void) {
}

__asm__(".globl func_801A2194\nfunc_801A2194:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00E58823\n\t.word 0x02310018\n\t.word 0x00001012\n\t.word 0xAFB00010\n\t.word 0x00C48023\n\t.word 0x02100018\n\t.word 0xAFBF0018\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00432021\n\t.word 0x3C03801D\n\t.word 0x02002021\n\t.word 0x8C637510\n\t.word 0x02202821\n\t.word 0x0C0107A1\n\t.word 0xAC6200FC\n\t.word 0x30420FFF\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A21F8\nfunc_801A21F8:\n\t.word 0x3C02801D\n\t.word 0x8C487510\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x8C820004\n\t.word 0xAD0000C0\n\t.word 0x8C430000\n\t.word 0x28A200F0\n\t.word 0x14400005\n\t.word 0x24640010\n\t.word 0x00651021\n\t.word 0x9045FF14\n\t.word 0x00000000\n\t.word 0x30A5007F\n\t.L801A2234:\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00021100\n\t.word 0x00822821\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x0460000B\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0x080688A0\n\t.word 0xA50200C4\n\t.L801A227C:\n\t.word 0xA50000C4\n\t.L801A2280:\n\t.word 0x00E02021\n\t.word 0x3C10801D\n\t.word 0x8E067510\n\t.word 0x24A50010\n\t.word 0x0C00FF09\n\t.word 0x24C600D0\n\t.word 0x8E047510\n\t.word 0x0C0101A9\n\t.word 0x248400D0\n\t.word 0x8E047510\n\t.word 0x0C0101CD\n\t.word 0x248400D0\n\t.word 0x8E067510\n\t.word 0x00000000\n\t.word 0x24C400C0\n\t.word 0x24C500F0\n\t.word 0x0C01039D\n\t.word 0x24C600FC\n\t.word 0x8E027510\n\t.word 0x00000000\n\t.word 0x244200D0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF0 */

__asm__(".globl func_801A22E8\nfunc_801A22E8:\n\t.word 0x27BDFFD0\n\t.word 0x3C02801D\n\t.word 0xAFB50024\n\t.word 0x8C557510\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84A20000\n\t.word 0x86830000\n\t.word 0x26B000D0\n\t.word 0x00431023\n\t.word 0x26B30100\n\t.word 0xAE020030\n\t.word 0x84A20002\n\t.word 0x86830002\n\t.word 0x02602021\n\t.word 0x00431023\n\t.word 0xAE020034\n\t.word 0x84A20004\n\t.word 0x86830004\n\t.word 0x02602821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAE020038\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x26B100E0\n\t.word 0x8E020030\n\t.word 0x02202021\n\t.word 0xAEC00014\n\t.word 0x00021023\n\t.word 0xAEC20018\n\t.word 0x8E020038\n\t.word 0x02202821\n\t.word 0x0C00FD75\n\t.word 0xAEC20010\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x26B100F0\n\t.word 0x0C010306\n\t.word 0x02203021\n\t.word 0x02202021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96020010\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96020014\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96020020\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96020030\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96020034\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96020038\n\t.word 0x00000000\n\t.word 0xA6420010\n\t.word 0x86820000\n\t.word 0x02402021\n\t.word 0x00021023\n\t.word 0xAEA200D0\n\t.word 0x86820002\n\t.word 0x02002821\n\t.word 0x00021023\n\t.word 0xACA20004\n\t.word 0x86820004\n\t.word 0x24860014\n\t.word 0x00021023\n\t.word 0x0C00FF61\n\t.word 0xACA20008\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801A247C\nfunc_801A247C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x3C02801D\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C870000\n\t.word 0x8C880004\n\t.word 0x8C427510\n\t.word 0x8C860008\n\t.word 0x0806893B\n\t.word 0x245100D0\n\t.L801A24B4:\n\t.word 0x000717C2\n\t.L801A24B8:\n\t.word 0x00E21021\n\t.word 0x00021043\n\t.word 0x00623821\n\t.word 0x31030001\n\t.word 0x000817C2\n\t.word 0x01021021\n\t.word 0x00021043\n\t.word 0x00624021\n\t.word 0x30C30001\n\t.word 0x000617C2\n\t.word 0x00C21021\n\t.word 0x00021043\n\t.word 0x00623021\n\t.L801A24EC:\n\t.word 0x04E10002\n\t.word 0x00E01021\n\t.word 0x00021023\n\t.L801A24F8:\n\t.word 0x28422711\n\t.word 0x1040FFED\n\t.word 0x30E30001\n\t.word 0x05010002\n\t.word 0x01001021\n\t.word 0x00021023\n\t.L801A2510:\n\t.word 0x28422711\n\t.word 0x1040FFE8\n\t.word 0x000717C2\n\t.word 0x04C10002\n\t.word 0x00C01021\n\t.word 0x00021023\n\t.L801A2528:\n\t.word 0x28422711\n\t.word 0x1040FFE2\n\t.word 0x000717C2\n\t.word 0x26300020\n\t.word 0x02002021\n\t.word 0x02002821\n\t.word 0xAE270020\n\t.word 0xAE280024\n\t.word 0x0C00FD75\n\t.word 0xAE260028\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x02202021\n\t.word 0x8E230028\n\t.word 0x8E220020\n\t.word 0x02202821\n\t.word 0xAE200004\n\t.word 0x00021023\n\t.word 0xAE230000\n\t.word 0x0C00FD75\n\t.word 0xAE220008\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x26300010\n\t.word 0x0C010306\n\t.word 0x02003021\n\t.word 0x02002021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96230028\n\t.word 0x02601021\n\t.word 0xA6430010\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

extern u8 *D_801D7510;
s32 func_801A247C(u8 *, s32);
s32 ApplyMatrixLV(s32, s16 *, u8 *);

s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801D7510;
    s32 temp_v0;

    *(s32 *)(*pp + 0xF0) = a0v[0] - arg0[0];
    *(s32 *)(*pp + 0xF4) = a0v[1] - arg0[1];
    *(s32 *)(*pp + 0xF8) = a0v[2] - arg0[2];
    temp_v0 = func_801A247C(*pp + 0xF0, a2v);
    *(s32 *)(*pp + 0xF0) = -arg0[0];
    *(s32 *)(*pp + 0xF4) = -arg0[1];
    *(s32 *)(*pp + 0xF8) = -arg0[2];
    ApplyMatrixLV(a2v, (s16 *)(*pp + 0xF0), (u8 *)(a2v + 0x14));
    return temp_v0;
}

extern s32 func_801A2194(s16, s16, s16, s16);

s32 func_801A26E8(s16 *arg0, s16 *arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_s0;

    *(s32 *)(D_801D7510 + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801D7510 + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801D7510 + 0xF8) = arg1[2] - arg0[2];
    if ((temp_v0 = (func_801A2194(arg0[0], arg0[2], arg1[0], arg1[2]) + 0x400) & 0xFFF) < 0x800) {
        *(s32 *)(D_801D7510 + 0xF4) = ~*(s32 *)(D_801D7510 + 0xF4) + 1;
    }
    *(s32 *)(D_801D7510 + 0xF8) = ~*(s32 *)(D_801D7510 + 0xF8) + 1;
    var_s0 = 0;
    temp_v0 = func_801A2194(arg0[1], arg0[2], arg1[1], arg1[2]);
    if (temp_v0 >= 0x401) {
        if (temp_v0 < 0xC00) {
            var_s0 = -1;
        }
    }
    func_801A247C(D_801D7510 + 0xF0, arg2);
    return var_s0;
}

__asm__(".globl func_801A2818\nfunc_801A2818:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x3C02801E\n\t.word 0x920483FA\n\t.word 0x244283FC\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC09\n\t.word 0xA4820006\n\t.word 0x920283FA\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA20283FA\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A2894\nfunc_801A2894:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x3C02801E\n\t.word 0x920483FA\n\t.word 0x244283FC\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC37\n\t.word 0xA4820006\n\t.word 0x920283FA\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA20283FA\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A2910\nfunc_801A2910:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x3C02801E\n\t.word 0x244283FC\n\t.word 0x920483FA\n\t.word 0x00052C00\n\t.word 0xAFBF0014\n\t.word 0x94E30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94E20002\n\t.word 0x00063400\n\t.word 0xA4820002\n\t.word 0x94E20004\n\t.word 0x00052C03\n\t.word 0xA4820004\n\t.word 0x94E20006\n\t.word 0x00063403\n\t.word 0x0C02EC50\n\t.word 0xA4820006\n\t.word 0x920283FA\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA20283FA\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_801A2994(void) {
}


void *func_801A299C(void) {
    u8 *v0 = func_801A13B4(*(u16 *)(D_801D752C + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801D752C + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    return D_801D752C + 0x94;
}


__asm__(".globl func_801A2A48\nfunc_801A2A48:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E02752C\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E06752C\n\t.word 0x00000000\n\t.word 0x24C30094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C04801D\n\t.word 0x84C3008C\n\t.word 0x8C857510\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */
extern void ScaleMatrix(void *, void *);

void func_801A2BB4(void) {
    u8 *v0 = func_801A13B4(*(u16 *)(D_801D752C + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801D752C + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    {
        u8 *dst = D_801D7510 + 0xD0;
        u8 *p = D_801D7510;

        *(s32 *)(p + 0xD4) = *(s32 *)(p + 0xF0);
        *(s32 *)(p + 0xD8) = *(s32 *)(p + 0xF4);
        *(s32 *)(p + 0xDC) = *(s32 *)(p + 0xF8);
        *(s32 *)(dst + 0x0) = *(s32 *)(v0 + 0x0);
        *(s32 *)(dst + 0x4) = *(s32 *)(v0 + 0x4);
        *(s32 *)(dst + 0x8) = *(s32 *)(v0 + 0x8);
        *(s32 *)(dst + 0xC) = *(s32 *)(v0 + 0xC);
        *(s32 *)(dst + 0x10) = *(s32 *)(v0 + 0x10);
        *(s32 *)(dst + 0x14) = *(s32 *)(v0 + 0x14);
        *(s32 *)(dst + 0x18) = *(s32 *)(v0 + 0x18);
        *(s32 *)(dst + 0x1C) = *(s32 *)(v0 + 0x1C);
        ScaleMatrix(dst, p + 0xF0);
    }
}

__asm__(".globl func_801A2CE8\nfunc_801A2CE8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E02752C\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C07801D\n\t.word 0x24E7763C\n\t.word 0xC8E00000\n\t.word 0xC8E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E06752C\n\t.word 0x3C04801D\n\t.word 0x84C3008C\n\t.word 0x8C857510\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_801A2E54\nfunc_801A2E54:\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00A09021\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C11801D\n\t.word 0x8E267510\n\t.word 0x02602021\n\t.word 0x24C500F4\n\t.word 0x0C01039D\n\t.word 0x24C600D4\n\t.word 0x8E237510\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xAC6200E0\n\t.word 0x8E020004\n\t.word 0x246400E0\n\t.word 0xAC820004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x8E020010\n\t.word 0x246500D4\n\t.word 0xAC820010\n\t.word 0xAC7200DC\n\t.word 0xAC7200D8\n\t.word 0x0C010159\n\t.word 0xAC7200D4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

void func_801A2F20(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void func_801A1440(s32, s32);
    extern u8 *D_801D752C;
    extern u8 *D_801D7510;
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotTrans(void *, void *, void *);
    void MulMatrix2(void *, void *);
    void ScaleMatrix(void *, void *);
    u8 *temp_v0;

    func_801A1440(arg1, arg3);
    temp_v0 = func_801A13B4(*(u16 *)(D_801D752C + 0x9C));
    SetRotMatrix(temp_v0);
    SetTransMatrix(temp_v0);
    RotTrans(arg0, D_801D7510 + 0xF4, D_801D7510 + 0xC0);
    MulMatrix2(temp_v0, D_801D7510 + 0xE0);
    *(s32 *)(D_801D7510 + 0xC8) = arg2;
    *(s32 *)(D_801D7510 + 0xC4) = arg2;
    *(s32 *)(D_801D7510 + 0xC0) = arg2;
    ScaleMatrix(D_801D7510 + 0xE0, D_801D7510 + 0xC0);
    SetRotMatrix(D_801D7510 + 0xE0);
    SetTransMatrix(D_801D7510 + 0xE0);
}








































extern u8 *func_801A11DC__b12(void) __asm__("func_801A11DC");


void func_801A2FF4(void) {
    u8 *p = func_801A11DC__b12();
    u8 *v = func_801A13B4(*(u16 *)(D_801D752C + 0x9C));

    gte_SetRotMatrix(v);
    gte_SetTransMatrix(v);
    gte_ldv0(p + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}


extern void *func_801A13B4_x5(u16) __asm__("func_801A13B4");
extern u8 *D_state_x5 __asm__("D_801D752C");
extern u8 *D_dest_x5 __asm__("D_801D7510");
extern u8 *D_other_x5 __asm__("D_801D7518");
extern s32 D_ptr_x5 __asm__("D_801D7534");

void func_801A30A0(void) {
    u8 *state = D_state_x5;
    u8 *dest = D_dest_x5;
    u8 *other = D_other_x5;
    s32 *ptr = *(s32 **)(state + 0xD8);
    u8 *v0;
    u16 n;

    D_ptr_x5 = (s32)ptr;
    *(s32 *)(dest + 0x6C) = *ptr;
    *(s32 *)(dest + 0x64) = *(s32 *)(other + 0x7C);
    n = *(u16 *)(state + 0x9C);
    D_ptr_x5 = (s32)(++ptr);
    v0 = func_801A13B4_x5(n);

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_state_x5 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}

__asm__(".globl func_801A3184\nfunc_801A3184:\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x48800000\n\t.word 0x48800800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A321C\nfunc_801A321C:\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L801A3230:\n\t.word 0x3C06801D\n\t.word 0x8CC47514\n\t.word 0x3C02801D\n\t.word 0x90830044\n\t.word 0x2442753C\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C02801D\n\t.L801A3270:\n\t.word 0x3102007F\n\t.word 0x3C05801D\n\t.word 0xA0820042\n\t.word 0x3C02801D\n\t.word 0x8CC37514\n\t.word 0x8C447518\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA4752C\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L801A32F0:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA4752C\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L801A333C:\n\t.word 0x8CA2752C\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801B\n\t.word 0x24630DB8\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.L801A33E4:\n\t.word 0x8C437514\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08068C8C\n\t.word 0xA0620044\n\t.L801A3400:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A3410(void) {
    s16 *p = *(s16 **)0x801D752C;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A3438(void) {
    s16 *p = *(s16 **)0x801D752C;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

__asm__(".globl func_801A3460\nfunc_801A3460:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E02752C\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E04752C\n\t.word 0x94430094\n\t.word 0x00000000\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0xA4830096\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A34C4\nfunc_801A34C4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E02752C\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E04752C\n\t.word 0x94430094\n\t.word 0x8485005E\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0x84850062\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0xA4830096\n\t.word 0x84830066\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A3540\nfunc_801A3540:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E02752C\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C03801D\n\t.word 0x8E02752C\n\t.word 0x8C637510\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L801A3598:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C10801D\n\t.word 0x8E04752C\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801B\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x24630DB8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C427510\n\t.word 0x8E03752C\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L801A3658:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

extern s32 rcos__b9(s32) __asm__("rcos");
extern s32 rsin__b9(s32) __asm__("rsin");
extern s32 func_801A11DC__b9(s16) __asm__("func_801A11DC");

void func_801A3688(void) {
    s32 ret;
    s16 angle;
    s32 a;
    s32 extra;

    ret = func_801A11DC__b9(*(s16 *)(D_801D752C + 0xB0));
    angle = *(s16 *)(D_801D752C + 0x66);
    a = rcos__b9(angle) >> 4;
    a = a * (*(s32 *)(D_801D752C + 0x5C) >> 8);
    *(u16 *)(D_801D752C + 0x98) = *(u16 *)(ret + 0x98) + (a >> 16);
    a = rsin__b9(angle) >> 4;
    a = a * (*(s32 *)(D_801D752C + 0x5C) >> 8);
    extra = *(s16 *)(D_801D752C + 0x62);
    *(u16 *)(D_801D752C + 0x94) = *(u16 *)(ret + 0x94) + (a >> 16);
    *(u16 *)(D_801D752C + 0x96) = *(u16 *)(ret + 0x96) + extra;
}

void func_801A3758(void) {
}

void func_801A3760(void) {
}

void func_801A3768(void) {
    u8 *slot;
    u8 *p;
    u8 *q;
    s32 a;
    s32 d;
    s32 extra;

    slot = *(u8 **)(D_801D752C + 0xA0);
    p = (u8 *)func_801A11DC__b9(*(s16 *)(slot + 0));
    q = (u8 *)func_801A11DC__b9(*(s16 *)(slot + 2));

    d = *(s16 *)(q + 0x94) - *(s16 *)(p + 0x94);
    a = d * *(s16 *)(D_801D752C + 0x52);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801D752C + 0x5E);
    *(u16 *)(D_801D752C + 0x94) = *(u16 *)(p + 0x94) + a + extra;

    d = *(s16 *)(q + 0x96) - *(s16 *)(p + 0x96);
    a = d * *(s16 *)(D_801D752C + 0x56);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801D752C + 0x62);
    *(u16 *)(D_801D752C + 0x96) = *(u16 *)(p + 0x96) + a + extra;

    d = *(s16 *)(q + 0x98) - *(s16 *)(p + 0x98);
    a = d * *(s16 *)(D_801D752C + 0x5A);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801D752C + 0x66);
    *(u16 *)(D_801D752C + 0x98) = *(u16 *)(p + 0x98) + a + extra;
}

void func_801A3874(void) {
}

__asm__(".globl func_801A387C\nfunc_801A387C:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C44752C\n\t.word 0x8C637520\n\t.word 0x9082001B\n\t.word 0x8485005E\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x8C8300A0\n\t.word 0x8C420064\n\t.word 0x84660000\n\t.word 0x8C430000\n\t.word 0x30C21000\n\t.word 0x84670002\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x84620008\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A38DC:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08068E3C\n\t.word 0xA4820094\n\t.L801A38EC:\n\t.word 0xA4850094\n\t.L801A38F0:\n\t.word 0x84850062\n\t.word 0x30C20800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000A\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A391C:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08068E4C\n\t.word 0xA4820096\n\t.L801A392C:\n\t.word 0xA4850096\n\t.L801A3930:\n\t.word 0x84850066\n\t.word 0x30C20400\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A395C:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08068E5C\n\t.word 0xA4820098\n\t.L801A396C:\n\t.word 0xA4850098\n\t.L801A3970:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

void func_801A3978(void) {
    s16 *p = *(s16 **)0x801D752C;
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

void func_801A39E8(void) {
}

void func_801A39F0(void) {
}

void func_801A39F8(void) {
}

void func_801A3A00(void) {
}

void func_801A3A08(void) {
}

void func_801A3A10(void) {
}

void func_801A3A18(void) {
}

void func_801A3A20(void) {
}

void func_801A3A28(void) {
}

void func_801A3A30(void) {
}

void func_801A3A38(void) {
}

void func_801A3A40(void) {
}

void func_801A3A48(void) {
}

void func_801A3A50(void) {
}

void func_801A3A58(void) {
}

void func_801A3A60(void) {
}

void func_801A3A68(void) {
}

void func_801A3A70(void) {
}

extern s32 D_801D7530;

void func_801A3A78(void) {
    D_801D7530 += 8;
}

void func_801A3A90(void) {
}

void func_801A3A98(void) {
}

void func_801A3AA0(void) {
}

void func_801A3AA8(void) {
}

void func_801A3AB0(void) {
}

__asm__(".globl func_801A3AB8\nfunc_801A3AB8:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C02801D\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C427518\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L801A3B34:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A3BD8:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A3BEC:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L801A3C00:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A3CC8:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L801A3CE0:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L801A3D04:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A3DD0:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A3DE4:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L801A3DF8:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L801A3E0C:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L801A3EB0:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A3EF0:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L801A3F14:\n\t.word 0x3C02801D\n\t.word 0x8C427518\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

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

__asm__(".globl func_801A3F88\nfunc_801A3F88:\n\t.word 0x28820FFF\n\t.word 0x10400015\n\t.word 0x00A04021\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x00000000\n\t.word 0x8C43004C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D050000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD050000\n\t.word 0x8C440000\n\t.word 0x01064024\n\t.word 0x00872024\n\t.word 0x00882025\n\t.word 0xAC440000\n\t.L801A3FE4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801A3FEC(void) {
}

void func_801A3FF4(void) {
}

void func_801A3FFC(void) {
}

void func_801A4004(void) {
}

void func_801A400C(void) {
}

__asm__(".globl func_801A4014\nfunc_801A4014:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E03752C\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8C6200BC\n\t.word 0x00000000\n\t.word 0x14400031\n\t.word 0x00000000\n\t.word 0x8C7500B8\n\t.word 0x00000000\n\t.word 0x96A40000\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x0040A021\n\t.word 0x0C068581\n\t.word 0x24040010\n\t.word 0x8E03752C\n\t.word 0x00409021\n\t.word 0xAC7200BC\n\t.word 0xAE540000\n\t.word 0x96A30004\n\t.word 0x3402FFFF\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x08069044\n\t.word 0xAE400008\n\t.L801A409C:\n\t.word 0x96A40006\n\t.word 0x0C068581\n\t.word 0x00042080\n\t.word 0xAE420008\n\t.word 0x96A40004\n\t.word 0x0C0686AA\n\t.word 0x00408821\n\t.word 0x3C02801D\n\t.word 0x8C427510\n\t.word 0x96B20006\n\t.word 0x8C5000FC\n\t.word 0x1A400011\n\t.word 0x26240003\n\t.L801A40D0:\n\t.word 0x86060000\n\t.word 0x26100002\n\t.word 0x2652FFFF\n\t.word 0x30C2001F\n\t.word 0x000218C0\n\t.word 0x30C203E0\n\t.word 0xA2230000\n\t.word 0x00021883\n\t.word 0x30C27C00\n\t.word 0xA083FFFE\n\t.word 0x000219C3\n\t.word 0xA083FFFF\n\t.word 0xA0800000\n\t.word 0x24840004\n\t.word 0x1E40FFF1\n\t.word 0x26310004\n\t.L801A4110:\n\t.word 0x3C10801D\n\t.L801A4114:\n\t.word 0x8E02752C\n\t.word 0x00000000\n\t.word 0x8C5500B8\n\t.word 0x00000000\n\t.word 0x96A4000A\n\t.word 0x8C5200BC\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x3C06801D\n\t.word 0x8C637518\n\t.word 0x8CC57510\n\t.word 0x8C710074\n\t.word 0x00000000\n\t.word 0xACB10080\n\t.word 0x8E540000\n\t.word 0x94430094\n\t.word 0x8E560008\n\t.word 0x8E840014\n\t.word 0xA4A300C0\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0xA4A300C2\n\t.word 0x94420098\n\t.word 0x8E03752C\n\t.word 0xA4A200C4\n\t.word 0x8462008C\n\t.word 0x00000000\n\t.word 0xACA200F0\n\t.word 0x8462008E\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84620090\n\t.word 0x00000000\n\t.word 0xACA200F8\n\t.word 0x84620098\n\t.word 0x00948021\n\t.word 0x1C400003\n\t.word 0xACA200FC\n\t.word 0x24020001\n\t.word 0xACA200FC\n\t.L801A41B8:\n\t.word 0x8CC27510\n\t.word 0x96A30006\n\t.word 0x00000000\n\t.word 0xAC4300E0\n\t.word 0x96A30008\n\t.word 0x00000000\n\t.word 0xAC4300E4\n\t.word 0x8E920018\n\t.word 0x00000000\n\t.word 0x1A400074\n\t.word 0x00000000\n\t.word 0x00C0B821\n\t.word 0x26130004\n\t.L801A41EC:\n\t.word 0x8EE47510\n\t.word 0x86030000\n\t.word 0x848200C0\n\t.word 0x00000000\n\t.word 0x00623023\n\t.word 0x00C60018\n\t.word 0x8663FFFE\n\t.word 0x848200C2\n\t.word 0x00002812\n\t.word 0x00621823\n\t.word 0x00000000\n\t.word 0x00630018\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00A82021\n\t.word 0x00420018\n\t.word 0x8EE27510\n\t.word 0x86630000\n\t.word 0x844200C4\n\t.word 0x00002012\n\t.word 0x00621823\n\t.word 0x00000000\n\t.word 0x00630018\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x8EE47510\n\t.word 0x00000000\n\t.word 0x8C8500F0\n\t.word 0x00403021\n\t.word 0x00A61823\n\t.word 0x1C600003\n\t.word 0x00000000\n\t.word 0x080690E7\n\t.word 0xAE200000\n\t.L801A4278:\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0045001A\n\t.word 0x14A00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A42A0:\n\t.word 0x2401FFFF\n\t.word 0x14A10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A42B8:\n\t.word 0x00002812\n\t.word 0x8C8300E4\n\t.word 0x00000000\n\t.word 0x0065102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00602821\n\t.L801A42D4:\n\t.word 0x04A10002\n\t.word 0x00000000\n\t.word 0x00002821\n\t.L801A42E0:\n\t.word 0x16C00007\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x3C0300FF\n\t.word 0x8C4200CC\n\t.word 0x3463FFFF\n\t.word 0x080690E4\n\t.word 0x00433024\n\t.L801A4300:\n\t.word 0x8C8200FC\n\t.word 0x00000000\n\t.word 0x00C2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A4318:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14C10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A4330:\n\t.word 0x00001012\n\t.word 0x8C8300F8\n\t.word 0x00000000\n\t.word 0x00431821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801A434C:\n\t.word 0x8C8200E0\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A4364:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A437C:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0x00031880\n\t.word 0x02C31021\n\t.word 0x8C460000\n\t.L801A4390:\n\t.word 0x0C068810\n\t.word 0x00C02021\n\t.word 0xAE220000\n\t.L801A439C:\n\t.word 0x26730008\n\t.word 0x26100008\n\t.word 0x2652FFFF\n\t.word 0x1E40FF90\n\t.word 0x26310004\n\t.L801A43B0:\n\t.word 0x3C10801D\n\t.word 0x8E027510\n\t.word 0x3C04801D\n\t.word 0xAC510084\n\t.word 0x96A50002\n\t.word 0x2484763C\n\t.word 0x0C068B95\n\t.word 0x00052900\n\t.word 0x8E047510\n\t.word 0x0C0101A9\n\t.word 0x248400E0\n\t.word 0x8E920018\n\t.word 0x8E820014\n\t.word 0x8E037510\n\t.word 0x00000000\n\t.word 0x8C710084\n\t.word 0x1A400014\n\t.word 0x00548021\n\t.L801A43F8:\n\t.word 0x96010000\n\t.word 0x96020002\n\t.word 0x96030004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA2E0000\n\t.word 0x26220004\n\t.word 0x48019800\n\t.word 0x00000000\n\t.word 0xA4410000\n\t.word 0x26100008\n\t.word 0x2652FFFF\n\t.word 0x1E40FFEE\n\t.word 0x26310008\n\t.L801A4444:\n\t.word 0x8E820008\n\t.word 0x00000000\n\t.word 0x00548821\n\t.L801A4450:\n\t.word 0x86260000\n\t.word 0x3402FFFF\n\t.word 0x10C2002C\n\t.word 0x24020009\n\t.word 0x14C2000A\n\t.word 0x24020013\n\t.word 0x3C02801D\n\t.word 0x8C427510\n\t.word 0x00000000\n\t.word 0x8C450084\n\t.word 0x8C460080\n\t.word 0x0C06914F\n\t.word 0x02202021\n\t.word 0x08069114\n\t.word 0x00408821\n\t.L801A448C:\n\t.word 0x14C2000A\n\t.word 0x24020008\n\t.word 0x3C02801D\n\t.word 0x8C427510\n\t.word 0x00000000\n\t.word 0x8C450084\n\t.word 0x8C460080\n\t.word 0x0C0691FF\n\t.word 0x02202021\n\t.word 0x08069114\n\t.word 0x00408821\n\t.L801A44B8:\n\t.word 0x14C2000A\n\t.word 0x24020012\n\t.word 0x3C02801D\n\t.word 0x8C427510\n\t.word 0x00000000\n\t.word 0x8C450084\n\t.word 0x8C460080\n\t.word 0x0C0692C8\n\t.word 0x02202021\n\t.word 0x08069114\n\t.word 0x00408821\n\t.L801A44E4:\n\t.word 0x14C20009\n\t.word 0x3C02801D\n\t.word 0x8C427510\n\t.word 0x00000000\n\t.word 0x8C450084\n\t.word 0x8C460080\n\t.word 0x0C06936F\n\t.word 0x02202021\n\t.word 0x08069114\n\t.word 0x00408821\n\t.L801A450C:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x528 */

__asm__(".globl func_801A453C\nfunc_801A453C:\n\t.word 0x27BDFFC0\n\t.word 0xAFB60030\n\t.word 0x0080B021\n\t.word 0xAFB70034\n\t.word 0x26D70004\n\t.word 0x3C02801D\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x86DE0002\n\t.word 0x8C427518\n\t.word 0x00A0B021\n\t.word 0x8C55007C\n\t.word 0x3C02801D\n\t.word 0x8C44752C\n\t.word 0x3C03801D\n\t.word 0x94820092\n\t.word 0x8C657510\n\t.word 0x30420060\n\t.word 0xACA200F0\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C033400\n\t.word 0x00431025\n\t.word 0xACA200F4\n\t.word 0x848700C0\n\t.word 0x00000000\n\t.word 0x14E00003\n\t.word 0xAFA60010\n\t.word 0x0806917B\n\t.word 0xACA000F8\n\t.L801A45D0:\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x00000000\n\t.word 0x8C43004C\n\t.word 0x30E23FFC\n\t.word 0x00431021\n\t.word 0xACA200F8\n\t.L801A45EC:\n\t.word 0x1BC00072\n\t.word 0x26C80004\n\t.word 0xAFA80014\n\t.word 0x26F00016\n\t.word 0x26B10024\n\t.L801A4600:\n\t.word 0x9607FFFC\n\t.word 0x00000000\n\t.word 0x02C71021\n\t.word 0x9607FFFE\n\t.word 0x8C540000\n\t.word 0x02C71821\n\t.word 0x02802021\n\t.word 0x96070000\n\t.word 0x8C720000\n\t.word 0x02C71021\n\t.word 0x8C530000\n\t.word 0x02402821\n\t.word 0x0C0103A9\n\t.word 0x02603021\n\t.word 0x1840005B\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA2A20003\n\t.word 0x3C08801D\n\t.word 0x8D037510\n\t.word 0x96020004\n\t.word 0x946300F0\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xA622FFF6\n\t.word 0x96020002\n\t.word 0xAE34FFE4\n\t.word 0xAE32FFF0\n\t.word 0xAE33FFFC\n\t.word 0xA622FFEA\n\t.word 0x9602FFFC\n\t.word 0x92E50000\n\t.word 0x8FA80010\n\t.word 0x00023842\n\t.word 0x01071021\n\t.word 0x8C440000\n\t.word 0x0C068810\n\t.word 0x00000000\n\t.word 0x3C08801D\n\t.word 0x8D037510\n\t.word 0x00000000\n\t.word 0x8C6300F4\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAE22FFE0\n\t.word 0x9602FFFE\n\t.word 0x9205FFEE\n\t.word 0x8FA80010\n\t.word 0x00023842\n\t.word 0x01071021\n\t.word 0x8C440000\n\t.word 0x0C068810\n\t.word 0x00000000\n\t.word 0xAE22FFEC\n\t.word 0x96020000\n\t.word 0x9205FFF2\n\t.word 0x8FA80010\n\t.word 0x00023842\n\t.word 0x01071021\n\t.word 0x8C440000\n\t.word 0x0C068810\n\t.word 0x00000000\n\t.word 0xAE22FFF8\n\t.word 0x9602FFF6\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x9602FFF8\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x9602FFFA\n\t.word 0x3C08801D\n\t.word 0xA6220000\n\t.word 0x8D027510\n\t.word 0x00000000\n\t.word 0x8C4400F8\n\t.word 0x00000000\n\t.word 0x1480001A\n\t.word 0x02A02821\n\t.word 0x3C055555\n\t.word 0x34A55556\n\t.word 0x9602FFFC\n\t.word 0x8FA80014\n\t.word 0x9603FFFE\n\t.word 0x96040000\n\t.word 0x01021021\n\t.word 0x01031821\n\t.word 0x01042021\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x94840000\n\t.word 0x00431021\n\t.word 0x00443821\n\t.word 0x00E50018\n\t.word 0x02A02821\n\t.word 0x000717C3\n\t.word 0x00004010\n\t.word 0x01023823\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x00071903\n\t.word 0x8C44004C\n\t.word 0x00033880\n\t.word 0x00E42021\n\t.L801A479C:\n\t.word 0x0C013561\n\t.word 0x26310028\n\t.word 0x26B50028\n\t.L801A47A8:\n\t.word 0x2610001C\n\t.word 0x27DEFFFF\n\t.word 0x1FC0FF93\n\t.word 0x26F7001C\n\t.L801A47B8:\n\t.word 0x3C02801D\n\t.word 0x8C437518\n\t.word 0x02E01021\n\t.word 0xAC75007C\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2C0 */

__asm__(".globl func_801A47FC\nfunc_801A47FC:\n\t.word 0x27BDFFC0\n\t.word 0xAFB5002C\n\t.word 0x0080A821\n\t.word 0x26A80004\n\t.word 0x3C02801D\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA80014\n\t.word 0x86B50002\n\t.word 0x8C427518\n\t.word 0x3C03801D\n\t.word 0xAFB50010\n\t.word 0x8C56007C\n\t.word 0x3C02801D\n\t.word 0x8C44752C\n\t.word 0x00A0A821\n\t.word 0x94820092\n\t.word 0x8C657510\n\t.word 0x30420060\n\t.word 0xACA200F0\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C033C00\n\t.word 0x00431025\n\t.word 0xACA200F4\n\t.word 0x848700C0\n\t.word 0x00000000\n\t.word 0x14E00003\n\t.word 0x00C0F021\n\t.word 0x0806922D\n\t.word 0xACA000F8\n\t.L801A4898:\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x00000000\n\t.word 0x8C43004C\n\t.word 0x30E23FFC\n\t.word 0x00431021\n\t.word 0xACA200F8\n\t.L801A48B4:\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x19000088\n\t.word 0x3C02801D\n\t.word 0x26B70004\n\t.word 0x8FA80014\n\t.word 0x26D10030\n\t.word 0x2510001E\n\t.L801A48D4:\n\t.word 0x9607FFFA\n\t.word 0x00000000\n\t.word 0x02A71021\n\t.word 0x9607FFFC\n\t.word 0x8C540000\n\t.word 0x02A71821\n\t.word 0x02802021\n\t.word 0x9607FFFE\n\t.word 0x8C720000\n\t.word 0x02A71021\n\t.word 0x8C530000\n\t.word 0x02402821\n\t.word 0x0C0103A9\n\t.word 0x02603021\n\t.word 0x1840006A\n\t.word 0x00000000\n\t.word 0x3402000C\n\t.word 0xA2C20003\n\t.word 0x3C08801D\n\t.word 0x8D037510\n\t.word 0x96020004\n\t.word 0x946300F0\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xA622FFEA\n\t.word 0x96020002\n\t.word 0xAE34FFD8\n\t.word 0xAE32FFE4\n\t.word 0xAE33FFF0\n\t.word 0xA622FFDE\n\t.word 0x96070000\n\t.word 0x00000000\n\t.word 0x02A71021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFFC\n\t.word 0x9602FFFA\n\t.word 0x8FA80014\n\t.word 0x00023842\n\t.word 0x03C71021\n\t.word 0x91050000\n\t.word 0x8C440000\n\t.word 0x0C068810\n\t.word 0x00000000\n\t.word 0x3C08801D\n\t.word 0x8D037510\n\t.word 0x00000000\n\t.word 0x8C6300F4\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAE22FFD4\n\t.word 0x9602FFFC\n\t.word 0x9205FFE6\n\t.word 0x00023842\n\t.word 0x03C71021\n\t.word 0x8C440000\n\t.word 0x0C068810\n\t.word 0x00000000\n\t.word 0xAE22FFE0\n\t.word 0x9602FFFE\n\t.word 0x9205FFEA\n\t.word 0x00023842\n\t.word 0x03C71021\n\t.word 0x8C440000\n\t.word 0x0C068810\n\t.word 0x00000000\n\t.word 0xAE22FFEC\n\t.word 0x96020000\n\t.word 0x9205FFEE\n\t.word 0x00023842\n\t.word 0x03C71021\n\t.word 0x8C440000\n\t.word 0x0C068810\n\t.word 0x00000000\n\t.word 0xAE22FFF8\n\t.word 0x9602FFF2\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x9602FFF4\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x9602FFF6\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x9602FFF8\n\t.word 0x3C08801D\n\t.word 0xA6220000\n\t.word 0x8D027510\n\t.word 0x00000000\n\t.word 0x8C4400F8\n\t.word 0x00000000\n\t.word 0x1480001A\n\t.word 0x02C02821\n\t.word 0x9602FFFA\n\t.word 0x9603FFFC\n\t.word 0x02E21021\n\t.word 0x02E31821\n\t.word 0x94440000\n\t.word 0x94620000\n\t.word 0x96030000\n\t.word 0x00822021\n\t.word 0x9602FFFE\n\t.word 0x02E31821\n\t.word 0x02E21021\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x00822021\n\t.word 0x00833821\n\t.word 0x04E10002\n\t.word 0x00E01821\n\t.word 0x24E30003\n\t.L801A4A90:\n\t.word 0x00031983\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x00033880\n\t.word 0x8C44004C\n\t.word 0x02C02821\n\t.word 0x00E42021\n\t.L801A4AAC:\n\t.word 0x0C013561\n\t.word 0x26310034\n\t.word 0x26D60034\n\t.L801A4AB8:\n\t.word 0x8FA80014\n\t.word 0x00000000\n\t.word 0x25080024\n\t.word 0xAFA80014\n\t.word 0x8FA80010\n\t.word 0x26100024\n\t.word 0x2508FFFF\n\t.word 0x1D00FF7F\n\t.word 0xAFA80010\n\t.word 0x3C02801D\n\t.L801A4AE0:\n\t.word 0x8C437518\n\t.word 0x8FA20014\n\t.word 0xAC76007C\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x324 */

__asm__(".globl func_801A4B20\nfunc_801A4B20:\n\t.word 0x27BDFFC0\n\t.word 0xAFB60030\n\t.word 0x0080B021\n\t.word 0x26C80004\n\t.word 0x3C02801D\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA80014\n\t.word 0x86D70002\n\t.word 0x8C427518\n\t.word 0x00A0B021\n\t.word 0x8C55007C\n\t.word 0x3C02801D\n\t.word 0x8C44752C\n\t.word 0x3C03801D\n\t.word 0x94820092\n\t.word 0x8C657510\n\t.word 0x30420060\n\t.word 0xACA200F0\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C033400\n\t.word 0x00431025\n\t.word 0xACA200F4\n\t.word 0x848700C0\n\t.word 0x00000000\n\t.word 0x14E00003\n\t.word 0xAFA60010\n\t.word 0x080692F5\n\t.word 0xACA000F8\n\t.L801A4BB8:\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x00000000\n\t.word 0x8C43004C\n\t.word 0x30E23FFC\n\t.word 0x00431021\n\t.word 0xACA200F8\n\t.L801A4BD4:\n\t.word 0x1AE00069\n\t.word 0x3C02801D\n\t.word 0x26DE0004\n\t.word 0x8FA80014\n\t.word 0x26B10024\n\t.word 0x2510000E\n\t.L801A4BEC:\n\t.word 0x9607FFFC\n\t.word 0x00000000\n\t.word 0x02C71021\n\t.word 0x9607FFFE\n\t.word 0x8C540000\n\t.word 0x02C71821\n\t.word 0x02802021\n\t.word 0x96070000\n\t.word 0x8C720000\n\t.word 0x02C71021\n\t.word 0x8C530000\n\t.word 0x02402821\n\t.word 0x0C0103A9\n\t.word 0x02603021\n\t.word 0x1840004E\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA2A20003\n\t.word 0x3C02801D\n\t.word 0x8C447510\n\t.word 0x96020004\n\t.word 0x948300F0\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xA622FFF6\n\t.word 0x96020002\n\t.word 0xAE34FFE4\n\t.word 0xAE32FFF0\n\t.word 0xAE33FFFC\n\t.word 0xA622FFEA\n\t.word 0x9602FFFC\n\t.word 0x8FA80010\n\t.word 0x00023842\n\t.word 0x01071021\n\t.word 0x8C470000\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00E21025\n\t.word 0xAE22FFE0\n\t.word 0x9602FFFE\n\t.word 0x00000000\n\t.word 0x00023842\n\t.word 0x01071021\n\t.word 0x8C470000\n\t.word 0x00000000\n\t.word 0xAE27FFEC\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x00023842\n\t.word 0x01071021\n\t.word 0x8C470000\n\t.word 0x00000000\n\t.word 0xAE27FFF8\n\t.word 0x9602FFF6\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x9602FFF8\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x9602FFFA\n\t.word 0x00000000\n\t.word 0xA6220000\n\t.word 0x8C8400F8\n\t.word 0x00000000\n\t.word 0x14800019\n\t.word 0x02A02821\n\t.word 0x3C055555\n\t.word 0x34A55556\n\t.word 0x9602FFFC\n\t.word 0x9603FFFE\n\t.word 0x96040000\n\t.word 0x03C21021\n\t.word 0x03C31821\n\t.word 0x03C42021\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x94840000\n\t.word 0x00431021\n\t.word 0x00443821\n\t.word 0x00E50018\n\t.word 0x02A02821\n\t.word 0x000717C3\n\t.word 0x00004010\n\t.word 0x01023823\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x00071903\n\t.word 0x8C44004C\n\t.word 0x00033880\n\t.word 0x00E42021\n\t.L801A4D54:\n\t.word 0x0C013561\n\t.word 0x26310028\n\t.word 0x26B50028\n\t.L801A4D60:\n\t.word 0x26100014\n\t.word 0x8FA80014\n\t.word 0x26F7FFFF\n\t.word 0x25080014\n\t.word 0x1EE0FF9E\n\t.word 0xAFA80014\n\t.word 0x3C02801D\n\t.L801A4D7C:\n\t.word 0x8C437518\n\t.word 0x8FA20014\n\t.word 0xAC75007C\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x29C */

__asm__(".globl func_801A4DBC\nfunc_801A4DBC:\n\t.word 0x27BDFFC0\n\t.word 0xAFB5002C\n\t.word 0x0080A821\n\t.word 0x26A80004\n\t.word 0x3C02801D\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA80014\n\t.word 0x86B50002\n\t.word 0x8C427518\n\t.word 0x3C03801D\n\t.word 0xAFB50010\n\t.word 0x8C56007C\n\t.word 0x3C02801D\n\t.word 0x8C44752C\n\t.word 0x00A0A821\n\t.word 0x94820092\n\t.word 0x8C657510\n\t.word 0x30420060\n\t.word 0xACA200F0\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C033C00\n\t.word 0x00431025\n\t.word 0xACA200F4\n\t.word 0x848700C0\n\t.word 0x00000000\n\t.word 0x14E00003\n\t.word 0x00C0F021\n\t.word 0x0806939D\n\t.word 0xACA000F8\n\t.L801A4E58:\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x00000000\n\t.word 0x8C43004C\n\t.word 0x30E23FFC\n\t.word 0x00431021\n\t.word 0xACA200F8\n\t.L801A4E74:\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x19000081\n\t.word 0x3C02801D\n\t.word 0x26B70004\n\t.word 0x8FA80014\n\t.word 0x26D10030\n\t.word 0x25100012\n\t.L801A4E94:\n\t.word 0x3C02801D\n\t.word 0x9607FFFA\n\t.word 0x8C42752C\n\t.word 0x02A72821\n\t.word 0x9607FFFC\n\t.word 0x904200DE\n\t.word 0x8CB20000\n\t.word 0x02A72021\n\t.word 0x30420010\n\t.word 0x9607FFFE\n\t.word 0x8C930000\n\t.word 0x02A71821\n\t.word 0x8C740000\n\t.word 0x14400006\n\t.word 0x02402021\n\t.word 0x02602821\n\t.word 0x0C0103A9\n\t.word 0x02803021\n\t.word 0x1840005F\n\t.word 0x00000000\n\t.L801A4EE4:\n\t.word 0x3402000C\n\t.word 0xA2C20003\n\t.word 0x3C02801D\n\t.word 0x8C447510\n\t.word 0x96020004\n\t.word 0x948300F0\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xA622FFEA\n\t.word 0x96020002\n\t.word 0xAE32FFD8\n\t.word 0xAE33FFE4\n\t.word 0xAE34FFF0\n\t.word 0xA622FFDE\n\t.word 0x96070000\n\t.word 0x00000000\n\t.word 0x02A71021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFFC\n\t.word 0x9602FFFA\n\t.word 0x00000000\n\t.word 0x00023842\n\t.word 0x03C71021\n\t.word 0x8C470000\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00E21025\n\t.word 0xAE22FFD4\n\t.word 0x9602FFFC\n\t.word 0x00000000\n\t.word 0x00023842\n\t.word 0x03C71021\n\t.word 0x8C470000\n\t.word 0x00000000\n\t.word 0xAE27FFE0\n\t.word 0x9602FFFE\n\t.word 0x00000000\n\t.word 0x00023842\n\t.word 0x03C71021\n\t.word 0x8C470000\n\t.word 0x00000000\n\t.word 0xAE27FFEC\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x00023842\n\t.word 0x03C71021\n\t.word 0x8C470000\n\t.word 0x00000000\n\t.word 0xAE27FFF8\n\t.word 0x9602FFF2\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x9602FFF4\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x9602FFF6\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x9602FFF8\n\t.word 0x00000000\n\t.word 0xA6220000\n\t.word 0x8C8400F8\n\t.word 0x00000000\n\t.word 0x1480001A\n\t.word 0x02C02821\n\t.word 0x9602FFFA\n\t.word 0x9603FFFC\n\t.word 0x02E21021\n\t.word 0x02E31821\n\t.word 0x94440000\n\t.word 0x94620000\n\t.word 0x96030000\n\t.word 0x00822021\n\t.word 0x9602FFFE\n\t.word 0x02E31821\n\t.word 0x02E21021\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x00822021\n\t.word 0x00833821\n\t.word 0x04E10002\n\t.word 0x00E01821\n\t.word 0x24E30003\n\t.L801A5034:\n\t.word 0x00031983\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x00033880\n\t.word 0x8C44004C\n\t.word 0x02C02821\n\t.word 0x00E42021\n\t.L801A5050:\n\t.word 0x0C013561\n\t.word 0x26310034\n\t.word 0x26D60034\n\t.L801A505C:\n\t.word 0x8FA80014\n\t.word 0x00000000\n\t.word 0x25080018\n\t.word 0xAFA80014\n\t.word 0x8FA80010\n\t.word 0x26100018\n\t.word 0x2508FFFF\n\t.word 0x1D00FF86\n\t.word 0xAFA80010\n\t.word 0x3C02801D\n\t.L801A5084:\n\t.word 0x8C437518\n\t.word 0x8FA20014\n\t.word 0xAC76007C\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x308 */

void func_801A50C4(void) {
}

void func_801A50CC(void) {
}

void func_801A50D4(void) {
}

void func_801A50DC(void) {
}

void func_801A50E4(void) {
}

void func_801A50EC(void) {
}

void func_801A50F4(void) {
}

void func_801A50FC(void) {
}

void func_801A5104(void) {
}

void func_801A510C(void) {
}

void func_801A5114(void) {
}

void func_801A511C(void) {
}

void func_801A5124(void) {
}

void func_801A512C(void) {
}

void func_801A5134(void) {
}

void func_801A513C(void) {
}

void func_801A5144(void) {
}

void func_801A514C(void) {
}

void func_801A5154(void) {
}

void func_801A515C(void) {
    extern u8 *D_801D752C;
    extern s32 D_801D7530;
    extern void func_801A1188(s32);
    *(u8 *)(D_801D752C + 0x18) = 0;
    *(u16 *)(D_801D752C + 0x48) = 0;
    func_801A1188(0x4);
    D_801D7530 += 2;
}

__asm__(".globl func_801A51A0\nfunc_801A51A0:\n\t.word 0x3C02801D\n\t.word 0x8C43752C\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L801A51D8:\n\t.word 0x3C02801D\n\t.word 0x8C477510\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L801A520C:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L801A5218:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C02801D\n\t.word 0x8C437510\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L801A5238:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L801A5244:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C02801D\n\t.word 0x8C437510\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L801A5264:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L801A5270:\n\t.word 0x00042200\n\t.word 0x3C13801D\n\t.word 0x8E627518\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C10801D\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E027514\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C02801D\n\t.word 0x8C427510\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E027514\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E627518\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L801A5388:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

void func_801A53A8(void) {
}

void func_801A53B0(void) {
}

void func_801A53B8(void) {
}

void func_801A53C0(void) {
}

extern void *func_801A299C(void);
extern void func_801A5654(s32);
extern u8 *D_801D7510;
extern u8 *D_801D752C;
void func_801A53C8(void) {
    u8 *p=D_801D7510, *q=D_801D752C;
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    func_801A299C();
    func_801A5654(0);
}

extern u8 *D_801D7510;
extern u8 *D_801D752C;
extern void func_801A2A48(void);
extern void func_801A5654(s32);
void func_801A5410(void) {
    u8 *p = D_801D7510, *q = D_801D752C;
    s32 v = *(s32 *)(q + 0xBC);
    *(u32 *)(p + 0x48) = 0;
    *(u32 *)(p + 0x44) = 0;
    *(u32 *)(p + 0x40) = 0;
    *(u32 *)(p + 0x4C) = v;
    func_801A2A48();
    func_801A5654(0);
}


__asm__(".globl func_801A5458\nfunc_801A5458:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E03752C\n\t.word 0x8E227510\n\t.word 0xAFBF0018\n\t.word 0x8C6300BC\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x0C068B3A\n\t.word 0xAC43004C\n\t.word 0x8E03752C\n\t.word 0x8E247510\n\t.word 0x94620094\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94620096\n\t.word 0x24840020\n\t.word 0xA4820002\n\t.word 0x94620098\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x946200C2\n\t.word 0x0C069595\n\t.word 0xA4820006\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_801A54E0(void) {
    extern u8 D_801D76BC[];
    extern u8 *D_801D752C;
    extern u8 *D_801D7510;
    extern void func_801A5654(s32);
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotMatrix(void *, void *);
    void MulMatrix2(void *, void *);
    u8 *rot;
    s32 value;

    SetRotMatrix(D_801D76BC);
    SetTransMatrix(D_801D76BC);
    gte_ldv0(D_801D752C + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    rot = D_801D7510 + 0x20;
    RotMatrix(D_801D752C + 0x8C, rot);
    MulMatrix2(D_801D76BC, rot);
    SetRotMatrix(rot);
    value = *(s32 *)(D_801D752C + 0xB8);
    *(s32 *)(D_801D7510 + 0x48) = value;
    *(s32 *)(D_801D7510 + 0x44) = value;
    *(s32 *)(D_801D7510 + 0x40) = value;
    *(s32 *)(D_801D7510 + 0x4C) = *(s32 *)(D_801D752C + 0xBC);
    func_801A5654(0);
}

__asm__(".globl func_801A55C4\nfunc_801A55C4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E22752C\n\t.word 0x8E057510\n\t.word 0xAFBF0018\n\t.word 0x9443008C\n\t.word 0x00003821\n\t.word 0xA4A30090\n\t.word 0x9443008E\n\t.word 0x24A50090\n\t.word 0xA4A00004\n\t.word 0xA4A30002\n\t.word 0x84460090\n\t.word 0x24440094\n\t.word 0x0C068BC8\n\t.word 0x00063100\n\t.word 0x8E027510\n\t.word 0x8E23752C\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x8C6300BC\n\t.word 0x00002021\n\t.word 0x0C069595\n\t.word 0xAC43004C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_801A564C(void) {
}

__asm__(".globl func_801A5654\nfunc_801A5654:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C14801D\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C477518\n\t.word 0x8E847510\n\t.word 0x8C65752C\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801D\n\t.word 0x8CA300CC\n\t.word 0x8C427514\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0685BF\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0685BF\n\t.word 0x00409021\n\t.word 0x8E847510\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C07801D\n\t.word 0x8CE77510\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L801A5848:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L801A58CC:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E837510\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L801A5914:\n\t.word 0x85840000\n\t.word 0x8DA27510\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A5944:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA67510\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A597C:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A59B0:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L801A59D8:\n\t.word 0x1260003F\n\t.word 0x3C02801D\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C02801D\n\t.word 0x8C427510\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C02801D\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A5A2C:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08069693\n\t.word 0xA4A4FFFE\n\t.L801A5A48:\n\t.word 0xA4A3FFFE\n\t.L801A5A4C:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x080696B6\n\t.word 0x3C02801D\n\t.L801A5A7C:\n\t.word 0x19200016\n\t.word 0x3C02801D\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A5A8C:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080696AB\n\t.word 0xA4A4FFFE\n\t.L801A5AA8:\n\t.word 0xA4A3FFFE\n\t.L801A5AAC:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L801A5AD4:\n\t.word 0x3C02801D\n\t.L801A5AD8:\n\t.word 0x8C427510\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C07801D\n\t.word 0x8CE77510\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A5B48:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x080696E8\n\t.word 0x004E1020\n\t.L801A5B94:\n\t.word 0x080696E8\n\t.word 0x01C01021\n\t.L801A5B9C:\n\t.word 0x00021083\n\t.L801A5BA0:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x08069765\n\t.word 0x3C02801D\n\t.L801A5BC0:\n\t.word 0x3C07801D\n\t.word 0x8CE77510\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A5BF0:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08069713\n\t.word 0x35080002\n\t.L801A5C48:\n\t.word 0x35080008\n\t.L801A5C4C:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x0806971B\n\t.word 0x35080001\n\t.L801A5C68:\n\t.word 0x35080004\n\t.L801A5C6C:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08069726\n\t.word 0x004E1020\n\t.L801A5C8C:\n\t.word 0x08069726\n\t.word 0x01C01021\n\t.L801A5C94:\n\t.word 0x00021083\n\t.L801A5C98:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x08069765\n\t.word 0x3C02801D\n\t.L801A5CB0:\n\t.word 0x3C07801D\n\t.word 0x8CE77510\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A5CEC:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x0806975E\n\t.word 0x004E1020\n\t.L801A5D6C:\n\t.word 0x0806975E\n\t.word 0x01C01021\n\t.L801A5D74:\n\t.word 0x00021083\n\t.L801A5D78:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C02801D\n\t.L801A5D94:\n\t.word 0x8C42752C\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C02801D\n\t.word 0x8C447510\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C07801D\n\t.word 0x8CE77510\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L801A5DF0:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L801A5E18:\n\t.word 0x3C10801D\n\t.word 0x8E047510\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C03801D\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x24420EF0\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L801A5E98:\n\t.word 0x10400002\n\t.word 0x3C03801B\n\t.word 0x24A50028\n\t.L801A5EA4:\n\t.word 0x24630E00\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E037510\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x08069786\n\t.word 0xAC62006C\n\t.L801A5ED4:\n\t.word 0x3C02801D\n\t.word 0x8C427510\n\t.word 0x8C637518\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

void func_801A5F10(void) {
}

void func_801A5F18(void) {
}

void func_801A5F20(void) {
}

void func_801A5F28(void) {
}

void func_801A5F30(void) {
}

void func_801A5F38(void) {
}

void func_801A5F40(void) {
}

void func_801A5F48(void) {
}

__asm__(".globl func_801A5F50\nfunc_801A5F50:\n\t.word 0x3C02801D\n\t.word 0x8C427510\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C0699E3\n\t.word 0x00000000\n\t.word 0x3C0F801D\n\t.word 0x8DEF7510\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A5F98:\n\t.word 0x8DE2007C\n\t.word 0x95C9000A\n\t.word 0x95CA000C\n\t.word 0x95CB000E\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400042\n\t.L801A5FF8:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020039\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60012\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20010\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0x3C0A2400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L801A6100:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA4\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

void func_801A6124(void) {
}

void func_801A612C(void) {
}

void func_801A6134(void) {
}

void func_801A613C(void) {
}

void func_801A6144(void) {
}

void func_801A614C(void) {
}

void func_801A6154(void) {
}

void func_801A615C(void) {
}

__asm__(".globl func_801A6164\nfunc_801A6164:\n\t.word 0x3C02801D\n\t.word 0x8C427510\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C0699E3\n\t.word 0x00000000\n\t.word 0x3C0F801D\n\t.word 0x8DEF7510\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A61AC:\n\t.word 0x8DE2007C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40018\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA70028\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801A621C:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000A\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5002C\n\t.L801A6320:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA1\n\t.word 0x25CE0018\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

__asm__(".globl func_801A6344\nfunc_801A6344:\n\t.word 0x3C02801D\n\t.word 0x8C427510\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C0699E3\n\t.word 0x00000000\n\t.word 0x3C0F801D\n\t.word 0x8DEF7510\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A638C:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801A63FC:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60016\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20014\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x95C9000A\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0x3C0A2C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xE8B60004\n\t.word 0x24A50028\n\t.L801A6500:\n\t.word 0x25CE0018\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA0\n\t.word 0x00000000\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E4 */

__asm__(".globl func_801A6528\nfunc_801A6528:\n\t.word 0x3C02801D\n\t.word 0x8C427510\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C0699E3\n\t.word 0x00000000\n\t.word 0x3C0F801D\n\t.word 0x8DEF7510\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A6570:\n\t.word 0x8DE2007C\n\t.word 0x95C80018\n\t.word 0x95C9001A\n\t.word 0x95CA001C\n\t.word 0x95CB001E\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40014\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA7002C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400054\n\t.L801A65E0:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x1402004A\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000C\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60022\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20020\n\t.word 0x95C60010\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70012\n\t.word 0x95C80014\n\t.word 0x95C90016\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0xA4A90030\n\t.word 0x3C0A3C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60028\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50034\n\t.L801A6730:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF8E\n\t.word 0x25CE0024\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

void func_801A6754(void) {
}

void func_801A675C(void) {
}

void func_801A6764(void) {
}

void func_801A676C(void) {
}

void func_801A6774(void) {
}

void func_801A677C(void) {
}

void func_801A6784(void) {
}

void func_801A678C(s32 arg0) {
    extern u8 *D_801D7510;
    void SetLightMatrix(void *);
    void SetColorMatrix(void *);
    void SetBackColor(s32, s32, s32);
    *(s32 *)(D_801D7510 + 0xE0) = 0x1000;
    *(s32 *)(D_801D7510 + 0xE4) = 0x10000000;
    *(s32 *)(D_801D7510 + 0xE8) = 0;
    *(s32 *)(D_801D7510 + 0xEC) = 0x1000;
    *(s32 *)(D_801D7510 + 0xF0) = 0;
    SetLightMatrix(D_801D7510 + 0xE0);

    *(s32 *)(D_801D7510 + 0xE0) = (arg0 & 0xFF) << 5;
    *(s32 *)(D_801D7510 + 0xE4) = (arg0 & 0xFF00) << 13;
    *(s32 *)(D_801D7510 + 0xEC) = ((u32)arg0 >> 11) & 0x1FE0;
    SetColorMatrix(D_801D7510 + 0xE0);

    SetBackColor(0, 0, 0);

    *(s32 *)(D_801D7510 + 0xE0) = 0x10001000;
    *(s32 *)(D_801D7510 + 0xE4) = 0x1000;
    gte_ldv0(D_801D7510 + 0xE0);
}

void func_801A684C(void) {
}

void func_801A6854(void) {
}

void func_801A685C(void) {
}

void func_801A6864(void) {
}

void func_801A686C(void) {
}

void func_801A6874(void) {
}

void func_801A687C(void) {
}

void func_801A6884(void) {
}

void func_801A688C(void) {
}

void func_801A6894(void) {
}

void func_801A689C(void) {
}

void func_801A68A4(void) {
}

void func_801A68AC(void) {
}

void func_801A68B4(void) {
}

__asm__(".globl func_801A68BC\nfunc_801A68BC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E06752C\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8CC200BC\n\t.word 0x00000000\n\t.word 0x14400031\n\t.word 0x00000000\n\t.word 0x8CD400B8\n\t.word 0x0C068581\n\t.word 0x24040010\n\t.word 0x8E03752C\n\t.word 0x00000000\n\t.word 0xAC6200BC\n\t.word 0x86840004\n\t.word 0x0C0685BF\n\t.word 0x0040A821\n\t.word 0x0040B021\n\t.word 0xAEB60008\n\t.word 0x86820000\n\t.word 0x00000000\n\t.word 0x00541021\n\t.word 0xAEA20000\n\t.word 0x3C02801D\n\t.word 0x8C437510\n\t.word 0x86820008\n\t.word 0x00000000\n\t.word 0xAC6200F0\n\t.word 0x8682000A\n\t.word 0x00000000\n\t.word 0xAC6200F4\n\t.word 0x3C02801D\n\t.word 0x8684000C\n\t.word 0x8C427518\n\t.word 0x02C02821\n\t.word 0xAC6000FC\n\t.word 0xAC6400F8\n\t.word 0x8C510074\n\t.word 0x02803021\n\t.word 0x02202021\n\t.word 0x0C069C01\n\t.word 0xAEA40004\n\t.word 0x3052FFFF\n\t.word 0x00122040\n\t.word 0x00922021\n\t.word 0x00042100\n\t.word 0x0C068581\n\t.word 0xA6A2000C\n\t.word 0x8EB10004\n\t.word 0x1A400005\n\t.word 0x2402FFFF\n\t.L801A69A4:\n\t.word 0xA222002C\n\t.word 0x2652FFFF\n\t.word 0x1E40FFFD\n\t.word 0x26310030\n\t.L801A69B4:\n\t.word 0x3C10801D\n\t.L801A69B8:\n\t.word 0x8E02752C\n\t.word 0x00000000\n\t.word 0x8C5400B8\n\t.word 0x8C5500BC\n\t.word 0x9444009C\n\t.word 0x8EB60008\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x3C04801D\n\t.word 0x8C857510\n\t.word 0x8E03752C\n\t.word 0xACA20060\n\t.word 0x8EA20000\n\t.word 0x00000000\n\t.word 0xACA20064\n\t.word 0x84630096\n\t.word 0x8682000E\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x24847510\n\t.word 0x244200FF\n\t.L801A6A14:\n\t.word 0x00021203\n\t.word 0xA4A200A0\n\t.word 0x86820016\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A6A38:\n\t.word 0x00021203\n\t.word 0xA4A200A2\n\t.word 0x8682001E\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A6A5C:\n\t.word 0x00021203\n\t.word 0xA4A200A4\n\t.word 0x86820010\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A6A80:\n\t.word 0x00021203\n\t.word 0xA4A200A8\n\t.word 0x86820018\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A6AA4:\n\t.word 0x00021203\n\t.word 0xA4A200AA\n\t.word 0x86820020\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A6AC8:\n\t.word 0x00021203\n\t.word 0xA4A200AC\n\t.word 0x86820012\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A6AEC:\n\t.word 0x00021203\n\t.word 0xA4A200B0\n\t.word 0x8682001A\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A6B10:\n\t.word 0x00021203\n\t.word 0xA4A200B2\n\t.word 0x86820022\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A6B34:\n\t.word 0x00021203\n\t.word 0xA4A200B4\n\t.word 0x86820014\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A6B58:\n\t.word 0x00021203\n\t.word 0xA4A200B8\n\t.word 0x8682001C\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8C840000\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A6B80:\n\t.word 0x00021203\n\t.word 0xA48200BA\n\t.word 0x86820024\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A6BA4:\n\t.word 0x00021203\n\t.word 0xA48200BC\n\t.word 0x86820026\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A6BC8:\n\t.word 0x00021203\n\t.word 0xA48200C0\n\t.word 0x8682002A\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A6BEC:\n\t.word 0x00021203\n\t.word 0xA48200C2\n\t.word 0x8682002E\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A6C10:\n\t.word 0x00021203\n\t.word 0xA48200C4\n\t.word 0x86820028\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A6C34:\n\t.word 0x00021203\n\t.word 0xA48200C8\n\t.word 0x8682002C\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A6C58:\n\t.word 0x00021203\n\t.word 0xA48200CA\n\t.word 0x86820030\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A6C7C:\n\t.word 0x00021203\n\t.word 0xA48200CC\n\t.word 0x3C02801D\n\t.word 0x8C43752C\n\t.word 0x8EB10004\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAC8200F0\n\t.word 0x8462008C\n\t.word 0x00000000\n\t.word 0xAC8200F4\n\t.word 0x8462008E\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x84620090\n\t.word 0x00000000\n\t.word 0xAC8200FC\n\t.word 0x96B2000C\n\t.word 0x00000000\n\t.word 0x1A400084\n\t.word 0x00000000\n\t.word 0x3C13801D\n\t.word 0x2630002C\n\t.L801A6CD8:\n\t.word 0x82030000\n\t.word 0x00000000\n\t.word 0x0461007A\n\t.word 0x00000000\n\t.word 0x8E647510\n\t.word 0x8602FFFE\n\t.word 0x8C8300F0\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400073\n\t.word 0x00000000\n\t.word 0x848400A8\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x8E647510\n\t.word 0x00000000\n\t.word 0x948300A0\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA603FFE0\n\t.word 0x848400B8\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x8E647510\n\t.word 0x00000000\n\t.word 0x948300B0\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA603FFE2\n\t.word 0x848400AA\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x8E647510\n\t.word 0x00000000\n\t.word 0x948300A2\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA603FFE4\n\t.word 0x848400BA\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x8E647510\n\t.word 0x00000000\n\t.word 0x948300B2\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA603FFE6\n\t.word 0x848400AC\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x8E647510\n\t.word 0x00000000\n\t.word 0x948300A4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA603FFE8\n\t.word 0x848400BC\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x8E647510\n\t.word 0x00000000\n\t.word 0x948300B4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA603FFEA\n\t.word 0x848400C8\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x8E647510\n\t.word 0x00000000\n\t.word 0x948300C0\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA603FFF2\n\t.word 0x848400CA\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x8E647510\n\t.word 0x00000000\n\t.word 0x948300C2\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA603FFF4\n\t.word 0x848400CC\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x8E647510\n\t.word 0x00000000\n\t.word 0x948300C4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA603FFF6\n\t.word 0x8E230000\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A6E68:\n\t.word 0x00021203\n\t.word 0xAE220000\n\t.word 0x8E03FFD8\n\t.word 0x8C8200F8\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A6E90:\n\t.word 0x8E03FFDC\n\t.word 0x00021203\n\t.word 0xAE02FFD8\n\t.word 0x8C8200FC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A6EB8:\n\t.word 0x00021203\n\t.word 0xAE02FFDC\n\t.word 0x92820006\n\t.word 0x00000000\n\t.word 0xA2020000\n\t.L801A6ECC:\n\t.word 0x26100030\n\t.word 0x2652FFFF\n\t.word 0x1E40FF80\n\t.word 0x26310030\n\t.L801A6EDC:\n\t.word 0x0C068B3A\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8EC40018\n\t.word 0x8EC30014\n\t.word 0x8C427518\n\t.word 0x00000000\n\t.word 0x8C470074\n\t.word 0x18800014\n\t.word 0x00769021\n\t.L801A6F04:\n\t.word 0x96410000\n\t.word 0x96420002\n\t.word 0x96430004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xE8EE0000\n\t.word 0x24E20004\n\t.word 0x48019800\n\t.word 0x00000000\n\t.word 0xA4410000\n\t.word 0x26520008\n\t.word 0x2484FFFF\n\t.word 0x1C80FFEE\n\t.word 0x24E70008\n\t.L801A6F50:\n\t.word 0x3C02801D\n\t.word 0x8EB10004\n\t.word 0x8EC30008\n\t.word 0x8C427518\n\t.word 0x00763821\n\t.word 0x8C520074\n\t.L801A6F68:\n\t.word 0x84E30000\n\t.word 0x3402FFFF\n\t.word 0x10620019\n\t.word 0x24020008\n\t.word 0x1462000A\n\t.word 0x24020012\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x3C10801D\n\t.word 0x8E027510\n\t.word 0x02C03021\n\t.word 0x0C069CE1\n\t.word 0xAC4700F0\n\t.word 0x08069BF1\n\t.word 0x00000000\n\t.L801A6FA4:\n\t.word 0x1462000C\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x3C10801D\n\t.word 0x8E027510\n\t.word 0x02C03021\n\t.word 0x0C069DC8\n\t.word 0xAC4700F0\n\t.L801A6FC4:\n\t.word 0x8E037510\n\t.word 0x00000000\n\t.word 0x8C6700F0\n\t.word 0x08069BDA\n\t.word 0x00408821\n\t.L801A6FD8:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x748 */

__asm__(".globl func_801A7004\nfunc_801A7004:\n\t.word 0x27BDFFC8\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0x3C02801D\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CA40008\n\t.word 0x8CA70014\n\t.word 0x8C437510\n\t.word 0x84C20008\n\t.word 0x0000F021\n\t.word 0xAC6200F0\n\t.word 0x84C2000A\n\t.word 0x00A42021\n\t.word 0xAC6200F4\n\t.word 0x84C2000C\n\t.word 0x00A7A021\n\t.word 0xAC6200F8\n\t.L801A7068:\n\t.word 0x3402FFFF\n\t.word 0x84830000\n\t.word 0x84930002\n\t.word 0x106200B5\n\t.word 0x24020008\n\t.word 0x14620055\n\t.word 0x24020012\n\t.word 0x24970004\n\t.word 0x1A600050\n\t.word 0x03D3F021\n\t.word 0x3C165555\n\t.word 0x36D65556\n\t.word 0x26B1002A\n\t.word 0x24920012\n\t.L801A70A0:\n\t.word 0x9642FFFC\n\t.word 0x00000000\n\t.word 0x02824821\n\t.word 0x852A0000\n\t.word 0x852B0002\n\t.word 0x9642FFFE\n\t.word 0x85300004\n\t.word 0x02824821\n\t.word 0x85230000\n\t.word 0x85240002\n\t.word 0x96420000\n\t.word 0x85250004\n\t.word 0x02824821\n\t.word 0x85220000\n\t.word 0x01435021\n\t.word 0x01425021\n\t.word 0x01560018\n\t.word 0x85220002\n\t.word 0x00003010\n\t.word 0x01645821\n\t.word 0x01625821\n\t.word 0x01760018\n\t.word 0x85220004\n\t.word 0x00001810\n\t.word 0x02058021\n\t.word 0x02028021\n\t.word 0x02160018\n\t.word 0x000A17C3\n\t.word 0x00C25023\n\t.word 0x000B17C3\n\t.word 0xA62AFFFA\n\t.word 0x00625823\n\t.word 0x001017C3\n\t.word 0xA62BFFFC\n\t.word 0x00003810\n\t.word 0x00E28023\n\t.word 0x000A1200\n\t.word 0xA630FFFE\n\t.word 0xAEA20000\n\t.word 0x000B1200\n\t.word 0xAE22FFDA\n\t.word 0x3C02801D\n\t.word 0x8C437510\n\t.word 0x00101200\n\t.word 0xAE22FFDE\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0x01425023\n\t.word 0x014A0018\n\t.word 0x8C6200F4\n\t.word 0x00002012\n\t.word 0x01625823\n\t.word 0x00000000\n\t.word 0x016B0018\n\t.word 0x8C6200F8\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x00003812\n\t.word 0x0C00FD29\n\t.word 0x00872021\n\t.word 0x00420018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x02100018\n\t.word 0x26520014\n\t.word 0x26F70014\n\t.word 0x2673FFFF\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00432021\n\t.word 0xA6220000\n\t.word 0x26310030\n\t.word 0x1E60FFB6\n\t.word 0x26B50030\n\t.L801A71CC:\n\t.word 0x08069C1A\n\t.word 0x02E02021\n\t.L801A71D4:\n\t.word 0x1462005D\n\t.word 0x24960004\n\t.word 0x1A600059\n\t.word 0x03D3F021\n\t.word 0x26B10018\n\t.word 0x24920016\n\t.L801A71EC:\n\t.word 0x9642FFFA\n\t.word 0x00000000\n\t.word 0x02824821\n\t.word 0x852A0000\n\t.word 0x852B0002\n\t.word 0x9642FFFC\n\t.word 0x85300004\n\t.word 0x02824821\n\t.word 0x85270000\n\t.word 0x85280002\n\t.word 0x9642FFFE\n\t.word 0x85260004\n\t.word 0x02824821\n\t.word 0x01475021\n\t.word 0x01685821\n\t.word 0x02068021\n\t.word 0x85230000\n\t.word 0x85240002\n\t.word 0x96420000\n\t.word 0x85250004\n\t.word 0x02824821\n\t.word 0x01435021\n\t.word 0x01645821\n\t.word 0x02058021\n\t.word 0x85220000\n\t.word 0x85230004\n\t.word 0x01425021\n\t.word 0x85220002\n\t.word 0x02038021\n\t.word 0x01625821\n\t.word 0x05410002\n\t.word 0x01401021\n\t.word 0x25420003\n\t.L801A7270:\n\t.word 0x00025083\n\t.word 0x05610002\n\t.word 0x01601021\n\t.word 0x25620003\n\t.L801A7280:\n\t.word 0x00025883\n\t.word 0x06010002\n\t.word 0x02001021\n\t.word 0x26020003\n\t.L801A7290:\n\t.word 0x00028083\n\t.word 0x000A1200\n\t.word 0xA62A000C\n\t.word 0xA62B000E\n\t.word 0xA6300010\n\t.word 0xAEA20000\n\t.word 0x000B1200\n\t.word 0xAE22FFEC\n\t.word 0x3C02801D\n\t.word 0x8C437510\n\t.word 0x00101200\n\t.word 0xAE22FFF0\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0x01425023\n\t.word 0x014A0018\n\t.word 0x8C6200F4\n\t.word 0x00002012\n\t.word 0x01625823\n\t.word 0x00000000\n\t.word 0x016B0018\n\t.word 0x8C6200F8\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x00003812\n\t.word 0x0C00FD29\n\t.word 0x00872021\n\t.word 0x00420018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x02100018\n\t.word 0x26520018\n\t.word 0x26D60018\n\t.word 0x2673FFFF\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00432021\n\t.word 0xA6220012\n\t.word 0xA6200004\n\t.word 0xA6200002\n\t.word 0xA6200000\n\t.word 0x26310030\n\t.word 0x1E60FFAB\n\t.word 0x26B50030\n\t.L801A7344:\n\t.word 0x08069C1A\n\t.word 0x02C02021\n\t.L801A734C:\n\t.word 0x03C01021\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x380 */

__asm__(".globl func_801A7384\nfunc_801A7384:\n\t.word 0x3C0A801D\n\t.word 0x3C02801D\n\t.word 0x8C427518\n\t.word 0x8D477510\n\t.word 0x27BDFFB8\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x8C53007C\n\t.word 0x3C02801D\n\t.word 0x8CE900F0\n\t.word 0x8C48752C\n\t.word 0x85230002\n\t.word 0x0080B021\n\t.word 0xACE300F0\n\t.word 0x8D0200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C032400\n\t.word 0x00431025\n\t.word 0xACE200F4\n\t.word 0x95020092\n\t.word 0x00A0A021\n\t.word 0x30420060\n\t.word 0xACE200F8\n\t.word 0x8CC20014\n\t.word 0x269E0004\n\t.word 0x00461021\n\t.word 0xACE200EC\n\t.word 0x8CE200F0\n\t.word 0x00000000\n\t.word 0x184000AC\n\t.word 0x25350004\n\t.word 0x0140B821\n\t.word 0x2491002C\n\t.word 0x2530000C\n\t.word 0x2672001C\n\t.L801A7434:\n\t.word 0x82220000\n\t.word 0x00000000\n\t.word 0x1040009B\n\t.word 0x00000000\n\t.word 0x18400057\n\t.word 0x00000000\n\t.word 0x0C069ED1\n\t.word 0x02C02021\n\t.word 0x8EE67510\n\t.word 0x96030002\n\t.word 0x8CC200EC\n\t.word 0x00000000\n\t.word 0x00433821\n\t.word 0x94E20000\n\t.word 0x9623FFF8\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C200C0\n\t.word 0x94E20002\n\t.word 0x9623FFFA\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C200C2\n\t.word 0x94E20004\n\t.word 0x9623FFFC\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C200C4\n\t.word 0x96030004\n\t.word 0x8CC200EC\n\t.word 0x00000000\n\t.word 0x00433821\n\t.word 0x94E20000\n\t.word 0x9623FFF8\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C200C8\n\t.word 0x94E20002\n\t.word 0x9623FFFA\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C200CA\n\t.word 0x94E20004\n\t.word 0x9623FFFC\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C200CC\n\t.word 0x96030006\n\t.word 0x8CC200EC\n\t.word 0x00000000\n\t.word 0x00433821\n\t.word 0x94E20000\n\t.word 0x9623FFF8\n\t.word 0x24C400C0\n\t.word 0x00431023\n\t.word 0xA4C200D0\n\t.word 0x94E20002\n\t.word 0x9623FFFA\n\t.word 0x24C500C8\n\t.word 0x00431023\n\t.word 0xA4C200D2\n\t.word 0x94E20004\n\t.word 0x9623FFFC\n\t.word 0x26670008\n\t.word 0x00431023\n\t.word 0xA4C200D4\n\t.word 0x26620010\n\t.word 0xAFA20010\n\t.word 0x26620018\n\t.word 0xAFA20014\n\t.word 0x24C200FC\n\t.word 0x24C600D0\n\t.word 0xAFA20018\n\t.word 0x0C010385\n\t.word 0xAFA2001C\n\t.word 0x8EE57510\n\t.word 0x82230000\n\t.word 0x8CA40064\n\t.word 0x00031880\n\t.word 0x00833821\n\t.word 0x8CE30000\n\t.word 0x8CA400F4\n\t.word 0x00000000\n\t.word 0x00641825\n\t.word 0xAE43FFE8\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x92220000\n\t.word 0x00033080\n\t.word 0x2442FFFF\n\t.word 0x08069D8B\n\t.word 0xA2220000\n\t.L801A75A4:\n\t.word 0x96020002\n\t.word 0x00000000\n\t.word 0x02821021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE42FFEC\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x02821021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE42FFF4\n\t.word 0x96020006\n\t.word 0x00000000\n\t.word 0x02821021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE42FFFC\n\t.word 0x96020002\n\t.word 0x96030004\n\t.word 0x03C21021\n\t.word 0x03C31821\n\t.word 0x94460000\n\t.word 0x94630000\n\t.word 0x96020006\n\t.word 0x00C33021\n\t.word 0x03C21021\n\t.word 0x94440000\n\t.word 0x8EE37510\n\t.word 0x8EA20000\n\t.word 0x8C6300F4\n\t.word 0x00C43021\n\t.word 0x00431025\n\t.word 0xAE42FFE8\n\t.L801A762C:\n\t.word 0x34020007\n\t.word 0xA2620003\n\t.word 0x3C045555\n\t.word 0x8EE37510\n\t.word 0x9602000A\n\t.word 0x946300F8\n\t.word 0x34845556\n\t.word 0x00431025\n\t.word 0xA642FFFA\n\t.word 0x96020008\n\t.word 0x00C40018\n\t.word 0xA642FFF2\n\t.word 0x9602FFFC\n\t.word 0x00000000\n\t.word 0xA642FFF0\n\t.word 0x9602FFFE\n\t.word 0x02602821\n\t.word 0xA642FFF8\n\t.word 0x96020000\n\t.word 0x26730020\n\t.word 0xA6420000\n\t.word 0x26520020\n\t.word 0x000617C3\n\t.word 0x00005810\n\t.word 0x01621823\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x00031903\n\t.word 0x8C44004C\n\t.word 0x00031880\n\t.word 0x0C013561\n\t.word 0x00642021\n\t.L801A76AC:\n\t.word 0x26100014\n\t.word 0x26B50014\n\t.word 0x8EE37510\n\t.word 0x26310030\n\t.word 0x8C6200F0\n\t.word 0x26D60030\n\t.word 0x2442FFFF\n\t.word 0x1C40FF5A\n\t.word 0xAC6200F0\n\t.L801A76D0:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C447518\n\t.word 0x8C637510\n\t.word 0x02C01021\n\t.word 0xAC93007C\n\t.word 0xAC7500F0\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x39C */

__asm__(".globl func_801A7720\nfunc_801A7720:\n\t.word 0x3C0A801D\n\t.word 0x3C02801D\n\t.word 0x8C427518\n\t.word 0x8D477510\n\t.word 0x27BDFFB0\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x8C53007C\n\t.word 0x3C02801D\n\t.word 0x8CE900F0\n\t.word 0x8C48752C\n\t.word 0x85230002\n\t.word 0x0080B821\n\t.word 0xACE300F0\n\t.word 0x8D0200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xACE200F4\n\t.word 0x95020092\n\t.word 0x00A0A021\n\t.word 0x30420060\n\t.word 0xACE200F8\n\t.word 0x8CC20014\n\t.word 0x26950004\n\t.word 0x00461021\n\t.word 0xACE200EC\n\t.word 0x8CE200F0\n\t.word 0x00000000\n\t.word 0x184000CE\n\t.word 0x25360004\n\t.word 0x0140F021\n\t.word 0x2491002C\n\t.word 0x2530000E\n\t.word 0x26720024\n\t.L801A77D0:\n\t.word 0x82220000\n\t.word 0x00000000\n\t.word 0x104000BD\n\t.word 0x00000000\n\t.word 0x1840006C\n\t.word 0x00000000\n\t.word 0x0C069ED1\n\t.word 0x02E02021\n\t.word 0x8FC77510\n\t.word 0x96030002\n\t.word 0x8CE200EC\n\t.word 0x00000000\n\t.word 0x00433021\n\t.word 0x94C20000\n\t.word 0x9623FFF8\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4E200C0\n\t.word 0x94C20002\n\t.word 0x9623FFFA\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4E200C2\n\t.word 0x94C20004\n\t.word 0x9623FFFC\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4E200C4\n\t.word 0x96030004\n\t.word 0x8CE200EC\n\t.word 0x00000000\n\t.word 0x00433021\n\t.word 0x94C20000\n\t.word 0x9623FFF8\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4E200C8\n\t.word 0x94C20002\n\t.word 0x9623FFFA\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4E200CA\n\t.word 0x94C20004\n\t.word 0x9623FFFC\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4E200CC\n\t.word 0x96030006\n\t.word 0x8CE200EC\n\t.word 0x00000000\n\t.word 0x00433021\n\t.word 0x94C20000\n\t.word 0x9623FFF8\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4E200D0\n\t.word 0x94C20002\n\t.word 0x9623FFFA\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4E200D2\n\t.word 0x94C20004\n\t.word 0x9623FFFC\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4E200D4\n\t.word 0x96030008\n\t.word 0x8CE200EC\n\t.word 0x00000000\n\t.word 0x00433021\n\t.word 0x94C20000\n\t.word 0x9623FFF8\n\t.word 0x24E400C0\n\t.word 0x00431023\n\t.word 0xA4E200D8\n\t.word 0x94C20002\n\t.word 0x9623FFFA\n\t.word 0x24E500C8\n\t.word 0x00431023\n\t.word 0xA4E200DA\n\t.word 0x94C20004\n\t.word 0x9623FFFC\n\t.word 0x24E600D0\n\t.word 0x00431023\n\t.word 0xA4E200DC\n\t.word 0x26620008\n\t.word 0xAFA20010\n\t.word 0x26620010\n\t.word 0xAFA20014\n\t.word 0x26620018\n\t.word 0xAFA20018\n\t.word 0x26620020\n\t.word 0xAFA2001C\n\t.word 0x24E200FC\n\t.word 0x24E700D8\n\t.word 0xAFA20020\n\t.word 0x0C0103B5\n\t.word 0xAFA20024\n\t.word 0x8FC57510\n\t.word 0x82230000\n\t.word 0x8CA40064\n\t.word 0x00031880\n\t.word 0x00833021\n\t.word 0x8CC30000\n\t.word 0x8CA400F4\n\t.word 0x00000000\n\t.word 0x00641825\n\t.word 0xAE43FFE0\n\t.word 0x92230000\n\t.word 0x00022900\n\t.word 0x2463FFFF\n\t.word 0x08069E91\n\t.word 0xA2230000\n\t.L801A7994:\n\t.word 0x96020002\n\t.word 0x00000000\n\t.word 0x02821021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE42FFE4\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x02821021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE42FFEC\n\t.word 0x96020006\n\t.word 0x00000000\n\t.word 0x02821021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE42FFF4\n\t.word 0x96020008\n\t.word 0x00000000\n\t.word 0x02821021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE42FFFC\n\t.word 0x96020002\n\t.word 0x96030004\n\t.word 0x02A21021\n\t.word 0x02A31821\n\t.word 0x94450000\n\t.word 0x94630000\n\t.word 0x96020006\n\t.word 0x00A32821\n\t.word 0x02A21021\n\t.word 0x94430000\n\t.word 0x96020008\n\t.word 0x00A32821\n\t.word 0x02A21021\n\t.word 0x94440000\n\t.word 0x8FC37510\n\t.word 0x8EC20000\n\t.word 0x8C6300F4\n\t.word 0x00A42821\n\t.word 0x00431025\n\t.word 0xAE42FFE0\n\t.L801A7A44:\n\t.word 0x34020009\n\t.word 0xA2620003\n\t.word 0x8FC37510\n\t.word 0x9602000C\n\t.word 0x946300F8\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xA642FFF2\n\t.word 0x9602000A\n\t.word 0x00000000\n\t.word 0xA642FFEA\n\t.word 0x9602FFFA\n\t.word 0x00000000\n\t.word 0xA642FFE8\n\t.word 0x9602FFFC\n\t.word 0x00000000\n\t.word 0xA642FFF0\n\t.word 0x9602FFFE\n\t.word 0x00000000\n\t.word 0xA642FFF8\n\t.word 0x96020000\n\t.word 0x00A01821\n\t.word 0x04610002\n\t.word 0xA6420000\n\t.word 0x24630003\n\t.L801A7AA8:\n\t.word 0x00031183\n\t.word 0x00021880\n\t.word 0x02602821\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x26520028\n\t.word 0x8C44004C\n\t.word 0x26730028\n\t.word 0x0C013561\n\t.word 0x00642021\n\t.L801A7AD0:\n\t.word 0x26100018\n\t.word 0x26D60018\n\t.word 0x8FC37510\n\t.word 0x26310030\n\t.word 0x8C6200F0\n\t.word 0x26F70030\n\t.word 0x2442FFFF\n\t.word 0x1C40FF38\n\t.word 0xAC6200F0\n\t.L801A7AF4:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C447518\n\t.word 0x8C637510\n\t.word 0x02E01021\n\t.word 0xAC93007C\n\t.word 0xAC7600F0\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x424 */

__asm__(".globl func_801A7B44\nfunc_801A7B44:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8E227510\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0018\n\t.word 0x8C440060\n\t.word 0x0C0101A9\n\t.word 0x00000000\n\t.word 0x8E227510\n\t.word 0x00000000\n\t.word 0x8C440060\n\t.word 0x0C0101CD\n\t.word 0x00000000\n\t.word 0x9602000C\n\t.word 0x9603000E\n\t.word 0x8E060000\n\t.word 0x96040012\n\t.word 0x96050016\n\t.word 0x8E277510\n\t.word 0x00431021\n\t.word 0xA602000C\n\t.word 0x00021400\n\t.word 0x00021303\n\t.word 0x00C23021\n\t.word 0xAE060000\n\t.word 0x00063203\n\t.word 0x96030010\n\t.word 0x96020014\n\t.word 0x00641821\n\t.word 0xA6030010\n\t.word 0x00031C00\n\t.word 0x00031B03\n\t.word 0x8E040004\n\t.word 0x00451021\n\t.word 0xA6020014\n\t.word 0x00021400\n\t.word 0x00832021\n\t.word 0x8E030008\n\t.word 0x00021303\n\t.word 0xAE040004\n\t.word 0x00042203\n\t.word 0x00621821\n\t.word 0xAE030008\n\t.word 0x00031A03\n\t.word 0xA4E400C2\n\t.word 0x24E400C0\n\t.word 0xA4E600C0\n\t.word 0xA4E300C4\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x24E500D0\n\t.word 0x96060018\n\t.word 0x9602001E\n\t.word 0x96080020\n\t.word 0x9603001C\n\t.word 0x96090022\n\t.word 0x00C23021\n\t.word 0x00691821\n\t.word 0xA6060018\n\t.word 0x00063400\n\t.word 0x00063303\n\t.word 0xA603001C\n\t.word 0x00031C00\n\t.word 0x9602001A\n\t.word 0x00031B03\n\t.word 0x00481021\n\t.word 0xA602001A\n\t.word 0x00021400\n\t.word 0x00021303\n\t.word 0xA4E600C0\n\t.word 0xA4E200C2\n\t.word 0x0C0103F9\n\t.word 0xA4E300C4\n\t.word 0x8E247510\n\t.word 0x00000000\n\t.word 0x8C850060\n\t.word 0x0C010099\n\t.word 0x248400D0\n\t.word 0x3C02801D\n\t.word 0x8C45752C\n\t.word 0x00000000\n\t.word 0x84A2008C\n\t.word 0x8E237510\n\t.word 0x00021100\n\t.word 0xAC6200C0\n\t.word 0x84A2008E\n\t.word 0x246400D0\n\t.word 0x00021100\n\t.word 0xAC6200C4\n\t.word 0x84A20090\n\t.word 0x246500C0\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAC6200C8\n\t.word 0x8E247510\n\t.word 0x0C0101A9\n\t.word 0x248400D0\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

void func_801A7D0C(void) {
    void SetRotMatrix(void *);
    extern u8 * D_801D752C;
    extern u8 D_801D807C;
    u8 *p;
    u8 *base;
    p = D_801D752C;
    base = &D_801D807C;
    SetRotMatrix(base + (((*(u8 *)(p + 0xDE)) & 3) << 5));
}

extern void ScaleMatrix_b3(void *, void *) __asm__("ScaleMatrix");
extern void SetRotMatrix_b3(void *) __asm__("SetRotMatrix");
extern u8 D_801D807C_b3[] __asm__("D_801D807C");
extern u8 *D_801D752C_b3 __asm__("D_801D752C");
extern u8 *D_801D7510_b3 __asm__("D_801D7510");

void func_801A7D48(void) {
    u8 *base;
    u8 *dst;
    s32 i;
    s32 scale;

    base = D_801D807C_b3;
    base += (*(u8 *)(D_801D752C_b3 + 0xDE) & 3) << 5;
    dst = D_801D7510_b3 + 0xD0;
    for (i = 0; i < 0x14; i += 4) {
        *(s32 *)(dst + i) = *(s32 *)(base + i);
    }
    scale = *(s32 *)(D_801D752C_b3 + 0xB8) << 4;
    *(s32 *)(D_801D7510_b3 + 0xF8) = scale;
    *(s32 *)(D_801D7510_b3 + 0xF4) = scale;
    *(s32 *)(D_801D7510_b3 + 0xF0) = scale;
    ScaleMatrix_b3((void *)dst, (void *)(D_801D7510_b3 + 0xF0));
    SetRotMatrix_b3((void *)dst);
}

void func_801A7DF0(void) {
}

void func_801A7DF8(void) {
}

void func_801A7E00(void) {
}

extern void RotMatrix(void *, void *);
extern void MulMatrix2(void *, void *);
void func_801A7E08(void) {
    u8 *q;
    u8 *a0;
    u8 *m;
    s32 v;
    void *ret;

    q = D_801D7510;
    ret = func_801A13B4(*(u16 *)(D_801D752C + 0x9C));
    m = D_801D7510 + 0xE0;
    a0 = q + 0xC0;
    *(s32 *)(a0 + 0x10) = *(s16 *)(D_801D752C + 0x8C) << 4;
    v = *(s16 *)(D_801D752C + 0x8E) << 4;
    *(s32 *)(a0 + 0x18) = 0x1000;
    *(s32 *)(a0 + 0x14) = v;
    *(u16 *)(q + 0xC0) = 0x400;
    *(u16 *)(a0 + 0x2) = 0;
    *(u16 *)(a0 + 0x4) = *(u16 *)(D_801D752C + 0x90);
    RotMatrix(a0, m);
    MulMatrix2(ret, m);
    ScaleMatrix_b3(m, q + 0xD0);
    SetRotMatrix_b3(m);
}

void func_801A7EC4(void) {
    extern void *func_801A1440(u8 *, s32);
    extern void MulMatrix2(void *, void *);
    extern void ScaleMatrix(void *, void *);
    extern void SetRotMatrix(void *);
    s32 v1, v3;
    void *temp_v0;
    void *temp_v0_2;
    u8 *temp_a0;
    u8 *temp_s1;

    temp_s1 = D_801D7510;
    temp_v0 = func_801A13B4(*(u16 *)(D_801D752C + 0x9C));
    temp_a0 = temp_s1 + 0x20;
    v1 = *(s16 *)(D_801D752C + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x10) = v1;
    v3 = *(s16 *)(D_801D752C + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(s32 *)(temp_a0 + 0x14) = v3;
    *(u16 *)(temp_s1 + 0x20) = 0;
    *(u16 *)(temp_a0 + 0x2) = *(u16 *)(D_801D752C + 0x8E);
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801D752C + 0x90);
    temp_v0_2 = func_801A1440(temp_a0, 1);
    MulMatrix2(temp_v0, temp_v0_2);
    ScaleMatrix(temp_v0_2, temp_s1 + 0x30);
    SetRotMatrix(temp_v0_2);
}

void func_801A7F78(void) {
    extern u8 *D_801D7510;
    extern u8 *D_801D752C;
    extern u8 D_801D807C[];
    extern void RotMatrix(void *, void *);
    extern void MulMatrix2(void *, void *);
    extern void ScaleMatrix(void *, void *);
    extern void SetRotMatrix(void *);
    u8 *ent = D_801D752C;
    u8 *base = D_801D7510;
    s32 tmp;
    u8 *ang = base + 0xC0;
    u8 *rot;

    tmp = *(s16 *)(ent + 0x8C) * 0x10;
    *(s32 *)(ang + 0x10) = tmp;
    tmp = *(s16 *)(ent + 0x8E) * 0x10;
    *(s32 *)(ang + 0x18) = 0x1000;
    *(s32 *)(ang + 0x14) = tmp;
    do {
        *(u16 *)(base + 0xC0) = 0;
        *(u16 *)(ang + 2) = 0;
        *(u16 *)(ang + 4) = *(u16 *)(ent + 0x90);
        rot = base + 0xE0;
        tmp = ((*(u8 *)(ent + 0xDE) & 3) << 5) + (s32)D_801D807C;
        RotMatrix(ang, rot);
    } while (0);
    MulMatrix2((void *)tmp, rot);
    ScaleMatrix(rot, base + 0xD0);
    SetRotMatrix(rot);
}

__asm__(".globl func_801A8030\nfunc_801A8030:\n\t.word 0x3C07801D\n\t.word 0x8CE27514\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801D\n\t.word 0x3C02801D\n\t.word 0x8C45752C\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE27514\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C06843B\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C437510\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x0806A07D\n\t.word 0xAC620000\n\t.L801A810C:\n\t.word 0x14820005\n\t.word 0x3C02801D\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L801A8120:\n\t.word 0x3C02801D\n\t.L801A8124:\n\t.word 0x8C43752C\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C11801D\n\t.L801A8134:\n\t.word 0x8E22752C\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E23752C\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801B\n\t.word 0x24630F04\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8E23752C\n\t.word 0x8C447510\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C06A083\n\t.word 0xAC82009C\n\t.L801A81F4:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_801A820C\nfunc_801A820C:\n\t.word 0x3C04801D\n\t.word 0x3C02801D\n\t.word 0x8C837510\n\t.word 0x8C427518\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C10801D\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L801A8260:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F027510\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x0806A0B5\n\t.word 0x00591025\n\t.L801A8284:\n\t.word 0x8E03752C\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F027510\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x0806A0B5\n\t.word 0x00591025\n\t.L801A82B4:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L801A82D4:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L801A8334:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L801A8384:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F027510\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F027510\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F087510\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E02752C\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x0806A13F\n\t.word 0x3045FFFF\n\t.L801A84F0:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L801A84FC:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x0806A150\n\t.word 0x256B0028\n\t.L801A8524:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L801A8540:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L801A8550:\n\t.word 0x3C02801D\n\t.word 0x8C427518\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

void func_801A8570(void) {
}

void func_801A8578(void) {
}

typedef struct { s16 f0; s16 f2; s16 f4; s16 f6; u8 pad8[8]; s16 f10; s16 pad12; s32 f14; s32 f18; u8 pad1C[0x24]; s32 f40; u8 pad44[0xC]; } Ent__b14_76;
extern void func_801A1188__b14_76(s32) __asm__("func_801A1188");
extern u8 *func_801A1604__b14_76(s32) __asm__("func_801A1604");
extern u8 *D_801D752C__b14_76 __asm__("D_801D752C");
extern u8 *D_801D7530__b14_76 __asm__("D_801D7530");

void func_801A8580(void) {
    s32 n;
    u8 *p;
    u8 *a0;
    Ent__b14_76 *e;

    n = *(s16 *)(D_801D7530__b14_76 + 2);
    p = func_801A1604__b14_76(n * 0x50 + 0x10);
    e = (Ent__b14_76 *)p;
    *(u32 *)(D_801D752C__b14_76 + 0xB8) = (u32)p;
    e->f0 = n;
    e->f2 = 0;
    e->f4 = 0;
    e->f6 = 0;
    a0 = p + 0x10;
    if (n > 0) {
        do {
            *(s16 *)a0 = 0;
            e->f18 = 0;
            e->f40 = 0;
            e->f14 = 0;
            e++;
            n--;
            a0 += 0x50;
        } while (n > 0);
    }
    func_801A1188__b14_76(6);
    D_801D7530__b14_76 += 4;
}


__asm__(".globl func_801A862C\nfunc_801A862C:\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C10801D\n\t.word 0x8E027530\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C637518\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C03801D\n\t.word 0x8E027530\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806A1A8\n\t.word 0xAE027530\n\t.L801A8698:\n\t.word 0x3C02801D\n\t.word 0x8C48752C\n\t.L801A86A0:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A86C8:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A86E0:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C02801D\n\t.word 0x8C427530\n\t.word 0x3C03801D\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C637510\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L801A8740:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C02801D\n\t.word 0x8C43752C\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C03801D\n\t.L801A87C0:\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627530\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801A87E4\nfunc_801A87E4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C14801D\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E827514\n\t.word 0x8E237510\n\t.word 0x8E04752C\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8E237510\n\t.word 0x8E04752C\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C15801D\n\t.word 0x3C02801B\n\t.word 0x24560F30\n\t.word 0x24B10058\n\t.L801A88A0:\n\t.word 0x8E437510\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E827514\n\t.word 0xAEB07530\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806A2DA\n\t.word 0x00000000\n\t.L801A890C:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x0806A26A\n\t.word 0xA630FFBA\n\t.L801A8930:\n\t.word 0x8EA27530\n\t.word 0x3C03801B\n\t.word 0x84500000\n\t.word 0x8E827514\n\t.word 0x24630F44\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E847514\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E427510\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA37530\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L801A89A8:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A8A64:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A8A70:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A8A90:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A8A9C:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A8ABC:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A8AC8:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E427510\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L801A8B04:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L801A8B4C:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L801A8B64:\n\t.word 0xAE22FFC0\n\t.L801A8B68:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E427510\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E427510\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E427510\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801E\n\t.word 0x2484807C\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L801A8C10:\n\t.word 0x8E437510\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C06A083\n\t.word 0xAC62009C\n\t.L801A8C44:\n\t.word 0x8E437510\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L801A8C64:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

__asm__(".globl func_801A8C90\nfunc_801A8C90:\n\t.word 0x3C02801D\n\t.word 0x8C437510\n\t.word 0x00000000\n\t.word 0x8C650044\n\t.word 0x00000000\n\t.word 0x8CA20014\n\t.word 0x94640038\n\t.word 0x00021203\n\t.word 0x00441023\n\t.word 0xA46200A0\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA46200A2\n\t.word 0x8CA2001C\n\t.word 0x9464003C\n\t.word 0x00021203\n\t.word 0x00441023\n\t.word 0x03E00008\n\t.word 0xA46200A4"); /* 0x50 */

extern u8 *D_801D7510_m3 __asm__("D_801D7510");
extern s32 rsin_m3(s32) __asm__("rsin");
extern s32 rcos_m3(s32) __asm__("rcos");

void func_801A8CE0(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    u8 *temp_s2;

    temp_s2 = *(u8 **)(D_801D7510_m3 + 0x44);
    temp_s0 = (*(s32 *)(temp_s2 + 0x1C) >> 4) & 0xFFF;
    temp_s1 = *(s32 *)(temp_s2 + 0x14) >> 4;
    temp_s0_2 = (rcos_m3(temp_s0) * temp_s1) >> 16;
    *(s16 *)(D_801D7510_m3 + 0xA0) = *(u16 *)(temp_s2 + 0x42) + ((rsin_m3(temp_s0) * temp_s1) >> 16) - *(u16 *)(D_801D7510_m3 + 0x38);
    *(s16 *)(D_801D7510_m3 + 0xA2) = *(u16 *)(temp_s2 + 0x44) + (*(s32 *)(temp_s2 + 0x18) >> 8);
    *(s16 *)(D_801D7510_m3 + 0xA4) = *(u16 *)(temp_s2 + 0x46) + temp_s0_2 - *(u16 *)(D_801D7510_m3 + 0x3C);
}

__asm__(".globl func_801A8DA4\nfunc_801A8DA4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801D\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x8E437510\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E437510\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A8E60:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A8E78:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E447510\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A8EE4:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A8EFC:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E447510\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 * D_801D7510;
extern u8 * D_801D7514;
extern s32 D_801D7530;
void func_801A8F58(void) {
    u8 *q = D_801D7510;
    u8 *r = D_801D7514;
    u32 *p;
    u16 v;
    p = *(u32 **)((u8 *)q + 0x44);
    *(u16 *)p = 0;
    v = *(u16 *)((u8 *)q + 0x24);
    D_801D7530 = 0;
    *(u16 *)((u8 *)r + 0x3E) = v;
    *(u32 *)((u8 *)p + 0x30) = 0;
    *(u32 *)((u8 *)p + 8) = 0;
}

extern u8 *D_801D7514;
extern s32 D_801D7530;
void func_801A8F90(void) {
    u8 *p = D_801D7514;
    u16 v = *(u16 *)(p + 0x4A);
    D_801D7530 += 2;
    *(u16 *)(p + 0x3E) = (v >> 8) << 7;
}

extern s32 D_801D7530;
void func_801A8FBC(void) {
    D_801D7530 += *(s16 *)(D_801D7530 + 0x2);
}


__asm__(".globl func_801A8FDC\nfunc_801A8FDC:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x3C03801D\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9444004A\n\t.word 0x8C627510\n\t.word 0x00000000\n\t.word 0x8C500044\n\t.word 0x0C06859D\n\t.word 0x00042202\n\t.word 0x000211C0\n\t.word 0x3C05801D\n\t.word 0x8CA47530\n\t.word 0x96030002\n\t.word 0x24840002\n\t.word 0xACA47530\n\t.word 0x00621821\n\t.word 0xA6030002\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A9040\nfunc_801A9040:\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x00000000\n\t.word 0x9448004A\n\t.word 0x3C02801D\n\t.word 0x8C427510\n\t.word 0x31030300\n\t.word 0x8C440044\n\t.word 0x14600005\n\t.word 0x24020100\n\t.word 0x24830010\n\t.word 0x24070004\n\t.word 0x0806A423\n\t.word 0x24090008\n\t.L801A9078:\n\t.word 0x14620002\n\t.word 0x24830028\n\t.word 0x24830020\n\t.L801A9084:\n\t.word 0x24070002\n\t.word 0x00004821\n\t.L801A908C:\n\t.word 0x3C02801D\n\t.word 0x8C427530\n\t.word 0x00002821\n\t.word 0x00075080\n\t.word 0x11400016\n\t.word 0x24460002\n\t.word 0x240C7654\n\t.word 0x240B0002\n\t.word 0x00602021\n\t.L801A90B0:\n\t.word 0x00081400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x84C30000\n\t.word 0x00000000\n\t.word 0x106C0006\n\t.word 0x00000000\n\t.word 0x10EB0003\n\t.word 0x01231004\n\t.word 0x0806A438\n\t.word 0xAC820000\n\t.L801A90DC:\n\t.word 0xA4820000\n\t.L801A90E0:\n\t.word 0x24C60002\n\t.L801A90E4:\n\t.word 0x00084040\n\t.word 0x00A72821\n\t.word 0x00AA102A\n\t.word 0x1440FFEF\n\t.word 0x00872021\n\t.L801A90F8:\n\t.word 0x3C02801D\n\t.word 0x03E00008\n\t.word 0xAC467530"); /* 0xC4 */

__asm__(".globl func_801A9104\nfunc_801A9104:\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801D\n\t.word 0x8C427510\n\t.word 0x32840300\n\t.word 0x8C430044\n\t.word 0x14800005\n\t.word 0x24020100\n\t.word 0x24630010\n\t.word 0x24130004\n\t.word 0x0806A45F\n\t.word 0x24150008\n\t.L801A9160:\n\t.word 0x14820003\n\t.word 0x00000000\n\t.word 0x0806A45D\n\t.word 0x24630020\n\t.L801A9170:\n\t.word 0x24630028\n\t.L801A9174:\n\t.word 0x24130002\n\t.word 0x0000A821\n\t.L801A917C:\n\t.word 0x3C02801D\n\t.word 0x8C427530\n\t.word 0x00008821\n\t.word 0x0013B080\n\t.word 0x12C0001D\n\t.word 0x24520002\n\t.word 0x24170002\n\t.word 0x00608021\n\t.L801A919C:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x1080000E\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x12770006\n\t.word 0x00402021\n\t.word 0x8E020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0x0806A47B\n\t.word 0xAE020000\n\t.L801A91DC:\n\t.word 0x96020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.L801A91EC:\n\t.word 0x26520002\n\t.L801A91F0:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0236102A\n\t.word 0x1440FFE7\n\t.word 0x02138021\n\t.L801A9204:\n\t.word 0x3C02801D\n\t.word 0xAC527530\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x138 */

__asm__(".globl func_801A923C\nfunc_801A923C:\n\t.word 0x00002821\n\t.word 0x3C02801D\n\t.word 0x24097654\n\t.word 0x8C427530\n\t.word 0x3C03801D\n\t.word 0x24460002\n\t.word 0x3C02801D\n\t.word 0x8C427510\n\t.word 0x8C637514\n\t.word 0x8C420044\n\t.word 0x9467004A\n\t.word 0x24480010\n\t.L801A926C:\n\t.word 0x00071400\n\t.word 0x0441000A\n\t.word 0x00000000\n\t.word 0x84C40000\n\t.word 0x00000000\n\t.word 0x10890005\n\t.word 0x01051021\n\t.word 0x8C430000\n\t.word 0x00042200\n\t.word 0x00641821\n\t.word 0xAC430000\n\t.L801A9298:\n\t.word 0x24C60002\n\t.L801A929C:\n\t.word 0x24A50004\n\t.word 0x28A20010\n\t.word 0x1440FFF1\n\t.word 0x00073840\n\t.word 0x3C02801D\n\t.word 0x03E00008\n\t.word 0xAC467530"); /* 0x7C */

extern void (*D_801B0F30[])(void);

void func_801A92B8(void) {
    u8 *p = *(u8 **)(D_801D7510 + 0x44);
    s32 idx = *(s8 *)(p + 0x37);
    s32 sum;

    *(u16 *)(p + 0x42) = 0;
    *(u16 *)(p + 0x44) = 0;
    *(u16 *)(p + 0x46) = 0;
    D_801B0F30[idx]();
    *(u16 *)(p + 0x42) = *(u16 *)(D_801D7510 + 0xA0) + *(u16 *)(D_801D7510 + 0x38);
    *(u16 *)(p + 0x44) = *(u16 *)(D_801D7510 + 0xA2);
    sum = *(u16 *)(D_801D7510 + 0xA4) + *(u16 *)(D_801D7510 + 0x3C);
    D_801D7530 += 2;
    *(u16 *)(p + 0x46) = sum;
}
extern u8 *D_801D7510;
extern s32 D_801D7530;
void func_801A9360(void) {
    *(u8 *)(*(u8 **)(D_801D7510 + 0x44) + 0x37) = 2;
    D_801D7530 += 2;
}

extern u8 * D_801D7510;
extern s32 D_801D7530;
extern u8 * D_801D752C;
void func_801A9390(void) {
    u16 vy;
    s32 rv;
    s32 cv;
    *(u8 *)(*(u8 **)(((s32)D_801D7510) + 0x44) + 0x37) = 3;
    cv = D_801D7530;
    rv = ((s32)D_801D752C);
    vy = *(u16 *)((u8 *)cv + 2);
    D_801D7530 = cv + 4;
    *(u16 *)((u8 *)rv + 0xB6) = vy;
}

__asm__(".globl func_801A93C8\nfunc_801A93C8:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801D\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8C427514\n\t.word 0x8E237510\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9445004A\n\t.word 0x8C700044\n\t.word 0x30A200FF\n\t.word 0x2442FFF9\n\t.word 0x00052202\n\t.word 0x0C0685DA\n\t.word 0xA202004A\n\t.word 0x8E247510\n\t.word 0x00000000\n\t.word 0x8C8300FC\n\t.word 0x00402821\n\t.word 0xAE050008\n\t.word 0xAE05000C\n\t.word 0xAE03004C\n\t.word 0x8CA50000\n\t.word 0x8C8200FC\n\t.word 0x3C04801D\n\t.word 0x00A21021\n\t.word 0xAE020030\n\t.word 0x3C02801D\n\t.word 0x8C43752C\n\t.word 0x8C827530\n\t.word 0x946300CA\n\t.word 0x24420002\n\t.word 0xAC827530\n\t.word 0xA6030034\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

void func_801A9468(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801D7510 + 0x44);
    dst[0x38] = *(u16 *)(D_801D7514 + 0x4A) >> 8;
    v = *(u16 *)(D_801D7530 + 0x2);
    dst[0x39] = v;
    dst[0x3A] = v >> 8;
    D_801D7530 = D_801D7530 + 4;
}
; /* 0x54 */

void func_801A94BC(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801D7510 + 0x44);
    dst[0x3C] = *(u16 *)(D_801D7514 + 0x4A) >> 8;
    v = *(u16 *)(D_801D7530 + 0x2);
    dst[0x3D] = v;
    dst[0x3E] = v >> 8;
    D_801D7530 = D_801D7530 + 4;
}
; /* 0x54 */

__asm__(".globl func_801A9510\nfunc_801A9510:\n\t.word 0x27BDFFE0\n\t.word 0x3C03801D\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8E227530\n\t.word 0x8C637510\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x84460094\n\t.word 0x8E040014\n\t.word 0x84470098\n\t.word 0x8E05001C\n\t.word 0x00063200\n\t.word 0x0C068865\n\t.word 0x00073A00\n\t.word 0x8E237530\n\t.word 0x00021100\n\t.word 0xAE02001C\n\t.word 0x24630004\n\t.word 0xAE237530\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801A9588(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801D7530;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

__asm__(".globl func_801A95E4\nfunc_801A95E4:\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022202\n\t.word 0x3C02801D\n\t.word 0x8C427510\n\t.word 0x30830080\n\t.word 0x8C500044\n\t.word 0x10600004\n\t.word 0x00000000\n\t.word 0x0C0685B3\n\t.word 0x3084007F\n\t.word 0x00402021\n\t.L801A9628:\n\t.word 0x8E03000C\n\t.word 0x000410C0\n\t.word 0x00621821\n\t.word 0xAE030008\n\t.word 0x8C640000\n\t.word 0x8E02004C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x3C04801D\n\t.word 0xAE020030\n\t.word 0x8C827530\n\t.word 0x94630004\n\t.word 0x24420002\n\t.word 0xAC827530\n\t.word 0xA6030034\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A9678\nfunc_801A9678:\n\t.word 0x3C04801D\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x8C847510\n\t.word 0x24420002\n\t.word 0xAC627530\n\t.word 0x8C830044\n\t.word 0x24027F80\n\t.word 0x03E00008\n\t.word 0xA4620034"); /* 0x28 */

__asm__(".globl func_801A96A0\nfunc_801A96A0:\n\t.word 0x3C02801D\n\t.word 0x8C427530\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00009821\n\t.word 0x24520094\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x8C637510\n\t.word 0x9442004A\n\t.word 0x8C630044\n\t.word 0x00028840\n\t.word 0x24700014\n\t.L801A96F0:\n\t.word 0x00111400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x10800007\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x8E030000\n\t.word 0x00021200\n\t.word 0x00621821\n\t.word 0xAE030000\n\t.L801A9724:\n\t.word 0x26100004\n\t.word 0x26520002\n\t.word 0x26730001\n\t.word 0x2A620003\n\t.word 0x1440FFEE\n\t.word 0x00118840\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627530\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

__asm__(".globl func_801A9770\nfunc_801A9770:\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9450004A\n\t.word 0x8E227510\n\t.word 0x00108202\n\t.word 0x8C520044\n\t.word 0x0C0686C5\n\t.word 0x02002021\n\t.word 0x8E227510\n\t.word 0x00000000\n\t.word 0x944200FC\n\t.word 0x02002021\n\t.word 0x0C0686E3\n\t.word 0xA6420040\n\t.word 0x3C04801D\n\t.word 0x8C837530\n\t.word 0xA6420048\n\t.word 0x24630002\n\t.word 0xAC837530\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_801A97F0\nfunc_801A97F0:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C427530\n\t.word 0x8C637510\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C637514\n\t.word 0x00402021\n\t.word 0x8462004A\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x24860094\n\t.word 0x26070010\n\t.word 0x0806A615\n\t.word 0x2486008C\n\t.L801A984C:\n\t.word 0x26070014\n\t.word 0x00052840\n\t.L801A9854:\n\t.word 0x00002021\n\t.L801A9858:\n\t.word 0x00051400\n\t.word 0x04410005\n\t.word 0x00E41821\n\t.word 0x84C20000\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xAC620000\n\t.L801A9874:\n\t.word 0x24C60002\n\t.word 0x24840004\n\t.word 0x28820010\n\t.word 0x1440FFF5\n\t.word 0x00052840\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627530\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_801A98B0\nfunc_801A98B0:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C427530\n\t.word 0x8C637510\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x26100022\n\t.word 0x3C03801D\n\t.word 0x8C637514\n\t.word 0x24460094\n\t.word 0x9462004A\n\t.word 0x00002021\n\t.word 0x00022840\n\t.L801A98F4:\n\t.word 0x00051400\n\t.word 0x04410004\n\t.word 0x00C41021\n\t.word 0x84430000\n\t.word 0x02041021\n\t.word 0xA4430000\n\t.L801A990C:\n\t.word 0x24840002\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x00052840\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627530\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801A9944(void) {
}

__asm__(".globl func_801A994C\nfunc_801A994C:\n\t.word 0x3C05801D\n\t.word 0x3C06801D\n\t.word 0x8CA37510\n\t.word 0x8CC27518\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C04801D\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x249175BC\n\t.word 0x00511021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1062004E\n\t.word 0x3C14801D\n\t.word 0x00A08021\n\t.word 0x3C15801D\n\t.word 0x00C09821\n\t.word 0x3C02801B\n\t.word 0x24520FA4\n\t.L801A99BC:\n\t.word 0x8E027510\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8E837514\n\t.word 0x02221021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8E847514\n\t.word 0x8E657518\n\t.word 0x90820042\n\t.word 0x8CA30090\n\t.word 0x00021200\n\t.word 0x00433021\n\t.word 0x94C20048\n\t.word 0x8C830038\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0xAC82004C\n\t.word 0x94C2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400019\n\t.word 0xAEA6752C\n\t.word 0x8E037510\n\t.word 0x8CA2007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8CA200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E637518\n\t.word 0x8E047510\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x0806A6AC\n\t.word 0xAC62007C\n\t.L801A9A80:\n\t.word 0x8CA2007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L801A9AB0:\n\t.word 0x8E037510\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02221021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FFB9\n\t.word 0x00000000\n\t.L801A9ADC:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

extern s32 D_801D7530;

void func_801A9B04(void) {
    D_801D7530 += 2;
}

extern s32 D_801D7530;
void func_801A9B1C(void) {
    D_801D7530 += *(s16 *)(D_801D7530 + 0x2);
}


__asm__(".globl func_801A9B3C\nfunc_801A9B3C:\n\t.word 0x3C08801D\n\t.word 0x3C05801D\n\t.word 0x8CA37514\n\t.word 0x8D02752C\n\t.word 0x90630043\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90440044\n\t.word 0x3C07801D\n\t.word 0x24830001\n\t.word 0x00042600\n\t.word 0x00042583\n\t.word 0xA0430044\n\t.word 0x8CE37530\n\t.word 0x8CA27514\n\t.word 0x8D05752C\n\t.word 0x90420043\n\t.word 0x24660004\n\t.word 0x000210C0\n\t.word 0x00451021\n\t.word 0x84650002\n\t.word 0x00441021\n\t.word 0xAC460024\n\t.word 0x00651821\n\t.word 0x03E00008\n\t.word 0xACE37530"); /* 0x68 */

void func_801A9BA4(void) {
    u8 v;
    u8 *b = D_801D752C;
    u8 *q = b + D_801D7514[0x43];
    v = *(u8 *)(q + 0x44) - 1;
    *(u8 *)(q + 0x44) = v;
    D_801D7530 = *(s32 *)(D_801D752C + D_801D7514[0x43] * 8 + ((s32)(v << 24) >> 22) + 0x24);
}

void func_801A9C00(void) {
    u16 shift = *(u16 *)((u8 *)D_801D7514 + 0x4A);
    u8 *dst = D_801D752C + (shift >> 14);
    register s32 val asm("a0");

    val = *(s16 *)((u8 *)D_801D7530 + 0x2);
    *(s8 *)(dst + 0x20) = val;
    D_801D7530 += 4;
}




extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;

extern u8 * D_801D7520;
extern s32 D_801D7530;

void func_801A9C40(void) {
    D_801D7530 += 4;
extern u8 * D_801D7520;
}

extern u8 * D_801D7520;
extern s32 D_801D7530;

void func_801A9C58(void) {
    D_801D7530 += 4;
}

extern u8 * D_801D7520;
extern s32 D_801D7530;
void func_801A9C70(void) {
    s32 a = *(s16 *)((u8 *)D_801D7530 + 2);
    s32 b = *(s16 *)((u8 *)D_801D7530 + 4);
    *(u8 *)((u8 *)D_801D7520 + a + 0x14) = b;
    D_801D7530 += 6;
}


void func_801A9CA4(void) {

    register s32 a0 asm("a0");
    u8 *dst = D_801D752C + (*(u16 *)(D_801D7514 + 0x4A) >> 14);
    u8 v = *(u8 *)(dst + 0x20) - 1;
    *(u8 *)(dst + 0x20) = v;
    if ((v << 24) != 0) { a0 = *(s16 *)(D_801D7530 + 2); D_801D7530 += a0; }
    else D_801D7530 += 4;
}


void func_801A9D04(void) {
    register s32 *p asm("a0");
    s16 a;
    u8 *dst;
    u8 v;
    s16 add;

    p = &D_801D7530;
    a = *(s16 *)(*p + 2);
    dst = D_801D7520 + a;
    v = *(u8 *)(dst + 0x14) - 1;
    *(u8 *)(dst + 0x14) = v;
    if ((v << 24) != 0) {
        add = *(s16 *)(*p + 4);
        *p += add;
    } else *p += 6;
}

__asm__(".globl func_801A9D64\nfunc_801A9D64:\n\t.word 0x3C03801D\n\t.word 0x3C04801D\n\t.word 0x8C827530\n\t.word 0x8C65752C\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC827530\n\t.word 0x03E00008\n\t.word 0xA4A30012"); /* 0x24 */

extern u8 *D_801D752C;
extern s32 D_801D7530;
void func_801A9D88(void) {
    u8 *p = D_801D752C;
    u32 b = *(u8 *)(p + 0x1B);
    u32 v = *(u16 *)(D_801D7530 + 2);
    D_801D7530 += 4;
    *(u16 *)(p + 0x12) = v + b;
}

void func_801A9DB4(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801D7530;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_801A9E10(void) {
}

void func_801A9E18(void) {
}

extern u8 *D_801D7514_b3 __asm__("D_801D7514");
extern u8 *D_801D7518_b3 __asm__("D_801D7518");
extern u8 *D_801D7520_b3 __asm__("D_801D7520");
extern u8 *D_801D752C_b3 __asm__("D_801D752C");
extern u8 *D_801D7530_b3 __asm__("D_801D7530");

void func_801A9E20(void) {
    u16 temp_v1;

    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801D7514_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801D7518_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7530_b3 + 2);
        D_801D7530_b3 += 2;
    } else {
        *(u8 *)(D_801D752C_b3 + 0x1B) = *(u8 *)(D_801D7520_b3 + 0x48);
    }
    D_801D7530_b3 += 2;
}

extern s32 D_801D7530;

void func_801A9EC8(void) {
    D_801D7530 += 2;
}

extern s16 *D_801D7528;
extern s32 D_801D7530;
void func_801A9EE0(void) {
    *(u8 *)((u8 *)D_801D7528 + 0x6) = (u8)(*(u8 *)((u8 *)D_801D7530 + 0x2));
    D_801D7530 += 4;
}

__asm__(".globl func_801A9F10\nfunc_801A9F10:\n\t.word 0x3C03801D\n\t.word 0x3C04801D\n\t.word 0x8C827530\n\t.word 0x8C65752C\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC827530\n\t.word 0x03E00008\n\t.word 0xA4A30048"); /* 0x24 */

void func_801A9F34(void) {
}

__asm__(".globl func_801A9F3C\nfunc_801A9F3C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027530\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8E057530\n\t.word 0x8C42752C\n\t.word 0x84A40004\n\t.word 0x24A30006\n\t.word 0xAC4300B8\n\t.word 0xAC4000BC\n\t.word 0xAC4000C0\n\t.word 0xAC4000C4\n\t.word 0x00042040\n\t.word 0x24840006\n\t.word 0x00A42821\n\t.word 0xAE057530\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A9FA4\nfunc_801A9FA4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027530\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8E047530\n\t.word 0x8C45752C\n\t.word 0x84830004\n\t.word 0x24820006\n\t.word 0xACA200B8\n\t.word 0xACA000BC\n\t.word 0x00031840\n\t.word 0x24630006\n\t.word 0x00832021\n\t.word 0xAE047530\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_801AA004(void) {
}

void func_801AA00C(void) {
}

__asm__(".globl func_801AA014\nfunc_801AA014:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C427518\n\t.word 0x8C63752C\n\t.word 0x8C4200CC\n\t.word 0x9066001B\n\t.word 0x90430010\n\t.word 0x8C440008\n\t.word 0x18600008\n\t.word 0x3C02801D\n\t.L801AA03C:\n\t.word 0x90850000\n\t.word 0x00000000\n\t.word 0x10A60003\n\t.word 0x2463FFFF\n\t.word 0x1C60FFFB\n\t.word 0x24840018\n\t.L801AA054:\n\t.word 0x3C02801D\n\t.L801AA058:\n\t.word 0x8C427514\n\t.word 0x90860003\n\t.word 0x9442004A\n\t.word 0x90850002\n\t.word 0x00021A42\n\t.word 0x24020002\n\t.word 0x10620023\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620024\n\t.word 0x30C20004\n\t.word 0x0806A849\n\t.word 0x00000000\n\t.L801AA090:\n\t.word 0x24020003\n\t.word 0x10620015\n\t.word 0x24020004\n\t.word 0x14620021\n\t.word 0x30C20004\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x3C04800F\n\t.word 0x9043001B\n\t.word 0x2484D148\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C42001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400013\n\t.word 0x3C03801D\n\t.word 0x0806A850\n\t.word 0x00000000\n\t.L801AA0EC:\n\t.word 0x30C20002\n\t.word 0x1440000E\n\t.word 0x3C03801D\n\t.word 0x0806A850\n\t.word 0x00000000\n\t.L801AA100:\n\t.word 0x30A20008\n\t.word 0x14400009\n\t.word 0x3C03801D\n\t.word 0x0806A850\n\t.word 0x00000000\n\t.L801AA114:\n\t.word 0x14400005\n\t.word 0x3C03801D\n\t.word 0x0806A850\n\t.word 0x00000000\n\t.L801AA124:\n\t.word 0x14400006\n\t.word 0x3C03801D\n\t.L801AA12C:\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x0806A853\n\t.word 0x00461021\n\t.L801AA140:\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801AA14C:\n\t.word 0x03E00008\n\t.word 0xAC627530"); /* 0x140 */

__asm__(".globl func_801AA154\nfunc_801AA154:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C427514\n\t.word 0x8C637518\n\t.word 0x9442004A\n\t.word 0x8C6500C0\n\t.word 0x00022242\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x28820003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10820018\n\t.word 0x3C02801D\n\t.word 0x0806A881\n\t.word 0x00000000\n\t.L801AA194:\n\t.word 0x24020003\n\t.word 0x1482001A\n\t.word 0x3C02801D\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400020\n\t.word 0x30620002\n\t.word 0x14400019\n\t.word 0x3C03801D\n\t.word 0x0806A88D\n\t.word 0x00000000\n\t.L801AA1C4:\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400017\n\t.word 0x30620002\n\t.word 0x14400016\n\t.word 0x3C03801D\n\t.word 0x0806A887\n\t.word 0x00000000\n\t.L801AA1E8:\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x1082000E\n\t.word 0x3C03801D\n\t.word 0x0806A887\n\t.word 0x00000000\n\t.L801AA204:\n\t.word 0x8C427518\n\t.word 0x00000000\n\t.word 0x904200D0\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.L801AA21C:\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0806A890\n\t.word 0x00441021\n\t.L801AA230:\n\t.word 0x3C03801D\n\t.L801AA234:\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801AA240:\n\t.word 0x03E00008\n\t.word 0xAC627530"); /* 0xF4 */

extern s32 D_801D7530;
extern s16 * D_801D7518;
s32 func_801AA248(void) {
    s32 p, delta, q;
    p = D_801D7530;
    delta = *(s16 *)(p + 2);
    D_801D7530 = p + 4;
    q = (s32)((u8 *)D_801D7518);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

__asm__(".globl func_801AA278\nfunc_801AA278:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C427530\n\t.word 0x8C637514\n\t.word 0x94460002\n\t.word 0x94420004\n\t.word 0x9463004A\n\t.word 0x00021400\n\t.word 0x00C23025\n\t.word 0x30628000\n\t.word 0x10400007\n\t.word 0x27BDFFF8\n\t.word 0x3C02801D\n\t.word 0x8C456FB0\n\t.word 0x00000000\n\t.word 0x8CA2001C\n\t.word 0x0806A8B2\n\t.word 0x00A22821\n\t.L801AA2C0:\n\t.word 0x3C02801A\n\t.word 0x24450000\n\t.L801AA2C8:\n\t.word 0x30627000\n\t.word 0x00021B03\n\t.word 0x24020001\n\t.word 0x10620005\n\t.word 0x24020002\n\t.word 0x10620008\n\t.word 0x3C02801D\n\t.word 0x0806A8D2\n\t.word 0x00000000\n\t.L801AA2EC:\n\t.word 0x3C02801D\n\t.word 0x8C437518\n\t.word 0x00C51021\n\t.word 0x0806A8D6\n\t.word 0xAC6200B8\n\t.L801AA300:\n\t.word 0x8C447518\n\t.word 0x00C51021\n\t.word 0xAC8200D4\n\t.word 0x3C02801D\n\t.word 0x8C427530\n\t.word 0x3C03801D\n\t.word 0x84420006\n\t.word 0x8C637514\n\t.word 0x000231C0\n\t.word 0xAC8600DC\n\t.word 0x80620041\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x8C8200D4\n\t.word 0x00003812\n\t.word 0x00471021\n\t.word 0x0806A8D6\n\t.word 0xAC8200D8\n\t.L801AA348:\n\t.word 0x8C437518\n\t.word 0x00C51021\n\t.word 0xAC620074\n\t.word 0xAC620070\n\t.L801AA358:\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAC627530\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

extern void func_800C00D8(u8 *, s32);
extern void func_800BFE1C(void *);

void func_801AA378(void) {
    u8 *ptr;
    s32 count, id;
    void *a0;

    a0 = *(void **)(((u8 *)D_801D7518) + 0xCC);
    ptr = *(u8 **)((u8 *)a0 + 8);
    count = *(s8 *)((u8 *)a0 + 0x10);
    if (*(u16 *)(D_801D7514 + 0x4A) >> 12 == 8) {
        func_800C00D8(ptr, count);
    } else {
        id = *(u8 *)(D_801D752C + 0x1B);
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
    D_801D7530 += 2;
}

void func_801AA41C(void) {
}

__asm__(".globl func_801AA424\nfunc_801AA424:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431821\n\t.word 0x00003021\n\t.word 0x3C02801D\n\t.word 0x00042040\n\t.word 0x8C427520\n\t.word 0x2484004E\n\t.word 0x18A0000F\n\t.word 0x00442021\n\t.L801AA460:\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.L801AA484:\n\t.word 0x24840002\n\t.word 0x24C60001\n\t.word 0x00C5102A\n\t.word 0x1440FFF3\n\t.word 0x2463009C\n\t.L801AA498:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801B0C50:\n\t.word .L801AA5B8\n\t.word .L801AA5A8\n\t.word .L801AA54C\n\t.word .L801AA540\n\t.word .L801AA514\n\t.section .text\n\t.globl func_801AA4A0\n\tfunc_801AA4A0:\n\t.word 0x3C02801D\n\t.word 0x8C427518\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L801AA4D0:\n\t.word 0x3C02801D\n\t.word 0x8C427530\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801B\n\t.word 0x24420C50\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801AA514:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L801AA520:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A98E\n\t.word 0x3C03801D\n\t.L801AA540:\n\t.word 0x00002021\n\t.word 0x0806A98B\n\t.word 0x24050007\n\t.L801AA54C:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x0806A959\n\t.word 0x24050003\n\t.L801AA560:\n\t.word 0x24050004\n\t.L801AA564:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L801AA588:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A98E\n\t.word 0x3C03801D\n\t.L801AA5A8:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x0806A98B\n\t.word 0x24050004\n\t.L801AA5B8:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x0806A974\n\t.word 0x24050003\n\t.L801AA5C8:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L801AA5D0:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L801AA5F4:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A98E\n\t.word 0x3C03801D\n\t.L801AA614:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L801AA61C:\n\t.word 0x00002021\n\t.word 0x0806A98B\n\t.word 0x24050003\n\t.L801AA628:\n\t.word 0x24050004\n\t.L801AA62C:\n\t.word 0x0C06A909\n\t.word 0x00000000\n\t.L801AA634:\n\t.word 0x3C03801D\n\t.L801AA638:\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC627530\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x200 + table */

void func_801AA654(void) {
}

__asm__(".globl func_801AA65C\nfunc_801AA65C:\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801B\n\t.word 0x24420C68\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x0806AA25\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C506FAC\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x0806AA25\n\t.word 0x3C03801D\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x24060080\n\t.word 0x8C427530\n\t.word 0x8C706FAC\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C03801D\n\t.word 0x8C647520\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x0806AA24\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C12801D\n\t.L801AA72C:\n\t.word 0x8E437520\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L801AA750:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C03801D\n\t.word 0x0806AA25\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x0806AA24\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x0806AA25\n\t.word 0x3C03801D\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x0806AA25\n\t.word 0x3C03801D\n\t.L801AA80C:\n\t.word 0x3C02801D\n\t.word 0x8C427528\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C44752C\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C02801D\n\t.word 0x9483008E\n\t.word 0x8C447530\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L801AA890:\n\t.word 0x3C03801D\n\t.L801AA894:\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627530\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

void func_801AA8C0(void) {
    extern u8 *D_801D752C;
    extern s32 D_801D7530;
    s32 p2, w;
    u8 *p1 = D_801D752C;
    p2 = D_801D7530;
    {
        s32 t = *(s16 *)(p2 + 2);
        p2 += 6;
        *(s32 *)(p1 + (t << 2) + 0xB8) = p2;
    }
    w = (*(s16 *)(D_801D7530 + 4) << 1) + 6;
    D_801D7530 += w;
}

__asm__(".globl func_801AA908\nfunc_801AA908:\n\t.word 0x3C02801D\n\t.word 0x8C427530\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400007\n\t.word 0x3C02801D\n\t.word 0x8C437528\n\t.word 0x30847FFF\n\t.word 0x94620008\n\t.word 0x00042027\n\t.word 0x0806AA55\n\t.word 0x00441024\n\t.L801AA940:\n\t.word 0x8C437528\n\t.word 0x00000000\n\t.word 0x94620008\n\t.word 0x30847FFF\n\t.word 0x00441025\n\t.L801AA954:\n\t.word 0xA4620008\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC627530"); /* 0x68 */

void func_801AA970(void) {
    typedef struct { u8 pad[0x94]; u16 unk94; u16 unk96; u16 unk98; } UnkEntity;
    extern u8 D_800F02C0[];
    UnkEntity *e = (UnkEntity *)D_801D752C;
    u16 a = e->unk94;
    u16 b = e->unk96;
    u16 c = e->unk98;
    D_801D7530 += 2;
    *(u16 *)(D_800F02C0 + 0x0) = a;
    *(u16 *)(D_800F02C0 + 0x2) = b;
    *(u16 *)(D_800F02C0 + 0x4) = c;
}

__asm__(".globl func_801AA9AC\nfunc_801AA9AC:\n\t.word 0x3C04801E\n\t.word 0x908283F8\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x8C637514\n\t.word 0x944200C8\n\t.word 0x0806AAD9\n\t.word 0xA462003E\n\t.L801AA9DC:\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA08283F8\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C02801D\n\t.word 0x30637FFF\n\t.word 0x8C427518\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C02801D\n\t.word 0x30C6001F\n\t.word 0x0806AAC4\n\t.word 0x24C6016B\n\t.L801AAA28:\n\t.word 0x3C02801D\n\t.word 0x8C427530\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C02801D\n\t.word 0x8C427518\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x0806AAB8\n\t.word 0x3C02801D\n\t.L801AAA60:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C02801D\n\t.word 0x3063007F\n\t.word 0x24426FAC\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x0806AAB7\n\t.word 0x00A72821\n\t.L801AAA8C:\n\t.word 0x24426FAC\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801B\n\t.word 0x24420C9C\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L801AAADC:\n\t.word 0x3C02801D\n\t.L801AAAE0:\n\t.word 0x8C447518\n\t.word 0x3C03801D\n\t.word 0x908200A2\n\t.word 0x24636FAC\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C02801D\n\t.L801AAB10:\n\t.word 0x3C07801B\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C427518\n\t.word 0x24E7AB74\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x0806AAD8\n\t.word 0x24420004\n\t.L801AAB54:\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L801AAB60:\n\t.word 0xAC627530\n\t.L801AAB64:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern u8 D_801D83F8;

void func_801AAB74(void) {
    D_801D83F8 = 0;
}

extern s16 *D_801D7518;
extern s32 D_801D7530;
void func_801AAB80(void) {
    *(u8 *)((u8 *)D_801D7518 + 0xA2) = (u8)(*(u8 *)((u8 *)D_801D7530 + 0x2));
    D_801D7530 += 4;
}

__asm__(".globl func_801AABB0\nfunc_801AABB0:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801E\n\t.word 0x904383F9\n\t.word 0x244583F9\n\t.word 0x14600008\n\t.word 0xAFBF0010\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x8C637514\n\t.word 0x944200C8\n\t.word 0x0806AB04\n\t.word 0xA462003E\n\t.L801AABE4:\n\t.word 0x3C02801D\n\t.word 0x8C427518\n\t.word 0x00000000\n\t.word 0x8C4400B8\n\t.word 0x0C02CBFE\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC627530\n\t.L801AAC10:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern u8 D_801D83F9;

void func_801AAC20(void) {
    if (D_801D83F8 == 0) {
        if (D_801D83F9 != 0) { D_801D7530 += 2; return; }
    }
    *(u16 *)(D_801D7514 + 0x3E) = *(u16 *)(D_801D752C + 0xC8);
}

__asm__(".globl func_801AAC80\nfunc_801AAC80:\n\t.word 0x3C05801D\n\t.word 0x8CA37514\n\t.word 0x00000000\n\t.word 0x9464004A\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400002\n\t.word 0x2402FFFF\n\t.word 0xA0620045\n\t.L801AACA4:\n\t.word 0x30824000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA27514\n\t.word 0x00000000\n\t.word 0xA0400045\n\t.L801AACBC:\n\t.word 0x8CA27514\n\t.word 0x3C03801D\n\t.word 0x90440044\n\t.word 0x2463753C\n\t.word 0x00831821\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x34420080\n\t.word 0xA0620000\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC627530"); /* 0x78 */

extern u16 D_800EF724;
extern s32 D_801D7530;

void func_801AACF8(void) {
    D_800EF724 |= 0x8000;
    D_801D7530 += 2;
}

__asm__(".globl func_801AAD1C\nfunc_801AAD1C:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x3C06801D\n\t.word 0x8C42752C\n\t.word 0x8C657520\n\t.word 0x9044001B\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x00041880\n\t.word 0x00651821\n\t.word 0x00042040\n\t.word 0x00852021\n\t.word 0x9442004A\n\t.word 0x24050001\n\t.word 0x00023B02\n\t.word 0x8CC27530\n\t.word 0x8C660060\n\t.word 0x84430002\n\t.word 0x8482004E\n\t.word 0x10E50010\n\t.word 0x00431024\n\t.word 0x28E20002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10E00008\n\t.word 0x00000000\n\t.word 0x0806AB72\n\t.word 0x3C03801D\n\t.L801AAD8C:\n\t.word 0x24020008\n\t.word 0x10E20008\n\t.word 0x00000000\n\t.word 0x0806AB72\n\t.word 0x3C03801D\n\t.L801AADA0:\n\t.word 0x94C20000\n\t.word 0x0806AB70\n\t.word 0x00431025\n\t.L801AADAC:\n\t.word 0x14400005\n\t.word 0x00000000\n\t.L801AADB4:\n\t.word 0x94C20000\n\t.word 0x00031827\n\t.word 0x00431024\n\t.L801AADC0:\n\t.word 0xA4C20000\n\t.L801AADC4:\n\t.word 0x3C03801D\n\t.L801AADC8:\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC627530"); /* 0xC0 */

__asm__(".globl func_801AADDC\nfunc_801AADDC:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C427530\n\t.word 0x8C63752C\n\t.word 0x8C847520\n\t.word 0x84450002\n\t.word 0x3C02801D\n\t.word 0x9063001B\n\t.word 0x8C427514\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C03801D\n\t.word 0x0806AB99\n\t.word 0x00000000\n\t.L801AAE3C:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.L801AAE50:\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806AB9C\n\t.word 0x00451021\n\t.L801AAE64:\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L801AAE70:\n\t.word 0x03E00008\n\t.word 0xAC627530"); /* 0x9C */

__asm__(".globl func_801AAE78\nfunc_801AAE78:\n\t.word 0x3C03800F\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x2463F738\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1040000A\n\t.word 0x24040004\n\t.word 0x2405FDFF\n\t.L801AAEA0:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x00451024\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x0806ABB7\n\t.word 0x3C03801D\n\t.L801AAEC0:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x34420200\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x3C03801D\n\t.L801AAEDC:\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC627530"); /* 0x78 */

__asm__(".globl func_801AAEF0\nfunc_801AAEF0:\n\t.word 0x3C02801D\n\t.word 0x3C06801D\n\t.word 0x8C45752C\n\t.word 0x3C02801D\n\t.word 0x8CC47530\n\t.word 0x8C427514\n\t.word 0x84830002\n\t.word 0x9442004A\n\t.word 0x00A32821\n\t.word 0x00021242\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x00000000\n\t.word 0x84820004\n\t.word 0x0806ABCF\n\t.word 0xA4A20000\n\t.L801AAF30:\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0xA0A20000\n\t.L801AAF3C:\n\t.word 0x8CC27530\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xACC27530"); /* 0x60 */

extern s32 D_801D7530;

void func_801AAF50(void) {
    D_801D7530 += 4;
}

extern s32 D_801D7530;

void func_801AAF68(void) {
    D_801D7530 += 6;
}

__asm__(".globl func_801AAF80\nfunc_801AAF80:\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x30647000\n\t.word 0x00042283\n\t.word 0x00441021\n\t.word 0x84440052\n\t.word 0x3C02801D\n\t.word 0x8C427530\n\t.word 0x30638000\n\t.word 0x84420002\n\t.word 0x10600003\n\t.word 0x00000000\n\t.word 0x0806ABF3\n\t.word 0x0044102A\n\t.L801AAFC8:\n\t.word 0x0082102A\n\t.L801AAFCC:\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x0806AC01\n\t.word 0xAC627530\n\t.L801AAFE8:\n\t.word 0x3C02801D\n\t.word 0x8C437530\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0xAC437530\n\t.L801AB004:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801AB00C\nfunc_801AB00C:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C427530\n\t.word 0x8C637520\n\t.word 0x84460002\n\t.word 0x94650038\n\t.word 0x00000000\n\t.word 0x00C52023\n\t.word 0x1880000E\n\t.word 0x3C02801D\n\t.word 0x8C427518\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.word 0x00051200\n\t.word 0x00621821\n\t.L801AB048:\n\t.word 0xAC600000\n\t.word 0x2484FFFF\n\t.word 0x1C80FFFD\n\t.word 0x24630100\n\t.word 0x3C02801D\n\t.word 0x8C427520\n\t.word 0x00000000\n\t.word 0xA4460038\n\t.L801AB068:\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC627530"); /* 0x74 */

__asm__(".globl func_801AB080\nfunc_801AB080:\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021B02\n\t.word 0x24020002\n\t.word 0x10620012\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620016\n\t.word 0x3C03801D\n\t.word 0x0806AC50\n\t.word 0x3C04801D\n\t.L801AB0C4:\n\t.word 0x24020003\n\t.word 0x1462001C\n\t.word 0x3C03801D\n\t.word 0x0C03415B\n\t.word 0x00002021\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806AC5F\n\t.word 0xAC627530\n\t.L801AB0F0:\n\t.word 0x3C10801D\n\t.word 0x8E027530\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E3F9\n\t.word 0x00000000\n\t.word 0x0806AC4A\n\t.word 0x00000000\n\t.L801AB110:\n\t.word 0x3C10801D\n\t.word 0x8E027530\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E412\n\t.word 0x00000000\n\t.L801AB128:\n\t.word 0x8E027530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806AC5F\n\t.word 0xAE027530\n\t.L801AB13C:\n\t.word 0x3C04801D\n\t.L801AB140:\n\t.word 0x8C827530\n\t.word 0x8C637518\n\t.word 0x90420002\n\t.word 0x8C6300C0\n\t.word 0x24420001\n\t.word 0xA062000B\n\t.word 0x8C827530\n\t.word 0x00000000\n\t.word 0x90420004\n\t.word 0x00000000\n\t.word 0xA0620009\n\t.word 0x8C827530\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC827530\n\t.L801AB17C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801AB190\nfunc_801AB190:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C427530\n\t.word 0x8C63752C\n\t.word 0x8C847520\n\t.word 0x84450002\n\t.word 0x3C02801D\n\t.word 0x9063001B\n\t.word 0x8C427514\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8C62007C\n\t.word 0x00052827\n\t.word 0x0806AC7C\n\t.word 0x00451024\n\t.L801AB1E4:\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0x00451025\n\t.L801AB1F0:\n\t.word 0xAC62007C\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC627530"); /* 0x7C */

void func_801AB20C(void) {
}

void func_801AB214(void) {
}

void func_801AB21C(void) {
}

__asm__(".globl func_801AB224\nfunc_801AB224:\n\t.word 0x3C0E801D\n\t.word 0x8DCE7514\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D801D\n\t.word 0x8DAD7530\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801B\n\t.word 0x2463B26C\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x801AB284\n\t.word 0x801AB294\n\t.word 0x801AB2A8\n\t.word 0x801AB2C4\n\t.word 0x801AB2E0\n\t.word 0x801AB310\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x0806ACC9\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x0806ACC9\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806ACC9\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806ACC9\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L801AB2EC:\n\t.word 0x3C04801D\n\t.word 0x8C84752C\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x0806ACC9\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x0806ACBB\n\t.word 0x00000000\n\t.L801AB324:\n\t.word 0x3C01801D\n\t.word 0xAC2D7530\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801AB334\nfunc_801AB334:\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C46752C\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x8C637530\n\t.word 0x94C5004A\n\t.word 0x9442004A\n\t.word 0x84640002\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400022\n\t.word 0x3C02801B\n\t.word 0x24420C88\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440002A\n\t.word 0x3C03801D\n\t.word 0x0806AD07\n\t.word 0x3C03801D\n\t.word 0x00A41024\n\t.word 0x1440001E\n\t.word 0x3C03801D\n\t.word 0x0806AD0E\n\t.word 0x3C03801D\n\t.word 0x00A41024\n\t.word 0x14400016\n\t.word 0x3C03801D\n\t.word 0x0806ACFF\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440000C\n\t.word 0x3C03801D\n\t.word 0x0806AD04\n\t.word 0x00000000\n\t.word 0x00042027\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x00A42824\n\t.word 0x0806AD0D\n\t.word 0xA445004A\n\t.L801AB3F0:\n\t.word 0x00A42825\n\t.word 0x0806AD0D\n\t.word 0xA4C5004A\n\t.L801AB3FC:\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806AD11\n\t.word 0x00451021\n\t.L801AB410:\n\t.word 0x8C627530\n\t.word 0x0806AD11\n\t.word 0x24420006\n\t.L801AB41C:\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x8C637514\n\t.word 0x944200C8\n\t.word 0x0806AD12\n\t.word 0xA462003E\n\t.L801AB434:\n\t.word 0x3C03801D\n\t.L801AB438:\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801AB444:\n\t.word 0xAC627530\n\t.L801AB448:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

extern s32 func_801A11DC(s16);

void func_801AB450(void) {
    void *ret;
    u16 raw;
    s32 a1;
    s32 f;
    s32 flag;

    ret = func_801A11DC(*(s16 *)((u8 *)D_801D7530 + 2));
    raw = *(u16 *)((u8 *)D_801D7530 + 4);
    a1 = raw & 0x3FFF;
    f = *(u16 *)((u8 *)ret + 0x4A);
    flag = *(u16 *)((u8 *)D_801D7514 + 0x4A);
    a1 = a1 & f;
    if ((flag & 0x1000) == 0) goto else_block;
    if (a1 != 0) goto set_3e;
    goto add_6;
else_block:
    if (a1 != 0) goto add_6;
set_3e:
    *(u16 *)((u8 *)D_801D7514 + 0x3E) = *(u16 *)((u8 *)D_801D752C + 0xC8);
    return;
add_6:
    D_801D7530 = (u8 *)D_801D7530 + 6;
}


extern s32 D_801D7530;

void func_801AB4FC(void) {
    D_801D7530 += 4;
}

__asm__(".globl func_801AB514\nfunc_801AB514:\n\t.word 0x3C06801D\n\t.word 0x3C02801D\n\t.word 0x8CC47530\n\t.word 0x8C45752C\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801D\n\t.word 0x8C437514\n\t.word 0x94A200C8\n\t.word 0x0806AD58\n\t.word 0xA462003E\n\t.L801AB55C:\n\t.word 0xACC27530\n\t.L801AB560:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801AB568\nfunc_801AB568:\n\t.word 0x3C06801D\n\t.word 0x3C02801D\n\t.word 0x8CC47530\n\t.word 0x8C45752C\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801D\n\t.word 0x8C437514\n\t.word 0x94A200C8\n\t.word 0x0806AD6D\n\t.word 0xA462003E\n\t.L801AB5B0:\n\t.word 0xACC27530\n\t.L801AB5B4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801AB5BC\nfunc_801AB5BC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8E227530\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x84440004\n\t.word 0x84500002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x00501021\n\t.word 0x8C64752C\n\t.word 0x8442008C\n\t.word 0x00901821\n\t.word 0x8463008C\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x14600005\n\t.word 0x3C02801D\n\t.word 0x8C437514\n\t.word 0x948200C8\n\t.word 0x0806AD8B\n\t.word 0xA462003E\n\t.L801AB61C:\n\t.word 0x8E227530\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE227530\n\t.L801AB62C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801AB644\nfunc_801AB644:\n\t.word 0x3C02801D\n\t.word 0x3C06801D\n\t.word 0x8CC47530\n\t.word 0x8C42752C\n\t.word 0x84830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x8443008C\n\t.word 0x84820004\n\t.word 0x84850006\n\t.word 0x0062102A\n\t.word 0x14400008\n\t.word 0x00A3102A\n\t.word 0x14400007\n\t.word 0x3C03801D\n\t.word 0x84830008\n\t.word 0x00000000\n\t.word 0x00831021\n\t.word 0x0806ADAA\n\t.word 0xACC27530\n\t.L801AB694:\n\t.word 0x3C03801D\n\t.L801AB698:\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAC627530\n\t.L801AB6A8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_801AB6B0\nfunc_801AB6B0:\n\t.word 0x3C06801D\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x8CC37530\n\t.word 0x9442004A\n\t.word 0x84650002\n\t.word 0x30428000\n\t.word 0x10400007\n\t.word 0x3C02801D\n\t.word 0x8C43752C\n\t.word 0x00000000\n\t.word 0x9462004C\n\t.word 0x00052827\n\t.word 0x00451024\n\t.word 0xA462004C\n\t.L801AB6EC:\n\t.word 0x3C02801D\n\t.word 0x8C44752C\n\t.word 0x8CC27530\n\t.word 0x9483004C\n\t.word 0x24420004\n\t.word 0xACC27530\n\t.word 0x00651825\n\t.word 0x03E00008\n\t.word 0xA483004C"); /* 0x60 */

void func_801AB710(void) {
}

extern s32 D_801D7530;

void func_801AB718(void) {
    D_801D7530 += 2;
}

__asm__(".globl func_801AB730\nfunc_801AB730:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027530\n\t.word 0x8C83752C\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8C82752C\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x24630DB8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E027530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE027530\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801AB7A4\nfunc_801AB7A4:\n\t.word 0x27BDFFE8\n\t.word 0x00002021\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x24030005\n\t.word 0xAFBF0010\n\t.word 0x24420050\n\t.L801AB7C0:\n\t.word 0xAC440000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x3C03801B\n\t.word 0x90440018\n\t.word 0x24630DB8\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC627530\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_801AB824\nfunc_801AB824:\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801B\n\t.word 0x24421118\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C02801D\n\t.word 0x9070FFF6\n\t.word 0x8C447510\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801B\n\t.word 0x24421128\n\t.word 0x0202A821\n\t.word 0x3C02801D\n\t.word 0x8C467530\n\t.word 0x3C02801D\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C42752C\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L801AB900:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AB914:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x0806AE52\n\t.word 0xAC620000\n\t.L801AB940:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L801AB948:\n\t.word 0x26B50002\n\t.L801AB94C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x0806AEF8\n\t.word 0x3C02801D\n\t.L801AB968:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x0806AE63\n\t.word 0x02C28007\n\t.L801AB980:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L801AB98C:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AB99C:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x0806AE6F\n\t.word 0xAC700000\n\t.L801AB9B8:\n\t.word 0xA4700000\n\t.L801AB9BC:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x0806AEF7\n\t.word 0x26B50002\n\t.L801AB9D8:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L801AB9EC:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806AE8D\n\t.word 0xAC820000\n\t.L801ABA24:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L801ABA34:\n\t.word 0x26B50002\n\t.L801ABA38:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x0806AEF8\n\t.word 0x3C02801D\n\t.L801ABA54:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L801ABA60:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x0806AEAC\n\t.word 0xAE420000\n\t.L801ABAA0:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801ABAB0:\n\t.word 0x26B50002\n\t.L801ABAB4:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x0806AEF8\n\t.word 0x3C02801D\n\t.L801ABAD0:\n\t.word 0x84C40002\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x0806AEBC\n\t.word 0x02D08007\n\t.L801ABAEC:\n\t.word 0x02D08004\n\t.L801ABAF0:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801ABB00:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x0806AECE\n\t.word 0xAC620000\n\t.L801ABB28:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L801ABB38:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L801ABB4C:\n\t.word 0x0806AEF7\n\t.word 0x26B50002\n\t.L801ABB54:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L801ABB5C:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L801ABB88:\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806AEF1\n\t.word 0xAE420000\n\t.L801ABBB4:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801ABBC4:\n\t.word 0x26B50004\n\t.L801ABBC8:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L801ABBDC:\n\t.word 0x3C02801D\n\t.L801ABBE0:\n\t.word 0x8C437510\n\t.word 0x3C02801D\n\t.word 0xAC557530\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x24630DB8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801ABC34:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C06B458\n\t.word 0x00000000\n\t.L801ABC44:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

__asm__(".globl func_801ABC78\nfunc_801ABC78:\n\t.word 0x27BDFFE8\n\t.word 0x3C08801D\n\t.word 0x3C03801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8D06752C\n\t.word 0x24057654\n\t.word 0xAFBF0014\n\t.word 0x90C2001B\n\t.word 0x8C637520\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8E037530\n\t.word 0x8C420060\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x10850006\n\t.word 0x2447001C\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xACC2005C\n\t.L801ABCD4:\n\t.word 0x8E027530\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x10850007\n\t.word 0x00000000\n\t.word 0x84E20002\n\t.word 0x8D03752C\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xAC620060\n\t.word 0x8E027530\n\t.L801ABD04:\n\t.word 0x00000000\n\t.word 0x84440006\n\t.word 0x00000000\n\t.word 0x10850006\n\t.word 0x00000000\n\t.word 0x84E20004\n\t.word 0x8D03752C\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xAC620064\n\t.L801ABD2C:\n\t.word 0x8D03752C\n\t.word 0x24020001\n\t.word 0xA0620018\n\t.word 0x3C02801B\n\t.word 0x8C420DBC\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E027530\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE027530\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_801ABD70\nfunc_801ABD70:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801D\n\t.word 0x8C44752C\n\t.word 0x3C03801D\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x8C637520\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C430060\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x2463000C\n\t.word 0x00021400\n\t.word 0xAC820050\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820054\n\t.word 0x84620004\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x0C068D04\n\t.word 0xAC820058\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC627530\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_801ABDF0\nfunc_801ABDF0:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C44752C\n\t.word 0x8C637520\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x24630084\n\t.word 0x000210C0\n\t.word 0x00621821\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x84620004\n\t.word 0x3C03801B\n\t.word 0x00021400\n\t.word 0xAC820064\n\t.word 0x90820018\n\t.word 0x24630DB8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC627530\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

void func_801ABE90(void) {
    extern void func_801AD160(void);
    extern u8 *D_801D752C;
    extern s32 D_801D7530;
    s32 *p = (s32 *)(D_801D752C + 0x68);
    s32 i;
    for (i = 8; i >= 0; i--) { *p = 0; p++; }
    func_801AD160();
    D_801D7530 += 2;
}


void func_801ABEE0(void) {
    u8 *ret;
    s16 div;
    u8 *dst;
    s32 diff;
    ret = (u8 *)func_801A11DC(*(s16 *)((u8 *)D_801D7530 + 2));
    div = *(s16 *)((u8 *)D_801D7530 + 4);
    dst = D_801D752C;
    diff = *(s32 *)(ret + 0x5C) - *(s32 *)(dst + 0x5C);
    *(s32 *)(dst + 0x74) = diff / div;
    diff = *(s32 *)(ret + 0x60) - *(s32 *)(dst + 0x60);
    *(s32 *)(dst + 0x78) = diff / div;
    diff = *(s32 *)(ret + 0x64) - *(s32 *)(dst + 0x64);
    D_801D7530 += 6;
    *(s32 *)(dst + 0x7C) = diff / div;
}

typedef struct {
    u8 pad0[0x5C];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    u8 pad1[0x74 - 0x68];
    s32 unk74;
    s32 unk78;
    s32 unk7C;
} func_801ABFF0_State;
extern u8 *D_801D752C__c1 __asm__("D_801D752C");
extern s32 D_801D7530__c1 __asm__("D_801D7530");
extern void *func_801A11DC__c1(u16) __asm__("func_801A11DC");

void func_801ABFF0(void) {
    s32 new_var2;
    func_801ABFF0_State *src = (func_801ABFF0_State *)func_801A11DC__c1(*(u16 *)((u8 *)D_801D752C__c1 + 0x14));
    s32 new_var;
    u8 *script = (u8 *)D_801D7530__c1;
    s16 divisor = *(s16 *)(script + 2);

    new_var = src->unk5C;
    new_var2 = new_var - ((func_801ABFF0_State *)D_801D752C__c1)->unk5C;
    ((func_801ABFF0_State *)D_801D752C__c1)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_801ABFF0_State *)D_801D752C__c1)->unk60;
    ((func_801ABFF0_State *)D_801D752C__c1)->unk78 = new_var2 / divisor;
    ((func_801ABFF0_State *)D_801D752C__c1)->unk7C = (new_var2 = src->unk64 - ((func_801ABFF0_State *)D_801D752C__c1)->unk64) / divisor;
    script += 4;
    D_801D7530__c1 = (s32)script;
}

__asm__(".globl func_801AC100\nfunc_801AC100:\n\t.word 0x3C02801D\n\t.word 0x8C45752C\n\t.word 0x3C03801D\n\t.word 0x90A2001B\n\t.word 0x8C637520\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440060\n\t.word 0x3C03801D\n\t.word 0x94820000\n\t.word 0x8C667514\n\t.word 0x34421000\n\t.word 0xA4820000\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x00021242\n\t.word 0x3043000F\n\t.word 0x10600009\n\t.word 0x24020001\n\t.word 0x14620016\n\t.word 0x3C03801D\n\t.word 0x8CA2008C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x94A20090\n\t.word 0x0806B06A\n\t.word 0xA4820010\n\t.L801AC16C:\n\t.word 0x8CA20094\n\t.word 0x24A30094\n\t.word 0xAC82001C\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0xA4820024\n\t.L801AC1A4:\n\t.word 0x3C03801D\n\t.L801AC1A8:\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC627530"); /* 0xBC */

extern void (*D_801B0DB8[])(void);

void func_801AC1BC(void) {
    register u8 *base asm("v1") = (u8 *)D_801D752C + 0x50;
    s16 idx = *(s16 *)(D_801D7530 + 2);
    s32 *v = (s32 *)(base + (idx << 2));
    s32 val = *v;

    if (idx > 0) {
        *v = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801B0DB8[*(u8 *)((u8 *)D_801D752C + 0x18)]();
        goto done;
call_a:
        func_801A3410();
    }
done:
    D_801D7530 += 4;
}

void func_801AC264(void) {
    register u8 *base asm("v1") = (u8 *)D_801D752C + 0x50;
    s16 idx = *(s16 *)(D_801D7530 + 2);
    s32 *v = (s32 *)(base + (idx << 2));
    s32 val = *v;

    if (idx < 0) {
        *v = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801B0DB8[*(u8 *)((u8 *)D_801D752C + 0x18)]();
        goto done;
call_a:
        func_801A3410();
    }
done:
    D_801D7530 += 4;
}

__asm__(".globl func_801AC30C\nfunc_801AC30C:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027530\n\t.word 0x8C83752C\n\t.word 0xAFBF0014\n\t.word 0x84420002\n\t.word 0x24630050\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x8C82752C\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x24630DB8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x8E027530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE027530\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801AC3A0(void) {
}

__asm__(".globl func_801AC3A8\nfunc_801AC3A8:\n\t.word 0x27BDFFE8\n\t.word 0x3C05801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027530\n\t.word 0x8CA3752C\n\t.word 0xAFBF0014\n\t.word 0x94440002\n\t.word 0x24020007\n\t.word 0xA0620018\n\t.word 0x8CA2752C\n\t.word 0xA46400B0\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x24630DB8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E027530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE027530\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801AC420(void) {
}

void func_801AC428(void) {
}

extern u8 *D_801D752C;
extern s32 D_801D7530;
typedef struct { u8 p0[24]; u8 flag; u8 p1[92-25]; s32 s0,s1,s2; u8 p2[148-104]; s16 a,b2,c; } S;
void func_801AC430(void) {
    S *p=(S*)D_801D752C;
    p->flag=0;
    p->s0=p->a<<16;
    p->s1=p->b2<<16;
    p->s2=p->c<<16;
    D_801D7530+=0x2;
}

typedef struct {
    u8 pad[0x18];
    u8 unk18;
    u8 pad2[0x43];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
} EntB6_func_801AC478;

void func_801AC478(void) {
    EntB6_func_801AC478 *a = (EntB6_func_801AC478 *)func_801A11DC(*(s16 *)(D_801D7530 + 2));
    EntB6_func_801AC478 *b = (EntB6_func_801AC478 *)func_801A11DC(*(s16 *)(D_801D7530 + 4));
    s32 x, y, z, new_var;
    int new_var2;

    ((EntB6_func_801AC478 *)D_801D752C)->unk18 = a->unk18;
    x = a->unk5C;
    y = a->unk60;
    z = a->unk64;
    new_var = b->unk5C;
    ((EntB6_func_801AC478 *)D_801D752C)->unk5C = ((new_var - x) / 2) + x;
    ((EntB6_func_801AC478 *)D_801D752C)->unk60 = ((b->unk60 - y) / 2) + y;
    new_var2 = ((b->unk64 - z) / 2) + z;
    ((EntB6_func_801AC478 *)D_801D752C)->unk64 = new_var2;
    D_801D7530 += 6;
    D_801B0DB8[x = ((EntB6_func_801AC478 *)D_801D752C)->unk18]();
}

__asm__(".globl func_801AC570\nfunc_801AC570:\n\t.word 0x3C02801D\n\t.word 0x8C427530\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C637514\n\t.word 0x00000000\n\t.word 0x9463004A\n\t.word 0x00000000\n\t.word 0x2464FF9F\n\t.word 0x14800006\n\t.word 0x00401821\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x24650050\n\t.word 0x0806B174\n\t.word 0x24430050\n\t.L801AC5C0:\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x24650068\n\t.word 0x24430068\n\t.L801AC5D0:\n\t.word 0x24070001\n\t.word 0x3C02801D\n\t.word 0x8C427530\n\t.word 0x00003021\n\t.word 0x84440002\n\t.L801AC5E4:\n\t.word 0x00000000\n\t.word 0x00871024\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.L801AC600:\n\t.word 0x00073840\n\t.word 0x24630004\n\t.word 0x24C60001\n\t.word 0x28C20006\n\t.word 0x1440FFF4\n\t.word 0x24A50004\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x3C03801B\n\t.word 0x90440018\n\t.word 0x24630DB8\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC627530\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xFC */

extern s32 D_801D7530;
extern u8 *D_801D752C;
extern void (*D_801B0DB8[])(void);
extern s32 func_801A11DC(s16);
extern void func_801A3410__args(s32, s32, s32, s32) __asm__("func_801A3410");

void func_801AC66C(void) {
    u8 *src;
    s32 *dst;
    s32 mask;
    s32 bit;
    s32 i;
    s32 j;

    src = (u8 *)func_801A11DC(*(s16 *)(D_801D7530 + 4)) + 0x8C;
    bit = 1;
    i = 0;
    dst = (s32 *)(D_801D752C + 0x50);
    mask = *(s16 *)(D_801D7530 + 2);
    do {
        j = 0;
        do {
            if (mask & bit) {
                *dst = *(s16 *)src << 16;
            }
            bit *= 2;
            dst++;
            j++;
            src += 2;
        } while (j < 3);
        i++;
        src += 2;
    } while (i < 2);
    func_801A3410__args((s32)src, (s32)dst, bit, mask);
    mask = *(u8 *)(D_801D752C + 0x18);
    D_801B0DB8[mask]();
    D_801D7530 += 6;
}

void func_801AC750(void) {
}

void func_801AC758(void) {
}

__asm__(".globl func_801AC760\nfunc_801AC760:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801D\n\t.word 0xAFB3001C\n\t.word 0x3C13801D\n\t.word 0x8EA2752C\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C02801D\n\t.word 0x8C437520\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E627530\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C02801D\n\t.word 0x8E627530\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C14801D\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801AC820:\n\t.word 0x00033C03\n\t.word 0x8E827510\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA3752C\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L801AC868:\n\t.word 0x8E837510\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA4752C\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E627530\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE627530\n\t.word 0x00071400\n\t.word 0x0806B238\n\t.word 0xAC820060\n\t.L801AC8A0:\n\t.word 0x8C437510\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA4752C\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E627530\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE627530\n\t.word 0xAC830064\n\t.L801AC8E0:\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x24630DB8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801AC934\nfunc_801AC934:\n\t.word 0x3C03801D\n\t.word 0x3C04801D\n\t.word 0x8C827520\n\t.word 0x8C637530\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L801AC984:\n\t.word 0x8E837520\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C06887E\n\t.word 0x24E70040\n\t.word 0x3C02801D\n\t.word 0x8C447510\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E827520\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L801AC9EC:\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C02801D\n\t.word 0x8C427520\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801ACA2C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801ACA44:\n\t.word 0x00008812\n\t.word 0x3C02801D\n\t.word 0x8C43752C\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L801ACA5C:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801ACA74:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801ACA8C:\n\t.word 0x00009812\n\t.word 0x3C02801D\n\t.word 0x8C43752C\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L801ACAA4:\n\t.word 0x10400011\n\t.word 0x3C02801D\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801ACABC:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801ACAD4:\n\t.word 0x00009012\n\t.word 0x3C02801D\n\t.word 0x8C43752C\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C02801D\n\t.L801ACAEC:\n\t.word 0x8C42752C\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x24630DB8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627530\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

extern s32 D_801D7530;
extern u8 *D_801D752C;
void func_801ACB50(void) {
    s32 t = *(u16 *)(D_801D7530 + 2) << 16;
    s32 off = (((u32)t >> 15) & 0x1E) + 4;
    *(s8 *)(D_801D752C + 0x18) = t >> 24;
    *(s32 *)(D_801D752C + 0xA0) = D_801D7530 + 4;
    D_801D7530 += off;
}


__asm__(".globl func_801ACB98\nfunc_801ACB98:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801D\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x3C03801D\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C637520\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C837514\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801D\n\t.word 0x8C427510\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L801ACC28:\n\t.word 0x10400003\n\t.word 0x3C02801D\n\t.word 0x00809021\n\t.L801ACC34:\n\t.word 0x3C02801D\n\t.L801ACC38:\n\t.word 0x8C427530\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L801ACC64:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L801ACC74:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x24630DB8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627530\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

__asm__(".globl func_801ACCE8\nfunc_801ACCE8:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C427530\n\t.word 0x8C637514\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x84440002\n\t.word 0x8471004A\n\t.word 0x0C068477\n\t.word 0x00008021\n\t.word 0x2453008C\n\t.word 0x3C02801B\n\t.word 0x24551140\n\t.word 0x3C02801D\n\t.word 0x3C03801B\n\t.word 0x8C42752C\n\t.word 0x24741138\n\t.word 0x24520050\n\t.L801ACD48:\n\t.word 0x32228000\n\t.word 0x1040000F\n\t.word 0x02151021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x02631021\n\t.word 0x84440000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x02141821\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0x02432021\n\t.word 0x8C830000\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAC830000\n\t.L801ACD8C:\n\t.word 0x26100001\n\t.word 0x2A020006\n\t.word 0x1440FFEC\n\t.word 0x00118840\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x24630DB8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627530\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x124 */

extern s32 func_801A1674(s32);
extern s32 rsin(s32);
extern s32 rcos(s32);
extern s32 *D_801D752C__aE0C __asm__("D_801D752C");

void func_801ACE0C(void) {
    s32 s2, a, t;

    s2 = func_801A1674(0x1000);
    a = func_801A1674(*(s16 *)(D_801D7530 + 4));
    t = a + *(s16 *)(D_801D7530 + 2);
    *(D_801D752C__aE0C + 0x19) += (rcos(s2) * t) << 4;
    a = func_801A1674(*(s16 *)(D_801D7530 + 8));
    t = a + *(s16 *)(D_801D7530 + 6);
    *(D_801D752C__aE0C + 0x17) += (rsin(s2) * t) << 4;
    D_801D7530 += 0xA;
}

__asm__(".globl func_801ACEEC\nfunc_801ACEEC:\n\t.word 0x3C02801D\n\t.word 0x00002821\n\t.word 0x8C42752C\n\t.word 0x3C04801D\n\t.word 0x24490050\n\t.word 0x24480068\n\t.word 0x3C02801D\n\t.word 0x8C437530\n\t.word 0x8C827514\n\t.word 0x84670002\n\t.word 0x9442004A\n\t.word 0x84660004\n\t.word 0x00022400\n\t.L801ACF20:\n\t.word 0x04810015\n\t.word 0x01251021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00021200\n\t.word 0x00005012\n\t.word 0x01421023\n\t.word 0x00021200\n\t.word 0x0046001A\n\t.word 0x14C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801ACF54:\n\t.word 0x2401FFFF\n\t.word 0x14C10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801ACF6C:\n\t.word 0x00001012\n\t.word 0x01051821\n\t.word 0xAC620000\n\t.L801ACF78:\n\t.word 0x24A50004\n\t.word 0x28A20018\n\t.word 0x1440FFE7\n\t.word 0x00042040\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC627530"); /* 0xB4 */

void func_801ACFA0(void) {
}

__asm__(".globl func_801ACFA8\nfunc_801ACFA8:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801D\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8C427514\n\t.word 0x8E237530\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x0806B406\n\t.word 0xAE227530\n\t.L801ACFFC:\n\t.word 0x84640004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E237530\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE237530\n\t.L801AD018:\n\t.word 0x00004021\n\t.word 0x3C02801D\n\t.word 0x3C0A801D\n\t.word 0x8C43752C\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L801AD03C:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D437530\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AD088:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AD0A0:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD437530\n\t.word 0x0806B445\n\t.word 0x000421C3\n\t.L801AD0B4:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AD0F0:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AD108:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L801AD114:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L801AD11C:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C06B458\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801AD160\nfunc_801AD160:\n\t.word 0x3C02801D\n\t.word 0x8C45752C\n\t.word 0x00000000\n\t.word 0x84A20080\n\t.word 0x84A30082\n\t.word 0x00000000\n\t.word 0x10600002\n\t.word 0x0002202B\n\t.word 0x34840001\n\t.L801AD184:\n\t.word 0x84A20084\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840001\n\t.L801AD198:\n\t.word 0x84A20086\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801AD1AC:\n\t.word 0x84A20088\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801AD1C0:\n\t.word 0x84A2008A\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801AD1D4:\n\t.word 0x03E00008\n\t.word 0xA0A4001A"); /* 0x7C */

extern void func_801AD708();

void func_801AD1DC(void) {
    s32 i = *(s16 *)((u8 *)D_801D7530 + 2);
    s32 *p;

    if (i == 0) {
        i = 1;
        p = (s32 *)((u8 *)D_801D752C + 4);
loop_2:
        if (*p != 0) {
            i += 1;
            p += 1;
            if (i >= 4) {
            } else {
                goto loop_2;
            }
        } else {
            goto block_5;
        }
    } else {
block_5:
        {
            u8 *rr = (u8 *)D_801D7530;
            u8 *oo = (u8 *)D_801D752C;
            u8 *cc = (u8 *)D_801D7510;
            s32 v = *(s16 *)(rr + 4) + (s32)rr;

            *(s32 *)(oo + i * 4) = v;
            *(s32 *)(cc + 0xF0) = i;
            func_801AD708(cc, oo, i);
        }
    }
    D_801D7530 += 6;
}

__asm__(".globl func_801AD284\nfunc_801AD284:\n\t.word 0x3C02801D\n\t.word 0x8C427530\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84460002\n\t.word 0x00000000\n\t.word 0x14C0000F\n\t.word 0x3C02801D\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x24060001\n\t.word 0x24430004\n\t.L801AD2B4:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x3C02801D\n\t.word 0x24C60001\n\t.word 0x28C20004\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x0806B4C7\n\t.word 0x3C03801D\n\t.L801AD2DC:\n\t.word 0x3C047FFF\n\t.word 0x3484FFFF\n\t.word 0x8C427530\n\t.word 0x3C05801D\n\t.word 0x84430004\n\t.word 0x8CA5752C\n\t.word 0x00621821\n\t.word 0x00641824\n\t.word 0x00061080\n\t.word 0x3C04801D\n\t.word 0x8C847510\n\t.word 0x00451021\n\t.word 0xAC430000\n\t.word 0x0C06B5C2\n\t.word 0xAC8600F0\n\t.word 0x3C03801D\n\t.L801AD31C:\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC627530\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xB4 */

void func_801AD338(void) {
    extern u8 *D_801D7514;
    extern u8 *D_801D752C;
    extern s32 D_801D7530;
    s32 n = *(u16 *)(D_801D7514 + 0x4A) >> 14;
    if (n == 0) { *(u32 *)(D_801D752C + 0x8) = 0; *(u32 *)(D_801D752C + 0x4) = 0; }
    else { *(u32 *)(D_801D752C + n * 4) = 0; }
    D_801D7530 += 2;
}

__asm__(".globl func_801AD394\nfunc_801AD394:\n\t.word 0x3C04801D\n\t.word 0x3C03801D\n\t.word 0x8C827530\n\t.word 0x8C63752C\n\t.word 0x84450002\n\t.word 0x24420002\n\t.word 0xAC827530\n\t.word 0x03E00008\n\t.word 0xA4650012"); /* 0x24 */

__asm__(".globl func_801AD3B8\nfunc_801AD3B8:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801D\n\t.word 0x8C427520\n\t.word 0x3C03801D\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x2463753C\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C02801D\n\t.word 0x00002821\n\t.L801AD3F8:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C02801D\n\t.word 0x0806B4FE\n\t.word 0x24A50001\n\t.L801AD414:\n\t.word 0x8C427518\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L801AD420:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x0806B508\n\t.word 0x24E70001\n\t.L801AD440:\n\t.word 0xA0470000\n\t.word 0x3C02801D\n\t.word 0x8C437530\n\t.word 0x3C02801D\n\t.word 0x84660002\n\t.word 0x8C447520\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C0683ED\n\t.word 0x00E02021\n\t.word 0x3C04801D\n\t.word 0x8C83752C\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C83752C\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C82752C\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L801AD504:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C10801D\n\t.word 0x8E05752C\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C02801D\n\t.word 0x94A30014\n\t.word 0x8C447520\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE12752C\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801B\n\t.word 0x92460018\n\t.word 0x24630DB8\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0xAE11752C\n\t.word 0x3C02801D\n\t.L801AD590:\n\t.word 0x3C04801D\n\t.word 0x8C437510\n\t.word 0x8C827530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC827530\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_801AD5C8(void) {
    typedef struct { u8 pad[0x12]; u16 unk12; } UnkX;
    typedef struct { u8 pad[0xFC]; UnkX *unkFC; } UnkA;
    extern void func_801AD3B8(void);
    func_801AD3B8();
    ((UnkA *)D_801D7510)->unkFC->unk12 = *(u16 *)D_801D7530;
    D_801D7530 += 2;
}

__asm__(".globl func_801AD608\nfunc_801AD608:\n\t.word 0x3C03801D\n\t.word 0x8C627520\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80500041\n\t.word 0x00000000\n\t.word 0x1A000012\n\t.word 0x00008821\n\t.word 0x3C14801D\n\t.word 0x00609821\n\t.word 0x3C12801D\n\t.L801AD648:\n\t.word 0x0C06B4EE\n\t.word 0x2610FFFF\n\t.word 0x8E627520\n\t.word 0x8E837510\n\t.word 0x00511021\n\t.word 0x8C6300FC\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8E427530\n\t.word 0x26310001\n\t.word 0x2442FFFC\n\t.word 0x1E00FFF3\n\t.word 0xAE427530\n\t.L801AD680:\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627530\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB0 */

extern void func_801AD3B8(void);
extern u8 *D_801D7510;
void func_801AD6B8(void) {
    func_801AD3B8();
    { u8 *p = D_801D7510; u8 *q = *(u8 **)(p + 0xFC); u8 *r = q - 0x100;
       *(u16*)(q+0x14)=*(u16*)(r+0x12); *(u16*)(q+0x16)=*(u16*)(r+0x14); }
}

void func_801AD700(void) {
}

extern u8 *D_801D7510;
extern u8 *D_801D752C;
void func_801AD708(void) {
    u32 n = *(u32 *)(D_801D7510 + 0xF0);
    u8 *p = D_801D752C;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

__asm__(".globl func_801AD734\nfunc_801AD734:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027530\n\t.word 0x8C83752C\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8E027530\n\t.word 0x8C84752C\n\t.word 0x94420004\n\t.word 0x3C03801B\n\t.word 0xA48200B0\n\t.word 0x90820018\n\t.word 0x24630DB8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E027530\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE027530\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

typedef struct {
    u8 pad0[0x18];
    u8 unk18;
    u8 pad1[0x5C - 0x19];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    u8 pad2[0x94 - 0x68];
    s16 unk94;
    s16 unk96;
    s16 unk98;
    u8 pad3[0xB0 - 0x9A];
    s16 unkB0;
} func_801AD7B4_state;

typedef struct {
    u8 pad[0xFC];
    s32 unkFC;
} func_801AD7B4_aux;

extern u8 *D_801D7530__script __asm__("D_801D7530");
extern func_801AD7B4_state *D_801D752C__state __asm__("D_801D752C");
extern func_801AD7B4_aux *D_801D7510__aux __asm__("D_801D7510");

void func_801AD7B4(void) {
    s32 temp_s0;
    s32 temp_a0;
    func_801AD7B4_state *temp_s1;

    temp_s0 = *(s16 *)(D_801D7530__script + 0x2);
    D_801D752C__state->unk18 = (u8) temp_s0;
    temp_a0 = *(s16 *)(D_801D7530__script + 0x4);
    D_801D752C__state->unkB0 = temp_a0;
    temp_s1 = (func_801AD7B4_state *)func_801A11DC(temp_a0);
    if (temp_s0 == 3) {
        D_801D752C__state->unk64 = func_801A2194(temp_s1->unk94, temp_s1->unk98, D_801D752C__state->unk94, D_801D752C__state->unk98) << 16;
        D_801D752C__state->unk5C = D_801D7510__aux->unkFC << 16;
        temp_s0 = D_801D752C__state->unk96 - temp_s1->unk96;
        D_801D752C__state->unk60 = temp_s0 << 16;
    }
    D_801B0DB8[D_801D752C__state->unk18]();
    D_801D7530__script += 6;
}

void func_801AD8BC(void) {
}

func_801AD8C4(void) {
    extern void func_801A17B8(s32);
    extern s32 D_801D7530;
    extern u8 *D_801D752C;
    func_801A17B8(*(s16 *)(D_801D7530 + 2));
    *(u8 *)((u8 *)D_801D752C + 0x1E) = 1;
    D_801D7530 += 4;
}
; /* 0x54 */

extern u8 *D_801D752C;
void func_801AD918(void) {
    func_801AD8C4();
    D_801D752C[0x1C] = 0x16;
}

extern u8 *D_801D752C;
extern s32 D_801D7530;
void func_801AD944(void) {
    func_801AD8C4();
    D_801D752C[0x1E] = 0x2;
    { s32 p2=D_801D7530; u8 *p1=D_801D752C; s32 t=*(s16*)p2; D_801D7530=p2+0x2; *(s32*)(p1+0xB8)=t; }
}

extern u8 * D_801D7514;
extern u8 * D_801D752C;
void func_801AD98C(void) {
    func_801AD8C4();
    *(u8 *)((u8 *)D_801D752C + 0x1E) = *(u16 *)((u8 *)D_801D7514 + 0x4A) >> 12;
}

extern u8 *D_801D752C;
void func_801AD9C4(void) {
    func_801AD8C4();
    D_801D752C[0x1E] = 0x9;
}

extern u8 *D_801D752C;
void func_801AD9F0(void) {
    func_801AD8C4();
    D_801D752C[0x1C] = 0x5;
}

extern u8 *D_801D752C;
void func_801ADA1C(void) {
    func_801AD8C4();
    D_801D752C[0x1C] = 0x6;
}

void func_801ADA48(void) {
    register u16 v asm("v0");
    register u8 b asm("v1");

    v = *(u16 *)((u8 *)D_801D7514 + 0x4A);
    b = *(u8 *)((u8 *)D_801D752C + 0xDE);
    *(u8 *)((u8 *)D_801D752C + 0xDE) = b & ~(v >> 9);
    D_801D7530 += 2;
}



















































void func_801ADA88(void) {

    register u32 h asm("v0");
    register s32 v asm("a0");
    h = *(u16 *)(D_801D7514 + 0x4A);
    v = h >> 9;
    if (v & 3) *(s8 *)(D_801D752C + 0xDE) = v;
    else *(s8 *)(D_801D752C + 0xDE) = *(u8 *)(D_801D752C + 0xDE) | v;
    D_801D7530 += 2;
}


void func_801ADAE8(void) {
    extern u8 *D_801D7514;
    extern u8 *D_801D752C;
    extern s32 D_801D7530;
    s32 x = *(u16 *)(D_801D7514 + 0x4A) >> 9;
    D_801D752C[0xde] |= x;
    *(u16 *)(D_801D752C + 0xc0) = *(u16 *)(D_801D7530 + 0x2);
    D_801D7530 += 0x4;
}

__asm__(".globl func_801ADB2C\nfunc_801ADB2C:\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C45752C\n\t.word 0x8C827530\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC827530\n\t.word 0x34638000\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

__asm__(".globl func_801ADB54\nfunc_801ADB54:\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C45752C\n\t.word 0x8C827530\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC827530\n\t.word 0x30637FFF\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

extern u8 *D_801D7514;
extern s32 D_801D7530;
extern void func_801A10EC(s32 arg0);
void func_801ADB7C(void) {
    func_801A10EC(D_801D7514[0x42]);
    D_801D7530 += 0x2;
}


extern u8 *D_801D7514;
extern s32 D_801D7530;
extern void func_801A10EC(s32 arg0);
void func_801ADBB8(void) {
    func_801A10EC(D_801D7514[0x42]);
    D_801D7530 += 0x2;
}


void func_801ADBF4(void) {
    func_801A114C(D_801D7514[0x42]);
    D_801D7530 += 2;
}

__asm__(".globl func_801ADC30\nfunc_801ADC30:\n\t.word 0x3C03801D\n\t.word 0x3C04801D\n\t.word 0x8C827530\n\t.word 0x8C65752C\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC827530\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x24 */

void func_801ADC54(void) {
}

void func_801ADC5C(void) {
}

void func_801ADC64(void) {
}

extern u8 *D_801D7514__b14_66 __asm__("D_801D7514");
extern u8 *D_801D7518__b14_66 __asm__("D_801D7518");
extern u32 D_801D7520__b14_66 __asm__("D_801D7520");
extern u8 *D_801D752C__b14_66 __asm__("D_801D752C");
extern u8 *D_801D7530__b14_66 __asm__("D_801D7530");
extern s32 func_800BC060__b14_66(u16 *, u8 *, s32, s32) __asm__("func_800BC060");

void func_801ADC6C(void) {
    u8 *a1 = D_801D752C__b14_66;
    u8 *obj = *(u8 **)((a1[0x1B] << 2) + (u32)D_801D7520__b14_66 + 0x60);
    u8 *d60 = D_801D7514__b14_66;

    if (!(*(u16 *)(d60 + 0x4A) & 0x8000)) {
        *(u16 *)obj |= 0x20;
        *(s32 *)(D_801D7518__b14_66 + 0x7C) = func_800BC060__b14_66((u16 *)obj, *(u8 **)(d60 + 0x4C), 4, *(s32 *)(D_801D7518__b14_66 + 0x7C));
    } else {
        *(u16 *)obj &= 0xFFDF;
    }
    D_801D7530__b14_66 += 2;
}


__asm__(".globl func_801ADD18\nfunc_801ADD18:\n\t.word 0x3C02801D\n\t.word 0x8C427530\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84650094\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B758\n\t.word 0x240500FF\n\t.L801ADD54:\n\t.word 0x04A10002\n\t.word 0x00000000\n\t.word 0x00002821\n\t.L801ADD60:\n\t.word 0x84640096\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B762\n\t.word 0x240400FF\n\t.L801ADD7C:\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801ADD88:\n\t.word 0x84630098\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B76C\n\t.word 0x240300FF\n\t.L801ADDA4:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801ADDB0:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801D\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x8C84752C\n\t.word 0x24420004\n\t.word 0xAC627530\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xE0 */

__asm__(".globl func_801ADDF8\nfunc_801ADDF8:\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400009\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x24420004\n\t.word 0xAC627530\n\t.word 0x00062200\n\t.word 0x0806B797\n\t.word 0x00062C00\n\t.L801ADE38:\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x84440004\n\t.word 0x84450006\n\t.word 0x24420008\n\t.word 0xAC627530\n\t.word 0x00042200\n\t.word 0x00052C00\n\t.L801ADE5C:\n\t.word 0x00C41825\n\t.word 0x3C02801D\n\t.word 0x8C44752C\n\t.word 0x00653025\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00622824\n\t.word 0x00C51025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0x8C */

__asm__(".globl func_801ADE84\nfunc_801ADE84:\n\t.word 0x3C02801D\n\t.word 0x8C427530\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x84A6008C\n\t.word 0x84A20094\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x246300FF\n\t.L801ADEC4:\n\t.word 0x84A20096\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00033A03\n\t.word 0x248400FF\n\t.L801ADEE0:\n\t.word 0x84A20098\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00042203\n\t.word 0x244200FF\n\t.L801ADEFC:\n\t.word 0x00021A03\n\t.word 0x28E20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B7C8\n\t.word 0x240700FF\n\t.L801ADF14:\n\t.word 0x04E10003\n\t.word 0x28820100\n\t.word 0x00003821\n\t.L801ADF20:\n\t.word 0x28820100\n\t.L801ADF24:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B7D0\n\t.word 0x240400FF\n\t.L801ADF34:\n\t.word 0x04810003\n\t.word 0x28620100\n\t.word 0x00002021\n\t.L801ADF40:\n\t.word 0x28620100\n\t.L801ADF44:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B7D8\n\t.word 0x240300FF\n\t.L801ADF54:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801ADF60:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00E41025\n\t.word 0x00433825\n\t.word 0x3C04801D\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x8C84752C\n\t.word 0x24420004\n\t.word 0xAC627530\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00E31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x124 */

__asm__(".globl func_801ADFA8\nfunc_801ADFA8:\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x00000000\n\t.word 0x8445008C\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B7F7\n\t.word 0x240500FF\n\t.L801ADFD0:\n\t.word 0x04A10003\n\t.word 0x3C02801D\n\t.word 0x00002821\n\t.L801ADFDC:\n\t.word 0x3C02801D\n\t.L801ADFE0:\n\t.word 0x8C42752C\n\t.word 0x00000000\n\t.word 0x8444008E\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B804\n\t.word 0x240400FF\n\t.L801AE004:\n\t.word 0x04810003\n\t.word 0x3C02801D\n\t.word 0x00002021\n\t.L801AE010:\n\t.word 0x3C02801D\n\t.L801AE014:\n\t.word 0x8C42752C\n\t.word 0x00000000\n\t.word 0x84430090\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B811\n\t.word 0x240300FF\n\t.L801AE038:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801AE044:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801D\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x8C84752C\n\t.word 0x24420002\n\t.word 0xAC627530\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0xDC */

__asm__(".globl func_801AE084\nfunc_801AE084:\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x28A20004\n\t.word 0x1040000D\n\t.word 0x3C02801D\n\t.word 0x8C44752C\n\t.word 0x00000000\n\t.word 0x94820092\n\t.word 0x00052940\n\t.word 0x3042019F\n\t.word 0x00A22825\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0xA4850092\n\t.word 0x00431025\n\t.word 0x0806B840\n\t.word 0xAC8200CC\n\t.L801AE0D8:\n\t.word 0x3C04FDFF\n\t.word 0x8C43752C\n\t.word 0x3484FFFF\n\t.word 0x84650092\n\t.word 0x8C6200CC\n\t.word 0x30A5FF9F\n\t.word 0x34A50020\n\t.word 0x00441024\n\t.word 0xAC6200CC\n\t.word 0xA4650092\n\t.L801AE100:\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC627530"); /* 0x94 */

void func_801AE118(void) {
    extern s32 D_801D7530;
    extern u8 *D_801D7520;
    extern u8 *D_801D752C;
    s32 t, lo, hi2, hi;
    u16 base;
    u8 *q;
    t = *(s16 *)(D_801D7530 + 2);
    D_801D7530 += 4;
    hi2 = t & 0x1F0;
    lo = t & 0xF;
    q = D_801D7520;
    base = *(u16 *)(q + 0x1C);
    hi = hi2 << 2;
    *(u16 *)(D_801D752C + 0x9A) = base + lo + hi;
}

__asm__(".globl func_801AE160\nfunc_801AE160:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8E227530\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C0686AA\n\t.word 0x00108400\n\t.word 0x3C03801D\n\t.word 0x3C02801E\n\t.word 0x2442847C\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C657510\n\t.word 0x8E267530\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C03801D\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C637514\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C02801D\n\t.word 0x0806B8A2\n\t.word 0x3C03801D\n\t.L801AE210:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E227530\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806B8B0\n\t.word 0xAE227530\n\t.L801AE250:\n\t.word 0x3C02801D\n\t.word 0x84C30006\n\t.word 0x8C42752C\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E227530\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806B8B0\n\t.word 0xAE227530\n\t.L801AE288:\n\t.word 0x8C447510\n\t.word 0x8C63752C\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC627530\n\t.L801AE2C0:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_801AE2D8(void) {
}

void func_801AE2E0(void) {
}

void func_801AE2E8(void) {
    extern u8 *D_801D7514;
    extern u8 *D_801D752C;
    extern u8 *D_801D7510;
    extern u8 *D_801D7520;
    extern s32 D_801D7530;
    extern u32 D_800E3D10;
    extern void func_801A20C4(u8 *, s32, s32, u8 *);
    s32 new_var;
    u8 *angle;
    u8 *dst;
    u8 *ent;
    u32 t = D_800E3D10;
    s32 b0, b2, x, y, z;

    if (*(u16 *)(D_801D7514 + 0x4A) >> 9) {
        angle = D_801D752C + 0x8C;
    } else {
        angle = D_801D752C + 0x94;
    }
    b0 = t & 0xFF;
    x = b0 - 0x80;
    b0 = (s32)(t & 0xFF00) >> 8;
    y = b0 - 0x80;
    b0 = (t >> 16) & 0xFF;
    b2 = b0;
    dst = D_801D7510;
    *(s32 *)(dst + 0xF0) = *(s16 *)(angle + 0) + x;
    *(s32 *)(dst + 0xF4) = *(s16 *)(angle + 2) + (new_var = y);
    z = b2 - 0x80;
    *(s32 *)(dst + 0xF8) = *(s16 *)(angle + 4) + z;
    func_801A20C4(dst, y, b2, angle);
    ent = *(u8 **)(0x60 + D_801D7520 + (*(u8 *)(D_801D752C + 0x1B) << 2));
    *(s32 *)(ent + 0x28) = *(s32 *)(D_801D7510 + 0xFC);
    D_801D7530 += 2;
}

void func_801AE3D0(void) {
    extern u8 *mat_f __asm__("D_801D7510");
    extern u8 *ent_f __asm__("D_801D752C");
    extern s32 script_f __asm__("D_801D7530");
    extern void clamp_f(void) __asm__("func_801A20C4");
    extern u8 tint_f __asm__("D_800EF738");
    s32 temp_v0;
    s32 var_a0;
    s32 var_v1;
    s32 var_a1;
    u8 *var_v0;
    u8 *base;

    *(s32 *)((u8 *)mat_f + 0xF0) = *(s16 *)((u8 *)ent_f + 0x94);
    *(s32 *)((u8 *)mat_f + 0xF4) = *(s16 *)((u8 *)ent_f + 0x96);
    *(s32 *)((u8 *)mat_f + 0xF8) = *(s16 *)((u8 *)ent_f + 0x98);
    clamp_f();
    temp_v0 = *(s16 *)((u8 *)ent_f + 0x8C);
    var_a0 = temp_v0 * 0x10;
    var_a1 = *(s32 *)((u8 *)mat_f + 0xFC);
    if (var_a0 < 0) {
        var_a0 = 0;
        var_v1 = 4;
        goto block_4;
    }
    var_v1 = 4;
    if (var_a0 >= 0x1001) {
        var_a0 = 0x1000;
block_4:
        var_v1 = 4;
    }
    base = &tint_f;
    var_v0 = base + 0x28;
    do {
        *(s16 *)(var_v0 - 0x26) = var_a0;
        *(s32 *)(var_v0 + 0) = var_a1;
        var_v0 += 0x2C;
    } while (--var_v1 > 0);
    script_f += 2;
}

__asm__(".globl func_801AE498\nfunc_801AE498:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E057530\n\t.word 0x3C03801D\n\t.word 0xAFBF0014\n\t.word 0x84A20002\n\t.word 0x8C64752C\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200B8\n\t.word 0x84A20004\n\t.word 0x3C03801E\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200BC\n\t.word 0x84A20006\n\t.word 0x2466847C\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200C0\n\t.word 0x84A20008\n\t.word 0x00000000\n\t.word 0xAC8200C4\n\t.word 0x0C068462\n\t.word 0x2404001D\n\t.word 0x8E027530\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAE027530\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_801AE524(void) {
}

__asm__(".globl func_801AE52C\nfunc_801AE52C:\n\t.word 0x3C02801D\n\t.word 0x3C03801E\n\t.word 0x2464847C\n\t.word 0x8C427530\n\t.word 0x00003821\n\t.word 0x84430002\n\t.word 0x84420004\n\t.word 0x00031A40\n\t.word 0x00A32821\n\t.word 0x00021240\n\t.word 0x00C23021\n\t.word 0x00642021\n\t.L801AE55C:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xAC820000\n\t.word 0xACA20000\n\t.word 0x24A50004\n\t.word 0x28E20080\n\t.word 0x1440FFF8\n\t.word 0x24840004\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC627530"); /* 0x6C */

__asm__(".globl func_801AE598\nfunc_801AE598:\n\t.word 0x3C02801E\n\t.word 0x904283F8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x8E037530\n\t.word 0x8C427518\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E027530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806B9B4\n\t.word 0xAE027530\n\t.L801AE608:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C02801D\n\t.word 0x8E057530\n\t.word 0x8C427518\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C03801D\n\t.word 0x24636FAC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E027530\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806B9B4\n\t.word 0xAE027530\n\t.L801AE66C:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x8C427518\n\t.word 0x8E047530\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E027530\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806B9B4\n\t.word 0xAE027530\n\t.L801AE6A4:\n\t.word 0x0C06BA31\n\t.word 0x00000000\n\t.word 0x0806B9B4\n\t.word 0x00000000\n\t.L801AE6B4:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x8C637514\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AE6D0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_801AE950();                                  /* extern */

void func_801AE6E4(void) {
    func_801AE950();
}

__asm__(".globl func_801AE704\nfunc_801AE704:\n\t.word 0x3C02801E\n\t.word 0x904283F8\n\t.word 0x27BDFFE8\n\t.word 0x1440000D\n\t.word 0xAFBF0010\n\t.word 0x0C06BA31\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C03801D\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C06BA54\n\t.word 0xAC627530\n\t.word 0x10400008\n\t.word 0x00000000\n\t.L801AE748:\n\t.word 0x3C03801D\n\t.L801AE74C:\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x8C637514\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AE764:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern s32 D_801D7530;

void func_801AE774(void) {
    D_801D7530 += 8;
}

extern s32 D_801D7530;

void func_801AE78C(void) {
    D_801D7530 += 6;
}

extern s32 D_801D7530;

void func_801AE7A4(void) {
    D_801D7530 += 0xA;
}

void func_801AE7BC(void) {
}

extern void func_801A1B14_b3(s16) __asm__("func_801A1B14");
extern s16 func_801A1B8C_b3(s16, u8 *) __asm__("func_801A1B8C");
extern u8 *D_801D7510_b3 __asm__("D_801D7510");
extern u8 *D_801D752C_b3 __asm__("D_801D752C");
extern u8 *D_801D7530_b3 __asm__("D_801D7530");

void func_801AE7C4(void) {
    s16 temp_s1;

    temp_s1 = *(s16 *)(D_801D7530_b3 + 2);
    if (temp_s1 != -1) {
        func_801A1B14_b3(temp_s1);
        *(u16 *)(D_801D752C_b3 + 0x92) = *(u16 *)(D_801D7510_b3 + 0xFC);
        *(u16 *)(D_801D752C_b3 + 0x9E) = *(u16 *)(D_801D7510_b3 + 0xF8);
        *(u16 *)(D_801D752C_b3 + 0x9A) = func_801A1B8C_b3(temp_s1, D_801D752C_b3);
    } else {
        *(u16 *)(D_801D752C_b3 + 0x92) = 0;
        *(u16 *)(D_801D752C_b3 + 0x9A) = 0;
        *(u16 *)(D_801D752C_b3 + 0x9E) = 0;
    }
    D_801D7530_b3 += 4;
}

extern u8 *D_801D752C;
extern s32 D_801D7530;
void func_801AE86C(void) {
    u16 temp_v1;
    *(u16 *)((u8 *)D_801D752C + 0x92) = (u16)(*(u16 *)((u8 *)D_801D7530 + 0x2));
    temp_v1 = *(u16 *)((u8 *)D_801D7530 + 0x4);
    D_801D7530 += 6;
    *(u16 *)((u8 *)D_801D752C + 0x9A) = temp_v1;
}

void func_801AE89C(void) {
}

void func_801AE8A4(void) {
}

void func_801AE8AC(void) {
}

void func_801AE8B4(void) {
}

void func_801AE8BC(void) {
}

__asm__(".globl func_801AE8C4\nfunc_801AE8C4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027530\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068679\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C427510\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C06863C\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800006\n\t.word 0x3C03801D\n\t.word 0x8E027530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806BA4E\n\t.word 0xAE027530\n\t.L801AE920:\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x8C637514\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AE938:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801AE950\nfunc_801AE950:\n\t.word 0x3C02801E\n\t.word 0x904283F8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400016\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027530\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C0686AA\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C427510\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C06863C\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800007\n\t.word 0x3C03801D\n\t.word 0x8E027530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806BA76\n\t.word 0xAE027530\n\t.L801AE9BC:\n\t.word 0x3C03801D\n\t.L801AE9C0:\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x8C637514\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AE9D8:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801AE9F0\nfunc_801AE9F0:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801D\n\t.word 0x8C44752C\n\t.word 0x02002821\n\t.word 0x0C0103F9\n\t.word 0x24840094\n\t.word 0x3C02801D\n\t.word 0x244376D0\n\t.word 0x8C4276D0\n\t.word 0x2464FFEC\n\t.word 0xAE020014\n\t.word 0x8C620004\n\t.word 0x26060014\n\t.word 0xACC20004\n\t.word 0x8C620008\n\t.word 0x02002821\n\t.word 0x0C0100DD\n\t.word 0xACC20008\n\t.word 0x3C03801D\n\t.word 0xA6000048\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627530\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_801AEA74(void) {
    extern u8 *func_801A1324__recon(void) __asm__("func_801A1324");
    extern u8 *D_801D7510__recon __asm__("D_801D7510");
    extern u8 *D_801D752C__recon __asm__("D_801D752C");
    extern u8 D_801D76BC__recon[] __asm__("D_801D76BC");
    extern u8 *D_801D7518__recon __asm__("D_801D7518");
    extern s32 D_801D7530__recon __asm__("D_801D7530");
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotTrans(void *, void *, void *);
    u8 *temp_s0;
    u8 *base;

    temp_s0 = func_801A1324__recon();
    base = &D_801D76BC__recon[0];
    SetRotMatrix(base);
    SetTransMatrix(base);
    RotTrans((s16 *)((u8 *)D_801D752C__recon + 0x94), temp_s0 + 0x14, (s32 *)((u8 *)D_801D7510__recon + 0xF0));
    *(s32 *)(temp_s0 + 0x00) = *(s32 *)(base + 0x00);
    *(s32 *)(temp_s0 + 0x04) = *(s32 *)(base + 0x04);
    *(s32 *)(temp_s0 + 0x08) = *(s32 *)(base + 0x08);
    *(s32 *)(temp_s0 + 0x0C) = *(s32 *)(base + 0x0C);
    *(s32 *)(temp_s0 + 0x10) = *(s32 *)(base + 0x10);
    *(u16 *)(temp_s0 + 0x12) = *(u16 *)((u8 *)D_801D7518__recon + 0x02);
    D_801D7530__recon += 4;
}

void func_801AEB48(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(void *, s32);
    extern u8 *D_801D7514;
    extern u8 *D_801D752C;
    extern s16 *D_801D7518;
    extern s32 D_801D7530;
    extern u8 D_801D76BC[];
    void MulMatrix0(void *, void *, void *);
    u8 *s0 = func_801A1324();
    s32 mode = *(u16 *)(D_801D7514 + 0x4A) >> 12;
    void *v0 = func_801A1440(D_801D752C + 0x8C, mode);

    MulMatrix0(D_801D76BC, v0, s0);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801D752C + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801D752C + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801D752C + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)((u8 *)D_801D7518 + 2);
    SetRotMatrix(D_801D76BC);
    SetTransMatrix(D_801D76BC);
    RotTrans(D_801D752C + 0x94, s1 + 0x14, D_801D7510 + 0xF0);
    MulMatrix0(D_801D76BC,
               func_801A1440((s32)(D_801D752C + 0x8C), *(u16 *)(D_801D7514 + 0x4A) >> 12),
               s1);
    *(u16 *)(s1 + 0x12) = 0;
    D_801D7530 += 4;
}

void func_801AEC00(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(s32, u32);
typedef struct {
    s16 vx, vy, vz, pad;
} GteSVector;

extern s32 D_801D7530;
extern GteMatrix *func_801A1324__mat(void) __asm__("func_801A1324");
extern void *func_801A13B4__s16(s16) __asm__("func_801A13B4");
extern GteMatrix *RotMatrix__gte(GteSVector *, GteMatrix *) __asm__("RotMatrix");
extern GteMatrix *MulMatrix__gte(GteMatrix *, GteMatrix *) __asm__("MulMatrix");

void func_801AECB4(void) {
    extern u8 *D_801D752C;
    extern u8 *D_801D7510;
    extern u8 *D_801D7514;
    extern u8 D_801D76BC[];
    extern s32 D_801D7530;
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotTrans(void *, void *, void *);
    void MulMatrix0(void *, void *, void *);
    u8 *s1 = func_801A1324();

    SetRotMatrix(D_801D76BC);
    SetTransMatrix(D_801D76BC);
    RotTrans(D_801D752C + 0x94, s1 + 0x14, D_801D7510 + 0xF0);
    MulMatrix0(D_801D76BC,
               func_801A1440((s32)(D_801D752C + 0x8C), *(u16 *)(D_801D7514 + 0x4A) >> 12),
               s1);
    *(u16 *)(s1 + 0x12) = 0;
    D_801D7530 += 4;
}

typedef struct {
    s16 m[3][3];
    s32 t[3];
} GteMatrix;

typedef struct {
    s16 vx, vy, vz, pad;
} GteSVector;

extern s32 D_801D7530;
extern GteMatrix *func_801A1324__mat(void) __asm__("func_801A1324");
extern void *func_801A13B4__s16(s16) __asm__("func_801A13B4");
extern GteMatrix *RotMatrix__gte(GteSVector *, GteMatrix *) __asm__("RotMatrix");
extern GteMatrix *MulMatrix__gte(GteMatrix *, GteMatrix *) __asm__("MulMatrix");

void func_801AECB4(void) {
    extern u8 *D_801D752C;
    extern GteMatrix D_801D76BC;
    GteMatrix *temp_s1;
    GteMatrix *temp_s3;
    s32 *temp_a0;
    GteMatrix *m;

    temp_s1 = func_801A1324__mat();
    temp_s3 = func_801A13B4__s16(*(s16 *)((u8 *)D_801D7530 + 4));
    m = &D_801D76BC;
    RotMatrix__gte((GteSVector *)((u8 *)D_801D752C + 0x8C), temp_s1);
    MulMatrix__gte(temp_s1, m);
    MulMatrix__gte(temp_s1, temp_s3);
    temp_s1->t[0] = *(s16 *)((u8 *)D_801D752C + 0x94);
    temp_a0 = temp_s1->t;
    *(temp_a0 + 1) = *(s16 *)((u8 *)D_801D752C + 0x96);
    *(temp_a0 + 2) = *(s16 *)((u8 *)D_801D752C + 0x98);
    *(volatile u16 *)((u8 *)temp_s1 + 0x12) = 0;
    D_801D7530 += 6;
}

void func_801AED88(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(void *, u32);
    extern u8 *D_801D7514;
    extern u8 *D_801D752C;
    extern s16 *D_801D7518;
    extern s32 D_801D7530;
    u8 *s0;
    u8 *src;
    u16 rot;

    s0 = func_801A1324();
    rot = *(u16 *)(D_801D7514 + 0x4A) >> 0xC;
    src = func_801A1440(D_801D752C + 0x8C, rot);
    *(u32 *)(s0 + 0x00) = *(u32 *)(src + 0x00);
    *(u32 *)(s0 + 0x04) = *(u32 *)(src + 0x04);
    *(u32 *)(s0 + 0x08) = *(u32 *)(src + 0x08);
    *(u32 *)(s0 + 0x0C) = *(u32 *)(src + 0x0C);
    *(u32 *)(s0 + 0x10) = *(u32 *)(src + 0x10);
    *(u32 *)(s0 + 0x14) = *(s16 *)(D_801D752C + 0x94);
    *(u32 *)(s0 + 0x18) = *(s16 *)(D_801D752C + 0x96);
    *(u32 *)(s0 + 0x1C) = *(s16 *)(D_801D752C + 0x98);
    *(u16 *)(s0 + 0x12) = *(u16 *)((u8 *)D_801D7518 + 0x02);
    D_801D7530 += 4;
}

__asm__(".globl func_801AEE68\nfunc_801AEE68:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x261076BC\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0x00408821\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x8E04752C\n\t.word 0x8C467510\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x8E04752C\n\t.word 0x02202821\n\t.word 0x0C0103F9\n\t.word 0x2484008C\n\t.word 0x3C03801D\n\t.word 0xA6200012\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627530\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

extern s32 D_801D7530;

void func_801AEEF8(void) {
    D_801D7530 += 4;
}

__asm__(".globl func_801AEF10\nfunc_801AEF10:\n\t.word 0x3C02801D\n\t.word 0x8C427530\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84510002\n\t.word 0x0C068477\n\t.word 0x02202021\n\t.word 0x0C0684C9\n\t.word 0x00408021\n\t.word 0x3C03801D\n\t.word 0x8C72752C\n\t.word 0xAC70752C\n\t.word 0x16200004\n\t.word 0x00408021\n\t.word 0x3C02801D\n\t.word 0x0806BBDB\n\t.word 0x244476BC\n\t.L801AEF60:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00402021\n\t.L801AEF6C:\n\t.word 0x3C02801D\n\t.word 0x8C427530\n\t.word 0x3C03801D\n\t.word 0xAC72752C\n\t.word 0x84520004\n\t.word 0x00000000\n\t.word 0x12400004\n\t.word 0x02002821\n\t.word 0x8C62752C\n\t.word 0x00000000\n\t.word 0x00522821\n\t.L801AEF98:\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400006\n\t.word 0x3C02801D\n\t.word 0x8C427518\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x0806BBF6\n\t.word 0xA6020012\n\t.L801AEFD4:\n\t.word 0xA6000012\n\t.L801AEFD8:\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC627530\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

extern s32 func_801A11DC__b14_76(s16) __asm__("func_801A11DC");
extern u8 *func_801A1324__b14_76(void) __asm__("func_801A1324");
extern void func_801A15C0__b14_76(s32, s32) __asm__("func_801A15C0");
extern s32 D_801D7530__b14_76_ade98 __asm__("D_801D7530");
extern s32 D_801D752C__b14_76_ade98 __asm__("D_801D752C");

void func_801AF008(void) {
    s32 v, prev, s0, a0;
    s16 h4, h6;

    v = func_801A11DC__b14_76(*(s16 *)((u8 *)D_801D7530__b14_76_ade98 + 2));
    prev = D_801D752C__b14_76_ade98;
    D_801D752C__b14_76_ade98 = v;
    h4 = *(s16 *)((u8 *)D_801D7530__b14_76_ade98 + 4);
    if (h4 == 0) s0 = (s32)func_801A1324__b14_76(); else s0 = v + h4;
    D_801D752C__b14_76_ade98 = prev;
    h6 = *(s16 *)((u8 *)D_801D7530__b14_76_ade98 + 6);
    if (h6 == 0) a0 = (s32)func_801A1324__b14_76(); else a0 = prev + h6;
    func_801A15C0__b14_76(a0, s0);
    D_801D7530__b14_76_ade98 += 8;
}

__asm__(".globl func_801AF0C4\nfunc_801AF0C4:\n\t.word 0x3C04801D\n\t.word 0x3C03801D\n\t.word 0x8C827530\n\t.word 0x8C63752C\n\t.word 0x84450002\n\t.word 0x24420004\n\t.word 0xAC827530\n\t.word 0x03E00008\n\t.word 0xA465009C"); /* 0x24 */

__asm__(".globl func_801AF0E8\nfunc_801AF0E8:\n\t.word 0x3C02801D\n\t.word 0x8C427530\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801D\n\t.word 0x8C52752C\n\t.word 0x0806BC4C\n\t.word 0x3C02801D\n\t.L801AF120:\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00409021\n\t.word 0x3C02801D\n\t.L801AF130:\n\t.word 0x8C427530\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801D\n\t.word 0x8C51752C\n\t.word 0x0806BC58\n\t.word 0x00000000\n\t.L801AF154:\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00408821\n\t.L801AF160:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x26440094\n\t.word 0x26250094\n\t.word 0x00408021\n\t.word 0x0C0689BA\n\t.word 0x02003021\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x86220094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86220098\n\t.word 0x0806BC79\n\t.word 0xAE02001C\n\t.L801AF1C0:\n\t.word 0x86420094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86420096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86420098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.L801AF1E4:\n\t.word 0x3C04801D\n\t.word 0x248476BC\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C03801D\n\t.word 0xA6000012\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC627530\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x144 */

extern u8 *D_801D752C;
extern u8 *D_801D7510;
extern s32 D_801D7530;
extern u8 D_801D80FC[];
extern u8 D_801D767C[];

void func_801AF22C(void) {
    void MulMatrix0(void *, void *, void *);
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotTrans(void *, void *, void *);
    u8 *s2;
    u8 **s5;
    u8 **s4;
    s32 *s3;
    u8 *s0;
    u8 *s1;

    s2 = D_801D80FC;
    s5 = &D_801D752C;
    s4 = &D_801D7510;
    s3 = &D_801D7530;
    s0 = D_801D767C;
    s1 = *s4 + 0x20;
    s2 += *(s16 *)(*s3 + 2) << 5;
    RotMatrix(*s5 + 0x8C, s1);
    MulMatrix0(s0, s1, s2);
    SetRotMatrix(s0);
    SetTransMatrix(s0);
    s2 += 0x14;
    s1 = *s4 + 0xF0;
    RotTrans(*s5 + 0x94, s2, s1);
    *(s16 *)(s2 - 2) = 0;
    D_801D7530 += 4;
}

void func_801AF308(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(void *, u32);
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void RotTrans(void *, void *, void *);
    extern void MulMatrix0(void *, void *, void *);
    extern u8 *D_801D7510;
    extern u8 *D_801D7514;
    extern u8 *D_801D752C;
    extern s32 D_801D7530;
    extern u8 D_801D80FC[];
    u8 *s1 = func_801A1324();
    u8 *s0 = D_801D80FC;

    s0 += *(s16 *)((u8 *)D_801D7530 + 2) << 5;
    SetRotMatrix(s0);
    SetTransMatrix(s0);
    RotTrans(D_801D752C + 0x94, s1 + 0x14, D_801D7510 + 0xF0);
    MulMatrix0(s0, func_801A1440(D_801D752C + 0x8C, *(u16 *)(D_801D7514 + 0x4A) >> 12), s1);
    *(s16 *)(s1 + 0x12) = 0;
    D_801D7530 += 6;
}

void func_801AF3D4(void) {
}

void func_801AF3DC(void) {
}

void func_801AF3E4(void) {
}

__asm__(".globl func_801AF3EC\nfunc_801AF3EC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x3C03801D\n\t.word 0x2467766C\n\t.word 0x8E047530\n\t.word 0x8463766C\n\t.word 0x3C05801D\n\t.word 0xAFBF0014\n\t.word 0x84E60002\n\t.word 0x84820002\n\t.word 0x8CA5752C\n\t.word 0x00431023\n\t.word 0x84830004\n\t.word 0x84840006\n\t.word 0x00021400\n\t.word 0xACA20050\n\t.word 0x84E20004\n\t.word 0x00661823\n\t.word 0x00031C00\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0xACA30054\n\t.word 0x0C068D04\n\t.word 0xACA40058\n\t.word 0x8E027530\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE027530\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

extern u8 *D_801D7530_b13 __asm__("D_801D7530");
extern u8 *D_801D752C_b13 __asm__("D_801D752C");
extern u8 *D_801D7510_b13 __asm__("D_801D7510");
extern void (*D_801B0DB8_b13[])(void) __asm__("D_801B0DB8");
extern void *func_801A11DC_b13(s32) __asm__("func_801A11DC");
extern void *func_801A1440_b13(s32, s16) __asm__("func_801A1440");
extern void SetRotMatrix_b13(void *) __asm__("SetRotMatrix");
extern void RotTrans_b13(void *, void *, void *) __asm__("RotTrans");

#define gte_ldtr_sv(r0) __asm__ volatile( \
    "lh $at, 0(%0); lh $v0, 2(%0); lh $v1, 4(%0);" \
    "ctc2 $at, $5; ctc2 $v0, $6; ctc2 $v1, $7" \
    : : "r"(r0) : "at", "$2", "$3")

void func_801AF474(void) {
    u8 *s1 = D_801D752C_b13;
    u8 *v0 = func_801A11DC_b13(*(s16 *)(D_801D7530_b13 + 2));
    u8 *s0;
    u8 *tr;
    u16 a0;
    s32 t;

    a0 = *(u16 *)(v0 + 0x9C);
    KEEP_ALIVE(s1);
    D_801D752C_b13 = v0;
    s0 = func_801A11DC_b13(a0);
    SetRotMatrix_b13(func_801A1440_b13(s0 + 0x8C, *(s16 *)(D_801D7530_b13 + 4)));
    tr = s0 + 0x94;
    gte_ldtr_sv(tr);
    RotTrans_b13(D_801D752C_b13 + 0x94, D_801D7510_b13 + 0xF0, D_801D7510_b13 + 0xFC);
    *(s32 *)(s1 + 0x5C) = *(s32 *)(D_801D7510_b13 + 0xF0) << 16;
    t = *(s32 *)(D_801D7510_b13 + 0xF4);
    D_801D752C_b13 = s1;
    *(s32 *)(s1 + 0x60) = t << 16;
    *(s32 *)(s1 + 0x64) = *(s32 *)(D_801D7510_b13 + 0xF8) << 16;
    D_801B0DB8_b13[*(u8 *)(s1 + 0x18)]();
    D_801D7530_b13 += 6;
}

__asm__(".globl func_801AF590\nfunc_801AF590:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801D\n\t.word 0x8E427514\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x3C03801D\n\t.word 0x9042001B\n\t.word 0x8C637520\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x0806BD8A\n\t.word 0x24510040\n\t.L801AF5F8:\n\t.word 0x3C10801D\n\t.word 0x8E027530\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L801AF628:\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC627530\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x0806BDA6\n\t.word 0x0004A900\n\t.L801AF674:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C43752C\n\t.word 0x8C827530\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC827530\n\t.L801AF698:\n\t.word 0x1620002B\n\t.word 0x3C02801D\n\t.word 0x3C03801E\n\t.word 0x8C457510\n\t.word 0x8C62807C\n\t.word 0x2470807C\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C02801D\n\t.word 0x8C43752C\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L801AF748:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C06887E\n\t.word 0x02203821\n\t.word 0x3C03801D\n\t.word 0x8C637514\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C02801D\n\t.word 0x16400005\n\t.word 0x3C02801D\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x0806BDEC\n\t.word 0x00408021\n\t.L801AF7A4:\n\t.word 0x8C42752C\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L801AF7B0:\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801D\n\t.word 0x8C437510\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x0806BE36\n\t.word 0xAE02001C\n\t.L801AF7EC:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801D\n\t.word 0x8C427510\n\t.word 0x3C04801D\n\t.word 0x8C4300F0\n\t.word 0x248476BC\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x0806BE36\n\t.word 0xA6000012\n\t.L801AF840:\n\t.word 0x8C447510\n\t.word 0x3C03801D\n\t.word 0x8C8200F0\n\t.word 0x8C63752C\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801B\n\t.word 0x24630DB8\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806BE36\n\t.word 0x00000000\n\t.L801AF8A0:\n\t.word 0x8E427514\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E027530\n\t.word 0x0806BE35\n\t.word 0x24420008\n\t.L801AF8C8:\n\t.word 0x8E027530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801AF8D4:\n\t.word 0xAE027530\n\t.L801AF8D8:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

void func_801AF900(void) {
}

void func_801AF908(void) {
}

__asm__(".globl func_801AF910\nfunc_801AF910:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E23752C\n\t.word 0x8E047530\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x8E23752C\n\t.word 0x24040001\n\t.word 0x0C068462\n\t.word 0xAC6200D8\n\t.word 0x8E027530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE027530\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

extern void func_801AF910(void);
extern u8 *D_801D752C;
void func_801AF98C(void) {
    func_801AF910();
    D_801D752C[0x1C] = 0x2;
}

extern void func_801AF910(void);
extern u8 *D_801D752C;
extern s32 D_801D7530;
void func_801AF9B8(void) {
    func_801AF910();
    D_801D752C[0x1C] = 0x9;
    { s32 p2=D_801D7530; u8 *p1=D_801D752C; u16 t=*(u16*)p2; *(u16*)(p1+0xC2)=t; D_801D7530=p2+0x2; }
}

__asm__(".globl func_801AFA00\nfunc_801AFA00:\n\t.word 0x27BDFFE0\n\t.word 0x3C050080\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x34A58080\n\t.word 0x8E24752C\n\t.word 0x3C030200\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x3C10801D\n\t.word 0x00431024\n\t.word 0x8E037530\n\t.word 0x00451025\n\t.word 0xAC8200CC\n\t.word 0x84640004\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x8E23752C\n\t.word 0x8E047530\n\t.word 0xAC6200D8\n\t.word 0x84820006\n\t.word 0xAC6000BC\n\t.word 0x00021100\n\t.word 0xAC6200B8\n\t.word 0x84840002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x8E027530\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE027530\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801AFA98\nfunc_801AFA98:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E23752C\n\t.word 0x8E047530\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8E24752C\n\t.word 0x8C637514\n\t.word 0xAC8200D8\n\t.word 0x9464004A\n\t.word 0x0C068462\n\t.word 0x00042242\n\t.word 0x8E027530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE027530\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801AFB20\nfunc_801AFB20:\n\t.word 0x3C03801D\n\t.word 0x3C05801D\n\t.word 0x8CA27530\n\t.word 0x8C64752C\n\t.word 0x24430002\n\t.word 0x24420008\n\t.word 0xAC8300BC\n\t.word 0x03E00008\n\t.word 0xACA27530"); /* 0x24 */

void func_801AFB44(void) {
}

void func_801AFB4C(void) {
}

void func_801AFB54(void) {
}

__asm__(".globl func_801AFB5C\nfunc_801AFB5C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027530\n\t.word 0x8E23752C\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x24040002\n\t.word 0x0C068462\n\t.word 0xAC6200B8\n\t.word 0x8E24752C\n\t.word 0x24020002\n\t.word 0xA082001C\n\t.word 0x8E027530\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE027530\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

extern void func_801AFB5C(void);
extern u8 *D_801D752C;
void func_801AFBC4(void) {
    func_801AFB5C();
    D_801D752C[0x1C] = 0x3;
}

__asm__(".globl func_801AFBF0\nfunc_801AFBF0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x3C03801D\n\t.word 0x8E027530\n\t.word 0x8E24752C\n\t.word 0x8C637514\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0xAC8200B8\n\t.word 0x90640042\n\t.word 0x0C068453\n\t.word 0x00000000\n\t.word 0x8E24752C\n\t.word 0x2402000B\n\t.word 0xA082001C\n\t.word 0x8E027530\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE027530\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

extern s32 D_801D7530;
extern u8 *D_801D752C;
extern u8 *D_801D7514;
extern void *func_801A11DC__b5(s16) __asm__("func_801A11DC");
extern void *func_801A114C__b5(s32) __asm__("func_801A114C");
extern s32 func_801A1674__b5(s16) __asm__("func_801A1674");

void func_801AFC68(void) {
    s32 n;
    u8 *p;
    u8 *p2;
    s32 r;
    s32 newc;

    n = *(s16 *)(D_801D7530 + 2);
    *(s32 *)(D_801D752C + 0xB8) = n;
    p = func_801A11DC__b5(n);
    func_801A114C__b5(D_801D7514[0x42]);
    p2 = D_801D752C;
    p2[0x1C] = 4;
    *(u32 *)(p2 + 0xCC) = (*(u32 *)(p2 + 0xCC) & 0x02000000) | 0x20000000;
    n = *(s16 *)(p + 0x8E);
    *(s32 *)(D_801D752C + 0xBC) = func_801A1674__b5(n);
    *(s32 *)(D_801D752C + 0xC0) = func_801A1674__b5(n);
    r = func_801A1674__b5(n);
    newc = D_801D7530 + 4;
    p2 = (u8 *)(D_801D752C + 0xC4);
    *(s32 *)p2 = r;
    D_801D7530 = newc;
}

void func_801AFD30(void) {
    typedef struct { u8 pad[0xC0]; s32 unkC0; } func_801AFD30_C0;
    s32 t0;
    s32 t1;
    s32 v0;
    s32 cc;
    u8 *new_var;
    u8 *dst = D_801D752C;
    u8 *src = (u8 *)D_801D7530;

    *((s32 *) (dst + 0xB8)) = *((s16 *) (src + 2));
    t0 = *((s16 *) (src + 4));
    v0 = (*((s16 *) (src + 6))) << 8;
    new_var = src;
    t1 = (*((s16 *) (src + 8))) << 16;
    *((s32 *) (dst + 0xBC)) = (t0 | v0) | t1;
    t0 = *((s16 *) (src + 0xA));
    cc = ((*((s32 *) (dst + 0xCC))) & 0x02000000) | 0x38000000;
    v0 = (*((s16 *) (new_var + 0xC))) << 8;
    t1 = (*((s16 *) (src + 0xE))) << 16;
    *((s32 *) (dst + 0xCC)) = cc;
    { s32 tmp = v0; v0 = t0 | tmp; }
    *((u8 *) (dst + 0x1C)) = 0x1A;
    *((s32 *) (dst + 0xCC)) = cc;
    ((func_801AFD30_C0 *) dst)->unkC0 = v0 | t1;
    D_801D752C[0x18] = 0;
    func_801A114C(*((u8 *) (D_801D7514 + 0x42)));
    D_801D7530 = D_801D7530 + 0x10;
}

void func_801AFDFC(void) {
}

void func_801AFE04(void) {
    s32 var_v1;

    var_v1 = *(s16 *)((u8 *)D_801D7530 + 0x2);
    if (var_v1 == -1) {
        var_v1 = 0;
    }
    *(u8 *)((u8 *)D_801D752C + 0xE1) = (u8)var_v1;
    D_801D7530 += 4;
}

__asm__(".globl func_801AFE44\nfunc_801AFE44:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E02752C\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E02752C\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FCA5\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC627530\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801AFEAC\nfunc_801AFEAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E02752C\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E02752C\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FC8D\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC627530\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801AFF14\nfunc_801AFF14:\n\t.word 0x3C05801D\n\t.word 0x8CA47530\n\t.word 0x00000000\n\t.word 0x24820004\n\t.word 0x03E00008\n\t.word 0xACA27530"); /* 0x18 */

__asm__(".globl func_801AFF2C\nfunc_801AFF2C:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801D\n\t.word 0x8C437528\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C02801D\n\t.word 0x8C437518\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C02801D\n\t.word 0x8C476FB0\n\t.word 0x3C02801D\n\t.word 0x244675BC\n\t.word 0x8CE8001C\n\t.word 0x3C02801D\n\t.word 0x00E82021\n\t.word 0x2447753C\n\t.word 0x2408FFFF\n\t.word 0x3C02801D\n\t.word 0xAC640090\n\t.word 0xAC44752C\n\t.L801AFF8C:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C06801D\n\t.word 0x8CC37520\n\t.word 0x3C02801D\n\t.word 0xA040753C\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C02801D\n\t.word 0xAC600040\n\t.word 0x8C447528\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C02801E\n\t.word 0x3C04801E\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA04083F8\n\t.word 0x3C02801D\n\t.word 0x8C437514\n\t.word 0x240200FF\n\t.word 0xA08283F9\n\t.word 0x3C02801D\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C427518\n\t.word 0x3C03801D\n\t.word 0xA04000A2\n\t.word 0x8CC27520\n\t.word 0x24677EBC\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L801B0040:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C837520\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C47752C\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L801B0070:\n\t.word 0xACE00000\n\t.word 0x8C827520\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L801B0090:\n\t.word 0x0C0683ED\n\t.word 0x00002021\n\t.word 0x3C02801D\n\t.word 0x8C42752C\n\t.word 0x0C06C0E3\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C02801D\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D027520\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L801B00CC:\n\t.word 0x8D037520\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C427518\n\t.word 0x8C63752C\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_801AFF2C();                                  /* extern */
extern s16 *D_801D7528;

void func_801B0158(void) {
    *D_801D7528 = 1;
    func_801AFF2C();
}

__asm__(".globl func_801B0184\nfunc_801B0184:\n\t.word 0x3C02801D\n\t.word 0x8C437518\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x10400013\n\t.word 0x3C10801D\n\t.word 0x3C11801D\n\t.word 0x8E137530\n\t.word 0x8E32752C\n\t.word 0x24820001\n\t.word 0x0C06BFCB\n\t.word 0xA06200D0\n\t.word 0x3C04801D\n\t.word 0x02601021\n\t.word 0xAE137530\n\t.word 0xAE32752C\n\t.word 0x86730002\n\t.word 0x8C837514\n\t.word 0x00531021\n\t.word 0xAE027530\n\t.word 0xA0600044\n\t.word 0x8C827514\n\t.word 0x0806C09D\n\t.word 0xA440003E\n\t.L801B0204:\n\t.word 0x3C02801D\n\t.word 0x2442753C\n\t.word 0x2413FFFF\n\t.word 0x2403001F\n\t.L801B0214:\n\t.word 0xAC530000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801D\n\t.word 0x8C427528\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x3C02801D\n\t.word 0x8C43752C\n\t.word 0x3C02801D\n\t.word 0xAC407530\n\t.word 0x3C02801D\n\t.word 0x8C447514\n\t.word 0xAC600008\n\t.word 0xAC600004\n\t.word 0xAC600000\n\t.word 0x3C03801D\n\t.word 0x8C637520\n\t.word 0x2402FFFF\n\t.word 0xA482003E\n\t.word 0x24020004\n\t.word 0xA4600018\n\t.word 0xA462001A\n\t.L801B0274:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801B0294\nfunc_801B0294:\n\t.word 0x3C02801D\n\t.word 0x8C437520\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8462001A\n\t.word 0x00000000\n\t.word 0x18400003\n\t.word 0x2442FFFF\n\t.word 0x0806C0BA\n\t.word 0xA462001A\n\t.L801B02BC:\n\t.word 0x0C06C0DB\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C437518\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0xAC600074\n\t.word 0xAC600070\n\t.L801B02E8:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801B02F8\nfunc_801B02F8:\n\t.word 0x3C02801D\n\t.word 0x8C437518\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x14400009\n\t.word 0x24820001\n\t.word 0x3C02801D\n\t.word 0x8C437530\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x0806C0D7\n\t.word 0xAC437530\n\t.L801B0340:\n\t.word 0x0C06C0E3\n\t.word 0xA06200D0\n\t.word 0x3C03801D\n\t.word 0x8C627530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627530\n\t.L801B035C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801B036C\nfunc_801B036C:\n\t.word 0x3C02801D\n\t.word 0x8C437528\n\t.word 0x3C02801D\n\t.word 0xAC600008\n\t.word 0x8C427520\n\t.word 0xA4600000\n\t.word 0x03E00008\n\t.word 0xA440001A"); /* 0x20 */

__asm__(".globl func_801B038C\nfunc_801B038C:\n\t.word 0x3C02801D\n\t.word 0x8C437518\n\t.word 0x00000000\n\t.word 0x906400D0\n\t.word 0x8C6500C0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA60004\n\t.word 0x00022080\n\t.word 0x00C43021\n\t.word 0xAC6600CC\n\t.word 0x3C03801D\n\t.word 0x8C647520\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0xA0820044\n\t.word 0x8CA20004\n\t.word 0x00003821\n\t.word 0x8C420008\n\t.word 0x8C647520\n\t.word 0x90420000\n\t.word 0x3C05800F\n\t.word 0xA0820048\n\t.word 0x8C627520\n\t.word 0x24A5F2D0\n\t.word 0x2443004E\n\t.L801B03F4:\n\t.word 0x94A20000\n\t.word 0x24A5009C\n\t.word 0x24E70001\n\t.word 0xA4620000\n\t.word 0x28E20007\n\t.word 0x1440FFFA\n\t.word 0x24630002\n\t.word 0x00004021\n\t.word 0x90C70010\n\t.word 0x8CC30008\n\t.word 0x18E00014\n\t.word 0x01002821\n\t.word 0x3C09801D\n\t.L801B0428:\n\t.word 0x90660000\n\t.word 0x24040001\n\t.word 0x00C42004\n\t.word 0x01041024\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8D227520\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xA0460048\n\t.word 0x8D227520\n\t.word 0x01044025\n\t.word 0x00461021\n\t.word 0xA04500CC\n\t.word 0x24A50001\n\t.L801B0464:\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFEF\n\t.word 0x24630018\n\t.L801B0470:\n\t.word 0x3C03801D\n\t.word 0x3C04801D\n\t.word 0x8C827520\n\t.word 0x8C63752C\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8C827520\n\t.word 0x03E00008\n\t.word 0xA0450041"); /* 0x10C */

__asm__(".globl func_801B0498\nfunc_801B0498:\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L801B04C0:\n\t.word 0x3C06801D\n\t.word 0x8CC57514\n\t.word 0x3C02801D\n\t.word 0x90A30044\n\t.word 0x2442753C\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801D\n\t.L801B0500:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801D\n\t.word 0x3C02801D\n\t.word 0x8CC47514\n\t.word 0x8C437518\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA2752C\n\t.word 0xA0800043\n\t.word 0x3C02801D\n\t.L801B0534:\n\t.word 0x8C447514\n\t.word 0x3C03801D\n\t.word 0x90820043\n\t.word 0x8C65752C\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801D\n\t.word 0x04600016\n\t.word 0xAC437530\n\t.L801B055C:\n\t.word 0x3C04801D\n\t.word 0x8C837514\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C827514\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801D\n\t.L801B0594:\n\t.word 0x8C437514\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806C130\n\t.word 0xA0620044\n\t.L801B05B0:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801D\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806C157\n\t.word 0xA464000C\n\t.L801B05E4:\n\t.word 0x3C11801D\n\t.L801B05E8:\n\t.word 0x3C10801D\n\t.word 0x8E227530\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E027514\n\t.word 0x24631148\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E067514\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801D\n\t.word 0x90C30043\n\t.word 0x8C45752C\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E237530\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806C157\n\t.word 0xAC430000\n\t.L801B0678:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

extern u8 *D_801D7514;
extern s32 D_801D7530;
void func_801B0690(void) {
    u8 *p = D_801D7514;
    u16 v = *(u16 *)(p + 0x4A);
    D_801D7530 += 2;
    *(u16 *)(p + 0x3E) = (v >> 9) << 7;
}

typedef struct {
    /* 0x00 */ u8 pad00[0x3E];
    /* 0x3E */ u16 f3E;
    /* 0x40 */ u8 pad40[2];
    /* 0x42 */ u8 f42;
    /* 0x43 */ u8 f43;
    /* 0x44 */ u8 f44;
} func_801B06BC_pA_P;
typedef struct {
    /* 0x00 */ s32 f0;
    /* 0x04 */ s32 f4;
    /* 0x08 */ s32 f8;
    /* 0x0C */ s32 fC;
    /* 0x10 */ u8 pad10[2];
    /* 0x12 */ u16 f12;
    /* 0x14 */ u8 pad14[0xC8 - 0x14];
    /* 0xC8 */ u16 fC8;
} func_801B06BC_pA_Z;
typedef struct {
    /* 0x00 */ u8 pad00[0x18];
    /* 0x18 */ u16 f18;
} func_801B06BC_pA_Q;

extern func_801B06BC_pA_P *D_801D7514_pA __asm__("D_801D7514");
extern func_801B06BC_pA_Z *D_801D752C_pA __asm__("D_801D752C");
extern func_801B06BC_pA_Q *D_801D7520_pA __asm__("D_801D7520");
extern s32 D_801D7530_pA __asm__("D_801D7530");
extern u16 D_801D7EBC_pA[] __asm__("D_801D7EBC");
extern void func_801A1030(s32);
extern void func_801A10EC(s32);

void func_801B06BC(void) {
    u16 *table;
    s32 i;
    s32 val;

    if (D_801D7514_pA->f43 == 0) {
        D_801D752C_pA->f0 = 0;
        D_801D752C_pA->f4 = 0;
        D_801D752C_pA->f8 = 0;
        D_801D752C_pA->fC = 0;
        val = D_801D7514_pA->f42;
        func_801A1030(val);
        func_801A10EC(val);
        D_801D7520_pA->f18 = D_801D7520_pA->f18 - 1;
        table = D_801D7EBC_pA;
        D_801D7514_pA->f3E = D_801D752C_pA->fC8;
        D_801D7530_pA = 0;
        D_801D7514_pA->f44 = D_801D7514_pA->f44 - 1;
        val = D_801D752C_pA->f12;
        for (i = 0; i < 0x40; i++, table++) {
            if (val == *table) { *table = 0; break; }
        }
    } else {
        D_801D7530_pA = 0;
        *(s16 *)&D_801D7514_pA->f3E = -0x8000;
    }
}

__asm__(".globl func_801B07B8\nfunc_801B07B8:\n\t.word 0x3C02801D\n\t.word 0x8C427530\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C637518\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00000000\n\t.word 0x14430005\n\t.word 0x3C02801D\n\t.word 0x0C06C1AF\n\t.word 0x00000000\n\t.word 0x0806C203\n\t.word 0x00000000\n\t.L801B0800:\n\t.word 0x8C437514\n\t.word 0x24020080\n\t.word 0xA462003E\n\t.L801B080C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801B081C(void) {
}

void func_801B0824(void) {
    if (*(s16 *)D_801D7518 & 0x8000) { D_801D7530 += 4; } else { D_801D7530 += *(s16 *)(D_801D7530 + 2); }
}

void func_801B087C(void) {
    if (*(s16 *)D_801D7518 & 0x8000) { D_801D7530 += *(s16 *)(D_801D7530 + 2); } else { D_801D7530 += 4; }
}

extern s32 D_801D7530;

void func_801B08D4(void) {
    D_801D7530 += 4;
}

void func_801B08EC(void) {
    if (*(u16 *)D_801D7518 & 0x2000) { D_801D7530 += 4; } else { D_801D7530 += *(s16 *)(D_801D7530 + 2); }
}

__asm__(".globl func_801B0944\nfunc_801B0944:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027530\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C0685B3\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C63752C\n\t.word 0x00000000\n\t.word 0x846300C8\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8E027530\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x00001812\n\t.word 0x10600005\n\t.word 0xAE027530\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x00000000\n\t.word 0xA443003E\n\t.L801B09A4:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801B09B8\nfunc_801B09B8:\n\t.word 0x3C06801D\n\t.word 0x3C05801D\n\t.word 0x3C02801D\n\t.word 0x8CC47530\n\t.word 0x8C43752C\n\t.word 0x8CA27520\n\t.word 0x9065001B\n\t.word 0x84830002\n\t.word 0x00451021\n\t.word 0x904200CC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x24840004\n\t.word 0xACC47530\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x00001812\n\t.word 0x000319C0\n\t.word 0x03E00008\n\t.word 0xA443003E"); /* 0x50 */

void func_801B0A08(void) {
    extern u8 *D_801D7510, *D_801D752C;
    extern s32 D_801D7530;
    extern void func_801A1638(void);
    *(u32 *)(D_801D7510 + 0xF0) = *(u32 *)(D_801D752C + 0xC4);
    func_801A1638();
    D_801D7530 += 2;
}

__asm__(".globl func_801B0A4C\nfunc_801B0A4C:\n\t.word 0x3C02801D\n\t.word 0x8C427514\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L801B0A6C:\n\t.word 0x3C06801D\n\t.word 0x8CC57514\n\t.word 0x3C02801D\n\t.word 0x90A30044\n\t.word 0x2442753C\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801D\n\t.L801B0AAC:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801D\n\t.word 0x3C02801D\n\t.word 0x8CC47514\n\t.word 0x8C437518\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA2752C\n\t.word 0xA0800043\n\t.word 0x3C02801D\n\t.L801B0AE0:\n\t.word 0x8C447514\n\t.word 0x3C03801D\n\t.word 0x90820043\n\t.word 0x8C65752C\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801D\n\t.word 0x1C600016\n\t.word 0xAC437530\n\t.L801B0B08:\n\t.word 0x3C04801D\n\t.word 0x8C837514\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C827514\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801D\n\t.L801B0B40:\n\t.word 0x8C437514\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806C29B\n\t.word 0xA0620044\n\t.L801B0B5C:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801D\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806C2C2\n\t.word 0xA464000C\n\t.L801B0B90:\n\t.word 0x3C11801D\n\t.L801B0B94:\n\t.word 0x3C10801D\n\t.word 0x8E227530\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E027514\n\t.word 0x24631148\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E067514\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801D\n\t.word 0x90C30043\n\t.word 0x8C45752C\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E237530\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806C2C2\n\t.word 0xAC430000\n\t.L801B0C24:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801B0C3C(void) {
    extern s16 * D_801D7518;
    (*(u16 *)((u8 *)((u8 *)D_801D7518) + 0xA0)) = 0x233;
}
