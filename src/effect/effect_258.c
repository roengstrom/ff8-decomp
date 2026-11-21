/**
 * @file effect_258.c
 * @brief Mad Cow Special
 */
#include "common.h"
extern s32 D_801DA3B8__b4 __asm__("D_801C7094");
extern void (*D_801AFC68[])(void);
extern void func_801AC470__call(u8 *, u8 *, s32) __asm__("func_801AC470");

extern void *func_801A13B4(u16);
extern u8 *D_801C7090;

extern s32 D_801DA3B8__b4 __asm__("D_801C7094");
extern void (*D_801AFC68[])(void);
extern void func_801AC470__call(u8 *, u8 *, s32) __asm__("func_801AC470");

typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;


__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C009B3C\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0x24420518\n\t.word 0x3C03801C\n\t.word 0xAC626B10\n\t.word 0x3C02801B\n\t.word 0x24421EB0\n\t.word 0x02002021\n\t.word 0x24636B10\n\t.word 0x0C068023\n\t.word 0xAC620004\n\t.word 0x0C06BEC8\n\t.word 0x3C10801C\n\t.word 0x0C06BC0F\n\t.word 0x26106B00\n\t.word 0x02002021\n\t.word 0x3C05801C\n\t.word 0x24A56AF0\n\t.word 0x24060010\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50BAC\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_801A008C(u8 *arg0) {
    extern void func_801A0184(void), func_801A00DC(void), func_801A0234(void), func_801A0214(void);
    extern u8 *D_801C707C;
    func_801A0184();
    *(u8 **)((u8 *)D_801C707C + 0xC0) = arg0;
    *(s32 *)((u8 *)D_801C707C + 0xBC) = 0;
    func_801A00DC();
    func_801A0234();
    func_801A0214();
}


extern s16 *D_801C707C;

