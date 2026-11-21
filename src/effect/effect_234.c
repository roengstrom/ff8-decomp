/**
 * @file effect_234.c
 * @brief Fart
 */
#include "common.h"

extern void *func_801A13B4(u16);


extern void (*D_801AF764[])(void);
extern void func_801AC0D4__b4w3(u8 *, u8 *, s32) __asm__("func_801AC0D4");

__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C009B3C\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0x24420014\n\t.word 0x3C03801C\n\t.word 0xAC6260F8\n\t.word 0x3C02801B\n\t.word 0x24421290\n\t.word 0x02002021\n\t.word 0x246360F8\n\t.word 0x0C068023\n\t.word 0xAC620004\n\t.word 0x0C06BD82\n\t.word 0x3C10801C\n\t.word 0x0C06BAC9\n\t.word 0x261060E8\n\t.word 0x02002021\n\t.word 0x3C05801C\n\t.word 0x24A560D8\n\t.word 0x24060010\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50BAC\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_801A008C(u8 *arg0) {
    extern void func_801A0184(void), func_801A00DC(void), func_801A0234(void), func_801A0214(void);
    extern u8 *D_801C6664;
    func_801A0184();
    *(u8 **)((u8 *)D_801C6664 + 0xC0) = arg0;
    *(s32 *)((u8 *)D_801C6664 + 0xBC) = 0;
    func_801A00DC();
    func_801A0234();
    func_801A0214();
}


extern s16 *D_801C6664;