void func_801A00DC(void) {
    *D_801C707C = 0x5C00;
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
extern s16 *D_801C707C;

void func_801A0120(void) {
    if (*D_801C707C & 0x8000) {
        ResetCallback();
        PadInit(0);
        ResetGraph(0);
        InitGeom();
        srand(1);
    }
    func_801A0234();
}

__asm__(".globl func_801A0184\nfunc_801A0184:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C02CDA6\n\t.word 0x24040180\n\t.word 0x3C03801C\n\t.word 0xAC420100\n\t.word 0xAC627074\n\t.word 0x24420100\n\t.word 0x3C04801B\n\t.word 0x2484FC38\n\t.word 0xAC420004\n\t.word 0x8C850008\n\t.word 0x3C03801C\n\t.word 0xAC627078\n\t.word 0xAC450008\n\t.word 0x8C86000C\n\t.word 0x3C03801C\n\t.word 0xAC65707C\n\t.word 0xAC46000C\n\t.word 0x8C850010\n\t.word 0x3C03801C\n\t.word 0xAC667080\n\t.word 0xAC450010\n\t.word 0x8C860014\n\t.word 0x3C03801C\n\t.word 0xAC657084\n\t.word 0xAC460014\n\t.word 0x8C840018\n\t.word 0x3C03801C\n\t.word 0xAC667088\n\t.word 0xAC440018\n\t.word 0x3C02801C\n\t.word 0x8FBF0010\n\t.word 0xAC44708C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x90 */



void func_801A0214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_801A0234\nfunc_801A0234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0683CF\n\t.word 0xAFB00010\n\t.word 0x3C02801C\n\t.word 0x244671A0\n\t.word 0x24040007\n\t.L801A0250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C02801C\n\t.word 0x34634000\n\t.word 0x8C44707C\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C02801C\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C427078\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C02801C\n\t.word 0x8C437084\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C02801C\n\t.word 0x8C476B10\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801B\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x2466FB80\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C62FB80\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C02801C\n\t.word 0xA44371D0\n\t.word 0x244271D0\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C02801C\n\t.word 0x244271C0\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C03801C\n\t.word 0xAC450008\n\t.word 0x3C02801C\n\t.word 0x24707BE0\n\t.word 0x8C447074\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801A03A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C06801C\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC5707C\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C02801C\n\t.word 0x8C437088\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L801A0488:\n\t.word 0x3C02801C\n\t.word 0x8C43708C\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C42708C\n\t.word 0x8CC5707C\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C02801C\n\t.word 0xAC437120\n\t.word 0x8C840004\n\t.word 0x3C02801C\n\t.word 0xAC4370A0\n\t.word 0xA0A000D0\n\t.word 0x8CC3707C\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0xA0407F5C\n\t.word 0x240200FF\n\t.word 0xA0627F5D\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

typedef struct {
    s16 unk0;
    s16 unk2;
} func_801A0500_Globals;

void func_801A0500(void) {
    extern u8 D_801C7D60[];
    extern u8 D_801C7E20[];
    extern void SetGeomOffset(s32, s32);
    extern void SetGeomScreen(s32);
    extern void SetGraphDebug(s32 level);
    extern void *SetDefDrawEnv(void *env, s32 x, s32 y, s32 w, s32 h);
    extern void *SetDefDispEnv(void *env, s32 x, s32 y, s32 w, s32 h);
    if (((func_801A0500_Globals *)D_801C707C)->unk0 & 0x8000) {
        SetGeomOffset(0xA0, 0x70);
        SetGeomScreen(((func_801A0500_Globals *)D_801C707C)->unk2);
        SetGraphDebug(0);
        SetDefDrawEnv(D_801C7D60, 0, 0, 0x140, 0xE0);
        SetDefDrawEnv(D_801C7D60 + 0x5C, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801C7E20, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801C7E20 + 0x14, 0, 0, 0x140, 0xE0);
        *(u8 *)(D_801C7D60 + 0x74) = 1;
        *(u8 *)(D_801C7D60 + 0x18) = 1;
        *(u16 *)(D_801C7E20 + 0x1E) = 8;
        *(u16 *)(D_801C7E20 + 0xA) = 8;
        *(u16 *)(D_801C7E20 + 0x22) = 0xE0;
        *(u16 *)(D_801C7E20 + 0xE) = 0xE0;
    }
}

s32 func_801A0600(void) {
    return 0;
}

__asm__(".globl func_801A0608\nfunc_801A0608:\n\t.word 0x3C02801C\n\t.word 0x8C43707C\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440010\n\t.word 0x10800042\n\t.word 0x3C02801C\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x246371D0\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620002\n\t.L801A0650:\n\t.word 0x30822000\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x246371D0\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620002\n\t.L801A0670:\n\t.word 0x30821000\n\t.word 0x10400005\n\t.word 0x3C03801C\n\t.word 0x946271D0\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA46271D0\n\t.L801A068C:\n\t.word 0x30824000\n\t.word 0x10400005\n\t.word 0x3C03801C\n\t.word 0x946271D0\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA46271D0\n\t.L801A06A8:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x246371D0\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620004\n\t.L801A06C8:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x246371D0\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620004\n\t.L801A06E8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x246371C0\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xAC620008\n\t.L801A0708:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x246371C0\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xAC620008\n\t.L801A0728:\n\t.word 0x3C02801C\n\t.L801A072C:\n\t.word 0x8C43707C\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440040\n\t.word 0x10800041\n\t.word 0x00000000\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400005\n\t.word 0x3C03801C\n\t.word 0x8C6271C0\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC6271C0\n\t.L801A076C:\n\t.word 0x30822000\n\t.word 0x10400005\n\t.word 0x3C03801C\n\t.word 0x8C6271C0\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC6271C0\n\t.L801A0788:\n\t.word 0x30821000\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x246371C0\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620004\n\t.L801A07A8:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x246371C0\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620004\n\t.L801A07C8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x246371C0\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620008\n\t.L801A07E8:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x246371C0\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620008\n\t.L801A0808:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x246371C0\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFF0\n\t.word 0xAC620008\n\t.L801A0828:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x246371C0\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420010\n\t.word 0xAC620008\n\t.L801A0848:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x248 */

s32 func_801A0850(void) {
    extern s16 * D_801C707C;
    return (*(u8 *)((u8 *)((u8 *)D_801C707C) + 0x61)) & 1;
}

__asm__(".globl func_801A0868\nfunc_801A0868:\n\t.word 0x27BDFFE8\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8C427078\n\t.word 0x8C63707C\n\t.word 0x24060080\n\t.word 0xAFBF0014\n\t.word 0x9442004A\n\t.word 0x8C6400C4\n\t.word 0x8E037094\n\t.word 0x00021242\n\t.word 0x00021080\n\t.word 0x00821021\n\t.word 0x8C420000\n\t.word 0x84650002\n\t.word 0x0C0311D9\n\t.word 0x00822021\n\t.word 0x8E027094\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE027094\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801A08D8\nfunc_801A08D8:\n\t.word 0x3C02801C\n\t.word 0x90427F5C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x1440001C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E027078\n\t.word 0x00000000\n\t.word 0x9444004A\n\t.word 0x00000000\n\t.word 0x00042242\n\t.word 0x0C0682D1\n\t.word 0x3084000F\n\t.word 0x00403021\n\t.word 0x3C02801C\n\t.word 0x8E037078\n\t.word 0x8C44707C\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x248500A3\n\t.word 0x3C02800F\n\t.word 0xA0401B7C\n\t.L801A093C:\n\t.word 0x0C03126A\n\t.word 0x00C02021\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806825E\n\t.word 0xAC627094\n\t.L801A095C:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x8C637078\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801A0978:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_801A098C\nfunc_801A098C:\n\t.word 0x3C02801C\n\t.word 0x8C42707C\n\t.word 0x00000000\n\t.word 0x904200A3\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801C\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x8C637078\n\t.word 0x944200C8\n\t.word 0x08068275\n\t.word 0xA462003E\n\t.L801A09C4:\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC627094\n\t.L801A09D4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801A09DC(void) {
    extern u8 *D_801C7078;
    extern s32 D_801C7094;
    extern s32 func_800C4A00(s32, s32, s32);

    func_800C4A00(0x80, 1, *(u16 *)(D_801C7078 + 0x4A) >> 9);
    D_801C7094 += 2;
}

void func_801A0A20(void) {
    extern u8 *D_801C7078;
    extern s32 D_801C7094;
    s32 v = *(u16 *)(D_801C7078 + 0x4A);
    sndCmd21(0, (v >> 9) & 0xf);
    D_801C7094 += 0x2;
}

void func_801A0A64(void) {
}

void func_801A0A6C(void) {
}

__asm__(".globl func_801A0A74\nfunc_801A0A74:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C427078\n\t.word 0x8C637094\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x84650002\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00002021\n\t.word 0x0C004DD1\n\t.word 0x00803021\n\t.word 0x080682AF\n\t.word 0x3C03801C\n\t.L801A0AB0:\n\t.word 0x0C026C3E\n\t.word 0x00A02021\n\t.word 0x3C03801C\n\t.L801A0ABC:\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC627094\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x64 */

__asm__(".globl func_801A0AD8\nfunc_801A0AD8:\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x0C004CDB\n\t.word 0x24040002\n\t.word 0x0C004CDB\n\t.word 0x24040003\n\t.word 0x080682CA\n\t.word 0x3C03801C\n\t.L801A0B14:\n\t.word 0x0C004CC0\n\t.word 0x24040002\n\t.word 0x0C004CC0\n\t.word 0x24040003\n\t.word 0x3C03801C\n\t.L801A0B28:\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC627094\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x6C */

__asm__(".globl func_801A0B44\nfunc_801A0B44:\n\t.word 0x3C02801C\n\t.word 0x8C46707C\n\t.word 0x00000000\n\t.word 0x8CC200B0\n\t.word 0x00000000\n\t.word 0x00441821\n\t.word 0x90650000\n\t.word 0x240200FF\n\t.word 0x10A2000E\n\t.word 0x3C03801C\n\t.word 0x24636B10\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x8C620018\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x00041880\n\t.word 0x00431821\n\t.word 0x8C650000\n\t.word 0x080682E9\n\t.word 0x00A22021\n\t.L801A0BA0:\n\t.word 0x8CC400B8\n\t.L801A0BA4:\n\t.word 0x03E00008\n\t.word 0x00801021"); /* 0x68 */

__asm__(".globl func_801A0BAC\nfunc_801A0BAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068061\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E03707C\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C03801C\n\t.word 0x8C637078\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E02707C\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02801C\n\t.word 0x8C437088\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L801A0C20:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E03707C\n\t.word 0x08068314\n\t.word 0xA0620035\n\t.L801A0C44:\n\t.word 0x8E02707C\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L801A0C50:\n\t.word 0x3C04801C\n\t.word 0x8C837078\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8D7078\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C02801C\n\t.word 0xADA30038\n\t.word 0xAC4A7220\n\t.word 0x8D890004\n\t.word 0x244B7220\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C10801C\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C02801C\n\t.word 0xAD63001C\n\t.word 0x244B71E0\n\t.word 0xAC4A71E0\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E04707C\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E02707C\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C10801C\n\t.word 0x0C068182\n\t.word 0x00000000\n\t.L801A0D98:\n\t.word 0x8E02707C\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E02707C\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801C\n\t.word 0x0C06BCDF\n\t.word 0x00000000\n\t.word 0x0C068C87\n\t.word 0x00000000\n\t.word 0x0C06BE4C\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.L801A0DD8:\n\t.word 0x3C02801C\n\t.word 0x8C427088\n\t.word 0x8C637078\n\t.word 0xA4400004\n\t.word 0x0C06A1AD\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E02707C\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C068085\n\t.word 0xAC82A5F0\n\t.word 0x3C02801C\n\t.word 0x8C42708C\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_801A0E50(void) {
    func_801A0214();
}

__asm__(".globl func_801A0E70\nfunc_801A0E70:\n\t.word 0x3C02801B\n\t.word 0x2443FC0C\n\t.word 0x3C02801C\n\t.word 0x8C427074\n\t.word 0x00002021\n\t.word 0x8C4500F0\n\t.L801A0E88:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10450016\n\t.word 0x00000000\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0x2443FC0C\n\t.word 0x00002021\n\t.word 0x3C05801C\n\t.L801A0EB8:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x8CA27074\n\t.word 0x00000000\n\t.word 0x8C4200F0\n\t.word 0x080683BB\n\t.word 0xAC620000\n\t.L801A0EDC:\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF4\n\t.word 0x24630004\n\t.L801A0EEC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_801A0EF4(void) {
    extern u8 D_801AFC0C[];
    extern u8 *D_801C7074;
    u32 *p = (u32 *)D_801AFC0C;
    s32 i;
    for (i = 0; i < 0x8; i++, p++) { if (*p == *(u32 *)(D_801C7074 + 0xF0)) { *p = 0; return; } }
}

__asm__(".globl func_801A0F3C\nfunc_801A0F3C:\n\t.word 0x3C02801B\n\t.word 0x2442FC0C\n\t.word 0x24030007\n\t.L801A0F48:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24 */

void func_801A0F60(void) {
}

void func_801A0F68(void) {
}

extern void SystemError(s32, s32);

extern u8 * D_801C7074;
void func_801A0F70(s32 arg0) {
    extern u8 *D_801C7074;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C7074)[4]++;
    }
}

__asm__(".globl func_801A0FB4\nfunc_801A0FB4:\n\t.word 0x3C02801C\n\t.word 0x8C42707C\n\t.word 0x2403003E\n\t.word 0x8C420090\n\t.word 0x00042200\n\t.word 0x00822021\n\t.word 0x24820004\n\t.L801A0FD0:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C030080\n\t.word 0x34638080\n\t.word 0x3C020300\n\t.word 0xAC8300CC\n\t.word 0x3C03801C\n\t.word 0xAC820018\n\t.word 0x94820092\n\t.word 0x8C63708C\n\t.word 0x34420020\n\t.word 0xA4820092\n\t.word 0x9462000C\n\t.word 0x00000000\n\t.word 0xA48200C8\n\t.word 0x3C02801C\n\t.word 0x9463000E\n\t.word 0x8C427084\n\t.word 0xA48300CA\n\t.word 0x9442001C\n\t.word 0x03E00008\n\t.word 0xA482009A"); /* 0x7C */

__asm__(".globl func_801A1030\nfunc_801A1030:\n\t.word 0x00002821\n\t.word 0x3086007F\n\t.word 0x3C02801C\n\t.word 0x244770A0\n\t.L801A1040:\n\t.word 0x00E51021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x3043007F\n\t.word 0x10660004\n\t.word 0x24A80001\n\t.word 0x08068410\n\t.word 0x24A50001\n\t.L801A1060:\n\t.word 0x24A80001\n\t.L801A1064:\n\t.word 0x00E81021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x306600FF\n\t.word 0x10C20004\n\t.word 0x00E51021\n\t.word 0xA0430000\n\t.word 0x08068418\n\t.word 0x01002821\n\t.L801A1088:\n\t.word 0x00E51821\n\t.word 0x3C02801C\n\t.word 0x24477A20\n\t.word 0x00002821\n\t.word 0x3C02801C\n\t.word 0xA0660000\n\t.word 0x8C43707C\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0x94430012\n\t.word 0x00E51021\n\t.L801A10BC:\n\t.word 0x84460000\n\t.word 0x00000000\n\t.word 0x14660003\n\t.word 0x00000000\n\t.word 0x08068439\n\t.word 0xA4400000\n\t.L801A10D4:\n\t.word 0x24A50002\n\t.word 0x28A20080\n\t.word 0x1440FFF7\n\t.word 0x00E51021\n\t.L801A10E4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

extern u8 D_801C7120[];
extern u8 D_801C7120[];
extern void func_801A10EC(s32 arg0);

void func_801A10EC(s32 arg0) {
    s32 i, j;
    u8 *base;
    u8 c, c2;

    i = 0;
    base = ((u8 *)D_801C7120);
    base = D_801C7120;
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


extern u8 D_801C7120[];
void func_801A114C(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801C7120;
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

void func_801A1188(s32 arg0) {
    extern u8 *D_801C7090;
    extern u8 *D_801C7078;
    s32 i;
    u8 *base, *p;
    u8 c, c2;

    *(u8 *)(D_801C7090 + 0x1C) = arg0;
    c = *(u8 *)(D_801C7078 + 0x42);
    i = 0;
    base = D_801C7120;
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

__asm__(".globl func_801A11DC\nfunc_801A11DC:\n\t.word 0x3086FFFF\n\t.word 0x3402FFEF\n\t.word 0x0046102A\n\t.word 0x1040002E\n\t.word 0x00061027\n\t.word 0x30460003\n\t.word 0x14C00007\n\t.word 0x24020001\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x00000000\n\t.word 0x94460014\n\t.word 0x080684B2\n\t.word 0x3C02801C\n\t.L801A1214:\n\t.word 0x14C20007\n\t.word 0x3C02801C\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x00000000\n\t.word 0x94460016\n\t.word 0x080684B2\n\t.word 0x3C02801C\n\t.L801A1234:\n\t.word 0x244770A0\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x00002821\n\t.word 0x94480016\n\t.L801A1248:\n\t.word 0x00E51021\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082002E\n\t.word 0x3C02801C\n\t.word 0x8C43707C\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x1448FFF3\n\t.word 0x24A50001\n\t.word 0x24020002\n\t.word 0x14C20004\n\t.word 0x3C02801C\n\t.word 0x94660014\n\t.word 0x080684B3\n\t.word 0x244770A0\n\t.L801A1298:\n\t.word 0x94660016\n\t.word 0x080684B3\n\t.word 0x244770A0\n\t.L801A12A4:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x00000000\n\t.word 0x9042001B\n\t.word 0x30863FFF\n\t.word 0x00C23021\n\t.L801A12C4:\n\t.word 0x3C02801C\n\t.L801A12C8:\n\t.word 0x244770A0\n\t.L801A12CC:\n\t.word 0x00002821\n\t.word 0x00E51021\n\t.L801A12D4:\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082000C\n\t.word 0x3C02801C\n\t.word 0x8C43707C\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x10460006\n\t.word 0x24A50001\n\t.word 0x080684B5\n\t.word 0x00E51021\n\t.L801A1310:\n\t.word 0x8C42707C\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.L801A131C:\n\t.word 0x03E00008\n\t.word 0x00601021"); /* 0x148 */

__asm__(".globl func_801A1324\nfunc_801A1324:\n\t.word 0x24040002\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C427090\n\t.word 0x24657A20\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.L801A1340:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10430015\n\t.word 0x00000000\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF9\n\t.word 0x00A41021\n\t.word 0x24040002\n\t.L801A1364:\n\t.word 0x00A41021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801C\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF8\n\t.word 0x3C02801C\n\t.word 0x2404007E\n\t.L801A138C:\n\t.word 0x8C427090\n\t.word 0x00000000\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.word 0xA4430000\n\t.L801A13A0:\n\t.word 0x00042100\n\t.word 0x3C02801C\n\t.word 0x24437220\n\t.word 0x03E00008\n\t.word 0x00831021"); /* 0x90 */

__asm__(".globl func_801A13B4\nfunc_801A13B4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068477\n\t.word 0xAFB00010\n\t.word 0x00001821\n\t.word 0x94440012\n\t.word 0x3C02801C\n\t.word 0x24507A20\n\t.word 0x02031021\n\t.L801A13D8:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10440006\n\t.word 0x00000000\n\t.word 0x24630002\n\t.word 0x28620080\n\t.word 0x1440FFF9\n\t.word 0x02031021\n\t.word 0x00001821\n\t.L801A13FC:\n\t.word 0x00031900\n\t.word 0x3C02801C\n\t.word 0x24507220\n\t.word 0x00708021\n\t.word 0x86040012\n\t.word 0x00000000\n\t.word 0x14800002\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.L801A1420:\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A1440\nfunc_801A1440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C02801C\n\t.word 0x24457BE0\n\t.word 0x3C02801C\n\t.word 0x8C427074\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L801A1488:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C15801C\n\t.word 0x8EB07074\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A150C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A1520:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1540:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1560:\n\t.word 0x8EA57074\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x08068563\n\t.word 0x3C02801C\n\t.L801A1574:\n\t.word 0x3C02801C\n\t.word 0x8C457074\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C02801C\n\t.L801A158C:\n\t.word 0x8C427074\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L801A1598:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

__asm__(".globl func_801A15C0\nfunc_801A15C0:\n\t.word 0x8CA20000\n\t.word 0x8CA30004\n\t.word 0xAC820000\n\t.word 0xAC830004\n\t.word 0x8CA20008\n\t.word 0x8CA3000C\n\t.word 0xAC820008\n\t.word 0xAC83000C\n\t.word 0x8CA20010\n\t.word 0x8CA30014\n\t.word 0xAC820010\n\t.word 0xAC830014\n\t.word 0x8CA20018\n\t.word 0x8CA3001C\n\t.word 0xAC820018\n\t.word 0x03E00008\n\t.word 0xAC83001C"); /* 0x44 */

extern s16 * D_801C707C;
s32 func_801A1604(s32 arg0) {
    s32 v = *(s32 *)(((u8 *)D_801C707C) + 0x74);
    if (arg0 & 3) {
        arg0 += 4;
        arg0 &= -4;
    }
    *(s32 *)(((u8 *)D_801C707C) + 0x74) = v + arg0;
    return v;
}

extern s16 * D_801C707C;
extern u8 * D_801C7074;
void func_801A1638(void) {
    s32 var_v1;
    var_v1 = (*(u32 *)((u8 *)((u8 *)D_801C707C) + 0x74)) - (*(u32 *)((u8 *)((u8 *)D_801C7074) + 0xF0));
    if (var_v1 & 3) {
        var_v1 = (var_v1 + 4) & ~3;
    }
    (*(u32 *)((u8 *)((u8 *)D_801C707C) + 0x74)) = var_v1;
}

__asm__(".globl func_801A1674\nfunc_801A1674:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x00803821\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00022FC0\n\t.word 0x14A00006\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x080685AF\n\t.word 0x00000000\n\t.L801A16A8:\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x00021027\n\t.word 0x20420001\n\t.L801A16BC:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl func_801A16CC\nfunc_801A16CC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x00803821\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x30 */

__asm__(".globl func_801A16FC\nfunc_801A16FC:\n\t.word 0x3C02801C\n\t.word 0x8C42707C\n\t.word 0x00000000\n\t.word 0x8C4200AC\n\t.word 0x3C03801C\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x24636B10\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x8CA2000C\n\t.word 0x00042080\n\t.word 0x00A21021\n\t.word 0x00822821\n\t.word 0x8CA30004\n\t.word 0x03E00008\n\t.word 0x00621021"); /* 0x4C */

void func_801A1748(void) {
}

void func_801A1750(void) {
}

void func_801A1758(void) {
}

void func_801A1760(void) {
}

__asm__(".globl func_801A1768\nfunc_801A1768:\n\t.word 0x3C02801C\n\t.word 0x8C42707C\n\t.word 0x3C03801C\n\t.word 0x8C4200AC\n\t.word 0x24636B10\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x00042080\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x3C02801C\n\t.word 0x8CA3000C\n\t.word 0x8C427074\n\t.word 0x00A31821\n\t.word 0x00832821\n\t.word 0xAC4300FC\n\t.word 0x8CA20004\n\t.word 0x03E00008\n\t.word 0x00431021"); /* 0x50 */

__asm__(".globl func_801A17B8\nfunc_801A17B8:\n\t.word 0x27BDFFE0\n\t.word 0x00802821\n\t.word 0x3C0302FF\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E247090\n\t.word 0x3463FFFF\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x00A03821\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xAC8200CC\n\t.word 0x30E28000\n\t.word 0x14400014\n\t.word 0x30E47F00\n\t.word 0x0C0685DA\n\t.word 0x00E02021\n\t.word 0x3C03801C\n\t.word 0x00403821\n\t.word 0x8C657074\n\t.word 0x8E237090\n\t.word 0x8CA400FC\n\t.word 0x946200CA\n\t.word 0xAC6700D0\n\t.word 0xAC6700D4\n\t.word 0xAC6400E4\n\t.word 0x8CE70000\n\t.word 0x8CA400FC\n\t.word 0x30427FFF\n\t.word 0xA46200CA\n\t.word 0xA46200DC\n\t.word 0x00E42021\n\t.word 0x08068629\n\t.word 0xAC6400D8\n\t.L801A184C:\n\t.word 0x00042202\n\t.word 0x0C0685DA\n\t.word 0x30F000FF\n\t.word 0x3C03801C\n\t.word 0x00403821\n\t.word 0x001080C0\n\t.word 0x02078021\n\t.word 0x8C667074\n\t.word 0x8E247090\n\t.word 0x8CC300FC\n\t.word 0x948200CA\n\t.word 0x24058000\n\t.word 0xAC8700D0\n\t.word 0xAC8700D4\n\t.word 0xAC8300E4\n\t.word 0x8E070000\n\t.word 0x8CC300FC\n\t.word 0x00451025\n\t.word 0xA48200CA\n\t.word 0xA48200DC\n\t.word 0x00E31821\n\t.word 0xAC8300D8\n\t.L801A18A4:\n\t.word 0x0C068462\n\t.word 0x24040005\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

extern u8 *D_801C7084;
extern u8 D_801C7CE0[];
u8 *func_801A18C4(void) {
    u8 *p = D_801C7084;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801C7CE0;
    t = t + (v & 0xF) * 8;
    return t;
}

extern s16 *D_801C707C;
extern void func_800BB024(s32,s32);
s32 func_801A18F0(s32 x, s32 y) {
    u8 *p=(u8*)D_801C707C; u8 v=p[0xD2];
    if (v<0xC) { p[0xD2]=v+1; func_800BB024(x,y); return 0; }
    return 1;
}

__asm__(".globl func_801A1938\nfunc_801A1938:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0x3C08801C\n\t.word 0x3C04801C\n\t.word 0x24847CE0\n\t.word 0x8D037084\n\t.word 0x30AA00FF\n\t.word 0xAFBF0010\n\t.word 0x90670043\n\t.word 0x30A51F00\n\t.word 0x24E20001\n\t.word 0x30E7000F\n\t.word 0x000738C0\n\t.word 0xA0620043\n\t.word 0x8D027084\n\t.word 0x00E42021\n\t.word 0x8443001C\n\t.word 0x24020001\n\t.word 0xA4860004\n\t.word 0xA4820006\n\t.word 0x3062003F\n\t.word 0x00021100\n\t.word 0x30637FC0\n\t.word 0x00031983\n\t.word 0x004A1021\n\t.word 0x00055203\n\t.word 0x006A1821\n\t.word 0x01202821\n\t.word 0xA4820000\n\t.word 0x0C02EC09\n\t.word 0xA4830002\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

extern void func_801A1938(s32, s32, s32);

void func_801A19C4(s32 arg0, s32 arg1) {
    func_801A1938(arg0, arg1, 0x100);
}

__asm__(".globl func_801A19E4\nfunc_801A19E4:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C47707C\n\t.word 0x8C667074\n\t.word 0x8CE200A4\n\t.word 0x3C03801C\n\t.word 0x00441021\n\t.word 0x90420000\n\t.word 0x24636B10\n\t.word 0x3045007F\n\t.word 0x30420080\n\t.word 0xACC200F8\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C450014\n\t.word 0x3C0300FF\n\t.word 0x00452821\n\t.word 0x00041080\n\t.word 0x00A21021\n\t.word 0x8C480000\n\t.word 0x3463FFFF\n\t.word 0x01031824\n\t.word 0x00651821\n\t.word 0xACC300FC\n\t.word 0x8CE20098\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xACC400F0\n\t.word 0x94820000\n\t.word 0x94830002\n\t.word 0x30420FC0\n\t.word 0x00024182\n\t.word 0x30630100\n\t.word 0x00031C00\n\t.word 0x00031D03\n\t.word 0x3C02801C\n\t.word 0x00031C00\n\t.word 0x8C427090\n\t.word 0x00032C03\n\t.word 0x94420092\n\t.word 0x8CC300F8\n\t.word 0x30420060\n\t.word 0x00481025\n\t.word 0x00451025\n\t.word 0x00431025\n\t.word 0x03E00008\n\t.word 0xACC200F4"); /* 0xC4 */

__asm__(".globl func_801A1AA8\nfunc_801A1AA8:\n\t.word 0x3C02801C\n\t.word 0x8C46707C\n\t.word 0x00000000\n\t.word 0x8CC200A8\n\t.word 0x3C03801C\n\t.word 0x00441021\n\t.word 0x90470000\n\t.word 0x24636B10\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0x00431821\n\t.word 0x00041080\n\t.word 0x00621021\n\t.word 0x8C470000\n\t.word 0x3C02801C\n\t.word 0x8C457074\n\t.word 0x00E31821\n\t.word 0xACA300FC\n\t.word 0x8CC2009C\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x03E00008\n\t.word 0xACA400F0"); /* 0x6C */

__asm__(".globl func_801A1B14\nfunc_801A1B14:\n\t.word 0x3C02801C\n\t.word 0x8C42707C\n\t.word 0x3C07801C\n\t.word 0x8C4300A4\n\t.word 0x8C420098\n\t.word 0x00641821\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x3C02801C\n\t.word 0x8C487074\n\t.word 0x80660000\n\t.word 0x94850000\n\t.word 0x8CE37090\n\t.word 0x94820002\n\t.word 0x30C60080\n\t.word 0x30A50FC0\n\t.word 0x00052982\n\t.word 0x30420100\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x00021400\n\t.word 0x94630092\n\t.word 0x00021403\n\t.word 0xAD0000F8\n\t.word 0x30630060\n\t.word 0x00661825\n\t.word 0x00651825\n\t.word 0x00621825\n\t.word 0x03E00008\n\t.word 0xAD0300FC"); /* 0x78 */

extern s16 * D_801C707C;
s32 func_801A1B8C(s32 arg0) {
    s32 base;
    u16 a, b;
    base = *(s32 *)(((u8 *)D_801C707C) + 0x9C);
    arg0 = (arg0 << 3) + base;
    a = *(u16 *)arg0;
    b = *(u16 *)(arg0 + 2);
    return ((a & 0x3F0) >> 4) | ((b & 0x1FF) << 6);
}

__asm__(".globl func_801A1BC4\nfunc_801A1BC4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C068679\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C467074\n\t.word 0x00000000\n\t.word 0x8CC500F0\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0x30440038\n\t.word 0x94A20002\n\t.word 0x000421C0\n\t.word 0x304300F8\n\t.word 0x00031B00\n\t.word 0x00832025\n\t.word 0x8CC200F8\n\t.word 0x84A30004\n\t.word 0x30420080\n\t.word 0x10400003\n\t.word 0x00031027\n\t.word 0x00031840\n\t.word 0x00031027\n\t.L801A1C24:\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x000218C3\n\t.word 0x84A20006\n\t.word 0x00832025\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x00021880\n\t.word 0x00832025\n\t.word 0x3C02E200\n\t.word 0x00821025\n\t.word 0x8FBF0010\n\t.word 0xACC200F8\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

__asm__(".globl func_801A1C64\nfunc_801A1C64:\n\t.word 0x3C02801C\n\t.word 0x8C437074\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L801A1C88:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L801A1CA4:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L801A1CB4:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L801A1CC4:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L801A1CCC:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806873F\n\t.word 0x2404001F\n\t.L801A1CF0:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L801A1CFC:\n\t.word 0x306203E0\n\t.L801A1D00:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x08068749\n\t.word 0x240503E0\n\t.L801A1D18:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L801A1D24:\n\t.word 0x30627C00\n\t.L801A1D28:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x08068753\n\t.word 0x24067C00\n\t.L801A1D40:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L801A1D4C:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L801A1D70:\n\t.word 0x3C02801C\n\t.word 0x8C437074\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C068671\n\t.word 0x00000000\n\t.word 0x0806876D\n\t.word 0x00000000\n\t.L801A1DA4:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C06864E\n\t.word 0x00000000\n\t.L801A1DB4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

__asm__(".globl func_801A1DC4\nfunc_801A1DC4:\n\t.word 0x3C02801C\n\t.word 0x8C427074\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A1E04:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806878A\n\t.word 0x240300FF\n\t.L801A1E1C:\n\t.word 0x1C600003\n\t.word 0x3C02801C\n\t.word 0x00001821\n\t.L801A1E28:\n\t.word 0x3C02801C\n\t.L801A1E2C:\n\t.word 0x8C427074\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A1E54:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806879D\n\t.word 0x240500FF\n\t.L801A1E68:\n\t.word 0x1CA00003\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L801A1E74:\n\t.word 0x3C02801C\n\t.L801A1E78:\n\t.word 0x8C427074\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A1EA0:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687B0\n\t.word 0x240400FF\n\t.L801A1EB4:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A1EC0:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801C\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C427074\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x120 */

__asm__(".globl func_801A1EE4\nfunc_801A1EE4:\n\t.word 0x3C04801C\n\t.word 0x8C837074\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C837074\n\t.L801A1F0C:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L801A1F24:\n\t.word 0x8C827074\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A1F60:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687E1\n\t.word 0x240300FF\n\t.L801A1F78:\n\t.word 0x1C600003\n\t.word 0x3C02801C\n\t.word 0x00001821\n\t.L801A1F84:\n\t.word 0x3C02801C\n\t.L801A1F88:\n\t.word 0x8C427074\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A1FB0:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687F4\n\t.word 0x240500FF\n\t.L801A1FC4:\n\t.word 0x1CA00003\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L801A1FD0:\n\t.word 0x3C02801C\n\t.L801A1FD4:\n\t.word 0x8C427074\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A1FFC:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068807\n\t.word 0x240400FF\n\t.L801A2010:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A201C:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801C\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C427074\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */

__asm__(".globl func_801A2040\nfunc_801A2040:\n\t.word 0x00803021\n\t.word 0x00052900\n\t.word 0x48854000\n\t.word 0x00C00821\n\t.word 0x00C01021\n\t.word 0x00C01821\n\t.word 0x00C02021\n\t.word 0x302100FF\n\t.word 0x00021202\n\t.word 0x304200FF\n\t.word 0x00031C02\n\t.word 0x306300FF\n\t.word 0x48814800\n\t.word 0x48825000\n\t.word 0x48835800\n\t.word 0x00042602\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x00042600\n\t.word 0x48014800\n\t.word 0x48025000\n\t.word 0x48035800\n\t.word 0x302100FF\n\t.word 0x304200FF\n\t.word 0x00021200\n\t.word 0x306300FF\n\t.word 0x00031C00\n\t.word 0x00203021\n\t.word 0x00C23025\n\t.word 0x00C33025\n\t.word 0x00C43025\n\t.word 0x03E00008\n\t.word 0x00C01021"); /* 0x84 */

__asm__(".globl func_801A20C4\nfunc_801A20C4:\n\t.word 0x3C02801C\n\t.word 0x8C427074\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x00000000\n\t.word 0x28C20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806883E\n\t.word 0x240600FF\n\t.L801A20EC:\n\t.word 0x04C10003\n\t.word 0x3C02801C\n\t.word 0x00003021\n\t.L801A20F8:\n\t.word 0x3C02801C\n\t.L801A20FC:\n\t.word 0x8C427074\n\t.word 0x00000000\n\t.word 0x8C4500F4\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806884B\n\t.word 0x240500FF\n\t.L801A2120:\n\t.word 0x04A10003\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L801A212C:\n\t.word 0x3C02801C\n\t.L801A2130:\n\t.word 0x8C427074\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068858\n\t.word 0x240300FF\n\t.L801A2154:\n\t.word 0x04610003\n\t.word 0x3C02801C\n\t.word 0x00001821\n\t.L801A2160:\n\t.word 0x3C02801C\n\t.L801A2164:\n\t.word 0x8C447074\n\t.word 0x00051200\n\t.word 0x00C21025\n\t.word 0xAC8300F8\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0xAC8600F0\n\t.word 0xAC8500F4\n\t.word 0x03E00008\n\t.word 0xAC8200FC"); /* 0xC8 */

void func_801A218C(void) {
}

__asm__(".globl func_801A2194\nfunc_801A2194:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00E58823\n\t.word 0x02310018\n\t.word 0x00001012\n\t.word 0xAFB00010\n\t.word 0x00C48023\n\t.word 0x02100018\n\t.word 0xAFBF0018\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00432021\n\t.word 0x3C03801C\n\t.word 0x02002021\n\t.word 0x8C637074\n\t.word 0x02202821\n\t.word 0x0C0107A1\n\t.word 0xAC6200FC\n\t.word 0x30420FFF\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A21F8\nfunc_801A21F8:\n\t.word 0x3C02801C\n\t.word 0x8C487074\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x8C820004\n\t.word 0xAD0000C0\n\t.word 0x8C430000\n\t.word 0x28A200F0\n\t.word 0x14400005\n\t.word 0x24640010\n\t.word 0x00651021\n\t.word 0x9045FF14\n\t.word 0x00000000\n\t.word 0x30A5007F\n\t.L801A2234:\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00021100\n\t.word 0x00822821\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x0460000B\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0x080688A0\n\t.word 0xA50200C4\n\t.L801A227C:\n\t.word 0xA50000C4\n\t.L801A2280:\n\t.word 0x00E02021\n\t.word 0x3C10801C\n\t.word 0x8E067074\n\t.word 0x24A50010\n\t.word 0x0C00FF09\n\t.word 0x24C600D0\n\t.word 0x8E047074\n\t.word 0x0C0101A9\n\t.word 0x248400D0\n\t.word 0x8E047074\n\t.word 0x0C0101CD\n\t.word 0x248400D0\n\t.word 0x8E067074\n\t.word 0x00000000\n\t.word 0x24C400C0\n\t.word 0x24C500F0\n\t.word 0x0C01039D\n\t.word 0x24C600FC\n\t.word 0x8E027074\n\t.word 0x00000000\n\t.word 0x244200D0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF0 */

__asm__(".globl func_801A22E8\nfunc_801A22E8:\n\t.word 0x27BDFFD0\n\t.word 0x3C02801C\n\t.word 0xAFB50024\n\t.word 0x8C557074\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84A20000\n\t.word 0x86830000\n\t.word 0x26B000D0\n\t.word 0x00431023\n\t.word 0x26B30100\n\t.word 0xAE020030\n\t.word 0x84A20002\n\t.word 0x86830002\n\t.word 0x02602021\n\t.word 0x00431023\n\t.word 0xAE020034\n\t.word 0x84A20004\n\t.word 0x86830004\n\t.word 0x02602821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAE020038\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x26B100E0\n\t.word 0x8E020030\n\t.word 0x02202021\n\t.word 0xAEC00014\n\t.word 0x00021023\n\t.word 0xAEC20018\n\t.word 0x8E020038\n\t.word 0x02202821\n\t.word 0x0C00FD75\n\t.word 0xAEC20010\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x26B100F0\n\t.word 0x0C010306\n\t.word 0x02203021\n\t.word 0x02202021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96020010\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96020014\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96020020\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96020030\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96020034\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96020038\n\t.word 0x00000000\n\t.word 0xA6420010\n\t.word 0x86820000\n\t.word 0x02402021\n\t.word 0x00021023\n\t.word 0xAEA200D0\n\t.word 0x86820002\n\t.word 0x02002821\n\t.word 0x00021023\n\t.word 0xACA20004\n\t.word 0x86820004\n\t.word 0x24860014\n\t.word 0x00021023\n\t.word 0x0C00FF61\n\t.word 0xACA20008\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801A247C\nfunc_801A247C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x3C02801C\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C870000\n\t.word 0x8C880004\n\t.word 0x8C427074\n\t.word 0x8C860008\n\t.word 0x0806893B\n\t.word 0x245100D0\n\t.L801A24B4:\n\t.word 0x000717C2\n\t.L801A24B8:\n\t.word 0x00E21021\n\t.word 0x00021043\n\t.word 0x00623821\n\t.word 0x31030001\n\t.word 0x000817C2\n\t.word 0x01021021\n\t.word 0x00021043\n\t.word 0x00624021\n\t.word 0x30C30001\n\t.word 0x000617C2\n\t.word 0x00C21021\n\t.word 0x00021043\n\t.word 0x00623021\n\t.L801A24EC:\n\t.word 0x04E10002\n\t.word 0x00E01021\n\t.word 0x00021023\n\t.L801A24F8:\n\t.word 0x28422711\n\t.word 0x1040FFED\n\t.word 0x30E30001\n\t.word 0x05010002\n\t.word 0x01001021\n\t.word 0x00021023\n\t.L801A2510:\n\t.word 0x28422711\n\t.word 0x1040FFE8\n\t.word 0x000717C2\n\t.word 0x04C10002\n\t.word 0x00C01021\n\t.word 0x00021023\n\t.L801A2528:\n\t.word 0x28422711\n\t.word 0x1040FFE2\n\t.word 0x000717C2\n\t.word 0x26300020\n\t.word 0x02002021\n\t.word 0x02002821\n\t.word 0xAE270020\n\t.word 0xAE280024\n\t.word 0x0C00FD75\n\t.word 0xAE260028\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x02202021\n\t.word 0x8E230028\n\t.word 0x8E220020\n\t.word 0x02202821\n\t.word 0xAE200004\n\t.word 0x00021023\n\t.word 0xAE230000\n\t.word 0x0C00FD75\n\t.word 0xAE220008\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x26300010\n\t.word 0x0C010306\n\t.word 0x02003021\n\t.word 0x02002021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96230028\n\t.word 0x02601021\n\t.word 0xA6430010\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

s32 func_801A247C(s16 *, s32);
s32 ApplyMatrixLV(s32, s16 *, u8 *);

s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s32 temp_v0;

    *(s32 *)(D_801C7074 + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801C7074 + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801C7074 + 0xF8) = arg1[2] - arg0[2];
    temp_v0 = func_801A247C((s16 *)(D_801C7074 + 0xF0), arg2);
    *(s32 *)(D_801C7074 + 0xF0) = -arg0[0];
    *(s32 *)(D_801C7074 + 0xF4) = -arg0[1];
    *(s32 *)(D_801C7074 + 0xF8) = -arg0[2];
    ApplyMatrixLV(arg2, (s16 *)(D_801C7074 + 0xF0), (u8 *)(arg2 + 0x14));
    return temp_v0;
}

s32 func_801A26E8(s16 *arg0, s16 *arg1, s32 arg2) {
    extern u8 *D_801C7074;
    extern s32 func_801A2194(s16, s16, s16, s16);
    s32 temp_v0;
    s32 var_s0;

    *(s32 *)(D_801C7074 + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801C7074 + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801C7074 + 0xF8) = arg1[2] - arg0[2];
    if ((temp_v0 = (func_801A2194(arg0[0], arg0[2], arg1[0], arg1[2]) + 0x400) & 0xFFF) < 0x800) {
        *(s32 *)(D_801C7074 + 0xF4) = ~*(s32 *)(D_801C7074 + 0xF4) + 1;
    }
    *(s32 *)(D_801C7074 + 0xF8) = ~*(s32 *)(D_801C7074 + 0xF8) + 1;
    var_s0 = 0;
    temp_v0 = func_801A2194(arg0[1], arg0[2], arg1[1], arg1[2]);
    if (temp_v0 >= 0x401) {
        if (temp_v0 < 0xC00) {
            var_s0 = -1;
        }
    }
    func_801A247C((s16 *)(D_801C7074 + 0xF0), arg2);
    return var_s0;
}

__asm__(".globl func_801A2818\nfunc_801A2818:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x92047F5E\n\t.word 0x24427F60\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC09\n\t.word 0xA4820006\n\t.word 0x92027F5E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2027F5E\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A2894\nfunc_801A2894:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x92047F5E\n\t.word 0x24427F60\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC37\n\t.word 0xA4820006\n\t.word 0x92027F5E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2027F5E\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A2910\nfunc_801A2910:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x24427F60\n\t.word 0x92047F5E\n\t.word 0x00052C00\n\t.word 0xAFBF0014\n\t.word 0x94E30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94E20002\n\t.word 0x00063400\n\t.word 0xA4820002\n\t.word 0x94E20004\n\t.word 0x00052C03\n\t.word 0xA4820004\n\t.word 0x94E20006\n\t.word 0x00063403\n\t.word 0x0C02EC50\n\t.word 0xA4820006\n\t.word 0x92027F5E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2027F5E\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_801A2994(void) {
}


void *func_801A299C(void) {
    u8 *v0 = func_801A13B4(*(u16 *)(D_801C7090 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801C7090 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    return D_801C7090 + 0x94;
}


__asm__(".globl func_801A2A48\nfunc_801A2A48:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E027090\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E067090\n\t.word 0x00000000\n\t.word 0x24C30094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C04801C\n\t.word 0x84C3008C\n\t.word 0x8C857074\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_801A2BB4\nfunc_801A2BB4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E027090\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E037090\n\t.word 0x00000000\n\t.word 0x24630094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C03801C\n\t.word 0x8C657074\n\t.word 0x00000000\n\t.word 0x8CA300F0\n\t.word 0x8CA400F4\n\t.word 0x8CA600F8\n\t.word 0xACA300D4\n\t.word 0xACA400D8\n\t.word 0xACA600DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300D0\n\t.word 0x8C430004\n\t.word 0x24A400D0\n\t.word 0xAC830004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAC830008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAC83000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAC830010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAC830014\n\t.word 0x8C430018\n\t.word 0x00000000\n\t.word 0xAC830018\n\t.word 0x8C42001C\n\t.word 0x24A500F0\n\t.word 0x0C010159\n\t.word 0xAC82001C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x134 */

__asm__(".globl func_801A2CE8\nfunc_801A2CE8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E027090\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C07801C\n\t.word 0x24E771A0\n\t.word 0xC8E00000\n\t.word 0xC8E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E067090\n\t.word 0x3C04801C\n\t.word 0x84C3008C\n\t.word 0x8C857074\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_801A2E54\nfunc_801A2E54:\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00A09021\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C11801C\n\t.word 0x8E267074\n\t.word 0x02602021\n\t.word 0x24C500F4\n\t.word 0x0C01039D\n\t.word 0x24C600D4\n\t.word 0x8E237074\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xAC6200E0\n\t.word 0x8E020004\n\t.word 0x246400E0\n\t.word 0xAC820004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x8E020010\n\t.word 0x246500D4\n\t.word 0xAC820010\n\t.word 0xAC7200DC\n\t.word 0xAC7200D8\n\t.word 0x0C010159\n\t.word 0xAC7200D4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

void SetRotMatrix(void *);
void ScaleMatrix(void *, void *);

void func_801A2F20(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void func_801A1440(s32, s32);
    extern u8 *D_801C7074;
    extern u8 *D_801C7090;
    u8 *temp_v0;
    func_801A1440(arg1, arg3);
    temp_v0 = func_801A13B4(*(u16 *)(D_801C7090 + 0x9C));
    SetRotMatrix(temp_v0);
    SetTransMatrix(temp_v0);
    RotTrans(arg0, D_801C7074 + 0xF4, D_801C7074 + 0xC0);
    MulMatrix2(temp_v0, D_801C7074 + 0xE0);
    *(s32 *)(D_801C7074 + 0xC8) = arg2;
    *(s32 *)(D_801C7074 + 0xC4) = arg2;
    *(s32 *)(D_801C7074 + 0xC0) = arg2;
    ScaleMatrix(D_801C7074 + 0xE0, D_801C7074 + 0xC0);
    SetRotMatrix(D_801C7074 + 0xE0);
    SetTransMatrix(D_801C7074 + 0xE0);
}



































    func_801A1440(arg1, arg3);
    temp_v0 = func_801A13B4(*(u16 *)(D_801C7090 + 0x9C));
    SetRotMatrix(temp_v0);
    SetTransMatrix(temp_v0);
    RotTrans(arg0, D_801C7074 + 0xF4, D_801C7074 + 0xC0);
    MulMatrix2(temp_v0, D_801C7074 + 0xE0);
    *(s32 *)(D_801C7074 + 0xC8) = arg2;
    *(s32 *)(D_801C7074 + 0xC4) = arg2;
    *(s32 *)(D_801C7074 + 0xC0) = arg2;
    ScaleMatrix(D_801C7074 + 0xE0, D_801C7074 + 0xC0);
    SetRotMatrix(D_801C7074 + 0xE0);
    SetTransMatrix(D_801C7074 + 0xE0);
}

extern void *D_801C7090__b12 __asm__("D_801C7090");
extern u8 *func_801A11DC__b12(void) __asm__("func_801A11DC");
extern u8 *func_801A13B4__b12(u16) __asm__("func_801A13B4");


void func_801A2FF4(void) {
    u8 *p = func_801A11DC__b12();
    u8 *v = func_801A13B4__b12(*(u16 *)((u8 *)D_801C7090__b12 + 0x9C));

    __asm__ volatile (
        "lw     $12, 0( %0 );"
        "lw     $13, 4( %0 );"
        "ctc2   $12, $0;"
        "ctc2   $13, $1;"
        "lw     $12, 8( %0 );"
        "lw     $13, 12( %0 );"
        "lw     $14, 16( %0 );"
        "ctc2   $12, $2;"
        "ctc2   $13, $3;"
        "ctc2   $14, $4"
        : : "r"( v ) : "$12", "$13", "$14" );
    __asm__ volatile (
        "lw     $12, 20( %0 );"
        "lw     $13, 24( %0 );"
        "ctc2   $12, $5;"
        "lw     $14, 28( %0 );"
        "ctc2   $13, $6;"
        "ctc2   $14, $7"
        : : "r"( v ) : "$12", "$13", "$14" );
    __asm__ volatile ( "lwc2   $0, 0( %0 ); lwc2   $1, 4( %0 )" : : "r"( p + 0x94 ) );
    __asm__ volatile ( "nop; nop; .word 0x4A480012" );
    __asm__ volatile ( "mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                       "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                       : : : "$12", "$13", "$14" );
}


__asm__(".globl func_801A30A0\nfunc_801A30A0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8E067090\n\t.word 0x8C447074\n\t.word 0x8C63707C\n\t.word 0xAFBF0014\n\t.word 0x8CC500D8\n\t.word 0x3C07801C\n\t.word 0xACE57098\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC82006C\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC820064\n\t.word 0x94C4009C\n\t.word 0x24A50004\n\t.word 0x0C0684ED\n\t.word 0xACE57098\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E027090\n\t.word 0x00000000\n\t.word 0x24420094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

__asm__(".globl func_801A3184\nfunc_801A3184:\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x48800000\n\t.word 0x48800800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A321C\nfunc_801A321C:\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L801A3230:\n\t.word 0x3C06801C\n\t.word 0x8CC47078\n\t.word 0x3C02801C\n\t.word 0x90830044\n\t.word 0x244270A0\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C02801C\n\t.L801A3270:\n\t.word 0x3102007F\n\t.word 0x3C05801C\n\t.word 0xA0820042\n\t.word 0x3C02801C\n\t.word 0x8CC37078\n\t.word 0x8C44707C\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA47090\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L801A32F0:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA47090\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L801A333C:\n\t.word 0x8CA27090\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801B\n\t.word 0x2463FC68\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.L801A33E4:\n\t.word 0x8C437078\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08068C8C\n\t.word 0xA0620044\n\t.L801A3400:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A3410(void) {
    s16 *p = *(s16 **)0x801C7090;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A3438(void) {
    s16 *p = *(s16 **)0x801C7090;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

__asm__(".globl func_801A3460\nfunc_801A3460:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E027090\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E047090\n\t.word 0x94430094\n\t.word 0x00000000\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0xA4830096\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A34C4\nfunc_801A34C4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E027090\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E047090\n\t.word 0x94430094\n\t.word 0x8485005E\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0x84850062\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0xA4830096\n\t.word 0x84830066\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A3540\nfunc_801A3540:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E027090\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C03801C\n\t.word 0x8E027090\n\t.word 0x8C637074\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L801A3598:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C10801C\n\t.word 0x8E047090\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801B\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x2463FC68\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C427074\n\t.word 0x8E037090\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L801A3658:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

extern s32 rsin_p5(s32) __asm__("rsin");
extern s32 rcos_p5(s32) __asm__("rcos");
extern s32 func_801A11DC_p5(s16) __asm__("func_801A11DC");

void func_801A3688(void) {
    s32 ret;
    s16 angle;
    s32 a;
    s32 extra;

    ret = func_801A11DC_p5(*(s16 *)(D_801C7090 + 0xB0));
    angle = *(s16 *)(D_801C7090 + 0x66);
    a = rcos_p5(angle) >> 4;
    a = a * (*(s32 *)(D_801C7090 + 0x5C) >> 8);
    *(u16 *)(D_801C7090 + 0x98) = *(u16 *)(ret + 0x98) + (a >> 16);
    a = rsin_p5(angle) >> 4;
    a = a * (*(s32 *)(D_801C7090 + 0x5C) >> 8);
    extra = *(s16 *)(D_801C7090 + 0x62);
    *(u16 *)(D_801C7090 + 0x94) = *(u16 *)(ret + 0x94) + (a >> 16);
    *(u16 *)(D_801C7090 + 0x96) = *(u16 *)(ret + 0x96) + extra;
}

void func_801A3758(void) {
}

void func_801A3760(void) {
}

__asm__(".globl func_801A3768\nfunc_801A3768:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E227090\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C5000A0\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x86040002\n\t.word 0x0C068477\n\t.word 0x00408021\n\t.word 0x00403021\n\t.word 0x84C40094\n\t.word 0x8E257090\n\t.word 0x86020094\n\t.word 0x84A30052\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020094\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L801A37D0:\n\t.word 0x00042203\n\t.word 0x84A3005E\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20094\n\t.word 0x84C40096\n\t.word 0x86020096\n\t.word 0x84A30056\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020096\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L801A380C:\n\t.word 0x00042203\n\t.word 0x84A30062\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20096\n\t.word 0x84C40098\n\t.word 0x86020098\n\t.word 0x84A3005A\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020098\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L801A3848:\n\t.word 0x00042203\n\t.word 0x84A30066\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20098\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

void func_801A3874(void) {
}

__asm__(".globl func_801A387C\nfunc_801A387C:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C447090\n\t.word 0x8C637084\n\t.word 0x9082001B\n\t.word 0x8485005E\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x8C8300A0\n\t.word 0x8C420064\n\t.word 0x84660000\n\t.word 0x8C430000\n\t.word 0x30C21000\n\t.word 0x84670002\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x84620008\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A38DC:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08068E3C\n\t.word 0xA4820094\n\t.L801A38EC:\n\t.word 0xA4850094\n\t.L801A38F0:\n\t.word 0x84850062\n\t.word 0x30C20800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000A\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A391C:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08068E4C\n\t.word 0xA4820096\n\t.L801A392C:\n\t.word 0xA4850096\n\t.L801A3930:\n\t.word 0x84850066\n\t.word 0x30C20400\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A395C:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08068E5C\n\t.word 0xA4820098\n\t.L801A396C:\n\t.word 0xA4850098\n\t.L801A3970:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

void func_801A3978(void) {
    s16 *p = *(s16 **)0x801C7090;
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

extern s32 D_801C7094;

void func_801A3A78(void) {
    D_801C7094 += 8;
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

__asm__(".globl func_801A3AB8\nfunc_801A3AB8:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C02801C\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C42707C\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L801A3B34:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A3BD8:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A3BEC:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L801A3C00:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A3CC8:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L801A3CE0:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L801A3D04:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A3DD0:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A3DE4:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L801A3DF8:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L801A3E0C:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L801A3EB0:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A3EF0:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L801A3F14:\n\t.word 0x3C02801C\n\t.word 0x8C42707C\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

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

__asm__(".globl func_801A3F88\nfunc_801A3F88:\n\t.word 0x28820FFF\n\t.word 0x10400015\n\t.word 0x00A04021\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x00000000\n\t.word 0x8C43004C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D050000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD050000\n\t.word 0x8C440000\n\t.word 0x01064024\n\t.word 0x00872024\n\t.word 0x00882025\n\t.word 0xAC440000\n\t.L801A3FE4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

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

void func_801A4014(void) {
}

void func_801A401C(void) {
}

void func_801A4024(void) {
}

void func_801A402C(void) {
}

void func_801A4034(void) {
}

void func_801A403C(void) {
}

void func_801A4044(void) {
}

void func_801A404C(void) {
}

void func_801A4054(void) {
}

void func_801A405C(void) {
}

void func_801A4064(void) {
}

void func_801A406C(void) {
}

__asm__(".globl func_801A4074\nfunc_801A4074:\n\t.word 0x27BDFFD0\n\t.word 0x00002821\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0x3C02801C\n\t.word 0x8C42707C\n\t.word 0x3C03801C\n\t.word 0xAFB50024\n\t.word 0x0060A821\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C51007C\n\t.word 0x3C02800E\n\t.word 0x90423F78\n\t.word 0x02202021\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x0C0126BF\n\t.word 0x02028021\n\t.word 0x8EA27078\n\t.word 0x02202821\n\t.word 0x8C44004C\n\t.word 0x24B1000C\n\t.word 0x0C013561\n\t.word 0x24840004\n\t.word 0x3C04801C\n\t.word 0x3C0500E0\n\t.word 0x8C827074\n\t.word 0x96030000\n\t.word 0x8C5200F0\n\t.word 0x8C5400F4\n\t.word 0x34A50040\n\t.word 0xA44300F8\n\t.word 0x96030002\n\t.word 0x00808021\n\t.word 0xAC4500FC\n\t.word 0xA44300FA\n\t.L801A4128:\n\t.word 0x02202021\n\t.word 0x02403021\n\t.word 0x8E057074\n\t.word 0x02803821\n\t.word 0x0C0135D5\n\t.word 0x24A500F8\n\t.word 0x8EA27078\n\t.word 0x26520040\n\t.word 0x8C44004C\n\t.word 0x02202821\n\t.word 0x0C013561\n\t.word 0x24840004\n\t.word 0x8E037074\n\t.word 0x26730001\n\t.word 0x8C6200F8\n\t.word 0x00000000\n\t.word 0x24420040\n\t.word 0xAC6200F8\n\t.word 0x2A620005\n\t.word 0x1440FFEC\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x0C0126BF\n\t.word 0x24050001\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x00000000\n\t.word 0x8C44004C\n\t.word 0x02202821\n\t.word 0x0C013561\n\t.word 0x24840004\n\t.word 0x3C02801C\n\t.word 0x8C42707C\n\t.word 0x2631000C\n\t.word 0xAC51007C\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x168 */

__asm__(".globl func_801A41DC\nfunc_801A41DC:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801C\n\t.word 0x8C467090\n\t.word 0x3C07801C\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CC300B8\n\t.word 0x8CE57074\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0xACA20090\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0xACA40094\n\t.word 0x8CC200C4\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x00009021\n\t.word 0x2402FFFF\n\t.word 0xACC200C4\n\t.word 0x8CA20090\n\t.word 0x8CA30094\n\t.word 0xACA200F0\n\t.word 0x080690E8\n\t.word 0xACA300F4\n\t.L801A4250:\n\t.word 0x3C02801C\n\t.word 0x8C43707C\n\t.word 0x8CA20090\n\t.word 0x02409821\n\t.word 0x304203C0\n\t.word 0x00021183\n\t.word 0x8C71007C\n\t.word 0x30830100\n\t.word 0x00031903\n\t.word 0x84C40092\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x34420100\n\t.word 0xACA20080\n\t.word 0x8CC200CC\n\t.word 0x3C032E00\n\t.word 0x00431025\n\t.word 0xACA20084\n\t.word 0x84C20094\n\t.word 0x00E0A021\n\t.word 0xACA20060\n\t.word 0x84C20096\n\t.word 0x26300024\n\t.word 0xACA20064\n\t.L801A42B0:\n\t.word 0x34020009\n\t.word 0xA2220003\n\t.word 0x8E837074\n\t.word 0x00000000\n\t.word 0x8C620084\n\t.word 0x00000000\n\t.word 0xAE02FFE0\n\t.word 0x94620080\n\t.word 0x00000000\n\t.word 0xA602FFF2\n\t.word 0x94620060\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xA602FFF4\n\t.word 0xA602FFE4\n\t.word 0x94620060\n\t.word 0x02202821\n\t.word 0x24420040\n\t.word 0x02421021\n\t.word 0xA602FFFC\n\t.word 0xA602FFEC\n\t.word 0x94620064\n\t.word 0x26310028\n\t.word 0xA602FFEE\n\t.word 0xA602FFE6\n\t.word 0x94630064\n\t.word 0x24020040\n\t.word 0xA602FFF0\n\t.word 0x2402E000\n\t.word 0xA602FFF8\n\t.word 0x2402E040\n\t.word 0xA6020000\n\t.word 0x3C02801C\n\t.word 0xA600FFE8\n\t.word 0x8C427078\n\t.word 0x246300E0\n\t.word 0xA603FFFE\n\t.word 0xA603FFF6\n\t.word 0x8C44004C\n\t.word 0x26730001\n\t.word 0x0C013561\n\t.word 0x24840008\n\t.word 0x8E837074\n\t.word 0x26520040\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620080\n\t.word 0x2A620005\n\t.word 0x1440FFCE\n\t.word 0x26100028\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C44707C\n\t.word 0x8C627074\n\t.word 0xAC91007C\n\t.word 0x8C430090\n\t.word 0x8C440094\n\t.word 0xAC4300F0\n\t.word 0xAC4400F4\n\t.L801A43A0:\n\t.word 0x0C06901D\n\t.word 0x00000000\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801A43CC(void) {
}

void func_801A43D4(void) {
}

void func_801A43DC(void) {
}

void func_801A43E4(void) {
}

void func_801A43EC(void) {
}

void func_801A43F4(void) {
}

void func_801A43FC(void) {
    extern u8 *D_801C7090;
    extern s32 D_801C7094;
    extern void func_801A1188(s32);
    *(u8 *)(D_801C7090 + 0x18) = 0;
    *(u16 *)(D_801C7090 + 0x48) = 0;
    func_801A1188(0x4);
    D_801C7094 += 2;
}

__asm__(".globl func_801A4440\nfunc_801A4440:\n\t.word 0x3C02801C\n\t.word 0x8C437090\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L801A4478:\n\t.word 0x3C02801C\n\t.word 0x8C477074\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L801A44AC:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L801A44B8:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C02801C\n\t.word 0x8C437074\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L801A44D8:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L801A44E4:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C02801C\n\t.word 0x8C437074\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L801A4504:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L801A4510:\n\t.word 0x00042200\n\t.word 0x3C13801C\n\t.word 0x8E62707C\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C10801C\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E027078\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C02801C\n\t.word 0x8C427074\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E027078\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E62707C\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L801A4628:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

void func_801A4648(void) {
}

void func_801A4650(void) {
}

__asm__(".globl func_801A4658\nfunc_801A4658:\n\t.word 0x27BDFFC0\n\t.word 0xAFB00018\n\t.word 0x3C10801C\n\t.word 0x8E037090\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x8C6200BC\n\t.word 0x00000000\n\t.word 0x144000FA\n\t.word 0x3C12801C\n\t.word 0x8C7200B8\n\t.word 0x00000000\n\t.word 0x86510002\n\t.word 0x00000000\n\t.word 0x001120C0\n\t.word 0x0C068581\n\t.word 0x24840020\n\t.word 0x8E037090\n\t.word 0x00409821\n\t.word 0xAC7300BC\n\t.word 0xA6710004\n\t.word 0x86510000\n\t.word 0x0C0686C5\n\t.word 0x02202021\n\t.word 0x3C10801C\n\t.word 0x8E027074\n\t.word 0x00000000\n\t.word 0x944200FC\n\t.word 0x02202021\n\t.word 0x0C0686E3\n\t.word 0xA6620008\n\t.word 0xA662000A\n\t.word 0x96420008\n\t.word 0x00000000\n\t.word 0xA6620018\n\t.word 0x86440004\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x8C620014\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0xAE62000C\n\t.word 0x94620018\n\t.word 0x00000000\n\t.word 0xA6620014\n\t.word 0x86440006\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x8C620014\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0xAE620010\n\t.word 0x94620018\n\t.word 0x8E037074\n\t.word 0xA6620016\n\t.word 0x8642000E\n\t.word 0x00000000\n\t.word 0xAC620074\n\t.word 0x9242000A\n\t.word 0x00000000\n\t.word 0xA262001A\n\t.word 0x9242000C\n\t.word 0x00000000\n\t.word 0xA262001B\n\t.word 0x8E047074\n\t.word 0xA6600002\n\t.word 0x8C820074\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400030\n\t.word 0x00000000\n\t.word 0x86620014\n\t.word 0x86630004\n\t.word 0x00021200\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A47B4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A47CC:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC820078\n\t.word 0x86620016\n\t.word 0x86630004\n\t.word 0x00021200\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A47FC:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A4814:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC82007C\n\t.word 0x86620014\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x00021200\n\t.word 0xAC820080\n\t.word 0x86620016\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x00021200\n\t.word 0x08069236\n\t.word 0xAC820084\n\t.L801A4854:\n\t.word 0x86620014\n\t.word 0x86630004\n\t.word 0x00021200\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A4870:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A4888:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xAC820078\n\t.word 0x86620016\n\t.word 0x86630004\n\t.word 0x00021200\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A48B0:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A48C8:\n\t.word 0x00001012\n\t.word 0xAC800080\n\t.word 0xAC800084\n\t.word 0xAC82007C\n\t.L801A48D8:\n\t.word 0x3C11801C\n\t.word 0x3C02801C\n\t.word 0x8E257074\n\t.word 0x8C427090\n\t.word 0xACA00088\n\t.word 0x84420096\n\t.word 0x86630004\n\t.word 0x00021200\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A4908:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A4920:\n\t.word 0x00001012\n\t.word 0x26740020\n\t.word 0xACA2008C\n\t.word 0x8E77000C\n\t.word 0x8E7E0010\n\t.word 0x86620018\n\t.word 0x24040100\n\t.word 0x0C0685B3\n\t.word 0xACA200F0\n\t.word 0x24040100\n\t.word 0x0C0685B3\n\t.word 0x0040B021\n\t.word 0x24040100\n\t.word 0x0C0685B3\n\t.word 0x0040A821\n\t.word 0x86700004\n\t.word 0x00000000\n\t.word 0x1A000045\n\t.word 0x00404021\n\t.word 0x8E267074\n\t.word 0x26670026\n\t.L801A4974:\n\t.word 0x8CC20080\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0x000288C0\n\t.word 0x8CC20084\n\t.word 0x02F19021\n\t.word 0x00021203\n\t.word 0x000288C0\n\t.word 0x03D12021\n\t.word 0x86510000\n\t.word 0x84830000\n\t.word 0x00000000\n\t.word 0x00711023\n\t.word 0x02C20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00021A03\n\t.word 0x244200FF\n\t.word 0x00021A03\n\t.L801A49C0:\n\t.word 0x02231021\n\t.word 0xA6820000\n\t.word 0x86510002\n\t.word 0x84830002\n\t.word 0x00000000\n\t.word 0x00711023\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00021A03\n\t.word 0x244200FF\n\t.word 0x00021A03\n\t.L801A49F0:\n\t.word 0x8CC20088\n\t.word 0x02231821\n\t.word 0x00021203\n\t.word 0x00621821\n\t.word 0xA4E3FFFC\n\t.word 0x86510004\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x00711023\n\t.word 0x01020018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00021A03\n\t.word 0x244200FF\n\t.word 0x00021A03\n\t.L801A4A2C:\n\t.word 0x26940008\n\t.word 0x02231021\n\t.word 0xA4E2FFFE\n\t.word 0x94C200F0\n\t.word 0x2610FFFF\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x8CC20080\n\t.word 0x8CC30078\n\t.word 0x8CC4007C\n\t.word 0x8CC5008C\n\t.word 0x00431021\n\t.word 0xACC20080\n\t.word 0x8CC20084\n\t.word 0x8CC30088\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xACC20084\n\t.word 0x1E00FFBF\n\t.word 0xACC30088\n\t.L801A4A7C:\n\t.word 0x3C12801C\n\t.L801A4A80:\n\t.word 0x3C11801C\n\t.word 0x8E427090\n\t.word 0x8E237074\n\t.word 0x8C5300BC\n\t.word 0x3C02801C\n\t.word 0x8C42707C\n\t.word 0x26740020\n\t.word 0xAC740060\n\t.word 0x8C550074\n\t.word 0x0C068B3A\n\t.word 0x00000000\n\t.word 0x86700004\n\t.word 0x8E227074\n\t.word 0x00000000\n\t.word 0xAC500064\n\t.word 0xA44000C4\n\t.word 0xA44000C2\n\t.word 0x8E427090\n\t.word 0x86630004\n\t.word 0x84420094\n\t.word 0x00000000\n\t.word 0x245E0001\n\t.word 0x021E102A\n\t.word 0x10400002\n\t.word 0x2477FFFF\n\t.word 0x0200F021\n\t.L801A4AE8:\n\t.word 0x1A00005E\n\t.word 0x3C02801C\n\t.word 0x0220B021\n\t.word 0x26B20014\n\t.L801A4AF8:\n\t.word 0x86620004\n\t.word 0x00000000\n\t.word 0x02E2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A4B10:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x16E10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A4B28:\n\t.word 0x00001810\n\t.word 0x8EC27074\n\t.word 0x00000000\n\t.word 0x244400E0\n\t.word 0x8C420060\n\t.word 0x000318C0\n\t.word 0x0C0101A9\n\t.word 0x0062A021\n\t.word 0x8EC47074\n\t.word 0x0C0101CD\n\t.word 0x248400E0\n\t.word 0x02802021\n\t.word 0x8EC77074\n\t.word 0x02A02821\n\t.word 0x24E60098\n\t.word 0x0C010379\n\t.word 0x24E7009C\n\t.word 0x00408821\n\t.word 0x8EC67074\n\t.word 0x02802021\n\t.word 0xA651FFF0\n\t.word 0x24C500D4\n\t.word 0x0C01039D\n\t.word 0x24C6009C\n\t.word 0x3C04801C\n\t.word 0x0C0101A9\n\t.word 0x24847BE0\n\t.word 0x8EC47074\n\t.word 0x0C0101CD\n\t.word 0x248400C0\n\t.word 0x8EC27074\n\t.word 0x96830006\n\t.word 0x244400C0\n\t.word 0x24450094\n\t.word 0x24460098\n\t.word 0x2447009C\n\t.word 0x0C010379\n\t.word 0xA44300C0\n\t.word 0x8EC27074\n\t.word 0x96A30000\n\t.word 0x94420094\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA642FFFC\n\t.word 0x2A020005\n\t.word 0x10400008\n\t.word 0x3C09801C\n\t.word 0x8D227090\n\t.word 0x2605FFFF\n\t.word 0x8C4400CC\n\t.word 0x0C068810\n\t.word 0x00052980\n\t.word 0x08069313\n\t.word 0xAE420000\n\t.L801A4C00:\n\t.word 0x03D0102A\n\t.word 0x14400003\n\t.word 0x2A220004\n\t.word 0x03D08823\n\t.word 0x2A220004\n\t.L801A4C14:\n\t.word 0x10400008\n\t.word 0x3C09801C\n\t.word 0x8D227090\n\t.word 0x00000000\n\t.word 0x8C4400CC\n\t.word 0x0C068810\n\t.word 0x00112980\n\t.word 0x08069313\n\t.word 0xAE420000\n\t.L801A4C38:\n\t.word 0x8D227090\n\t.word 0x00000000\n\t.word 0x8C4200CC\n\t.word 0x00000000\n\t.word 0xAE420000\n\t.L801A4C4C:\n\t.word 0x26F7FFFF\n\t.word 0x26520020\n\t.word 0x2610FFFF\n\t.word 0x1E00FFA7\n\t.word 0x26B50020\n\t.word 0x3C02801C\n\t.L801A4C64:\n\t.word 0x8C447090\n\t.word 0x00000000\n\t.word 0x84820094\n\t.word 0x86630004\n\t.word 0x24500001\n\t.word 0x0070102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00608021\n\t.L801A4C88:\n\t.word 0x84820098\n\t.word 0x9267001B\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00701023\n\t.word 0x00028940\n\t.word 0x3C02801C\n\t.word 0x8C42707C\n\t.word 0x02002021\n\t.word 0x8C460074\n\t.word 0x02602821\n\t.word 0x00003812\n\t.word 0x0C06933D\n\t.word 0x02263021\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x69C */

__asm__(".globl func_801A4CF4\nfunc_801A4CF4:\n\t.word 0x3C02801C\n\t.word 0x8C427074\n\t.word 0x27BDFFC0\n\t.word 0xAFB30024\n\t.word 0x00C09821\n\t.word 0xAFB5002C\n\t.word 0x00E0A821\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB40028\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0xAFA50044\n\t.word 0xAC5300F0\n\t.word 0x86640002\n\t.word 0x86650000\n\t.word 0x86660022\n\t.word 0x86670020\n\t.word 0x0C068865\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x26160400\n\t.word 0x86740010\n\t.word 0x0C00FB8D\n\t.word 0x02C02021\n\t.word 0x02820018\n\t.word 0x02C02021\n\t.word 0x00004012\n\t.word 0x0C00FB59\n\t.word 0x00089303\n\t.word 0x02820018\n\t.word 0x0200F021\n\t.word 0x8FA80040\n\t.word 0x96620000\n\t.word 0x2517FFFF\n\t.word 0x00401821\n\t.word 0x00521021\n\t.word 0xA6620008\n\t.word 0x96620002\n\t.word 0x00721823\n\t.word 0xA663000C\n\t.word 0x00401821\n\t.word 0x00004012\n\t.word 0x00082B03\n\t.word 0x00451021\n\t.word 0x00651823\n\t.word 0xA662000A\n\t.word 0xA663000E\n\t.word 0x2AE20002\n\t.word 0x1440002B\n\t.word 0x26730020\n\t.word 0x2671000E\n\t.L801A4DD4:\n\t.word 0x8624FFF4\n\t.word 0x86650000\n\t.word 0x86260014\n\t.word 0x86270012\n\t.word 0x0C068865\n\t.word 0x27D40800\n\t.word 0x00408021\n\t.word 0x0200F021\n\t.word 0x03C02021\n\t.word 0x02802821\n\t.word 0x0C069467\n\t.word 0x02C03021\n\t.word 0x0040B021\n\t.word 0x86300002\n\t.word 0x0C00FB8D\n\t.word 0x02C02021\n\t.word 0x02020018\n\t.word 0x02C02021\n\t.word 0x00004012\n\t.word 0x0C00FB59\n\t.word 0x00089303\n\t.word 0x02020018\n\t.word 0x96620000\n\t.word 0x26F7FFFF\n\t.word 0x00521021\n\t.word 0xA622FFFA\n\t.word 0x9622FFF4\n\t.word 0x00004012\n\t.word 0x00082B03\n\t.word 0x00451021\n\t.word 0xA622FFFC\n\t.word 0x96630000\n\t.word 0x9622FFF4\n\t.word 0x26730020\n\t.word 0x00451023\n\t.word 0x00721823\n\t.word 0xA6220000\n\t.word 0xA623FFFE\n\t.word 0x2AE20002\n\t.word 0x1040FFD8\n\t.word 0x26310020\n\t.L801A4E78:\n\t.word 0x86700010\n\t.word 0x0C00FB8D\n\t.word 0x02C02021\n\t.word 0x02020018\n\t.word 0x02C02021\n\t.word 0x00004012\n\t.word 0x0C00FB59\n\t.word 0x00089303\n\t.word 0x02020018\n\t.word 0x96620000\n\t.word 0x3C04801C\n\t.word 0x00401821\n\t.word 0x00521021\n\t.word 0x00721823\n\t.word 0xA663000C\n\t.word 0x3C03801C\n\t.word 0xA6620008\n\t.word 0x96620002\n\t.word 0x00004012\n\t.word 0x00082B03\n\t.word 0x00451021\n\t.word 0xA662000A\n\t.word 0x96620002\n\t.word 0x8C63707C\n\t.word 0x00451023\n\t.word 0xA662000E\n\t.word 0x8C65007C\n\t.word 0x8FA80044\n\t.word 0x8C837074\n\t.word 0x85020008\n\t.word 0x00000000\n\t.word 0xAC620068\n\t.word 0x8502000A\n\t.word 0x00000000\n\t.word 0xAC62006C\n\t.word 0x9102001A\n\t.word 0x32B500FF\n\t.word 0x2442FFFF\n\t.word 0xAC6200F4\n\t.word 0x9102001B\n\t.word 0x8FA80040\n\t.word 0x8C7300F0\n\t.word 0x2517FFFF\n\t.word 0x1AE0008C\n\t.word 0xAC6200F8\n\t.word 0x0080B021\n\t.word 0x24060001\n\t.word 0x241E00FF\n\t.word 0x26710024\n\t.L801A4F3C:\n\t.word 0x8E23FFF0\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0x14620034\n\t.word 0x00A02021\n\t.word 0x34020009\n\t.word 0xA0A20003\n\t.word 0x8EC37074\n\t.word 0x00000000\n\t.word 0x94620068\n\t.word 0x00000000\n\t.word 0xA4A20016\n\t.word 0x9462006C\n\t.word 0x00000000\n\t.word 0xA4A2000E\n\t.word 0x8E22FFF0\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xACA20004\n\t.word 0x8E22FFE4\n\t.word 0x00000000\n\t.word 0xACA20008\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xACA20010\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xACA20018\n\t.word 0x8E220008\n\t.word 0xA0A6001C\n\t.word 0xA0A6000C\n\t.word 0xACA20020\n\t.word 0x8EC27074\n\t.word 0x00000000\n\t.word 0x904200F4\n\t.word 0xA0B50015\n\t.word 0xA0B5000D\n\t.word 0xA0A20024\n\t.word 0xA0A20014\n\t.word 0x8EC27074\n\t.word 0x00000000\n\t.word 0x8C4200F8\n\t.word 0x00000000\n\t.word 0x02A2A821\n\t.word 0x2AA20100\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x0000A821\n\t.word 0xA0BE0025\n\t.word 0x08069404\n\t.word 0xA0BE001D\n\t.L801A5008:\n\t.word 0xA0B50025\n\t.word 0xA0B5001D\n\t.L801A5010:\n\t.word 0x00A08021\n\t.word 0x0806943E\n\t.word 0x26140028\n\t.L801A501C:\n\t.word 0x3402000C\n\t.word 0xA0820003\n\t.word 0x8EC37074\n\t.word 0x00000000\n\t.word 0x94620068\n\t.word 0x00000000\n\t.word 0xA4A2001A\n\t.word 0x9462006C\n\t.word 0x00000000\n\t.word 0xA4A2000E\n\t.word 0x8E23FFF0\n\t.word 0x3C023C00\n\t.word 0x00621825\n\t.word 0xACA30010\n\t.word 0xACA30004\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0xACA20028\n\t.word 0xACA2001C\n\t.word 0x8E22FFE4\n\t.word 0x00000000\n\t.word 0xACA20008\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xACA20014\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xACA20020\n\t.word 0x8E220008\n\t.word 0xA0A60024\n\t.word 0xA0A6000C\n\t.word 0xACA2002C\n\t.word 0x8EC27074\n\t.word 0x00000000\n\t.word 0x904200F4\n\t.word 0xA0B50019\n\t.word 0xA0B5000D\n\t.word 0xA0A20030\n\t.word 0xA0A20018\n\t.word 0x8EC27074\n\t.word 0x00000000\n\t.word 0x8C4200F8\n\t.word 0x00000000\n\t.word 0x02A2A821\n\t.word 0x2AA20100\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x0000A821\n\t.word 0xA0BE0031\n\t.word 0x0806943C\n\t.word 0xA0BE0025\n\t.L801A50E8:\n\t.word 0xA0B50031\n\t.word 0xA0B50025\n\t.L801A50F0:\n\t.word 0x00808021\n\t.word 0x26140034\n\t.L801A50F8:\n\t.word 0x02002821\n\t.word 0x8623FFE0\n\t.word 0x86220000\n\t.word 0x26310020\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x000318C3\n\t.word 0x8C44004C\n\t.word 0x00039080\n\t.word 0xAFA60010\n\t.word 0x0C013561\n\t.word 0x02442021\n\t.word 0x8EC37074\n\t.word 0x26F7FFFF\n\t.word 0x8C620070\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620070\n\t.word 0x8FA60010\n\t.word 0x1EE0FF7A\n\t.word 0x02802821\n\t.L801A5158:\n\t.word 0x3C02801C\n\t.word 0x8C42707C\n\t.word 0x00000000\n\t.word 0xAC45007C\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A8 */

__asm__(".globl func_801A519C\nfunc_801A519C:\n\t.word 0x30840FFF\n\t.word 0x30A50FFF\n\t.word 0x00A4102A\n\t.word 0x10400003\n\t.word 0x00A01821\n\t.word 0x00802821\n\t.word 0x00602021\n\t.L801A51B8:\n\t.word 0x00A41823\n\t.word 0x28620800\n\t.word 0x10400005\n\t.word 0x000317C2\n\t.word 0x00621021\n\t.word 0x00021843\n\t.word 0x0806947C\n\t.word 0x00642021\n\t.L801A51D8:\n\t.word 0x24021000\n\t.word 0x00431823\n\t.word 0x000317C2\n\t.word 0x00621021\n\t.word 0x00021843\n\t.word 0x00652021\n\t.L801A51F0:\n\t.word 0x30870FFF\n\t.word 0x00C7102A\n\t.word 0x10400003\n\t.word 0x00C01821\n\t.word 0x00E03021\n\t.word 0x00603821\n\t.L801A5208:\n\t.word 0x00C71823\n\t.word 0x28620400\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x28620C00\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24840800\n\t.L801A5228:\n\t.word 0x03E00008\n\t.word 0x30820FFF"); /* 0x94 */

void func_801A5230(void) {
}

extern void *func_801A299C(void);
extern void func_801A54C4(s32);
extern u8 *D_801C7074;
extern u8 *D_801C7090;
void func_801A5238(void) {
    u8 *p=D_801C7074, *q=D_801C7090;
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    func_801A299C();
    func_801A54C4(0);
}

void func_801A5280(void) {
    extern void func_801A2A48(void);
    u8 *p = D_801C7074, *q = D_801C7090;
    *(u32 *)(p + 0x4C) = *(u32 *)(q + 0xBC);
    *(u32 *)(p + 0x48) = 0;
    *(u32 *)(p + 0x44) = 0;
    *(u32 *)(p + 0x40) = 0;
    func_801A2A48();
    func_801A54C4(0);
}

__asm__(".globl func_801A52C8\nfunc_801A52C8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E037090\n\t.word 0x8E227074\n\t.word 0xAFBF0018\n\t.word 0x8C6300BC\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x0C068B3A\n\t.word 0xAC43004C\n\t.word 0x8E037090\n\t.word 0x8E247074\n\t.word 0x94620094\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94620096\n\t.word 0x24840020\n\t.word 0xA4820002\n\t.word 0x94620098\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x946200C2\n\t.word 0x0C069531\n\t.word 0xA4820006\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_801A5350(void) {
    u8 *rot;
    s32 value;
    extern u8 D_801C7220[];

    SetRotMatrix(D_801C7220);
    SetTransMatrix(D_801C7220);
    gte_ldv0(D_801C7090 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    rot = D_801C7074 + 0x20;
    RotMatrix(D_801C7090 + 0x8C, rot);
    MulMatrix2(D_801C7220, rot);
    SetRotMatrix(rot);
    value = *(s32 *)(D_801C7090 + 0xB8);
    *(s32 *)(D_801C7074 + 0x48) = value;
    *(s32 *)(D_801C7074 + 0x44) = value;
    *(s32 *)(D_801C7074 + 0x40) = value;
    *(s32 *)(D_801C7074 + 0x4C) = *(s32 *)(D_801C7090 + 0xBC);
    func_801A54C4(0);
}

__asm__(".globl func_801A5434\nfunc_801A5434:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E227090\n\t.word 0x8E057074\n\t.word 0xAFBF0018\n\t.word 0x9443008C\n\t.word 0x00003821\n\t.word 0xA4A30090\n\t.word 0x9443008E\n\t.word 0x24A50090\n\t.word 0xA4A00004\n\t.word 0xA4A30002\n\t.word 0x84460090\n\t.word 0x24440094\n\t.word 0x0C068BC8\n\t.word 0x00063100\n\t.word 0x8E027074\n\t.word 0x8E237090\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x8C6300BC\n\t.word 0x00002021\n\t.word 0x0C069531\n\t.word 0xAC43004C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_801A54BC(void) {
}

__asm__(".globl func_801A54C4\nfunc_801A54C4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C14801C\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C47707C\n\t.word 0x8E847074\n\t.word 0x8C657090\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801C\n\t.word 0x8CA300CC\n\t.word 0x8C427078\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0685BF\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0685BF\n\t.word 0x00409021\n\t.word 0x8E847074\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C07801C\n\t.word 0x8CE77074\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L801A56B8:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L801A573C:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E837074\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L801A5784:\n\t.word 0x85840000\n\t.word 0x8DA27074\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A57B4:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA67074\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A57EC:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A5820:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L801A5848:\n\t.word 0x1260003F\n\t.word 0x3C02801C\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C02801C\n\t.word 0x8C427074\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C02801C\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A589C:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0806962F\n\t.word 0xA4A4FFFE\n\t.L801A58B8:\n\t.word 0xA4A3FFFE\n\t.L801A58BC:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x08069652\n\t.word 0x3C02801C\n\t.L801A58EC:\n\t.word 0x19200016\n\t.word 0x3C02801C\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A58FC:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08069647\n\t.word 0xA4A4FFFE\n\t.L801A5918:\n\t.word 0xA4A3FFFE\n\t.L801A591C:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L801A5944:\n\t.word 0x3C02801C\n\t.L801A5948:\n\t.word 0x8C427074\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C07801C\n\t.word 0x8CE77074\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A59B8:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08069684\n\t.word 0x004E1020\n\t.L801A5A04:\n\t.word 0x08069684\n\t.word 0x01C01021\n\t.L801A5A0C:\n\t.word 0x00021083\n\t.L801A5A10:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x08069701\n\t.word 0x3C02801C\n\t.L801A5A30:\n\t.word 0x3C07801C\n\t.word 0x8CE77074\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A5A60:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x080696AF\n\t.word 0x35080002\n\t.L801A5AB8:\n\t.word 0x35080008\n\t.L801A5ABC:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x080696B7\n\t.word 0x35080001\n\t.L801A5AD8:\n\t.word 0x35080004\n\t.L801A5ADC:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x080696C2\n\t.word 0x004E1020\n\t.L801A5AFC:\n\t.word 0x080696C2\n\t.word 0x01C01021\n\t.L801A5B04:\n\t.word 0x00021083\n\t.L801A5B08:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x08069701\n\t.word 0x3C02801C\n\t.L801A5B20:\n\t.word 0x3C07801C\n\t.word 0x8CE77074\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A5B5C:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x080696FA\n\t.word 0x004E1020\n\t.L801A5BDC:\n\t.word 0x080696FA\n\t.word 0x01C01021\n\t.L801A5BE4:\n\t.word 0x00021083\n\t.L801A5BE8:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C02801C\n\t.L801A5C04:\n\t.word 0x8C427090\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C02801C\n\t.word 0x8C447074\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C07801C\n\t.word 0x8CE77074\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L801A5C60:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L801A5C88:\n\t.word 0x3C10801C\n\t.word 0x8E047074\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C03801C\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x2442FDA0\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L801A5D08:\n\t.word 0x10400002\n\t.word 0x3C03801B\n\t.word 0x24A50028\n\t.L801A5D14:\n\t.word 0x2463FCB0\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E037074\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x08069722\n\t.word 0xAC62006C\n\t.L801A5D44:\n\t.word 0x3C02801C\n\t.word 0x8C427074\n\t.word 0x8C63707C\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

void func_801A5D80(void) {
}

void func_801A5D88(void) {
}

void func_801A5D90(void) {
}

void func_801A5D98(void) {
}

void func_801A5DA0(void) {
}

void func_801A5DA8(void) {
}

void func_801A5DB0(void) {
}

__asm__(".globl func_801A5DB8\nfunc_801A5DB8:\n\t.word 0x3C02801C\n\t.word 0x8C427074\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06987B\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF7074\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A5E00:\n\t.word 0x8DE2007C\n\t.word 0x95C9000C\n\t.word 0x95CA000E\n\t.word 0x95CB0010\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60010\n\t.word 0xACA70018\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440003E\n\t.L801A5E60:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020035\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010008\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3000\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50024\n\t.L801A5F58:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA8\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C4 */

void func_801A5F7C(void) {
}

void func_801A5F84(void) {
}

void func_801A5F8C(void) {
}

void func_801A5F94(void) {
}

void func_801A5F9C(void) {
}

void func_801A5FA4(void) {
}

void func_801A5FAC(void) {
}

void func_801A5FB4(void) {
}

void func_801A5FBC(void) {
}

__asm__(".globl func_801A5FC4\nfunc_801A5FC4:\n\t.word 0x3C02801C\n\t.word 0x8C427074\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06987B\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF7074\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A600C:\n\t.word 0x8DE2007C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40018\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA70028\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801A607C:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000A\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5002C\n\t.L801A6180:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA1\n\t.word 0x25CE0018\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

void func_801A61A4(void) {
}

void func_801A61AC(void) {
}

void func_801A61B4(void) {
}

void func_801A61BC(void) {
}

void func_801A61C4(void) {
}

void func_801A61CC(void) {
}

void func_801A61D4(void) {
}

void func_801A61DC(void) {
}

void func_801A61E4(void) {
}

void func_801A61EC(s32 arg0) {
    extern u8 *D_801C7074;
    extern void SetLightMatrix(void *);
    extern void SetColorMatrix(void *);
    extern void SetBackColor(s32, s32, s32);

    *(s32 *)(D_801C7074 + 0xE0) = 0x1000;
    *(s32 *)(D_801C7074 + 0xE4) = 0x10000000;
    *(s32 *)(D_801C7074 + 0xE8) = 0;
    *(s32 *)(D_801C7074 + 0xEC) = 0x1000;
    *(s32 *)(D_801C7074 + 0xF0) = 0;
    SetLightMatrix(D_801C7074 + 0xE0);

    *(s32 *)(D_801C7074 + 0xE0) = (arg0 & 0xFF) << 5;
    *(s32 *)(D_801C7074 + 0xE4) = (arg0 & 0xFF00) << 13;
    *(s32 *)(D_801C7074 + 0xEC) = ((u32)arg0 >> 11) & 0x1FE0;
    SetColorMatrix(D_801C7074 + 0xE0);

    SetBackColor(0, 0, 0);

    *(s32 *)(D_801C7074 + 0xE0) = 0x10001000;
    *(s32 *)(D_801C7074 + 0xE4) = 0x1000;
    gte_ldv0(D_801C7074 + 0xE0);
}

void func_801A62AC(void) {
}

void func_801A62B4(void) {
}

void func_801A62BC(void) {
}

void func_801A62C4(void) {
}

void func_801A62CC(void) {
}

void func_801A62D4(void) {
}

void func_801A62DC(void) {
}

void func_801A62E4(void) {
}

void func_801A62EC(void) {
}

void func_801A62F4(void) {
}

__asm__(".globl func_801A62FC\nfunc_801A62FC:\n\t.word 0x27BDFFC0\n\t.word 0xAFB1001C\n\t.word 0x3C11801C\n\t.word 0x8E237090\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB00018\n\t.word 0x8C6200BC\n\t.word 0x00000000\n\t.word 0x1440001A\n\t.word 0x3C02801C\n\t.word 0x8C7E00B8\n\t.word 0x00000000\n\t.word 0x97D00004\n\t.word 0x00000000\n\t.word 0x001020C0\n\t.word 0x00902023\n\t.word 0x00042080\n\t.word 0x0C068581\n\t.word 0x24840010\n\t.word 0x0040B821\n\t.word 0x8E227090\n\t.word 0x26F40010\n\t.word 0x1A000006\n\t.word 0xAC5700BC\n\t.word 0x2402FFFF\n\t.L801A637C:\n\t.word 0xA2820018\n\t.word 0x2610FFFF\n\t.word 0x1E00FFFD\n\t.word 0x2694001C\n\t.L801A638C:\n\t.word 0xA6E00002\n\t.word 0x87C20000\n\t.word 0x00000000\n\t.word 0x005E1021\n\t.word 0xAEE20004\n\t.word 0x3C02801C\n\t.L801A63A4:\n\t.word 0x8C427090\n\t.word 0x00000000\n\t.word 0x8C5E00B8\n\t.word 0x00000000\n\t.word 0x87C40006\n\t.word 0x8C5700BC\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x84B6008C\n\t.word 0x87C2000A\n\t.word 0x00000000\n\t.word 0x00560018\n\t.word 0x84B3008E\n\t.word 0x84B10090\n\t.word 0x3C02801C\n\t.word 0x8C447074\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x24467074\n\t.word 0x246300FF\n\t.L801A63F8:\n\t.word 0x00031203\n\t.word 0xA48200A0\n\t.word 0x87C20012\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A641C:\n\t.word 0x00021203\n\t.word 0xA48200A2\n\t.word 0x87C2001A\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A6440:\n\t.word 0x00021203\n\t.word 0xA48200A4\n\t.word 0x87C2000C\n\t.word 0x00000000\n\t.word 0x00560018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A6464:\n\t.word 0x00021203\n\t.word 0xA48200A8\n\t.word 0x87C20014\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A6488:\n\t.word 0x00021203\n\t.word 0xA48200AA\n\t.word 0x87C2001C\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A64AC:\n\t.word 0x00021203\n\t.word 0xA48200AC\n\t.word 0x87C2000E\n\t.word 0x00000000\n\t.word 0x00560018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A64D0:\n\t.word 0x00021203\n\t.word 0xA48200B0\n\t.word 0x87C20016\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A64F4:\n\t.word 0x00021203\n\t.word 0xA48200B2\n\t.word 0x87C2001E\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A6518:\n\t.word 0x00021203\n\t.word 0xA48200B4\n\t.word 0x87C20010\n\t.word 0x00000000\n\t.word 0x00560018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A653C:\n\t.word 0x00021203\n\t.word 0xA48200B8\n\t.word 0x87C20018\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x8CC30000\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A6564:\n\t.word 0x00021203\n\t.word 0xA46200BA\n\t.word 0x87C20020\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A6588:\n\t.word 0x00021203\n\t.word 0xA46200BC\n\t.word 0x26E20010\n\t.word 0xAC6200E0\n\t.word 0x84B60094\n\t.word 0x97D30004\n\t.word 0x96F10002\n\t.word 0x1AC0006D\n\t.word 0x3C02801C\n\t.word 0x3C12801C\n\t.word 0x3C15801C\n\t.L801A65B4:\n\t.word 0x0233001A\n\t.word 0x16600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A65C4:\n\t.word 0x2401FFFF\n\t.word 0x16610004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A65DC:\n\t.word 0x00008010\n\t.word 0x8EA27090\n\t.word 0x8E437074\n\t.word 0x8444008C\n\t.word 0x8C6300E0\n\t.word 0x001010C0\n\t.word 0x00501023\n\t.word 0x00028080\n\t.word 0x0C06859D\n\t.word 0x0203A021\n\t.word 0x8EA47090\n\t.word 0x00000000\n\t.word 0x84830094\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x00031A00\n\t.word 0xAE830000\n\t.word 0x8484008E\n\t.word 0x0C06859D\n\t.word 0x26310001\n\t.word 0x8EA47090\n\t.word 0x00000000\n\t.word 0x84830096\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x00031A00\n\t.word 0xAE830004\n\t.word 0x84840090\n\t.word 0x0C06859D\n\t.word 0x26D6FFFF\n\t.word 0x8EA37090\n\t.word 0x00000000\n\t.word 0x84630098\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x8E427074\n\t.word 0x00031A00\n\t.word 0xAE830008\n\t.word 0x844400A8\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x8E447074\n\t.word 0x00000000\n\t.word 0x948300A0\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA683000C\n\t.word 0x848400B8\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x8E447074\n\t.word 0x00000000\n\t.word 0x948300B0\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA683000E\n\t.word 0x848400AA\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x8E447074\n\t.word 0x00000000\n\t.word 0x948300A2\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA6830010\n\t.word 0x848400BA\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x8E447074\n\t.word 0x00000000\n\t.word 0x948300B2\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA6830012\n\t.word 0x848400AC\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x8E447074\n\t.word 0x00000000\n\t.word 0x948300A4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA6830014\n\t.word 0x848400BC\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x8E437074\n\t.word 0x00000000\n\t.word 0x946300B4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA6830016\n\t.word 0x93C20008\n\t.word 0x1EC0FF98\n\t.word 0xA2820018\n\t.word 0x3C02801C\n\t.L801A675C:\n\t.word 0x8C427090\n\t.word 0xA6F10002\n\t.word 0x845000C0\n\t.word 0x00000000\n\t.word 0x16000005\n\t.word 0x3C02801C\n\t.word 0x3C02801C\n\t.word 0x8C427074\n\t.word 0x080699E8\n\t.word 0xAC400064\n\t.L801A6784:\n\t.word 0x3C04801C\n\t.word 0x8C437078\n\t.word 0x32023FFC\n\t.word 0x8C63004C\n\t.word 0x8C847074\n\t.word 0x00431021\n\t.word 0xAC820064\n\t.L801A67A0:\n\t.word 0x3C10801C\n\t.word 0x8E027090\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x00409821\n\t.word 0x0C0101A9\n\t.word 0x02602021\n\t.word 0x0C0101CD\n\t.word 0x02602021\n\t.word 0x3C04801C\n\t.word 0x8C837074\n\t.word 0x8EE20004\n\t.word 0x00000000\n\t.word 0xAC6200E4\n\t.word 0x3C02801C\n\t.word 0x8C7400E0\n\t.word 0x8C42707C\n\t.word 0x97D60004\n\t.word 0x8C57007C\n\t.word 0x1AC00087\n\t.word 0x3C02801C\n\t.word 0x26920018\n\t.word 0x26E80008\n\t.word 0xAFA80010\n\t.L801A6808:\n\t.word 0x82420000\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1440007A\n\t.word 0x00000000\n\t.word 0x3C08801C\n\t.word 0x9642FFF4\n\t.word 0x9643FFF6\n\t.word 0x8D157074\n\t.word 0x00431021\n\t.word 0xA642FFF4\n\t.word 0x00021400\n\t.word 0x8E830000\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0xAE830000\n\t.word 0x9642FFF8\n\t.word 0x9643FFFA\n\t.word 0x8E44FFEC\n\t.word 0x9645FFFE\n\t.word 0x00431021\n\t.word 0xA642FFF8\n\t.word 0x00021400\n\t.word 0x00021303\n\t.word 0x00822021\n\t.word 0x9643FFFC\n\t.word 0x8E42FFF0\n\t.word 0xAE44FFEC\n\t.word 0x00651821\n\t.word 0xA643FFFC\n\t.word 0x00031C00\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE42FFF0\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0x1440000D\n\t.word 0x26B300F0\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA6A200F0\n\t.word 0x8E42FFEC\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA6620002\n\t.word 0x8E42FFF0\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA6620004\n\t.L801A68D0:\n\t.word 0x97C30002\n\t.word 0x24020001\n\t.word 0x1462001E\n\t.word 0x00000000\n\t.word 0x8E42FFEC\n\t.word 0x8E830000\n\t.word 0x00021203\n\t.word 0xA6620002\n\t.word 0x8E42FFF0\n\t.word 0x00038203\n\t.word 0x00021203\n\t.word 0x00028900\n\t.word 0x0C00FB59\n\t.word 0x02202021\n\t.word 0x02020018\n\t.word 0x3C08801C\n\t.word 0x8D027090\n\t.word 0x02202021\n\t.word 0x94420094\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0x0C00FB8D\n\t.word 0xA6A200F0\n\t.word 0x02020018\n\t.word 0x3C08801C\n\t.word 0x8D027090\n\t.word 0x00000000\n\t.word 0x94420098\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA6620004\n\t.L801A6954:\n\t.word 0x34020002\n\t.word 0xA2E20003\n\t.word 0x3C08801C\n\t.word 0x8D067074\n\t.word 0x8FA50010\n\t.word 0x82420000\n\t.word 0x24C400F0\n\t.word 0x00021080\n\t.word 0x8CD300E4\n\t.word 0x24C600FC\n\t.word 0x00C03821\n\t.word 0x02629821\n\t.word 0x8E700000\n\t.word 0x3C026A00\n\t.word 0x02021025\n\t.word 0x0C010379\n\t.word 0xACA2FFFC\n\t.word 0x3C08801C\n\t.word 0x8D037074\n\t.word 0x00000000\n\t.word 0x8C640064\n\t.word 0x00000000\n\t.word 0x14800009\n\t.word 0x00408821\n\t.word 0x00111883\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x00038880\n\t.word 0x8C44004C\n\t.word 0x02E02821\n\t.word 0x08069A76\n\t.word 0x02242021\n\t.L801A69D4:\n\t.word 0x02E02821\n\t.L801A69D8:\n\t.word 0x0C013561\n\t.word 0x26F7000C\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x2508000C\n\t.word 0xAFA80010\n\t.word 0x92420000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA2420000\n\t.L801A6A00:\n\t.word 0x2652001C\n\t.word 0x26D6FFFF\n\t.word 0x1EC0FF7F\n\t.word 0x2694001C\n\t.word 0x3C02801C\n\t.L801A6A14:\n\t.word 0x8C42707C\n\t.word 0x00000000\n\t.word 0xAC57007C\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x758 */

void func_801A6A54(void) {
}

void func_801A6A5C(void) {
}

void func_801A6A64(void) {
}

void func_801A6A6C(void) {
}

void func_801A6A74(void) {
    void SetRotMatrix(void *);
    extern u8 * D_801C7090;
    extern u8 D_801C7BE0;
    u8 *p;
    u8 *base;
    p = D_801C7090;
    base = &D_801C7BE0;
    SetRotMatrix(base + (((*(u8 *)(p + 0xDE)) & 3) << 5));
}

extern void ScaleMatrix_b3(void *, void *) __asm__("ScaleMatrix");
extern void SetRotMatrix_b3(void *) __asm__("SetRotMatrix");
extern u8 D_801C7BE0_b3[] __asm__("D_801C7BE0");
extern u8 *D_801C7090_b3 __asm__("D_801C7090");
extern u8 *D_801C7074_b3 __asm__("D_801C7074");

void func_801A6AB0(void) {
    u8 *base;
    u8 *dst;
    s32 i;
    s32 scale;

    base = D_801C7BE0_b3;
    base += (*(u8 *)(D_801C7090_b3 + 0xDE) & 3) << 5;
    dst = D_801C7074_b3 + 0xD0;
    for (i = 0; i < 0x14; i += 4) {
        *(s32 *)(dst + i) = *(s32 *)(base + i);
    }
    scale = *(s32 *)(D_801C7090_b3 + 0xB8) << 4;
    *(s32 *)(D_801C7074_b3 + 0xF8) = scale;
    *(s32 *)(D_801C7074_b3 + 0xF4) = scale;
    *(s32 *)(D_801C7074_b3 + 0xF0) = scale;
    ScaleMatrix_b3((void *)dst, (void *)(D_801C7074_b3 + 0xF0));
    SetRotMatrix_b3((void *)dst);
}

void func_801A6B58(void) {
}

void func_801A6B60(void) {
}

void func_801A6B68(void) {
}

void func_801A6B70(void) {
    extern u8 *D_801C7090;
    extern u8 *D_801C7074;
    extern void *func_801A13B4(u16);
    extern void RotMatrix(void *, void *);
    extern s32 MulMatrix2(s32, void *);
    extern void ScaleMatrix(void *, void *);
    extern void SetRotMatrix(void *);
    u8 *temp_s2, *temp_a0, *temp_s1;
    s32 temp_s0;

    temp_s2 = D_801C7074;
    temp_s0 = (s32)func_801A13B4(*(u16 *)(D_801C7090 + 0x9C));
    temp_a0 = temp_s2 + 0xC0;
    temp_s1 = D_801C7074 + 0xE0;
    *(s32 *)(temp_a0 + 0x10) = *(s16 *)(D_801C7090 + 0x8C) << 4;
    *(s32 *)(temp_a0 + 0x14) = *(s16 *)(D_801C7090 + 0x8E) << 4;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(u16 *)(temp_s2 + 0xC0) = 0x400;
    *(u16 *)(temp_a0 + 0x2) = 0;
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801C7090 + 0x90);
    RotMatrix(temp_a0, temp_s1);
    MulMatrix2(temp_s0, temp_s1);
    ScaleMatrix(temp_s1, temp_s2 + 0xD0);
    SetRotMatrix(temp_s1);
}

void func_801A6C2C(void) {
    void *func_801A1440(u8 *, s32, u8 *);
    s32 v1, v3;
    void *temp_v0;
    void *temp_v0_2;
    u8 *temp_a0;
    u8 *temp_s1;

    temp_s1 = D_801C7074;
    temp_v0 = func_801A13B4(*(u16 *)(D_801C7090 + 0x9C));
    temp_a0 = temp_s1 + 0x20;
    v1 = *(s16 *)(D_801C7090 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x10) = v1;
    v3 = *(s16 *)(D_801C7090 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(s32 *)(temp_a0 + 0x14) = v3;
    *(u16 *)(temp_s1 + 0x20) = 0;
    *(u16 *)(temp_a0 + 0x2) = *(u16 *)(D_801C7090 + 0x8E);
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801C7090 + 0x90);
    temp_v0_2 = func_801A1440(temp_a0, 1, D_801C7090);
    MulMatrix2(temp_v0, temp_v0_2);
    ScaleMatrix(temp_v0_2, temp_s1 + 0x30);
    SetRotMatrix(temp_v0_2);
}

extern u8 D_801C7BE0_o3[] __asm__("D_801C7BE0");
extern void RotMatrix_o3(void *, void *) __asm__("RotMatrix");
extern s32 MulMatrix2_o3(void *, void *) __asm__("MulMatrix2");
extern void ScaleMatrix_o3(void *, void *) __asm__("ScaleMatrix");
extern void SetRotMatrix_o3(void *) __asm__("SetRotMatrix");

void func_801A6CE0(void) {
    u8 *p;
    u8 *q;
    u8 *a0;
    u8 *s0;
    s32 v;

    p = D_801C7090;
    q = D_801C7074;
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
    v = (s32)(D_801C7BE0_o3 + (((*(u8 *)(p + 0xDE)) & 3) << 5));
    RotMatrix_o3(a0, s0);
    MulMatrix2_o3((void *)v, s0);
    ScaleMatrix_o3(s0, q + 0xD0);
    SetRotMatrix_o3(s0);
}

__asm__(".globl func_801A6D98\nfunc_801A6D98:\n\t.word 0x3C07801C\n\t.word 0x8CE27078\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801C\n\t.word 0x3C02801C\n\t.word 0x8C457090\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE27078\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C06843B\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C437074\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x08069BD7\n\t.word 0xAC620000\n\t.L801A6E74:\n\t.word 0x14820005\n\t.word 0x3C02801C\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L801A6E88:\n\t.word 0x3C02801C\n\t.L801A6E8C:\n\t.word 0x8C437090\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C11801C\n\t.L801A6E9C:\n\t.word 0x8E227090\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E237090\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801B\n\t.word 0x2463FDB4\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8E237090\n\t.word 0x8C447074\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C069BDD\n\t.word 0xAC82009C\n\t.L801A6F5C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_801A6F74\nfunc_801A6F74:\n\t.word 0x3C04801C\n\t.word 0x3C02801C\n\t.word 0x8C837074\n\t.word 0x8C42707C\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C10801C\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L801A6FC8:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F027074\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x08069C0F\n\t.word 0x00591025\n\t.L801A6FEC:\n\t.word 0x8E037090\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F027074\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x08069C0F\n\t.word 0x00591025\n\t.L801A701C:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L801A703C:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L801A709C:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L801A70EC:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F027074\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F027074\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F087074\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E027090\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x08069C99\n\t.word 0x3045FFFF\n\t.L801A7258:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L801A7264:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x08069CAA\n\t.word 0x256B0028\n\t.L801A728C:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L801A72A8:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L801A72B8:\n\t.word 0x3C02801C\n\t.word 0x8C42707C\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

void func_801A72D8(void) {
}

void func_801A72E0(void) {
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
} Ent__b14_51;

extern u8 *D_801C7090__b14_51 __asm__("D_801C7090");
extern u8 *D_801C7094__b14_51 __asm__("D_801C7094");
extern u8 *func_801A1604__b14_51(s32) __asm__("func_801A1604");
extern void func_801A1188__b14_51(s32) __asm__("func_801A1188");

void func_801A72E8(void) {
    s32 n;
    u8 *p;
    u8 *a0;
    Ent__b14_51 *e;

    n = *(s16 *)(D_801C7094__b14_51 + 2);
    p = func_801A1604__b14_51(n * 0x50 + 0x10);
    e = (Ent__b14_51 *)p;
    *(u32 *)(D_801C7090__b14_51 + 0xB8) = (u32)p;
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
    func_801A1188__b14_51(6);
    D_801C7094__b14_51 += 4;
}


__asm__(".globl func_801A7394\nfunc_801A7394:\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C10801C\n\t.word 0x8E027094\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C63707C\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C03801C\n\t.word 0x8E027094\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x08069D02\n\t.word 0xAE027094\n\t.L801A7400:\n\t.word 0x3C02801C\n\t.word 0x8C487090\n\t.L801A7408:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A7430:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A7448:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C02801C\n\t.word 0x8C427094\n\t.word 0x3C03801C\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C637074\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L801A74A8:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C02801C\n\t.word 0x8C437090\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C03801C\n\t.L801A7528:\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627094\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801A754C\nfunc_801A754C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C14801C\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E827078\n\t.word 0x8E237074\n\t.word 0x8E047090\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8E237074\n\t.word 0x8E047090\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C15801C\n\t.word 0x3C02801B\n\t.word 0x2456FDE0\n\t.word 0x24B10058\n\t.L801A7608:\n\t.word 0x8E437074\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E827078\n\t.word 0xAEB07094\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x08069E34\n\t.word 0x00000000\n\t.L801A7674:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x08069DC4\n\t.word 0xA630FFBA\n\t.L801A7698:\n\t.word 0x8EA27094\n\t.word 0x3C03801B\n\t.word 0x84500000\n\t.word 0x8E827078\n\t.word 0x2463FDF4\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E847078\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E427074\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA37094\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L801A7710:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A77CC:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A77D8:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A77F8:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A7804:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A7824:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A7830:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E427074\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L801A786C:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L801A78B4:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L801A78CC:\n\t.word 0xAE22FFC0\n\t.L801A78D0:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E427074\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E427074\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E427074\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801C\n\t.word 0x24847BE0\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L801A7978:\n\t.word 0x8E437074\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C069BDD\n\t.word 0xAC62009C\n\t.L801A79AC:\n\t.word 0x8E437074\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L801A79CC:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

__asm__(".globl func_801A79F8\nfunc_801A79F8:\n\t.word 0x3C02801C\n\t.word 0x8C437074\n\t.word 0x00000000\n\t.word 0x8C650044\n\t.word 0x00000000\n\t.word 0x8CA20014\n\t.word 0x94640038\n\t.word 0x00021203\n\t.word 0x00441023\n\t.word 0xA46200A0\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA46200A2\n\t.word 0x8CA2001C\n\t.word 0x9464003C\n\t.word 0x00021203\n\t.word 0x00441023\n\t.word 0x03E00008\n\t.word 0xA46200A4"); /* 0x50 */

extern s32 rsin(s32);
extern s32 rcos(s32);
void func_801A7A48(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    u8 *temp_s2;

    temp_s2 = *(u8 **)(D_801C7074 + 0x44);
    temp_s0 = (*(s32 *)(temp_s2 + 0x1C) >> 4) & 0xFFF;
    temp_s1 = *(s32 *)(temp_s2 + 0x14) >> 4;
    temp_s0_2 = (rcos(temp_s0) * temp_s1) >> 16;
    *(s16 *)(D_801C7074 + 0xA0) = *(u16 *)(temp_s2 + 0x42) + ((rsin(temp_s0) * temp_s1) >> 16) - *(u16 *)(D_801C7074 + 0x38);
    *(s16 *)(D_801C7074 + 0xA2) = *(u16 *)(temp_s2 + 0x44) + (*(s32 *)(temp_s2 + 0x18) >> 8);
    *(s16 *)(D_801C7074 + 0xA4) = *(u16 *)(temp_s2 + 0x46) + temp_s0_2 - *(u16 *)(D_801C7074 + 0x3C);
}

__asm__(".globl func_801A7B0C\nfunc_801A7B0C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x8E437074\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E437074\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A7BC8:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A7BE0:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E447074\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A7C4C:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A7C64:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E447074\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 * D_801C7074;
extern u8 * D_801C7078;
extern s32 D_801C7094;
void func_801A7CC0(void) {
    u8 *p;
    u8 *q;
    u8 *v;
    u16 x;
    p = D_801C7074;
    q = D_801C7078;
    v = *(u8 **)(p + 0x44);
    *(u16 *)(v + 0) = 0;
    x = *(u16 *)(p + 0x24);
    D_801C7094 = 0;
    *(u16 *)(q + 0x3E) = x;
    *(u32 *)(v + 0x30) = 0;
    *(u32 *)(v + 0x8) = 0;
}

extern u8 *D_801C7078;
extern s32 D_801C7094;
void func_801A7CF8(void) {
    u8 *p = D_801C7078;
    u16 v = *(u16 *)(p + 0x4A);
    D_801C7094 += 2;
    *(u16 *)(p + 0x3E) = (v >> 8) << 7;
}

extern s32 D_801C7094;
void func_801A7D24(void) {
    D_801C7094 += *(s16 *)(D_801C7094 + 0x2);
}


__asm__(".globl func_801A7D44\nfunc_801A7D44:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x3C03801C\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9444004A\n\t.word 0x8C627074\n\t.word 0x00000000\n\t.word 0x8C500044\n\t.word 0x0C06859D\n\t.word 0x00042202\n\t.word 0x000211C0\n\t.word 0x3C05801C\n\t.word 0x8CA47094\n\t.word 0x96030002\n\t.word 0x24840002\n\t.word 0xACA47094\n\t.word 0x00621821\n\t.word 0xA6030002\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A7DA8\nfunc_801A7DA8:\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x00000000\n\t.word 0x9448004A\n\t.word 0x3C02801C\n\t.word 0x8C427074\n\t.word 0x31030300\n\t.word 0x8C440044\n\t.word 0x14600005\n\t.word 0x24020100\n\t.word 0x24830010\n\t.word 0x24070004\n\t.word 0x08069F7D\n\t.word 0x24090008\n\t.L801A7DE0:\n\t.word 0x14620002\n\t.word 0x24830028\n\t.word 0x24830020\n\t.L801A7DEC:\n\t.word 0x24070002\n\t.word 0x00004821\n\t.L801A7DF4:\n\t.word 0x3C02801C\n\t.word 0x8C427094\n\t.word 0x00002821\n\t.word 0x00075080\n\t.word 0x11400016\n\t.word 0x24460002\n\t.word 0x240C7654\n\t.word 0x240B0002\n\t.word 0x00602021\n\t.L801A7E18:\n\t.word 0x00081400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x84C30000\n\t.word 0x00000000\n\t.word 0x106C0006\n\t.word 0x00000000\n\t.word 0x10EB0003\n\t.word 0x01231004\n\t.word 0x08069F92\n\t.word 0xAC820000\n\t.L801A7E44:\n\t.word 0xA4820000\n\t.L801A7E48:\n\t.word 0x24C60002\n\t.L801A7E4C:\n\t.word 0x00084040\n\t.word 0x00A72821\n\t.word 0x00AA102A\n\t.word 0x1440FFEF\n\t.word 0x00872021\n\t.L801A7E60:\n\t.word 0x3C02801C\n\t.word 0x03E00008\n\t.word 0xAC467094"); /* 0xC4 */

__asm__(".globl func_801A7E6C\nfunc_801A7E6C:\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801C\n\t.word 0x8C427074\n\t.word 0x32840300\n\t.word 0x8C430044\n\t.word 0x14800005\n\t.word 0x24020100\n\t.word 0x24630010\n\t.word 0x24130004\n\t.word 0x08069FB9\n\t.word 0x24150008\n\t.L801A7EC8:\n\t.word 0x14820003\n\t.word 0x00000000\n\t.word 0x08069FB7\n\t.word 0x24630020\n\t.L801A7ED8:\n\t.word 0x24630028\n\t.L801A7EDC:\n\t.word 0x24130002\n\t.word 0x0000A821\n\t.L801A7EE4:\n\t.word 0x3C02801C\n\t.word 0x8C427094\n\t.word 0x00008821\n\t.word 0x0013B080\n\t.word 0x12C0001D\n\t.word 0x24520002\n\t.word 0x24170002\n\t.word 0x00608021\n\t.L801A7F04:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x1080000E\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x12770006\n\t.word 0x00402021\n\t.word 0x8E020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0x08069FD5\n\t.word 0xAE020000\n\t.L801A7F44:\n\t.word 0x96020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.L801A7F54:\n\t.word 0x26520002\n\t.L801A7F58:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0236102A\n\t.word 0x1440FFE7\n\t.word 0x02138021\n\t.L801A7F6C:\n\t.word 0x3C02801C\n\t.word 0xAC527094\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x138 */

__asm__(".globl func_801A7FA4\nfunc_801A7FA4:\n\t.word 0x00002821\n\t.word 0x3C02801C\n\t.word 0x24097654\n\t.word 0x8C427094\n\t.word 0x3C03801C\n\t.word 0x24460002\n\t.word 0x3C02801C\n\t.word 0x8C427074\n\t.word 0x8C637078\n\t.word 0x8C420044\n\t.word 0x9467004A\n\t.word 0x24480010\n\t.L801A7FD4:\n\t.word 0x00071400\n\t.word 0x0441000A\n\t.word 0x00000000\n\t.word 0x84C40000\n\t.word 0x00000000\n\t.word 0x10890005\n\t.word 0x01051021\n\t.word 0x8C430000\n\t.word 0x00042200\n\t.word 0x00641821\n\t.word 0xAC430000\n\t.L801A8000:\n\t.word 0x24C60002\n\t.L801A8004:\n\t.word 0x24A50004\n\t.word 0x28A20010\n\t.word 0x1440FFF1\n\t.word 0x00073840\n\t.word 0x3C02801C\n\t.word 0x03E00008\n\t.word 0xAC467094"); /* 0x7C */

extern void (*D_801AFDE0[])(void);

void func_801A8020(void) {
    u8 *p;
    s32 idx;
    u16 v;

    p = *(u8 **)(D_801C7074 + 0x44);
    idx = *(s8 *)(p + 0x37);
    *(u16 *)(p + 0x42) = 0;
    *(u16 *)(p + 0x44) = 0;
    *(u16 *)(p + 0x46) = 0;
    D_801AFDE0[idx]();
    *(u16 *)(p + 0x42) = *(u16 *)(D_801C7074 + 0xA0) + *(u16 *)(D_801C7074 + 0x38);
    *(u16 *)(p + 0x44) = *(u16 *)(D_801C7074 + 0xA2);
    v = *(u16 *)(D_801C7074 + 0xA4) + *(u16 *)(D_801C7074 + 0x3C);
    D_801C7094 += 2;
    *(u16 *)(p + 0x46) = v;
}

extern u8 *D_801C7074;
extern s32 D_801C7094;
void func_801A80C8(void) {
    *(u8 *)(*(u8 **)(D_801C7074 + 0x44) + 0x37) = 2;
    D_801C7094 += 2;
}

extern u8 * D_801C7074;
extern s32 D_801C7094;
extern u8 * D_801C7090;
void func_801A80F8(void) {
    u16 v;
    s32 rv;
    s32 cv;
    *(u8 *)(*(u8 **)(((s32)D_801C7074) + 0x44) + 0x37) = 3;
    cv = D_801C7094;
    rv = ((s32)D_801C7090);
    v = *(u16 *)((u8 *)cv + 2);
    D_801C7094 = cv + 4;
    *(u16 *)((u8 *)rv + 0xB6) = v;
}

__asm__(".globl func_801A8130\nfunc_801A8130:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801C\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8C427078\n\t.word 0x8E237074\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9445004A\n\t.word 0x8C700044\n\t.word 0x30A200FF\n\t.word 0x2442FFF9\n\t.word 0x00052202\n\t.word 0x0C0685DA\n\t.word 0xA202004A\n\t.word 0x8E247074\n\t.word 0x00000000\n\t.word 0x8C8300FC\n\t.word 0x00402821\n\t.word 0xAE050008\n\t.word 0xAE05000C\n\t.word 0xAE03004C\n\t.word 0x8CA50000\n\t.word 0x8C8200FC\n\t.word 0x3C04801C\n\t.word 0x00A21021\n\t.word 0xAE020030\n\t.word 0x3C02801C\n\t.word 0x8C437090\n\t.word 0x8C827094\n\t.word 0x946300CA\n\t.word 0x24420002\n\t.word 0xAC827094\n\t.word 0xA6030034\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

void func_801A81D0(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801C7074 + 0x44);
    dst[0x38] = *(u16 *)(D_801C7078 + 0x4A) >> 8;
    v = *(u16 *)(D_801C7094 + 0x2);
    dst[0x39] = v;
    dst[0x3A] = v >> 8;
    D_801C7094 = D_801C7094 + 4;
}
; /* 0x54 */

void func_801A8224(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801C7074 + 0x44);
    dst[0x3C] = *(u16 *)(D_801C7078 + 0x4A) >> 8;
    v = *(u16 *)(D_801C7094 + 0x2);
    dst[0x3D] = v;
    dst[0x3E] = v >> 8;
    D_801C7094 = D_801C7094 + 4;
}
; /* 0x54 */

__asm__(".globl func_801A8278\nfunc_801A8278:\n\t.word 0x27BDFFE0\n\t.word 0x3C03801C\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E227094\n\t.word 0x8C637074\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x84460094\n\t.word 0x8E040014\n\t.word 0x84470098\n\t.word 0x8E05001C\n\t.word 0x00063200\n\t.word 0x0C068865\n\t.word 0x00073A00\n\t.word 0x8E237094\n\t.word 0x00021100\n\t.word 0xAE02001C\n\t.word 0x24630004\n\t.word 0xAE237094\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801A82F0(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801C7094;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

__asm__(".globl func_801A834C\nfunc_801A834C:\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022202\n\t.word 0x3C02801C\n\t.word 0x8C427074\n\t.word 0x30830080\n\t.word 0x8C500044\n\t.word 0x10600004\n\t.word 0x00000000\n\t.word 0x0C0685B3\n\t.word 0x3084007F\n\t.word 0x00402021\n\t.L801A8390:\n\t.word 0x8E03000C\n\t.word 0x000410C0\n\t.word 0x00621821\n\t.word 0xAE030008\n\t.word 0x8C640000\n\t.word 0x8E02004C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x3C04801C\n\t.word 0xAE020030\n\t.word 0x8C827094\n\t.word 0x94630004\n\t.word 0x24420002\n\t.word 0xAC827094\n\t.word 0xA6030034\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A83E0\nfunc_801A83E0:\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x8C847074\n\t.word 0x24420002\n\t.word 0xAC627094\n\t.word 0x8C830044\n\t.word 0x24027F80\n\t.word 0x03E00008\n\t.word 0xA4620034"); /* 0x28 */

__asm__(".globl func_801A8408\nfunc_801A8408:\n\t.word 0x3C02801C\n\t.word 0x8C427094\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00009821\n\t.word 0x24520094\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x8C637074\n\t.word 0x9442004A\n\t.word 0x8C630044\n\t.word 0x00028840\n\t.word 0x24700014\n\t.L801A8458:\n\t.word 0x00111400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x10800007\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x8E030000\n\t.word 0x00021200\n\t.word 0x00621821\n\t.word 0xAE030000\n\t.L801A848C:\n\t.word 0x26100004\n\t.word 0x26520002\n\t.word 0x26730001\n\t.word 0x2A620003\n\t.word 0x1440FFEE\n\t.word 0x00118840\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627094\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

__asm__(".globl func_801A84D8\nfunc_801A84D8:\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9450004A\n\t.word 0x8E227074\n\t.word 0x00108202\n\t.word 0x8C520044\n\t.word 0x0C0686C5\n\t.word 0x02002021\n\t.word 0x8E227074\n\t.word 0x00000000\n\t.word 0x944200FC\n\t.word 0x02002021\n\t.word 0x0C0686E3\n\t.word 0xA6420040\n\t.word 0x3C04801C\n\t.word 0x8C837094\n\t.word 0xA6420048\n\t.word 0x24630002\n\t.word 0xAC837094\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_801A8558\nfunc_801A8558:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C427094\n\t.word 0x8C637074\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C637078\n\t.word 0x00402021\n\t.word 0x8462004A\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x24860094\n\t.word 0x26070010\n\t.word 0x0806A16F\n\t.word 0x2486008C\n\t.L801A85B4:\n\t.word 0x26070014\n\t.word 0x00052840\n\t.L801A85BC:\n\t.word 0x00002021\n\t.L801A85C0:\n\t.word 0x00051400\n\t.word 0x04410005\n\t.word 0x00E41821\n\t.word 0x84C20000\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xAC620000\n\t.L801A85DC:\n\t.word 0x24C60002\n\t.word 0x24840004\n\t.word 0x28820010\n\t.word 0x1440FFF5\n\t.word 0x00052840\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627094\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_801A8618\nfunc_801A8618:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C427094\n\t.word 0x8C637074\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x26100022\n\t.word 0x3C03801C\n\t.word 0x8C637078\n\t.word 0x24460094\n\t.word 0x9462004A\n\t.word 0x00002021\n\t.word 0x00022840\n\t.L801A865C:\n\t.word 0x00051400\n\t.word 0x04410004\n\t.word 0x00C41021\n\t.word 0x84430000\n\t.word 0x02041021\n\t.word 0xA4430000\n\t.L801A8674:\n\t.word 0x24840002\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x00052840\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627094\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801A86AC(void) {
}

__asm__(".globl func_801A86B4\nfunc_801A86B4:\n\t.word 0x3C05801C\n\t.word 0x3C06801C\n\t.word 0x8CA37074\n\t.word 0x8CC2707C\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C04801C\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x24917120\n\t.word 0x00511021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1062004E\n\t.word 0x3C14801C\n\t.word 0x00A08021\n\t.word 0x3C15801C\n\t.word 0x00C09821\n\t.word 0x3C02801B\n\t.word 0x2452FE54\n\t.L801A8724:\n\t.word 0x8E027074\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8E837078\n\t.word 0x02221021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8E847078\n\t.word 0x8E65707C\n\t.word 0x90820042\n\t.word 0x8CA30090\n\t.word 0x00021200\n\t.word 0x00433021\n\t.word 0x94C20048\n\t.word 0x8C830038\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0xAC82004C\n\t.word 0x94C2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400019\n\t.word 0xAEA67090\n\t.word 0x8E037074\n\t.word 0x8CA2007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8CA200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E63707C\n\t.word 0x8E047074\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x0806A206\n\t.word 0xAC62007C\n\t.L801A87E8:\n\t.word 0x8CA2007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L801A8818:\n\t.word 0x8E037074\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02221021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FFB9\n\t.word 0x00000000\n\t.L801A8844:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

extern s32 D_801C7094;

void func_801A886C(void) {
    D_801C7094 += 2;
}

extern s32 D_801C7094;
void func_801A8884(void) {
    D_801C7094 += *(s16 *)(D_801C7094 + 0x2);
}


__asm__(".globl func_801A88A4\nfunc_801A88A4:\n\t.word 0x3C08801C\n\t.word 0x3C05801C\n\t.word 0x8CA37078\n\t.word 0x8D027090\n\t.word 0x90630043\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90440044\n\t.word 0x3C07801C\n\t.word 0x24830001\n\t.word 0x00042600\n\t.word 0x00042583\n\t.word 0xA0430044\n\t.word 0x8CE37094\n\t.word 0x8CA27078\n\t.word 0x8D057090\n\t.word 0x90420043\n\t.word 0x24660004\n\t.word 0x000210C0\n\t.word 0x00451021\n\t.word 0x84650002\n\t.word 0x00441021\n\t.word 0xAC460024\n\t.word 0x00651821\n\t.word 0x03E00008\n\t.word 0xACE37094"); /* 0x68 */

void func_801A890C(void) {
    u8 v;
    u8 *b = D_801C7090;
    u8 *q = b + D_801C7078[0x43];
    v = *(u8 *)(q + 0x44) - 1;
    *(u8 *)(q + 0x44) = v;
    D_801C7094 = *(s32 *)(D_801C7090 + D_801C7078[0x43] * 8 + ((s32)(v << 24) >> 22) + 0x24);
}

void func_801A8968(void) {
    u16 shift = *(u16 *)((u8 *)D_801C7078 + 0x4A);
    u8 *dst = D_801C7090 + (shift >> 14);
    register s32 val asm("a0");

    val = *(s16 *)((u8 *)D_801C7094 + 2);
    *(s8 *)(dst + 0x20) = val;
    D_801C7094 += 4;
}



































extern s32 D_801C7094;

void func_801A89A8(void) {
    D_801C7094 += 4;
}

extern s32 D_801C7094;

void func_801A89C0(void) {
    D_801C7094 += 4;
}

extern s32 D_801C7094;
extern u8 * D_801C7084;
void func_801A89D8(void) {
    s32 a = *(s16 *)(D_801C7094 + 0x2);
    s32 b = *(s16 *)(D_801C7094 + 0x4);
    *(u8 *)(D_801C7084 + a + 0x14) = (u8)b;
    D_801C7094 += 0x6;
}

void func_801A8A0C(void) {
    extern u8 *D_801C7078;
    extern s32 D_801C7094;
    extern u8 *D_801C7090; extern s32 D_801C7094; extern u8 *D_801C7078;

    register s32 a0 asm("a0");
    u8 *dst = D_801C7090 + (*(u16 *)(D_801C7078 + 0x4A) >> 14);
    u8 v = *(u8 *)(dst + 0x20) - 1;
    *(u8 *)(dst + 0x20) = v;
    if ((v << 24) != 0) { a0 = *(s16 *)(D_801C7094 + 2); D_801C7094 += a0; }
    else D_801C7094 += 4;
}


void func_801A8A6C(void) {
    register s32 *p asm("a0");
    s16 a;
    u8 *dst;
    u8 v;
    s16 add;

    p = &D_801C7094;
    a = *(s16 *)(*p + 2);
    dst = D_801C7084 + a;
    v = *(u8 *)(dst + 0x14) - 1;
    *(u8 *)(dst + 0x14) = v;
    if ((v << 24) != 0) {
        add = *(s16 *)(*p + 4);
        *p += add;
    } else *p += 6;
}

__asm__(".globl func_801A8ACC\nfunc_801A8ACC:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C827094\n\t.word 0x8C657090\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC827094\n\t.word 0x03E00008\n\t.word 0xA4A30012"); /* 0x24 */

extern u8 *D_801C7090;
extern s32 D_801C7094;
void func_801A8AF0(void) {
    u8 *p = D_801C7090;
    u32 b = *(u8 *)(p + 0x1B);
    u32 v = *(u16 *)(D_801C7094 + 2);
    D_801C7094 += 4;
    *(u16 *)(p + 0x12) = v + b;
}

void func_801A8B1C(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801C7094;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_801A8B78(void) {
}

void func_801A8B80(void) {
}

extern u8 *D_801C7078_b3 __asm__("D_801C7078");
extern u8 *D_801C707C_b3 __asm__("D_801C707C");
extern u8 *D_801C7084_b3 __asm__("D_801C7084");
extern u8 *D_801C7090_b3 __asm__("D_801C7090");
extern u8 *D_801C7094_b3 __asm__("D_801C7094");

void func_801A8B88(void) {
    u16 temp_v1;

    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801C7078_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801C707C_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7094_b3 + 2);
        D_801C7094_b3 += 2;
    } else {
        *(u8 *)(D_801C7090_b3 + 0x1B) = *(u8 *)(D_801C7084_b3 + 0x48);
    }
    D_801C7094_b3 += 2;
}

extern s32 D_801C7094;

void func_801A8C30(void) {
    D_801C7094 += 2;
}

extern s16 *D_801C708C;
extern s32 D_801C7094;
void func_801A8C48(void) {
    (*(u8 *)((u8 *)((u8 *)D_801C708C) + 0x6)) = (u8)(*(u8 *)((u8 *)((u8 *)D_801C7094) + 0x2));
    D_801C7094 += 4;
}

__asm__(".globl func_801A8C78\nfunc_801A8C78:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C827094\n\t.word 0x8C657090\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC827094\n\t.word 0x03E00008\n\t.word 0xA4A30048"); /* 0x24 */

void func_801A8C9C(void) {
}

__asm__(".globl func_801A8CA4\nfunc_801A8CA4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E027094\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8E057094\n\t.word 0x8C427090\n\t.word 0x84A40004\n\t.word 0x24A30006\n\t.word 0xAC4300B8\n\t.word 0xAC4000BC\n\t.word 0xAC4000C0\n\t.word 0xAC4000C4\n\t.word 0x00042040\n\t.word 0x24840006\n\t.word 0x00A42821\n\t.word 0xAE057094\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A8D0C\nfunc_801A8D0C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E027094\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8E047094\n\t.word 0x8C457090\n\t.word 0x84830004\n\t.word 0x24820006\n\t.word 0xACA200B8\n\t.word 0xACA000BC\n\t.word 0x00031840\n\t.word 0x24630006\n\t.word 0x00832021\n\t.word 0xAE047094\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_801A8D6C(void) {
}

void func_801A8D74(void) {
}

__asm__(".globl func_801A8D7C\nfunc_801A8D7C:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C42707C\n\t.word 0x8C637090\n\t.word 0x8C4200CC\n\t.word 0x9066001B\n\t.word 0x90430010\n\t.word 0x8C440008\n\t.word 0x18600008\n\t.word 0x3C02801C\n\t.L801A8DA4:\n\t.word 0x90850000\n\t.word 0x00000000\n\t.word 0x10A60003\n\t.word 0x2463FFFF\n\t.word 0x1C60FFFB\n\t.word 0x24840018\n\t.L801A8DBC:\n\t.word 0x3C02801C\n\t.L801A8DC0:\n\t.word 0x8C427078\n\t.word 0x90860003\n\t.word 0x9442004A\n\t.word 0x90850002\n\t.word 0x00021A42\n\t.word 0x24020002\n\t.word 0x10620023\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620024\n\t.word 0x30C20004\n\t.word 0x0806A3A3\n\t.word 0x00000000\n\t.L801A8DF8:\n\t.word 0x24020003\n\t.word 0x10620015\n\t.word 0x24020004\n\t.word 0x14620021\n\t.word 0x30C20004\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x3C04800F\n\t.word 0x9043001B\n\t.word 0x2484D148\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C42001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400013\n\t.word 0x3C03801C\n\t.word 0x0806A3AA\n\t.word 0x00000000\n\t.L801A8E54:\n\t.word 0x30C20002\n\t.word 0x1440000E\n\t.word 0x3C03801C\n\t.word 0x0806A3AA\n\t.word 0x00000000\n\t.L801A8E68:\n\t.word 0x30A20008\n\t.word 0x14400009\n\t.word 0x3C03801C\n\t.word 0x0806A3AA\n\t.word 0x00000000\n\t.L801A8E7C:\n\t.word 0x14400005\n\t.word 0x3C03801C\n\t.word 0x0806A3AA\n\t.word 0x00000000\n\t.L801A8E8C:\n\t.word 0x14400006\n\t.word 0x3C03801C\n\t.L801A8E94:\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x0806A3AD\n\t.word 0x00461021\n\t.L801A8EA8:\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A8EB4:\n\t.word 0x03E00008\n\t.word 0xAC627094"); /* 0x140 */

__asm__(".globl func_801A8EBC\nfunc_801A8EBC:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C427078\n\t.word 0x8C63707C\n\t.word 0x9442004A\n\t.word 0x8C6500C0\n\t.word 0x00022242\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x28820003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10820018\n\t.word 0x3C02801C\n\t.word 0x0806A3DB\n\t.word 0x00000000\n\t.L801A8EFC:\n\t.word 0x24020003\n\t.word 0x1482001A\n\t.word 0x3C02801C\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400020\n\t.word 0x30620002\n\t.word 0x14400019\n\t.word 0x3C03801C\n\t.word 0x0806A3E7\n\t.word 0x00000000\n\t.L801A8F2C:\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400017\n\t.word 0x30620002\n\t.word 0x14400016\n\t.word 0x3C03801C\n\t.word 0x0806A3E1\n\t.word 0x00000000\n\t.L801A8F50:\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x1082000E\n\t.word 0x3C03801C\n\t.word 0x0806A3E1\n\t.word 0x00000000\n\t.L801A8F6C:\n\t.word 0x8C42707C\n\t.word 0x00000000\n\t.word 0x904200D0\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.L801A8F84:\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0806A3EA\n\t.word 0x00441021\n\t.L801A8F98:\n\t.word 0x3C03801C\n\t.L801A8F9C:\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A8FA8:\n\t.word 0x03E00008\n\t.word 0xAC627094"); /* 0xF4 */

extern s32 D_801C7094;
extern s16 * D_801C707C;
s32 func_801A8FB0(void) {
    s32 p, delta, q;
    p = D_801C7094;
    delta = *(s16 *)(p + 2);
    D_801C7094 = p + 4;
    q = (s32)((u8 *)D_801C707C);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

__asm__(".globl func_801A8FE0\nfunc_801A8FE0:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C427094\n\t.word 0x8C637078\n\t.word 0x94460002\n\t.word 0x94420004\n\t.word 0x9463004A\n\t.word 0x00021400\n\t.word 0x00C23025\n\t.word 0x30628000\n\t.word 0x10400007\n\t.word 0x27BDFFF8\n\t.word 0x3C02801C\n\t.word 0x8C456B14\n\t.word 0x00000000\n\t.word 0x8CA2001C\n\t.word 0x0806A40C\n\t.word 0x00A22821\n\t.L801A9028:\n\t.word 0x3C02801A\n\t.word 0x24450000\n\t.L801A9030:\n\t.word 0x30627000\n\t.word 0x00021B03\n\t.word 0x24020001\n\t.word 0x10620005\n\t.word 0x24020002\n\t.word 0x10620008\n\t.word 0x3C02801C\n\t.word 0x0806A42C\n\t.word 0x00000000\n\t.L801A9054:\n\t.word 0x3C02801C\n\t.word 0x8C43707C\n\t.word 0x00C51021\n\t.word 0x0806A430\n\t.word 0xAC6200B8\n\t.L801A9068:\n\t.word 0x8C44707C\n\t.word 0x00C51021\n\t.word 0xAC8200D4\n\t.word 0x3C02801C\n\t.word 0x8C427094\n\t.word 0x3C03801C\n\t.word 0x84420006\n\t.word 0x8C637078\n\t.word 0x000231C0\n\t.word 0xAC8600DC\n\t.word 0x80620041\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x8C8200D4\n\t.word 0x00003812\n\t.word 0x00471021\n\t.word 0x0806A430\n\t.word 0xAC8200D8\n\t.L801A90B0:\n\t.word 0x8C43707C\n\t.word 0x00C51021\n\t.word 0xAC620074\n\t.word 0xAC620070\n\t.L801A90C0:\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAC627094\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

extern void func_800C00D8(u8 *, s32);
extern void func_800BFE1C(void *);

void func_801A90E0(void) {
    u8 *ptr;
    s32 count, id;
    void *a0;

    a0 = *(void **)(((u8 *)D_801C707C) + 0xCC);
    ptr = *(u8 **)((u8 *)a0 + 8);
    count = *(s8 *)((u8 *)a0 + 0x10);
    if (*(u16 *)(D_801C7078 + 0x4A) >> 12 == 8) {
        func_800C00D8(ptr, count);
    } else {
        id = *(u8 *)(D_801C7090 + 0x1B);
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
    D_801C7094 += 2;
}

void func_801A9184(void) {
}

__asm__(".globl func_801A918C\nfunc_801A918C:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431821\n\t.word 0x00003021\n\t.word 0x3C02801C\n\t.word 0x00042040\n\t.word 0x8C427084\n\t.word 0x2484004E\n\t.word 0x18A0000F\n\t.word 0x00442021\n\t.L801A91C8:\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.L801A91EC:\n\t.word 0x24840002\n\t.word 0x24C60001\n\t.word 0x00C5102A\n\t.word 0x1440FFF3\n\t.word 0x2463009C\n\t.L801A9200:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801AFB34:\n\t.word .L801A9320\n\t.word .L801A9310\n\t.word .L801A92B4\n\t.word .L801A92A8\n\t.word .L801A927C\n\t.section .text\n\t.globl func_801A9208\n\tfunc_801A9208:\n\t.word 0x3C02801C\n\t.word 0x8C42707C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L801A9238:\n\t.word 0x3C02801C\n\t.word 0x8C427094\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801B\n\t.word 0x2442FB34\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A927C:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L801A9288:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A4E8\n\t.word 0x3C03801C\n\t.L801A92A8:\n\t.word 0x00002021\n\t.word 0x0806A4E5\n\t.word 0x24050007\n\t.L801A92B4:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x0806A4B3\n\t.word 0x24050003\n\t.L801A92C8:\n\t.word 0x24050004\n\t.L801A92CC:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L801A92F0:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A4E8\n\t.word 0x3C03801C\n\t.L801A9310:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x0806A4E5\n\t.word 0x24050004\n\t.L801A9320:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x0806A4CE\n\t.word 0x24050003\n\t.L801A9330:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L801A9338:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L801A935C:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A4E8\n\t.word 0x3C03801C\n\t.L801A937C:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L801A9384:\n\t.word 0x00002021\n\t.word 0x0806A4E5\n\t.word 0x24050003\n\t.L801A9390:\n\t.word 0x24050004\n\t.L801A9394:\n\t.word 0x0C06A463\n\t.word 0x00000000\n\t.L801A939C:\n\t.word 0x3C03801C\n\t.L801A93A0:\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC627094\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x200 + table */

void func_801A93BC(void) {
}

__asm__(".globl func_801A93C4\nfunc_801A93C4:\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801B\n\t.word 0x2442FB4C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x0806A57F\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C506B10\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x0806A57F\n\t.word 0x3C03801C\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x24060080\n\t.word 0x8C427094\n\t.word 0x8C706B10\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C03801C\n\t.word 0x8C647084\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x0806A57E\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C12801C\n\t.L801A9494:\n\t.word 0x8E437084\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L801A94B8:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C03801C\n\t.word 0x0806A57F\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x0806A57E\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x0806A57F\n\t.word 0x3C03801C\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x0806A57F\n\t.word 0x3C03801C\n\t.L801A9574:\n\t.word 0x3C02801C\n\t.word 0x8C42708C\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C447090\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C02801C\n\t.word 0x9483008E\n\t.word 0x8C447094\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L801A95F8:\n\t.word 0x3C03801C\n\t.L801A95FC:\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627094\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

void func_801A9628(void) {
    extern u8 *D_801C7090;
    extern s32 D_801C7094;
    s32 p2, w;
    u8 *p1 = D_801C7090;
    p2 = D_801C7094;
    { s32 t = *(s16 *)(p2 + 2); p2 += 6; *(s32 *)(p1 + (t << 2) + 0xB8) = p2; }
    w = (*(s16 *)(D_801C7094 + 4) << 1) + 6;
    D_801C7094 += w;
}

__asm__(".globl func_801A9670\nfunc_801A9670:\n\t.word 0x3C02801C\n\t.word 0x8C427094\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400007\n\t.word 0x3C02801C\n\t.word 0x8C43708C\n\t.word 0x30847FFF\n\t.word 0x94620008\n\t.word 0x00042027\n\t.word 0x0806A5AF\n\t.word 0x00441024\n\t.L801A96A8:\n\t.word 0x8C43708C\n\t.word 0x00000000\n\t.word 0x94620008\n\t.word 0x30847FFF\n\t.word 0x00441025\n\t.L801A96BC:\n\t.word 0xA4620008\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC627094"); /* 0x68 */

void func_801A96D8(void) {
    typedef struct { u16 unk0; u16 unk2; u16 unk4; } UnkF02C0;
    typedef struct { u8 pad[0x94]; u16 unk94; u16 unk96; u16 unk98; } UnkEntity;
    extern UnkF02C0 D_800F02C0;
    extern u8 *D_801C7090;
    extern s32 D_801C7094;
    u16 v0, v1, v2;

    v0 = ((UnkEntity *)D_801C7090)->unk94;
    D_800F02C0.unk0 = v0;
    v1 = ((UnkEntity *)D_801C7090)->unk96;
    v2 = ((UnkEntity *)D_801C7090)->unk98;
    D_800F02C0.unk2 = v1;
    D_800F02C0.unk4 = v2;
    D_801C7094 += 2;
}

__asm__(".globl func_801A9714\nfunc_801A9714:\n\t.word 0x3C04801C\n\t.word 0x90827F5C\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x8C637078\n\t.word 0x944200C8\n\t.word 0x0806A633\n\t.word 0xA462003E\n\t.L801A9744:\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA0827F5C\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C02801C\n\t.word 0x30637FFF\n\t.word 0x8C42707C\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C02801C\n\t.word 0x30C6001F\n\t.word 0x0806A61E\n\t.word 0x24C6016B\n\t.L801A9790:\n\t.word 0x3C02801C\n\t.word 0x8C427094\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C02801C\n\t.word 0x8C42707C\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x0806A612\n\t.word 0x3C02801C\n\t.L801A97C8:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C02801C\n\t.word 0x3063007F\n\t.word 0x24426B10\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x0806A611\n\t.word 0x00A72821\n\t.L801A97F4:\n\t.word 0x24426B10\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801B\n\t.word 0x2442FB80\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L801A9844:\n\t.word 0x3C02801C\n\t.L801A9848:\n\t.word 0x8C44707C\n\t.word 0x3C03801C\n\t.word 0x908200A2\n\t.word 0x24636B10\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C02801C\n\t.L801A9878:\n\t.word 0x3C07801B\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C42707C\n\t.word 0x24E798DC\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x0806A632\n\t.word 0x24420004\n\t.L801A98BC:\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L801A98C8:\n\t.word 0xAC627094\n\t.L801A98CC:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern u8 D_801C7F5C;

void func_801A98DC(void) {
    D_801C7F5C = 0;
}

extern s16 *D_801C707C;
extern s32 D_801C7094;
void func_801A98E8(void) {
    (*(u8 *)((u8 *)((u8 *)D_801C707C) + 0xA2)) = (u8)(*(u8 *)((u8 *)((u8 *)D_801C7094) + 0x2));
    D_801C7094 += 4;
}

__asm__(".globl func_801A9918\nfunc_801A9918:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801C\n\t.word 0x90437F5D\n\t.word 0x24457F5D\n\t.word 0x14600008\n\t.word 0xAFBF0010\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x8C637078\n\t.word 0x944200C8\n\t.word 0x0806A65E\n\t.word 0xA462003E\n\t.L801A994C:\n\t.word 0x3C02801C\n\t.word 0x8C42707C\n\t.word 0x00000000\n\t.word 0x8C4400B8\n\t.word 0x0C02CBFE\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC627094\n\t.L801A9978:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern u8 D_801C7F5D;

void func_801A9988(void) {
    if (D_801C7F5C == 0) {
        if (D_801C7F5D != 0) {
            D_801C7094 += 2;
            return;
        }
    }
    *(u16 *)(D_801C7078 + 0x3E) = *(u16 *)(D_801C7090 + 0xC8);
}


__asm__(".globl func_801A99E8\nfunc_801A99E8:\n\t.word 0x3C05801C\n\t.word 0x8CA37078\n\t.word 0x00000000\n\t.word 0x9464004A\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400002\n\t.word 0x2402FFFF\n\t.word 0xA0620045\n\t.L801A9A0C:\n\t.word 0x30824000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA27078\n\t.word 0x00000000\n\t.word 0xA0400045\n\t.L801A9A24:\n\t.word 0x8CA27078\n\t.word 0x3C03801C\n\t.word 0x90440044\n\t.word 0x246370A0\n\t.word 0x00831821\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x34420080\n\t.word 0xA0620000\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC627094"); /* 0x78 */

extern u16 D_800EF724;
extern s32 D_801C7094;

void func_801A9A60(void) {
    D_800EF724 |= 0x8000;
    D_801C7094 += 2;
}

__asm__(".globl func_801A9A84\nfunc_801A9A84:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x3C06801C\n\t.word 0x8C427090\n\t.word 0x8C657084\n\t.word 0x9044001B\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x00041880\n\t.word 0x00651821\n\t.word 0x00042040\n\t.word 0x00852021\n\t.word 0x9442004A\n\t.word 0x24050001\n\t.word 0x00023B02\n\t.word 0x8CC27094\n\t.word 0x8C660060\n\t.word 0x84430002\n\t.word 0x8482004E\n\t.word 0x10E50010\n\t.word 0x00431024\n\t.word 0x28E20002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10E00008\n\t.word 0x00000000\n\t.word 0x0806A6CC\n\t.word 0x3C03801C\n\t.L801A9AF4:\n\t.word 0x24020008\n\t.word 0x10E20008\n\t.word 0x00000000\n\t.word 0x0806A6CC\n\t.word 0x3C03801C\n\t.L801A9B08:\n\t.word 0x94C20000\n\t.word 0x0806A6CA\n\t.word 0x00431025\n\t.L801A9B14:\n\t.word 0x14400005\n\t.word 0x00000000\n\t.L801A9B1C:\n\t.word 0x94C20000\n\t.word 0x00031827\n\t.word 0x00431024\n\t.L801A9B28:\n\t.word 0xA4C20000\n\t.L801A9B2C:\n\t.word 0x3C03801C\n\t.L801A9B30:\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC627094"); /* 0xC0 */

__asm__(".globl func_801A9B44\nfunc_801A9B44:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C427094\n\t.word 0x8C637090\n\t.word 0x8C847084\n\t.word 0x84450002\n\t.word 0x3C02801C\n\t.word 0x9063001B\n\t.word 0x8C427078\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C03801C\n\t.word 0x0806A6F3\n\t.word 0x00000000\n\t.L801A9BA4:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.L801A9BB8:\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806A6F6\n\t.word 0x00451021\n\t.L801A9BCC:\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L801A9BD8:\n\t.word 0x03E00008\n\t.word 0xAC627094"); /* 0x9C */

__asm__(".globl func_801A9BE0\nfunc_801A9BE0:\n\t.word 0x3C03800F\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x2463F738\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1040000A\n\t.word 0x24040004\n\t.word 0x2405FDFF\n\t.L801A9C08:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x00451024\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x0806A711\n\t.word 0x3C03801C\n\t.L801A9C28:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x34420200\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x3C03801C\n\t.L801A9C44:\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC627094"); /* 0x78 */

__asm__(".globl func_801A9C58\nfunc_801A9C58:\n\t.word 0x3C02801C\n\t.word 0x3C06801C\n\t.word 0x8C457090\n\t.word 0x3C02801C\n\t.word 0x8CC47094\n\t.word 0x8C427078\n\t.word 0x84830002\n\t.word 0x9442004A\n\t.word 0x00A32821\n\t.word 0x00021242\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x00000000\n\t.word 0x84820004\n\t.word 0x0806A729\n\t.word 0xA4A20000\n\t.L801A9C98:\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0xA0A20000\n\t.L801A9CA4:\n\t.word 0x8CC27094\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xACC27094"); /* 0x60 */

extern s32 D_801C7094;

void func_801A9CB8(void) {
    D_801C7094 += 4;
}

extern s32 D_801C7094;

void func_801A9CD0(void) {
    D_801C7094 += 6;
}

__asm__(".globl func_801A9CE8\nfunc_801A9CE8:\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x30647000\n\t.word 0x00042283\n\t.word 0x00441021\n\t.word 0x84440052\n\t.word 0x3C02801C\n\t.word 0x8C427094\n\t.word 0x30638000\n\t.word 0x84420002\n\t.word 0x10600003\n\t.word 0x00000000\n\t.word 0x0806A74D\n\t.word 0x0044102A\n\t.L801A9D30:\n\t.word 0x0082102A\n\t.L801A9D34:\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x0806A75B\n\t.word 0xAC627094\n\t.L801A9D50:\n\t.word 0x3C02801C\n\t.word 0x8C437094\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0xAC437094\n\t.L801A9D6C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A9D74\nfunc_801A9D74:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C427094\n\t.word 0x8C637084\n\t.word 0x84460002\n\t.word 0x94650038\n\t.word 0x00000000\n\t.word 0x00C52023\n\t.word 0x1880000E\n\t.word 0x3C02801C\n\t.word 0x8C42707C\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.word 0x00051200\n\t.word 0x00621821\n\t.L801A9DB0:\n\t.word 0xAC600000\n\t.word 0x2484FFFF\n\t.word 0x1C80FFFD\n\t.word 0x24630100\n\t.word 0x3C02801C\n\t.word 0x8C427084\n\t.word 0x00000000\n\t.word 0xA4460038\n\t.L801A9DD0:\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC627094"); /* 0x74 */

__asm__(".globl func_801A9DE8\nfunc_801A9DE8:\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021B02\n\t.word 0x24020002\n\t.word 0x10620012\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620016\n\t.word 0x3C03801C\n\t.word 0x0806A7AA\n\t.word 0x3C04801C\n\t.L801A9E2C:\n\t.word 0x24020003\n\t.word 0x1462001C\n\t.word 0x3C03801C\n\t.word 0x0C03415B\n\t.word 0x00002021\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806A7B9\n\t.word 0xAC627094\n\t.L801A9E58:\n\t.word 0x3C10801C\n\t.word 0x8E027094\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E3F9\n\t.word 0x00000000\n\t.word 0x0806A7A4\n\t.word 0x00000000\n\t.L801A9E78:\n\t.word 0x3C10801C\n\t.word 0x8E027094\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E412\n\t.word 0x00000000\n\t.L801A9E90:\n\t.word 0x8E027094\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806A7B9\n\t.word 0xAE027094\n\t.L801A9EA4:\n\t.word 0x3C04801C\n\t.L801A9EA8:\n\t.word 0x8C827094\n\t.word 0x8C63707C\n\t.word 0x90420002\n\t.word 0x8C6300C0\n\t.word 0x24420001\n\t.word 0xA062000B\n\t.word 0x8C827094\n\t.word 0x00000000\n\t.word 0x90420004\n\t.word 0x00000000\n\t.word 0xA0620009\n\t.word 0x8C827094\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC827094\n\t.L801A9EE4:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801A9EF8\nfunc_801A9EF8:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C427094\n\t.word 0x8C637090\n\t.word 0x8C847084\n\t.word 0x84450002\n\t.word 0x3C02801C\n\t.word 0x9063001B\n\t.word 0x8C427078\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8C62007C\n\t.word 0x00052827\n\t.word 0x0806A7D6\n\t.word 0x00451024\n\t.L801A9F4C:\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0x00451025\n\t.L801A9F58:\n\t.word 0xAC62007C\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC627094"); /* 0x7C */

void func_801A9F74(void) {
}

void func_801A9F7C(void) {
}

void func_801A9F84(void) {
}

__asm__(".globl func_801A9F8C\nfunc_801A9F8C:\n\t.word 0x3C0E801C\n\t.word 0x8DCE7078\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D801C\n\t.word 0x8DAD7094\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801B\n\t.word 0x24639FD4\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x801A9FEC\n\t.word 0x801A9FFC\n\t.word 0x801AA010\n\t.word 0x801AA02C\n\t.word 0x801AA048\n\t.word 0x801AA078\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x0806A823\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x0806A823\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806A823\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806A823\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L801AA054:\n\t.word 0x3C04801C\n\t.word 0x8C847090\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x0806A823\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x0806A815\n\t.word 0x00000000\n\t.L801AA08C:\n\t.word 0x3C01801C\n\t.word 0xAC2D7094\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801AA09C\nfunc_801AA09C:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C467090\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x8C637094\n\t.word 0x94C5004A\n\t.word 0x9442004A\n\t.word 0x84640002\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400022\n\t.word 0x3C02801B\n\t.word 0x2442FB6C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440002A\n\t.word 0x3C03801C\n\t.word 0x0806A861\n\t.word 0x3C03801C\n\t.word 0x00A41024\n\t.word 0x1440001E\n\t.word 0x3C03801C\n\t.word 0x0806A868\n\t.word 0x3C03801C\n\t.word 0x00A41024\n\t.word 0x14400016\n\t.word 0x3C03801C\n\t.word 0x0806A859\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440000C\n\t.word 0x3C03801C\n\t.word 0x0806A85E\n\t.word 0x00000000\n\t.word 0x00042027\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x00A42824\n\t.word 0x0806A867\n\t.word 0xA445004A\n\t.L801AA158:\n\t.word 0x00A42825\n\t.word 0x0806A867\n\t.word 0xA4C5004A\n\t.L801AA164:\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806A86B\n\t.word 0x00451021\n\t.L801AA178:\n\t.word 0x8C627094\n\t.word 0x0806A86B\n\t.word 0x24420006\n\t.L801AA184:\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x8C637078\n\t.word 0x944200C8\n\t.word 0x0806A86C\n\t.word 0xA462003E\n\t.L801AA19C:\n\t.word 0x3C03801C\n\t.L801AA1A0:\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801AA1AC:\n\t.word 0xAC627094\n\t.L801AA1B0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

extern s32 func_801A11DC(s16);

void func_801AA1B8(void) {
    void *ret;
    u16 raw;
    s32 a1;
    s32 f;
    s32 flag;

    ret = func_801A11DC(*(s16 *)((u8 *)D_801C7094 + 2));
    raw = *(u16 *)((u8 *)D_801C7094 + 4);
    a1 = raw & 0x3FFF;
    f = *(u16 *)((u8 *)ret + 0x4A);
    flag = *(u16 *)((u8 *)D_801C7078 + 0x4A);
    a1 = a1 & f;
    if ((flag & 0x1000) == 0) goto else_block;
    if (a1 != 0) goto set_3e;
    goto add_6;
else_block:
    if (a1 != 0) goto add_6;
set_3e:
    *(u16 *)((u8 *)D_801C7078 + 0x3E) = *(u16 *)((u8 *)D_801C7090 + 0xC8);
    return;
add_6:
    D_801C7094 = (u8 *)D_801C7094 + 6;
}


extern s32 D_801C7094;

void func_801AA264(void) {
    D_801C7094 += 4;
}

__asm__(".globl func_801AA27C\nfunc_801AA27C:\n\t.word 0x3C06801C\n\t.word 0x3C02801C\n\t.word 0x8CC47094\n\t.word 0x8C457090\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801C\n\t.word 0x8C437078\n\t.word 0x94A200C8\n\t.word 0x0806A8B2\n\t.word 0xA462003E\n\t.L801AA2C4:\n\t.word 0xACC27094\n\t.L801AA2C8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801AA2D0\nfunc_801AA2D0:\n\t.word 0x3C06801C\n\t.word 0x3C02801C\n\t.word 0x8CC47094\n\t.word 0x8C457090\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801C\n\t.word 0x8C437078\n\t.word 0x94A200C8\n\t.word 0x0806A8C7\n\t.word 0xA462003E\n\t.L801AA318:\n\t.word 0xACC27094\n\t.L801AA31C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801AA324\nfunc_801AA324:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E227094\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x84440004\n\t.word 0x84500002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x00501021\n\t.word 0x8C647090\n\t.word 0x8442008C\n\t.word 0x00901821\n\t.word 0x8463008C\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x14600005\n\t.word 0x3C02801C\n\t.word 0x8C437078\n\t.word 0x948200C8\n\t.word 0x0806A8E5\n\t.word 0xA462003E\n\t.L801AA384:\n\t.word 0x8E227094\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE227094\n\t.L801AA394:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801AA3AC\nfunc_801AA3AC:\n\t.word 0x3C02801C\n\t.word 0x3C06801C\n\t.word 0x8CC47094\n\t.word 0x8C427090\n\t.word 0x84830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x8443008C\n\t.word 0x84820004\n\t.word 0x84850006\n\t.word 0x0062102A\n\t.word 0x14400008\n\t.word 0x00A3102A\n\t.word 0x14400007\n\t.word 0x3C03801C\n\t.word 0x84830008\n\t.word 0x00000000\n\t.word 0x00831021\n\t.word 0x0806A904\n\t.word 0xACC27094\n\t.L801AA3FC:\n\t.word 0x3C03801C\n\t.L801AA400:\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAC627094\n\t.L801AA410:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

void func_801AA418(void) {
    register s32 *p asm("a2");
    u16 x;
    register s32 v asm("a1");
    s32 step;
    u16 *field;

    p = &D_801C7094;
    v = *(s16 *)(*p + 2);
    if (*(u16 *)(0x4A + D_801C7078) & 0x8000) {
        v = ~v;
        field = (u16 *)(D_801C7090 + 0x4C);
        *field &= v;
    }
    x = v;
    step = 4;
    field = (u16 *)D_801C7090;
    field[0x26] |= x;
    *p += step;
}

void func_801AA478(void) {
}

extern s32 D_801C7094;

void func_801AA480(void) {
    D_801C7094 += 2;
}

__asm__(".globl func_801AA498\nfunc_801AA498:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E027094\n\t.word 0x8C837090\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8C827090\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463FC68\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E027094\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE027094\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801AA50C\nfunc_801AA50C:\n\t.word 0x27BDFFE8\n\t.word 0x00002021\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x24030005\n\t.word 0xAFBF0010\n\t.word 0x24420050\n\t.L801AA528:\n\t.word 0xAC440000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x3C03801B\n\t.word 0x90440018\n\t.word 0x2463FC68\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC627094\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_801AA58C\nfunc_801AA58C:\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801B\n\t.word 0x2442FFC8\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x9070FFF6\n\t.word 0x8C447074\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801B\n\t.word 0x2442FFD8\n\t.word 0x0202A821\n\t.word 0x3C02801C\n\t.word 0x8C467094\n\t.word 0x3C02801C\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C427090\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L801AA668:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AA67C:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x0806A9AC\n\t.word 0xAC620000\n\t.L801AA6A8:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L801AA6B0:\n\t.word 0x26B50002\n\t.L801AA6B4:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x0806AA52\n\t.word 0x3C02801C\n\t.L801AA6D0:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x0806A9BD\n\t.word 0x02C28007\n\t.L801AA6E8:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L801AA6F4:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AA704:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x0806A9C9\n\t.word 0xAC700000\n\t.L801AA720:\n\t.word 0xA4700000\n\t.L801AA724:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x0806AA51\n\t.word 0x26B50002\n\t.L801AA740:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L801AA754:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806A9E7\n\t.word 0xAC820000\n\t.L801AA78C:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L801AA79C:\n\t.word 0x26B50002\n\t.L801AA7A0:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x0806AA52\n\t.word 0x3C02801C\n\t.L801AA7BC:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L801AA7C8:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x0806AA06\n\t.word 0xAE420000\n\t.L801AA808:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801AA818:\n\t.word 0x26B50002\n\t.L801AA81C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x0806AA52\n\t.word 0x3C02801C\n\t.L801AA838:\n\t.word 0x84C40002\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x0806AA16\n\t.word 0x02D08007\n\t.L801AA854:\n\t.word 0x02D08004\n\t.L801AA858:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AA868:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x0806AA28\n\t.word 0xAC620000\n\t.L801AA890:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L801AA8A0:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L801AA8B4:\n\t.word 0x0806AA51\n\t.word 0x26B50002\n\t.L801AA8BC:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L801AA8C4:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L801AA8F0:\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806AA4B\n\t.word 0xAE420000\n\t.L801AA91C:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801AA92C:\n\t.word 0x26B50004\n\t.L801AA930:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L801AA944:\n\t.word 0x3C02801C\n\t.L801AA948:\n\t.word 0x8C437074\n\t.word 0x3C02801C\n\t.word 0xAC557094\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463FC68\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801AA99C:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C06AFB2\n\t.word 0x00000000\n\t.L801AA9AC:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

__asm__(".globl func_801AA9E0\nfunc_801AA9E0:\n\t.word 0x27BDFFE8\n\t.word 0x3C08801C\n\t.word 0x3C03801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8D067090\n\t.word 0x24057654\n\t.word 0xAFBF0014\n\t.word 0x90C2001B\n\t.word 0x8C637084\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8E037094\n\t.word 0x8C420060\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x10850006\n\t.word 0x2447001C\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xACC2005C\n\t.L801AAA3C:\n\t.word 0x8E027094\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x10850007\n\t.word 0x00000000\n\t.word 0x84E20002\n\t.word 0x8D037090\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xAC620060\n\t.word 0x8E027094\n\t.L801AAA6C:\n\t.word 0x00000000\n\t.word 0x84440006\n\t.word 0x00000000\n\t.word 0x10850006\n\t.word 0x00000000\n\t.word 0x84E20004\n\t.word 0x8D037090\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xAC620064\n\t.L801AAA94:\n\t.word 0x8D037090\n\t.word 0x24020001\n\t.word 0xA0620018\n\t.word 0x3C02801B\n\t.word 0x8C42FC6C\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E027094\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE027094\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_801AAAD8\nfunc_801AAAD8:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801C\n\t.word 0x8C447090\n\t.word 0x3C03801C\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x8C637084\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C430060\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x2463000C\n\t.word 0x00021400\n\t.word 0xAC820050\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820054\n\t.word 0x84620004\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x0C068D04\n\t.word 0xAC820058\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC627094\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_801AAB58\nfunc_801AAB58:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C447090\n\t.word 0x8C637084\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x24630084\n\t.word 0x000210C0\n\t.word 0x00621821\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x84620004\n\t.word 0x3C03801B\n\t.word 0x00021400\n\t.word 0xAC820064\n\t.word 0x90820018\n\t.word 0x2463FC68\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC627094\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

extern u8 *D_801C7090;
extern s32 D_801C7094;
extern void func_801ABEC8(void);
void func_801AABF8(void) {
    s32 *p = (s32 *)(D_801C7090 + 0x68);
    s32 i;
    for (i = 8; i >= 0; i--) {
        *p++ = 0;
    }
    func_801ABEC8();
    D_801C7094 += 2;
}


__asm__(".globl func_801AAC48\nfunc_801AAC48:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E027094\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8E077094\n\t.word 0x8C667090\n\t.word 0x8C45005C\n\t.word 0x8CC3005C\n\t.word 0x84E40004\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AAC94:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AACAC:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30074\n\t.word 0x8C450060\n\t.word 0x8CC30060\n\t.word 0x00000000\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AACD8:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AACF0:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30078\n\t.word 0x8C430064\n\t.word 0x8CC20064\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AAD1C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AAD34:\n\t.word 0x00002012\n\t.word 0x24E70006\n\t.word 0xAE077094\n\t.word 0xACC4007C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801AAD58\nfunc_801AAD58:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E027090\n\t.word 0xAFBF0014\n\t.word 0x94440014\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C08801C\n\t.word 0x8D077094\n\t.word 0x8E067090\n\t.word 0x8C45005C\n\t.word 0x8CC3005C\n\t.word 0x84E40002\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AADA4:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AADBC:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30074\n\t.word 0x8C450060\n\t.word 0x8CC30060\n\t.word 0x00000000\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AADE8:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AAE00:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30078\n\t.word 0x8C430064\n\t.word 0x8CC20064\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AAE2C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AAE44:\n\t.word 0x00002012\n\t.word 0x24E70004\n\t.word 0xAD077094\n\t.word 0xACC4007C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801AAE68\nfunc_801AAE68:\n\t.word 0x3C02801C\n\t.word 0x8C457090\n\t.word 0x3C03801C\n\t.word 0x90A2001B\n\t.word 0x8C637084\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440060\n\t.word 0x3C03801C\n\t.word 0x94820000\n\t.word 0x8C667078\n\t.word 0x34421000\n\t.word 0xA4820000\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x00021242\n\t.word 0x3043000F\n\t.word 0x10600009\n\t.word 0x24020001\n\t.word 0x14620016\n\t.word 0x3C03801C\n\t.word 0x8CA2008C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x94A20090\n\t.word 0x0806ABC4\n\t.word 0xA4820010\n\t.L801AAED4:\n\t.word 0x8CA20094\n\t.word 0x24A30094\n\t.word 0xAC82001C\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0xA4820024\n\t.L801AAF0C:\n\t.word 0x3C03801C\n\t.L801AAF10:\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC627094"); /* 0xBC */

void func_801AAF24(void) {
    register u8 *base asm("v1") = D_801C7090 + 0x50;
    s16 idx = *(s16 *)(D_801DA3B8__b4 + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx > 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801AFC68[*(u8 *)(D_801C7090 + 0x18)]();
        goto done;
call_a:
        func_801A3410();
    }
done:
    D_801DA3B8__b4 += 4;
}


extern void func_801A3410(void);
extern void (*D_801AFC68[])(void);

void func_801AAFCC(void) {
    register u8 *base asm("v1") = D_801C7090 + 0x50;
    s16 idx = *(s16 *)(D_801DA3B8__b4 + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx < 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801AFC68[*(u8 *)(D_801C7090 + 0x18)]();
        goto done;
call_a:
        func_801A3410();
    }
done:
    D_801DA3B8__b4 += 4;
}


__asm__(".globl func_801AB074\nfunc_801AB074:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E027094\n\t.word 0x8C837090\n\t.word 0xAFBF0014\n\t.word 0x84420002\n\t.word 0x24630050\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x8C827090\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463FC68\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x8E027094\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE027094\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801AB108(void) {
}

__asm__(".globl func_801AB110\nfunc_801AB110:\n\t.word 0x27BDFFE8\n\t.word 0x3C05801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E027094\n\t.word 0x8CA37090\n\t.word 0xAFBF0014\n\t.word 0x94440002\n\t.word 0x24020007\n\t.word 0xA0620018\n\t.word 0x8CA27090\n\t.word 0xA46400B0\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463FC68\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E027094\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE027094\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801AB188(void) {
}

void func_801AB190(void) {
}

extern u8 *D_801C7090;
extern s32 D_801C7094;
typedef struct { u8 p0[24]; u8 flag; u8 p1[92-25]; s32 s0,s1,s2; u8 p2[148-104]; s16 a,b2,c; } S;
void func_801AB198(void) {
    S *p=(S*)D_801C7090;
    p->flag=0;
    p->s0=p->a<<16;
    p->s1=p->b2<<16;
    p->s2=p->c<<16;
    D_801C7094+=0x2;
}

typedef struct { u8 pad[0x18]; u8 unk18; u8 pad2[0x43]; s32 unk5C; s32 unk60; s32 unk64; } EntV2_801AB1E0;
extern u8 *D_801C7094_v2 __asm__("D_801C7094");
extern EntV2_801AB1E0 *D_801C7090_v2 __asm__("D_801C7090");
extern void (*D_801AFC68_v2[])(void) __asm__("D_801AFC68");
extern void *func_801A11DC_v2(unsigned int) __asm__("func_801A11DC");

void func_801AB1E0(void) {
    EntV2_801AB1E0 *a = func_801A11DC_v2(*(s16 *)(D_801C7094_v2 + 2));
    EntV2_801AB1E0 *b = func_801A11DC_v2(*(s16 *)(D_801C7094_v2 + 4));
    s32 x, y, z, new_var;
    int new_var2;

    D_801C7090_v2->unk18 = a->unk18;
    x = a->unk5C;
    y = a->unk60;
    z = a->unk64;
    new_var = b->unk5C;
    D_801C7090_v2->unk5C = ((new_var - x) / 2) + x;
    D_801C7090_v2->unk60 = ((b->unk60 - y) / 2) + y;
    new_var2 = ((b->unk64 - z) / 2) + z;
    D_801C7090_v2->unk64 = new_var2;
    D_801C7094_v2 += 6;
    D_801AFC68_v2[x = D_801C7090_v2->unk18]();
}

__asm__(".globl func_801AB2D8\nfunc_801AB2D8:\n\t.word 0x3C02801C\n\t.word 0x8C427094\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C637078\n\t.word 0x00000000\n\t.word 0x9463004A\n\t.word 0x00000000\n\t.word 0x2464FF9F\n\t.word 0x14800006\n\t.word 0x00401821\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x24650050\n\t.word 0x0806ACCE\n\t.word 0x24430050\n\t.L801AB328:\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x24650068\n\t.word 0x24430068\n\t.L801AB338:\n\t.word 0x24070001\n\t.word 0x3C02801C\n\t.word 0x8C427094\n\t.word 0x00003021\n\t.word 0x84440002\n\t.L801AB34C:\n\t.word 0x00000000\n\t.word 0x00871024\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.L801AB368:\n\t.word 0x00073840\n\t.word 0x24630004\n\t.word 0x24C60001\n\t.word 0x28C20006\n\t.word 0x1440FFF4\n\t.word 0x24A50004\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x3C03801B\n\t.word 0x90440018\n\t.word 0x2463FC68\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC627094\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xFC */

__asm__(".globl func_801AB3D4\nfunc_801AB3D4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E027094\n\t.word 0xAFBF0014\n\t.word 0x84440004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x2444008C\n\t.word 0x24060001\n\t.word 0x00004021\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x8E037094\n\t.word 0x24450050\n\t.word 0x84670002\n\t.L801AB414:\n\t.word 0x00001821\n\t.L801AB418:\n\t.word 0x00E61024\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xACA20000\n\t.L801AB434:\n\t.word 0x00063040\n\t.word 0x24A50004\n\t.word 0x24630001\n\t.word 0x28620003\n\t.word 0x1440FFF4\n\t.word 0x24840002\n\t.word 0x25080001\n\t.word 0x29020002\n\t.word 0x1440FFEF\n\t.word 0x24840002\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x3C03801B\n\t.word 0x90470018\n\t.word 0x2463FC68\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC627094\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

void func_801AB4B8(void) {
}

void func_801AB4C0(void) {
}

__asm__(".globl func_801AB4C8\nfunc_801AB4C8:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801C\n\t.word 0xAFB3001C\n\t.word 0x3C13801C\n\t.word 0x8EA27090\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C02801C\n\t.word 0x8C437084\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E627094\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C02801C\n\t.word 0x8E627094\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C14801C\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801AB588:\n\t.word 0x00033C03\n\t.word 0x8E827074\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA37090\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L801AB5D0:\n\t.word 0x8E837074\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA47090\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E627094\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE627094\n\t.word 0x00071400\n\t.word 0x0806AD92\n\t.word 0xAC820060\n\t.L801AB608:\n\t.word 0x8C437074\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA47090\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E627094\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE627094\n\t.word 0xAC830064\n\t.L801AB648:\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463FC68\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801AB69C\nfunc_801AB69C:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C827084\n\t.word 0x8C637094\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L801AB6EC:\n\t.word 0x8E837084\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C06887E\n\t.word 0x24E70040\n\t.word 0x3C02801C\n\t.word 0x8C447074\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E827084\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L801AB754:\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C02801C\n\t.word 0x8C427084\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB794:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB7AC:\n\t.word 0x00008812\n\t.word 0x3C02801C\n\t.word 0x8C437090\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L801AB7C4:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB7DC:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB7F4:\n\t.word 0x00009812\n\t.word 0x3C02801C\n\t.word 0x8C437090\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L801AB80C:\n\t.word 0x10400011\n\t.word 0x3C02801C\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB824:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB83C:\n\t.word 0x00009012\n\t.word 0x3C02801C\n\t.word 0x8C437090\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C02801C\n\t.L801AB854:\n\t.word 0x8C427090\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463FC68\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627094\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

void func_801AB8B8(void) {
    extern u8 *D_801C7090;
    extern s32 D_801C7094;
    s32 temp_v0, off;
    temp_v0 = *(u16 *)((u8 *)D_801C7094 + 2) << 0x10;
    off = (((u32)temp_v0 >> 0xF) & 0x1E) + 4;
    *(s8 *)(D_801C7090 + 0x18) = (s8)(temp_v0 >> 0x18);
    *(u8 **)(D_801C7090 + 0xA0) = (u8 *)((u8 *)D_801C7094 + 4);
    D_801C7094 += off;
}

__asm__(".globl func_801AB900\nfunc_801AB900:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801C\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x3C03801C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C637084\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C837078\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801C\n\t.word 0x8C427074\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L801AB990:\n\t.word 0x10400003\n\t.word 0x3C02801C\n\t.word 0x00809021\n\t.L801AB99C:\n\t.word 0x3C02801C\n\t.L801AB9A0:\n\t.word 0x8C427094\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L801AB9CC:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L801AB9DC:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463FC68\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627094\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

__asm__(".globl func_801ABA50\nfunc_801ABA50:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C427094\n\t.word 0x8C637078\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x84440002\n\t.word 0x8471004A\n\t.word 0x0C068477\n\t.word 0x00008021\n\t.word 0x2453008C\n\t.word 0x3C02801B\n\t.word 0x2455FFF0\n\t.word 0x3C02801C\n\t.word 0x3C03801B\n\t.word 0x8C427090\n\t.word 0x2474FFE8\n\t.word 0x24520050\n\t.L801ABAB0:\n\t.word 0x32228000\n\t.word 0x1040000F\n\t.word 0x02151021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x02631021\n\t.word 0x84440000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x02141821\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0x02432021\n\t.word 0x8C830000\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAC830000\n\t.L801ABAF4:\n\t.word 0x26100001\n\t.word 0x2A020006\n\t.word 0x1440FFEC\n\t.word 0x00118840\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463FC68\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627094\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x124 */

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
} func_801ABB74_View;

extern s32 func_801A1674__BB74(s32) __asm__("func_801A1674");
extern s32 rsin__BB74(s32) __asm__("rsin");
extern s32 rcos__BB74(s32) __asm__("rcos");
extern func_801ABB74_View *D_801C7094__BB74 __asm__("D_801C7094");
extern func_801ABB74_View *D_801C7090__BB74 __asm__("D_801C7090");

void func_801ABB74(void) {
    s32 v0;
    s32 v1;
    s32 v2;

    v0 = func_801A1674__BB74(0x1000);
    v1 = func_801A1674__BB74(D_801C7094__BB74->unk4) + D_801C7094__BB74->unk2;
    v2 = rcos__BB74(v0) * v1;
    D_801C7090__BB74->unk64 = D_801C7090__BB74->unk64 + v2 * 0x10;
    v1 = func_801A1674__BB74(D_801C7094__BB74->unk8) + D_801C7094__BB74->unk6;
    v2 = rsin__BB74(v0) * v1;
    D_801C7094__BB74 = (func_801ABB74_View *)((u8 *)D_801C7094__BB74 + 0xA);
    D_801C7090__BB74->unk5C = D_801C7090__BB74->unk5C + v2 * 0x10;
}

__asm__(".globl func_801ABC54\nfunc_801ABC54:\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.word 0x8C427090\n\t.word 0x3C04801C\n\t.word 0x24490050\n\t.word 0x24480068\n\t.word 0x3C02801C\n\t.word 0x8C437094\n\t.word 0x8C827078\n\t.word 0x84670002\n\t.word 0x9442004A\n\t.word 0x84660004\n\t.word 0x00022400\n\t.L801ABC88:\n\t.word 0x04810015\n\t.word 0x01251021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00021200\n\t.word 0x00005012\n\t.word 0x01421023\n\t.word 0x00021200\n\t.word 0x0046001A\n\t.word 0x14C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801ABCBC:\n\t.word 0x2401FFFF\n\t.word 0x14C10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801ABCD4:\n\t.word 0x00001012\n\t.word 0x01051821\n\t.word 0xAC620000\n\t.L801ABCE0:\n\t.word 0x24A50004\n\t.word 0x28A20018\n\t.word 0x1440FFE7\n\t.word 0x00042040\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC627094"); /* 0xB4 */

void func_801ABD08(void) {
}

__asm__(".globl func_801ABD10\nfunc_801ABD10:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801C\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8C427078\n\t.word 0x8E237094\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x0806AF60\n\t.word 0xAE227094\n\t.L801ABD64:\n\t.word 0x84640004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E237094\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE237094\n\t.L801ABD80:\n\t.word 0x00004021\n\t.word 0x3C02801C\n\t.word 0x3C0A801C\n\t.word 0x8C437090\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L801ABDA4:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D437094\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801ABDF0:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801ABE08:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD437094\n\t.word 0x0806AF9F\n\t.word 0x000421C3\n\t.L801ABE1C:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801ABE58:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801ABE70:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L801ABE7C:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L801ABE84:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C06AFB2\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801ABEC8\nfunc_801ABEC8:\n\t.word 0x3C02801C\n\t.word 0x8C457090\n\t.word 0x00000000\n\t.word 0x84A20080\n\t.word 0x84A30082\n\t.word 0x00000000\n\t.word 0x10600002\n\t.word 0x0002202B\n\t.word 0x34840001\n\t.L801ABEEC:\n\t.word 0x84A20084\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840001\n\t.L801ABF00:\n\t.word 0x84A20086\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801ABF14:\n\t.word 0x84A20088\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801ABF28:\n\t.word 0x84A2008A\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801ABF3C:\n\t.word 0x03E00008\n\t.word 0xA0A4001A"); /* 0x7C */

void func_801ABF44(void) {
    s32 *var_v1;
    s32 var_a2;
    s32 val;
    u8 *p742C;
    u8 *p7410;

    var_a2 = *(s16 *)(D_801C7094 + 2);
    if (var_a2 == 0) {
        var_a2 = 1;
        var_v1 = (s32 *)(D_801C7090 + 4);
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
    p742C = D_801C7090;
    p7410 = D_801C7074;
    val = *(s16 *)(D_801C7094 + 4) + D_801C7094;
    *(s32 *)(p742C + var_a2 * 4) = val;
    *(s32 *)(p7410 + 0xF0) = var_a2;
    func_801AC470__call(p7410, p742C, var_a2);
skip:
    D_801C7094 += 6;
}


__asm__(".globl func_801ABFEC\nfunc_801ABFEC:\n\t.word 0x3C02801C\n\t.word 0x8C427094\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84460002\n\t.word 0x00000000\n\t.word 0x14C0000F\n\t.word 0x3C02801C\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x24060001\n\t.word 0x24430004\n\t.L801AC01C:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x3C02801C\n\t.word 0x24C60001\n\t.word 0x28C20004\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x0806B021\n\t.word 0x3C03801C\n\t.L801AC044:\n\t.word 0x3C047FFF\n\t.word 0x3484FFFF\n\t.word 0x8C427094\n\t.word 0x3C05801C\n\t.word 0x84430004\n\t.word 0x8CA57090\n\t.word 0x00621821\n\t.word 0x00641824\n\t.word 0x00061080\n\t.word 0x3C04801C\n\t.word 0x8C847074\n\t.word 0x00451021\n\t.word 0xAC430000\n\t.word 0x0C06B11C\n\t.word 0xAC8600F0\n\t.word 0x3C03801C\n\t.L801AC084:\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC627094\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xB4 */

void func_801AC0A0(void) {
    extern u8 *D_801C7078;
    extern u8 *D_801C7090;
    extern s32 D_801C7094;
    s32 n = *(u16 *)(D_801C7078 + 0x4A) >> 14;
    if (n == 0) { *(u32 *)(D_801C7090 + 0x8) = 0; *(u32 *)(D_801C7090 + 0x4) = 0; }
    else { *(u32 *)(D_801C7090 + n * 4) = 0; }
    D_801C7094 += 2;
}

__asm__(".globl func_801AC0FC\nfunc_801AC0FC:\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C827094\n\t.word 0x8C637090\n\t.word 0x84450002\n\t.word 0x24420002\n\t.word 0xAC827094\n\t.word 0x03E00008\n\t.word 0xA4650012"); /* 0x24 */

__asm__(".globl func_801AC120\nfunc_801AC120:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801C\n\t.word 0x8C427084\n\t.word 0x3C03801C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x246370A0\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L801AC160:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C02801C\n\t.word 0x0806B058\n\t.word 0x24A50001\n\t.L801AC17C:\n\t.word 0x8C42707C\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L801AC188:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x0806B062\n\t.word 0x24E70001\n\t.L801AC1A8:\n\t.word 0xA0470000\n\t.word 0x3C02801C\n\t.word 0x8C437094\n\t.word 0x3C02801C\n\t.word 0x84660002\n\t.word 0x8C447084\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C0683ED\n\t.word 0x00E02021\n\t.word 0x3C04801C\n\t.word 0x8C837090\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C837090\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C827090\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L801AC26C:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C10801C\n\t.word 0x8E057090\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C02801C\n\t.word 0x94A30014\n\t.word 0x8C447084\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE127090\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801B\n\t.word 0x92460018\n\t.word 0x2463FC68\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0xAE117090\n\t.word 0x3C02801C\n\t.L801AC2F8:\n\t.word 0x3C04801C\n\t.word 0x8C437074\n\t.word 0x8C827094\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC827094\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_801AC330(void) {
    extern u8 *D_801C7074;
    extern s32 D_801C7094;
    extern void func_801AC120(void);
    u16 v;
    void *p;

    func_801AC120();
    p = *(void **)((u8 *)D_801C7074 + 0xFC);
    v = *(u16 *)D_801C7094;
    D_801C7094 += 2;
    *(u16 *)((u8 *)p + 0x12) = v;
}

extern void func_801AC120(void);

void func_801AC370(void) {
    s32 i;
    s32 n = *(s8 *)(D_801C7084 + 0x41);

    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801AC120();
            *(u8 *)(*(u8 **)(D_801C7074 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C7084 + i + 0x48);
            i++;
            D_801C7094 -= 4;
        } while (n > 0);
    }
    D_801C7094 += 4;
}

extern u8 *D_801C7074;
void func_801AC420(void) {
    func_801AC120();
    { u8 *p = D_801C7074; u8 *q = *(u8 **)(p + 0xFC); u8 *r = q - 0x100;
       *(u16*)(q+0x14)=*(u16*)(r+0x12); *(u16*)(q+0x16)=*(u16*)(r+0x14); }
}

void func_801AC468(void) {
}

extern u8 *D_801C7074;
extern u8 *D_801C7090;
void func_801AC470(void) {
    u32 n = *(u32 *)(D_801C7074 + 0xF0);
    u8 *p = D_801C7090;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

__asm__(".globl func_801AC49C\nfunc_801AC49C:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E027094\n\t.word 0x8C837090\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8E027094\n\t.word 0x8C847090\n\t.word 0x94420004\n\t.word 0x3C03801B\n\t.word 0xA48200B0\n\t.word 0x90820018\n\t.word 0x2463FC68\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E027094\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE027094\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_801AC51C\nfunc_801AC51C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801C\n\t.word 0x8E627094\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84500002\n\t.word 0x8E427090\n\t.word 0x00000000\n\t.word 0xA0500018\n\t.word 0x8E627094\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x8E427090\n\t.word 0x0C068477\n\t.word 0xA44400B0\n\t.word 0x00408821\n\t.word 0x24020003\n\t.word 0x16020016\n\t.word 0x00000000\n\t.word 0x86240094\n\t.word 0x8E427090\n\t.word 0x86250098\n\t.word 0x84460094\n\t.word 0x84470098\n\t.word 0x0C068865\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8E447090\n\t.word 0x8C637074\n\t.word 0x00021400\n\t.word 0xAC820064\n\t.word 0x8C6200FC\n\t.word 0x84830096\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x00101400\n\t.word 0xAC820060\n\t.L801AC5CC:\n\t.word 0x8E427090\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463FC68\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E627094\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE627094\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x108 */

void func_801AC624(void) {
}

func_801AC62C(void) {
    extern void func_801A17B8(s32);
    extern s32 D_801C7094;
    extern u8 *D_801C7090;
    func_801A17B8(*(s16 *)(D_801C7094 + 2));
    *(u8 *)((u8 *)D_801C7090 + 0x1E) = 1;
    D_801C7094 += 4;
}
; /* 0x54 */

extern u8 *D_801C7090;
void func_801AC680(void) {
    func_801AC62C();
    D_801C7090[0x1C] = 0x16;
}

extern u8 *D_801C7090;
extern s32 D_801C7094;
void func_801AC6AC(void) {
    func_801AC62C();
    D_801C7090[0x1E] = 0x2;
    { s32 p2=D_801C7094; u8 *p1=D_801C7090; s32 t=*(s16*)p2; D_801C7094=p2+0x2; *(s32*)(p1+0xB8)=t; }
}

extern u8 * D_801C7078;
extern u8 * D_801C7090;
void func_801AC6F4(void) {
    func_801AC62C();
    *(u8 *)(D_801C7090 + 0x1E) = *(u16 *)(D_801C7078 + 0x4A) >> 12;
}

extern u8 *D_801C7090;
void func_801AC72C(void) {
    func_801AC62C();
    D_801C7090[0x1E] = 0x9;
}

extern u8 *D_801C7090;
void func_801AC758(void) {
    func_801AC62C();
    D_801C7090[0x1C] = 0x5;
}

extern u8 *D_801C7090;
void func_801AC784(void) {
    func_801AC62C();
    D_801C7090[0x1C] = 0x6;
}

void func_801AC7B0(void) {
    extern u8 *D_801C7078;
    extern u8 *D_801C7090;
    extern s32 D_801C7094;
    register u16 v asm("v0");
    register u8 b asm("v1");

    v = *(u16 *)((u8 *)D_801C7078 + 0x4A);
    b = *(u8 *)((u8 *)D_801C7090 + 0xDE);
    *(u8 *)((u8 *)D_801C7090 + 0xDE) = b & ~(v >> 9);
    D_801C7094 += 2;
}



































void func_801AC7F0(void) {
    extern u8 *D_801C7078;
    extern s32 D_801C7094;
    extern u8 *D_801C7090; extern s32 D_801C7094; extern u8 *D_801C7078;

    register u32 h asm("v0");
    register s32 v asm("a0");
    h = *(u16 *)(D_801C7078 + 0x4A);
    v = h >> 9;
    if (v & 3) *(s8 *)(D_801C7090 + 0xDE) = v;
    else *(s8 *)(D_801C7090 + 0xDE) = *(u8 *)(D_801C7090 + 0xDE) | v;
    D_801C7094 += 2;
}


void func_801AC850(void) {
    extern u8 *D_801C7078;
    extern u8 *D_801C7090;
    extern s32 D_801C7094;
    s32 x = *(u16 *)(D_801C7078 + 0x4A) >> 9;
    D_801C7090[0xde] |= x;
    *(u16 *)(D_801C7090 + 0xc0) = *(u16 *)(D_801C7094 + 0x2);
    D_801C7094 += 0x4;
}

__asm__(".globl func_801AC894\nfunc_801AC894:\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C457090\n\t.word 0x8C827094\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC827094\n\t.word 0x34638000\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

__asm__(".globl func_801AC8BC\nfunc_801AC8BC:\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C457090\n\t.word 0x8C827094\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC827094\n\t.word 0x30637FFF\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

extern u8 *D_801C7078;
extern s32 D_801C7094;
extern void func_801A10EC(s32 arg0);
void func_801AC8E4(void) {
    func_801A10EC(D_801C7078[0x42]);
    D_801C7094 += 0x2;
}


extern u8 *D_801C7078;
extern s32 D_801C7094;
extern void func_801A10EC(s32 arg0);
void func_801AC920(void) {
    func_801A10EC(D_801C7078[0x42]);
    D_801C7094 += 0x2;
}


extern u8 *D_801C7078;
extern s32 D_801C7094;
extern void func_801A114C(s32);
void func_801AC95C(void) {
    func_801A114C(D_801C7078[0x42]);
    D_801C7094 += 0x2;
}

__asm__(".globl func_801AC998\nfunc_801AC998:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C827094\n\t.word 0x8C657090\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC827094\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x24 */

void func_801AC9BC(void) {
}

void func_801AC9C4(void) {
}

void func_801AC9CC(void) {
}

extern s32 func_800BC060(u16 *, s32, s32, s32);
extern u8 *D_801C7090__b13 __asm__("D_801C7090");
extern u8 *D_801C7084__b13 __asm__("D_801C7084");
extern u8 *D_801C7078__b13 __asm__("D_801C7078");
extern u8 *D_801C707C__b13 __asm__("D_801C707C");
extern u8 *D_801C7094__b13 __asm__("D_801C7094");


void func_801AC9D4(void) {
    u16 *temp_a0 = *(u16 **)(D_801C7090__b13[0x1B] * 4 + D_801C7084__b13 + 0x60);
    u8 *p = D_801C7078__b13;

    if (!(*(u16 *)(p + 0x4A) & 0x8000)) {
        *temp_a0 |= 0x20;
        *(s32 *)(D_801C707C__b13 + 0x7C) = func_800BC060(temp_a0, *(s32 *)(p + 0x4C), 4, *(s32 *)(D_801C707C__b13 + 0x7C));
    } else {
        *temp_a0 &= 0xFFDF;
    }
    D_801C7094__b13 += 2;
}


__asm__(".globl func_801ACA80\nfunc_801ACA80:\n\t.word 0x3C02801C\n\t.word 0x8C427094\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84650094\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B2B2\n\t.word 0x240500FF\n\t.L801ACABC:\n\t.word 0x04A10002\n\t.word 0x00000000\n\t.word 0x00002821\n\t.L801ACAC8:\n\t.word 0x84640096\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B2BC\n\t.word 0x240400FF\n\t.L801ACAE4:\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801ACAF0:\n\t.word 0x84630098\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B2C6\n\t.word 0x240300FF\n\t.L801ACB0C:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801ACB18:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x8C847090\n\t.word 0x24420004\n\t.word 0xAC627094\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xE0 */

__asm__(".globl func_801ACB60\nfunc_801ACB60:\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400009\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x24420004\n\t.word 0xAC627094\n\t.word 0x00062200\n\t.word 0x0806B2F1\n\t.word 0x00062C00\n\t.L801ACBA0:\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x84440004\n\t.word 0x84450006\n\t.word 0x24420008\n\t.word 0xAC627094\n\t.word 0x00042200\n\t.word 0x00052C00\n\t.L801ACBC4:\n\t.word 0x00C41825\n\t.word 0x3C02801C\n\t.word 0x8C447090\n\t.word 0x00653025\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00622824\n\t.word 0x00C51025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0x8C */

__asm__(".globl func_801ACBEC\nfunc_801ACBEC:\n\t.word 0x3C02801C\n\t.word 0x8C427094\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x84A6008C\n\t.word 0x84A20094\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x246300FF\n\t.L801ACC2C:\n\t.word 0x84A20096\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00033A03\n\t.word 0x248400FF\n\t.L801ACC48:\n\t.word 0x84A20098\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00042203\n\t.word 0x244200FF\n\t.L801ACC64:\n\t.word 0x00021A03\n\t.word 0x28E20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B322\n\t.word 0x240700FF\n\t.L801ACC7C:\n\t.word 0x04E10003\n\t.word 0x28820100\n\t.word 0x00003821\n\t.L801ACC88:\n\t.word 0x28820100\n\t.L801ACC8C:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B32A\n\t.word 0x240400FF\n\t.L801ACC9C:\n\t.word 0x04810003\n\t.word 0x28620100\n\t.word 0x00002021\n\t.L801ACCA8:\n\t.word 0x28620100\n\t.L801ACCAC:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B332\n\t.word 0x240300FF\n\t.L801ACCBC:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801ACCC8:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00E41025\n\t.word 0x00433825\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x8C847090\n\t.word 0x24420004\n\t.word 0xAC627094\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00E31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x124 */

__asm__(".globl func_801ACD10\nfunc_801ACD10:\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x00000000\n\t.word 0x8445008C\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B351\n\t.word 0x240500FF\n\t.L801ACD38:\n\t.word 0x04A10003\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L801ACD44:\n\t.word 0x3C02801C\n\t.L801ACD48:\n\t.word 0x8C427090\n\t.word 0x00000000\n\t.word 0x8444008E\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B35E\n\t.word 0x240400FF\n\t.L801ACD6C:\n\t.word 0x04810003\n\t.word 0x3C02801C\n\t.word 0x00002021\n\t.L801ACD78:\n\t.word 0x3C02801C\n\t.L801ACD7C:\n\t.word 0x8C427090\n\t.word 0x00000000\n\t.word 0x84430090\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B36B\n\t.word 0x240300FF\n\t.L801ACDA0:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801ACDAC:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x8C847090\n\t.word 0x24420002\n\t.word 0xAC627094\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0xDC */

__asm__(".globl func_801ACDEC\nfunc_801ACDEC:\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x28A20004\n\t.word 0x1040000D\n\t.word 0x3C02801C\n\t.word 0x8C447090\n\t.word 0x00000000\n\t.word 0x94820092\n\t.word 0x00052940\n\t.word 0x3042019F\n\t.word 0x00A22825\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0xA4850092\n\t.word 0x00431025\n\t.word 0x0806B39A\n\t.word 0xAC8200CC\n\t.L801ACE40:\n\t.word 0x3C04FDFF\n\t.word 0x8C437090\n\t.word 0x3484FFFF\n\t.word 0x84650092\n\t.word 0x8C6200CC\n\t.word 0x30A5FF9F\n\t.word 0x34A50020\n\t.word 0x00441024\n\t.word 0xAC6200CC\n\t.word 0xA4650092\n\t.L801ACE68:\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC627094"); /* 0x94 */

void func_801ACE80(void) {
    extern u8 *D_801C7090;
    extern s32 D_801C7094;
    extern u8 *D_801C7084;
    s32 t, lo, hi2, hi;
    u16 base;
    u8 *q;
    t = *(s16 *)(D_801C7094 + 2);
    D_801C7094 += 4;
    hi2 = t & 0x1F0;
    lo = t & 0xF;
    q = D_801C7084;
    base = *(u16 *)(q + 0x1C);
    hi = hi2 << 2;
    *(u16 *)(D_801C7090 + 0x9A) = base + lo + hi;
}

__asm__(".globl func_801ACEC8\nfunc_801ACEC8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E227094\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C0686AA\n\t.word 0x00108400\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x24427FE0\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C657074\n\t.word 0x8E267094\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C03801C\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C637078\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C02801C\n\t.word 0x0806B3FC\n\t.word 0x3C03801C\n\t.L801ACF78:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E227094\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806B40A\n\t.word 0xAE227094\n\t.L801ACFB8:\n\t.word 0x3C02801C\n\t.word 0x84C30006\n\t.word 0x8C427090\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E227094\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806B40A\n\t.word 0xAE227094\n\t.L801ACFF0:\n\t.word 0x8C447074\n\t.word 0x8C637090\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC627094\n\t.L801AD028:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_801AD040(void) {
}

void func_801AD048(void) {
}

void func_801AD050(void) {
    extern u8 *D_801C7078_p47 __asm__("D_801C7078");
    extern u8 *D_801C7090_p47 __asm__("D_801C7090");
    extern u8 *D_801C7074_p47 __asm__("D_801C7074");
    extern u8 *D_801C7084_p47 __asm__("D_801C7084");
    extern s32 D_801C7094_p47 __asm__("D_801C7094");
    extern u32 D_800E3D10_p47 __asm__("D_800E3D10");
    extern void func_801A20C4_p47(u8 *, s32, s32, u8 *) __asm__("func_801A20C4");

    u32 color = D_800E3D10_p47;
    s32 tmp;
    s32 ro;
    s32 go;
    s32 b_off;
    s32 braw;
    u8 *p;

    if ((*(u16 *)(D_801C7078_p47 + 0x4A) >> 9) != 0) {
        p = D_801C7090_p47 + 0x8C;
    } else {
        p = D_801C7090_p47 + 0x94;
    }
    tmp = color & 0xFF;
    ro = tmp - 0x80;
    tmp = (s32)(color & 0xFF00) >> 8;
    go = tmp - 0x80;
    braw = color >> 16;
    tmp = braw & 0xFF;
    b_off = tmp - 0x80;
    *(s32 *)(D_801C7074_p47 + 0xF0) = *(s16 *)p + ro;
    *(s32 *)(D_801C7074_p47 + 0xF4) = *(s16 *)(p + 2) + go;
    *(s32 *)(D_801C7074_p47 + 0xF8) = *(s16 *)(p + 4) + b_off;
    func_801A20C4_p47(D_801C7074_p47, go, tmp, p);
    *(s32 *)(*(u8 **)(D_801C7084_p47 + *(u8 *)(D_801C7090_p47 + 0x1B) * 4 + 0x60) + 0x28) = *(s32 *)(D_801C7074_p47 + 0xFC);
    D_801C7094_p47 += 2;
}

void func_801AD138(void) {
    extern u8 *D_801C7074;
    extern u8 *D_801C7090;
    extern s32 D_801C7094;
    extern void func_801A20C4(void);
    extern u8 D_800EF738;
    s32 temp_v0;
    s32 var_a0;
    s32 var_v1;
    s32 var_a1;
    u8 *var_v0;
    u8 *base;

    *(s32 *)((u8 *)D_801C7074 + 0xF0) = *(s16 *)((u8 *)D_801C7090 + 0x94);
    *(s32 *)((u8 *)D_801C7074 + 0xF4) = *(s16 *)((u8 *)D_801C7090 + 0x96);
    *(s32 *)((u8 *)D_801C7074 + 0xF8) = *(s16 *)((u8 *)D_801C7090 + 0x98);
    func_801A20C4();
    temp_v0 = *(s16 *)((u8 *)D_801C7090 + 0x8C);
    var_a0 = temp_v0 * 0x10;
    var_a1 = *(s32 *)((u8 *)D_801C7074 + 0xFC);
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
    D_801C7094 += 2;
}

__asm__(".globl func_801AD200\nfunc_801AD200:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E057094\n\t.word 0x3C03801C\n\t.word 0xAFBF0014\n\t.word 0x84A20002\n\t.word 0x8C647090\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200B8\n\t.word 0x84A20004\n\t.word 0x3C03801C\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200BC\n\t.word 0x84A20006\n\t.word 0x24667FE0\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200C0\n\t.word 0x84A20008\n\t.word 0x00000000\n\t.word 0xAC8200C4\n\t.word 0x0C068462\n\t.word 0x2404001D\n\t.word 0x8E027094\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAE027094\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_801AD28C(void) {
}

__asm__(".globl func_801AD294\nfunc_801AD294:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x24647FE0\n\t.word 0x8C427094\n\t.word 0x00003821\n\t.word 0x84430002\n\t.word 0x84420004\n\t.word 0x00031A40\n\t.word 0x00A32821\n\t.word 0x00021240\n\t.word 0x00C23021\n\t.word 0x00642021\n\t.L801AD2C4:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xAC820000\n\t.word 0xACA20000\n\t.word 0x24A50004\n\t.word 0x28E20080\n\t.word 0x1440FFF8\n\t.word 0x24840004\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC627094"); /* 0x6C */

__asm__(".globl func_801AD300\nfunc_801AD300:\n\t.word 0x3C02801C\n\t.word 0x90427F5C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x8E037094\n\t.word 0x8C42707C\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E027094\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806B50E\n\t.word 0xAE027094\n\t.L801AD370:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C02801C\n\t.word 0x8E057094\n\t.word 0x8C42707C\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C03801C\n\t.word 0x24636B10\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E027094\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806B50E\n\t.word 0xAE027094\n\t.L801AD3D4:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x8C42707C\n\t.word 0x8E047094\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E027094\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806B50E\n\t.word 0xAE027094\n\t.L801AD40C:\n\t.word 0x0C06B59F\n\t.word 0x00000000\n\t.word 0x0806B50E\n\t.word 0x00000000\n\t.L801AD41C:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x8C637078\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AD438:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_801AD708();                                  /* extern */

void func_801AD44C(void) {
    func_801AD708();
}

__asm__(".globl func_801AD46C\nfunc_801AD46C:\n\t.word 0x3C02801C\n\t.word 0x90427F5C\n\t.word 0x27BDFFE8\n\t.word 0x1440000D\n\t.word 0xAFBF0010\n\t.word 0x0C06B59F\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C03801C\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C06B5C2\n\t.word 0xAC627094\n\t.word 0x10400008\n\t.word 0x00000000\n\t.L801AD4B0:\n\t.word 0x3C03801C\n\t.L801AD4B4:\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x8C637078\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AD4CC:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern s32 D_801C7094;

void func_801AD4DC(void) {
    D_801C7094 += 8;
}

extern s32 D_801C7094;

void func_801AD4F4(void) {
    D_801C7094 += 6;
}

extern s32 D_801C7094;

void func_801AD50C(void) {
    D_801C7094 += 0xA;
}

void func_801AD524(void) {
}

extern void func_801A1B14_b3(s16) __asm__("func_801A1B14");
extern s16 func_801A1B8C_b3(s16, u8 *) __asm__("func_801A1B8C");
extern u8 *D_801C7074_b3 __asm__("D_801C7074");
extern u8 *D_801C7090_b3 __asm__("D_801C7090");
extern u8 *D_801C7094_b3 __asm__("D_801C7094");

void func_801AD52C(void) {
    s16 temp_s1;

    temp_s1 = *(s16 *)(D_801C7094_b3 + 2);
    if (temp_s1 != -1) {
        func_801A1B14_b3(temp_s1);
        *(u16 *)(D_801C7090_b3 + 0x92) = *(u16 *)(D_801C7074_b3 + 0xFC);
        *(u16 *)(D_801C7090_b3 + 0x9E) = *(u16 *)(D_801C7074_b3 + 0xF8);
        *(u16 *)(D_801C7090_b3 + 0x9A) = func_801A1B8C_b3(temp_s1, D_801C7090_b3);
    } else {
        *(u16 *)(D_801C7090_b3 + 0x92) = 0;
        *(u16 *)(D_801C7090_b3 + 0x9A) = 0;
        *(u16 *)(D_801C7090_b3 + 0x9E) = 0;
    }
    D_801C7094_b3 += 4;
}

extern u8 *D_801C7090;
extern s32 D_801C7094;
void func_801AD5D4(void) {
    u16 temp_v1;
    *(u16 *)((u8 *)((u8 *)D_801C7090) + 0x92) = (u16)(*(u16 *)((u8 *)((u8 *)D_801C7094) + 0x2));
    temp_v1 = (*(u16 *)((u8 *)((u8 *)D_801C7094) + 0x4));
    D_801C7094 += 6;
    *(u16 *)((u8 *)((u8 *)D_801C7090) + 0x9A) = temp_v1;
}

extern void func_801A4074__b3alias(void *) __asm__("func_801A4074");
extern u8 *D_801C7074__b3alias __asm__("D_801C7074");
extern u8 *D_801C7094__b3alias __asm__("D_801C7094");

void func_801AD604(void) {
    u8 *a0 = D_801C7074__b3alias;
    u8 *v1 = D_801C7094__b3alias;
    *(s32 *)(a0 + 0xF0) = *(s16 *)(v1 + 0x2);
    *(s32 *)(a0 + 0xF4) = *(s16 *)(v1 + 0x4);
    func_801A4074__b3alias(a0);
    D_801C7094__b3alias = D_801C7094__b3alias + 6;
}


void func_801AD65C(void) {
}

void func_801AD664(void) {
}

void func_801AD66C(void) {
}

void func_801AD674(void) {
}

__asm__(".globl func_801AD67C\nfunc_801AD67C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E027094\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068679\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C427074\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C06863C\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800006\n\t.word 0x3C03801C\n\t.word 0x8E027094\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806B5BC\n\t.word 0xAE027094\n\t.L801AD6D8:\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x8C637078\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AD6F0:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801AD708\nfunc_801AD708:\n\t.word 0x3C02801C\n\t.word 0x90427F5C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400016\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E027094\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C0686AA\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C427074\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C06863C\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800007\n\t.word 0x3C03801C\n\t.word 0x8E027094\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806B5E4\n\t.word 0xAE027094\n\t.L801AD774:\n\t.word 0x3C03801C\n\t.L801AD778:\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x8C637078\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AD790:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801AD7A8\nfunc_801AD7A8:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801C\n\t.word 0x8C447090\n\t.word 0x02002821\n\t.word 0x0C0103F9\n\t.word 0x24840094\n\t.word 0x3C02801C\n\t.word 0x24437234\n\t.word 0x8C427234\n\t.word 0x2464FFEC\n\t.word 0xAE020014\n\t.word 0x8C620004\n\t.word 0x26060014\n\t.word 0xACC20004\n\t.word 0x8C620008\n\t.word 0x02002821\n\t.word 0x0C0100DD\n\t.word 0xACC20008\n\t.word 0x3C03801C\n\t.word 0xA6000048\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627094\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_801AD82C(void) {
    extern void *func_801A1324(void);
    extern u8 *D_801C7090;
    extern u8 *D_801C7074;
    extern s16 *D_801C707C;
    extern s32 D_801C7094;
    extern u8 D_801C7220[];
    u8 *temp_s0 = func_801A1324();
    u8 *base = D_801C7220;

    SetRotMatrix(base);
    SetTransMatrix(base);
    RotTrans((s16 *)((u8 *)D_801C7090 + 0x94), temp_s0 + 0x14, (s32 *)((u8 *)D_801C7074 + 0xF0));
    *(s32 *)(temp_s0 + 0x00) = *(s32 *)(base + 0x00);
    *(s32 *)(temp_s0 + 0x04) = *(s32 *)(base + 0x04);
    *(s32 *)(temp_s0 + 0x08) = *(s32 *)(base + 0x08);
    *(s32 *)(temp_s0 + 0x0C) = *(s32 *)(base + 0x0C);
    *(s32 *)(temp_s0 + 0x10) = *(s32 *)(base + 0x10);
    *(u16 *)(temp_s0 + 0x12) = *(u16 *)((u8 *)D_801C707C + 0x02);
    D_801C7094 += 4;
}

extern u8 *func_801A1324__u4(void) __asm__("func_801A1324");
extern void *func_801A1440__u4(void *, s32) __asm__("func_801A1440");
extern void MulMatrix0__u4(void *, void *, void *) __asm__("MulMatrix0");
extern u8 *D_801C7078__u4 __asm__("D_801C7078");
extern u8 *D_801C707C__u4 __asm__("D_801C707C");
extern u8 *D_801C7090__u4 __asm__("D_801C7090");
extern s32 D_801C7094__u4 __asm__("D_801C7094");
extern u8 D_801C7220__u4[] __asm__("D_801C7220");

void func_801AD900(void) {
    u8 *s0 = func_801A1324__u4();
    s32 mode = *(u16 *)(D_801C7078__u4 + 0x4A) >> 12;
    u8 *v0 = func_801A1440__u4(D_801C7090__u4 + 0x8C, mode);

    MulMatrix0__u4(D_801C7220__u4, v0, s0);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801C7090__u4 + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801C7090__u4 + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801C7090__u4 + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)(D_801C707C__u4 + 0x2);
    D_801C7094__u4 += 4;
typedef struct {
    s16 vx, vy, vz, pad;
} GteSVector;

extern s32 D_801C7094;
extern GteMatrix *func_801A1324__mat(void) __asm__("func_801A1324");
extern void *func_801A13B4__s16(s16) __asm__("func_801A13B4");
extern GteMatrix *RotMatrix__gte(GteSVector *, GteMatrix *) __asm__("RotMatrix");
extern GteMatrix *MulMatrix__gte(GteMatrix *, GteMatrix *) __asm__("MulMatrix");

void func_801ADA6C(void) {
    extern u8 *D_801C7090;
    extern GteMatrix D_801C7220;
    GteMatrix *temp_s1;
    GteMatrix *temp_s3;
    s32 *temp_a0;
    GteMatrix *m;

    temp_s1 = func_801A1324__mat();
    temp_s3 = func_801A13B4__s16(*(s16 *)((u8 *)D_801C7094 + 4));
    m = &D_801C7220;
    RotMatrix__gte((GteSVector *)((u8 *)D_801C7090 + 0x8C), temp_s1);
    MulMatrix__gte(temp_s1, m);
    MulMatrix__gte(temp_s1, temp_s3);
    temp_s1->t[0] = *(s16 *)((u8 *)D_801C7090 + 0x94);
    temp_a0 = temp_s1->t;
    *(temp_a0 + 1) = *(s16 *)((u8 *)D_801C7090 + 0x96);
    *(temp_a0 + 2) = *(s16 *)((u8 *)D_801C7090 + 0x98);
    *(volatile u16 *)((u8 *)temp_s1 + 0x12) = 0;
    D_801C7094 += 6;
}

void func_801AD9B8(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(s32, u32);
    extern u8 *D_801C7074;
    extern u8 *D_801C7078;
    extern u8 *D_801C7090;
    extern s32 D_801C7094;
    extern u8 D_801C7220[];
    u8 *s1 = func_801A1324();

    SetRotMatrix(D_801C7220);
    SetTransMatrix(D_801C7220);
    RotTrans(D_801C7090 + 0x94, s1 + 0x14, D_801C7074 + 0xF0);
    MulMatrix0(D_801C7220,
               func_801A1440((s32)(D_801C7090 + 0x8C), *(u16 *)(D_801C7078 + 0x4A) >> 12),
               s1);
    *(u16 *)(s1 + 0x12) = 0;
    D_801C7094 += 4;
}

typedef struct {
    s16 m[3][3];
    s32 t[3];
} GteMatrix;

typedef struct {
    s16 vx, vy, vz, pad;
} GteSVector;

extern s32 D_801C7094;
extern GteMatrix *func_801A1324__mat(void) __asm__("func_801A1324");
extern void *func_801A13B4__s16(s16) __asm__("func_801A13B4");
extern GteMatrix *RotMatrix__gte(GteSVector *, GteMatrix *) __asm__("RotMatrix");
extern GteMatrix *MulMatrix__gte(GteMatrix *, GteMatrix *) __asm__("MulMatrix");

void func_801ADA6C(void) {
    extern u8 *D_801C7090;
    extern GteMatrix D_801C7220;
    GteMatrix *temp_s1;
    GteMatrix *temp_s3;
    s32 *temp_a0;
    GteMatrix *m;

    temp_s1 = func_801A1324__mat();
    temp_s3 = func_801A13B4__s16(*(s16 *)((u8 *)D_801C7094 + 4));
    m = &D_801C7220;
    RotMatrix__gte((GteSVector *)((u8 *)D_801C7090 + 0x8C), temp_s1);
    MulMatrix__gte(temp_s1, m);
    MulMatrix__gte(temp_s1, temp_s3);
    temp_s1->t[0] = *(s16 *)((u8 *)D_801C7090 + 0x94);
    temp_a0 = temp_s1->t;
    *(temp_a0 + 1) = *(s16 *)((u8 *)D_801C7090 + 0x96);
    *(temp_a0 + 2) = *(s16 *)((u8 *)D_801C7090 + 0x98);
    *(volatile u16 *)((u8 *)temp_s1 + 0x12) = 0;
    D_801C7094 += 6;
}

void func_801ADB40(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(void *, s32);
    extern u8 *D_801C707C__adb40 __asm__("D_801C707C");
    extern s32 D_801C7094;
    extern u8 *D_801C7078;
    extern u8 *D_801C7090;
    u8 *s0 = func_801A1324();
    s32 mode = *(u16 *)(D_801C7078 + 0x4A) >> 12;
    u8 *v0 = func_801A1440(D_801C7090 + 0x8C, mode);

    *(s32 *)(s0 + 0x00) = *(s32 *)(v0 + 0x00);
    *(s32 *)(s0 + 0x04) = *(s32 *)(v0 + 0x04);
    *(s32 *)(s0 + 0x08) = *(s32 *)(v0 + 0x08);
    *(s32 *)(s0 + 0x0C) = *(s32 *)(v0 + 0x0C);
    *(s32 *)(s0 + 0x10) = *(s32 *)(v0 + 0x10);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801C7090 + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801C7090 + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801C7090 + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)((u8 *)D_801C707C__adb40 + 0x2);
    D_801C7094 += 4;
}

__asm__(".globl func_801ADC20\nfunc_801ADC20:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x26107220\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0x00408821\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x8E047090\n\t.word 0x8C467074\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x8E047090\n\t.word 0x02202821\n\t.word 0x0C0103F9\n\t.word 0x2484008C\n\t.word 0x3C03801C\n\t.word 0xA6200012\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627094\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

extern s32 D_801C7094;

void func_801ADCB0(void) {
    D_801C7094 += 4;
}

__asm__(".globl func_801ADCC8\nfunc_801ADCC8:\n\t.word 0x3C02801C\n\t.word 0x8C427094\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84510002\n\t.word 0x0C068477\n\t.word 0x02202021\n\t.word 0x0C0684C9\n\t.word 0x00408021\n\t.word 0x3C03801C\n\t.word 0x8C727090\n\t.word 0xAC707090\n\t.word 0x16200004\n\t.word 0x00408021\n\t.word 0x3C02801C\n\t.word 0x0806B749\n\t.word 0x24447220\n\t.L801ADD18:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00402021\n\t.L801ADD24:\n\t.word 0x3C02801C\n\t.word 0x8C427094\n\t.word 0x3C03801C\n\t.word 0xAC727090\n\t.word 0x84520004\n\t.word 0x00000000\n\t.word 0x12400004\n\t.word 0x02002821\n\t.word 0x8C627090\n\t.word 0x00000000\n\t.word 0x00522821\n\t.L801ADD50:\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400006\n\t.word 0x3C02801C\n\t.word 0x8C42707C\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x0806B764\n\t.word 0xA6020012\n\t.L801ADD8C:\n\t.word 0xA6000012\n\t.L801ADD90:\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC627094\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

extern s32 func_801A11DC__b41s6(s16) __asm__("func_801A11DC");
extern void *func_801A1324__b41s6(void) __asm__("func_801A1324");
extern void func_801A15C0__b41s6(s32, s32) __asm__("func_801A15C0");
extern s32 D_801C7094__b41s6 __asm__("D_801C7094");
extern s32 D_801C7090__b41s6 __asm__("D_801C7090");

void func_801ADDC0(void) {
    s32 v, prev, s0, a0;
    s16 h4, h6;

    v = func_801A11DC__b41s6(*(s16 *)((u8 *)D_801C7094__b41s6 + 2));
    prev = D_801C7090__b41s6;
    D_801C7090__b41s6 = v;
    h4 = *(s16 *)((u8 *)D_801C7094__b41s6 + 4);
    if (h4 == 0) s0 = (s32)func_801A1324__b41s6(); else s0 = v + h4;
    D_801C7090__b41s6 = prev;
    h6 = *(s16 *)((u8 *)D_801C7094__b41s6 + 6);
    if (h6 == 0) a0 = (s32)func_801A1324__b41s6(); else a0 = prev + h6;
    func_801A15C0__b41s6(a0, s0);
    D_801C7094__b41s6 += 8;
}

__asm__(".globl func_801ADE7C\nfunc_801ADE7C:\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C827094\n\t.word 0x8C637090\n\t.word 0x84450002\n\t.word 0x24420004\n\t.word 0xAC827094\n\t.word 0x03E00008\n\t.word 0xA465009C"); /* 0x24 */

__asm__(".globl func_801ADEA0\nfunc_801ADEA0:\n\t.word 0x3C02801C\n\t.word 0x8C427094\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801C\n\t.word 0x8C527090\n\t.word 0x0806B7BA\n\t.word 0x3C02801C\n\t.L801ADED8:\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00409021\n\t.word 0x3C02801C\n\t.L801ADEE8:\n\t.word 0x8C427094\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801C\n\t.word 0x8C517090\n\t.word 0x0806B7C6\n\t.word 0x00000000\n\t.L801ADF0C:\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00408821\n\t.L801ADF18:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x26440094\n\t.word 0x26250094\n\t.word 0x00408021\n\t.word 0x0C0689BA\n\t.word 0x02003021\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x86220094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86220098\n\t.word 0x0806B7E7\n\t.word 0xAE02001C\n\t.L801ADF78:\n\t.word 0x86420094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86420096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86420098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.L801ADF9C:\n\t.word 0x3C04801C\n\t.word 0x24847220\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C03801C\n\t.word 0xA6000012\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC627094\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x144 */

extern u8 *D_801C7090;
extern u8 *D_801C7074;
extern s32 D_801C7094;
extern u8 D_801C71E0[];
extern u8 D_801C7C60[];
extern void RotMatrix__h1(void *, void *) __asm__("RotMatrix");
extern void MulMatrix0__h1(void *, void *, void *) __asm__("MulMatrix0");
extern void SetRotMatrix__h1(void *) __asm__("SetRotMatrix");
extern void SetTransMatrix__h1(void *) __asm__("SetTransMatrix");
extern void RotTrans__h1(void *, void *, void *) __asm__("RotTrans");

void func_801ADFE4(void) {
    u8 *s2;
    u8 **s5;
    u8 **s4;
    s32 *s3;
    u8 *s0;
    u8 *s1;

    s2 = D_801C7C60;
    s5 = &D_801C7090;
    s4 = &D_801C7074;
    s3 = &D_801C7094;
    s0 = D_801C71E0;
    s1 = *s4 + 0x20;
    s2 += *(s16 *)(*s3 + 2) << 5;
    RotMatrix__h1(*s5 + 0x8C, s1);
    MulMatrix0__h1(s0, s1, s2);
    SetRotMatrix__h1(s0);
    SetTransMatrix__h1(s0);
    s2 += 0x14;
    s1 = *s4 + 0xF0;
    RotTrans__h1(*s5 + 0x94, s2, s1);
    *(s16 *)(s2 - 2) = 0;
    D_801C7094 += 4;
}

void func_801AE0C0(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(s32, u32);
    extern u8 *D_801C7074;
    extern u8 *D_801C7078;
    extern u8 *D_801C7090;
    extern s32 D_801C7094;
    extern u8 D_801C7C60[];
    u8 *s0;
    u8 *s1;
    u8 **s2;
    s32 *s3;

    s1 = func_801A1324();
    s3 = &D_801C7094;
    s2 = &D_801C7090;
    s0 = D_801C7C60;
    s0 += *(s16 *)(*s3 + 2) << 5;
    SetRotMatrix(s0);
    SetTransMatrix(s0);
    RotTrans(*s2 + 0x94, s1 + 0x14, D_801C7074 + 0xF0);
    MulMatrix0(s0, func_801A1440((s32)(*s2 + 0x8C), *(u16 *)(D_801C7078 + 0x4A) >> 12), s1);
    *(u16 *)(s1 + 0x12) = 0;
    D_801C7094 += 6;
}

void func_801AE18C(void) {
}

void func_801AE194(void) {
}

void func_801AE19C(void) {
}

__asm__(".globl func_801AE1A4\nfunc_801AE1A4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C03801C\n\t.word 0x246771D0\n\t.word 0x8E047094\n\t.word 0x846371D0\n\t.word 0x3C05801C\n\t.word 0xAFBF0014\n\t.word 0x84E60002\n\t.word 0x84820002\n\t.word 0x8CA57090\n\t.word 0x00431023\n\t.word 0x84830004\n\t.word 0x84840006\n\t.word 0x00021400\n\t.word 0xACA20050\n\t.word 0x84E20004\n\t.word 0x00661823\n\t.word 0x00031C00\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0xACA30054\n\t.word 0x0C068D04\n\t.word 0xACA40058\n\t.word 0x8E027094\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE027094\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801AE22C\nfunc_801AE22C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801C\n\t.word 0x8E627094\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8E517090\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C068477\n\t.word 0xAE427090\n\t.word 0x8E637094\n\t.word 0x00408021\n\t.word 0x84650004\n\t.word 0x0C068510\n\t.word 0x2604008C\n\t.word 0x0C0101A9\n\t.word 0x00402021\n\t.word 0x26100094\n\t.word 0x86010000\n\t.word 0x86020002\n\t.word 0x86030004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x3C10801C\n\t.word 0x8E447090\n\t.word 0x8E067074\n\t.word 0x24840094\n\t.word 0x24C500F0\n\t.word 0x0C01039D\n\t.word 0x24C600FC\n\t.word 0x8E037074\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE22005C\n\t.word 0x8C6200F4\n\t.word 0xAE517090\n\t.word 0x00021400\n\t.word 0xAE220060\n\t.word 0x8C6200F8\n\t.word 0x3C03801B\n\t.word 0x00021400\n\t.word 0xAE220064\n\t.word 0x92220018\n\t.word 0x2463FC68\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E627094\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE627094\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

__asm__(".globl func_801AE348\nfunc_801AE348:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x8E427078\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x3C03801C\n\t.word 0x9042001B\n\t.word 0x8C637084\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x0806B8F8\n\t.word 0x24510040\n\t.L801AE3B0:\n\t.word 0x3C10801C\n\t.word 0x8E027094\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L801AE3E0:\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC627094\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x0806B914\n\t.word 0x0004A900\n\t.L801AE42C:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C437090\n\t.word 0x8C827094\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC827094\n\t.L801AE450:\n\t.word 0x1620002B\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C457074\n\t.word 0x8C627BE0\n\t.word 0x24707BE0\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C02801C\n\t.word 0x8C437090\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L801AE500:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C06887E\n\t.word 0x02203821\n\t.word 0x3C03801C\n\t.word 0x8C637078\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C02801C\n\t.word 0x16400005\n\t.word 0x3C02801C\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x0806B95A\n\t.word 0x00408021\n\t.L801AE55C:\n\t.word 0x8C427090\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L801AE568:\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801C\n\t.word 0x8C437074\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x0806B9A4\n\t.word 0xAE02001C\n\t.L801AE5A4:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801C\n\t.word 0x8C427074\n\t.word 0x3C04801C\n\t.word 0x8C4300F0\n\t.word 0x24847220\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x0806B9A4\n\t.word 0xA6000012\n\t.L801AE5F8:\n\t.word 0x8C447074\n\t.word 0x3C03801C\n\t.word 0x8C8200F0\n\t.word 0x8C637090\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801B\n\t.word 0x2463FC68\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806B9A4\n\t.word 0x00000000\n\t.L801AE658:\n\t.word 0x8E427078\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E027094\n\t.word 0x0806B9A3\n\t.word 0x24420008\n\t.L801AE680:\n\t.word 0x8E027094\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801AE68C:\n\t.word 0xAE027094\n\t.L801AE690:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

extern void func_800BC420__call(void *) __asm__("func_800BC420");
extern void *func_801A21F8__call(void *, s16, s32, void *) __asm__("func_801A21F8");
extern void SetRotMatrix__call(void *) __asm__("SetRotMatrix");
extern void SetTransMatrix__call(void *) __asm__("SetTransMatrix");
extern void RotTrans__call(void *, void *, void *) __asm__("RotTrans");

void func_801AE6B8(void) {
    u8 *entry = *(u8 **)(D_801C7084 + *(u8 *)(D_801C7090 + 0x1B) * 4 + 0x60);
    u8 *s0;
    void *v;
    void (*f)(void);

    s0 = entry + 0x60;
    if (*(u16 *)(D_801C7078 + 0x4A) & 0x8000) {
        s0 = *(u8 **)(entry + 0x78);
    }
    func_800BC420__call(s0);
    v = func_801A21F8__call(s0, *(s16 *)(D_801C7094 + 2), 0x1000, entry + 0x40);
    SetRotMatrix__call(v);
    SetTransMatrix__call(v);
    RotTrans__call(D_801C7090 + 0x94, D_801C7074 + 0xF0, D_801C7074 + 0xFC);
    *(s32 *)(D_801C7090 + 0x5C) = *(s32 *)(D_801C7074 + 0xF0) << 16;
    *(s32 *)(D_801C7090 + 0x60) = *(s32 *)(D_801C7074 + 0xF4) << 16;
    *(s32 *)(D_801C7090 + 0x64) = *(s32 *)(D_801C7074 + 0xF8) << 16;
    f = D_801AFC68[*(u8 *)(D_801C7090 + 0x18)];
    f();
    D_801C7094 += 4;
}

void func_801AE7EC(void) {
}

__asm__(".globl func_801AE7F4\nfunc_801AE7F4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E237090\n\t.word 0x8E047094\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x8E237090\n\t.word 0x24040001\n\t.word 0x0C068462\n\t.word 0xAC6200D8\n\t.word 0x8E027094\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE027094\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

extern void func_801AE7F4(void);
extern u8 *D_801C7090;
void func_801AE870(void) {
    func_801AE7F4();
    D_801C7090[0x1C] = 0x2;
}

extern void func_801AE7F4(void);
extern u8 *D_801C7090;
extern s32 D_801C7094;
void func_801AE89C(void) {
    func_801AE7F4();
    D_801C7090[0x1C] = 0x9;
    { s32 p2=D_801C7094; u8 *p1=D_801C7090; u16 t=*(u16*)p2; *(u16*)(p1+0xC2)=t; D_801C7094=p2+0x2; }
}

__asm__(".globl func_801AE8E4\nfunc_801AE8E4:\n\t.word 0x27BDFFE0\n\t.word 0x3C050080\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x34A58080\n\t.word 0x8E247090\n\t.word 0x3C030200\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x3C10801C\n\t.word 0x00431024\n\t.word 0x8E037094\n\t.word 0x00451025\n\t.word 0xAC8200CC\n\t.word 0x84640004\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x8E237090\n\t.word 0x8E047094\n\t.word 0xAC6200D8\n\t.word 0x84820006\n\t.word 0xAC6000BC\n\t.word 0x00021100\n\t.word 0xAC6200B8\n\t.word 0x84840002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x8E027094\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE027094\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801AE97C\nfunc_801AE97C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E237090\n\t.word 0x8E047094\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8E247090\n\t.word 0x8C637078\n\t.word 0xAC8200D8\n\t.word 0x9464004A\n\t.word 0x0C068462\n\t.word 0x00042242\n\t.word 0x8E027094\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE027094\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801AEA04\nfunc_801AEA04:\n\t.word 0x3C03801C\n\t.word 0x3C05801C\n\t.word 0x8CA27094\n\t.word 0x8C647090\n\t.word 0x24430002\n\t.word 0x24420008\n\t.word 0xAC8300BC\n\t.word 0x03E00008\n\t.word 0xACA27094"); /* 0x24 */

void func_801AEA28(void) {
}

void func_801AEA30(void) {
}

void func_801AEA38(void) {
}

__asm__(".globl func_801AEA40\nfunc_801AEA40:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E027094\n\t.word 0x8E237090\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x24040002\n\t.word 0x0C068462\n\t.word 0xAC6200B8\n\t.word 0x8E247090\n\t.word 0x24020002\n\t.word 0xA082001C\n\t.word 0x8E027094\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE027094\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

extern void func_801AEA40(void);
extern u8 *D_801C7090;
void func_801AEAA8(void) {
    func_801AEA40();
    D_801C7090[0x1C] = 0x3;
}

__asm__(".globl func_801AEAD4\nfunc_801AEAD4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C03801C\n\t.word 0x8E027094\n\t.word 0x8E247090\n\t.word 0x8C637078\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0xAC8200B8\n\t.word 0x90640042\n\t.word 0x0C068453\n\t.word 0x00000000\n\t.word 0x8E247090\n\t.word 0x2402000B\n\t.word 0xA082001C\n\t.word 0x8E027094\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE027094\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

extern s32 D_801C7094;
extern u8 *D_801C7090;
extern u8 *D_801C7078;
extern u8 *func_801A11DC__ret(s16) __asm__("func_801A11DC");
extern void func_801A114C(s32);
extern s32 func_801A1674(s32);

void func_801AEB4C(void) {
    u8 *ret;
    u8 *p;
    s16 val;
    s32 t3;
    s32 newp;

    ret = func_801A11DC__ret(*(s32 *)(D_801C7090 + 0xB8) = *(s16 *)(D_801C7094 + 2));
    func_801A114C(D_801C7078[0x42]);
    p = D_801C7090;
    p[0x1C] = 4;
    *(u32 *)(p + 0xCC) = (*(u32 *)(p + 0xCC) & 0x02000000) | 0x20000000;
    val = *(s16 *)(ret + 0x8E);
    *(s32 *)(D_801C7090 + 0xBC) = func_801A1674(val);
    *(s32 *)(D_801C7090 + 0xC0) = func_801A1674(val);
    t3 = func_801A1674(val);
    newp = D_801C7094 + 4;
    *(s32 *)(D_801C7090 + 0xC4) = t3;
    D_801C7094 = newp;
}

void func_801AEC14(void) {
    typedef struct { u8 pad[0xC0]; s32 unkC0; } func_801AEC14_C0;
    s32 t0;
    s32 t1;
    s32 v0;
    s32 cc;
    u8 *new_var;
    u8 *dst = D_801C7090;
    u8 *src = (u8 *)D_801C7094;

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
    ((func_801AEC14_C0 *) dst)->unkC0 = v0 | t1;
    D_801C7090[0x18] = 0;
    func_801A114C(*((u8 *) (D_801C7078 + 0x42)));
    D_801C7094 = (s32)((u8 *)D_801C7094 + 0x10);
}

void func_801AECE0(void) {
}

void func_801AECE8(void) {
    s32 var_v1;

    var_v1 = (*(s16 *)((u8 *)(D_801C7094) + 0x2));
    if (var_v1 == -1) {
        var_v1 = 0;
    }
    (*(u8 *)((u8 *)(D_801C7090) + 0xE1)) = (u8) var_v1;
    D_801C7094 += 4;
}

__asm__(".globl func_801AED28\nfunc_801AED28:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E027090\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E027090\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FCA5\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC627094\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801AED90\nfunc_801AED90:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E027090\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E027090\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FC8D\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC627094\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801AEDF8\nfunc_801AEDF8:\n\t.word 0x3C05801C\n\t.word 0x8CA47094\n\t.word 0x00000000\n\t.word 0x24820004\n\t.word 0x03E00008\n\t.word 0xACA27094"); /* 0x18 */

__asm__(".globl func_801AEE10\nfunc_801AEE10:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801C\n\t.word 0x8C43708C\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C02801C\n\t.word 0x8C43707C\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C02801C\n\t.word 0x8C476B14\n\t.word 0x3C02801C\n\t.word 0x24467120\n\t.word 0x8CE8001C\n\t.word 0x3C02801C\n\t.word 0x00E82021\n\t.word 0x244770A0\n\t.word 0x2408FFFF\n\t.word 0x3C02801C\n\t.word 0xAC640090\n\t.word 0xAC447090\n\t.L801AEE70:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C06801C\n\t.word 0x8CC37084\n\t.word 0x3C02801C\n\t.word 0xA04070A0\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C02801C\n\t.word 0xAC600040\n\t.word 0x8C44708C\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA0407F5C\n\t.word 0x3C02801C\n\t.word 0x8C437078\n\t.word 0x240200FF\n\t.word 0xA0827F5D\n\t.word 0x3C02801C\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C42707C\n\t.word 0x3C03801C\n\t.word 0xA04000A2\n\t.word 0x8CC27084\n\t.word 0x24677A20\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L801AEF24:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C837084\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C477090\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L801AEF54:\n\t.word 0xACE00000\n\t.word 0x8C827084\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L801AEF74:\n\t.word 0x0C0683ED\n\t.word 0x00002021\n\t.word 0x3C02801C\n\t.word 0x8C427090\n\t.word 0x0C06BC9C\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C02801C\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D027084\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L801AEFB0:\n\t.word 0x8D037084\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C42707C\n\t.word 0x8C637090\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_801AEE10();                                  /* extern */
extern s16 *D_801C708C;

void func_801AF03C(void) {
    *D_801C708C = 1;
    func_801AEE10();
}

__asm__(".globl func_801AF068\nfunc_801AF068:\n\t.word 0x3C02801C\n\t.word 0x8C43707C\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x10400013\n\t.word 0x3C10801C\n\t.word 0x3C11801C\n\t.word 0x8E137094\n\t.word 0x8E327090\n\t.word 0x24820001\n\t.word 0x0C06BB84\n\t.word 0xA06200D0\n\t.word 0x3C04801C\n\t.word 0x02601021\n\t.word 0xAE137094\n\t.word 0xAE327090\n\t.word 0x86730002\n\t.word 0x8C837078\n\t.word 0x00531021\n\t.word 0xAE027094\n\t.word 0xA0600044\n\t.word 0x8C827078\n\t.word 0x0806BC56\n\t.word 0xA440003E\n\t.L801AF0E8:\n\t.word 0x3C02801C\n\t.word 0x244270A0\n\t.word 0x2413FFFF\n\t.word 0x2403001F\n\t.L801AF0F8:\n\t.word 0xAC530000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801C\n\t.word 0x8C42708C\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x3C02801C\n\t.word 0x8C437090\n\t.word 0x3C02801C\n\t.word 0xAC407094\n\t.word 0x3C02801C\n\t.word 0x8C447078\n\t.word 0xAC600008\n\t.word 0xAC600004\n\t.word 0xAC600000\n\t.word 0x3C03801C\n\t.word 0x8C637084\n\t.word 0x2402FFFF\n\t.word 0xA482003E\n\t.word 0x24020004\n\t.word 0xA4600018\n\t.word 0xA462001A\n\t.L801AF158:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801AF178\nfunc_801AF178:\n\t.word 0x3C02801C\n\t.word 0x8C437084\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8462001A\n\t.word 0x00000000\n\t.word 0x18400003\n\t.word 0x2442FFFF\n\t.word 0x0806BC73\n\t.word 0xA462001A\n\t.L801AF1A0:\n\t.word 0x0C06BC94\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C43707C\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0xAC600074\n\t.word 0xAC600070\n\t.L801AF1CC:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801AF1DC\nfunc_801AF1DC:\n\t.word 0x3C02801C\n\t.word 0x8C43707C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x14400009\n\t.word 0x24820001\n\t.word 0x3C02801C\n\t.word 0x8C437094\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x0806BC90\n\t.word 0xAC437094\n\t.L801AF224:\n\t.word 0x0C06BC9C\n\t.word 0xA06200D0\n\t.word 0x3C03801C\n\t.word 0x8C627094\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627094\n\t.L801AF240:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801AF250\nfunc_801AF250:\n\t.word 0x3C02801C\n\t.word 0x8C43708C\n\t.word 0x3C02801C\n\t.word 0xAC600008\n\t.word 0x8C427084\n\t.word 0xA4600000\n\t.word 0x03E00008\n\t.word 0xA440001A"); /* 0x20 */

__asm__(".globl func_801AF270\nfunc_801AF270:\n\t.word 0x3C02801C\n\t.word 0x8C43707C\n\t.word 0x00000000\n\t.word 0x906400D0\n\t.word 0x8C6500C0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA60004\n\t.word 0x00022080\n\t.word 0x00C43021\n\t.word 0xAC6600CC\n\t.word 0x3C03801C\n\t.word 0x8C647084\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0xA0820044\n\t.word 0x8CA20004\n\t.word 0x00003821\n\t.word 0x8C420008\n\t.word 0x8C647084\n\t.word 0x90420000\n\t.word 0x3C05800F\n\t.word 0xA0820048\n\t.word 0x8C627084\n\t.word 0x24A5F2D0\n\t.word 0x2443004E\n\t.L801AF2D8:\n\t.word 0x94A20000\n\t.word 0x24A5009C\n\t.word 0x24E70001\n\t.word 0xA4620000\n\t.word 0x28E20007\n\t.word 0x1440FFFA\n\t.word 0x24630002\n\t.word 0x00004021\n\t.word 0x90C70010\n\t.word 0x8CC30008\n\t.word 0x18E00014\n\t.word 0x01002821\n\t.word 0x3C09801C\n\t.L801AF30C:\n\t.word 0x90660000\n\t.word 0x24040001\n\t.word 0x00C42004\n\t.word 0x01041024\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8D227084\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xA0460048\n\t.word 0x8D227084\n\t.word 0x01044025\n\t.word 0x00461021\n\t.word 0xA04500CC\n\t.word 0x24A50001\n\t.L801AF348:\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFEF\n\t.word 0x24630018\n\t.L801AF354:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C827084\n\t.word 0x8C637090\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8C827084\n\t.word 0x03E00008\n\t.word 0xA0450041"); /* 0x10C */

__asm__(".globl func_801AF37C\nfunc_801AF37C:\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L801AF3A4:\n\t.word 0x3C06801C\n\t.word 0x8CC57078\n\t.word 0x3C02801C\n\t.word 0x90A30044\n\t.word 0x244270A0\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801C\n\t.L801AF3E4:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801C\n\t.word 0x3C02801C\n\t.word 0x8CC47078\n\t.word 0x8C43707C\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA27090\n\t.word 0xA0800043\n\t.word 0x3C02801C\n\t.L801AF418:\n\t.word 0x8C447078\n\t.word 0x3C03801C\n\t.word 0x90820043\n\t.word 0x8C657090\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801C\n\t.word 0x04600016\n\t.word 0xAC437094\n\t.L801AF440:\n\t.word 0x3C04801C\n\t.word 0x8C837078\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C827078\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801C\n\t.L801AF478:\n\t.word 0x8C437078\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806BCE9\n\t.word 0xA0620044\n\t.L801AF494:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801C\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806BD10\n\t.word 0xA464000C\n\t.L801AF4C8:\n\t.word 0x3C11801C\n\t.L801AF4CC:\n\t.word 0x3C10801C\n\t.word 0x8E227094\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E027078\n\t.word 0x2463FFF8\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E067078\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801C\n\t.word 0x90C30043\n\t.word 0x8C457090\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E237094\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806BD10\n\t.word 0xAC430000\n\t.L801AF55C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

extern u8 *D_801C7078;
extern s32 D_801C7094;
void func_801AF574(void) {
    u8 *p = D_801C7078;
    u16 v = *(u16 *)(p + 0x4A);
    D_801C7094 += 2;
    *(u16 *)(p + 0x3E) = (v >> 9) << 7;
}

__asm__(".globl func_801AF5A0\nfunc_801AF5A0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x8E447078\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x1440002B\n\t.word 0x3C02801C\n\t.word 0x3C10801C\n\t.word 0x8E027090\n\t.word 0x00000000\n\t.word 0xAC400000\n\t.word 0xAC400004\n\t.word 0xAC400008\n\t.word 0xAC40000C\n\t.word 0x90910042\n\t.word 0x0C06840C\n\t.word 0x02202021\n\t.word 0x0C06843B\n\t.word 0x02202021\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x24667A20\n\t.word 0x8C447084\n\t.word 0x3C03801C\n\t.word 0xAC607094\n\t.word 0x94820018\n\t.word 0x8E437078\n\t.word 0x2442FFFF\n\t.word 0xA4820018\n\t.word 0x8E047090\n\t.word 0x90620044\n\t.word 0x948400C8\n\t.word 0x2442FFFF\n\t.word 0xA0620044\n\t.word 0x8E027090\n\t.word 0x00002821\n\t.word 0xA464003E\n\t.word 0x94510012\n\t.L801AF648:\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x12220006\n\t.word 0x24A50001\n\t.word 0x28A20040\n\t.word 0x1440FFFA\n\t.word 0x24C60002\n\t.word 0x0806BDA0\n\t.word 0x00000000\n\t.L801AF66C:\n\t.word 0x0806BDA0\n\t.word 0xA4C00000\n\t.L801AF674:\n\t.word 0xAC407094\n\t.word 0x24028000\n\t.word 0xA482003E\n\t.L801AF680:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

__asm__(".globl func_801AF69C\nfunc_801AF69C:\n\t.word 0x3C02801C\n\t.word 0x8C427094\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C63707C\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00000000\n\t.word 0x14430005\n\t.word 0x3C02801C\n\t.word 0x0C06BD68\n\t.word 0x00000000\n\t.word 0x0806BDBC\n\t.word 0x00000000\n\t.L801AF6E4:\n\t.word 0x8C437078\n\t.word 0x24020080\n\t.word 0xA462003E\n\t.L801AF6F0:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801AF700(void) {
}

void func_801AF708(void) {
    extern s16 *D_801C707C;
    extern s32 D_801C7094;
    if (*(s16 *)D_801C707C & 0x8000) {
        D_801C7094 += 4;
    } else {
        D_801C7094 += *(s16 *)(D_801C7094 + 2);
    }
}

void func_801AF760(void) {
    extern s16 *D_801C707C;
    extern s32 D_801C7094;
    if (*(s16 *)D_801C707C & 0x8000) {
        D_801C7094 += *(s16 *)(D_801C7094 + 2);
    } else {
        D_801C7094 += 4;
    }
}

extern s32 D_801C7094;

void func_801AF7B8(void) {
    D_801C7094 += 4;
}

void func_801AF7D0(void) {
    extern s16 *D_801C707C;
    extern s32 D_801C7094;
    if (*(u16 *)D_801C707C & 0x2000) {
        D_801C7094 += 4;
    } else {
        D_801C7094 += *(s16 *)(D_801C7094 + 2);
    }
}

__asm__(".globl func_801AF828\nfunc_801AF828:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E027094\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C0685B3\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C637090\n\t.word 0x00000000\n\t.word 0x846300C8\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8E027094\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x00001812\n\t.word 0x10600005\n\t.word 0xAE027094\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x00000000\n\t.word 0xA443003E\n\t.L801AF888:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801AF89C\nfunc_801AF89C:\n\t.word 0x3C06801C\n\t.word 0x3C05801C\n\t.word 0x3C02801C\n\t.word 0x8CC47094\n\t.word 0x8C437090\n\t.word 0x8CA27084\n\t.word 0x9065001B\n\t.word 0x84830002\n\t.word 0x00451021\n\t.word 0x904200CC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x24840004\n\t.word 0xACC47094\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x00001812\n\t.word 0x000319C0\n\t.word 0x03E00008\n\t.word 0xA443003E"); /* 0x50 */

void func_801AF8EC(void) {
    extern u8 *D_801C7074, *D_801C7090;
    extern s32 D_801C7094;
    extern void func_801A1638(void);
    *(u32 *)(D_801C7074 + 0xF0) = *(u32 *)(D_801C7090 + 0xC4);
    func_801A1638();
    D_801C7094 += 2;
}

__asm__(".globl func_801AF930\nfunc_801AF930:\n\t.word 0x3C02801C\n\t.word 0x8C427078\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L801AF950:\n\t.word 0x3C06801C\n\t.word 0x8CC57078\n\t.word 0x3C02801C\n\t.word 0x90A30044\n\t.word 0x244270A0\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801C\n\t.L801AF990:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801C\n\t.word 0x3C02801C\n\t.word 0x8CC47078\n\t.word 0x8C43707C\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA27090\n\t.word 0xA0800043\n\t.word 0x3C02801C\n\t.L801AF9C4:\n\t.word 0x8C447078\n\t.word 0x3C03801C\n\t.word 0x90820043\n\t.word 0x8C657090\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801C\n\t.word 0x1C600016\n\t.word 0xAC437094\n\t.L801AF9EC:\n\t.word 0x3C04801C\n\t.word 0x8C837078\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C827078\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801C\n\t.L801AFA24:\n\t.word 0x8C437078\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806BE54\n\t.word 0xA0620044\n\t.L801AFA40:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801C\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806BE7B\n\t.word 0xA464000C\n\t.L801AFA74:\n\t.word 0x3C11801C\n\t.L801AFA78:\n\t.word 0x3C10801C\n\t.word 0x8E227094\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E027078\n\t.word 0x2463FFF8\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E067078\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801C\n\t.word 0x90C30043\n\t.word 0x8C457090\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E237094\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806BE7B\n\t.word 0xAC430000\n\t.L801AFB08:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801AFB20(void) {
    extern s16 * D_801C707C;
    (*(u16 *)((u8 *)((u8 *)D_801C707C) + 0xA0)) = 0x233;
}