void func_801A00DC(void) {
    *D_801C6664 = 0x5C00;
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
extern s16 *D_801C6664;

void func_801A0120(void) {
    if (*D_801C6664 & 0x8000) {
        ResetCallback();
        PadInit(0);
        ResetGraph(0);
        InitGeom();
        srand(1);
    }
    func_801A0234();
}

__asm__(".globl func_801A0184\nfunc_801A0184:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C02CDA6\n\t.word 0x24040180\n\t.word 0x3C03801C\n\t.word 0xAC420100\n\t.word 0xAC62665C\n\t.word 0x24420100\n\t.word 0x3C04801B\n\t.word 0x2484F734\n\t.word 0xAC420004\n\t.word 0x8C850008\n\t.word 0x3C03801C\n\t.word 0xAC626660\n\t.word 0xAC450008\n\t.word 0x8C86000C\n\t.word 0x3C03801C\n\t.word 0xAC656664\n\t.word 0xAC46000C\n\t.word 0x8C850010\n\t.word 0x3C03801C\n\t.word 0xAC666668\n\t.word 0xAC450010\n\t.word 0x8C860014\n\t.word 0x3C03801C\n\t.word 0xAC65666C\n\t.word 0xAC460014\n\t.word 0x8C840018\n\t.word 0x3C03801C\n\t.word 0xAC666670\n\t.word 0xAC440018\n\t.word 0x3C02801C\n\t.word 0x8FBF0010\n\t.word 0xAC446674\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x90 */



void func_801A0214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_801A0234\nfunc_801A0234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0683CF\n\t.word 0xAFB00010\n\t.word 0x3C02801C\n\t.word 0x24466788\n\t.word 0x24040007\n\t.L801A0250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C02801C\n\t.word 0x34634000\n\t.word 0x8C446664\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C02801C\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C426660\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C02801C\n\t.word 0x8C43666C\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C02801C\n\t.word 0x8C4760F8\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801B\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x2466F668\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C62F668\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C02801C\n\t.word 0xA44367B8\n\t.word 0x244267B8\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C02801C\n\t.word 0x244267A8\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C03801C\n\t.word 0xAC450008\n\t.word 0x3C02801C\n\t.word 0x247071C8\n\t.word 0x8C44665C\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801A03A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C06801C\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC56664\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C02801C\n\t.word 0x8C436670\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L801A0488:\n\t.word 0x3C02801C\n\t.word 0x8C436674\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C426674\n\t.word 0x8CC56664\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C02801C\n\t.word 0xAC436708\n\t.word 0x8C840004\n\t.word 0x3C02801C\n\t.word 0xAC436688\n\t.word 0xA0A000D0\n\t.word 0x8CC36664\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0xA0407544\n\t.word 0x240200FF\n\t.word 0xA0627545\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

typedef struct {
    s16 unk0;
    s16 unk2;
} func_801A0500_Globals;

void func_801A0500(void) {
    extern u8 D_801C7348[];
    extern u8 D_801C7408[];
    extern void SetGeomOffset(s32, s32);
    extern void SetGeomScreen(s32);
    extern void SetGraphDebug(s32 level);
    extern void *SetDefDrawEnv(void *env, s32 x, s32 y, s32 w, s32 h);
    extern void *SetDefDispEnv(void *env, s32 x, s32 y, s32 w, s32 h);
    if (((func_801A0500_Globals *)D_801C6664)->unk0 & 0x8000) {
        SetGeomOffset(0xA0, 0x70);
        SetGeomScreen(((func_801A0500_Globals *)D_801C6664)->unk2);
        SetGraphDebug(0);
        SetDefDrawEnv(D_801C7348, 0, 0, 0x140, 0xE0);
        SetDefDrawEnv(D_801C7348 + 0x5C, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801C7408, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801C7408 + 0x14, 0, 0, 0x140, 0xE0);
        *(u8 *)(D_801C7348 + 0x74) = 1;
        *(u8 *)(D_801C7348 + 0x18) = 1;
        *(u16 *)(D_801C7408 + 0x1E) = 8;
        *(u16 *)(D_801C7408 + 0xA) = 8;
        *(u16 *)(D_801C7408 + 0x22) = 0xE0;
        *(u16 *)(D_801C7408 + 0xE) = 0xE0;
    }
}

s32 func_801A0600(void) {
    return 0;
}

__asm__(".globl func_801A0608\nfunc_801A0608:\n\t.word 0x3C02801C\n\t.word 0x8C436664\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440010\n\t.word 0x10800042\n\t.word 0x3C02801C\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x246367B8\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620002\n\t.L801A0650:\n\t.word 0x30822000\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x246367B8\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620002\n\t.L801A0670:\n\t.word 0x30821000\n\t.word 0x10400005\n\t.word 0x3C03801C\n\t.word 0x946267B8\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA46267B8\n\t.L801A068C:\n\t.word 0x30824000\n\t.word 0x10400005\n\t.word 0x3C03801C\n\t.word 0x946267B8\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA46267B8\n\t.L801A06A8:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x246367B8\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620004\n\t.L801A06C8:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x246367B8\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620004\n\t.L801A06E8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x246367A8\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xAC620008\n\t.L801A0708:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x246367A8\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xAC620008\n\t.L801A0728:\n\t.word 0x3C02801C\n\t.L801A072C:\n\t.word 0x8C436664\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440040\n\t.word 0x10800041\n\t.word 0x00000000\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400005\n\t.word 0x3C03801C\n\t.word 0x8C6267A8\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC6267A8\n\t.L801A076C:\n\t.word 0x30822000\n\t.word 0x10400005\n\t.word 0x3C03801C\n\t.word 0x8C6267A8\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC6267A8\n\t.L801A0788:\n\t.word 0x30821000\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x246367A8\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620004\n\t.L801A07A8:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x246367A8\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620004\n\t.L801A07C8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x246367A8\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620008\n\t.L801A07E8:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x246367A8\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620008\n\t.L801A0808:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x246367A8\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFF0\n\t.word 0xAC620008\n\t.L801A0828:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x246367A8\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420010\n\t.word 0xAC620008\n\t.L801A0848:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x248 */

s32 func_801A0850(void) {
    extern s16 * D_801C6664;
    return (*(u8 *)((u8 *)((u8 *)D_801C6664) + 0x61)) & 1;
}

__asm__(".globl func_801A0868\nfunc_801A0868:\n\t.word 0x27BDFFE8\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8C426660\n\t.word 0x8C636664\n\t.word 0x24060080\n\t.word 0xAFBF0014\n\t.word 0x9442004A\n\t.word 0x8C6400C4\n\t.word 0x8E03667C\n\t.word 0x00021242\n\t.word 0x00021080\n\t.word 0x00821021\n\t.word 0x8C420000\n\t.word 0x84650002\n\t.word 0x0C0311D9\n\t.word 0x00822021\n\t.word 0x8E02667C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE02667C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801A08D8\nfunc_801A08D8:\n\t.word 0x3C02801C\n\t.word 0x90427544\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x1440001C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E026660\n\t.word 0x00000000\n\t.word 0x9444004A\n\t.word 0x00000000\n\t.word 0x00042242\n\t.word 0x0C0682D1\n\t.word 0x3084000F\n\t.word 0x00403021\n\t.word 0x3C02801C\n\t.word 0x8E036660\n\t.word 0x8C446664\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x248500A3\n\t.word 0x3C02800F\n\t.word 0xA0401B7C\n\t.L801A093C:\n\t.word 0x0C03126A\n\t.word 0x00C02021\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806825E\n\t.word 0xAC62667C\n\t.L801A095C:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x8C636660\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801A0978:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_801A098C\nfunc_801A098C:\n\t.word 0x3C02801C\n\t.word 0x8C426664\n\t.word 0x00000000\n\t.word 0x904200A3\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801C\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x8C636660\n\t.word 0x944200C8\n\t.word 0x08068275\n\t.word 0xA462003E\n\t.L801A09C4:\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC62667C\n\t.L801A09D4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801A09DC(void) {
    extern u8 *D_801C6660;
    extern s32 D_801C667C;
    extern s32 func_800C4A00(s32, s32, s32);

    func_800C4A00(0x80, 1, *(u16 *)(D_801C6660 + 0x4A) >> 9);
    D_801C667C += 2;
}

void func_801A0A20(void) {
    extern u8 *D_801C6660;
    extern s32 D_801C667C;
    s32 v = *(u16 *)(D_801C6660 + 0x4A);
    sndCmd21(0, (v >> 9) & 0xf);
    D_801C667C += 0x2;
}

void func_801A0A64(void) {
}

void func_801A0A6C(void) {
}

__asm__(".globl func_801A0A74\nfunc_801A0A74:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C426660\n\t.word 0x8C63667C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x84650002\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00002021\n\t.word 0x0C004DD1\n\t.word 0x00803021\n\t.word 0x080682AF\n\t.word 0x3C03801C\n\t.L801A0AB0:\n\t.word 0x0C026C3E\n\t.word 0x00A02021\n\t.word 0x3C03801C\n\t.L801A0ABC:\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC62667C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x64 */

__asm__(".globl func_801A0AD8\nfunc_801A0AD8:\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x0C004CDB\n\t.word 0x24040002\n\t.word 0x0C004CDB\n\t.word 0x24040003\n\t.word 0x080682CA\n\t.word 0x3C03801C\n\t.L801A0B14:\n\t.word 0x0C004CC0\n\t.word 0x24040002\n\t.word 0x0C004CC0\n\t.word 0x24040003\n\t.word 0x3C03801C\n\t.L801A0B28:\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC62667C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x6C */

__asm__(".globl func_801A0B44\nfunc_801A0B44:\n\t.word 0x3C02801C\n\t.word 0x8C466664\n\t.word 0x00000000\n\t.word 0x8CC200B0\n\t.word 0x00000000\n\t.word 0x00441821\n\t.word 0x90650000\n\t.word 0x240200FF\n\t.word 0x10A2000E\n\t.word 0x3C03801C\n\t.word 0x246360F8\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x8C620018\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x00041880\n\t.word 0x00431821\n\t.word 0x8C650000\n\t.word 0x080682E9\n\t.word 0x00A22021\n\t.L801A0BA0:\n\t.word 0x8CC400B8\n\t.L801A0BA4:\n\t.word 0x03E00008\n\t.word 0x00801021"); /* 0x68 */

__asm__(".globl func_801A0BAC\nfunc_801A0BAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068061\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E036664\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C03801C\n\t.word 0x8C636660\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E026664\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02801C\n\t.word 0x8C436670\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L801A0C20:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E036664\n\t.word 0x08068314\n\t.word 0xA0620035\n\t.L801A0C44:\n\t.word 0x8E026664\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L801A0C50:\n\t.word 0x3C04801C\n\t.word 0x8C836660\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8D6660\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C02801C\n\t.word 0xADA30038\n\t.word 0xAC4A6808\n\t.word 0x8D890004\n\t.word 0x244B6808\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C10801C\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C02801C\n\t.word 0xAD63001C\n\t.word 0x244B67C8\n\t.word 0xAC4A67C8\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E046664\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E026664\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C10801C\n\t.word 0x0C068182\n\t.word 0x00000000\n\t.L801A0D98:\n\t.word 0x8E026664\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E026664\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801C\n\t.word 0x0C06BB99\n\t.word 0x00000000\n\t.word 0x0C068C87\n\t.word 0x00000000\n\t.word 0x0C06BD06\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.L801A0DD8:\n\t.word 0x3C02801C\n\t.word 0x8C426670\n\t.word 0x8C636660\n\t.word 0xA4400004\n\t.word 0x0C06A0C6\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E026664\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C068085\n\t.word 0xAC82A5F0\n\t.word 0x3C02801C\n\t.word 0x8C426674\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_801A0E50(void) {
    func_801A0214();
}

__asm__(".globl func_801A0E70\nfunc_801A0E70:\n\t.word 0x3C02801B\n\t.word 0x2443F708\n\t.word 0x3C02801C\n\t.word 0x8C42665C\n\t.word 0x00002021\n\t.word 0x8C4500F0\n\t.L801A0E88:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10450016\n\t.word 0x00000000\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0x2443F708\n\t.word 0x00002021\n\t.word 0x3C05801C\n\t.L801A0EB8:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x8CA2665C\n\t.word 0x00000000\n\t.word 0x8C4200F0\n\t.word 0x080683BB\n\t.word 0xAC620000\n\t.L801A0EDC:\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF4\n\t.word 0x24630004\n\t.L801A0EEC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_801A0EF4(void) {
    extern u8 D_801AF708[];
    extern u8 *D_801C665C;
    u32 *p = (u32 *)D_801AF708;
    s32 i;
    for (i = 0; i < 0x8; i++, p++) { if (*p == *(u32 *)(D_801C665C + 0xF0)) { *p = 0; return; } }
}

__asm__(".globl func_801A0F3C\nfunc_801A0F3C:\n\t.word 0x3C02801B\n\t.word 0x2442F708\n\t.word 0x24030007\n\t.L801A0F48:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24 */

void func_801A0F60(void) {
}

void func_801A0F68(void) {
}

extern void SystemError(u8 type, s32 errorCode);

void func_801A0F70(s32 arg0) {
    extern u8 *D_801C665C;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C665C)[4]++;
    }
}

__asm__(".globl func_801A0FB4\nfunc_801A0FB4:\n\t.word 0x3C02801C\n\t.word 0x8C426664\n\t.word 0x2403003E\n\t.word 0x8C420090\n\t.word 0x00042200\n\t.word 0x00822021\n\t.word 0x24820004\n\t.L801A0FD0:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C030080\n\t.word 0x34638080\n\t.word 0x3C020300\n\t.word 0xAC8300CC\n\t.word 0x3C03801C\n\t.word 0xAC820018\n\t.word 0x94820092\n\t.word 0x8C636674\n\t.word 0x34420020\n\t.word 0xA4820092\n\t.word 0x9462000C\n\t.word 0x00000000\n\t.word 0xA48200C8\n\t.word 0x3C02801C\n\t.word 0x9463000E\n\t.word 0x8C42666C\n\t.word 0xA48300CA\n\t.word 0x9442001C\n\t.word 0x03E00008\n\t.word 0xA482009A"); /* 0x7C */

__asm__(".globl func_801A1030\nfunc_801A1030:\n\t.word 0x00002821\n\t.word 0x3086007F\n\t.word 0x3C02801C\n\t.word 0x24476688\n\t.L801A1040:\n\t.word 0x00E51021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x3043007F\n\t.word 0x10660004\n\t.word 0x24A80001\n\t.word 0x08068410\n\t.word 0x24A50001\n\t.L801A1060:\n\t.word 0x24A80001\n\t.L801A1064:\n\t.word 0x00E81021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x306600FF\n\t.word 0x10C20004\n\t.word 0x00E51021\n\t.word 0xA0430000\n\t.word 0x08068418\n\t.word 0x01002821\n\t.L801A1088:\n\t.word 0x00E51821\n\t.word 0x3C02801C\n\t.word 0x24477008\n\t.word 0x00002821\n\t.word 0x3C02801C\n\t.word 0xA0660000\n\t.word 0x8C436664\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0x94430012\n\t.word 0x00E51021\n\t.L801A10BC:\n\t.word 0x84460000\n\t.word 0x00000000\n\t.word 0x14660003\n\t.word 0x00000000\n\t.word 0x08068439\n\t.word 0xA4400000\n\t.L801A10D4:\n\t.word 0x24A50002\n\t.word 0x28A20080\n\t.word 0x1440FFF7\n\t.word 0x00E51021\n\t.L801A10E4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

extern u8 D_801C6708[];
extern u8 D_801C6708[];
extern void func_801A10EC(s32 arg0);

void func_801A10EC(s32 arg0) {
    s32 i, j;
    u8 *base;
    u8 c, c2;

    i = 0;
    base = ((u8 *)D_801C6708);
    base = D_801C6708;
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




































void func_801A114C(s32 arg0) {
    extern u8 D_801C6708[];
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801C6708;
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

extern u8 D_801C6708[];
extern u8 *D_801C6678;
extern u8 *D_801C6660;
void func_801A1188(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;
    u8 v;

    i = 0;
    D_801C6678[0x1C] = arg0;
    v = *(u8 *)(D_801C6660 + 0x42);
    base = D_801C6708;
loop:
    p = base + i;
    c = *p;
    if (c != 0xFF) goto check;
    *p = v;
    return;
check:
    if ((c & 0x7F) == v) return;
    i++;
    goto loop;
}
; /* 0x54 */

__asm__(".globl func_801A11DC\nfunc_801A11DC:\n\t.word 0x3086FFFF\n\t.word 0x3402FFEF\n\t.word 0x0046102A\n\t.word 0x1040002E\n\t.word 0x00061027\n\t.word 0x30460003\n\t.word 0x14C00007\n\t.word 0x24020001\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x00000000\n\t.word 0x94460014\n\t.word 0x080684B2\n\t.word 0x3C02801C\n\t.L801A1214:\n\t.word 0x14C20007\n\t.word 0x3C02801C\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x00000000\n\t.word 0x94460016\n\t.word 0x080684B2\n\t.word 0x3C02801C\n\t.L801A1234:\n\t.word 0x24476688\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x00002821\n\t.word 0x94480016\n\t.L801A1248:\n\t.word 0x00E51021\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082002E\n\t.word 0x3C02801C\n\t.word 0x8C436664\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x1448FFF3\n\t.word 0x24A50001\n\t.word 0x24020002\n\t.word 0x14C20004\n\t.word 0x3C02801C\n\t.word 0x94660014\n\t.word 0x080684B3\n\t.word 0x24476688\n\t.L801A1298:\n\t.word 0x94660016\n\t.word 0x080684B3\n\t.word 0x24476688\n\t.L801A12A4:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x00000000\n\t.word 0x9042001B\n\t.word 0x30863FFF\n\t.word 0x00C23021\n\t.L801A12C4:\n\t.word 0x3C02801C\n\t.L801A12C8:\n\t.word 0x24476688\n\t.L801A12CC:\n\t.word 0x00002821\n\t.word 0x00E51021\n\t.L801A12D4:\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082000C\n\t.word 0x3C02801C\n\t.word 0x8C436664\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x10460006\n\t.word 0x24A50001\n\t.word 0x080684B5\n\t.word 0x00E51021\n\t.L801A1310:\n\t.word 0x8C426664\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.L801A131C:\n\t.word 0x03E00008\n\t.word 0x00601021"); /* 0x148 */

__asm__(".globl func_801A1324\nfunc_801A1324:\n\t.word 0x24040002\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C426678\n\t.word 0x24657008\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.L801A1340:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10430015\n\t.word 0x00000000\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF9\n\t.word 0x00A41021\n\t.word 0x24040002\n\t.L801A1364:\n\t.word 0x00A41021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801C\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF8\n\t.word 0x3C02801C\n\t.word 0x2404007E\n\t.L801A138C:\n\t.word 0x8C426678\n\t.word 0x00000000\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.word 0xA4430000\n\t.L801A13A0:\n\t.word 0x00042100\n\t.word 0x3C02801C\n\t.word 0x24436808\n\t.word 0x03E00008\n\t.word 0x00831021"); /* 0x90 */

__asm__(".globl func_801A13B4\nfunc_801A13B4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068477\n\t.word 0xAFB00010\n\t.word 0x00001821\n\t.word 0x94440012\n\t.word 0x3C02801C\n\t.word 0x24507008\n\t.word 0x02031021\n\t.L801A13D8:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10440006\n\t.word 0x00000000\n\t.word 0x24630002\n\t.word 0x28620080\n\t.word 0x1440FFF9\n\t.word 0x02031021\n\t.word 0x00001821\n\t.L801A13FC:\n\t.word 0x00031900\n\t.word 0x3C02801C\n\t.word 0x24506808\n\t.word 0x00708021\n\t.word 0x86040012\n\t.word 0x00000000\n\t.word 0x14800002\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.L801A1420:\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A1440\nfunc_801A1440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C02801C\n\t.word 0x244571C8\n\t.word 0x3C02801C\n\t.word 0x8C42665C\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L801A1488:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C15801C\n\t.word 0x8EB0665C\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A150C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A1520:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1540:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1560:\n\t.word 0x8EA5665C\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x08068563\n\t.word 0x3C02801C\n\t.L801A1574:\n\t.word 0x3C02801C\n\t.word 0x8C45665C\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C02801C\n\t.L801A158C:\n\t.word 0x8C42665C\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L801A1598:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

__asm__(".globl func_801A15C0\nfunc_801A15C0:\n\t.word 0x8CA20000\n\t.word 0x8CA30004\n\t.word 0xAC820000\n\t.word 0xAC830004\n\t.word 0x8CA20008\n\t.word 0x8CA3000C\n\t.word 0xAC820008\n\t.word 0xAC83000C\n\t.word 0x8CA20010\n\t.word 0x8CA30014\n\t.word 0xAC820010\n\t.word 0xAC830014\n\t.word 0x8CA20018\n\t.word 0x8CA3001C\n\t.word 0xAC820018\n\t.word 0x03E00008\n\t.word 0xAC83001C"); /* 0x44 */

extern s16 * D_801C6664;
s32 func_801A1604(s32 arg0) {
    s32 v = *(s32 *)((u8 *)D_801C6664 + 0x74);
    if (arg0 & 3) { arg0 += 4; arg0 &= ~3; }
    *(s32 *)((u8 *)D_801C6664 + 0x74) = v + arg0;
    return v;
}

void func_801A1638(void) {
    extern s16 * D_801C6664;
    extern u8 * D_801C665C;
    s32 var_v1;

    var_v1 = (*(u32 *)((u8 *)((u8 *)D_801C6664) + 0x74)) - (*(u32 *)((u8 *)((u8 *)D_801C665C) + 0xF0));
    if (var_v1 & 3) {
        var_v1 = (var_v1 + 4) & ~3;
    }
    (*(u32 *)((u8 *)((u8 *)D_801C6664) + 0x74)) = var_v1;
}

__asm__(".globl func_801A1674\nfunc_801A1674:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x00803821\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00022FC0\n\t.word 0x14A00006\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x080685AF\n\t.word 0x00000000\n\t.L801A16A8:\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x00021027\n\t.word 0x20420001\n\t.L801A16BC:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl func_801A16CC\nfunc_801A16CC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x00803821\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x30 */

__asm__(".globl func_801A16FC\nfunc_801A16FC:\n\t.word 0x3C02801C\n\t.word 0x8C426664\n\t.word 0x00000000\n\t.word 0x8C4200AC\n\t.word 0x3C03801C\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x246360F8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x8CA2000C\n\t.word 0x00042080\n\t.word 0x00A21021\n\t.word 0x00822821\n\t.word 0x8CA30004\n\t.word 0x03E00008\n\t.word 0x00621021"); /* 0x4C */

void func_801A1748(void) {
}

void func_801A1750(void) {
}

void func_801A1758(void) {
}

void func_801A1760(void) {
}

__asm__(".globl func_801A1768\nfunc_801A1768:\n\t.word 0x3C02801C\n\t.word 0x8C426664\n\t.word 0x3C03801C\n\t.word 0x8C4200AC\n\t.word 0x246360F8\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x00042080\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x3C02801C\n\t.word 0x8CA3000C\n\t.word 0x8C42665C\n\t.word 0x00A31821\n\t.word 0x00832821\n\t.word 0xAC4300FC\n\t.word 0x8CA20004\n\t.word 0x03E00008\n\t.word 0x00431021"); /* 0x50 */

__asm__(".globl func_801A17B8\nfunc_801A17B8:\n\t.word 0x27BDFFE0\n\t.word 0x00802821\n\t.word 0x3C0302FF\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E246678\n\t.word 0x3463FFFF\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x00A03821\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xAC8200CC\n\t.word 0x30E28000\n\t.word 0x14400014\n\t.word 0x30E47F00\n\t.word 0x0C0685DA\n\t.word 0x00E02021\n\t.word 0x3C03801C\n\t.word 0x00403821\n\t.word 0x8C65665C\n\t.word 0x8E236678\n\t.word 0x8CA400FC\n\t.word 0x946200CA\n\t.word 0xAC6700D0\n\t.word 0xAC6700D4\n\t.word 0xAC6400E4\n\t.word 0x8CE70000\n\t.word 0x8CA400FC\n\t.word 0x30427FFF\n\t.word 0xA46200CA\n\t.word 0xA46200DC\n\t.word 0x00E42021\n\t.word 0x08068629\n\t.word 0xAC6400D8\n\t.L801A184C:\n\t.word 0x00042202\n\t.word 0x0C0685DA\n\t.word 0x30F000FF\n\t.word 0x3C03801C\n\t.word 0x00403821\n\t.word 0x001080C0\n\t.word 0x02078021\n\t.word 0x8C66665C\n\t.word 0x8E246678\n\t.word 0x8CC300FC\n\t.word 0x948200CA\n\t.word 0x24058000\n\t.word 0xAC8700D0\n\t.word 0xAC8700D4\n\t.word 0xAC8300E4\n\t.word 0x8E070000\n\t.word 0x8CC300FC\n\t.word 0x00451025\n\t.word 0xA48200CA\n\t.word 0xA48200DC\n\t.word 0x00E31821\n\t.word 0xAC8300D8\n\t.L801A18A4:\n\t.word 0x0C068462\n\t.word 0x24040005\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

extern u8 *D_801C666C;
extern u8 D_801C72C8[];
u8 *func_801A18C4(void) {
    u8 *p = D_801C666C;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801C72C8;
    t = t + (v & 0xF) * 8;
    return t;
}

extern s16 *D_801C6664;
extern void func_800BB024(s32,s32);
s32 func_801A18F0(s32 x, s32 y) {
    u8 *p=(u8*)D_801C6664; u8 v=p[0xD2];
    if (v<0xC) { p[0xD2]=v+1; func_800BB024(x,y); return 0; }
    return 1;
}

__asm__(".globl func_801A1938\nfunc_801A1938:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0x3C08801C\n\t.word 0x3C04801C\n\t.word 0x248472C8\n\t.word 0x8D03666C\n\t.word 0x30AA00FF\n\t.word 0xAFBF0010\n\t.word 0x90670043\n\t.word 0x30A51F00\n\t.word 0x24E20001\n\t.word 0x30E7000F\n\t.word 0x000738C0\n\t.word 0xA0620043\n\t.word 0x8D02666C\n\t.word 0x00E42021\n\t.word 0x8443001C\n\t.word 0x24020001\n\t.word 0xA4860004\n\t.word 0xA4820006\n\t.word 0x3062003F\n\t.word 0x00021100\n\t.word 0x30637FC0\n\t.word 0x00031983\n\t.word 0x004A1021\n\t.word 0x00055203\n\t.word 0x006A1821\n\t.word 0x01202821\n\t.word 0xA4820000\n\t.word 0x0C02EC09\n\t.word 0xA4830002\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

extern void func_801A1938(s32, s32, s32);

void func_801A19C4(s32 arg0, s32 arg1) {
    func_801A1938(arg0, arg1, 0x100);
}

__asm__(".globl func_801A19E4\nfunc_801A19E4:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C476664\n\t.word 0x8C66665C\n\t.word 0x8CE200A4\n\t.word 0x3C03801C\n\t.word 0x00441021\n\t.word 0x90420000\n\t.word 0x246360F8\n\t.word 0x3045007F\n\t.word 0x30420080\n\t.word 0xACC200F8\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C450014\n\t.word 0x3C0300FF\n\t.word 0x00452821\n\t.word 0x00041080\n\t.word 0x00A21021\n\t.word 0x8C480000\n\t.word 0x3463FFFF\n\t.word 0x01031824\n\t.word 0x00651821\n\t.word 0xACC300FC\n\t.word 0x8CE20098\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xACC400F0\n\t.word 0x94820000\n\t.word 0x94830002\n\t.word 0x30420FC0\n\t.word 0x00024182\n\t.word 0x30630100\n\t.word 0x00031C00\n\t.word 0x00031D03\n\t.word 0x3C02801C\n\t.word 0x00031C00\n\t.word 0x8C426678\n\t.word 0x00032C03\n\t.word 0x94420092\n\t.word 0x8CC300F8\n\t.word 0x30420060\n\t.word 0x00481025\n\t.word 0x00451025\n\t.word 0x00431025\n\t.word 0x03E00008\n\t.word 0xACC200F4"); /* 0xC4 */

__asm__(".globl func_801A1AA8\nfunc_801A1AA8:\n\t.word 0x3C02801C\n\t.word 0x8C466664\n\t.word 0x00000000\n\t.word 0x8CC200A8\n\t.word 0x3C03801C\n\t.word 0x00441021\n\t.word 0x90470000\n\t.word 0x246360F8\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0x00431821\n\t.word 0x00041080\n\t.word 0x00621021\n\t.word 0x8C470000\n\t.word 0x3C02801C\n\t.word 0x8C45665C\n\t.word 0x00E31821\n\t.word 0xACA300FC\n\t.word 0x8CC2009C\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x03E00008\n\t.word 0xACA400F0"); /* 0x6C */

__asm__(".globl func_801A1B14\nfunc_801A1B14:\n\t.word 0x3C02801C\n\t.word 0x8C426664\n\t.word 0x3C07801C\n\t.word 0x8C4300A4\n\t.word 0x8C420098\n\t.word 0x00641821\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x3C02801C\n\t.word 0x8C48665C\n\t.word 0x80660000\n\t.word 0x94850000\n\t.word 0x8CE36678\n\t.word 0x94820002\n\t.word 0x30C60080\n\t.word 0x30A50FC0\n\t.word 0x00052982\n\t.word 0x30420100\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x00021400\n\t.word 0x94630092\n\t.word 0x00021403\n\t.word 0xAD0000F8\n\t.word 0x30630060\n\t.word 0x00661825\n\t.word 0x00651825\n\t.word 0x00621825\n\t.word 0x03E00008\n\t.word 0xAD0300FC"); /* 0x78 */

typedef struct { u16 a; u16 b; u32 c; } B5S_func_801A1B8C_S;
s32 func_801A1B8C(s32 arg0) {
    B5S_func_801A1B8C_S *e = *(B5S_func_801A1B8C_S **)((u8 *)D_801C6664 + 0x9C);
    u16 x = e[arg0].a;
    u16 y = e[arg0].b;
    return ((x & 0x3F0) >> 4) | ((y & 0x1FF) << 6);
}

__asm__(".globl func_801A1BC4\nfunc_801A1BC4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C068679\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C46665C\n\t.word 0x00000000\n\t.word 0x8CC500F0\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0x30440038\n\t.word 0x94A20002\n\t.word 0x000421C0\n\t.word 0x304300F8\n\t.word 0x00031B00\n\t.word 0x00832025\n\t.word 0x8CC200F8\n\t.word 0x84A30004\n\t.word 0x30420080\n\t.word 0x10400003\n\t.word 0x00031027\n\t.word 0x00031840\n\t.word 0x00031027\n\t.L801A1C24:\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x000218C3\n\t.word 0x84A20006\n\t.word 0x00832025\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x00021880\n\t.word 0x00832025\n\t.word 0x3C02E200\n\t.word 0x00821025\n\t.word 0x8FBF0010\n\t.word 0xACC200F8\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

__asm__(".globl func_801A1C64\nfunc_801A1C64:\n\t.word 0x3C02801C\n\t.word 0x8C43665C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L801A1C88:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L801A1CA4:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L801A1CB4:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L801A1CC4:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L801A1CCC:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806873F\n\t.word 0x2404001F\n\t.L801A1CF0:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L801A1CFC:\n\t.word 0x306203E0\n\t.L801A1D00:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x08068749\n\t.word 0x240503E0\n\t.L801A1D18:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L801A1D24:\n\t.word 0x30627C00\n\t.L801A1D28:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x08068753\n\t.word 0x24067C00\n\t.L801A1D40:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L801A1D4C:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L801A1D70:\n\t.word 0x3C02801C\n\t.word 0x8C43665C\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C068671\n\t.word 0x00000000\n\t.word 0x0806876D\n\t.word 0x00000000\n\t.L801A1DA4:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C06864E\n\t.word 0x00000000\n\t.L801A1DB4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

__asm__(".globl func_801A1DC4\nfunc_801A1DC4:\n\t.word 0x3C02801C\n\t.word 0x8C42665C\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A1E04:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806878A\n\t.word 0x240300FF\n\t.L801A1E1C:\n\t.word 0x1C600003\n\t.word 0x3C02801C\n\t.word 0x00001821\n\t.L801A1E28:\n\t.word 0x3C02801C\n\t.L801A1E2C:\n\t.word 0x8C42665C\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A1E54:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806879D\n\t.word 0x240500FF\n\t.L801A1E68:\n\t.word 0x1CA00003\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L801A1E74:\n\t.word 0x3C02801C\n\t.L801A1E78:\n\t.word 0x8C42665C\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A1EA0:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687B0\n\t.word 0x240400FF\n\t.L801A1EB4:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A1EC0:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801C\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C42665C\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x120 */

__asm__(".globl func_801A1EE4\nfunc_801A1EE4:\n\t.word 0x3C04801C\n\t.word 0x8C83665C\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C83665C\n\t.L801A1F0C:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L801A1F24:\n\t.word 0x8C82665C\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A1F60:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687E1\n\t.word 0x240300FF\n\t.L801A1F78:\n\t.word 0x1C600003\n\t.word 0x3C02801C\n\t.word 0x00001821\n\t.L801A1F84:\n\t.word 0x3C02801C\n\t.L801A1F88:\n\t.word 0x8C42665C\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A1FB0:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687F4\n\t.word 0x240500FF\n\t.L801A1FC4:\n\t.word 0x1CA00003\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L801A1FD0:\n\t.word 0x3C02801C\n\t.L801A1FD4:\n\t.word 0x8C42665C\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A1FFC:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068807\n\t.word 0x240400FF\n\t.L801A2010:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A201C:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801C\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C42665C\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */

__asm__(".globl func_801A2040\nfunc_801A2040:\n\t.word 0x00803021\n\t.word 0x00052900\n\t.word 0x48854000\n\t.word 0x00C00821\n\t.word 0x00C01021\n\t.word 0x00C01821\n\t.word 0x00C02021\n\t.word 0x302100FF\n\t.word 0x00021202\n\t.word 0x304200FF\n\t.word 0x00031C02\n\t.word 0x306300FF\n\t.word 0x48814800\n\t.word 0x48825000\n\t.word 0x48835800\n\t.word 0x00042602\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x00042600\n\t.word 0x48014800\n\t.word 0x48025000\n\t.word 0x48035800\n\t.word 0x302100FF\n\t.word 0x304200FF\n\t.word 0x00021200\n\t.word 0x306300FF\n\t.word 0x00031C00\n\t.word 0x00203021\n\t.word 0x00C23025\n\t.word 0x00C33025\n\t.word 0x00C43025\n\t.word 0x03E00008\n\t.word 0x00C01021"); /* 0x84 */

__asm__(".globl func_801A20C4\nfunc_801A20C4:\n\t.word 0x3C02801C\n\t.word 0x8C42665C\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x00000000\n\t.word 0x28C20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806883E\n\t.word 0x240600FF\n\t.L801A20EC:\n\t.word 0x04C10003\n\t.word 0x3C02801C\n\t.word 0x00003021\n\t.L801A20F8:\n\t.word 0x3C02801C\n\t.L801A20FC:\n\t.word 0x8C42665C\n\t.word 0x00000000\n\t.word 0x8C4500F4\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806884B\n\t.word 0x240500FF\n\t.L801A2120:\n\t.word 0x04A10003\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L801A212C:\n\t.word 0x3C02801C\n\t.L801A2130:\n\t.word 0x8C42665C\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068858\n\t.word 0x240300FF\n\t.L801A2154:\n\t.word 0x04610003\n\t.word 0x3C02801C\n\t.word 0x00001821\n\t.L801A2160:\n\t.word 0x3C02801C\n\t.L801A2164:\n\t.word 0x8C44665C\n\t.word 0x00051200\n\t.word 0x00C21025\n\t.word 0xAC8300F8\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0xAC8600F0\n\t.word 0xAC8500F4\n\t.word 0x03E00008\n\t.word 0xAC8200FC"); /* 0xC8 */

void func_801A218C(void) {
}

__asm__(".globl func_801A2194\nfunc_801A2194:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00E58823\n\t.word 0x02310018\n\t.word 0x00001012\n\t.word 0xAFB00010\n\t.word 0x00C48023\n\t.word 0x02100018\n\t.word 0xAFBF0018\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00432021\n\t.word 0x3C03801C\n\t.word 0x02002021\n\t.word 0x8C63665C\n\t.word 0x02202821\n\t.word 0x0C0107A1\n\t.word 0xAC6200FC\n\t.word 0x30420FFF\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A21F8\nfunc_801A21F8:\n\t.word 0x3C02801C\n\t.word 0x8C48665C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x8C820004\n\t.word 0xAD0000C0\n\t.word 0x8C430000\n\t.word 0x28A200F0\n\t.word 0x14400005\n\t.word 0x24640010\n\t.word 0x00651021\n\t.word 0x9045FF14\n\t.word 0x00000000\n\t.word 0x30A5007F\n\t.L801A2234:\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00021100\n\t.word 0x00822821\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x0460000B\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0x080688A0\n\t.word 0xA50200C4\n\t.L801A227C:\n\t.word 0xA50000C4\n\t.L801A2280:\n\t.word 0x00E02021\n\t.word 0x3C10801C\n\t.word 0x8E06665C\n\t.word 0x24A50010\n\t.word 0x0C00FF09\n\t.word 0x24C600D0\n\t.word 0x8E04665C\n\t.word 0x0C0101A9\n\t.word 0x248400D0\n\t.word 0x8E04665C\n\t.word 0x0C0101CD\n\t.word 0x248400D0\n\t.word 0x8E06665C\n\t.word 0x00000000\n\t.word 0x24C400C0\n\t.word 0x24C500F0\n\t.word 0x0C01039D\n\t.word 0x24C600FC\n\t.word 0x8E02665C\n\t.word 0x00000000\n\t.word 0x244200D0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF0 */

__asm__(".globl func_801A22E8\nfunc_801A22E8:\n\t.word 0x27BDFFD0\n\t.word 0x3C02801C\n\t.word 0xAFB50024\n\t.word 0x8C55665C\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84A20000\n\t.word 0x86830000\n\t.word 0x26B000D0\n\t.word 0x00431023\n\t.word 0x26B30100\n\t.word 0xAE020030\n\t.word 0x84A20002\n\t.word 0x86830002\n\t.word 0x02602021\n\t.word 0x00431023\n\t.word 0xAE020034\n\t.word 0x84A20004\n\t.word 0x86830004\n\t.word 0x02602821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAE020038\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x26B100E0\n\t.word 0x8E020030\n\t.word 0x02202021\n\t.word 0xAEC00014\n\t.word 0x00021023\n\t.word 0xAEC20018\n\t.word 0x8E020038\n\t.word 0x02202821\n\t.word 0x0C00FD75\n\t.word 0xAEC20010\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x26B100F0\n\t.word 0x0C010306\n\t.word 0x02203021\n\t.word 0x02202021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96020010\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96020014\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96020020\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96020030\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96020034\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96020038\n\t.word 0x00000000\n\t.word 0xA6420010\n\t.word 0x86820000\n\t.word 0x02402021\n\t.word 0x00021023\n\t.word 0xAEA200D0\n\t.word 0x86820002\n\t.word 0x02002821\n\t.word 0x00021023\n\t.word 0xACA20004\n\t.word 0x86820004\n\t.word 0x24860014\n\t.word 0x00021023\n\t.word 0x0C00FF61\n\t.word 0xACA20008\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801A247C\nfunc_801A247C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x3C02801C\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C870000\n\t.word 0x8C880004\n\t.word 0x8C42665C\n\t.word 0x8C860008\n\t.word 0x0806893B\n\t.word 0x245100D0\n\t.L801A24B4:\n\t.word 0x000717C2\n\t.L801A24B8:\n\t.word 0x00E21021\n\t.word 0x00021043\n\t.word 0x00623821\n\t.word 0x31030001\n\t.word 0x000817C2\n\t.word 0x01021021\n\t.word 0x00021043\n\t.word 0x00624021\n\t.word 0x30C30001\n\t.word 0x000617C2\n\t.word 0x00C21021\n\t.word 0x00021043\n\t.word 0x00623021\n\t.L801A24EC:\n\t.word 0x04E10002\n\t.word 0x00E01021\n\t.word 0x00021023\n\t.L801A24F8:\n\t.word 0x28422711\n\t.word 0x1040FFED\n\t.word 0x30E30001\n\t.word 0x05010002\n\t.word 0x01001021\n\t.word 0x00021023\n\t.L801A2510:\n\t.word 0x28422711\n\t.word 0x1040FFE8\n\t.word 0x000717C2\n\t.word 0x04C10002\n\t.word 0x00C01021\n\t.word 0x00021023\n\t.L801A2528:\n\t.word 0x28422711\n\t.word 0x1040FFE2\n\t.word 0x000717C2\n\t.word 0x26300020\n\t.word 0x02002021\n\t.word 0x02002821\n\t.word 0xAE270020\n\t.word 0xAE280024\n\t.word 0x0C00FD75\n\t.word 0xAE260028\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x02202021\n\t.word 0x8E230028\n\t.word 0x8E220020\n\t.word 0x02202821\n\t.word 0xAE200004\n\t.word 0x00021023\n\t.word 0xAE230000\n\t.word 0x0C00FD75\n\t.word 0xAE220008\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x26300010\n\t.word 0x0C010306\n\t.word 0x02003021\n\t.word 0x02002021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96230028\n\t.word 0x02601021\n\t.word 0xA6430010\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

extern u8 *D_801C665C;
s32 func_801A247C(s16 *, s32);
s32 ApplyMatrixLV(s32, s16 *, u8 *);

s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s32 temp_v0;

    *(s32 *)(D_801C665C + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801C665C + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801C665C + 0xF8) = arg1[2] - arg0[2];
    temp_v0 = func_801A247C((s16 *)(D_801C665C + 0xF0), arg2);
    *(s32 *)(D_801C665C + 0xF0) = -arg0[0];
    *(s32 *)(D_801C665C + 0xF4) = -arg0[1];
    *(s32 *)(D_801C665C + 0xF8) = -arg0[2];
    ApplyMatrixLV(arg2, (s16 *)(D_801C665C + 0xF0), (u8 *)(arg2 + 0x14));
    return temp_v0;
}

s32 func_801A26E8(s16 *arg0, s16 *arg1, s32 arg2) {
    extern u8 *D_801C665C;
    extern s32 func_801A2194(s16, s16, s16, s16);
    s32 temp_v0;
    s32 var_s0;

    *(s32 *)(D_801C665C + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801C665C + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801C665C + 0xF8) = arg1[2] - arg0[2];
    if ((temp_v0 = (func_801A2194(arg0[0], arg0[2], arg1[0], arg1[2]) + 0x400) & 0xFFF) < 0x800) {
        *(s32 *)(D_801C665C + 0xF4) = ~*(s32 *)(D_801C665C + 0xF4) + 1;
    }
    *(s32 *)(D_801C665C + 0xF8) = ~*(s32 *)(D_801C665C + 0xF8) + 1;
    var_s0 = 0;
    temp_v0 = func_801A2194(arg0[1], arg0[2], arg1[1], arg1[2]);
    if (temp_v0 >= 0x401) {
        if (temp_v0 < 0xC00) {
            var_s0 = -1;
        }
    }
    func_801A247C((s16 *)(D_801C665C + 0xF0), arg2);
    return var_s0;
}

__asm__(".globl func_801A2818\nfunc_801A2818:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x92047546\n\t.word 0x24427548\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC09\n\t.word 0xA4820006\n\t.word 0x92027546\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2027546\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A2894\nfunc_801A2894:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x92047546\n\t.word 0x24427548\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC37\n\t.word 0xA4820006\n\t.word 0x92027546\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2027546\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A2910\nfunc_801A2910:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x24427548\n\t.word 0x92047546\n\t.word 0x00052C00\n\t.word 0xAFBF0014\n\t.word 0x94E30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94E20002\n\t.word 0x00063400\n\t.word 0xA4820002\n\t.word 0x94E20004\n\t.word 0x00052C03\n\t.word 0xA4820004\n\t.word 0x94E20006\n\t.word 0x00063403\n\t.word 0x0C02EC50\n\t.word 0xA4820006\n\t.word 0x92027546\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2027546\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_801A2994(void) {
}


void *func_801A299C(void) {
    u8 *v0 = func_801A13B4(*(u16 *)(D_801C6678 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801C6678 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    return D_801C6678 + 0x94;
}


__asm__(".globl func_801A2A48\nfunc_801A2A48:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E026678\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E066678\n\t.word 0x00000000\n\t.word 0x24C30094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C04801C\n\t.word 0x84C3008C\n\t.word 0x8C85665C\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_801A2BB4\nfunc_801A2BB4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E026678\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E036678\n\t.word 0x00000000\n\t.word 0x24630094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C03801C\n\t.word 0x8C65665C\n\t.word 0x00000000\n\t.word 0x8CA300F0\n\t.word 0x8CA400F4\n\t.word 0x8CA600F8\n\t.word 0xACA300D4\n\t.word 0xACA400D8\n\t.word 0xACA600DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300D0\n\t.word 0x8C430004\n\t.word 0x24A400D0\n\t.word 0xAC830004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAC830008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAC83000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAC830010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAC830014\n\t.word 0x8C430018\n\t.word 0x00000000\n\t.word 0xAC830018\n\t.word 0x8C42001C\n\t.word 0x24A500F0\n\t.word 0x0C010159\n\t.word 0xAC82001C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x134 */

__asm__(".globl func_801A2CE8\nfunc_801A2CE8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E026678\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C07801C\n\t.word 0x24E76788\n\t.word 0xC8E00000\n\t.word 0xC8E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E066678\n\t.word 0x3C04801C\n\t.word 0x84C3008C\n\t.word 0x8C85665C\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_801A2E54\nfunc_801A2E54:\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00A09021\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C11801C\n\t.word 0x8E26665C\n\t.word 0x02602021\n\t.word 0x24C500F4\n\t.word 0x0C01039D\n\t.word 0x24C600D4\n\t.word 0x8E23665C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xAC6200E0\n\t.word 0x8E020004\n\t.word 0x246400E0\n\t.word 0xAC820004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x8E020010\n\t.word 0x246500D4\n\t.word 0xAC820010\n\t.word 0xAC7200DC\n\t.word 0xAC7200D8\n\t.word 0x0C010159\n\t.word 0xAC7200D4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

void SetRotMatrix(void *);
void ScaleMatrix(void *, void *);

void func_801A2F20(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void func_801A1440(s32, s32);
    extern u8 *D_801C665C;
    extern u8 *D_801C6678;
    u8 *temp_v0;
    func_801A1440(arg1, arg3);
    temp_v0 = func_801A13B4(*(u16 *)(D_801C6678 + 0x9C));
    SetRotMatrix(temp_v0);
    SetTransMatrix(temp_v0);
    RotTrans(arg0, D_801C665C + 0xF4, D_801C665C + 0xC0);
    MulMatrix2(temp_v0, D_801C665C + 0xE0);
    *(s32 *)(D_801C665C + 0xC8) = arg2;
    *(s32 *)(D_801C665C + 0xC4) = arg2;
    *(s32 *)(D_801C665C + 0xC0) = arg2;
    ScaleMatrix(D_801C665C + 0xE0, D_801C665C + 0xC0);
    SetRotMatrix(D_801C665C + 0xE0);
    SetTransMatrix(D_801C665C + 0xE0);
}



































    func_801A1440(arg1, arg3);
    temp_v0 = func_801A13B4(*(u16 *)(D_801C6678 + 0x9C));
    SetRotMatrix(temp_v0);
    SetTransMatrix(temp_v0);
    RotTrans(arg0, D_801C665C + 0xF4, D_801C665C + 0xC0);
    MulMatrix2(temp_v0, D_801C665C + 0xE0);
    *(s32 *)(D_801C665C + 0xC8) = arg2;
    *(s32 *)(D_801C665C + 0xC4) = arg2;
    *(s32 *)(D_801C665C + 0xC0) = arg2;
    ScaleMatrix(D_801C665C + 0xE0, D_801C665C + 0xC0);
    SetRotMatrix(D_801C665C + 0xE0);
    SetTransMatrix(D_801C665C + 0xE0);
}

extern u8 *func_801A11DC__b12(void) __asm__("func_801A11DC");
extern u8 *func_801A13B4__b12(u16) __asm__("func_801A13B4");


void func_801A2FF4(void) {
    u8 *p = func_801A11DC__b12();
    u8 *v = func_801A13B4__b12(*(u16 *)(D_801C6678 + 0x9C));

    gte_SetRotMatrix(v);
    gte_SetTransMatrix(v);
    gte_ldv0(p + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}


__asm__(".globl func_801A30A0\nfunc_801A30A0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8E066678\n\t.word 0x8C44665C\n\t.word 0x8C636664\n\t.word 0xAFBF0014\n\t.word 0x8CC500D8\n\t.word 0x3C07801C\n\t.word 0xACE56680\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC82006C\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC820064\n\t.word 0x94C4009C\n\t.word 0x24A50004\n\t.word 0x0C0684ED\n\t.word 0xACE56680\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E026678\n\t.word 0x00000000\n\t.word 0x24420094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

__asm__(".globl func_801A3184\nfunc_801A3184:\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x48800000\n\t.word 0x48800800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A321C\nfunc_801A321C:\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L801A3230:\n\t.word 0x3C06801C\n\t.word 0x8CC46660\n\t.word 0x3C02801C\n\t.word 0x90830044\n\t.word 0x24426688\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C02801C\n\t.L801A3270:\n\t.word 0x3102007F\n\t.word 0x3C05801C\n\t.word 0xA0820042\n\t.word 0x3C02801C\n\t.word 0x8CC36660\n\t.word 0x8C446664\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA46678\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L801A32F0:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA46678\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L801A333C:\n\t.word 0x8CA26678\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801B\n\t.word 0x2463F764\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.L801A33E4:\n\t.word 0x8C436660\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08068C8C\n\t.word 0xA0620044\n\t.L801A3400:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A3410(void) {
    s16 *p = *(s16 **)0x801C6678;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A3438(void) {
    s16 *p = *(s16 **)0x801C6678;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

__asm__(".globl func_801A3460\nfunc_801A3460:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E026678\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E046678\n\t.word 0x94430094\n\t.word 0x00000000\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0xA4830096\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A34C4\nfunc_801A34C4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E026678\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E046678\n\t.word 0x94430094\n\t.word 0x8485005E\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0x84850062\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0xA4830096\n\t.word 0x84830066\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A3540\nfunc_801A3540:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E026678\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C03801C\n\t.word 0x8E026678\n\t.word 0x8C63665C\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L801A3598:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C10801C\n\t.word 0x8E046678\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801B\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x2463F764\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C42665C\n\t.word 0x8E036678\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L801A3658:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

void func_801A3688(void) {
    extern s32 rsin(s32);
    extern s32 rcos(s32);
    extern s32 func_801A11DC(s16);
    extern u8 *D_801C6678;
    s32 ret;
    s16 angle;
    s32 a;
    s32 extra;

    ret = func_801A11DC(*(s16 *)(D_801C6678 + 0xB0));
    angle = *(s16 *)(D_801C6678 + 0x66);
    a = rcos(angle) >> 4;
    a = a * (*(s32 *)(D_801C6678 + 0x5C) >> 8);
    *(u16 *)(D_801C6678 + 0x98) = *(u16 *)(ret + 0x98) + (a >> 16);
    a = rsin(angle) >> 4;
    a = a * (*(s32 *)(D_801C6678 + 0x5C) >> 8);
    extra = *(s16 *)(D_801C6678 + 0x62);
    *(u16 *)(D_801C6678 + 0x94) = *(u16 *)(ret + 0x94) + (a >> 16);
    *(u16 *)(D_801C6678 + 0x96) = *(u16 *)(ret + 0x96) + extra;
}

void func_801A3758(void) {
}

void func_801A3760(void) {
}

__asm__(".globl func_801A3768\nfunc_801A3768:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E226678\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C5000A0\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x86040002\n\t.word 0x0C068477\n\t.word 0x00408021\n\t.word 0x00403021\n\t.word 0x84C40094\n\t.word 0x8E256678\n\t.word 0x86020094\n\t.word 0x84A30052\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020094\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L801A37D0:\n\t.word 0x00042203\n\t.word 0x84A3005E\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20094\n\t.word 0x84C40096\n\t.word 0x86020096\n\t.word 0x84A30056\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020096\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L801A380C:\n\t.word 0x00042203\n\t.word 0x84A30062\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20096\n\t.word 0x84C40098\n\t.word 0x86020098\n\t.word 0x84A3005A\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020098\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L801A3848:\n\t.word 0x00042203\n\t.word 0x84A30066\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20098\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

void func_801A3874(void) {
}

__asm__(".globl func_801A387C\nfunc_801A387C:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C446678\n\t.word 0x8C63666C\n\t.word 0x9082001B\n\t.word 0x8485005E\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x8C8300A0\n\t.word 0x8C420064\n\t.word 0x84660000\n\t.word 0x8C430000\n\t.word 0x30C21000\n\t.word 0x84670002\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x84620008\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A38DC:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08068E3C\n\t.word 0xA4820094\n\t.L801A38EC:\n\t.word 0xA4850094\n\t.L801A38F0:\n\t.word 0x84850062\n\t.word 0x30C20800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000A\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A391C:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08068E4C\n\t.word 0xA4820096\n\t.L801A392C:\n\t.word 0xA4850096\n\t.L801A3930:\n\t.word 0x84850066\n\t.word 0x30C20400\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A395C:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08068E5C\n\t.word 0xA4820098\n\t.L801A396C:\n\t.word 0xA4850098\n\t.L801A3970:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

void func_801A3978(void) {
    s16 *p = *(s16 **)0x801C6678;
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

__asm__(".globl func_801A3D50\nfunc_801A3D50:\n\t.word 0x3C02801C\n\t.word 0x8C43665C\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xAC6200F0\n\t.word 0xAC6400F4\n\t.word 0xAC6500F8\n\t.word 0x3C07801C\n\t.word 0x8CE7665C\n\t.word 0x00000000\n\t.word 0x8CE400F4\n\t.word 0x8CE500F8\n\t.word 0x8CE600F0\n\t.L801A3D84:\n\t.word 0x94810000\n\t.word 0x94820002\n\t.word 0x94830004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840006\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0x24A50008\n\t.word 0x1CC0FFF0\n\t.word 0xACA20004\n\t.word 0xACE500FC\n\t.word 0xACE400F8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A3DD8\nfunc_801A3DD8:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C46665C\n\t.word 0x8C820000\n\t.word 0x8C686678\n\t.word 0xACC200F0\n\t.word 0xACC700F4\n\t.word 0x910200DE\n\t.word 0xACC500E0\n\t.word 0xACC200FC\n\t.word 0x8C820004\n\t.word 0x3C0302FF\n\t.word 0xACC200E4\n\t.word 0x8D0200CC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0x3C032400\n\t.word 0x00431025\n\t.word 0xACC200E8\n\t.word 0x94820008\n\t.word 0x00000000\n\t.word 0xA4C200D0\n\t.word 0x9482000A\n\t.word 0x00000000\n\t.word 0xA4C200D2\n\t.word 0x3C0F801C\n\t.word 0x8DEF665C\n\t.word 0x00000000\n\t.word 0x8DE500F4\n\t.word 0x8DEE00F0\n\t.word 0x8DEC00E0\n\t.word 0x95ED00D0\n\t.word 0xADF000F0\n\t.word 0x8DF000FC\n\t.L801A3E60:\n\t.word 0x8DE200E4\n\t.word 0x95C90000\n\t.word 0x95CA0002\n\t.word 0x95CB0004\n\t.word 0x31290FFF\n\t.word 0x314A0FFF\n\t.word 0x316B0FFF\n\t.word 0x000948C0\n\t.word 0x000A50C0\n\t.word 0x000B58C0\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440002B\n\t.L801A3ED8:\n\t.word 0x3C035555\n\t.word 0x95260004\n\t.word 0x95470004\n\t.word 0x95680004\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x95C2000E\n\t.word 0x95C3000A\n\t.word 0xA4A20016\n\t.word 0x95C60008\n\t.word 0xA4A3000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000C\n\t.word 0x95C80006\n\t.word 0x8DE200E8\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xACA20004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x00021102\n\t.word 0x00021080\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L801A3F84:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB5\n\t.word 0x25CE0010\n\t.word 0x3C0302FF\n\t.word 0x3404FFFF\n\t.word 0x8DE200E8\n\t.word 0x00641825\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xADE200E8\n\t.word 0x95ED00D2\n\t.L801A3FB4:\n\t.word 0x8DE200E4\n\t.word 0x95C80000\n\t.word 0x95C90002\n\t.word 0x95CA0004\n\t.word 0x95CB0006\n\t.word 0x31080FFF\n\t.word 0x31290FFF\n\t.word 0x314A0FFF\n\t.word 0x316B0FFF\n\t.word 0x000840C0\n\t.word 0x000948C0\n\t.word 0x000A50C0\n\t.word 0x000B58C0\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400029\n\t.L801A4044:\n\t.word 0x95030004\n\t.word 0x95240004\n\t.word 0x95460004\n\t.word 0x95670004\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031982\n\t.word 0x00031880\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x95C2000E\n\t.word 0x95C3000A\n\t.word 0xA4A20016\n\t.word 0xA4A3000E\n\t.word 0x95C60008\n\t.word 0x95C7000C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x8DE200E8\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0xACA20004\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L801A40E8:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB1\n\t.word 0x25CE0014\n\t.word 0x8DF000F0\n\t.word 0xADE500F4\n\t.word 0xADEE00F0\n\t.word 0x00A01021\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x334 */

__asm__(".globl func_801A410C\nfunc_801A410C:\n\t.word 0x27BDFFC0\n\t.word 0xAFBE0038\n\t.word 0x8FBE0050\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFB70034\n\t.word 0x0000B821\n\t.word 0xAFBF003C\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0xAFA60048\n\t.word 0xAFA7004C\n\t.word 0x8C960004\n\t.word 0x9284001C\n\t.word 0x9285001D\n\t.word 0x8FA80040\n\t.word 0x9286001E\n\t.word 0x8D020000\n\t.word 0x8EC80000\n\t.word 0x24420010\n\t.word 0xAFA80014\n\t.word 0x0C010229\n\t.word 0xAFA20010\n\t.word 0x8FA80014\n\t.word 0x00000000\n\t.word 0x19000041\n\t.word 0x26D60004\n\t.L801A418C:\n\t.word 0x8FA80040\n\t.word 0x8EC20000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x00628821\n\t.word 0x24020001\n\t.word 0x8E830020\n\t.word 0x02E21004\n\t.word 0x00621824\n\t.word 0x10600031\n\t.word 0x26D60004\n\t.word 0x86350000\n\t.word 0x26310002\n\t.word 0x8E930004\n\t.word 0x1AA00018\n\t.word 0x00009021\n\t.L801A41CC:\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0x8FA80010\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x01108021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x0C068F54\n\t.word 0x02602821\n\t.word 0x3C08801C\n\t.word 0x8D02665C\n\t.word 0x26520001\n\t.word 0x8C5100F8\n\t.word 0x8C5300FC\n\t.word 0x0255102A\n\t.word 0x1440FFEA\n\t.word 0x00000000\n\t.L801A4228:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x02802021\n\t.word 0x8FA50048\n\t.word 0x8FA6004C\n\t.word 0x03C03821\n\t.word 0xA6820008\n\t.word 0x96230000\n\t.word 0x2631000A\n\t.word 0x2402FFFF\n\t.word 0xA680000C\n\t.word 0xA680000E\n\t.word 0xAE910000\n\t.word 0xAE820010\n\t.word 0x0C068F76\n\t.word 0xA683000A\n\t.word 0x0040F021\n\t.L801A4278:\n\t.word 0x8FA80014\n\t.word 0x26F70001\n\t.word 0x02E8102A\n\t.word 0x1440FFC1\n\t.word 0x00000000\n\t.L801A428C:\n\t.word 0x03C01021\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801A42C4\nfunc_801A42C4:\n\t.word 0x3C02801C\n\t.word 0x8C42665C\n\t.word 0x00005821\n\t.word 0xAC4000FC\n\t.word 0xAC4000F8\n\t.word 0x8C890004\n\t.word 0x01605021\n\t.word 0x8D2C0000\n\t.word 0x00000000\n\t.word 0x19800026\n\t.word 0x25290004\n\t.word 0x240DFFFC\n\t.word 0x00404021\n\t.L801A42F8:\n\t.word 0x8D230000\n\t.word 0x25290004\n\t.word 0x8C820004\n\t.word 0x00003021\n\t.word 0x00431821\n\t.word 0x84670000\n\t.word 0x00000000\n\t.word 0x18E0000C\n\t.word 0x24630002\n\t.L801A431C:\n\t.word 0x24630002\n\t.word 0x84650000\n\t.word 0x24630002\n\t.word 0x24C60001\n\t.word 0x01455021\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00022840\n\t.word 0x00C7102A\n\t.word 0x1440FFF6\n\t.word 0x00651821\n\t.L801A4348:\n\t.word 0x24620003\n\t.word 0x004D1824\n\t.word 0x84650000\n\t.word 0x8D0200FC\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xAD0200FC\n\t.word 0x84630002\n\t.word 0x8D0200F8\n\t.word 0x256B0001\n\t.word 0x00431021\n\t.word 0xAD0200F8\n\t.word 0x016C102A\n\t.word 0x1440FFDE\n\t.word 0x00000000\n\t.L801A4384:\n\t.word 0x03E00008\n\t.word 0x01401021"); /* 0xC8 */

__asm__(".globl func_801A438C\nfunc_801A438C:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0xAFB10024\n\t.word 0x00A08821\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0x0C02F108\n\t.word 0xAFB20028\n\t.word 0x8E100004\n\t.word 0xAFA00014\n\t.word 0x02002021\n\t.word 0x0C0690B1\n\t.word 0xAFB00018\n\t.word 0x0220B021\n\t.word 0x3C03801C\n\t.word 0x8FA80018\n\t.word 0x000210C0\n\t.word 0x8D1E0004\n\t.word 0x8C636664\n\t.word 0x8FC90000\n\t.word 0x27DE0004\n\t.word 0xAFA9001C\n\t.word 0x8C630074\n\t.word 0x8D040000\n\t.word 0x0062A821\n\t.word 0x24840010\n\t.word 0x192000B1\n\t.word 0xAFA40010\n\t.L801A4414:\n\t.word 0x8FC30000\n\t.word 0x27DE0004\n\t.word 0x8FA80018\n\t.word 0x02A09021\n\t.word 0x8D020004\n\t.word 0x00009821\n\t.word 0x00438821\n\t.word 0x86340000\n\t.word 0x00000000\n\t.word 0x1A800029\n\t.word 0x26310002\n\t.L801A4440:\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0x8FA90010\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x01308021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x86300000\n\t.word 0x00000000\n\t.word 0x1A000015\n\t.word 0x26250002\n\t.L801A4480:\n\t.word 0x94A10000\n\t.word 0x94A20002\n\t.word 0x94A30004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x4801C800\n\t.word 0x4802D000\n\t.word 0xA6410000\n\t.word 0x4801D800\n\t.word 0xA6420002\n\t.word 0xA6410004\n\t.word 0x26520008\n\t.word 0x2610FFFF\n\t.word 0x1E00FFED\n\t.word 0x24A50006\n\t.L801A44D0:\n\t.word 0x26730001\n\t.word 0x0274102A\n\t.word 0x1440FFD9\n\t.word 0x00A08821\n\t.L801A44E0:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x86300000\n\t.word 0x26310002\n\t.word 0x86370000\n\t.word 0x2631000A\n\t.word 0x1A000037\n\t.word 0x0220A021\n\t.word 0x26330004\n\t.L801A4508:\n\t.word 0x9663FFFE\n\t.word 0x96640000\n\t.word 0x26730010\n\t.word 0x96820000\n\t.word 0x26940010\n\t.word 0x3C08801C\n\t.word 0x2610FFFF\n\t.word 0x8D07665C\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00559021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x00752821\n\t.word 0x84A20000\n\t.word 0x86430000\n\t.word 0x30840FFF\n\t.word 0x00431023\n\t.word 0xACE200E0\n\t.word 0x84A20002\n\t.word 0x86430002\n\t.word 0x000420C0\n\t.word 0x00431023\n\t.word 0xACE200E4\n\t.word 0x84A20004\n\t.word 0x86430004\n\t.word 0x00953021\n\t.word 0x00431023\n\t.word 0xACE200E8\n\t.word 0x84C20000\n\t.word 0x86430000\n\t.word 0x24E400E0\n\t.word 0x00431023\n\t.word 0xACE200F0\n\t.word 0x84C20002\n\t.word 0x86430002\n\t.word 0x24E500F0\n\t.word 0x00431023\n\t.word 0xACE200F4\n\t.word 0x84C20004\n\t.word 0x86430004\n\t.word 0x00A03021\n\t.word 0x00431023\n\t.word 0x0C010306\n\t.word 0xACE200F8\n\t.word 0x02C02821\n\t.word 0x3C09801C\n\t.word 0x8D24665C\n\t.word 0x26D60008\n\t.word 0x0C00FD70\n\t.word 0x248400F0\n\t.word 0x1E00FFCC\n\t.word 0x00000000\n\t.L801A45DC:\n\t.word 0x1AE00037\n\t.word 0x02809821\n\t.word 0x26700004\n\t.L801A45E8:\n\t.word 0x9603FFFE\n\t.word 0x96040000\n\t.word 0x26100014\n\t.word 0x96620000\n\t.word 0x26730014\n\t.word 0x3C08801C\n\t.word 0x26F7FFFF\n\t.word 0x8D07665C\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00559021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x00752821\n\t.word 0x84A20000\n\t.word 0x86430000\n\t.word 0x30840FFF\n\t.word 0x00431023\n\t.word 0xACE200E0\n\t.word 0x84A20002\n\t.word 0x86430002\n\t.word 0x000420C0\n\t.word 0x00431023\n\t.word 0xACE200E4\n\t.word 0x84A20004\n\t.word 0x86430004\n\t.word 0x00953021\n\t.word 0x00431023\n\t.word 0xACE200E8\n\t.word 0x84C20000\n\t.word 0x86430000\n\t.word 0x24E400E0\n\t.word 0x00431023\n\t.word 0xACE200F0\n\t.word 0x84C20002\n\t.word 0x86430002\n\t.word 0x24E500F0\n\t.word 0x00431023\n\t.word 0xACE200F4\n\t.word 0x84C20004\n\t.word 0x86430004\n\t.word 0x00A03021\n\t.word 0x00431023\n\t.word 0x0C010306\n\t.word 0xACE200F8\n\t.word 0x02C02821\n\t.word 0x3C09801C\n\t.word 0x8D24665C\n\t.word 0x26D60008\n\t.word 0x0C00FD70\n\t.word 0x248400F0\n\t.word 0x1EE0FFCC\n\t.word 0x00000000\n\t.L801A46BC:\n\t.word 0x8FA80014\n\t.word 0x8FA9001C\n\t.word 0x25080001\n\t.word 0x0109102A\n\t.word 0x1440FF51\n\t.word 0xAFA80014\n\t.L801A46D4:\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x37C */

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

__asm__(".globl func_801A4870\nfunc_801A4870:\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x26110010\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400019\n\t.word 0x26120020\n\t.word 0x96030002\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x14400014\n\t.word 0x00000000\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x30620002\n\t.word 0x1440000E\n\t.word 0x02202021\n\t.word 0x0C02F28F\n\t.word 0x02402821\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x02202021\n\t.word 0x92060009\n\t.word 0x0C02F3DB\n\t.word 0x02402821\n\t.L801A48F0:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08069243\n\t.word 0xA6020000\n\t.L801A4904:\n\t.word 0x0C02F108\n\t.word 0x02202021\n\t.L801A490C:\n\t.word 0x3C02801C\n\t.word 0x8C45665C\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x24A500E0\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020000\n\t.L801A4938:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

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

void func_801A49F0(void) {
    extern s32 D_801C667C;
    s32 r = func_801A4708(*(s16 *)(D_801C667C + 0x2));
    *(s32 *)(D_801C6678 + 0xBC) = r;
    func_801A1188(3);
    D_801C667C += 4;
}

__asm__(".globl func_801A4A48\nfunc_801A4A48:\n\t.word 0x3C08801C\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C426660\n\t.word 0x8D06667C\n\t.word 0x9442004A\n\t.word 0x84C70002\n\t.word 0x00022302\n\t.word 0x8C626678\n\t.word 0x24030001\n\t.word 0x8C4500BC\n\t.word 0x1083000D\n\t.word 0x24C20002\n\t.word 0x28820002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10800012\n\t.word 0x00073827\n\t.word 0x080692BA\n\t.word 0x00000000\n\t.L801A4A98:\n\t.word 0x24020008\n\t.word 0x10820009\n\t.word 0x24C30004\n\t.word 0x080692BA\n\t.word 0x00000000\n\t.L801A4AAC:\n\t.word 0xACA2007C\n\t.word 0x94A20002\n\t.word 0x24C30006\n\t.word 0xAD03667C\n\t.word 0x080692B9\n\t.word 0x34420004\n\t.L801A4AC4:\n\t.word 0x94A20002\n\t.word 0xAD03667C\n\t.word 0x080692B9\n\t.word 0x00471025\n\t.L801A4AD4:\n\t.word 0x94A20002\n\t.word 0x24C30004\n\t.word 0xAD03667C\n\t.word 0x00471024\n\t.L801A4AE4:\n\t.word 0xA4A20002\n\t.L801A4AE8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

void func_801A4AF0(void) {
    extern u8 * D_801C6678;
    extern s32 D_801C667C;
    extern void func_801A4954(u8 *);

    func_801A4954(*(u8 **)((u8 *)D_801C6678 + 0xBC));
    D_801C667C += 0x2;
}

void func_801A4B2C(void) {
}

void func_801A4B34(void) {
}

void func_801A4B3C(void) {
}

extern s32 D_801C667C;

void func_801A4B44(void) {
    D_801C667C += 8;
}

void func_801A4B5C(void) {
}

void func_801A4B64(void) {
}

void func_801A4B6C(void) {
}

__asm__(".globl func_801A4B74\nfunc_801A4B74:\n\t.word 0x27BDFFC8\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E236678\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8C6200BC\n\t.word 0x00000000\n\t.word 0x14400025\n\t.word 0x00000000\n\t.word 0x8C7200B8\n\t.word 0x0C068581\n\t.word 0x24040010\n\t.word 0x8E246678\n\t.word 0x0040A021\n\t.word 0xAC9400C0\n\t.word 0xA6800000\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0xA6820002\n\t.word 0x96430004\n\t.word 0x30420001\n\t.word 0x10400007\n\t.word 0xA6830006\n\t.word 0x86440002\n\t.word 0x0C0691C2\n\t.word 0x00000000\n\t.word 0x8E236678\n\t.word 0x08069310\n\t.word 0xAC6200BC\n\t.L801A4C04:\n\t.word 0x3C03801C\n\t.word 0x9082001B\n\t.word 0x8C63666C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x0C0691F8\n\t.word 0x02002021\n\t.word 0x8E236678\n\t.word 0x00000000\n\t.word 0xAC6200BC\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA6020000\n\t.L801A4C40:\n\t.word 0x3C11801C\n\t.L801A4C44:\n\t.word 0x8E226678\n\t.word 0x0000A821\n\t.word 0x8C4400BC\n\t.word 0x8C5400C0\n\t.word 0x24920010\n\t.word 0x24970030\n\t.word 0x96820002\n\t.word 0x8C90000C\n\t.word 0x30420001\n\t.word 0x1040000A\n\t.word 0x24960040\n\t.word 0x0C068A92\n\t.word 0x00009821\n\t.word 0x8E226678\n\t.word 0x00000000\n\t.word 0x8C4400BC\n\t.word 0x0C06921C\n\t.word 0x00000000\n\t.word 0x08069346\n\t.word 0x3C02801C\n\t.L801A4C94:\n\t.word 0x0C069268\n\t.word 0x3C11801C\n\t.word 0x3C04801C\n\t.word 0x24846808\n\t.word 0x26050040\n\t.word 0x8E26665C\n\t.word 0x8E150078\n\t.word 0x0C00FF09\n\t.word 0x24C600E0\n\t.word 0x12A00005\n\t.word 0x00000000\n\t.word 0x8E25665C\n\t.word 0x02A02021\n\t.word 0x0C02F46D\n\t.word 0x24A500E0\n\t.L801A4CD0:\n\t.word 0x8E25665C\n\t.word 0x02402021\n\t.word 0x0C02F46D\n\t.word 0x24A500E0\n\t.word 0x02002021\n\t.word 0x2406001F\n\t.word 0x3C038010\n\t.word 0x3C10801C\n\t.word 0x8E026664\n\t.word 0x8C71A5E8\n\t.word 0x8C47007C\n\t.word 0x0C02F018\n\t.word 0x26254064\n\t.word 0x8E036664\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x00009821\n\t.word 0x3C02801C\n\t.L801A4D18:\n\t.word 0x8C426664\n\t.word 0x86840006\n\t.word 0x8C520074\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x84510094\n\t.word 0x84500096\n\t.word 0x84540098\n\t.L801A4D38:\n\t.word 0x0C00FB59\n\t.word 0x02002021\n\t.word 0x02220018\n\t.word 0x02002021\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C00FB8D\n\t.word 0xA6420000\n\t.word 0x02220018\n\t.word 0x02148021\n\t.word 0x26730001\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6420400\n\t.word 0x2A620100\n\t.word 0x1440FFF0\n\t.word 0x26520002\n\t.word 0x02E02021\n\t.word 0x0C069373\n\t.word 0x02C02821\n\t.word 0x12A00004\n\t.word 0x00000000\n\t.word 0x8EA40004\n\t.word 0x0C069373\n\t.word 0x02C02821\n\t.L801A4D9C:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x258 */

__asm__(".globl func_801A4DCC\nfunc_801A4DCC:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00020\n\t.word 0x3C10801C\n\t.word 0x8E026664\n\t.word 0xAFB7003C\n\t.word 0x0000B821\n\t.word 0xAFB40030\n\t.word 0x00A0A021\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFA40010\n\t.word 0x9284001C\n\t.word 0x8C420074\n\t.word 0x9285001D\n\t.word 0x24420800\n\t.word 0xAE820004\n\t.word 0x8FA80010\n\t.word 0x9286001E\n\t.word 0x8D160004\n\t.word 0x8D020000\n\t.word 0x8EC80000\n\t.word 0x24420010\n\t.word 0xAFA20014\n\t.word 0x0C010229\n\t.word 0xAFA80018\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0x1900004C\n\t.word 0x26D60004\n\t.word 0x0200F021\n\t.L801A4E58:\n\t.word 0x8FA80010\n\t.word 0x8EC20000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x00628821\n\t.word 0x24020001\n\t.word 0x8E830020\n\t.word 0x02E21004\n\t.word 0x00621824\n\t.word 0x1060003B\n\t.word 0x26D60004\n\t.word 0x86350000\n\t.word 0x26310002\n\t.word 0x8E930004\n\t.word 0x1AA0001B\n\t.word 0x00009021\n\t.L801A4E98:\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0x8FA80014\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x01108021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x8FC26664\n\t.word 0x02602821\n\t.word 0x8C460074\n\t.word 0x0C0693ED\n\t.word 0x02003821\n\t.word 0x3C02801C\n\t.word 0x8C42665C\n\t.word 0x26520001\n\t.word 0x8C5100F8\n\t.word 0x8C5300FC\n\t.word 0x0255102A\n\t.word 0x1440FFE7\n\t.word 0x00000000\n\t.L801A4F00:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x8FC36664\n\t.word 0x02802021\n\t.word 0xA6820008\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0xA682000A\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0xA682000C\n\t.word 0x96220000\n\t.word 0x26310006\n\t.word 0xAE910000\n\t.word 0xA682000E\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x8C67007C\n\t.word 0x8C45004C\n\t.word 0x0C02ECFE\n\t.word 0x24060004\n\t.word 0x8FC36664\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.L801A4F6C:\n\t.word 0x8FA80018\n\t.word 0x26F70001\n\t.word 0x02E8102A\n\t.word 0x1440FFB7\n\t.word 0x00000000\n\t.L801A4F80:\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E8 */

__asm__(".globl func_801A4FB4\nfunc_801A4FB4:\n\t.word 0x27BDFFC8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB20018\n\t.word 0x02609021\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x86950000\n\t.word 0x26940002\n\t.word 0x00C0B821\n\t.word 0x1AA00021\n\t.word 0x02A0B021\n\t.word 0x26700004\n\t.word 0x26910004\n\t.L801A5004:\n\t.word 0x02402821\n\t.word 0x3C02801C\n\t.word 0x8C42665C\n\t.word 0x96830000\n\t.word 0x26940006\n\t.word 0xA44300D0\n\t.word 0x9623FFFE\n\t.word 0x244400D0\n\t.word 0xA44300D2\n\t.word 0x96230000\n\t.word 0x244600FC\n\t.word 0x0C010339\n\t.word 0xA44300D4\n\t.word 0x9602FFFE\n\t.word 0x26D6FFFF\n\t.word 0x00021042\n\t.word 0x304201FE\n\t.word 0x02E21821\n\t.word 0x84640000\n\t.word 0x96420000\n\t.word 0x26310006\n\t.word 0x00441021\n\t.word 0xA6420000\n\t.word 0x84640400\n\t.word 0x96020000\n\t.word 0x26520008\n\t.word 0x00441021\n\t.word 0xA6020000\n\t.word 0x1EC0FFE3\n\t.word 0x26100008\n\t.L801A507C:\n\t.word 0x3C04801C\n\t.word 0x0C0101A9\n\t.word 0x248471C8\n\t.word 0x3C04801C\n\t.word 0x0C0101CD\n\t.word 0x24846788\n\t.word 0x1AA0000E\n\t.word 0x3C02801C\n\t.word 0x3C10801C\n\t.L801A50A0:\n\t.word 0x02602021\n\t.word 0x02602821\n\t.word 0x8E06665C\n\t.word 0x26B5FFFF\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0x00021080\n\t.word 0xAE620004\n\t.word 0x1EA0FFF6\n\t.word 0x26730008\n\t.word 0x3C02801C\n\t.L801A50D0:\n\t.word 0x8C42665C\n\t.word 0x00000000\n\t.word 0xAC5300FC\n\t.word 0xAC5400F8\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x15C */

void func_801A5110(void) {
}

__asm__(".globl func_801A5118\nfunc_801A5118:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C02801C\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C426664\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L801A5194:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A5238:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A524C:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L801A5260:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A5328:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L801A5340:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L801A5364:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A5430:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A5444:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L801A5458:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L801A546C:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L801A5510:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A5550:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L801A5574:\n\t.word 0x3C02801C\n\t.word 0x8C426664\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

void func_801A55B8(void) {
}

void func_801A55C0(void) {
}

void func_801A55C8(void) {
}

void func_801A55D0(void) {
}

void func_801A55D8(void) {
}

void func_801A55E0(void) {
}

__asm__(".globl func_801A55E8\nfunc_801A55E8:\n\t.word 0x28820FFF\n\t.word 0x10400015\n\t.word 0x00A04021\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x00000000\n\t.word 0x8C43004C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D050000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD050000\n\t.word 0x8C440000\n\t.word 0x01064024\n\t.word 0x00872024\n\t.word 0x00882025\n\t.word 0xAC440000\n\t.L801A5644:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801A564C(void) {
}

void func_801A5654(void) {
}

void func_801A565C(void) {
}

void func_801A5664(void) {
}

void func_801A566C(void) {
}

void func_801A5674(void) {
}

void func_801A567C(void) {
}

void func_801A5684(void) {
}

void func_801A568C(void) {
}

void func_801A5694(void) {
}

void func_801A569C(void) {
}

void func_801A56A4(void) {
}

void func_801A56AC(void) {
}

void func_801A56B4(void) {
}

void func_801A56BC(void) {
}

void func_801A56C4(void) {
}

void func_801A56CC(void) {
}

void func_801A56D4(void) {
}

void func_801A56DC(void) {
}

void func_801A56E4(void) {
}

void func_801A56EC(void) {
}

void func_801A56F4(void) {
}

void func_801A56FC(void) {
}

void func_801A5704(void) {
}

void func_801A570C(void) {
}

void func_801A5714(void) {
    extern u8 *D_801C6678;
    extern s32 D_801C667C;
    extern void func_801A1188(s32);
    *(u8 *)(D_801C6678 + 0x18) = 0;
    *(u16 *)(D_801C6678 + 0x48) = 0;
    func_801A1188(0x4);
    D_801C667C += 2;
}

__asm__(".globl func_801A5758\nfunc_801A5758:\n\t.word 0x3C02801C\n\t.word 0x8C436678\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L801A5790:\n\t.word 0x3C02801C\n\t.word 0x8C47665C\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L801A57C4:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L801A57D0:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C02801C\n\t.word 0x8C43665C\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L801A57F0:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L801A57FC:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C02801C\n\t.word 0x8C43665C\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L801A581C:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L801A5828:\n\t.word 0x00042200\n\t.word 0x3C13801C\n\t.word 0x8E626664\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C10801C\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E026660\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C02801C\n\t.word 0x8C42665C\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E026660\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E626664\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L801A5940:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

void func_801A5960(void) {
}

void func_801A5968(void) {
}

void func_801A5970(void) {
}

void func_801A5978(void) {
}

extern void *func_801A299C(void);
extern void func_801A5C0C(s32);
extern u8 *D_801C665C;
extern u8 *D_801C6678;
void func_801A5980(void) {
    u8 *p=D_801C665C, *q=D_801C6678;
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    func_801A299C();
    func_801A5C0C(0);
}

void func_801A59C8(void) {

    extern u8 *D_801C665C;
    extern u8 *D_801C6678;
    u8 *p = D_801C665C, *q = D_801C6678;
    *(u32 *)(p + 0x4C) = *(u32 *)(q + 0xBC);
    *(u32 *)(p + 0x48) = 0;
    *(u32 *)(p + 0x44) = 0;
    *(u32 *)(p + 0x40) = 0;
    func_801A2A48();
    func_801A5C0C(0);
}

__asm__(".globl func_801A5A10\nfunc_801A5A10:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E036678\n\t.word 0x8E22665C\n\t.word 0xAFBF0018\n\t.word 0x8C6300BC\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x0C068B3A\n\t.word 0xAC43004C\n\t.word 0x8E036678\n\t.word 0x8E24665C\n\t.word 0x94620094\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94620096\n\t.word 0x24840020\n\t.word 0xA4820002\n\t.word 0x94620098\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x946200C2\n\t.word 0x0C069703\n\t.word 0xA4820006\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_801A5A98(void) {
    u8 *rot;
    s32 value;
    extern u8 D_801C6808[];
    void RotMatrix(void *, void *);

    SetRotMatrix(D_801C6808);
    SetTransMatrix(D_801C6808);
    gte_ldv0(D_801C6678 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    rot = D_801C665C + 0x20;
    RotMatrix(D_801C6678 + 0x8C, rot);
    MulMatrix2(D_801C6808, rot);
    SetRotMatrix(rot);
    value = *(s32 *)(D_801C6678 + 0xB8);
    *(s32 *)(D_801C665C + 0x48) = value;
    *(s32 *)(D_801C665C + 0x44) = value;
    *(s32 *)(D_801C665C + 0x40) = value;
    *(s32 *)(D_801C665C + 0x4C) = *(s32 *)(D_801C6678 + 0xBC);
    func_801A5C0C(0);
}

__asm__(".globl func_801A5B7C\nfunc_801A5B7C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E226678\n\t.word 0x8E05665C\n\t.word 0xAFBF0018\n\t.word 0x9443008C\n\t.word 0x00003821\n\t.word 0xA4A30090\n\t.word 0x9443008E\n\t.word 0x24A50090\n\t.word 0xA4A00004\n\t.word 0xA4A30002\n\t.word 0x84460090\n\t.word 0x24440094\n\t.word 0x0C068BC8\n\t.word 0x00063100\n\t.word 0x8E02665C\n\t.word 0x8E236678\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x8C6300BC\n\t.word 0x00002021\n\t.word 0x0C069703\n\t.word 0xAC43004C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_801A5C04(void) {
}

__asm__(".globl func_801A5C0C\nfunc_801A5C0C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C14801C\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C476664\n\t.word 0x8E84665C\n\t.word 0x8C656678\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801C\n\t.word 0x8CA300CC\n\t.word 0x8C426660\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0685BF\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0685BF\n\t.word 0x00409021\n\t.word 0x8E84665C\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C07801C\n\t.word 0x8CE7665C\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L801A5E00:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L801A5E84:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E83665C\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L801A5ECC:\n\t.word 0x85840000\n\t.word 0x8DA2665C\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A5EFC:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA6665C\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A5F34:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A5F68:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L801A5F90:\n\t.word 0x1260003F\n\t.word 0x3C02801C\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C02801C\n\t.word 0x8C42665C\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C02801C\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A5FE4:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08069801\n\t.word 0xA4A4FFFE\n\t.L801A6000:\n\t.word 0xA4A3FFFE\n\t.L801A6004:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x08069824\n\t.word 0x3C02801C\n\t.L801A6034:\n\t.word 0x19200016\n\t.word 0x3C02801C\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A6044:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08069819\n\t.word 0xA4A4FFFE\n\t.L801A6060:\n\t.word 0xA4A3FFFE\n\t.L801A6064:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L801A608C:\n\t.word 0x3C02801C\n\t.L801A6090:\n\t.word 0x8C42665C\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C07801C\n\t.word 0x8CE7665C\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A6100:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08069856\n\t.word 0x004E1020\n\t.L801A614C:\n\t.word 0x08069856\n\t.word 0x01C01021\n\t.L801A6154:\n\t.word 0x00021083\n\t.L801A6158:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x080698D3\n\t.word 0x3C02801C\n\t.L801A6178:\n\t.word 0x3C07801C\n\t.word 0x8CE7665C\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A61A8:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08069881\n\t.word 0x35080002\n\t.L801A6200:\n\t.word 0x35080008\n\t.L801A6204:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08069889\n\t.word 0x35080001\n\t.L801A6220:\n\t.word 0x35080004\n\t.L801A6224:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08069894\n\t.word 0x004E1020\n\t.L801A6244:\n\t.word 0x08069894\n\t.word 0x01C01021\n\t.L801A624C:\n\t.word 0x00021083\n\t.L801A6250:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x080698D3\n\t.word 0x3C02801C\n\t.L801A6268:\n\t.word 0x3C07801C\n\t.word 0x8CE7665C\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A62A4:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x080698CC\n\t.word 0x004E1020\n\t.L801A6324:\n\t.word 0x080698CC\n\t.word 0x01C01021\n\t.L801A632C:\n\t.word 0x00021083\n\t.L801A6330:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C02801C\n\t.L801A634C:\n\t.word 0x8C426678\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C02801C\n\t.word 0x8C44665C\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C07801C\n\t.word 0x8CE7665C\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L801A63A8:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L801A63D0:\n\t.word 0x3C10801C\n\t.word 0x8E04665C\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C03801C\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x2442F89C\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L801A6450:\n\t.word 0x10400002\n\t.word 0x3C03801B\n\t.word 0x24A50028\n\t.L801A645C:\n\t.word 0x2463F7AC\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E03665C\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x080698F4\n\t.word 0xAC62006C\n\t.L801A648C:\n\t.word 0x3C02801C\n\t.word 0x8C42665C\n\t.word 0x8C636664\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

void func_801A64C8(void) {
}

void func_801A64D0(void) {
}

void func_801A64D8(void) {
}

void func_801A64E0(void) {
}

void func_801A64E8(void) {
}

void func_801A64F0(void) {
}

void func_801A64F8(void) {
}

void func_801A6500(void) {
}

void func_801A6508(void) {
}

void func_801A6510(void) {
}

void func_801A6518(void) {
}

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
}

void func_801A65A0(s32 arg0) {
    extern u8 *D_801C665C;
    extern void SetLightMatrix(void *);
    extern void SetColorMatrix(void *);
    extern void SetBackColor(s32, s32, s32);

    *(s32 *)(D_801C665C + 0xE0) = 0x1000;
    *(s32 *)(D_801C665C + 0xE4) = 0x10000000;
    *(s32 *)(D_801C665C + 0xE8) = 0;
    *(s32 *)(D_801C665C + 0xEC) = 0x1000;
    *(s32 *)(D_801C665C + 0xF0) = 0;
    SetLightMatrix(D_801C665C + 0xE0);

    *(s32 *)(D_801C665C + 0xE0) = (arg0 & 0xFF) << 5;
    *(s32 *)(D_801C665C + 0xE4) = (arg0 & 0xFF00) << 13;
    *(s32 *)(D_801C665C + 0xEC) = ((u32)arg0 >> 11) & 0x1FE0;
    SetColorMatrix(D_801C665C + 0xE0);

    SetBackColor(0, 0, 0);

    *(s32 *)(D_801C665C + 0xE0) = 0x10001000;
    *(s32 *)(D_801C665C + 0xE4) = 0x1000;
    gte_ldv0(D_801C665C + 0xE0);
}

void func_801A6660(void) {
}

void func_801A6668(void) {
}

void func_801A6670(void) {
}

void func_801A6678(void) {
}

void func_801A6680(void) {
}

void func_801A6688(void) {
}

void func_801A6690(void) {
}

void func_801A6698(void) {
}

void func_801A66A0(void) {
}

void func_801A66A8(void) {
}

void func_801A66B0(void) {
}

void func_801A66B8(void) {
}

void func_801A66C0(void) {
}

void func_801A66C8(void) {
}

void func_801A66D0(void) {
}

void func_801A66D8(void) {
    void SetRotMatrix(void *);
    extern u8 * D_801C6678;
    extern u8 D_801C71C8;
    u8 *p;
    u8 *b;

    p = D_801C6678;
    b = &D_801C71C8;
    SetRotMatrix(b + (((*(u8 *)(p + 0xDE)) & 3) << 5));
}

extern u8 D_801C71C8;
extern void ScaleMatrix(void *, void *);
extern void SetRotMatrix(void *);

void func_801A6714(void) {
    u8 *base;
    u8 *dst;
    s32 i;
    s32 scale;

    base = &D_801C71C8;
    base += (*(u8 *)(D_801C6678 + 0xDE) & 3) << 5;
    dst = D_801C665C + 0xD0;
    for (i = 0; i < 0x14; i += 4) {
        *(s32 *)(dst + i) = *(s32 *)(base + i);
    }
    scale = *(s32 *)(D_801C6678 + 0xB8) << 4;
    *(s32 *)(D_801C665C + 0xF8) = scale;
    *(s32 *)(D_801C665C + 0xF4) = scale;
    *(s32 *)(D_801C665C + 0xF0) = scale;
    ScaleMatrix(dst, D_801C665C + 0xF0);
    SetRotMatrix(dst);
}

void func_801A67BC(void) {
}

void func_801A67C4(void) {
}

void func_801A67CC(void) {
}

extern void RotMatrix(void *, void *);
extern s32 MulMatrix2(s32, void *);

void func_801A67D4(void) {
    u8 *temp_s2, *temp_a0, *temp_s1;
    s32 temp_s0;

    temp_s2 = D_801C665C;
    temp_s0 = (s32)func_801A13B4(*(u16 *)(D_801C6678 + 0x9C));
    temp_a0 = temp_s2 + 0xC0;
    temp_s1 = D_801C665C + 0xE0;
    *(s32 *)(temp_a0 + 0x10) = *(s16 *)(D_801C6678 + 0x8C) << 4;
    *(s32 *)(temp_a0 + 0x14) = *(s16 *)(D_801C6678 + 0x8E) << 4;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(u16 *)(temp_s2 + 0xC0) = 0x400;
    *(u16 *)(temp_a0 + 0x2) = 0;
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801C6678 + 0x90);
    RotMatrix(temp_a0, temp_s1);
    MulMatrix2(temp_s0, temp_s1);
    ScaleMatrix(temp_s1, temp_s2 + 0xD0);
    SetRotMatrix(temp_s1);
void func_801A6890(void) {
    u8 *base = D_801C665C;
    u8 *m = base + 0x20;
    void *rot = func_801A13B4(*(u16 *)(D_801C6678 + 0x9C));
    void *v;

    *(s32 *)(m + 0x10) = *(s16 *)(D_801C6678 + 0x8C) * 0x10;
    *(s32 *)(m + 0x14) = *(s16 *)(D_801C6678 + 0x8C) * 0x10;
    *(s32 *)(m + 0x18) = 0x1000;
    *(u16 *)(base + 0x20) = 0;
    *(u16 *)(m + 0x2) = *(u16 *)(D_801C6678 + 0x8E);
    *(u16 *)(m + 0x4) = *(u16 *)(D_801C6678 + 0x90);
    v = func_801A1440__a6890(m, 1);
    MulMatrix2__a6890(rot, v);
    ScaleMatrix(v, base + 0x30);
    SetRotMatrix(v);
}

extern u8 *D_801C6678;
extern u8 *D_801C665C;
extern void *func_801A13B4(u16);
extern void *func_801A1440__a6890(void *, s32) __asm__("func_801A1440");
extern void MulMatrix2__a6890(void *, void *) __asm__("MulMatrix2");
extern void ScaleMatrix(void *, void *);
extern void SetRotMatrix(void *);

void func_801A6890(void) {
    u8 *base = D_801C665C;
    u8 *m = base + 0x20;
    void *rot = func_801A13B4(*(u16 *)(D_801C6678 + 0x9C));
    void *v;

    *(s32 *)(m + 0x10) = *(s16 *)(D_801C6678 + 0x8C) * 0x10;
    *(s32 *)(m + 0x14) = *(s16 *)(D_801C6678 + 0x8C) * 0x10;
    *(s32 *)(m + 0x18) = 0x1000;
    *(u16 *)(base + 0x20) = 0;
    *(u16 *)(m + 0x2) = *(u16 *)(D_801C6678 + 0x8E);
    *(u16 *)(m + 0x4) = *(u16 *)(D_801C6678 + 0x90);
    v = func_801A1440__a6890(m, 1);
    MulMatrix2__a6890(rot, v);
    ScaleMatrix(v, base + 0x30);
    SetRotMatrix(v);
}

extern u8 D_801C71C8_o3[] __asm__("D_801C71C8");
extern void RotMatrix_o3(void *, void *) __asm__("RotMatrix");
extern s32 MulMatrix2_o3(void *, void *) __asm__("MulMatrix2");
extern void ScaleMatrix_o3(void *, void *) __asm__("ScaleMatrix");
extern void SetRotMatrix_o3(void *) __asm__("SetRotMatrix");

void func_801A6944(void) {
    u8 *p;
    u8 *q;
    u8 *a0;
    u8 *s0;
    s32 v;

    p = D_801C6678;
    q = D_801C665C;
    v = *(s16 *)(p + 0x8C) << 4;
    a0 = q + 0xC0;
    *(s32 *)(a0 + 0x10) = v;
    v = *(s16 *)(p + 0x8E) << 4;
    *(s32 *)(a0 + 0x18) = 0x1000;
    *(s32 *)(a0 + 0x14) = v;
    *(u16 *)(q + 0xC0) = 0;
    *(u16 *)(a0 + 0x2) = 0;
    s0 = q + 0xE0;
    *(u16 *)(a0 + 0x4) = *(u16 *)(p + 0x90);
    v = (s32)(D_801C71C8_o3 + (((*(u8 *)(p + 0xDE)) & 3) << 5));
    RotMatrix_o3(a0, s0);
    MulMatrix2_o3((void *)v, s0);
    ScaleMatrix_o3(s0, q + 0xD0);
    SetRotMatrix_o3(s0);
}

__asm__(".globl func_801A69FC\nfunc_801A69FC:\n\t.word 0x3C07801C\n\t.word 0x8CE26660\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801C\n\t.word 0x3C02801C\n\t.word 0x8C456678\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE26660\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C06843B\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C43665C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x08069AF0\n\t.word 0xAC620000\n\t.L801A6AD8:\n\t.word 0x14820005\n\t.word 0x3C02801C\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L801A6AEC:\n\t.word 0x3C02801C\n\t.L801A6AF0:\n\t.word 0x8C436678\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C11801C\n\t.L801A6B00:\n\t.word 0x8E226678\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E236678\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801B\n\t.word 0x2463F8B0\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8E236678\n\t.word 0x8C44665C\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C069AF6\n\t.word 0xAC82009C\n\t.L801A6BC0:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_801A6BD8\nfunc_801A6BD8:\n\t.word 0x3C04801C\n\t.word 0x3C02801C\n\t.word 0x8C83665C\n\t.word 0x8C426664\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C10801C\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L801A6C2C:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F02665C\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x08069B28\n\t.word 0x00591025\n\t.L801A6C50:\n\t.word 0x8E036678\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F02665C\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x08069B28\n\t.word 0x00591025\n\t.L801A6C80:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L801A6CA0:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L801A6D00:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L801A6D50:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F02665C\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F02665C\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F08665C\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E026678\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x08069BB2\n\t.word 0x3045FFFF\n\t.L801A6EBC:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L801A6EC8:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x08069BC3\n\t.word 0x256B0028\n\t.L801A6EF0:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L801A6F0C:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L801A6F1C:\n\t.word 0x3C02801C\n\t.word 0x8C426664\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

void func_801A6F3C(void) {
}

void func_801A6F44(void) {
}

typedef struct {
    s16 f0;
    s16 f2;
    s16 f4;
    s16 f6;
    u8 pad8[8];
    s16 f10;
    s16 pad12;
    s32 f14;
    s32 f18;
    u8 pad1C[0x24];
    s32 f40;
    u8 pad44[0xC];
} Ent__b14_50;
extern void func_801A1188__b14_50(s32) __asm__("func_801A1188");
extern u8 *func_801A1604__b14_50(s32) __asm__("func_801A1604");
extern u8 *D_801C6678__b14_50 __asm__("D_801C6678");
extern u8 *D_801C667C__b14_50 __asm__("D_801C667C");

void func_801A6F4C(void) {
    s32 n;
    u8 *p;
    u8 *a0;
    Ent__b14_50 *e;

    n = *(s16 *)(D_801C667C__b14_50 + 2);
    p = func_801A1604__b14_50(n * 0x50 + 0x10);
    e = (Ent__b14_50 *)p;
    *(u32 *)(D_801C6678__b14_50 + 0xB8) = (u32)p;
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
    func_801A1188__b14_50(6);
    D_801C667C__b14_50 += 4;
}


__asm__(".globl func_801A6FF8\nfunc_801A6FF8:\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C10801C\n\t.word 0x8E02667C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C636664\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C03801C\n\t.word 0x8E02667C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x08069C1B\n\t.word 0xAE02667C\n\t.L801A7064:\n\t.word 0x3C02801C\n\t.word 0x8C486678\n\t.L801A706C:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A7094:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A70AC:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C02801C\n\t.word 0x8C42667C\n\t.word 0x3C03801C\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C63665C\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L801A710C:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C02801C\n\t.word 0x8C436678\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C03801C\n\t.L801A718C:\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62667C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801A71B0\nfunc_801A71B0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C14801C\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E826660\n\t.word 0x8E23665C\n\t.word 0x8E046678\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8E23665C\n\t.word 0x8E046678\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C15801C\n\t.word 0x3C02801B\n\t.word 0x2456F8DC\n\t.word 0x24B10058\n\t.L801A726C:\n\t.word 0x8E43665C\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E826660\n\t.word 0xAEB0667C\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x08069D4D\n\t.word 0x00000000\n\t.L801A72D8:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x08069CDD\n\t.word 0xA630FFBA\n\t.L801A72FC:\n\t.word 0x8EA2667C\n\t.word 0x3C03801B\n\t.word 0x84500000\n\t.word 0x8E826660\n\t.word 0x2463F8F0\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E846660\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E42665C\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA3667C\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L801A7374:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A7430:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A743C:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A745C:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A7468:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A7488:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A7494:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E42665C\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L801A74D0:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L801A7518:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L801A7530:\n\t.word 0xAE22FFC0\n\t.L801A7534:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E42665C\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E42665C\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E42665C\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801C\n\t.word 0x248471C8\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L801A75DC:\n\t.word 0x8E43665C\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C069AF6\n\t.word 0xAC62009C\n\t.L801A7610:\n\t.word 0x8E43665C\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L801A7630:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

__asm__(".globl func_801A765C\nfunc_801A765C:\n\t.word 0x3C02801C\n\t.word 0x8C43665C\n\t.word 0x00000000\n\t.word 0x8C650044\n\t.word 0x00000000\n\t.word 0x8CA20014\n\t.word 0x94640038\n\t.word 0x00021203\n\t.word 0x00441023\n\t.word 0xA46200A0\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA46200A2\n\t.word 0x8CA2001C\n\t.word 0x9464003C\n\t.word 0x00021203\n\t.word 0x00441023\n\t.word 0x03E00008\n\t.word 0xA46200A4"); /* 0x50 */

extern s32 rsin(s32);
extern s32 rcos(s32);
void func_801A76AC(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    u8 *temp_s2;

    temp_s2 = *(u8 **)(D_801C665C + 0x44);
    temp_s0 = (*(s32 *)(temp_s2 + 0x1C) >> 4) & 0xFFF;
    temp_s1 = *(s32 *)(temp_s2 + 0x14) >> 4;
    temp_s0_2 = (rcos(temp_s0) * temp_s1) >> 16;
    *(s16 *)(D_801C665C + 0xA0) = *(u16 *)(temp_s2 + 0x42) + ((rsin(temp_s0) * temp_s1) >> 16) - *(u16 *)(D_801C665C + 0x38);
    *(s16 *)(D_801C665C + 0xA2) = *(u16 *)(temp_s2 + 0x44) + (*(s32 *)(temp_s2 + 0x18) >> 8);
    *(s16 *)(D_801C665C + 0xA4) = *(u16 *)(temp_s2 + 0x46) + temp_s0_2 - *(u16 *)(D_801C665C + 0x3C);
}

__asm__(".globl func_801A7770\nfunc_801A7770:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x8E43665C\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E43665C\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A782C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A7844:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E44665C\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A78B0:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A78C8:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E44665C\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 * D_801C665C;
extern u8 * D_801C6660;
extern s32 D_801C667C;
void func_801A7924(void) {
    u8 *src = D_801C665C;
    u8 *dst = D_801C6660;
    u8 *r = *(u8 **)(src + 0x44);
    u16 v;
    *(u16 *)(r + 0) = 0;
    v = *(u16 *)(src + 0x24);
    ((u8 *)D_801C667C) = 0;
    *(u16 *)(dst + 0x3E) = v;
    *(u32 *)(r + 0x30) = 0;
    *(u32 *)(r + 0x8) = 0;
}

extern u8 *D_801C6660;
extern s32 D_801C667C;
void func_801A795C(void) {
    u8 *p = D_801C6660;
    u16 v = *(u16 *)(p + 0x4A);
    D_801C667C += 2;
    *(u16 *)(p + 0x3E) = (v >> 8) << 7;
}

extern s32 D_801C667C;
void func_801A7988(void) {
    D_801C667C += *(s16 *)(D_801C667C + 0x2);
}


__asm__(".globl func_801A79A8\nfunc_801A79A8:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x3C03801C\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9444004A\n\t.word 0x8C62665C\n\t.word 0x00000000\n\t.word 0x8C500044\n\t.word 0x0C06859D\n\t.word 0x00042202\n\t.word 0x000211C0\n\t.word 0x3C05801C\n\t.word 0x8CA4667C\n\t.word 0x96030002\n\t.word 0x24840002\n\t.word 0xACA4667C\n\t.word 0x00621821\n\t.word 0xA6030002\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A7A0C\nfunc_801A7A0C:\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x00000000\n\t.word 0x9448004A\n\t.word 0x3C02801C\n\t.word 0x8C42665C\n\t.word 0x31030300\n\t.word 0x8C440044\n\t.word 0x14600005\n\t.word 0x24020100\n\t.word 0x24830010\n\t.word 0x24070004\n\t.word 0x08069E96\n\t.word 0x24090008\n\t.L801A7A44:\n\t.word 0x14620002\n\t.word 0x24830028\n\t.word 0x24830020\n\t.L801A7A50:\n\t.word 0x24070002\n\t.word 0x00004821\n\t.L801A7A58:\n\t.word 0x3C02801C\n\t.word 0x8C42667C\n\t.word 0x00002821\n\t.word 0x00075080\n\t.word 0x11400016\n\t.word 0x24460002\n\t.word 0x240C7654\n\t.word 0x240B0002\n\t.word 0x00602021\n\t.L801A7A7C:\n\t.word 0x00081400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x84C30000\n\t.word 0x00000000\n\t.word 0x106C0006\n\t.word 0x00000000\n\t.word 0x10EB0003\n\t.word 0x01231004\n\t.word 0x08069EAB\n\t.word 0xAC820000\n\t.L801A7AA8:\n\t.word 0xA4820000\n\t.L801A7AAC:\n\t.word 0x24C60002\n\t.L801A7AB0:\n\t.word 0x00084040\n\t.word 0x00A72821\n\t.word 0x00AA102A\n\t.word 0x1440FFEF\n\t.word 0x00872021\n\t.L801A7AC4:\n\t.word 0x3C02801C\n\t.word 0x03E00008\n\t.word 0xAC46667C"); /* 0xC4 */

__asm__(".globl func_801A7AD0\nfunc_801A7AD0:\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801C\n\t.word 0x8C42665C\n\t.word 0x32840300\n\t.word 0x8C430044\n\t.word 0x14800005\n\t.word 0x24020100\n\t.word 0x24630010\n\t.word 0x24130004\n\t.word 0x08069ED2\n\t.word 0x24150008\n\t.L801A7B2C:\n\t.word 0x14820003\n\t.word 0x00000000\n\t.word 0x08069ED0\n\t.word 0x24630020\n\t.L801A7B3C:\n\t.word 0x24630028\n\t.L801A7B40:\n\t.word 0x24130002\n\t.word 0x0000A821\n\t.L801A7B48:\n\t.word 0x3C02801C\n\t.word 0x8C42667C\n\t.word 0x00008821\n\t.word 0x0013B080\n\t.word 0x12C0001D\n\t.word 0x24520002\n\t.word 0x24170002\n\t.word 0x00608021\n\t.L801A7B68:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x1080000E\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x12770006\n\t.word 0x00402021\n\t.word 0x8E020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0x08069EEE\n\t.word 0xAE020000\n\t.L801A7BA8:\n\t.word 0x96020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.L801A7BB8:\n\t.word 0x26520002\n\t.L801A7BBC:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0236102A\n\t.word 0x1440FFE7\n\t.word 0x02138021\n\t.L801A7BD0:\n\t.word 0x3C02801C\n\t.word 0xAC52667C\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x138 */

__asm__(".globl func_801A7C08\nfunc_801A7C08:\n\t.word 0x00002821\n\t.word 0x3C02801C\n\t.word 0x24097654\n\t.word 0x8C42667C\n\t.word 0x3C03801C\n\t.word 0x24460002\n\t.word 0x3C02801C\n\t.word 0x8C42665C\n\t.word 0x8C636660\n\t.word 0x8C420044\n\t.word 0x9467004A\n\t.word 0x24480010\n\t.L801A7C38:\n\t.word 0x00071400\n\t.word 0x0441000A\n\t.word 0x00000000\n\t.word 0x84C40000\n\t.word 0x00000000\n\t.word 0x10890005\n\t.word 0x01051021\n\t.word 0x8C430000\n\t.word 0x00042200\n\t.word 0x00641821\n\t.word 0xAC430000\n\t.L801A7C64:\n\t.word 0x24C60002\n\t.L801A7C68:\n\t.word 0x24A50004\n\t.word 0x28A20010\n\t.word 0x1440FFF1\n\t.word 0x00073840\n\t.word 0x3C02801C\n\t.word 0x03E00008\n\t.word 0xAC46667C"); /* 0x7C */

extern void (*D_801AF8DC[])(void);
extern void func_800C00D8(u8 *, s32);
extern void func_800BFE1C(void *);

void func_801A7C84(void) {
    u8 *p;
    s32 idx;
    u16 v;

    p = *(u8 **)(D_801C665C + 0x44);
    idx = *(s8 *)(p + 0x37);
    *(u16 *)(p + 0x42) = 0;
    *(u16 *)(p + 0x44) = 0;
    *(u16 *)(p + 0x46) = 0;
    D_801AF8DC[idx]();
    *(u16 *)(p + 0x42) = *(u16 *)(D_801C665C + 0xA0) + *(u16 *)(D_801C665C + 0x38);
    *(u16 *)(p + 0x44) = *(u16 *)(D_801C665C + 0xA2);
    v = *(u16 *)(D_801C665C + 0xA4) + *(u16 *)(D_801C665C + 0x3C);
    D_801C667C += 2;
    *(u16 *)(p + 0x46) = v;
}

extern u8 *D_801C665C;
void func_801A7D2C(void) {
    s32 q = *(s32 *)(D_801C665C + 0x44);
    *(u8 *)(q + 0x37) = 2;
    D_801C667C += 2;
}

extern u8 * D_801C665C;
extern s32 D_801C667C;
extern u8 * D_801C6678;
void func_801A7D5C(void) {
    u8 *src = D_801C665C;
    u8 *r;
    u8 *s;
    u8 *t;
    u16 v;
    r = *(u8 **)(src + 0x44);
    *(u8 *)(r + 0x37) = 3;
    s = ((u8 *)D_801C667C);
    t = D_801C6678;
    v = *(u16 *)(s + 2);
    ((u8 *)D_801C667C) = s + 4;
    *(u16 *)(t + 0xB6) = v;
}

__asm__(".globl func_801A7D94\nfunc_801A7D94:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801C\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8C426660\n\t.word 0x8E23665C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9445004A\n\t.word 0x8C700044\n\t.word 0x30A200FF\n\t.word 0x2442FFF9\n\t.word 0x00052202\n\t.word 0x0C0685DA\n\t.word 0xA202004A\n\t.word 0x8E24665C\n\t.word 0x00000000\n\t.word 0x8C8300FC\n\t.word 0x00402821\n\t.word 0xAE050008\n\t.word 0xAE05000C\n\t.word 0xAE03004C\n\t.word 0x8CA50000\n\t.word 0x8C8200FC\n\t.word 0x3C04801C\n\t.word 0x00A21021\n\t.word 0xAE020030\n\t.word 0x3C02801C\n\t.word 0x8C436678\n\t.word 0x8C82667C\n\t.word 0x946300CA\n\t.word 0x24420002\n\t.word 0xAC82667C\n\t.word 0xA6030034\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

void func_801A7E34(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801C665C + 0x44);
    dst[0x38] = *(u16 *)(D_801C6660 + 0x4A) >> 8;
    v = *(u16 *)(D_801C667C + 0x2);
    dst[0x39] = v;
    dst[0x3A] = v >> 8;
    D_801C667C = D_801C667C + 4;
}
; /* 0x54 */

void func_801A7E88(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801C665C + 0x44);
    dst[0x3C] = *(u16 *)(D_801C6660 + 0x4A) >> 8;
    v = *(u16 *)(D_801C667C + 0x2);
    dst[0x3D] = v;
    dst[0x3E] = v >> 8;
    D_801C667C = D_801C667C + 4;
}
; /* 0x54 */

__asm__(".globl func_801A7EDC\nfunc_801A7EDC:\n\t.word 0x27BDFFE0\n\t.word 0x3C03801C\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E22667C\n\t.word 0x8C63665C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x84460094\n\t.word 0x8E040014\n\t.word 0x84470098\n\t.word 0x8E05001C\n\t.word 0x00063200\n\t.word 0x0C068865\n\t.word 0x00073A00\n\t.word 0x8E23667C\n\t.word 0x00021100\n\t.word 0xAE02001C\n\t.word 0x24630004\n\t.word 0xAE23667C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801A7F54(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801C667C;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

__asm__(".globl func_801A7FB0\nfunc_801A7FB0:\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022202\n\t.word 0x3C02801C\n\t.word 0x8C42665C\n\t.word 0x30830080\n\t.word 0x8C500044\n\t.word 0x10600004\n\t.word 0x00000000\n\t.word 0x0C0685B3\n\t.word 0x3084007F\n\t.word 0x00402021\n\t.L801A7FF4:\n\t.word 0x8E03000C\n\t.word 0x000410C0\n\t.word 0x00621821\n\t.word 0xAE030008\n\t.word 0x8C640000\n\t.word 0x8E02004C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x3C04801C\n\t.word 0xAE020030\n\t.word 0x8C82667C\n\t.word 0x94630004\n\t.word 0x24420002\n\t.word 0xAC82667C\n\t.word 0xA6030034\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A8044\nfunc_801A8044:\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x8C84665C\n\t.word 0x24420002\n\t.word 0xAC62667C\n\t.word 0x8C830044\n\t.word 0x24027F80\n\t.word 0x03E00008\n\t.word 0xA4620034"); /* 0x28 */

__asm__(".globl func_801A806C\nfunc_801A806C:\n\t.word 0x3C02801C\n\t.word 0x8C42667C\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00009821\n\t.word 0x24520094\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x8C63665C\n\t.word 0x9442004A\n\t.word 0x8C630044\n\t.word 0x00028840\n\t.word 0x24700014\n\t.L801A80BC:\n\t.word 0x00111400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x10800007\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x8E030000\n\t.word 0x00021200\n\t.word 0x00621821\n\t.word 0xAE030000\n\t.L801A80F0:\n\t.word 0x26100004\n\t.word 0x26520002\n\t.word 0x26730001\n\t.word 0x2A620003\n\t.word 0x1440FFEE\n\t.word 0x00118840\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62667C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

__asm__(".globl func_801A813C\nfunc_801A813C:\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9450004A\n\t.word 0x8E22665C\n\t.word 0x00108202\n\t.word 0x8C520044\n\t.word 0x0C0686C5\n\t.word 0x02002021\n\t.word 0x8E22665C\n\t.word 0x00000000\n\t.word 0x944200FC\n\t.word 0x02002021\n\t.word 0x0C0686E3\n\t.word 0xA6420040\n\t.word 0x3C04801C\n\t.word 0x8C83667C\n\t.word 0xA6420048\n\t.word 0x24630002\n\t.word 0xAC83667C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_801A81BC\nfunc_801A81BC:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C42667C\n\t.word 0x8C63665C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C636660\n\t.word 0x00402021\n\t.word 0x8462004A\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x24860094\n\t.word 0x26070010\n\t.word 0x0806A088\n\t.word 0x2486008C\n\t.L801A8218:\n\t.word 0x26070014\n\t.word 0x00052840\n\t.L801A8220:\n\t.word 0x00002021\n\t.L801A8224:\n\t.word 0x00051400\n\t.word 0x04410005\n\t.word 0x00E41821\n\t.word 0x84C20000\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xAC620000\n\t.L801A8240:\n\t.word 0x24C60002\n\t.word 0x24840004\n\t.word 0x28820010\n\t.word 0x1440FFF5\n\t.word 0x00052840\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62667C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_801A827C\nfunc_801A827C:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C42667C\n\t.word 0x8C63665C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x26100022\n\t.word 0x3C03801C\n\t.word 0x8C636660\n\t.word 0x24460094\n\t.word 0x9462004A\n\t.word 0x00002021\n\t.word 0x00022840\n\t.L801A82C0:\n\t.word 0x00051400\n\t.word 0x04410004\n\t.word 0x00C41021\n\t.word 0x84430000\n\t.word 0x02041021\n\t.word 0xA4430000\n\t.L801A82D8:\n\t.word 0x24840002\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x00052840\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62667C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801A8310(void) {
}

__asm__(".globl func_801A8318\nfunc_801A8318:\n\t.word 0x3C05801C\n\t.word 0x3C06801C\n\t.word 0x8CA3665C\n\t.word 0x8CC26664\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C04801C\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x24916708\n\t.word 0x00511021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1062004E\n\t.word 0x3C14801C\n\t.word 0x00A08021\n\t.word 0x3C15801C\n\t.word 0x00C09821\n\t.word 0x3C02801B\n\t.word 0x2452F950\n\t.L801A8388:\n\t.word 0x8E02665C\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8E836660\n\t.word 0x02221021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8E846660\n\t.word 0x8E656664\n\t.word 0x90820042\n\t.word 0x8CA30090\n\t.word 0x00021200\n\t.word 0x00433021\n\t.word 0x94C20048\n\t.word 0x8C830038\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0xAC82004C\n\t.word 0x94C2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400019\n\t.word 0xAEA66678\n\t.word 0x8E03665C\n\t.word 0x8CA2007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8CA200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E636664\n\t.word 0x8E04665C\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x0806A11F\n\t.word 0xAC62007C\n\t.L801A844C:\n\t.word 0x8CA2007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L801A847C:\n\t.word 0x8E03665C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02221021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FFB9\n\t.word 0x00000000\n\t.L801A84A8:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

extern s32 D_801C667C;

void func_801A84D0(void) {
    D_801C667C += 2;
}

extern s32 D_801C667C;
void func_801A84E8(void) {
    D_801C667C += *(s16 *)(D_801C667C + 0x2);
}


__asm__(".globl func_801A8508\nfunc_801A8508:\n\t.word 0x3C08801C\n\t.word 0x3C05801C\n\t.word 0x8CA36660\n\t.word 0x8D026678\n\t.word 0x90630043\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90440044\n\t.word 0x3C07801C\n\t.word 0x24830001\n\t.word 0x00042600\n\t.word 0x00042583\n\t.word 0xA0430044\n\t.word 0x8CE3667C\n\t.word 0x8CA26660\n\t.word 0x8D056678\n\t.word 0x90420043\n\t.word 0x24660004\n\t.word 0x000210C0\n\t.word 0x00451021\n\t.word 0x84650002\n\t.word 0x00441021\n\t.word 0xAC460024\n\t.word 0x00651821\n\t.word 0x03E00008\n\t.word 0xACE3667C"); /* 0x68 */

void func_801A8570(void) {
    u8 v;
    u8 *b = D_801C6678;
    u8 *q = b + D_801C6660[0x43];
    v = *(u8 *)(q + 0x44) - 1;
    *(u8 *)(q + 0x44) = v;
    D_801C667C = *(s32 *)(D_801C6678 + D_801C6660[0x43] * 8 + ((s32)(v << 24) >> 22) + 0x24);
}

void func_801A85CC(void) {
    extern u8 *D_801C6660;
    extern u8 *D_801C6678;
    extern s32 D_801C667C;
    u16 shift = *(u16 *)((u8 *)D_801C6660 + 0x4A);
    u8 *dst = D_801C6678 + (shift >> 14);
    register s32 val asm("a0");

    val = *(s16 *)((u8 *)D_801C667C + 0x2);
    *(s8 *)(dst + 0x20) = val;
    D_801C667C += 4;
}



































extern s32 D_801C667C;

void func_801A860C(void) {
    D_801C667C += 4;
}

extern s32 D_801C667C;

void func_801A8624(void) {
    D_801C667C += 4;
}

extern s32 D_801C667C;
extern u8 * D_801C666C;
void func_801A863C(void) {
    s16 x = *(s16 *)((u8 *)D_801C667C + 2);
    s32 y = *(s16 *)((u8 *)D_801C667C + 4);
    *(u8 *)((u8 *)((s16 *)D_801C666C) + x + 0x14) = y;
    D_801C667C += 6;
}

void func_801A8670(void) {
    extern u8 *D_801C6660;
    extern s32 D_801C667C;
    extern u8 *D_801C6678; extern s32 D_801C667C; extern u8 *D_801C6660;

    register s32 a0 asm("a0");
    u8 *dst = D_801C6678 + (*(u16 *)(D_801C6660 + 0x4A) >> 14);
    u8 v = *(u8 *)(dst + 0x20) - 1;
    *(u8 *)(dst + 0x20) = v;
    if ((v << 24) != 0) { a0 = *(s16 *)(D_801C667C + 2); D_801C667C += a0; }
    else D_801C667C += 4;
}


void func_801A86D0(void) {
    register s32 *p asm("a0");
    s16 a;
    u8 *dst;
    u8 v;
    s16 add;

    p = &D_801C667C;
    a = *(s16 *)(*p + 2);
    dst = D_801C666C + a;
    v = *(u8 *)(dst + 0x14) - 1;
    *(u8 *)(dst + 0x14) = v;
    if ((v << 24) != 0) {
        add = *(s16 *)(*p + 4);
        *p += add;
    } else *p += 6;
}

__asm__(".globl func_801A8730\nfunc_801A8730:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C82667C\n\t.word 0x8C656678\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC82667C\n\t.word 0x03E00008\n\t.word 0xA4A30012"); /* 0x24 */

extern u8 *D_801C6678;
extern s32 D_801C667C;
void func_801A8754(void) {
    u8 *p = D_801C6678;
    u32 b = *(u8 *)(p + 0x1B);
    u32 v = *(u16 *)(D_801C667C + 2);
    D_801C667C += 4;
    *(u16 *)(p + 0x12) = v + b;
}

void func_801A8780(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801C667C;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_801A87DC(void) {
}

void func_801A87E4(void) {
}

extern u8 *B3I101_801C6660 __asm__("D_801C6660");
extern u8 *B3I101_801C6664 __asm__("D_801C6664");
extern u8 *B3I101_801C666C __asm__("D_801C666C");
extern u8 *B3I101_801C6678 __asm__("D_801C6678");
extern u8 *B3I101_801C667C __asm__("D_801C667C");

void func_801A87EC(void) {
    u16 temp_v1;

    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}


    temp_v1 = *(u16 *)(B3I101_801C6660 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = **(u8 **)(B3I101_801C6664 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C667C + 0x2);
        B3I101_801C667C += 2;
    } else {
        *(u8 *)(B3I101_801C6678 + 0x1B) = *(u8 *)(B3I101_801C666C + 0x48);
    }
    B3I101_801C667C += 2;
}

extern s32 D_801C667C;

void func_801A8894(void) {
    D_801C667C += 2;
}

extern s16 *D_801C6674;
void func_801A88AC(void) {
    *(u8 *)((u8 *)D_801C6674 + 0x6) = *(u8 *)(D_801C667C + 2);
    D_801C667C += 4;
}

__asm__(".globl func_801A88DC\nfunc_801A88DC:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C82667C\n\t.word 0x8C656678\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC82667C\n\t.word 0x03E00008\n\t.word 0xA4A30048"); /* 0x24 */

void func_801A8900(void) {
}

__asm__(".globl func_801A8908\nfunc_801A8908:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02667C\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8E05667C\n\t.word 0x8C426678\n\t.word 0x84A40004\n\t.word 0x24A30006\n\t.word 0xAC4300B8\n\t.word 0xAC4000BC\n\t.word 0xAC4000C0\n\t.word 0xAC4000C4\n\t.word 0x00042040\n\t.word 0x24840006\n\t.word 0x00A42821\n\t.word 0xAE05667C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A8970\nfunc_801A8970:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02667C\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8E04667C\n\t.word 0x8C456678\n\t.word 0x84830004\n\t.word 0x24820006\n\t.word 0xACA200B8\n\t.word 0xACA000BC\n\t.word 0x00031840\n\t.word 0x24630006\n\t.word 0x00832021\n\t.word 0xAE04667C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_801A89D0(void) {
}

void func_801A89D8(void) {
}

__asm__(".globl func_801A89E0\nfunc_801A89E0:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C426664\n\t.word 0x8C636678\n\t.word 0x8C4200CC\n\t.word 0x9066001B\n\t.word 0x90430010\n\t.word 0x8C440008\n\t.word 0x18600008\n\t.word 0x3C02801C\n\t.L801A8A08:\n\t.word 0x90850000\n\t.word 0x00000000\n\t.word 0x10A60003\n\t.word 0x2463FFFF\n\t.word 0x1C60FFFB\n\t.word 0x24840018\n\t.L801A8A20:\n\t.word 0x3C02801C\n\t.L801A8A24:\n\t.word 0x8C426660\n\t.word 0x90860003\n\t.word 0x9442004A\n\t.word 0x90850002\n\t.word 0x00021A42\n\t.word 0x24020002\n\t.word 0x10620023\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620024\n\t.word 0x30C20004\n\t.word 0x0806A2BC\n\t.word 0x00000000\n\t.L801A8A5C:\n\t.word 0x24020003\n\t.word 0x10620015\n\t.word 0x24020004\n\t.word 0x14620021\n\t.word 0x30C20004\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x3C04800F\n\t.word 0x9043001B\n\t.word 0x2484D148\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C42001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400013\n\t.word 0x3C03801C\n\t.word 0x0806A2C3\n\t.word 0x00000000\n\t.L801A8AB8:\n\t.word 0x30C20002\n\t.word 0x1440000E\n\t.word 0x3C03801C\n\t.word 0x0806A2C3\n\t.word 0x00000000\n\t.L801A8ACC:\n\t.word 0x30A20008\n\t.word 0x14400009\n\t.word 0x3C03801C\n\t.word 0x0806A2C3\n\t.word 0x00000000\n\t.L801A8AE0:\n\t.word 0x14400005\n\t.word 0x3C03801C\n\t.word 0x0806A2C3\n\t.word 0x00000000\n\t.L801A8AF0:\n\t.word 0x14400006\n\t.word 0x3C03801C\n\t.L801A8AF8:\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x0806A2C6\n\t.word 0x00461021\n\t.L801A8B0C:\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A8B18:\n\t.word 0x03E00008\n\t.word 0xAC62667C"); /* 0x140 */

__asm__(".globl func_801A8B20\nfunc_801A8B20:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C426660\n\t.word 0x8C636664\n\t.word 0x9442004A\n\t.word 0x8C6500C0\n\t.word 0x00022242\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x28820003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10820018\n\t.word 0x3C02801C\n\t.word 0x0806A2F4\n\t.word 0x00000000\n\t.L801A8B60:\n\t.word 0x24020003\n\t.word 0x1482001A\n\t.word 0x3C02801C\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400020\n\t.word 0x30620002\n\t.word 0x14400019\n\t.word 0x3C03801C\n\t.word 0x0806A300\n\t.word 0x00000000\n\t.L801A8B90:\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400017\n\t.word 0x30620002\n\t.word 0x14400016\n\t.word 0x3C03801C\n\t.word 0x0806A2FA\n\t.word 0x00000000\n\t.L801A8BB4:\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x1082000E\n\t.word 0x3C03801C\n\t.word 0x0806A2FA\n\t.word 0x00000000\n\t.L801A8BD0:\n\t.word 0x8C426664\n\t.word 0x00000000\n\t.word 0x904200D0\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.L801A8BE8:\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0806A303\n\t.word 0x00441021\n\t.L801A8BFC:\n\t.word 0x3C03801C\n\t.L801A8C00:\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A8C0C:\n\t.word 0x03E00008\n\t.word 0xAC62667C"); /* 0xF4 */

s32 func_801A8C14(void) {
    extern s32 D_801C667C;
    extern s16 * D_801C6664;
    s32 p, delta, q;

    p = D_801C667C;
    delta = *(s16 *)(p + 2);
    D_801C667C = p + 4;
    q = (s32)((u8 *)D_801C6664);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

__asm__(".globl func_801A8C44\nfunc_801A8C44:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C42667C\n\t.word 0x8C636660\n\t.word 0x94460002\n\t.word 0x94420004\n\t.word 0x9463004A\n\t.word 0x00021400\n\t.word 0x00C23025\n\t.word 0x30628000\n\t.word 0x10400007\n\t.word 0x27BDFFF8\n\t.word 0x3C02801C\n\t.word 0x8C4560FC\n\t.word 0x00000000\n\t.word 0x8CA2001C\n\t.word 0x0806A325\n\t.word 0x00A22821\n\t.L801A8C8C:\n\t.word 0x3C02801A\n\t.word 0x24450000\n\t.L801A8C94:\n\t.word 0x30627000\n\t.word 0x00021B03\n\t.word 0x24020001\n\t.word 0x10620005\n\t.word 0x24020002\n\t.word 0x10620008\n\t.word 0x3C02801C\n\t.word 0x0806A345\n\t.word 0x00000000\n\t.L801A8CB8:\n\t.word 0x3C02801C\n\t.word 0x8C436664\n\t.word 0x00C51021\n\t.word 0x0806A349\n\t.word 0xAC6200B8\n\t.L801A8CCC:\n\t.word 0x8C446664\n\t.word 0x00C51021\n\t.word 0xAC8200D4\n\t.word 0x3C02801C\n\t.word 0x8C42667C\n\t.word 0x3C03801C\n\t.word 0x84420006\n\t.word 0x8C636660\n\t.word 0x000231C0\n\t.word 0xAC8600DC\n\t.word 0x80620041\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x8C8200D4\n\t.word 0x00003812\n\t.word 0x00471021\n\t.word 0x0806A349\n\t.word 0xAC8200D8\n\t.L801A8D14:\n\t.word 0x8C436664\n\t.word 0x00C51021\n\t.word 0xAC620074\n\t.word 0xAC620070\n\t.L801A8D24:\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAC62667C\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

void func_801A8D44(void) {
    u8 *ptr;
    s32 count, id;
    void *a0;

    a0 = *(void **)(((u8 *)D_801C6664) + 0xCC);
    ptr = *(u8 **)((u8 *)a0 + 8);
    count = *(s8 *)((u8 *)a0 + 0x10);
    if (*(u16 *)(D_801C6660 + 0x4A) >> 12 == 8) {
        func_800C00D8(ptr, count);
    } else {
        id = *(u8 *)(D_801C6678 + 0x1B);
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
    D_801C667C += 2;
}

void func_801A8DE8(void) {
}

__asm__(".globl func_801A8DF0\nfunc_801A8DF0:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431821\n\t.word 0x00003021\n\t.word 0x3C02801C\n\t.word 0x00042040\n\t.word 0x8C42666C\n\t.word 0x2484004E\n\t.word 0x18A0000F\n\t.word 0x00442021\n\t.L801A8E2C:\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.L801A8E50:\n\t.word 0x24840002\n\t.word 0x24C60001\n\t.word 0x00C5102A\n\t.word 0x1440FFF3\n\t.word 0x2463009C\n\t.L801A8E64:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801AF61C:\n\t.word .L801A8F84\n\t.word .L801A8F74\n\t.word .L801A8F18\n\t.word .L801A8F0C\n\t.word .L801A8EE0\n\t.section .text\n\t.globl func_801A8E6C\n\tfunc_801A8E6C:\n\t.word 0x3C02801C\n\t.word 0x8C426664\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L801A8E9C:\n\t.word 0x3C02801C\n\t.word 0x8C42667C\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801B\n\t.word 0x2442F61C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A8EE0:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L801A8EEC:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A401\n\t.word 0x3C03801C\n\t.L801A8F0C:\n\t.word 0x00002021\n\t.word 0x0806A3FE\n\t.word 0x24050007\n\t.L801A8F18:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x0806A3CC\n\t.word 0x24050003\n\t.L801A8F2C:\n\t.word 0x24050004\n\t.L801A8F30:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L801A8F54:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A401\n\t.word 0x3C03801C\n\t.L801A8F74:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x0806A3FE\n\t.word 0x24050004\n\t.L801A8F84:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x0806A3E7\n\t.word 0x24050003\n\t.L801A8F94:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L801A8F9C:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L801A8FC0:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A401\n\t.word 0x3C03801C\n\t.L801A8FE0:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L801A8FE8:\n\t.word 0x00002021\n\t.word 0x0806A3FE\n\t.word 0x24050003\n\t.L801A8FF4:\n\t.word 0x24050004\n\t.L801A8FF8:\n\t.word 0x0C06A37C\n\t.word 0x00000000\n\t.L801A9000:\n\t.word 0x3C03801C\n\t.L801A9004:\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC62667C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x200 + table */

void func_801A9020(void) {
}

__asm__(".globl func_801A9028\nfunc_801A9028:\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801B\n\t.word 0x2442F634\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x0806A498\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C5060F8\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x0806A498\n\t.word 0x3C03801C\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x24060080\n\t.word 0x8C42667C\n\t.word 0x8C7060F8\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C03801C\n\t.word 0x8C64666C\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x0806A497\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C12801C\n\t.L801A90F8:\n\t.word 0x8E43666C\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L801A911C:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C03801C\n\t.word 0x0806A498\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x0806A497\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x0806A498\n\t.word 0x3C03801C\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x0806A498\n\t.word 0x3C03801C\n\t.L801A91D8:\n\t.word 0x3C02801C\n\t.word 0x8C426674\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C446678\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C02801C\n\t.word 0x9483008E\n\t.word 0x8C44667C\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L801A925C:\n\t.word 0x3C03801C\n\t.L801A9260:\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62667C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

void func_801A928C(void) {
    extern u8 *D_801C6678;
    extern s32 D_801C667C;
    s32 p2, w;
    u8 *p1 = D_801C6678;
    p2 = D_801C667C;
    { s32 t = *(s16 *)(p2 + 2); p2 += 6; *(s32 *)(p1 + (t << 2) + 0xB8) = p2; }
    w = (*(s16 *)(D_801C667C + 4) << 1) + 6;
    D_801C667C += w;
}

__asm__(".globl func_801A92D4\nfunc_801A92D4:\n\t.word 0x3C02801C\n\t.word 0x8C42667C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400007\n\t.word 0x3C02801C\n\t.word 0x8C436674\n\t.word 0x30847FFF\n\t.word 0x94620008\n\t.word 0x00042027\n\t.word 0x0806A4C8\n\t.word 0x00441024\n\t.L801A930C:\n\t.word 0x8C436674\n\t.word 0x00000000\n\t.word 0x94620008\n\t.word 0x30847FFF\n\t.word 0x00441025\n\t.L801A9320:\n\t.word 0xA4620008\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC62667C"); /* 0x68 */

void func_801A933C(void) {
    typedef struct {
        u8 pad[0x94];
        u16 unk94;
        u16 unk96;
        u16 unk98;
    } S;
    typedef struct {
        u16 unk0;
        u16 unk2;
        u16 unk4;
    } D;
    extern u8 *D_801C6678;
    extern s32 D_801C667C;
    extern D D_800F02C0;
    u16 a, b, c;

    a = ((S *)D_801C6678)->unk94;
    D_801C667C += 2;
    D_800F02C0.unk0 = a;
    b = ((S *)D_801C6678)->unk96;
    c = ((S *)D_801C6678)->unk98;
    D_800F02C0.unk2 = b;
    D_800F02C0.unk4 = c;
}

__asm__(".globl func_801A9378\nfunc_801A9378:\n\t.word 0x3C04801C\n\t.word 0x90827544\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x8C636660\n\t.word 0x944200C8\n\t.word 0x0806A54C\n\t.word 0xA462003E\n\t.L801A93A8:\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA0827544\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C02801C\n\t.word 0x30637FFF\n\t.word 0x8C426664\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C02801C\n\t.word 0x30C6001F\n\t.word 0x0806A537\n\t.word 0x24C6016B\n\t.L801A93F4:\n\t.word 0x3C02801C\n\t.word 0x8C42667C\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C02801C\n\t.word 0x8C426664\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x0806A52B\n\t.word 0x3C02801C\n\t.L801A942C:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C02801C\n\t.word 0x3063007F\n\t.word 0x244260F8\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x0806A52A\n\t.word 0x00A72821\n\t.L801A9458:\n\t.word 0x244260F8\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801B\n\t.word 0x2442F668\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L801A94A8:\n\t.word 0x3C02801C\n\t.L801A94AC:\n\t.word 0x8C446664\n\t.word 0x3C03801C\n\t.word 0x908200A2\n\t.word 0x246360F8\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C02801C\n\t.L801A94DC:\n\t.word 0x3C07801B\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C426664\n\t.word 0x24E79540\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x0806A54B\n\t.word 0x24420004\n\t.L801A9520:\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L801A952C:\n\t.word 0xAC62667C\n\t.L801A9530:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern u8 D_801C7544;

void func_801A9540(void) {
    D_801C7544 = 0;
}

void func_801A954C(void) {
    *(u8 *)((u8 *)D_801C6664 + 0xA2) = *(u8 *)(D_801C667C + 2);
    D_801C667C += 4;
}

__asm__(".globl func_801A957C\nfunc_801A957C:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801C\n\t.word 0x90437545\n\t.word 0x24457545\n\t.word 0x14600008\n\t.word 0xAFBF0010\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x8C636660\n\t.word 0x944200C8\n\t.word 0x0806A577\n\t.word 0xA462003E\n\t.L801A95B0:\n\t.word 0x3C02801C\n\t.word 0x8C426664\n\t.word 0x00000000\n\t.word 0x8C4400B8\n\t.word 0x0C02CBFE\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC62667C\n\t.L801A95DC:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern u8 D_801C7545;

void func_801A95EC(void) {
    if (D_801C7544 == 0) {
        if (D_801C7545 != 0) {
            D_801C667C += 2;
            return;
        }
    }
    *(u16 *)(D_801C6660 + 0x3E) = *(u16 *)(D_801C6678 + 0xC8);
}


__asm__(".globl func_801A964C\nfunc_801A964C:\n\t.word 0x3C05801C\n\t.word 0x8CA36660\n\t.word 0x00000000\n\t.word 0x9464004A\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400002\n\t.word 0x2402FFFF\n\t.word 0xA0620045\n\t.L801A9670:\n\t.word 0x30824000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA26660\n\t.word 0x00000000\n\t.word 0xA0400045\n\t.L801A9688:\n\t.word 0x8CA26660\n\t.word 0x3C03801C\n\t.word 0x90440044\n\t.word 0x24636688\n\t.word 0x00831821\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x34420080\n\t.word 0xA0620000\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC62667C"); /* 0x78 */

extern u16 D_800EF724;
extern s32 D_801C667C;

void func_801A96C4(void) {
    D_800EF724 |= 0x8000;
    D_801C667C += 2;
}

__asm__(".globl func_801A96E8\nfunc_801A96E8:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x3C06801C\n\t.word 0x8C426678\n\t.word 0x8C65666C\n\t.word 0x9044001B\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x00041880\n\t.word 0x00651821\n\t.word 0x00042040\n\t.word 0x00852021\n\t.word 0x9442004A\n\t.word 0x24050001\n\t.word 0x00023B02\n\t.word 0x8CC2667C\n\t.word 0x8C660060\n\t.word 0x84430002\n\t.word 0x8482004E\n\t.word 0x10E50010\n\t.word 0x00431024\n\t.word 0x28E20002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10E00008\n\t.word 0x00000000\n\t.word 0x0806A5E5\n\t.word 0x3C03801C\n\t.L801A9758:\n\t.word 0x24020008\n\t.word 0x10E20008\n\t.word 0x00000000\n\t.word 0x0806A5E5\n\t.word 0x3C03801C\n\t.L801A976C:\n\t.word 0x94C20000\n\t.word 0x0806A5E3\n\t.word 0x00431025\n\t.L801A9778:\n\t.word 0x14400005\n\t.word 0x00000000\n\t.L801A9780:\n\t.word 0x94C20000\n\t.word 0x00031827\n\t.word 0x00431024\n\t.L801A978C:\n\t.word 0xA4C20000\n\t.L801A9790:\n\t.word 0x3C03801C\n\t.L801A9794:\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC62667C"); /* 0xC0 */

__asm__(".globl func_801A97A8\nfunc_801A97A8:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C42667C\n\t.word 0x8C636678\n\t.word 0x8C84666C\n\t.word 0x84450002\n\t.word 0x3C02801C\n\t.word 0x9063001B\n\t.word 0x8C426660\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C03801C\n\t.word 0x0806A60C\n\t.word 0x00000000\n\t.L801A9808:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.L801A981C:\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806A60F\n\t.word 0x00451021\n\t.L801A9830:\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L801A983C:\n\t.word 0x03E00008\n\t.word 0xAC62667C"); /* 0x9C */

__asm__(".globl func_801A9844\nfunc_801A9844:\n\t.word 0x3C03800F\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x2463F738\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1040000A\n\t.word 0x24040004\n\t.word 0x2405FDFF\n\t.L801A986C:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x00451024\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x0806A62A\n\t.word 0x3C03801C\n\t.L801A988C:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x34420200\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x3C03801C\n\t.L801A98A8:\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC62667C"); /* 0x78 */

__asm__(".globl func_801A98BC\nfunc_801A98BC:\n\t.word 0x3C02801C\n\t.word 0x3C06801C\n\t.word 0x8C456678\n\t.word 0x3C02801C\n\t.word 0x8CC4667C\n\t.word 0x8C426660\n\t.word 0x84830002\n\t.word 0x9442004A\n\t.word 0x00A32821\n\t.word 0x00021242\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x00000000\n\t.word 0x84820004\n\t.word 0x0806A642\n\t.word 0xA4A20000\n\t.L801A98FC:\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0xA0A20000\n\t.L801A9908:\n\t.word 0x8CC2667C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xACC2667C"); /* 0x60 */

extern s32 D_801C667C;

void func_801A991C(void) {
    D_801C667C += 4;
}

extern s32 D_801C667C;

void func_801A9934(void) {
    D_801C667C += 6;
}

__asm__(".globl func_801A994C\nfunc_801A994C:\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x30647000\n\t.word 0x00042283\n\t.word 0x00441021\n\t.word 0x84440052\n\t.word 0x3C02801C\n\t.word 0x8C42667C\n\t.word 0x30638000\n\t.word 0x84420002\n\t.word 0x10600003\n\t.word 0x00000000\n\t.word 0x0806A666\n\t.word 0x0044102A\n\t.L801A9994:\n\t.word 0x0082102A\n\t.L801A9998:\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x0806A674\n\t.word 0xAC62667C\n\t.L801A99B4:\n\t.word 0x3C02801C\n\t.word 0x8C43667C\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0xAC43667C\n\t.L801A99D0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A99D8\nfunc_801A99D8:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C42667C\n\t.word 0x8C63666C\n\t.word 0x84460002\n\t.word 0x94650038\n\t.word 0x00000000\n\t.word 0x00C52023\n\t.word 0x1880000E\n\t.word 0x3C02801C\n\t.word 0x8C426664\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.word 0x00051200\n\t.word 0x00621821\n\t.L801A9A14:\n\t.word 0xAC600000\n\t.word 0x2484FFFF\n\t.word 0x1C80FFFD\n\t.word 0x24630100\n\t.word 0x3C02801C\n\t.word 0x8C42666C\n\t.word 0x00000000\n\t.word 0xA4460038\n\t.L801A9A34:\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC62667C"); /* 0x74 */

__asm__(".globl func_801A9A4C\nfunc_801A9A4C:\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021B02\n\t.word 0x24020002\n\t.word 0x10620012\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620016\n\t.word 0x3C03801C\n\t.word 0x0806A6C3\n\t.word 0x3C04801C\n\t.L801A9A90:\n\t.word 0x24020003\n\t.word 0x1462001C\n\t.word 0x3C03801C\n\t.word 0x0C03415B\n\t.word 0x00002021\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806A6D2\n\t.word 0xAC62667C\n\t.L801A9ABC:\n\t.word 0x3C10801C\n\t.word 0x8E02667C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E3F9\n\t.word 0x00000000\n\t.word 0x0806A6BD\n\t.word 0x00000000\n\t.L801A9ADC:\n\t.word 0x3C10801C\n\t.word 0x8E02667C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E412\n\t.word 0x00000000\n\t.L801A9AF4:\n\t.word 0x8E02667C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806A6D2\n\t.word 0xAE02667C\n\t.L801A9B08:\n\t.word 0x3C04801C\n\t.L801A9B0C:\n\t.word 0x8C82667C\n\t.word 0x8C636664\n\t.word 0x90420002\n\t.word 0x8C6300C0\n\t.word 0x24420001\n\t.word 0xA062000B\n\t.word 0x8C82667C\n\t.word 0x00000000\n\t.word 0x90420004\n\t.word 0x00000000\n\t.word 0xA0620009\n\t.word 0x8C82667C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC82667C\n\t.L801A9B48:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801A9B5C\nfunc_801A9B5C:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C42667C\n\t.word 0x8C636678\n\t.word 0x8C84666C\n\t.word 0x84450002\n\t.word 0x3C02801C\n\t.word 0x9063001B\n\t.word 0x8C426660\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8C62007C\n\t.word 0x00052827\n\t.word 0x0806A6EF\n\t.word 0x00451024\n\t.L801A9BB0:\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0x00451025\n\t.L801A9BBC:\n\t.word 0xAC62007C\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC62667C"); /* 0x7C */

void func_801A9BD8(void) {
}

void func_801A9BE0(void) {
}

void func_801A9BE8(void) {
}

__asm__(".globl func_801A9BF0\nfunc_801A9BF0:\n\t.word 0x3C0E801C\n\t.word 0x8DCE6660\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D801C\n\t.word 0x8DAD667C\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801B\n\t.word 0x24639C38\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x801A9C50\n\t.word 0x801A9C60\n\t.word 0x801A9C74\n\t.word 0x801A9C90\n\t.word 0x801A9CAC\n\t.word 0x801A9CDC\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x0806A73C\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x0806A73C\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806A73C\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806A73C\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L801A9CB8:\n\t.word 0x3C04801C\n\t.word 0x8C846678\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x0806A73C\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x0806A72E\n\t.word 0x00000000\n\t.L801A9CF0:\n\t.word 0x3C01801C\n\t.word 0xAC2D667C\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801A9D00\nfunc_801A9D00:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C466678\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x8C63667C\n\t.word 0x94C5004A\n\t.word 0x9442004A\n\t.word 0x84640002\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400022\n\t.word 0x3C02801B\n\t.word 0x2442F654\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440002A\n\t.word 0x3C03801C\n\t.word 0x0806A77A\n\t.word 0x3C03801C\n\t.word 0x00A41024\n\t.word 0x1440001E\n\t.word 0x3C03801C\n\t.word 0x0806A781\n\t.word 0x3C03801C\n\t.word 0x00A41024\n\t.word 0x14400016\n\t.word 0x3C03801C\n\t.word 0x0806A772\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440000C\n\t.word 0x3C03801C\n\t.word 0x0806A777\n\t.word 0x00000000\n\t.word 0x00042027\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x00A42824\n\t.word 0x0806A780\n\t.word 0xA445004A\n\t.L801A9DBC:\n\t.word 0x00A42825\n\t.word 0x0806A780\n\t.word 0xA4C5004A\n\t.L801A9DC8:\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806A784\n\t.word 0x00451021\n\t.L801A9DDC:\n\t.word 0x8C62667C\n\t.word 0x0806A784\n\t.word 0x24420006\n\t.L801A9DE8:\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x8C636660\n\t.word 0x944200C8\n\t.word 0x0806A785\n\t.word 0xA462003E\n\t.L801A9E00:\n\t.word 0x3C03801C\n\t.L801A9E04:\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A9E10:\n\t.word 0xAC62667C\n\t.L801A9E14:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

extern s32 func_801A11DC(s16);

void func_801A9E1C(void) {
    void *ret;
    u16 raw;
    s32 a1;
    s32 f;
    s32 flag;

    ret = func_801A11DC(*(s16 *)((u8 *)D_801C667C + 2));
    raw = *(u16 *)((u8 *)D_801C667C + 4);
    a1 = raw & 0x3FFF;
    f = *(u16 *)((u8 *)ret + 0x4A);
    flag = *(u16 *)((u8 *)D_801C6660 + 0x4A);
    a1 = a1 & f;
    if ((flag & 0x1000) == 0) goto else_block;
    if (a1 != 0) goto set_3e;
    goto add_6;
else_block:
    if (a1 != 0) goto add_6;
set_3e:
    *(u16 *)((u8 *)D_801C6660 + 0x3E) = *(u16 *)((u8 *)D_801C6678 + 0xC8);
    return;
add_6:
    D_801C667C = (u8 *)D_801C667C + 6;
}


extern s32 D_801C667C;

void func_801A9EC8(void) {
    D_801C667C += 4;
}

__asm__(".globl func_801A9EE0\nfunc_801A9EE0:\n\t.word 0x3C06801C\n\t.word 0x3C02801C\n\t.word 0x8CC4667C\n\t.word 0x8C456678\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801C\n\t.word 0x8C436660\n\t.word 0x94A200C8\n\t.word 0x0806A7CB\n\t.word 0xA462003E\n\t.L801A9F28:\n\t.word 0xACC2667C\n\t.L801A9F2C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801A9F34\nfunc_801A9F34:\n\t.word 0x3C06801C\n\t.word 0x3C02801C\n\t.word 0x8CC4667C\n\t.word 0x8C456678\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801C\n\t.word 0x8C436660\n\t.word 0x94A200C8\n\t.word 0x0806A7E0\n\t.word 0xA462003E\n\t.L801A9F7C:\n\t.word 0xACC2667C\n\t.L801A9F80:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801A9F88\nfunc_801A9F88:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E22667C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x84440004\n\t.word 0x84500002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x00501021\n\t.word 0x8C646678\n\t.word 0x8442008C\n\t.word 0x00901821\n\t.word 0x8463008C\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x14600005\n\t.word 0x3C02801C\n\t.word 0x8C436660\n\t.word 0x948200C8\n\t.word 0x0806A7FE\n\t.word 0xA462003E\n\t.L801A9FE8:\n\t.word 0x8E22667C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE22667C\n\t.L801A9FF8:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801AA010\nfunc_801AA010:\n\t.word 0x3C02801C\n\t.word 0x3C06801C\n\t.word 0x8CC4667C\n\t.word 0x8C426678\n\t.word 0x84830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x8443008C\n\t.word 0x84820004\n\t.word 0x84850006\n\t.word 0x0062102A\n\t.word 0x14400008\n\t.word 0x00A3102A\n\t.word 0x14400007\n\t.word 0x3C03801C\n\t.word 0x84830008\n\t.word 0x00000000\n\t.word 0x00831021\n\t.word 0x0806A81D\n\t.word 0xACC2667C\n\t.L801AA060:\n\t.word 0x3C03801C\n\t.L801AA064:\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAC62667C\n\t.L801AA074:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

void func_801AA07C(void) {
    register s32 *p asm("a2");
    u16 x;
    register s32 v asm("a1");
    s32 step;
    u16 *field;

    p = &D_801C667C;
    v = *(s16 *)(*p + 2);
    if (*(u16 *)(0x4A + D_801C6660) & 0x8000) {
        v = ~v;
        field = (u16 *)(D_801C6678 + 0x4C);
        *field &= v;
    }
    x = v;
    step = 4;
    field = (u16 *)D_801C6678;
    field[0x26] |= x;
    *p += step;
}

void func_801AA0DC(void) {
}

extern s32 D_801C667C;

void func_801AA0E4(void) {
    D_801C667C += 2;
}

__asm__(".globl func_801AA0FC\nfunc_801AA0FC:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02667C\n\t.word 0x8C836678\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8C826678\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F764\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E02667C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE02667C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801AA170\nfunc_801AA170:\n\t.word 0x27BDFFE8\n\t.word 0x00002021\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x24030005\n\t.word 0xAFBF0010\n\t.word 0x24420050\n\t.L801AA18C:\n\t.word 0xAC440000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x3C03801B\n\t.word 0x90440018\n\t.word 0x2463F764\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC62667C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_801AA1F0\nfunc_801AA1F0:\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801B\n\t.word 0x2442FAC4\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x9070FFF6\n\t.word 0x8C44665C\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801B\n\t.word 0x2442FAD4\n\t.word 0x0202A821\n\t.word 0x3C02801C\n\t.word 0x8C46667C\n\t.word 0x3C02801C\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C426678\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L801AA2CC:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AA2E0:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x0806A8C5\n\t.word 0xAC620000\n\t.L801AA30C:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L801AA314:\n\t.word 0x26B50002\n\t.L801AA318:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x0806A96B\n\t.word 0x3C02801C\n\t.L801AA334:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x0806A8D6\n\t.word 0x02C28007\n\t.L801AA34C:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L801AA358:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AA368:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x0806A8E2\n\t.word 0xAC700000\n\t.L801AA384:\n\t.word 0xA4700000\n\t.L801AA388:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x0806A96A\n\t.word 0x26B50002\n\t.L801AA3A4:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L801AA3B8:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806A900\n\t.word 0xAC820000\n\t.L801AA3F0:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L801AA400:\n\t.word 0x26B50002\n\t.L801AA404:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x0806A96B\n\t.word 0x3C02801C\n\t.L801AA420:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L801AA42C:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x0806A91F\n\t.word 0xAE420000\n\t.L801AA46C:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801AA47C:\n\t.word 0x26B50002\n\t.L801AA480:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x0806A96B\n\t.word 0x3C02801C\n\t.L801AA49C:\n\t.word 0x84C40002\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x0806A92F\n\t.word 0x02D08007\n\t.L801AA4B8:\n\t.word 0x02D08004\n\t.L801AA4BC:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AA4CC:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x0806A941\n\t.word 0xAC620000\n\t.L801AA4F4:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L801AA504:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L801AA518:\n\t.word 0x0806A96A\n\t.word 0x26B50002\n\t.L801AA520:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L801AA528:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L801AA554:\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806A964\n\t.word 0xAE420000\n\t.L801AA580:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801AA590:\n\t.word 0x26B50004\n\t.L801AA594:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L801AA5A8:\n\t.word 0x3C02801C\n\t.L801AA5AC:\n\t.word 0x8C43665C\n\t.word 0x3C02801C\n\t.word 0xAC55667C\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F764\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801AA600:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C06AECB\n\t.word 0x00000000\n\t.L801AA610:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

__asm__(".globl func_801AA644\nfunc_801AA644:\n\t.word 0x27BDFFE8\n\t.word 0x3C08801C\n\t.word 0x3C03801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8D066678\n\t.word 0x24057654\n\t.word 0xAFBF0014\n\t.word 0x90C2001B\n\t.word 0x8C63666C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8E03667C\n\t.word 0x8C420060\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x10850006\n\t.word 0x2447001C\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xACC2005C\n\t.L801AA6A0:\n\t.word 0x8E02667C\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x10850007\n\t.word 0x00000000\n\t.word 0x84E20002\n\t.word 0x8D036678\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xAC620060\n\t.word 0x8E02667C\n\t.L801AA6D0:\n\t.word 0x00000000\n\t.word 0x84440006\n\t.word 0x00000000\n\t.word 0x10850006\n\t.word 0x00000000\n\t.word 0x84E20004\n\t.word 0x8D036678\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xAC620064\n\t.L801AA6F8:\n\t.word 0x8D036678\n\t.word 0x24020001\n\t.word 0xA0620018\n\t.word 0x3C02801B\n\t.word 0x8C42F768\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E02667C\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE02667C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_801AA73C\nfunc_801AA73C:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801C\n\t.word 0x8C446678\n\t.word 0x3C03801C\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x8C63666C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C430060\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x2463000C\n\t.word 0x00021400\n\t.word 0xAC820050\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820054\n\t.word 0x84620004\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x0C068D04\n\t.word 0xAC820058\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC62667C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_801AA7BC\nfunc_801AA7BC:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C446678\n\t.word 0x8C63666C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x24630084\n\t.word 0x000210C0\n\t.word 0x00621821\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x84620004\n\t.word 0x3C03801B\n\t.word 0x00021400\n\t.word 0xAC820064\n\t.word 0x90820018\n\t.word 0x2463F764\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC62667C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

extern u8 *D_801C6678;
extern s32 D_801C667C;
extern void func_801ABB2C(void);
void func_801AA85C(void) {
    s32 *p = (s32 *)(D_801C6678 + 0x68);
    s32 i;

    for (i = 8; i >= 0; i--) {
        *p++ = 0;
    }
    func_801ABB2C();
    D_801C667C += 2;
}


__asm__(".globl func_801AA8AC\nfunc_801AA8AC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02667C\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8E07667C\n\t.word 0x8C666678\n\t.word 0x8C45005C\n\t.word 0x8CC3005C\n\t.word 0x84E40004\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AA8F8:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AA910:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30074\n\t.word 0x8C450060\n\t.word 0x8CC30060\n\t.word 0x00000000\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AA93C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AA954:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30078\n\t.word 0x8C430064\n\t.word 0x8CC20064\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AA980:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AA998:\n\t.word 0x00002012\n\t.word 0x24E70006\n\t.word 0xAE07667C\n\t.word 0xACC4007C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801AA9BC\nfunc_801AA9BC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E026678\n\t.word 0xAFBF0014\n\t.word 0x94440014\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C08801C\n\t.word 0x8D07667C\n\t.word 0x8E066678\n\t.word 0x8C45005C\n\t.word 0x8CC3005C\n\t.word 0x84E40002\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AAA08:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AAA20:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30074\n\t.word 0x8C450060\n\t.word 0x8CC30060\n\t.word 0x00000000\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AAA4C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AAA64:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30078\n\t.word 0x8C430064\n\t.word 0x8CC20064\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AAA90:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AAAA8:\n\t.word 0x00002012\n\t.word 0x24E70004\n\t.word 0xAD07667C\n\t.word 0xACC4007C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801AAACC\nfunc_801AAACC:\n\t.word 0x3C02801C\n\t.word 0x8C456678\n\t.word 0x3C03801C\n\t.word 0x90A2001B\n\t.word 0x8C63666C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440060\n\t.word 0x3C03801C\n\t.word 0x94820000\n\t.word 0x8C666660\n\t.word 0x34421000\n\t.word 0xA4820000\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x00021242\n\t.word 0x3043000F\n\t.word 0x10600009\n\t.word 0x24020001\n\t.word 0x14620016\n\t.word 0x3C03801C\n\t.word 0x8CA2008C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x94A20090\n\t.word 0x0806AADD\n\t.word 0xA4820010\n\t.L801AAB38:\n\t.word 0x8CA20094\n\t.word 0x24A30094\n\t.word 0xAC82001C\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0xA4820024\n\t.L801AAB70:\n\t.word 0x3C03801C\n\t.L801AAB74:\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC62667C"); /* 0xBC */

void func_801AAB88(void) {
    register u8 *base asm("v1") = D_801C6678 + 0x50;
    s16 idx = *(s16 *)(D_801C667C + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx > 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801AF764[*(u8 *)(D_801C6678 + 0x18)]();
        goto done;
call_a:
        func_801A3410();
    }
done:
    D_801C667C += 4;
}


void func_801AAC30(void) {
    register u8 *base asm("v1") = D_801C6678 + 0x50;
    s16 idx = *(s16 *)(D_801C667C + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx < 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801AF764[*(u8 *)(D_801C6678 + 0x18)]();
        goto done;
call_a:
        func_801A3410();
    }
done:
    D_801C667C += 4;
}


__asm__(".globl func_801AACD8\nfunc_801AACD8:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02667C\n\t.word 0x8C836678\n\t.word 0xAFBF0014\n\t.word 0x84420002\n\t.word 0x24630050\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x8C826678\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F764\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x8E02667C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE02667C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801AAD6C(void) {
}

__asm__(".globl func_801AAD74\nfunc_801AAD74:\n\t.word 0x27BDFFE8\n\t.word 0x3C05801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02667C\n\t.word 0x8CA36678\n\t.word 0xAFBF0014\n\t.word 0x94440002\n\t.word 0x24020007\n\t.word 0xA0620018\n\t.word 0x8CA26678\n\t.word 0xA46400B0\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F764\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E02667C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE02667C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801AADEC(void) {
}

void func_801AADF4(void) {
}

extern u8 *D_801C6678;
extern s32 D_801C667C;
typedef struct { u8 p0[24]; u8 flag; u8 p1[92-25]; s32 s0,s1,s2; u8 p2[148-104]; s16 a,b2,c; } S;
void func_801AADFC(void) {
    S *p=(S*)D_801C6678;
    p->flag=0;
    p->s0=p->a<<16;
    p->s1=p->b2<<16;
    p->s2=p->c<<16;
    D_801C667C+=0x2;
}

typedef struct { u8 pad[0x18]; u8 unk18; u8 pad2[0x43]; s32 unk5C; s32 unk60; s32 unk64; } EntV2_801AAE44;
extern u8 *D_801C667C_v2 __asm__("D_801C667C");
extern EntV2_801AAE44 *D_801C6678_v2 __asm__("D_801C6678");
extern void (*D_801AF764_v2[])(void) __asm__("D_801AF764");
extern void *func_801A11DC_v2(unsigned int) __asm__("func_801A11DC");

void func_801AAE44(void) {
    EntV2_801AAE44 *a = func_801A11DC_v2(*(s16 *)(D_801C667C_v2 + 2));
    EntV2_801AAE44 *b = func_801A11DC_v2(*(s16 *)(D_801C667C_v2 + 4));
    s32 x, y, z, new_var;
    int new_var2;

    D_801C6678_v2->unk18 = a->unk18;
    x = a->unk5C;
    y = a->unk60;
    z = a->unk64;
    new_var = b->unk5C;
    D_801C6678_v2->unk5C = ((new_var - x) / 2) + x;
    D_801C6678_v2->unk60 = ((b->unk60 - y) / 2) + y;
    new_var2 = ((b->unk64 - z) / 2) + z;
    D_801C6678_v2->unk64 = new_var2;
    D_801C667C_v2 += 6;
    D_801AF764_v2[x = D_801C6678_v2->unk18]();
}

__asm__(".globl func_801AAF3C\nfunc_801AAF3C:\n\t.word 0x3C02801C\n\t.word 0x8C42667C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C636660\n\t.word 0x00000000\n\t.word 0x9463004A\n\t.word 0x00000000\n\t.word 0x2464FF9F\n\t.word 0x14800006\n\t.word 0x00401821\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x24650050\n\t.word 0x0806ABE7\n\t.word 0x24430050\n\t.L801AAF8C:\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x24650068\n\t.word 0x24430068\n\t.L801AAF9C:\n\t.word 0x24070001\n\t.word 0x3C02801C\n\t.word 0x8C42667C\n\t.word 0x00003021\n\t.word 0x84440002\n\t.L801AAFB0:\n\t.word 0x00000000\n\t.word 0x00871024\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.L801AAFCC:\n\t.word 0x00073840\n\t.word 0x24630004\n\t.word 0x24C60001\n\t.word 0x28C20006\n\t.word 0x1440FFF4\n\t.word 0x24A50004\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x3C03801B\n\t.word 0x90440018\n\t.word 0x2463F764\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC62667C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xFC */

__asm__(".globl func_801AB038\nfunc_801AB038:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02667C\n\t.word 0xAFBF0014\n\t.word 0x84440004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x2444008C\n\t.word 0x24060001\n\t.word 0x00004021\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x8E03667C\n\t.word 0x24450050\n\t.word 0x84670002\n\t.L801AB078:\n\t.word 0x00001821\n\t.L801AB07C:\n\t.word 0x00E61024\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xACA20000\n\t.L801AB098:\n\t.word 0x00063040\n\t.word 0x24A50004\n\t.word 0x24630001\n\t.word 0x28620003\n\t.word 0x1440FFF4\n\t.word 0x24840002\n\t.word 0x25080001\n\t.word 0x29020002\n\t.word 0x1440FFEF\n\t.word 0x24840002\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x3C03801B\n\t.word 0x90470018\n\t.word 0x2463F764\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC62667C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

void func_801AB11C(void) {
}

void func_801AB124(void) {
}

__asm__(".globl func_801AB12C\nfunc_801AB12C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801C\n\t.word 0xAFB3001C\n\t.word 0x3C13801C\n\t.word 0x8EA26678\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C02801C\n\t.word 0x8C43666C\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E62667C\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C02801C\n\t.word 0x8E62667C\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C14801C\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801AB1EC:\n\t.word 0x00033C03\n\t.word 0x8E82665C\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA36678\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L801AB234:\n\t.word 0x8E83665C\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA46678\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E62667C\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE62667C\n\t.word 0x00071400\n\t.word 0x0806ACAB\n\t.word 0xAC820060\n\t.L801AB26C:\n\t.word 0x8C43665C\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA46678\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E62667C\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE62667C\n\t.word 0xAC830064\n\t.L801AB2AC:\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F764\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801AB300\nfunc_801AB300:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C82666C\n\t.word 0x8C63667C\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L801AB350:\n\t.word 0x8E83666C\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C06887E\n\t.word 0x24E70040\n\t.word 0x3C02801C\n\t.word 0x8C44665C\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E82666C\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L801AB3B8:\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C02801C\n\t.word 0x8C42666C\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB3F8:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB410:\n\t.word 0x00008812\n\t.word 0x3C02801C\n\t.word 0x8C436678\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L801AB428:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB440:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB458:\n\t.word 0x00009812\n\t.word 0x3C02801C\n\t.word 0x8C436678\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L801AB470:\n\t.word 0x10400011\n\t.word 0x3C02801C\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB488:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB4A0:\n\t.word 0x00009012\n\t.word 0x3C02801C\n\t.word 0x8C436678\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C02801C\n\t.L801AB4B8:\n\t.word 0x8C426678\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F764\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62667C\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

void func_801AB51C(void) {
    extern u8 *D_801C6678;
    extern s32 D_801C667C;
    s32 temp_v0, off;
    temp_v0 = *(u16 *)((u8 *)D_801C667C + 2) << 0x10;
    off = (((u32)temp_v0 >> 0xF) & 0x1E) + 4;
    *(s8 *)(D_801C6678 + 0x18) = (s8)(temp_v0 >> 0x18);
    *(u8 **)(D_801C6678 + 0xA0) = (u8 *)((u8 *)D_801C667C + 4);
    D_801C667C += off;
}

__asm__(".globl func_801AB564\nfunc_801AB564:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801C\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x3C03801C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C63666C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C836660\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801C\n\t.word 0x8C42665C\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L801AB5F4:\n\t.word 0x10400003\n\t.word 0x3C02801C\n\t.word 0x00809021\n\t.L801AB600:\n\t.word 0x3C02801C\n\t.L801AB604:\n\t.word 0x8C42667C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L801AB630:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L801AB640:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F764\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62667C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

__asm__(".globl func_801AB6B4\nfunc_801AB6B4:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C42667C\n\t.word 0x8C636660\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x84440002\n\t.word 0x8471004A\n\t.word 0x0C068477\n\t.word 0x00008021\n\t.word 0x2453008C\n\t.word 0x3C02801B\n\t.word 0x2455FAEC\n\t.word 0x3C02801C\n\t.word 0x3C03801B\n\t.word 0x8C426678\n\t.word 0x2474FAE4\n\t.word 0x24520050\n\t.L801AB714:\n\t.word 0x32228000\n\t.word 0x1040000F\n\t.word 0x02151021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x02631021\n\t.word 0x84440000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x02141821\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0x02432021\n\t.word 0x8C830000\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAC830000\n\t.L801AB758:\n\t.word 0x26100001\n\t.word 0x2A020006\n\t.word 0x1440FFEC\n\t.word 0x00118840\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F764\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62667C\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x124 */

typedef struct {
    u8 pad0[2];
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    u8 pad1[0x52];
    s32 unk5C;
    u8 pad2[4];
    s32 unk64;
} func_801AB7D8_View;

extern s32 func_801A1674__B7D8(s32) __asm__("func_801A1674");
extern s32 rsin__B7D8(s32) __asm__("rsin");
extern s32 rcos__B7D8(s32) __asm__("rcos");
extern func_801AB7D8_View *D_801C667C__B7D8 __asm__("D_801C667C");
extern func_801AB7D8_View *D_801C6678__B7D8 __asm__("D_801C6678");

void func_801AB7D8(void) {
    s32 v0;
    s32 v1;
    s32 v2;

    v0 = func_801A1674__B7D8(0x1000);
    v1 = func_801A1674__B7D8(D_801C667C__B7D8->unk4) + D_801C667C__B7D8->unk2;
    v2 = rcos__B7D8(v0) * v1;
    D_801C6678__B7D8->unk64 = D_801C6678__B7D8->unk64 + v2 * 0x10;
    v1 = func_801A1674__B7D8(D_801C667C__B7D8->unk8) + D_801C667C__B7D8->unk6;
    v2 = rsin__B7D8(v0) * v1;
    D_801C667C__B7D8 = (func_801AB7D8_View *)((u8 *)D_801C667C__B7D8 + 0xA);
    D_801C6678__B7D8->unk5C = D_801C6678__B7D8->unk5C + v2 * 0x10;
}

__asm__(".globl func_801AB8B8\nfunc_801AB8B8:\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.word 0x8C426678\n\t.word 0x3C04801C\n\t.word 0x24490050\n\t.word 0x24480068\n\t.word 0x3C02801C\n\t.word 0x8C43667C\n\t.word 0x8C826660\n\t.word 0x84670002\n\t.word 0x9442004A\n\t.word 0x84660004\n\t.word 0x00022400\n\t.L801AB8EC:\n\t.word 0x04810015\n\t.word 0x01251021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00021200\n\t.word 0x00005012\n\t.word 0x01421023\n\t.word 0x00021200\n\t.word 0x0046001A\n\t.word 0x14C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB920:\n\t.word 0x2401FFFF\n\t.word 0x14C10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB938:\n\t.word 0x00001012\n\t.word 0x01051821\n\t.word 0xAC620000\n\t.L801AB944:\n\t.word 0x24A50004\n\t.word 0x28A20018\n\t.word 0x1440FFE7\n\t.word 0x00042040\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC62667C"); /* 0xB4 */

void func_801AB96C(void) {
}

__asm__(".globl func_801AB974\nfunc_801AB974:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801C\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8C426660\n\t.word 0x8E23667C\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x0806AE79\n\t.word 0xAE22667C\n\t.L801AB9C8:\n\t.word 0x84640004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E23667C\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE23667C\n\t.L801AB9E4:\n\t.word 0x00004021\n\t.word 0x3C02801C\n\t.word 0x3C0A801C\n\t.word 0x8C436678\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L801ABA08:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D43667C\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801ABA54:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801ABA6C:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD43667C\n\t.word 0x0806AEB8\n\t.word 0x000421C3\n\t.L801ABA80:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801ABABC:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801ABAD4:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L801ABAE0:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L801ABAE8:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C06AECB\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801ABB2C\nfunc_801ABB2C:\n\t.word 0x3C02801C\n\t.word 0x8C456678\n\t.word 0x00000000\n\t.word 0x84A20080\n\t.word 0x84A30082\n\t.word 0x00000000\n\t.word 0x10600002\n\t.word 0x0002202B\n\t.word 0x34840001\n\t.L801ABB50:\n\t.word 0x84A20084\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840001\n\t.L801ABB64:\n\t.word 0x84A20086\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801ABB78:\n\t.word 0x84A20088\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801ABB8C:\n\t.word 0x84A2008A\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801ABBA0:\n\t.word 0x03E00008\n\t.word 0xA0A4001A"); /* 0x7C */

void func_801ABBA8(void) {
    s32 *var_v1;
    s32 var_a2;
    s32 val;
    u8 *p742C;
    u8 *p7410;

    var_a2 = *(s16 *)(D_801C667C + 2);
    if (var_a2 == 0) {
        var_a2 = 1;
        var_v1 = (s32 *)(D_801C6678 + 4);
loop_2:
        if (*var_v1 != 0) {
            var_a2 += 1;
            var_v1 += 1;
            if (var_a2 < 4) goto loop_2;
        } else {
            goto block_5;
        }
        goto skip;
    }
block_5:
    p742C = D_801C6678;
    p7410 = D_801C665C;
    val = *(s16 *)(D_801C667C + 4) + D_801C667C;
    *(s32 *)(p742C + var_a2 * 4) = val;
    *(s32 *)(p7410 + 0xF0) = var_a2;
    func_801AC0D4__b4w3(p7410, p742C, var_a2);
skip:
    D_801C667C += 6;
}

__asm__(".globl func_801ABC50\nfunc_801ABC50:\n\t.word 0x3C02801C\n\t.word 0x8C42667C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84460002\n\t.word 0x00000000\n\t.word 0x14C0000F\n\t.word 0x3C02801C\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x24060001\n\t.word 0x24430004\n\t.L801ABC80:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x3C02801C\n\t.word 0x24C60001\n\t.word 0x28C20004\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x0806AF3A\n\t.word 0x3C03801C\n\t.L801ABCA8:\n\t.word 0x3C047FFF\n\t.word 0x3484FFFF\n\t.word 0x8C42667C\n\t.word 0x3C05801C\n\t.word 0x84430004\n\t.word 0x8CA56678\n\t.word 0x00621821\n\t.word 0x00641824\n\t.word 0x00061080\n\t.word 0x3C04801C\n\t.word 0x8C84665C\n\t.word 0x00451021\n\t.word 0xAC430000\n\t.word 0x0C06B035\n\t.word 0xAC8600F0\n\t.word 0x3C03801C\n\t.L801ABCE8:\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC62667C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xB4 */

void func_801ABD04(void) {
    extern u8 *D_801C6660;
    extern u8 *D_801C6678;
    extern s32 D_801C667C;
    s32 n = *(u16 *)(D_801C6660 + 0x4A) >> 14;
    if (n == 0) { *(u32 *)(D_801C6678 + 0x8) = 0; *(u32 *)(D_801C6678 + 0x4) = 0; }
    else { *(u32 *)(D_801C6678 + n * 4) = 0; }
    D_801C667C += 2;
}

__asm__(".globl func_801ABD60\nfunc_801ABD60:\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C82667C\n\t.word 0x8C636678\n\t.word 0x84450002\n\t.word 0x24420002\n\t.word 0xAC82667C\n\t.word 0x03E00008\n\t.word 0xA4650012"); /* 0x24 */

__asm__(".globl func_801ABD84\nfunc_801ABD84:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801C\n\t.word 0x8C42666C\n\t.word 0x3C03801C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x24636688\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L801ABDC4:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C02801C\n\t.word 0x0806AF71\n\t.word 0x24A50001\n\t.L801ABDE0:\n\t.word 0x8C426664\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L801ABDEC:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x0806AF7B\n\t.word 0x24E70001\n\t.L801ABE0C:\n\t.word 0xA0470000\n\t.word 0x3C02801C\n\t.word 0x8C43667C\n\t.word 0x3C02801C\n\t.word 0x84660002\n\t.word 0x8C44666C\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C0683ED\n\t.word 0x00E02021\n\t.word 0x3C04801C\n\t.word 0x8C836678\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C836678\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C826678\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L801ABED0:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C10801C\n\t.word 0x8E056678\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C02801C\n\t.word 0x94A30014\n\t.word 0x8C44666C\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE126678\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801B\n\t.word 0x92460018\n\t.word 0x2463F764\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0xAE116678\n\t.word 0x3C02801C\n\t.L801ABF5C:\n\t.word 0x3C04801C\n\t.word 0x8C43665C\n\t.word 0x8C82667C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC82667C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_801ABF94(void) {
    extern u8 *D_801C665C;
    extern s32 D_801C667C;
    extern void func_801ABD84(void);
    u8 *p;
    u16 v;

    func_801ABD84();
    p = *(u8 **)(D_801C665C + 0xFC);
    v = *(u16 *)D_801C667C;
    D_801C667C += 2;
    *(u16 *)(p + 0x12) = v;
}

extern void func_801ABD84(void);

void func_801ABFD4(void) {
    s32 i;
    s32 n = *(s8 *)(D_801C666C + 0x41);

    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801ABD84();
            *(u8 *)(*(u8 **)(D_801C665C + 0xFC) + 0x1B) =
                *(u8 *)(D_801C666C + i + 0x48);
            i++;
            D_801C667C -= 4;
        } while (n > 0);
    }
    D_801C667C += 4;
}

extern u8 *D_801C665C;
void func_801AC084(void) {
    func_801ABD84();
    { u8 *p = D_801C665C; u8 *q = *(u8 **)(p + 0xFC); u8 *r = q - 0x100;
       *(u16*)(q+0x14)=*(u16*)(r+0x12); *(u16*)(q+0x16)=*(u16*)(r+0x14); }
}

void func_801AC0CC(void) {
}

extern u8 *D_801C665C;
extern u8 *D_801C6678;
void func_801AC0D4(void) {
    u32 n = *(u32 *)(D_801C665C + 0xF0);
    u8 *p = D_801C6678;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

__asm__(".globl func_801AC100\nfunc_801AC100:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02667C\n\t.word 0x8C836678\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8E02667C\n\t.word 0x8C846678\n\t.word 0x94420004\n\t.word 0x3C03801B\n\t.word 0xA48200B0\n\t.word 0x90820018\n\t.word 0x2463F764\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E02667C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE02667C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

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
} EffectState_func_801AC180;

typedef struct {
    u8 pad[0xFC];
    s32 unkFC;
} EffectAux_func_801AC180;

void func_801AC180(void) {
    extern u8 *D_801C667C__a801AC180 __asm__("D_801C667C");
    extern EffectState_func_801AC180 *D_801C6678__a801AC180 __asm__("D_801C6678");
    extern EffectAux_func_801AC180 *D_801C665C__a801AC180 __asm__("D_801C665C");
    extern void (*D_801AF764[])(void);
    extern s32 func_801A11DC(s16);
    extern s32 func_801A2194(s16, s16, s16, s16);
    s32 temp_s0;
    s32 temp_a0;
    EffectState_func_801AC180 *temp_s1;

    temp_s0 = *(s16 *)(D_801C667C__a801AC180 + 0x2);
    D_801C6678__a801AC180->unk18 = (u8) temp_s0;
    temp_a0 = *(s16 *)(D_801C667C__a801AC180 + 0x4);
    D_801C6678__a801AC180->unkB0 = temp_a0;
    temp_s1 = (EffectState_func_801AC180 *)func_801A11DC(temp_a0);
    if (temp_s0 == 3) {
        D_801C6678__a801AC180->unk64 = func_801A2194(temp_s1->unk94, temp_s1->unk98, D_801C6678__a801AC180->unk94, D_801C6678__a801AC180->unk98) << 16;
        D_801C6678__a801AC180->unk5C = D_801C665C__a801AC180->unkFC << 16;
        temp_s0 = D_801C6678__a801AC180->unk96 - temp_s1->unk96;
        D_801C6678__a801AC180->unk60 = temp_s0 << 16;
    }
    D_801AF764[D_801C6678__a801AC180->unk18]();
    D_801C667C__a801AC180 += 6;
}

void func_801AC288(void) {
}

func_801AC290(void) {
    extern void func_801A17B8(s32);
    extern s32 D_801C667C;
    extern u8 *D_801C6678;
    func_801A17B8(*(s16 *)(D_801C667C + 2));
    *(u8 *)((u8 *)D_801C6678 + 0x1E) = 1;
    D_801C667C += 4;
}
; /* 0x54 */

extern u8 *D_801C6678;
void func_801AC2E4(void) {
    func_801AC290();
    D_801C6678[0x1C] = 0x16;
}

extern u8 *D_801C6678;
extern s32 D_801C667C;
void func_801AC310(void) {
    func_801AC290();
    D_801C6678[0x1E] = 0x2;
    { s32 p2=D_801C667C; u8 *p1=D_801C6678; s32 t=*(s16*)p2; D_801C667C=p2+0x2; *(s32*)(p1+0xB8)=t; }
}

extern u8 * D_801C6660;
extern u8 * D_801C6678;
void func_801AC358(void) {
    u16 tmp;
    func_801AC290();
    tmp = *(u16 *)(D_801C6660 + 0x4A);
    *(u8 *)(D_801C6678 + 0x1E) = (u8)(tmp >> 12);
}

extern u8 *D_801C6678;
void func_801AC390(void) {
    func_801AC290();
    D_801C6678[0x1E] = 0x9;
}

extern u8 *D_801C6678;
void func_801AC3BC(void) {
    func_801AC290();
    D_801C6678[0x1C] = 0x5;
}

extern u8 *D_801C6678;
void func_801AC3E8(void) {
    func_801AC290();
    D_801C6678[0x1C] = 0x6;
}

void func_801AC414(void) {
    extern u8 *D_801C6660;
    extern u8 *D_801C6678;
    extern s32 D_801C667C;
    register u8 v asm("v1");

    v = *(u8 *)(D_801C6678 + 0xDE);
    *(u8 *)(D_801C6678 + 0xDE) = v & ~(*(u16 *)(D_801C6660 + 0x4A) >> 9);
    D_801C667C += 2;
}



































void func_801AC454(void) {
    extern u8 *D_801C6660;
    extern s32 D_801C667C;
    extern u8 *D_801C6678; extern s32 D_801C667C; extern u8 *D_801C6660;

    register u32 h asm("v0");
    register s32 v asm("a0");
    h = *(u16 *)(D_801C6660 + 0x4A);
    v = h >> 9;
    if (v & 3) *(s8 *)(D_801C6678 + 0xDE) = v;
    else *(s8 *)(D_801C6678 + 0xDE) = *(u8 *)(D_801C6678 + 0xDE) | v;
    D_801C667C += 2;
}


void func_801AC4B4(void) {
    extern u8 *D_801C6660;
    extern u8 *D_801C6678;
    extern s32 D_801C667C;
    s32 x = *(u16 *)(D_801C6660 + 0x4A) >> 9;
    D_801C6678[0xde] |= x;
    *(u16 *)(D_801C6678 + 0xc0) = *(u16 *)(D_801C667C + 0x2);
    D_801C667C += 0x4;
}

__asm__(".globl func_801AC4F8\nfunc_801AC4F8:\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C456678\n\t.word 0x8C82667C\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC82667C\n\t.word 0x34638000\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

__asm__(".globl func_801AC520\nfunc_801AC520:\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C456678\n\t.word 0x8C82667C\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC82667C\n\t.word 0x30637FFF\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

extern u8 *D_801C6660;
extern s32 D_801C667C;
extern void func_801A10EC(s32 arg0);
void func_801AC548(void) {
    func_801A10EC(D_801C6660[0x42]);
    D_801C667C += 0x2;
}


extern u8 *D_801C6660;
extern s32 D_801C667C;
extern void func_801A10EC(s32 arg0);
void func_801AC584(void) {
    func_801A10EC(D_801C6660[0x42]);
    D_801C667C += 0x2;
}


void func_801AC5C0(void) {
    extern u8 * D_801C6660;
    extern s32 D_801C667C;
    extern void func_801A114C(s32);

    func_801A114C(D_801C6660[0x42]);
    D_801C667C += 0x2;
}

__asm__(".globl func_801AC5FC\nfunc_801AC5FC:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C82667C\n\t.word 0x8C656678\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC82667C\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x24 */

void func_801AC620(void) {
}

void func_801AC628(void) {
}

void func_801AC630(void) {
}

extern void *func_800BC060(u16 *, u8 *, s32, void *);
extern u8 *D_801C6660__b13 __asm__("D_801C6660");
extern u8 *D_801C6664__b13 __asm__("D_801C6664");
extern u8 *D_801C666C__b13 __asm__("D_801C666C");
extern u8 *D_801C6678__b13 __asm__("D_801C6678");
extern u8 *D_801C667C__b13 __asm__("D_801C667C");


void func_801AC638(void) {
    u8 *p = D_801C6678__b13;
    u8 *q = D_801C666C__b13;
    u8 *r = D_801C6660__b13;
    u16 *field = *(u16 **)(q + *(u8 *)(p + 0x1B) * 4 + 0x60);

    if (!(*(u16 *)(r + 0x4A) & 0x8000)) {
        *field |= 0x20;
        *(void **)(D_801C6664__b13 + 0x7C) =
            func_800BC060(field, *(u8 **)(r + 0x4C), 4, *(void **)(D_801C6664__b13 + 0x7C));
    } else {
        *field &= 0xFFDF;
    }
    D_801C667C__b13 += 2;
}


__asm__(".globl func_801AC6E4\nfunc_801AC6E4:\n\t.word 0x3C02801C\n\t.word 0x8C42667C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84650094\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B1CB\n\t.word 0x240500FF\n\t.L801AC720:\n\t.word 0x04A10002\n\t.word 0x00000000\n\t.word 0x00002821\n\t.L801AC72C:\n\t.word 0x84640096\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B1D5\n\t.word 0x240400FF\n\t.L801AC748:\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801AC754:\n\t.word 0x84630098\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B1DF\n\t.word 0x240300FF\n\t.L801AC770:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801AC77C:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x8C846678\n\t.word 0x24420004\n\t.word 0xAC62667C\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xE0 */

__asm__(".globl func_801AC7C4\nfunc_801AC7C4:\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400009\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x24420004\n\t.word 0xAC62667C\n\t.word 0x00062200\n\t.word 0x0806B20A\n\t.word 0x00062C00\n\t.L801AC804:\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x84440004\n\t.word 0x84450006\n\t.word 0x24420008\n\t.word 0xAC62667C\n\t.word 0x00042200\n\t.word 0x00052C00\n\t.L801AC828:\n\t.word 0x00C41825\n\t.word 0x3C02801C\n\t.word 0x8C446678\n\t.word 0x00653025\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00622824\n\t.word 0x00C51025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0x8C */

__asm__(".globl func_801AC850\nfunc_801AC850:\n\t.word 0x3C02801C\n\t.word 0x8C42667C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x84A6008C\n\t.word 0x84A20094\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x246300FF\n\t.L801AC890:\n\t.word 0x84A20096\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00033A03\n\t.word 0x248400FF\n\t.L801AC8AC:\n\t.word 0x84A20098\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00042203\n\t.word 0x244200FF\n\t.L801AC8C8:\n\t.word 0x00021A03\n\t.word 0x28E20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B23B\n\t.word 0x240700FF\n\t.L801AC8E0:\n\t.word 0x04E10003\n\t.word 0x28820100\n\t.word 0x00003821\n\t.L801AC8EC:\n\t.word 0x28820100\n\t.L801AC8F0:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B243\n\t.word 0x240400FF\n\t.L801AC900:\n\t.word 0x04810003\n\t.word 0x28620100\n\t.word 0x00002021\n\t.L801AC90C:\n\t.word 0x28620100\n\t.L801AC910:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B24B\n\t.word 0x240300FF\n\t.L801AC920:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801AC92C:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00E41025\n\t.word 0x00433825\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x8C846678\n\t.word 0x24420004\n\t.word 0xAC62667C\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00E31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x124 */

__asm__(".globl func_801AC974\nfunc_801AC974:\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x00000000\n\t.word 0x8445008C\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B26A\n\t.word 0x240500FF\n\t.L801AC99C:\n\t.word 0x04A10003\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L801AC9A8:\n\t.word 0x3C02801C\n\t.L801AC9AC:\n\t.word 0x8C426678\n\t.word 0x00000000\n\t.word 0x8444008E\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B277\n\t.word 0x240400FF\n\t.L801AC9D0:\n\t.word 0x04810003\n\t.word 0x3C02801C\n\t.word 0x00002021\n\t.L801AC9DC:\n\t.word 0x3C02801C\n\t.L801AC9E0:\n\t.word 0x8C426678\n\t.word 0x00000000\n\t.word 0x84430090\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B284\n\t.word 0x240300FF\n\t.L801ACA04:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801ACA10:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x8C846678\n\t.word 0x24420002\n\t.word 0xAC62667C\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0xDC */

__asm__(".globl func_801ACA50\nfunc_801ACA50:\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x28A20004\n\t.word 0x1040000D\n\t.word 0x3C02801C\n\t.word 0x8C446678\n\t.word 0x00000000\n\t.word 0x94820092\n\t.word 0x00052940\n\t.word 0x3042019F\n\t.word 0x00A22825\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0xA4850092\n\t.word 0x00431025\n\t.word 0x0806B2B3\n\t.word 0xAC8200CC\n\t.L801ACAA4:\n\t.word 0x3C04FDFF\n\t.word 0x8C436678\n\t.word 0x3484FFFF\n\t.word 0x84650092\n\t.word 0x8C6200CC\n\t.word 0x30A5FF9F\n\t.word 0x34A50020\n\t.word 0x00441024\n\t.word 0xAC6200CC\n\t.word 0xA4650092\n\t.L801ACACC:\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC62667C"); /* 0x94 */

void func_801ACAE4(void) {
    extern u8 *D_801C6678;
    extern s32 D_801C667C;
    extern u8 *D_801C666C;
    s32 t, lo, hi2, hi;
    u16 base;
    u8 *q;
    t = *(s16 *)(D_801C667C + 2);
    D_801C667C += 4;
    hi2 = t & 0x1F0;
    lo = t & 0xF;
    q = D_801C666C;
    base = *(u16 *)(q + 0x1C);
    hi = hi2 << 2;
    *(u16 *)(D_801C6678 + 0x9A) = base + lo + hi;
}

__asm__(".globl func_801ACB2C\nfunc_801ACB2C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E22667C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C0686AA\n\t.word 0x00108400\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x244275C8\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C65665C\n\t.word 0x8E26667C\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C03801C\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C636660\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C02801C\n\t.word 0x0806B315\n\t.word 0x3C03801C\n\t.L801ACBDC:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E22667C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806B323\n\t.word 0xAE22667C\n\t.L801ACC1C:\n\t.word 0x3C02801C\n\t.word 0x84C30006\n\t.word 0x8C426678\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E22667C\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806B323\n\t.word 0xAE22667C\n\t.L801ACC54:\n\t.word 0x8C44665C\n\t.word 0x8C636678\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC62667C\n\t.L801ACC8C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_801ACCA4(void) {
}

void func_801ACCAC(void) {
}

void func_801ACCB4(void) {
    extern u8 *D_801C6660_p47 __asm__("D_801C6660");
    extern u8 *D_801C6678_p47 __asm__("D_801C6678");
    extern u8 *D_801C665C_p47 __asm__("D_801C665C");
    extern u8 *D_801C666C_p47 __asm__("D_801C666C");
    extern s32 D_801C667C_p47 __asm__("D_801C667C");
    extern u32 D_800E3D10_p47 __asm__("D_800E3D10");
    extern void func_801A20C4_p47(u8 *, s32, s32, u8 *) __asm__("func_801A20C4");

    u32 color = D_800E3D10_p47;
    s32 tmp;
    s32 ro;
    s32 go;
    s32 b_off;
    s32 braw;
    u8 *p;

    if ((*(u16 *)(D_801C6660_p47 + 0x4A) >> 9) != 0) {
        p = D_801C6678_p47 + 0x8C;
    } else {
        p = D_801C6678_p47 + 0x94;
    }
    tmp = color & 0xFF;
    ro = tmp - 0x80;
    tmp = (s32)(color & 0xFF00) >> 8;
    go = tmp - 0x80;
    braw = color >> 16;
    tmp = braw & 0xFF;
    b_off = tmp - 0x80;
    *(s32 *)(D_801C665C_p47 + 0xF0) = *(s16 *)p + ro;
    *(s32 *)(D_801C665C_p47 + 0xF4) = *(s16 *)(p + 2) + go;
    *(s32 *)(D_801C665C_p47 + 0xF8) = *(s16 *)(p + 4) + b_off;
    func_801A20C4_p47(D_801C665C_p47, go, tmp, p);
    *(s32 *)(*(u8 **)(D_801C666C_p47 + *(u8 *)(D_801C6678_p47 + 0x1B) * 4 + 0x60) + 0x28) = *(s32 *)(D_801C665C_p47 + 0xFC);
    D_801C667C_p47 += 2;
}

void func_801ACD9C(void) {
    extern u8 *D_801C665C;
    extern u8 *D_801C6678;
    extern s32 D_801C667C;
    extern void func_801A20C4(void);
    extern u8 D_800EF738;
    s32 temp_v0;
    s32 var_a0;
    s32 var_v1;
    s32 var_a1;
    u8 *var_v0;
    u8 *base;

    *(s32 *)((u8 *)D_801C665C + 0xF0) = *(s16 *)((u8 *)D_801C6678 + 0x94);
    *(s32 *)((u8 *)D_801C665C + 0xF4) = *(s16 *)((u8 *)D_801C6678 + 0x96);
    *(s32 *)((u8 *)D_801C665C + 0xF8) = *(s16 *)((u8 *)D_801C6678 + 0x98);
    func_801A20C4();
    temp_v0 = *(s16 *)((u8 *)D_801C6678 + 0x8C);
    var_a0 = temp_v0 * 0x10;
    var_a1 = *(s32 *)((u8 *)D_801C665C + 0xFC);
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
    base = &D_800EF738;
    var_v0 = base + 0x28;
    do {
        *(s16 *)(var_v0 - 0x26) = var_a0;
        *(s32 *)(var_v0 + 0) = var_a1;
        var_v0 += 0x2C;
    } while (--var_v1 > 0);
    D_801C667C += 2;
}

__asm__(".globl func_801ACE64\nfunc_801ACE64:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E05667C\n\t.word 0x3C03801C\n\t.word 0xAFBF0014\n\t.word 0x84A20002\n\t.word 0x8C646678\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200B8\n\t.word 0x84A20004\n\t.word 0x3C03801C\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200BC\n\t.word 0x84A20006\n\t.word 0x246675C8\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200C0\n\t.word 0x84A20008\n\t.word 0x00000000\n\t.word 0xAC8200C4\n\t.word 0x0C068462\n\t.word 0x2404001D\n\t.word 0x8E02667C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAE02667C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_801ACEF0(void) {
}

__asm__(".globl func_801ACEF8\nfunc_801ACEF8:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x246475C8\n\t.word 0x8C42667C\n\t.word 0x00003821\n\t.word 0x84430002\n\t.word 0x84420004\n\t.word 0x00031A40\n\t.word 0x00A32821\n\t.word 0x00021240\n\t.word 0x00C23021\n\t.word 0x00642021\n\t.L801ACF28:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xAC820000\n\t.word 0xACA20000\n\t.word 0x24A50004\n\t.word 0x28E20080\n\t.word 0x1440FFF8\n\t.word 0x24840004\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC62667C"); /* 0x6C */

__asm__(".globl func_801ACF64\nfunc_801ACF64:\n\t.word 0x3C02801C\n\t.word 0x90427544\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x8E03667C\n\t.word 0x8C426664\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E02667C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806B427\n\t.word 0xAE02667C\n\t.L801ACFD4:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C02801C\n\t.word 0x8E05667C\n\t.word 0x8C426664\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C03801C\n\t.word 0x246360F8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E02667C\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806B427\n\t.word 0xAE02667C\n\t.L801AD038:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x8C426664\n\t.word 0x8E04667C\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E02667C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806B427\n\t.word 0xAE02667C\n\t.L801AD070:\n\t.word 0x0C06B4A4\n\t.word 0x00000000\n\t.word 0x0806B427\n\t.word 0x00000000\n\t.L801AD080:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x8C636660\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AD09C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_801AD31C();                                  /* extern */

void func_801AD0B0(void) {
    func_801AD31C();
}

__asm__(".globl func_801AD0D0\nfunc_801AD0D0:\n\t.word 0x3C02801C\n\t.word 0x90427544\n\t.word 0x27BDFFE8\n\t.word 0x1440000D\n\t.word 0xAFBF0010\n\t.word 0x0C06B4A4\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C03801C\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C06B4C7\n\t.word 0xAC62667C\n\t.word 0x10400008\n\t.word 0x00000000\n\t.L801AD114:\n\t.word 0x3C03801C\n\t.L801AD118:\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x8C636660\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AD130:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern s32 D_801C667C;

void func_801AD140(void) {
    D_801C667C += 8;
}

extern s32 D_801C667C;

void func_801AD158(void) {
    D_801C667C += 6;
}

extern s32 D_801C667C;

void func_801AD170(void) {
    D_801C667C += 0xA;
}

void func_801AD188(void) {
}

extern void B3I102_1B14(s16) __asm__("func_801A1B14");
extern s16 B3I102_1B8C(s16) __asm__("func_801A1B8C");
extern u8 *B3I102_801C665C __asm__("D_801C665C");
extern u8 *B3I102_801C6678 __asm__("D_801C6678");
extern u8 *B3I102_801C667C __asm__("D_801C667C");

void func_801AD190(void) {
    s16 angle = *(s16 *)(B3I102_801C667C + 2);

    if (angle != -1) {
        B3I102_1B14(angle);
        *(u16 *)(B3I102_801C6678 + 0x92) = *(u16 *)(B3I102_801C665C + 0xFC);
        *(u16 *)(B3I102_801C6678 + 0x9E) = *(u16 *)(B3I102_801C665C + 0xF8);
        *(u16 *)(B3I102_801C6678 + 0x9A) = B3I102_1B8C(angle);
    } else {
        *(u16 *)(B3I102_801C6678 + 0x92) = 0;
        *(u16 *)(B3I102_801C6678 + 0x9A) = 0;
        *(u16 *)(B3I102_801C6678 + 0x9E) = 0;
    }
    B3I102_801C667C += 4;
}

void func_801AD238(void) {
    u16 temp_v1;

    (*(u16 *)((u8 *)((u8 *)D_801C6678) + 0x92)) = (u16) (*(u16 *)((u8 *)((u8 *)D_801C667C) + 0x2));
    temp_v1 = (*(u16 *)((u8 *)((u8 *)D_801C667C) + 0x4));
    D_801C667C += 6;
    (*(u16 *)((u8 *)((u8 *)D_801C6678) + 0x9A)) = temp_v1;
}

void func_801AD268(void) {
}

void func_801AD270(void) {
}

void func_801AD278(void) {
}

void func_801AD280(void) {
}

void func_801AD288(void) {
}

__asm__(".globl func_801AD290\nfunc_801AD290:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02667C\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068679\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C42665C\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C06863C\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800006\n\t.word 0x3C03801C\n\t.word 0x8E02667C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806B4C1\n\t.word 0xAE02667C\n\t.L801AD2EC:\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x8C636660\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AD304:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801AD31C\nfunc_801AD31C:\n\t.word 0x3C02801C\n\t.word 0x90427544\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400016\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02667C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C0686AA\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C42665C\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C06863C\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800007\n\t.word 0x3C03801C\n\t.word 0x8E02667C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806B4E9\n\t.word 0xAE02667C\n\t.L801AD388:\n\t.word 0x3C03801C\n\t.L801AD38C:\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x8C636660\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AD3A4:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801AD3BC\nfunc_801AD3BC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801C\n\t.word 0x8C446678\n\t.word 0x02002821\n\t.word 0x0C0103F9\n\t.word 0x24840094\n\t.word 0x3C02801C\n\t.word 0x2443681C\n\t.word 0x8C42681C\n\t.word 0x2464FFEC\n\t.word 0xAE020014\n\t.word 0x8C620004\n\t.word 0x26060014\n\t.word 0xACC20004\n\t.word 0x8C620008\n\t.word 0x02002821\n\t.word 0x0C0100DD\n\t.word 0xACC20008\n\t.word 0x3C03801C\n\t.word 0xA6000048\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62667C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_801AD440(void) {
    extern void *func_801A1324(void);
    extern u8 *D_801C6678;
    extern u8 *D_801C665C;
    extern s16 *D_801C6664;
    extern s32 D_801C667C;
    extern u8 D_801C6808[];
    u8 *temp_s0 = func_801A1324();
    u8 *base = D_801C6808;

    SetRotMatrix(base);
    SetTransMatrix(base);
    RotTrans((s16 *)((u8 *)D_801C6678 + 0x94), temp_s0 + 0x14, (s32 *)((u8 *)D_801C665C + 0xF0));
    *(s32 *)(temp_s0 + 0x00) = *(s32 *)(base + 0x00);
    *(s32 *)(temp_s0 + 0x04) = *(s32 *)(base + 0x04);
    *(s32 *)(temp_s0 + 0x08) = *(s32 *)(base + 0x08);
    *(s32 *)(temp_s0 + 0x0C) = *(s32 *)(base + 0x0C);
    *(s32 *)(temp_s0 + 0x10) = *(s32 *)(base + 0x10);
    *(u16 *)(temp_s0 + 0x12) = *(u16 *)((u8 *)D_801C6664 + 0x02);
    D_801C667C += 4;
}

extern u8 *func_801A1324__u4(void) __asm__("func_801A1324");
extern void *func_801A1440__u4(void *, s32) __asm__("func_801A1440");
extern void MulMatrix0__u4(void *, void *, void *) __asm__("MulMatrix0");
extern u8 *D_801C6660__u4 __asm__("D_801C6660");
extern u8 *D_801C6664__u4 __asm__("D_801C6664");
extern u8 *D_801C6678__u4 __asm__("D_801C6678");
extern s32 D_801C667C__u4 __asm__("D_801C667C");
extern u8 D_801C6808__u4[] __asm__("D_801C6808");

void func_801AD514(void) {
    u8 *s0 = func_801A1324__u4();
    s32 mode = *(u16 *)(D_801C6660__u4 + 0x4A) >> 12;
    u8 *v0 = func_801A1440__u4(D_801C6678__u4 + 0x8C, mode);

    MulMatrix0__u4(D_801C6808__u4, v0, s0);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801C6678__u4 + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801C6678__u4 + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801C6678__u4 + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)(D_801C6664__u4 + 0x2);
    D_801C667C__u4 += 4;
typedef struct {
    s16 vx, vy, vz, pad;
} GteSVector;

extern s32 D_801C667C;
extern GteMatrix *func_801A1324__mat(void) __asm__("func_801A1324");
extern void *func_801A13B4__s16(s16) __asm__("func_801A13B4");
extern GteMatrix *RotMatrix__gte(GteSVector *, GteMatrix *) __asm__("RotMatrix");
extern GteMatrix *MulMatrix__gte(GteMatrix *, GteMatrix *) __asm__("MulMatrix");

void func_801AD680(void) {
    extern u8 *D_801C6678;
    extern GteMatrix D_801C6808;
    GteMatrix *temp_s1;
    GteMatrix *temp_s3;
    s32 *temp_a0;
    GteMatrix *m;

    temp_s1 = func_801A1324__mat();
    temp_s3 = func_801A13B4__s16(*(s16 *)((u8 *)D_801C667C + 4));
    m = &D_801C6808;
    RotMatrix__gte((GteSVector *)((u8 *)D_801C6678 + 0x8C), temp_s1);
    MulMatrix__gte(temp_s1, m);
    MulMatrix__gte(temp_s1, temp_s3);
    temp_s1->t[0] = *(s16 *)((u8 *)D_801C6678 + 0x94);
    temp_a0 = temp_s1->t;
    *(temp_a0 + 1) = *(s16 *)((u8 *)D_801C6678 + 0x96);
    *(temp_a0 + 2) = *(s16 *)((u8 *)D_801C6678 + 0x98);
    *(volatile u16 *)((u8 *)temp_s1 + 0x12) = 0;
    D_801C667C += 6;
}

void func_801AD5CC(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(s32, u32);
    extern u8 *D_801C665C;
    extern u8 *D_801C6660;
    extern u8 *D_801C6678;
    extern s32 D_801C667C;
    extern u8 D_801C6808[];
    u8 *s1 = func_801A1324();

    SetRotMatrix(D_801C6808);
    SetTransMatrix(D_801C6808);
    RotTrans(D_801C6678 + 0x94, s1 + 0x14, D_801C665C + 0xF0);
    MulMatrix0(D_801C6808,
               func_801A1440((s32)(D_801C6678 + 0x8C), *(u16 *)(D_801C6660 + 0x4A) >> 12),
               s1);
    *(u16 *)(s1 + 0x12) = 0;
    D_801C667C += 4;
}

typedef struct {
    s16 m[3][3];
    s32 t[3];
} GteMatrix;

typedef struct {
    s16 vx, vy, vz, pad;
} GteSVector;

extern s32 D_801C667C;
extern GteMatrix *func_801A1324__mat(void) __asm__("func_801A1324");
extern void *func_801A13B4__s16(s16) __asm__("func_801A13B4");
extern GteMatrix *RotMatrix__gte(GteSVector *, GteMatrix *) __asm__("RotMatrix");
extern GteMatrix *MulMatrix__gte(GteMatrix *, GteMatrix *) __asm__("MulMatrix");

void func_801AD680(void) {
    extern u8 *D_801C6678;
    extern GteMatrix D_801C6808;
    GteMatrix *temp_s1;
    GteMatrix *temp_s3;
    s32 *temp_a0;
    GteMatrix *m;

    temp_s1 = func_801A1324__mat();
    temp_s3 = func_801A13B4__s16(*(s16 *)((u8 *)D_801C667C + 4));
    m = &D_801C6808;
    RotMatrix__gte((GteSVector *)((u8 *)D_801C6678 + 0x8C), temp_s1);
    MulMatrix__gte(temp_s1, m);
    MulMatrix__gte(temp_s1, temp_s3);
    temp_s1->t[0] = *(s16 *)((u8 *)D_801C6678 + 0x94);
    temp_a0 = temp_s1->t;
    *(temp_a0 + 1) = *(s16 *)((u8 *)D_801C6678 + 0x96);
    *(temp_a0 + 2) = *(s16 *)((u8 *)D_801C6678 + 0x98);
    *(volatile u16 *)((u8 *)temp_s1 + 0x12) = 0;
    D_801C667C += 6;
}

void func_801AD754(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(void *, s32);
    extern u8 *D_801C6664__ad754 __asm__("D_801C6664");
    extern s32 D_801C667C;
    extern u8 *D_801C6660;
    extern u8 *D_801C6678;
    u8 *s0 = func_801A1324();
    s32 mode = *(u16 *)(D_801C6660 + 0x4A) >> 12;
    u8 *v0 = func_801A1440(D_801C6678 + 0x8C, mode);

    *(s32 *)(s0 + 0x00) = *(s32 *)(v0 + 0x00);
    *(s32 *)(s0 + 0x04) = *(s32 *)(v0 + 0x04);
    *(s32 *)(s0 + 0x08) = *(s32 *)(v0 + 0x08);
    *(s32 *)(s0 + 0x0C) = *(s32 *)(v0 + 0x0C);
    *(s32 *)(s0 + 0x10) = *(s32 *)(v0 + 0x10);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801C6678 + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801C6678 + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801C6678 + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)((u8 *)D_801C6664__ad754 + 0x2);
    D_801C667C += 4;
}

__asm__(".globl func_801AD834\nfunc_801AD834:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x26106808\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0x00408821\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x8E046678\n\t.word 0x8C46665C\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x8E046678\n\t.word 0x02202821\n\t.word 0x0C0103F9\n\t.word 0x2484008C\n\t.word 0x3C03801C\n\t.word 0xA6200012\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62667C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

extern s32 D_801C667C;

void func_801AD8C4(void) {
    D_801C667C += 4;
}

__asm__(".globl func_801AD8DC\nfunc_801AD8DC:\n\t.word 0x3C02801C\n\t.word 0x8C42667C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84510002\n\t.word 0x0C068477\n\t.word 0x02202021\n\t.word 0x0C0684C9\n\t.word 0x00408021\n\t.word 0x3C03801C\n\t.word 0x8C726678\n\t.word 0xAC706678\n\t.word 0x16200004\n\t.word 0x00408021\n\t.word 0x3C02801C\n\t.word 0x0806B64E\n\t.word 0x24446808\n\t.L801AD92C:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00402021\n\t.L801AD938:\n\t.word 0x3C02801C\n\t.word 0x8C42667C\n\t.word 0x3C03801C\n\t.word 0xAC726678\n\t.word 0x84520004\n\t.word 0x00000000\n\t.word 0x12400004\n\t.word 0x02002821\n\t.word 0x8C626678\n\t.word 0x00000000\n\t.word 0x00522821\n\t.L801AD964:\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400006\n\t.word 0x3C02801C\n\t.word 0x8C426664\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x0806B669\n\t.word 0xA6020012\n\t.L801AD9A0:\n\t.word 0xA6000012\n\t.L801AD9A4:\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC62667C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

void func_801AD9D4(void) {
    extern s32 func_801A1324(void);
    extern void func_801A15C0(s32, s32);
    s32 tmp;
    u8 *saved;
    s32 s0;
    s32 a0;

    tmp = func_801A11DC(*(s16 *)((u8 *)D_801C667C + 2));
    saved = D_801C6678;
    D_801C6678 = (u8 *)tmp;
    if (*(s16 *)((u8 *)D_801C667C + 4) == 0) {
        s0 = func_801A1324();
    } else {
        s0 = tmp + *(s16 *)((u8 *)D_801C667C + 4);
    }
    D_801C6678 = saved;
    if (*(s16 *)((u8 *)D_801C667C + 6) == 0) {
        a0 = func_801A1324();
    } else {
        a0 = (s32)saved + *(s16 *)((u8 *)D_801C667C + 6);
    }
    func_801A15C0(a0, s0);
    D_801C667C = (s32)((u8 *)D_801C667C + 8);
}

__asm__(".globl func_801ADA90\nfunc_801ADA90:\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C82667C\n\t.word 0x8C636678\n\t.word 0x84450002\n\t.word 0x24420004\n\t.word 0xAC82667C\n\t.word 0x03E00008\n\t.word 0xA465009C"); /* 0x24 */

__asm__(".globl func_801ADAB4\nfunc_801ADAB4:\n\t.word 0x3C02801C\n\t.word 0x8C42667C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801C\n\t.word 0x8C526678\n\t.word 0x0806B6BF\n\t.word 0x3C02801C\n\t.L801ADAEC:\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00409021\n\t.word 0x3C02801C\n\t.L801ADAFC:\n\t.word 0x8C42667C\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801C\n\t.word 0x8C516678\n\t.word 0x0806B6CB\n\t.word 0x00000000\n\t.L801ADB20:\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00408821\n\t.L801ADB2C:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x26440094\n\t.word 0x26250094\n\t.word 0x00408021\n\t.word 0x0C0689BA\n\t.word 0x02003021\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x86220094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86220098\n\t.word 0x0806B6EC\n\t.word 0xAE02001C\n\t.L801ADB8C:\n\t.word 0x86420094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86420096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86420098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.L801ADBB0:\n\t.word 0x3C04801C\n\t.word 0x24846808\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C03801C\n\t.word 0xA6000012\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC62667C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x144 */

extern u8 D_801C7248[];
extern u8 D_801C67C8[];
extern u8 *D_801C6678;
extern u8 *D_801C665C;
extern s32 D_801C667C;

void func_801ADBF8(void) {
    u8 *s2;
    u8 **s5;
    u8 **s4;
    s32 *s3;
    u8 *s0;
    u8 *s1;

    s2 = D_801C7248;
    s5 = &D_801C6678;
    s4 = &D_801C665C;
    s3 = &D_801C667C;
    s0 = D_801C67C8;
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
    D_801C667C += 4;
}

void func_801ADCD4(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(s32, u32);
    extern u8 *D_801C665C;
    extern u8 *D_801C6660;
    extern u8 *D_801C6678;
    extern s32 D_801C667C;
    extern u8 D_801C7248[];
    u8 *s0;
    u8 *s1;
    u8 **s2;
    s32 *s3;

    s1 = func_801A1324();
    s3 = &D_801C667C;
    s2 = &D_801C6678;
    s0 = D_801C7248;
    s0 += *(s16 *)(*s3 + 2) << 5;
    SetRotMatrix(s0);
    SetTransMatrix(s0);
    RotTrans(*s2 + 0x94, s1 + 0x14, D_801C665C + 0xF0);
    MulMatrix0(s0, func_801A1440((s32)(*s2 + 0x8C), *(u16 *)(D_801C6660 + 0x4A) >> 12), s1);
    *(u16 *)(s1 + 0x12) = 0;
    D_801C667C += 6;
}

void func_801ADDA0(void) {
}

void func_801ADDA8(void) {
}

void func_801ADDB0(void) {
}

__asm__(".globl func_801ADDB8\nfunc_801ADDB8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C03801C\n\t.word 0x246767B8\n\t.word 0x8E04667C\n\t.word 0x846367B8\n\t.word 0x3C05801C\n\t.word 0xAFBF0014\n\t.word 0x84E60002\n\t.word 0x84820002\n\t.word 0x8CA56678\n\t.word 0x00431023\n\t.word 0x84830004\n\t.word 0x84840006\n\t.word 0x00021400\n\t.word 0xACA20050\n\t.word 0x84E20004\n\t.word 0x00661823\n\t.word 0x00031C00\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0xACA30054\n\t.word 0x0C068D04\n\t.word 0xACA40058\n\t.word 0x8E02667C\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE02667C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

extern void *func_801A11DC__b13(s32) __asm__("func_801A11DC");
extern void *func_801A1440__b13(s32, s16) __asm__("func_801A1440");
extern void SetRotMatrix__b13(void *) __asm__("SetRotMatrix");
extern void RotTrans__b13(void *, void *, void *) __asm__("RotTrans");

void func_801ADE40(void) {
    s32 new_var;
    u8 *q = D_801C6678;
    void *v;
    u8 *s;
    u8 *t;
    void (*f)(void);
    u16 new_var2;

    v = func_801A11DC__b13(*(s16 *)(D_801C667C + 2));
    new_var2 = *(u16 *)(v + 0x9C);
    D_801C6678 = v;
    s = func_801A11DC__b13(new_var2);
    SetRotMatrix__b13(func_801A1440__b13((s32)(s + 0x8C), *(s16 *)(D_801C667C + 4)));
    t = s + 0x94;
    __asm__ volatile("lh $1, 0(%0);lh $2, 2(%0);lh $3, 4(%0);ctc2 $1, $5;ctc2 $2, $6;ctc2 $3, $7" : : "r"(t) : "$1", "$2", "$3");
    RotTrans__b13(D_801C6678 + 0x94, D_801C665C + 0xF0, D_801C665C + 0xFC);
    *(s32 *)(q + 0x5C) = *(s32 *)(D_801C665C + 0xF0) << 16;
    new_var = *(s32 *)(D_801C665C + 0xF4);
    D_801C6678 = q;
    *(s32 *)(q + 0x60) = new_var << 16;
    do {
        *(s32 *)(q + 0x64) = *(s32 *)(D_801C665C + 0xF8) << 16;
        f = D_801AF764[*(u8 *)(q + 0x18)];
        f();
    } while (0);
    D_801C667C += 6;
}

__asm__(".globl func_801ADF5C\nfunc_801ADF5C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x8E426660\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x3C03801C\n\t.word 0x9042001B\n\t.word 0x8C63666C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x0806B7FD\n\t.word 0x24510040\n\t.L801ADFC4:\n\t.word 0x3C10801C\n\t.word 0x8E02667C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L801ADFF4:\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC62667C\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x0806B819\n\t.word 0x0004A900\n\t.L801AE040:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C436678\n\t.word 0x8C82667C\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC82667C\n\t.L801AE064:\n\t.word 0x1620002B\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C45665C\n\t.word 0x8C6271C8\n\t.word 0x247071C8\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C02801C\n\t.word 0x8C436678\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L801AE114:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C06887E\n\t.word 0x02203821\n\t.word 0x3C03801C\n\t.word 0x8C636660\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C02801C\n\t.word 0x16400005\n\t.word 0x3C02801C\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x0806B85F\n\t.word 0x00408021\n\t.L801AE170:\n\t.word 0x8C426678\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L801AE17C:\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801C\n\t.word 0x8C43665C\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x0806B8A9\n\t.word 0xAE02001C\n\t.L801AE1B8:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801C\n\t.word 0x8C42665C\n\t.word 0x3C04801C\n\t.word 0x8C4300F0\n\t.word 0x24846808\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x0806B8A9\n\t.word 0xA6000012\n\t.L801AE20C:\n\t.word 0x8C44665C\n\t.word 0x3C03801C\n\t.word 0x8C8200F0\n\t.word 0x8C636678\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801B\n\t.word 0x2463F764\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806B8A9\n\t.word 0x00000000\n\t.L801AE26C:\n\t.word 0x8E426660\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E02667C\n\t.word 0x0806B8A8\n\t.word 0x24420008\n\t.L801AE294:\n\t.word 0x8E02667C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801AE2A0:\n\t.word 0xAE02667C\n\t.L801AE2A4:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

void func_801AE2CC(void) {
}

void func_801AE2D4(void) {
}

__asm__(".globl func_801AE2DC\nfunc_801AE2DC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E236678\n\t.word 0x8E04667C\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x8E236678\n\t.word 0x24040001\n\t.word 0x0C068462\n\t.word 0xAC6200D8\n\t.word 0x8E02667C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE02667C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

extern void func_801AE2DC(void);
extern u8 *D_801C6678;
void func_801AE358(void) {
    func_801AE2DC();
    D_801C6678[0x1C] = 0x2;
}

extern void func_801AE2DC(void);
extern u8 *D_801C6678;
extern s32 D_801C667C;
void func_801AE384(void) {
    func_801AE2DC();
    D_801C6678[0x1C] = 0x9;
    { s32 p2=D_801C667C; u8 *p1=D_801C6678; u16 t=*(u16*)p2; *(u16*)(p1+0xC2)=t; D_801C667C=p2+0x2; }
}

__asm__(".globl func_801AE3CC\nfunc_801AE3CC:\n\t.word 0x27BDFFE0\n\t.word 0x3C050080\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x34A58080\n\t.word 0x8E246678\n\t.word 0x3C030200\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x3C10801C\n\t.word 0x00431024\n\t.word 0x8E03667C\n\t.word 0x00451025\n\t.word 0xAC8200CC\n\t.word 0x84640004\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x8E236678\n\t.word 0x8E04667C\n\t.word 0xAC6200D8\n\t.word 0x84820006\n\t.word 0xAC6000BC\n\t.word 0x00021100\n\t.word 0xAC6200B8\n\t.word 0x84840002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x8E02667C\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE02667C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801AE464\nfunc_801AE464:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E236678\n\t.word 0x8E04667C\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8E246678\n\t.word 0x8C636660\n\t.word 0xAC8200D8\n\t.word 0x9464004A\n\t.word 0x0C068462\n\t.word 0x00042242\n\t.word 0x8E02667C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE02667C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801AE4EC\nfunc_801AE4EC:\n\t.word 0x3C03801C\n\t.word 0x3C05801C\n\t.word 0x8CA2667C\n\t.word 0x8C646678\n\t.word 0x24430002\n\t.word 0x24420008\n\t.word 0xAC8300BC\n\t.word 0x03E00008\n\t.word 0xACA2667C"); /* 0x24 */

void func_801AE510(void) {
}

void func_801AE518(void) {
}

void func_801AE520(void) {
}

__asm__(".globl func_801AE528\nfunc_801AE528:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02667C\n\t.word 0x8E236678\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x24040002\n\t.word 0x0C068462\n\t.word 0xAC6200B8\n\t.word 0x8E246678\n\t.word 0x24020002\n\t.word 0xA082001C\n\t.word 0x8E02667C\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE02667C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

extern void func_801AE528(void);
extern u8 *D_801C6678;
void func_801AE590(void) {
    func_801AE528();
    D_801C6678[0x1C] = 0x3;
}

__asm__(".globl func_801AE5BC\nfunc_801AE5BC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C03801C\n\t.word 0x8E02667C\n\t.word 0x8E246678\n\t.word 0x8C636660\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0xAC8200B8\n\t.word 0x90640042\n\t.word 0x0C068453\n\t.word 0x00000000\n\t.word 0x8E246678\n\t.word 0x2402000B\n\t.word 0xA082001C\n\t.word 0x8E02667C\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE02667C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

extern s32 D_801C667C;
extern u8 *D_801C6678;
extern u8 *D_801C6660;
extern u8 *func_801A11DC__ret(s16) __asm__("func_801A11DC");
extern void func_801A114C(s32);
extern s32 func_801A1674(s32);

void func_801AE634(void) {
    u8 *ret;
    u8 *p;
    s16 val;
    s32 t3;
    s32 newp;

    ret = func_801A11DC__ret(*(s32 *)(D_801C6678 + 0xB8) = *(s16 *)(D_801C667C + 2));
    func_801A114C(D_801C6660[0x42]);
    p = D_801C6678;
    p[0x1C] = 4;
    *(u32 *)(p + 0xCC) = (*(u32 *)(p + 0xCC) & 0x02000000) | 0x20000000;
    val = *(s16 *)(ret + 0x8E);
    *(s32 *)(D_801C6678 + 0xBC) = func_801A1674(val);
    *(s32 *)(D_801C6678 + 0xC0) = func_801A1674(val);
    t3 = func_801A1674(val);
    newp = D_801C667C + 4;
    *(s32 *)(D_801C6678 + 0xC4) = t3;
    D_801C667C = newp;
}

void func_801AE6FC(void) {
    typedef struct { u8 pad[0xC0]; s32 unkC0; } func_801AE6FC_C0;
    s32 t0;
    s32 t1;
    s32 v0;
    s32 cc;
    u8 *new_var;
    u8 *dst = D_801C6678;
    u8 *src = (u8 *)D_801C667C;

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
    ((func_801AE6FC_C0 *) dst)->unkC0 = v0 | t1;
    D_801C6678[0x18] = 0;
    func_801A114C(*((u8 *) (D_801C6660 + 0x42)));
    D_801C667C = (s32)((u8 *)D_801C667C + 0x10);
}

void func_801AE7C8(void) {
}

void func_801AE7D0(void) {
    extern u8 *D_801C6678;
    extern s32 D_801C667C;
    s32 var_v1;

    var_v1 = *(s16 *)((u8 *)D_801C667C + 0x2);
    if (var_v1 == -1) {
        var_v1 = 0;
    }
    *(u8 *)((u8 *)D_801C6678 + 0xE1) = (u8) var_v1;
    D_801C667C += 4;
}

__asm__(".globl func_801AE810\nfunc_801AE810:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E026678\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E026678\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FCA5\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC62667C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801AE878\nfunc_801AE878:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E026678\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E026678\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FC8D\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC62667C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801AE8E0\nfunc_801AE8E0:\n\t.word 0x3C05801C\n\t.word 0x8CA4667C\n\t.word 0x00000000\n\t.word 0x24820004\n\t.word 0x03E00008\n\t.word 0xACA2667C"); /* 0x18 */

__asm__(".globl func_801AE8F8\nfunc_801AE8F8:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801C\n\t.word 0x8C436674\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C02801C\n\t.word 0x8C436664\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C02801C\n\t.word 0x8C4760FC\n\t.word 0x3C02801C\n\t.word 0x24466708\n\t.word 0x8CE8001C\n\t.word 0x3C02801C\n\t.word 0x00E82021\n\t.word 0x24476688\n\t.word 0x2408FFFF\n\t.word 0x3C02801C\n\t.word 0xAC640090\n\t.word 0xAC446678\n\t.L801AE958:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C06801C\n\t.word 0x8CC3666C\n\t.word 0x3C02801C\n\t.word 0xA0406688\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C02801C\n\t.word 0xAC600040\n\t.word 0x8C446674\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA0407544\n\t.word 0x3C02801C\n\t.word 0x8C436660\n\t.word 0x240200FF\n\t.word 0xA0827545\n\t.word 0x3C02801C\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C426664\n\t.word 0x3C03801C\n\t.word 0xA04000A2\n\t.word 0x8CC2666C\n\t.word 0x24677008\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L801AEA0C:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C83666C\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C476678\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L801AEA3C:\n\t.word 0xACE00000\n\t.word 0x8C82666C\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L801AEA5C:\n\t.word 0x0C0683ED\n\t.word 0x00002021\n\t.word 0x3C02801C\n\t.word 0x8C426678\n\t.word 0x0C06BB56\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C02801C\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D02666C\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L801AEA98:\n\t.word 0x8D03666C\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C426664\n\t.word 0x8C636678\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_801AE8F8();                                  /* extern */
extern s16 *D_801C6674;

void func_801AEB24(void) {
    *D_801C6674 = 1;
    func_801AE8F8();
}

__asm__(".globl func_801AEB50\nfunc_801AEB50:\n\t.word 0x3C02801C\n\t.word 0x8C436664\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x10400013\n\t.word 0x3C10801C\n\t.word 0x3C11801C\n\t.word 0x8E13667C\n\t.word 0x8E326678\n\t.word 0x24820001\n\t.word 0x0C06BA3E\n\t.word 0xA06200D0\n\t.word 0x3C04801C\n\t.word 0x02601021\n\t.word 0xAE13667C\n\t.word 0xAE326678\n\t.word 0x86730002\n\t.word 0x8C836660\n\t.word 0x00531021\n\t.word 0xAE02667C\n\t.word 0xA0600044\n\t.word 0x8C826660\n\t.word 0x0806BB10\n\t.word 0xA440003E\n\t.L801AEBD0:\n\t.word 0x3C02801C\n\t.word 0x24426688\n\t.word 0x2413FFFF\n\t.word 0x2403001F\n\t.L801AEBE0:\n\t.word 0xAC530000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801C\n\t.word 0x8C426674\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x3C02801C\n\t.word 0x8C436678\n\t.word 0x3C02801C\n\t.word 0xAC40667C\n\t.word 0x3C02801C\n\t.word 0x8C446660\n\t.word 0xAC600008\n\t.word 0xAC600004\n\t.word 0xAC600000\n\t.word 0x3C03801C\n\t.word 0x8C63666C\n\t.word 0x2402FFFF\n\t.word 0xA482003E\n\t.word 0x24020004\n\t.word 0xA4600018\n\t.word 0xA462001A\n\t.L801AEC40:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801AEC60\nfunc_801AEC60:\n\t.word 0x3C02801C\n\t.word 0x8C43666C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8462001A\n\t.word 0x00000000\n\t.word 0x18400003\n\t.word 0x2442FFFF\n\t.word 0x0806BB2D\n\t.word 0xA462001A\n\t.L801AEC88:\n\t.word 0x0C06BB4E\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C436664\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0xAC600074\n\t.word 0xAC600070\n\t.L801AECB4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801AECC4\nfunc_801AECC4:\n\t.word 0x3C02801C\n\t.word 0x8C436664\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x14400009\n\t.word 0x24820001\n\t.word 0x3C02801C\n\t.word 0x8C43667C\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x0806BB4A\n\t.word 0xAC43667C\n\t.L801AED0C:\n\t.word 0x0C06BB56\n\t.word 0xA06200D0\n\t.word 0x3C03801C\n\t.word 0x8C62667C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62667C\n\t.L801AED28:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801AED38\nfunc_801AED38:\n\t.word 0x3C02801C\n\t.word 0x8C436674\n\t.word 0x3C02801C\n\t.word 0xAC600008\n\t.word 0x8C42666C\n\t.word 0xA4600000\n\t.word 0x03E00008\n\t.word 0xA440001A"); /* 0x20 */

__asm__(".globl func_801AED58\nfunc_801AED58:\n\t.word 0x3C02801C\n\t.word 0x8C436664\n\t.word 0x00000000\n\t.word 0x906400D0\n\t.word 0x8C6500C0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA60004\n\t.word 0x00022080\n\t.word 0x00C43021\n\t.word 0xAC6600CC\n\t.word 0x3C03801C\n\t.word 0x8C64666C\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0xA0820044\n\t.word 0x8CA20004\n\t.word 0x00003821\n\t.word 0x8C420008\n\t.word 0x8C64666C\n\t.word 0x90420000\n\t.word 0x3C05800F\n\t.word 0xA0820048\n\t.word 0x8C62666C\n\t.word 0x24A5F2D0\n\t.word 0x2443004E\n\t.L801AEDC0:\n\t.word 0x94A20000\n\t.word 0x24A5009C\n\t.word 0x24E70001\n\t.word 0xA4620000\n\t.word 0x28E20007\n\t.word 0x1440FFFA\n\t.word 0x24630002\n\t.word 0x00004021\n\t.word 0x90C70010\n\t.word 0x8CC30008\n\t.word 0x18E00014\n\t.word 0x01002821\n\t.word 0x3C09801C\n\t.L801AEDF4:\n\t.word 0x90660000\n\t.word 0x24040001\n\t.word 0x00C42004\n\t.word 0x01041024\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8D22666C\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xA0460048\n\t.word 0x8D22666C\n\t.word 0x01044025\n\t.word 0x00461021\n\t.word 0xA04500CC\n\t.word 0x24A50001\n\t.L801AEE30:\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFEF\n\t.word 0x24630018\n\t.L801AEE3C:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C82666C\n\t.word 0x8C636678\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8C82666C\n\t.word 0x03E00008\n\t.word 0xA0450041"); /* 0x10C */

__asm__(".globl func_801AEE64\nfunc_801AEE64:\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L801AEE8C:\n\t.word 0x3C06801C\n\t.word 0x8CC56660\n\t.word 0x3C02801C\n\t.word 0x90A30044\n\t.word 0x24426688\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801C\n\t.L801AEECC:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801C\n\t.word 0x3C02801C\n\t.word 0x8CC46660\n\t.word 0x8C436664\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA26678\n\t.word 0xA0800043\n\t.word 0x3C02801C\n\t.L801AEF00:\n\t.word 0x8C446660\n\t.word 0x3C03801C\n\t.word 0x90820043\n\t.word 0x8C656678\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801C\n\t.word 0x04600016\n\t.word 0xAC43667C\n\t.L801AEF28:\n\t.word 0x3C04801C\n\t.word 0x8C836660\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C826660\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801C\n\t.L801AEF60:\n\t.word 0x8C436660\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806BBA3\n\t.word 0xA0620044\n\t.L801AEF7C:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801C\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806BBCA\n\t.word 0xA464000C\n\t.L801AEFB0:\n\t.word 0x3C11801C\n\t.L801AEFB4:\n\t.word 0x3C10801C\n\t.word 0x8E22667C\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E026660\n\t.word 0x2463FAF4\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E066660\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801C\n\t.word 0x90C30043\n\t.word 0x8C456678\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E23667C\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806BBCA\n\t.word 0xAC430000\n\t.L801AF044:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

extern u8 *D_801C6660;
extern s32 D_801C667C;
void func_801AF05C(void) {
    u8 *p = D_801C6660;
    u16 v = *(u16 *)(p + 0x4A);
    D_801C667C += 2;
    *(u16 *)(p + 0x3E) = (v >> 9) << 7;
}

__asm__(".globl func_801AF088\nfunc_801AF088:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x8E446660\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x1440002B\n\t.word 0x3C02801C\n\t.word 0x3C10801C\n\t.word 0x8E026678\n\t.word 0x00000000\n\t.word 0xAC400000\n\t.word 0xAC400004\n\t.word 0xAC400008\n\t.word 0xAC40000C\n\t.word 0x90910042\n\t.word 0x0C06840C\n\t.word 0x02202021\n\t.word 0x0C06843B\n\t.word 0x02202021\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x24667008\n\t.word 0x8C44666C\n\t.word 0x3C03801C\n\t.word 0xAC60667C\n\t.word 0x94820018\n\t.word 0x8E436660\n\t.word 0x2442FFFF\n\t.word 0xA4820018\n\t.word 0x8E046678\n\t.word 0x90620044\n\t.word 0x948400C8\n\t.word 0x2442FFFF\n\t.word 0xA0620044\n\t.word 0x8E026678\n\t.word 0x00002821\n\t.word 0xA464003E\n\t.word 0x94510012\n\t.L801AF130:\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x12220006\n\t.word 0x24A50001\n\t.word 0x28A20040\n\t.word 0x1440FFFA\n\t.word 0x24C60002\n\t.word 0x0806BC5A\n\t.word 0x00000000\n\t.L801AF154:\n\t.word 0x0806BC5A\n\t.word 0xA4C00000\n\t.L801AF15C:\n\t.word 0xAC40667C\n\t.word 0x24028000\n\t.word 0xA482003E\n\t.L801AF168:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

__asm__(".globl func_801AF184\nfunc_801AF184:\n\t.word 0x3C02801C\n\t.word 0x8C42667C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C636664\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00000000\n\t.word 0x14430005\n\t.word 0x3C02801C\n\t.word 0x0C06BC22\n\t.word 0x00000000\n\t.word 0x0806BC76\n\t.word 0x00000000\n\t.L801AF1CC:\n\t.word 0x8C436660\n\t.word 0x24020080\n\t.word 0xA462003E\n\t.L801AF1D8:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801AF1E8(void) {
}

void func_801AF1F0(void) {
    extern s32 D_801C667C;
    if (*(s16 *)D_801C6664 & 0x8000) { D_801C667C += 4; } else { D_801C667C += *(s16 *)(D_801C667C + 2); }
}

void func_801AF248(void) {
    extern s32 D_801C667C;
    if (*(s16 *)D_801C6664 & 0x8000) { D_801C667C += *(s16 *)(D_801C667C + 2); } else { D_801C667C += 4; }
}

extern s32 D_801C667C;

void func_801AF2A0(void) {
    D_801C667C += 4;
}

void func_801AF2B8(void) {
    extern s32 D_801C667C;
    if (*(u16 *)D_801C6664 & 0x2000) { D_801C667C += 4; } else { D_801C667C += *(s16 *)(D_801C667C + 2); }
}

__asm__(".globl func_801AF310\nfunc_801AF310:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02667C\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C0685B3\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C636678\n\t.word 0x00000000\n\t.word 0x846300C8\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8E02667C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x00001812\n\t.word 0x10600005\n\t.word 0xAE02667C\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x00000000\n\t.word 0xA443003E\n\t.L801AF370:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801AF384\nfunc_801AF384:\n\t.word 0x3C06801C\n\t.word 0x3C05801C\n\t.word 0x3C02801C\n\t.word 0x8CC4667C\n\t.word 0x8C436678\n\t.word 0x8CA2666C\n\t.word 0x9065001B\n\t.word 0x84830002\n\t.word 0x00451021\n\t.word 0x904200CC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x24840004\n\t.word 0xACC4667C\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x00001812\n\t.word 0x000319C0\n\t.word 0x03E00008\n\t.word 0xA443003E"); /* 0x50 */

void func_801AF3D4(void) {
    extern u8 *D_801C665C, *D_801C6678;
    extern s32 D_801C667C;
    extern void func_801A1638(void);
    *(u32 *)(D_801C665C + 0xF0) = *(u32 *)(D_801C6678 + 0xC4);
    func_801A1638();
    D_801C667C += 2;
}

__asm__(".globl func_801AF418\nfunc_801AF418:\n\t.word 0x3C02801C\n\t.word 0x8C426660\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L801AF438:\n\t.word 0x3C06801C\n\t.word 0x8CC56660\n\t.word 0x3C02801C\n\t.word 0x90A30044\n\t.word 0x24426688\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801C\n\t.L801AF478:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801C\n\t.word 0x3C02801C\n\t.word 0x8CC46660\n\t.word 0x8C436664\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA26678\n\t.word 0xA0800043\n\t.word 0x3C02801C\n\t.L801AF4AC:\n\t.word 0x8C446660\n\t.word 0x3C03801C\n\t.word 0x90820043\n\t.word 0x8C656678\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801C\n\t.word 0x1C600016\n\t.word 0xAC43667C\n\t.L801AF4D4:\n\t.word 0x3C04801C\n\t.word 0x8C836660\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C826660\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801C\n\t.L801AF50C:\n\t.word 0x8C436660\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806BD0E\n\t.word 0xA0620044\n\t.L801AF528:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801C\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806BD35\n\t.word 0xA464000C\n\t.L801AF55C:\n\t.word 0x3C11801C\n\t.L801AF560:\n\t.word 0x3C10801C\n\t.word 0x8E22667C\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E026660\n\t.word 0x2463FAF4\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E066660\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801C\n\t.word 0x90C30043\n\t.word 0x8C456678\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E23667C\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806BD35\n\t.word 0xAC430000\n\t.L801AF5F0:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801AF608(void) {
    extern s16 * D_801C6664;
    (*(u16 *)((u8 *)((u8 *)D_801C6664) + 0xA0)) = 0x233;
}
