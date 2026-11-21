/**
 * @file effect_208.c
 * @brief Final "Sorceress" Death
 */
#include "common.h"

extern s32 func_801A11DC(s16);
extern s32 func_800BC060(u16 *, s32, s32, s32);
extern void (*D_801B1D2C[])(void);
extern void func_801AE530__b4w3(u8 *, u8 *, s32) __asm__("func_801AE530");


extern void *func_801A13B4(u16);
extern s32 func_800BC060(u16 *, s32, s32, s32);


extern void (*D_801B1D2C[])(void);
extern void func_801AE530__b4w3(u8 *, u8 *, s32) __asm__("func_801AE530");


typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;


__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C009B3C\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0x244225DC\n\t.word 0x3C03801F\n\t.word 0xAC628E74\n\t.word 0x3C02801C\n\t.word 0x2442C7D4\n\t.word 0x02002021\n\t.word 0x24638E74\n\t.word 0x0C068023\n\t.word 0xAC620004\n\t.word 0x0C06C6C8\n\t.word 0x3C10801F\n\t.word 0x0C06C40F\n\t.word 0x26108E64\n\t.word 0x02002021\n\t.word 0x3C05801F\n\t.word 0x24A58E54\n\t.word 0x24060010\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50BAC\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_801A008C(u8 *arg0) {
    extern void func_801A0184(void), func_801A00DC(void), func_801A0234(void), func_801A0214(void);
    extern u8 *D_801E93E0;
    func_801A0184();
    *(u8 **)((u8 *)D_801E93E0 + 0xC0) = arg0;
    *(s32 *)((u8 *)D_801E93E0 + 0xBC) = 0;
    func_801A00DC();
    func_801A0234();
    func_801A0214();
}


extern s16 *D_801E93E0;

void func_801A00DC(void) {
    *D_801E93E0 = 0x5C00;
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
extern s16 *D_801E93E0;

void func_801A0120(void) {
    if (*D_801E93E0 & 0x8000) {
        ResetCallback();
        PadInit(0);
        ResetGraph(0);
        InitGeom();
        srand(1);
    }
    func_801A0234();
}

__asm__(".globl func_801A0184\nfunc_801A0184:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C02CDA6\n\t.word 0x24040180\n\t.word 0x3C03801F\n\t.word 0xAC420100\n\t.word 0xAC6293D8\n\t.word 0x24420100\n\t.word 0x3C04801B\n\t.word 0x24841CFC\n\t.word 0xAC420004\n\t.word 0x8C850008\n\t.word 0x3C03801F\n\t.word 0xAC6293DC\n\t.word 0xAC450008\n\t.word 0x8C86000C\n\t.word 0x3C03801F\n\t.word 0xAC6593E0\n\t.word 0xAC46000C\n\t.word 0x8C850010\n\t.word 0x3C03801F\n\t.word 0xAC6693E4\n\t.word 0xAC450010\n\t.word 0x8C860014\n\t.word 0x3C03801F\n\t.word 0xAC6593E8\n\t.word 0xAC460014\n\t.word 0x8C840018\n\t.word 0x3C03801F\n\t.word 0xAC6693EC\n\t.word 0xAC440018\n\t.word 0x3C02801F\n\t.word 0x8FBF0010\n\t.word 0xAC4493F0\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x90 */



void func_801A0214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_801A0234\nfunc_801A0234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0683CF\n\t.word 0xAFB00010\n\t.word 0x3C02801F\n\t.word 0x24469504\n\t.word 0x24040007\n\t.L801A0250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C02801F\n\t.word 0x34634000\n\t.word 0x8C4493E0\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C02801F\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C4293DC\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C02801F\n\t.word 0x8C4393E8\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C02801F\n\t.word 0x8C478E74\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801B\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x24661B80\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C621B80\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C02801F\n\t.word 0xA4439534\n\t.word 0x24429534\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C02801F\n\t.word 0x24429524\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C03801F\n\t.word 0xAC450008\n\t.word 0x3C02801F\n\t.word 0x24709F44\n\t.word 0x8C4493D8\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801A03A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C06801F\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC593E0\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C02801F\n\t.word 0x8C4393EC\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L801A0488:\n\t.word 0x3C02801F\n\t.word 0x8C4393F0\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C4293F0\n\t.word 0x8CC593E0\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C02801F\n\t.word 0xAC439484\n\t.word 0x8C840004\n\t.word 0x3C02801F\n\t.word 0xAC439404\n\t.word 0xA0A000D0\n\t.word 0x8CC393E0\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C02801F\n\t.word 0x3C03801F\n\t.word 0xA040A2C0\n\t.word 0x240200FF\n\t.word 0xA062A2C1\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

typedef struct { s16 unk0; s16 unk2; } FileStruct;

void func_801A0500(void) {
    extern u8 D_801EA0C4[];
    extern u8 D_801EA184[];
    extern void SetGeomOffset(s32, s32);
    extern void SetGeomScreen(s32);
    extern void SetGraphDebug(s32 level);
    extern void *SetDefDrawEnv(void *env, s32 x, s32 y, s32 w, s32 h);
    extern void *SetDefDispEnv(void *env, s32 x, s32 y, s32 w, s32 h);
    if (((FileStruct *)D_801E93E0)->unk0 & 0x8000) {
        SetGeomOffset(0xA0, 0x70);
        SetGeomScreen(((FileStruct *)D_801E93E0)->unk2);
        SetGraphDebug(0);
        SetDefDrawEnv(D_801EA0C4, 0, 0, 0x140, 0xE0);
        SetDefDrawEnv(D_801EA0C4 + 0x5C, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801EA184, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801EA184 + 0x14, 0, 0, 0x140, 0xE0);
        *(u8 *)(D_801EA0C4 + 0x74) = 1;
        *(u8 *)(D_801EA0C4 + 0x18) = 1;
        *(u16 *)(D_801EA184 + 0x1E) = 8;
        *(u16 *)(D_801EA184 + 0xA) = 8;
        *(u16 *)(D_801EA184 + 0x22) = 0xE0;
        *(u16 *)(D_801EA184 + 0xE) = 0xE0;
    }
}

s32 func_801A0600(void) {
    return 0;
}

__asm__(".globl func_801A0608\nfunc_801A0608:\n\t.word 0x3C02801F\n\t.word 0x8C4393E0\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440010\n\t.word 0x10800042\n\t.word 0x3C02801F\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400006\n\t.word 0x3C03801F\n\t.word 0x24639534\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620002\n\t.L801A0650:\n\t.word 0x30822000\n\t.word 0x10400006\n\t.word 0x3C03801F\n\t.word 0x24639534\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620002\n\t.L801A0670:\n\t.word 0x30821000\n\t.word 0x10400005\n\t.word 0x3C03801F\n\t.word 0x94629534\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4629534\n\t.L801A068C:\n\t.word 0x30824000\n\t.word 0x10400005\n\t.word 0x3C03801F\n\t.word 0x94629534\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4629534\n\t.L801A06A8:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801F\n\t.word 0x24639534\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620004\n\t.L801A06C8:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801F\n\t.word 0x24639534\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620004\n\t.L801A06E8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801F\n\t.word 0x24639524\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xAC620008\n\t.L801A0708:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801F\n\t.word 0x24639524\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xAC620008\n\t.L801A0728:\n\t.word 0x3C02801F\n\t.L801A072C:\n\t.word 0x8C4393E0\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440040\n\t.word 0x10800041\n\t.word 0x00000000\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400005\n\t.word 0x3C03801F\n\t.word 0x8C629524\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC629524\n\t.L801A076C:\n\t.word 0x30822000\n\t.word 0x10400005\n\t.word 0x3C03801F\n\t.word 0x8C629524\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC629524\n\t.L801A0788:\n\t.word 0x30821000\n\t.word 0x10400006\n\t.word 0x3C03801F\n\t.word 0x24639524\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620004\n\t.L801A07A8:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C03801F\n\t.word 0x24639524\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620004\n\t.L801A07C8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801F\n\t.word 0x24639524\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620008\n\t.L801A07E8:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801F\n\t.word 0x24639524\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620008\n\t.L801A0808:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801F\n\t.word 0x24639524\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFF0\n\t.word 0xAC620008\n\t.L801A0828:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801F\n\t.word 0x24639524\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420010\n\t.word 0xAC620008\n\t.L801A0848:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x248 */

extern s16 *D_801E93E0;

s32 func_801A0850(void) {
    return (*(u8 *)((s8 *)(D_801E93E0) + (0x61))) & 1;
}

__asm__(".globl func_801A0868\nfunc_801A0868:\n\t.word 0x27BDFFE8\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8C4293DC\n\t.word 0x8C6393E0\n\t.word 0x24060080\n\t.word 0xAFBF0014\n\t.word 0x9442004A\n\t.word 0x8C6400C4\n\t.word 0x8E0393F8\n\t.word 0x00021242\n\t.word 0x00021080\n\t.word 0x00821021\n\t.word 0x8C420000\n\t.word 0x84650002\n\t.word 0x0C0311D9\n\t.word 0x00822021\n\t.word 0x8E0293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE0293F8\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801A08D8\nfunc_801A08D8:\n\t.word 0x3C02801F\n\t.word 0x9042A2C0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x1440001C\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8E0293DC\n\t.word 0x00000000\n\t.word 0x9444004A\n\t.word 0x00000000\n\t.word 0x00042242\n\t.word 0x0C0682D1\n\t.word 0x3084000F\n\t.word 0x00403021\n\t.word 0x3C02801F\n\t.word 0x8E0393DC\n\t.word 0x8C4493E0\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x248500A3\n\t.word 0x3C02800F\n\t.word 0xA0401B7C\n\t.L801A093C:\n\t.word 0x0C03126A\n\t.word 0x00C02021\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806825E\n\t.word 0xAC6293F8\n\t.L801A095C:\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x8C6393DC\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801A0978:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_801A098C\nfunc_801A098C:\n\t.word 0x3C02801F\n\t.word 0x8C4293E0\n\t.word 0x00000000\n\t.word 0x904200A3\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801F\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x8C6393DC\n\t.word 0x944200C8\n\t.word 0x08068275\n\t.word 0xA462003E\n\t.L801A09C4:\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC6293F8\n\t.L801A09D4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801A09DC(void) {
    extern u8 *D_801E93DC;
    extern s32 D_801E93F8;
    extern s32 func_800C4A00(s32, s32, s32);

    func_800C4A00(0x80, 1, *(u16 *)(D_801E93DC + 0x4A) >> 9);
    D_801E93F8 += 2;
}











































void func_801A0A20(void) {
    extern u8 *D_801E93DC;
    extern s32 D_801E93F8;
    s32 v = *(u16 *)(D_801E93DC + 0x4A);
    sndCmd21(0, (v >> 9) & 0xf);
    D_801E93F8 += 0x2;
}

void func_801A0A64(void) {
}

void func_801A0A6C(void) {
}

__asm__(".globl func_801A0A74\nfunc_801A0A74:\n\t.word 0x3C02801F\n\t.word 0x3C03801F\n\t.word 0x8C4293DC\n\t.word 0x8C6393F8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x84650002\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00002021\n\t.word 0x0C004DD1\n\t.word 0x00803021\n\t.word 0x080682AF\n\t.word 0x3C03801F\n\t.L801A0AB0:\n\t.word 0x0C026C3E\n\t.word 0x00A02021\n\t.word 0x3C03801F\n\t.L801A0ABC:\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC6293F8\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x64 */

__asm__(".globl func_801A0AD8\nfunc_801A0AD8:\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x0C004CDB\n\t.word 0x24040002\n\t.word 0x0C004CDB\n\t.word 0x24040003\n\t.word 0x080682CA\n\t.word 0x3C03801F\n\t.L801A0B14:\n\t.word 0x0C004CC0\n\t.word 0x24040002\n\t.word 0x0C004CC0\n\t.word 0x24040003\n\t.word 0x3C03801F\n\t.L801A0B28:\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC6293F8\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x6C */

__asm__(".globl func_801A0B44\nfunc_801A0B44:\n\t.word 0x3C02801F\n\t.word 0x8C4693E0\n\t.word 0x00000000\n\t.word 0x8CC200B0\n\t.word 0x00000000\n\t.word 0x00441821\n\t.word 0x90650000\n\t.word 0x240200FF\n\t.word 0x10A2000E\n\t.word 0x3C03801F\n\t.word 0x24638E74\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x8C620018\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x00041880\n\t.word 0x00431821\n\t.word 0x8C650000\n\t.word 0x080682E9\n\t.word 0x00A22021\n\t.L801A0BA0:\n\t.word 0x8CC400B8\n\t.L801A0BA4:\n\t.word 0x03E00008\n\t.word 0x00801021"); /* 0x68 */

__asm__(".globl func_801A0BAC\nfunc_801A0BAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068061\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8E0393E0\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C03801F\n\t.word 0x8C6393DC\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E0293E0\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02801F\n\t.word 0x8C4393EC\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L801A0C20:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E0393E0\n\t.word 0x08068314\n\t.word 0xA0620035\n\t.L801A0C44:\n\t.word 0x8E0293E0\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L801A0C50:\n\t.word 0x3C04801F\n\t.word 0x8C8393DC\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8D93DC\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C02801F\n\t.word 0xADA30038\n\t.word 0xAC4A9584\n\t.word 0x8D890004\n\t.word 0x244B9584\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C10801F\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C02801F\n\t.word 0xAD63001C\n\t.word 0x244B9544\n\t.word 0xAC4A9544\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E0493E0\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E0293E0\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C10801F\n\t.word 0x0C068182\n\t.word 0x00000000\n\t.L801A0D98:\n\t.word 0x8E0293E0\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E0293E0\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801F\n\t.word 0x0C06C4DF\n\t.word 0x00000000\n\t.word 0x0C068FC6\n\t.word 0x00000000\n\t.word 0x0C06C64C\n\t.word 0x00000000\n\t.word 0x3C03801F\n\t.L801A0DD8:\n\t.word 0x3C02801F\n\t.word 0x8C4293EC\n\t.word 0x8C6393DC\n\t.word 0xA4400004\n\t.word 0x0C06A9DD\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E0293E0\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C068085\n\t.word 0xAC82A5F0\n\t.word 0x3C02801F\n\t.word 0x8C4293F0\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_801A0E50(void) {
    func_801A0214();
}

__asm__(".globl func_801A0E70\nfunc_801A0E70:\n\t.word 0x3C02801B\n\t.word 0x24431CD0\n\t.word 0x3C02801F\n\t.word 0x8C4293D8\n\t.word 0x00002021\n\t.word 0x8C4500F0\n\t.L801A0E88:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10450016\n\t.word 0x00000000\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0x24431CD0\n\t.word 0x00002021\n\t.word 0x3C05801F\n\t.L801A0EB8:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x8CA293D8\n\t.word 0x00000000\n\t.word 0x8C4200F0\n\t.word 0x080683BB\n\t.word 0xAC620000\n\t.L801A0EDC:\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF4\n\t.word 0x24630004\n\t.L801A0EEC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_801A0EF4(void) {
    extern u8 D_801B1CD0[];
    extern u8 *D_801E93D8;
    u32 *p = (u32 *)D_801B1CD0;
    s32 i;
    for (i = 0; i < 0x8; i++, p++) { if (*p == *(u32 *)(D_801E93D8 + 0xF0)) { *p = 0; return; } }
}

__asm__(".globl func_801A0F3C\nfunc_801A0F3C:\n\t.word 0x3C02801B\n\t.word 0x24421CD0\n\t.word 0x24030007\n\t.L801A0F48:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24 */

void func_801A0F60(void) {
}

void func_801A0F68(void) {
}

extern void SystemError(u8 type, s32 errorCode);

void func_801A0F70(s32 arg0) {
    extern s32 *D_801E93D8;
    SystemError(0x6F, arg0);
    while (1) {
        D_801E93D8[4]++;
    }
}

__asm__(".globl func_801A0FB4\nfunc_801A0FB4:\n\t.word 0x3C02801F\n\t.word 0x8C4293E0\n\t.word 0x2403003E\n\t.word 0x8C420090\n\t.word 0x00042200\n\t.word 0x00822021\n\t.word 0x24820004\n\t.L801A0FD0:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C030080\n\t.word 0x34638080\n\t.word 0x3C020300\n\t.word 0xAC8300CC\n\t.word 0x3C03801F\n\t.word 0xAC820018\n\t.word 0x94820092\n\t.word 0x8C6393F0\n\t.word 0x34420020\n\t.word 0xA4820092\n\t.word 0x9462000C\n\t.word 0x00000000\n\t.word 0xA48200C8\n\t.word 0x3C02801F\n\t.word 0x9463000E\n\t.word 0x8C4293E8\n\t.word 0xA48300CA\n\t.word 0x9442001C\n\t.word 0x03E00008\n\t.word 0xA482009A"); /* 0x7C */

extern u8 D_801E9404[];
extern s16 D_801E9D84[];

void func_801A1030(s32 arg0) {
    s32 i;
    s32 m;
    s32 t0;
    u8 *base;
    s32 v0;
    s32 v1;
    s32 key;

    i = 0;
    m = arg0 & 0x7F;
    v0 = (s32)D_801E9404;
    base = (u8 *)v0;
loop_1:
    v0 = (s32)base + i;
    v0 = *(u8 *)v0;
    v1 = v0 & 0x7F;
    if (v1 == m) {
        goto loop_4;
    }
    t0 = i + 1;
    i += 1;
    goto loop_1;
loop_4:
    t0 = i + 1;
loop_5:
    v0 = (s32)base + t0;
    v1 = *(u8 *)v0;
    m = v1 & 0xFF;
    if (m == 0xFF) {
        goto loop_8;
    }
    v0 = (s32)base + i;
    *(u8 *)v0 = v1;
    i = t0;
    t0 = i + 1;
    goto loop_5;
loop_8:
    v1 = (s32)base + i;
    v0 = (s32)D_801E9D84;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801E93E0;
    *(u8 *)v1 = m;
    v1 = *(s32 *)v0;
    v0 = arg0 & 0x7F;
    v1 = *(s32 *)(v1 + 0x90);
    v0 = v0 << 8;
    v0 = v0 + v1;
    key = *(u16 *)(v0 + 0x12);
loop_7:
    v0 = (s32)base + i;
    m = *(s16 *)v0;
    if (key == m) {
        // Keep t0 live so the register allocation matches the original.
        if (t0) {
            *(s16 *)v0 = 0;
            return;
        }
        *(s16 *)v0 = 0;
        return;
    }
    i += 2;
    if (i < 0x80) {
        goto loop_7;
    }
}


    i = 0;
    m = arg0 & 0x7F;
    v0 = (s32)D_801E9404;
    base = (u8 *)v0;
loop_1:
    v0 = (s32)base + i;
    v0 = *(u8 *)v0;
    v1 = v0 & 0x7F;
    if (v1 == m) {
        goto loop_4;
    }
    t0 = i + 1;
    i += 1;
    goto loop_1;
loop_4:
    t0 = i + 1;
loop_5:
    v0 = (s32)base + t0;
    v1 = *(u8 *)v0;
    m = v1 & 0xFF;
    if (m == 0xFF) {
        goto loop_8;
    }
    v0 = (s32)base + i;
    *(u8 *)v0 = v1;
    i = t0;
    t0 = i + 1;
    goto loop_5;
loop_8:
    v1 = (s32)base + i;
    v0 = (s32)D_801E9D84;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801E93E0;
    *(u8 *)v1 = m;
    v1 = *(s32 *)v0;
    v0 = arg0 & 0x7F;
    v1 = *(s32 *)(v1 + 0x90);
    v0 = v0 << 8;
    v0 = v0 + v1;
    key = *(u16 *)(v0 + 0x12);
loop_7:
    v0 = (s32)base + i;
    m = *(s16 *)v0;
    if (key == m) {
        // Keep t0 live so the register allocation matches the original.
        if (t0) {
            *(s16 *)v0 = 0;
            return;
        }
        *(s16 *)v0 = 0;
        return;
    }
    i += 2;
    if (i < 0x80) {
        goto loop_7;
    }
}

    i = 0;
    base = D_801E9484;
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


    i = 0;
    m = arg0 & 0x7F;
    v0 = (s32)D_801E9404;
    base = (u8 *)v0;
loop_1:
    v0 = (s32)base + i;
    v0 = *(u8 *)v0;
    v1 = v0 & 0x7F;
    if (v1 == m) {
        goto loop_4;
    }
    t0 = i + 1;
    i += 1;
    goto loop_1;
loop_4:
    t0 = i + 1;
loop_5:
    v0 = (s32)base + t0;
    v1 = *(u8 *)v0;
    m = v1 & 0xFF;
    if (m == 0xFF) {
        goto loop_8;
    }
    v0 = (s32)base + i;
    *(u8 *)v0 = v1;
    i = t0;
    t0 = i + 1;
    goto loop_5;
loop_8:
    v1 = (s32)base + i;
    v0 = (s32)D_801E9D84;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801E93E0;
    *(u8 *)v1 = m;
    v1 = *(s32 *)v0;
    v0 = arg0 & 0x7F;
    v1 = *(s32 *)(v1 + 0x90);
    v0 = v0 << 8;
    v0 = v0 + v1;
    key = *(u16 *)(v0 + 0x12);
loop_7:
    v0 = (s32)base + i;
    m = *(s16 *)v0;
    if (key == m) {
        // Keep t0 live so the register allocation matches the original.
        if (t0) {
            *(s16 *)v0 = 0;
            return;
        }
        *(s16 *)v0 = 0;
        return;
    }
    i += 2;
    if (i < 0x80) {
        goto loop_7;
    }
}

    i = 0;
    base = D_801E9484;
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


    i = 0;
    m = arg0 & 0x7F;
    v0 = (s32)D_801E9404;
    base = (u8 *)v0;
loop_1:
    v0 = (s32)base + i;
    v0 = *(u8 *)v0;
    v1 = v0 & 0x7F;
    if (v1 == m) {
        goto loop_4;
    }
    t0 = i + 1;
    i += 1;
    goto loop_1;
loop_4:
    t0 = i + 1;
loop_5:
    v0 = (s32)base + t0;
    v1 = *(u8 *)v0;
    m = v1 & 0xFF;
    if (m == 0xFF) {
        goto loop_8;
    }
    v0 = (s32)base + i;
    *(u8 *)v0 = v1;
    i = t0;
    t0 = i + 1;
    goto loop_5;
loop_8:
    v1 = (s32)base + i;
    v0 = (s32)D_801E9D84;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801E93E0;
    *(u8 *)v1 = m;
    v1 = *(s32 *)v0;
    v0 = arg0 & 0x7F;
    v1 = *(s32 *)(v1 + 0x90);
    v0 = v0 << 8;
    v0 = v0 + v1;
    key = *(u16 *)(v0 + 0x12);
loop_7:
    v0 = (s32)base + i;
    m = *(s16 *)v0;
    if (key == m) {
        // Keep t0 live so the register allocation matches the original.
        if (t0) {
            *(s16 *)v0 = 0;
            return;
        }
        *(s16 *)v0 = 0;
        return;
    }
    i += 2;
    if (i < 0x80) {
        goto loop_7;
    }
}

    i = 0;
    base = D_801E9484;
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


    i = 0;
    m = arg0 & 0x7F;
    v0 = (s32)D_801E9404;
    base = (u8 *)v0;
loop_1:
    v0 = (s32)base + i;
    v0 = *(u8 *)v0;
    v1 = v0 & 0x7F;
    if (v1 == m) {
        goto loop_4;
    }
    t0 = i + 1;
    i += 1;
    goto loop_1;
loop_4:
    t0 = i + 1;
loop_5:
    v0 = (s32)base + t0;
    v1 = *(u8 *)v0;
    m = v1 & 0xFF;
    if (m == 0xFF) {
        goto loop_8;
    }
    v0 = (s32)base + i;
    *(u8 *)v0 = v1;
    i = t0;
    t0 = i + 1;
    goto loop_5;
loop_8:
    v1 = (s32)base + i;
    v0 = (s32)D_801E9D84;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801E93E0;
    *(u8 *)v1 = m;
    v1 = *(s32 *)v0;
    v0 = arg0 & 0x7F;
    v1 = *(s32 *)(v1 + 0x90);
    v0 = v0 << 8;
    v0 = v0 + v1;
    key = *(u16 *)(v0 + 0x12);
loop_7:
    v0 = (s32)base + i;
    m = *(s16 *)v0;
    if (key == m) {
        // Keep t0 live so the register allocation matches the original.
        if (t0) {
            *(s16 *)v0 = 0;
            return;
        }
        *(s16 *)v0 = 0;
        return;
    }
    i += 2;
    if (i < 0x80) {
        goto loop_7;
    }
}

    i = 0;
    base = D_801E9484;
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


    i = 0;
    m = arg0 & 0x7F;
    v0 = (s32)D_801E9404;
    base = (u8 *)v0;
loop_1:
    v0 = (s32)base + i;
    v0 = *(u8 *)v0;
    v1 = v0 & 0x7F;
    if (v1 == m) {
        goto loop_4;
    }
    t0 = i + 1;
    i += 1;
    goto loop_1;
loop_4:
    t0 = i + 1;
loop_5:
    v0 = (s32)base + t0;
    v1 = *(u8 *)v0;
    m = v1 & 0xFF;
    if (m == 0xFF) {
        goto loop_8;
    }
    v0 = (s32)base + i;
    *(u8 *)v0 = v1;
    i = t0;
    t0 = i + 1;
    goto loop_5;
loop_8:
    v1 = (s32)base + i;
    v0 = (s32)D_801E9D84;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801E93E0;
    *(u8 *)v1 = m;
    v1 = *(s32 *)v0;
    v0 = arg0 & 0x7F;
    v1 = *(s32 *)(v1 + 0x90);
    v0 = v0 << 8;
    v0 = v0 + v1;
    key = *(u16 *)(v0 + 0x12);
loop_7:
    v0 = (s32)base + i;
    m = *(s16 *)v0;
    if (key == m) {
        // Keep t0 live so the register allocation matches the original.
        if (t0) {
            *(s16 *)v0 = 0;
            return;
        }
        *(s16 *)v0 = 0;
        return;
    }
    i += 2;
    if (i < 0x80) {
        goto loop_7;
    }
}

    i = 0;
    base = D_801E9484;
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


    i = 0;
    m = arg0 & 0x7F;
    v0 = (s32)D_801E9404;
    base = (u8 *)v0;
loop_1:
    v0 = (s32)base + i;
    v0 = *(u8 *)v0;
    v1 = v0 & 0x7F;
    if (v1 == m) {
        goto loop_4;
    }
    t0 = i + 1;
    i += 1;
    goto loop_1;
loop_4:
    t0 = i + 1;
loop_5:
    v0 = (s32)base + t0;
    v1 = *(u8 *)v0;
    m = v1 & 0xFF;
    if (m == 0xFF) {
        goto loop_8;
    }
    v0 = (s32)base + i;
    *(u8 *)v0 = v1;
    i = t0;
    t0 = i + 1;
    goto loop_5;
loop_8:
    v1 = (s32)base + i;
    v0 = (s32)D_801E9D84;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801E93E0;
    *(u8 *)v1 = m;
    v1 = *(s32 *)v0;
    v0 = arg0 & 0x7F;
    v1 = *(s32 *)(v1 + 0x90);
    v0 = v0 << 8;
    v0 = v0 + v1;
    key = *(u16 *)(v0 + 0x12);
loop_7:
    v0 = (s32)base + i;
    m = *(s16 *)v0;
    if (key == m) {
        // Keep t0 live so the register allocation matches the original.
        if (t0) {
            *(s16 *)v0 = 0;
            return;
        }
        *(s16 *)v0 = 0;
        return;
    }
    i += 2;
    if (i < 0x80) {
        goto loop_7;
    }
}

    i = 0;
    base = D_801E9484;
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


    i = 0;
    m = arg0 & 0x7F;
    v0 = (s32)D_801E9404;
    base = (u8 *)v0;
loop_1:
    v0 = (s32)base + i;
    v0 = *(u8 *)v0;
    v1 = v0 & 0x7F;
    if (v1 == m) {
        goto loop_4;
    }
    t0 = i + 1;
    i += 1;
    goto loop_1;
loop_4:
    t0 = i + 1;
loop_5:
    v0 = (s32)base + t0;
    v1 = *(u8 *)v0;
    m = v1 & 0xFF;
    if (m == 0xFF) {
        goto loop_8;
    }
    v0 = (s32)base + i;
    *(u8 *)v0 = v1;
    i = t0;
    t0 = i + 1;
    goto loop_5;
loop_8:
    v1 = (s32)base + i;
    v0 = (s32)D_801E9D84;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801E93E0;
    *(u8 *)v1 = m;
    v1 = *(s32 *)v0;
    v0 = arg0 & 0x7F;
    v1 = *(s32 *)(v1 + 0x90);
    v0 = v0 << 8;
    v0 = v0 + v1;
    key = *(u16 *)(v0 + 0x12);
loop_7:
    v0 = (s32)base + i;
    m = *(s16 *)v0;
    if (key == m) {
        // Keep t0 live so the register allocation matches the original.
        if (t0) {
            *(s16 *)v0 = 0;
            return;
        }
        *(s16 *)v0 = 0;
        return;
    }
    i += 2;
    if (i < 0x80) {
        goto loop_7;
    }
}

    i = 0;
    base = D_801E9484;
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


    i = 0;
    m = arg0 & 0x7F;
    v0 = (s32)D_801E9404;
    base = (u8 *)v0;
loop_1:
    v0 = (s32)base + i;
    v0 = *(u8 *)v0;
    v1 = v0 & 0x7F;
    if (v1 == m) {
        goto loop_4;
    }
    t0 = i + 1;
    i += 1;
    goto loop_1;
loop_4:
    t0 = i + 1;
loop_5:
    v0 = (s32)base + t0;
    v1 = *(u8 *)v0;
    m = v1 & 0xFF;
    if (m == 0xFF) {
        goto loop_8;
    }
    v0 = (s32)base + i;
    *(u8 *)v0 = v1;
    i = t0;
    t0 = i + 1;
    goto loop_5;
loop_8:
    v1 = (s32)base + i;
    v0 = (s32)D_801E9D84;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801E93E0;
    *(u8 *)v1 = m;
    v1 = *(s32 *)v0;
    v0 = arg0 & 0x7F;
    v1 = *(s32 *)(v1 + 0x90);
    v0 = v0 << 8;
    v0 = v0 + v1;
    key = *(u16 *)(v0 + 0x12);
loop_7:
    v0 = (s32)base + i;
    m = *(s16 *)v0;
    if (key == m) {
        // Keep t0 live so the register allocation matches the original.
        if (t0) {
            *(s16 *)v0 = 0;
            return;
        }
        *(s16 *)v0 = 0;
        return;
    }
    i += 2;
    if (i < 0x80) {
        goto loop_7;
    }
}

    i = 0;
    base = D_801E9484;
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


    i = 0;
    m = arg0 & 0x7F;
    v0 = (s32)D_801E9404;
    base = (u8 *)v0;
loop_1:
    v0 = (s32)base + i;
    v0 = *(u8 *)v0;
    v1 = v0 & 0x7F;
    if (v1 == m) {
        goto loop_4;
    }
    t0 = i + 1;
    i += 1;
    goto loop_1;
loop_4:
    t0 = i + 1;
loop_5:
    v0 = (s32)base + t0;
    v1 = *(u8 *)v0;
    m = v1 & 0xFF;
    if (m == 0xFF) {
        goto loop_8;
    }
    v0 = (s32)base + i;
    *(u8 *)v0 = v1;
    i = t0;
    t0 = i + 1;
    goto loop_5;
loop_8:
    v1 = (s32)base + i;
    v0 = (s32)D_801E9D84;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801E93E0;
    *(u8 *)v1 = m;
    v1 = *(s32 *)v0;
    v0 = arg0 & 0x7F;
    v1 = *(s32 *)(v1 + 0x90);
    v0 = v0 << 8;
    v0 = v0 + v1;
    key = *(u16 *)(v0 + 0x12);
loop_7:
    v0 = (s32)base + i;
    m = *(s16 *)v0;
    if (key == m) {
        // Keep t0 live so the register allocation matches the original.
        if (t0) {
            *(s16 *)v0 = 0;
            return;
        }
        *(s16 *)v0 = 0;
        return;
    }
    i += 2;
    if (i < 0x80) {
        goto loop_7;
    }
}

    i = 0;
    base = D_801E9484;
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


    i = 0;
    m = arg0 & 0x7F;
    v0 = (s32)D_801E9404;
    base = (u8 *)v0;
loop_1:
    v0 = (s32)base + i;
    v0 = *(u8 *)v0;
    v1 = v0 & 0x7F;
    if (v1 == m) {
        goto loop_4;
    }
    t0 = i + 1;
    i += 1;
    goto loop_1;
loop_4:
    t0 = i + 1;
loop_5:
    v0 = (s32)base + t0;
    v1 = *(u8 *)v0;
    m = v1 & 0xFF;
    if (m == 0xFF) {
        goto loop_8;
    }
    v0 = (s32)base + i;
    *(u8 *)v0 = v1;
    i = t0;
    t0 = i + 1;
    goto loop_5;
loop_8:
    v1 = (s32)base + i;
    v0 = (s32)D_801E9D84;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801E93E0;
    *(u8 *)v1 = m;
    v1 = *(s32 *)v0;
    v0 = arg0 & 0x7F;
    v1 = *(s32 *)(v1 + 0x90);
    v0 = v0 << 8;
    v0 = v0 + v1;
    key = *(u16 *)(v0 + 0x12);
loop_7:
    v0 = (s32)base + i;
    m = *(s16 *)v0;
    if (key == m) {
        // Keep t0 live so the register allocation matches the original.
        if (t0) {
            *(s16 *)v0 = 0;
            return;
        }
        *(s16 *)v0 = 0;
        return;
    }
    i += 2;
    if (i < 0x80) {
        goto loop_7;
    }
}

    i = 0;
    base = D_801E9484;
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


    i = 0;
    m = arg0 & 0x7F;
    v0 = (s32)D_801E9404;
    base = (u8 *)v0;
loop_1:
    v0 = (s32)base + i;
    v0 = *(u8 *)v0;
    v1 = v0 & 0x7F;
    if (v1 == m) {
        goto loop_4;
    }
    t0 = i + 1;
    i += 1;
    goto loop_1;
loop_4:
    t0 = i + 1;
loop_5:
    v0 = (s32)base + t0;
    v1 = *(u8 *)v0;
    m = v1 & 0xFF;
    if (m == 0xFF) {
        goto loop_8;
    }
    v0 = (s32)base + i;
    *(u8 *)v0 = v1;
    i = t0;
    t0 = i + 1;
    goto loop_5;
loop_8:
    v1 = (s32)base + i;
    v0 = (s32)D_801E9D84;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801E93E0;
    *(u8 *)v1 = m;
    v1 = *(s32 *)v0;
    v0 = arg0 & 0x7F;
    v1 = *(s32 *)(v1 + 0x90);
    v0 = v0 << 8;
    v0 = v0 + v1;
    key = *(u16 *)(v0 + 0x12);
loop_7:
    v0 = (s32)base + i;
    m = *(s16 *)v0;
    if (key == m) {
        // Keep t0 live so the register allocation matches the original.
        if (t0) {
            *(s16 *)v0 = 0;
            return;
        }
        *(s16 *)v0 = 0;
        return;
    }
    i += 2;
    if (i < 0x80) {
        goto loop_7;
    }
}

    i = 0;
    base = D_801E9484;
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


    i = 0;
    m = arg0 & 0x7F;
    v0 = (s32)D_801E9404;
    base = (u8 *)v0;
loop_1:
    v0 = (s32)base + i;
    v0 = *(u8 *)v0;
    v1 = v0 & 0x7F;
    if (v1 == m) {
        goto loop_4;
    }
    t0 = i + 1;
    i += 1;
    goto loop_1;
loop_4:
    t0 = i + 1;
loop_5:
    v0 = (s32)base + t0;
    v1 = *(u8 *)v0;
    m = v1 & 0xFF;
    if (m == 0xFF) {
        goto loop_8;
    }
    v0 = (s32)base + i;
    *(u8 *)v0 = v1;
    i = t0;
    t0 = i + 1;
    goto loop_5;
loop_8:
    v1 = (s32)base + i;
    v0 = (s32)D_801E9D84;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801E93E0;
    *(u8 *)v1 = m;
    v1 = *(s32 *)v0;
    v0 = arg0 & 0x7F;
    v1 = *(s32 *)(v1 + 0x90);
    v0 = v0 << 8;
    v0 = v0 + v1;
    key = *(u16 *)(v0 + 0x12);
loop_7:
    v0 = (s32)base + i;
    m = *(s16 *)v0;
    if (key == m) {
        // Keep t0 live so the register allocation matches the original.
        if (t0) {
            *(s16 *)v0 = 0;
            return;
        }
        *(s16 *)v0 = 0;
        return;
    }
    i += 2;
    if (i < 0x80) {
        goto loop_7;
    }
}

    i = 0;
    base = D_801E9484;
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


    i = 0;
    m = arg0 & 0x7F;
    v0 = (s32)D_801E9404;
    base = (u8 *)v0;
loop_1:
    v0 = (s32)base + i;
    v0 = *(u8 *)v0;
    v1 = v0 & 0x7F;
    if (v1 == m) {
        goto loop_4;
    }
    t0 = i + 1;
    i += 1;
    goto loop_1;
loop_4:
    t0 = i + 1;
loop_5:
    v0 = (s32)base + t0;
    v1 = *(u8 *)v0;
    m = v1 & 0xFF;
    if (m == 0xFF) {
        goto loop_8;
    }
    v0 = (s32)base + i;
    *(u8 *)v0 = v1;
    i = t0;
    t0 = i + 1;
    goto loop_5;
loop_8:
    v1 = (s32)base + i;
    v0 = (s32)D_801E9D84;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801E93E0;
    *(u8 *)v1 = m;
    v1 = *(s32 *)v0;
    v0 = arg0 & 0x7F;
    v1 = *(s32 *)(v1 + 0x90);
    v0 = v0 << 8;
    v0 = v0 + v1;
    key = *(u16 *)(v0 + 0x12);
loop_7:
    v0 = (s32)base + i;
    m = *(s16 *)v0;
    if (key == m) {
        // Keep t0 live so the register allocation matches the original.
        if (t0) {
            *(s16 *)v0 = 0;
            return;
        }
        *(s16 *)v0 = 0;
        return;
    }
    i += 2;
    if (i < 0x80) {
        goto loop_7;
    }
}

    i = 0;
    base = D_801E9484;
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


    i = 0;
    m = arg0 & 0x7F;
    v0 = (s32)D_801E9404;
    base = (u8 *)v0;
loop_1:
    v0 = (s32)base + i;
    v0 = *(u8 *)v0;
    v1 = v0 & 0x7F;
    if (v1 == m) {
        goto loop_4;
    }
    t0 = i + 1;
    i += 1;
    goto loop_1;
loop_4:
    t0 = i + 1;
loop_5:
    v0 = (s32)base + t0;
    v1 = *(u8 *)v0;
    m = v1 & 0xFF;
    if (m == 0xFF) {
        goto loop_8;
    }
    v0 = (s32)base + i;
    *(u8 *)v0 = v1;
    i = t0;
    t0 = i + 1;
    goto loop_5;
loop_8:
    v1 = (s32)base + i;
    v0 = (s32)D_801E9D84;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801E93E0;
    *(u8 *)v1 = m;
    v1 = *(s32 *)v0;
    v0 = arg0 & 0x7F;
    v1 = *(s32 *)(v1 + 0x90);
    v0 = v0 << 8;
    v0 = v0 + v1;
    key = *(u16 *)(v0 + 0x12);
loop_7:
    v0 = (s32)base + i;
    m = *(s16 *)v0;
    if (key == m) {
        // Keep t0 live so the register allocation matches the original.
        if (t0) {
            *(s16 *)v0 = 0;
            return;
        }
        *(s16 *)v0 = 0;
        return;
    }
    i += 2;
    if (i < 0x80) {
        goto loop_7;
    }
}

    i = 0;
    base = D_801E9484;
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


    i = 0;
    m = arg0 & 0x7F;
    v0 = (s32)D_801E9404;
    base = (u8 *)v0;
loop_1:
    v0 = (s32)base + i;
    v0 = *(u8 *)v0;
    v1 = v0 & 0x7F;
    if (v1 == m) {
        goto loop_4;
    }
    t0 = i + 1;
    i += 1;
    goto loop_1;
loop_4:
    t0 = i + 1;
loop_5:
    v0 = (s32)base + t0;
    v1 = *(u8 *)v0;
    m = v1 & 0xFF;
    if (m == 0xFF) {
        goto loop_8;
    }
    v0 = (s32)base + i;
    *(u8 *)v0 = v1;
    i = t0;
    t0 = i + 1;
    goto loop_5;
loop_8:
    v1 = (s32)base + i;
    v0 = (s32)D_801E9D84;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801E93E0;
    *(u8 *)v1 = m;
    v1 = *(s32 *)v0;
    v0 = arg0 & 0x7F;
    v1 = *(s32 *)(v1 + 0x90);
    v0 = v0 << 8;
    v0 = v0 + v1;
    key = *(u16 *)(v0 + 0x12);
loop_7:
    v0 = (s32)base + i;
    m = *(s16 *)v0;
    if (key == m) {
        // Keep t0 live so the register allocation matches the original.
        if (t0) {
            *(s16 *)v0 = 0;
            return;
        }
        *(s16 *)v0 = 0;
        return;
    }
    i += 2;
    if (i < 0x80) {
        goto loop_7;
    }
}

    i = 0;
    base = D_801E9484;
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


    i = 0;
    m = arg0 & 0x7F;
    v0 = (s32)D_801E9404;
    base = (u8 *)v0;
loop_1:
    v0 = (s32)base + i;
    v0 = *(u8 *)v0;
    v1 = v0 & 0x7F;
    if (v1 == m) {
        goto loop_4;
    }
    t0 = i + 1;
    i += 1;
    goto loop_1;
loop_4:
    t0 = i + 1;
loop_5:
    v0 = (s32)base + t0;
    v1 = *(u8 *)v0;
    m = v1 & 0xFF;
    if (m == 0xFF) {
        goto loop_8;
    }
    v0 = (s32)base + i;
    *(u8 *)v0 = v1;
    i = t0;
    t0 = i + 1;
    goto loop_5;
loop_8:
    v1 = (s32)base + i;
    v0 = (s32)D_801E9D84;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801E93E0;
    *(u8 *)v1 = m;
    v1 = *(s32 *)v0;
    v0 = arg0 & 0x7F;
    v1 = *(s32 *)(v1 + 0x90);
    v0 = v0 << 8;
    v0 = v0 + v1;
    key = *(u16 *)(v0 + 0x12);
loop_7:
    v0 = (s32)base + i;
    m = *(s16 *)v0;
    if (key == m) {
        // Keep t0 live so the register allocation matches the original.
        if (t0) {
            *(s16 *)v0 = 0;
            return;
        }
        *(s16 *)v0 = 0;
        return;
    }
    i += 2;
    if (i < 0x80) {
        goto loop_7;
    }
}

    i = 0;
    base = D_801E9484;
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


    i = 0;
    m = arg0 & 0x7F;
    v0 = (s32)D_801E9404;
    base = (u8 *)v0;
loop_1:
    v0 = (s32)base + i;
    v0 = *(u8 *)v0;
    v1 = v0 & 0x7F;
    if (v1 == m) {
        goto loop_4;
    }
    t0 = i + 1;
    i += 1;
    goto loop_1;
loop_4:
    t0 = i + 1;
loop_5:
    v0 = (s32)base + t0;
    v1 = *(u8 *)v0;
    m = v1 & 0xFF;
    if (m == 0xFF) {
        goto loop_8;
    }
    v0 = (s32)base + i;
    *(u8 *)v0 = v1;
    i = t0;
    t0 = i + 1;
    goto loop_5;
loop_8:
    v1 = (s32)base + i;
    v0 = (s32)D_801E9D84;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801E93E0;
    *(u8 *)v1 = m;
    v1 = *(s32 *)v0;
    v0 = arg0 & 0x7F;
    v1 = *(s32 *)(v1 + 0x90);
    v0 = v0 << 8;
    v0 = v0 + v1;
    key = *(u16 *)(v0 + 0x12);
loop_7:
    v0 = (s32)base + i;
    m = *(s16 *)v0;
    if (key == m) {
        // Keep t0 live so the register allocation matches the original.
        if (t0) {
            *(s16 *)v0 = 0;
            return;
        }
        *(s16 *)v0 = 0;
        return;
    }
    i += 2;
    if (i < 0x80) {
        goto loop_7;
    }
}

    i = 0;
    base = D_801E9484;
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


    i = 0;
    m = arg0 & 0x7F;
    v0 = (s32)D_801E9404;
    base = (u8 *)v0;
loop_1:
    v0 = (s32)base + i;
    v0 = *(u8 *)v0;
    v1 = v0 & 0x7F;
    if (v1 == m) {
        goto loop_4;
    }
    t0 = i + 1;
    i += 1;
    goto loop_1;
loop_4:
    t0 = i + 1;
loop_5:
    v0 = (s32)base + t0;
    v1 = *(u8 *)v0;
    m = v1 & 0xFF;
    if (m == 0xFF) {
        goto loop_8;
    }
    v0 = (s32)base + i;
    *(u8 *)v0 = v1;
    i = t0;
    t0 = i + 1;
    goto loop_5;
loop_8:
    v1 = (s32)base + i;
    v0 = (s32)D_801E9D84;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801E93E0;
    *(u8 *)v1 = m;
    v1 = *(s32 *)v0;
    v0 = arg0 & 0x7F;
    v1 = *(s32 *)(v1 + 0x90);
    v0 = v0 << 8;
    v0 = v0 + v1;
    key = *(u16 *)(v0 + 0x12);
loop_7:
    v0 = (s32)base + i;
    m = *(s16 *)v0;
    if (key == m) {
        // Keep t0 live so the register allocation matches the original.
        if (t0) {
            *(s16 *)v0 = 0;
            return;
        }
        *(s16 *)v0 = 0;
        return;
    }
    i += 2;
    if (i < 0x80) {
        goto loop_7;
    }
}

    i = 0;
    base = D_801E9484;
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


    i = 0;
    m = arg0 & 0x7F;
    v0 = (s32)D_801E9404;
    base = (u8 *)v0;
loop_1:
    v0 = (s32)base + i;
    v0 = *(u8 *)v0;
    v1 = v0 & 0x7F;
    if (v1 == m) {
        goto loop_4;
    }
    t0 = i + 1;
    i += 1;
    goto loop_1;
loop_4:
    t0 = i + 1;
loop_5:
    v0 = (s32)base + t0;
    v1 = *(u8 *)v0;
    m = v1 & 0xFF;
    if (m == 0xFF) {
        goto loop_8;
    }
    v0 = (s32)base + i;
    *(u8 *)v0 = v1;
    i = t0;
    t0 = i + 1;
    goto loop_5;
loop_8:
    v1 = (s32)base + i;
    v0 = (s32)D_801E9D84;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801E93E0;
    *(u8 *)v1 = m;
    v1 = *(s32 *)v0;
    v0 = arg0 & 0x7F;
    v1 = *(s32 *)(v1 + 0x90);
    v0 = v0 << 8;
    v0 = v0 + v1;
    key = *(u16 *)(v0 + 0x12);
loop_7:
    v0 = (s32)base + i;
    m = *(s16 *)v0;
    if (key == m) {
        // Keep t0 live so the register allocation matches the original.
        if (t0) {
            *(s16 *)v0 = 0;
            return;
        }
        *(s16 *)v0 = 0;
        return;
    }
    i += 2;
    if (i < 0x80) {
        goto loop_7;
    }
}

    i = 0;
    base = D_801E9484;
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


    i = 0;
    m = arg0 & 0x7F;
    v0 = (s32)D_801E9404;
    base = (u8 *)v0;
loop_1:
    v0 = (s32)base + i;
    v0 = *(u8 *)v0;
    v1 = v0 & 0x7F;
    if (v1 == m) {
        goto loop_4;
    }
    t0 = i + 1;
    i += 1;
    goto loop_1;
loop_4:
    t0 = i + 1;
loop_5:
    v0 = (s32)base + t0;
    v1 = *(u8 *)v0;
    m = v1 & 0xFF;
    if (m == 0xFF) {
        goto loop_8;
    }
    v0 = (s32)base + i;
    *(u8 *)v0 = v1;
    i = t0;
    t0 = i + 1;
    goto loop_5;
loop_8:
    v1 = (s32)base + i;
    v0 = (s32)D_801E9D84;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801E93E0;
    *(u8 *)v1 = m;
    v1 = *(s32 *)v0;
    v0 = arg0 & 0x7F;
    v1 = *(s32 *)(v1 + 0x90);
    v0 = v0 << 8;
    v0 = v0 + v1;
    key = *(u16 *)(v0 + 0x12);
loop_7:
    v0 = (s32)base + i;
    m = *(s16 *)v0;
    if (key == m) {
        // Keep t0 live so the register allocation matches the original.
        if (t0) {
            *(s16 *)v0 = 0;
            return;
        }
        *(s16 *)v0 = 0;
        return;
    }
    i += 2;
    if (i < 0x80) {
        goto loop_7;
    }
}

    i = 0;
    base = D_801E9484;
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


    i = 0;
    m = arg0 & 0x7F;
    v0 = (s32)D_801E9404;
    base = (u8 *)v0;
loop_1:
    v0 = (s32)base + i;
    v0 = *(u8 *)v0;
    v1 = v0 & 0x7F;
    if (v1 == m) {
        goto loop_4;
    }
    t0 = i + 1;
    i += 1;
    goto loop_1;
loop_4:
    t0 = i + 1;
loop_5:
    v0 = (s32)base + t0;
    v1 = *(u8 *)v0;
    m = v1 & 0xFF;
    if (m == 0xFF) {
        goto loop_8;
    }
    v0 = (s32)base + i;
    *(u8 *)v0 = v1;
    i = t0;
    t0 = i + 1;
    goto loop_5;
loop_8:
    v1 = (s32)base + i;
    v0 = (s32)D_801E9D84;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801E93E0;
    *(u8 *)v1 = m;
    v1 = *(s32 *)v0;
    v0 = arg0 & 0x7F;
    v1 = *(s32 *)(v1 + 0x90);
    v0 = v0 << 8;
    v0 = v0 + v1;
    key = *(u16 *)(v0 + 0x12);
loop_7:
    v0 = (s32)base + i;
    m = *(s16 *)v0;
    if (key == m) {
        // Keep t0 live so the register allocation matches the original.
        if (t0) {
            *(s16 *)v0 = 0;
            return;
        }
        *(s16 *)v0 = 0;
        return;
    }
    i += 2;
    if (i < 0x80) {
        goto loop_7;
    }
}

    i = 0;
    base = D_801E9484;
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


    i = 0;
    m = arg0 & 0x7F;
    v0 = (s32)D_801E9404;
    base = (u8 *)v0;
loop_1:
    v0 = (s32)base + i;
    v0 = *(u8 *)v0;
    v1 = v0 & 0x7F;
    if (v1 == m) {
        goto loop_4;
    }
    t0 = i + 1;
    i += 1;
    goto loop_1;
loop_4:
    t0 = i + 1;
loop_5:
    v0 = (s32)base + t0;
    v1 = *(u8 *)v0;
    m = v1 & 0xFF;
    if (m == 0xFF) {
        goto loop_8;
    }
    v0 = (s32)base + i;
    *(u8 *)v0 = v1;
    i = t0;
    t0 = i + 1;
    goto loop_5;
loop_8:
    v1 = (s32)base + i;
    v0 = (s32)D_801E9D84;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801E93E0;
    *(u8 *)v1 = m;
    v1 = *(s32 *)v0;
    v0 = arg0 & 0x7F;
    v1 = *(s32 *)(v1 + 0x90);
    v0 = v0 << 8;
    v0 = v0 + v1;
    key = *(u16 *)(v0 + 0x12);
loop_7:
    v0 = (s32)base + i;
    m = *(s16 *)v0;
    if (key == m) {
        // Keep t0 live so the register allocation matches the original.
        if (t0) {
            *(s16 *)v0 = 0;
            return;
        }
        *(s16 *)v0 = 0;
        return;
    }
    i += 2;
    if (i < 0x80) {
        goto loop_7;
    }
}

extern u8 D_801E9484[];
extern u8 D_801E9484[];
extern void func_801A10EC(s32 arg0);
    i = 0;
    base = D_801E9484;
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


void func_801A10EC(s32 arg0) {
    s32 i, j;
    u8 *base;
    u8 c, c2;

    i = 0;
    base = ((u8 *)D_801E9484);
    base = D_801E9484;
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






















extern u8 D_801E9484[];
void func_801A114C(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801E9484;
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

extern u8 *D_801E93F4__b3alias __asm__("D_801E93F4");
extern u8 *D_801E93DC__b3alias __asm__("D_801E93DC");
extern u8 D_801E9484__b3alias[] __asm__("D_801E9484");

void func_801A1188(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;
    u8 val;

    *(u8 *)(D_801E93F4__b3alias + 0x1C) = arg0;
    val = *(u8 *)(D_801E93DC__b3alias + 0x42);
    i = 0;
    base = D_801E9484__b3alias;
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


__asm__(".globl func_801A11DC\nfunc_801A11DC:\n\t.word 0x3086FFFF\n\t.word 0x3402FFEF\n\t.word 0x0046102A\n\t.word 0x1040002E\n\t.word 0x00061027\n\t.word 0x30460003\n\t.word 0x14C00007\n\t.word 0x24020001\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x00000000\n\t.word 0x94460014\n\t.word 0x080684B2\n\t.word 0x3C02801F\n\t.L801A1214:\n\t.word 0x14C20007\n\t.word 0x3C02801F\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x00000000\n\t.word 0x94460016\n\t.word 0x080684B2\n\t.word 0x3C02801F\n\t.L801A1234:\n\t.word 0x24479404\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x00002821\n\t.word 0x94480016\n\t.L801A1248:\n\t.word 0x00E51021\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082002E\n\t.word 0x3C02801F\n\t.word 0x8C4393E0\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x1448FFF3\n\t.word 0x24A50001\n\t.word 0x24020002\n\t.word 0x14C20004\n\t.word 0x3C02801F\n\t.word 0x94660014\n\t.word 0x080684B3\n\t.word 0x24479404\n\t.L801A1298:\n\t.word 0x94660016\n\t.word 0x080684B3\n\t.word 0x24479404\n\t.L801A12A4:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x00000000\n\t.word 0x9042001B\n\t.word 0x30863FFF\n\t.word 0x00C23021\n\t.L801A12C4:\n\t.word 0x3C02801F\n\t.L801A12C8:\n\t.word 0x24479404\n\t.L801A12CC:\n\t.word 0x00002821\n\t.word 0x00E51021\n\t.L801A12D4:\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082000C\n\t.word 0x3C02801F\n\t.word 0x8C4393E0\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x10460006\n\t.word 0x24A50001\n\t.word 0x080684B5\n\t.word 0x00E51021\n\t.L801A1310:\n\t.word 0x8C4293E0\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.L801A131C:\n\t.word 0x03E00008\n\t.word 0x00601021"); /* 0x148 */

__asm__(".globl func_801A1324\nfunc_801A1324:\n\t.word 0x24040002\n\t.word 0x3C02801F\n\t.word 0x3C03801F\n\t.word 0x8C4293F4\n\t.word 0x24659D84\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.L801A1340:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10430015\n\t.word 0x00000000\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF9\n\t.word 0x00A41021\n\t.word 0x24040002\n\t.L801A1364:\n\t.word 0x00A41021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801F\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF8\n\t.word 0x3C02801F\n\t.word 0x2404007E\n\t.L801A138C:\n\t.word 0x8C4293F4\n\t.word 0x00000000\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.word 0xA4430000\n\t.L801A13A0:\n\t.word 0x00042100\n\t.word 0x3C02801F\n\t.word 0x24439584\n\t.word 0x03E00008\n\t.word 0x00831021"); /* 0x90 */

__asm__(".globl func_801A13B4\nfunc_801A13B4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068477\n\t.word 0xAFB00010\n\t.word 0x00001821\n\t.word 0x94440012\n\t.word 0x3C02801F\n\t.word 0x24509D84\n\t.word 0x02031021\n\t.L801A13D8:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10440006\n\t.word 0x00000000\n\t.word 0x24630002\n\t.word 0x28620080\n\t.word 0x1440FFF9\n\t.word 0x02031021\n\t.word 0x00001821\n\t.L801A13FC:\n\t.word 0x00031900\n\t.word 0x3C02801F\n\t.word 0x24509584\n\t.word 0x00708021\n\t.word 0x86040012\n\t.word 0x00000000\n\t.word 0x14800002\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.L801A1420:\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A1440\nfunc_801A1440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C02801F\n\t.word 0x24459F44\n\t.word 0x3C02801F\n\t.word 0x8C4293D8\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L801A1488:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C15801F\n\t.word 0x8EB093D8\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A150C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A1520:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1540:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1560:\n\t.word 0x8EA593D8\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x08068563\n\t.word 0x3C02801F\n\t.L801A1574:\n\t.word 0x3C02801F\n\t.word 0x8C4593D8\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C02801F\n\t.L801A158C:\n\t.word 0x8C4293D8\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L801A1598:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

__asm__(".globl func_801A15C0\nfunc_801A15C0:\n\t.word 0x8CA20000\n\t.word 0x8CA30004\n\t.word 0xAC820000\n\t.word 0xAC830004\n\t.word 0x8CA20008\n\t.word 0x8CA3000C\n\t.word 0xAC820008\n\t.word 0xAC83000C\n\t.word 0x8CA20010\n\t.word 0x8CA30014\n\t.word 0xAC820010\n\t.word 0xAC830014\n\t.word 0x8CA20018\n\t.word 0x8CA3001C\n\t.word 0xAC820018\n\t.word 0x03E00008\n\t.word 0xAC83001C"); /* 0x44 */

extern s16 * D_801E93E0;
s32 func_801A1604(s32 arg0) {
    s32 v = arg0;
    s32 old = *(s32 *)(((u8 *)D_801E93E0) + 0x74);
    if (v & 3) {
        v += 4;
        v &= -4;
    }
    *(s32 *)(((u8 *)D_801E93E0) + 0x74) = old + v;
    return old;
}

void func_801A1638(void) {
    extern u8 *D_801E93D8;
    s32 v;

    v = *(u32 *)((u8 *)D_801E93E0 + 0x74) - *(u32 *)((u8 *)D_801E93D8 + 0xF0);
    if (v & 3) {
        v = (v + 4) & ~3;
    }
    *(u32 *)((u8 *)D_801E93E0 + 0x74) = v;
}

__asm__(".globl func_801A1674\nfunc_801A1674:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x00803821\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00022FC0\n\t.word 0x14A00006\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x080685AF\n\t.word 0x00000000\n\t.L801A16A8:\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x00021027\n\t.word 0x20420001\n\t.L801A16BC:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl func_801A16CC\nfunc_801A16CC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x00803821\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x30 */

__asm__(".globl func_801A16FC\nfunc_801A16FC:\n\t.word 0x3C02801F\n\t.word 0x8C4293E0\n\t.word 0x00000000\n\t.word 0x8C4200AC\n\t.word 0x3C03801F\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x24638E74\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x8CA2000C\n\t.word 0x00042080\n\t.word 0x00A21021\n\t.word 0x00822821\n\t.word 0x8CA30004\n\t.word 0x03E00008\n\t.word 0x00621021"); /* 0x4C */

void func_801A1748(void) {
}

void func_801A1750(void) {
}

void func_801A1758(void) {
}

void func_801A1760(void) {
}

__asm__(".globl func_801A1768\nfunc_801A1768:\n\t.word 0x3C02801F\n\t.word 0x8C4293E0\n\t.word 0x3C03801F\n\t.word 0x8C4200AC\n\t.word 0x24638E74\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x00042080\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x3C02801F\n\t.word 0x8CA3000C\n\t.word 0x8C4293D8\n\t.word 0x00A31821\n\t.word 0x00832821\n\t.word 0xAC4300FC\n\t.word 0x8CA20004\n\t.word 0x03E00008\n\t.word 0x00431021"); /* 0x50 */

__asm__(".globl func_801A17B8\nfunc_801A17B8:\n\t.word 0x27BDFFE0\n\t.word 0x00802821\n\t.word 0x3C0302FF\n\t.word 0xAFB10014\n\t.word 0x3C11801F\n\t.word 0x8E2493F4\n\t.word 0x3463FFFF\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x00A03821\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xAC8200CC\n\t.word 0x30E28000\n\t.word 0x14400014\n\t.word 0x30E47F00\n\t.word 0x0C0685DA\n\t.word 0x00E02021\n\t.word 0x3C03801F\n\t.word 0x00403821\n\t.word 0x8C6593D8\n\t.word 0x8E2393F4\n\t.word 0x8CA400FC\n\t.word 0x946200CA\n\t.word 0xAC6700D0\n\t.word 0xAC6700D4\n\t.word 0xAC6400E4\n\t.word 0x8CE70000\n\t.word 0x8CA400FC\n\t.word 0x30427FFF\n\t.word 0xA46200CA\n\t.word 0xA46200DC\n\t.word 0x00E42021\n\t.word 0x08068629\n\t.word 0xAC6400D8\n\t.L801A184C:\n\t.word 0x00042202\n\t.word 0x0C0685DA\n\t.word 0x30F000FF\n\t.word 0x3C03801F\n\t.word 0x00403821\n\t.word 0x001080C0\n\t.word 0x02078021\n\t.word 0x8C6693D8\n\t.word 0x8E2493F4\n\t.word 0x8CC300FC\n\t.word 0x948200CA\n\t.word 0x24058000\n\t.word 0xAC8700D0\n\t.word 0xAC8700D4\n\t.word 0xAC8300E4\n\t.word 0x8E070000\n\t.word 0x8CC300FC\n\t.word 0x00451025\n\t.word 0xA48200CA\n\t.word 0xA48200DC\n\t.word 0x00E31821\n\t.word 0xAC8300D8\n\t.L801A18A4:\n\t.word 0x0C068462\n\t.word 0x24040005\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

extern u8 *D_801E93E8;
extern u8 D_801EA044[];
u8 *func_801A18C4(void) {
    u8 *p = D_801E93E8;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801EA044;
    t = t + (v & 0xF) * 8;
    return t;
}

s32 func_801A18F0(s32 x, s32 y) {
    extern void func_800BB024(s32, s32);
    u8 *p = (u8 *)D_801E93E0;
    u8 v = p[0xD2];
    if (v < 0xC) { p[0xD2] = v + 1; func_800BB024(x, y); return 0; }
    return 1;
}

__asm__(".globl func_801A1938\nfunc_801A1938:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0x3C08801F\n\t.word 0x3C04801F\n\t.word 0x2484A044\n\t.word 0x8D0393E8\n\t.word 0x30AA00FF\n\t.word 0xAFBF0010\n\t.word 0x90670043\n\t.word 0x30A51F00\n\t.word 0x24E20001\n\t.word 0x30E7000F\n\t.word 0x000738C0\n\t.word 0xA0620043\n\t.word 0x8D0293E8\n\t.word 0x00E42021\n\t.word 0x8443001C\n\t.word 0x24020001\n\t.word 0xA4860004\n\t.word 0xA4820006\n\t.word 0x3062003F\n\t.word 0x00021100\n\t.word 0x30637FC0\n\t.word 0x00031983\n\t.word 0x004A1021\n\t.word 0x00055203\n\t.word 0x006A1821\n\t.word 0x01202821\n\t.word 0xA4820000\n\t.word 0x0C02EC09\n\t.word 0xA4830002\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

extern void func_801A1938(s32, s32, s32);

void func_801A19C4(s32 arg0, s32 arg1) {
    func_801A1938(arg0, arg1, 0x100);
}

__asm__(".globl func_801A19E4\nfunc_801A19E4:\n\t.word 0x3C02801F\n\t.word 0x3C03801F\n\t.word 0x8C4793E0\n\t.word 0x8C6693D8\n\t.word 0x8CE200A4\n\t.word 0x3C03801F\n\t.word 0x00441021\n\t.word 0x90420000\n\t.word 0x24638E74\n\t.word 0x3045007F\n\t.word 0x30420080\n\t.word 0xACC200F8\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C450014\n\t.word 0x3C0300FF\n\t.word 0x00452821\n\t.word 0x00041080\n\t.word 0x00A21021\n\t.word 0x8C480000\n\t.word 0x3463FFFF\n\t.word 0x01031824\n\t.word 0x00651821\n\t.word 0xACC300FC\n\t.word 0x8CE20098\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xACC400F0\n\t.word 0x94820000\n\t.word 0x94830002\n\t.word 0x30420FC0\n\t.word 0x00024182\n\t.word 0x30630100\n\t.word 0x00031C00\n\t.word 0x00031D03\n\t.word 0x3C02801F\n\t.word 0x00031C00\n\t.word 0x8C4293F4\n\t.word 0x00032C03\n\t.word 0x94420092\n\t.word 0x8CC300F8\n\t.word 0x30420060\n\t.word 0x00481025\n\t.word 0x00451025\n\t.word 0x00431025\n\t.word 0x03E00008\n\t.word 0xACC200F4"); /* 0xC4 */

__asm__(".globl func_801A1AA8\nfunc_801A1AA8:\n\t.word 0x3C02801F\n\t.word 0x8C4693E0\n\t.word 0x00000000\n\t.word 0x8CC200A8\n\t.word 0x3C03801F\n\t.word 0x00441021\n\t.word 0x90470000\n\t.word 0x24638E74\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0x00431821\n\t.word 0x00041080\n\t.word 0x00621021\n\t.word 0x8C470000\n\t.word 0x3C02801F\n\t.word 0x8C4593D8\n\t.word 0x00E31821\n\t.word 0xACA300FC\n\t.word 0x8CC2009C\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x03E00008\n\t.word 0xACA400F0"); /* 0x6C */

__asm__(".globl func_801A1B14\nfunc_801A1B14:\n\t.word 0x3C02801F\n\t.word 0x8C4293E0\n\t.word 0x3C07801F\n\t.word 0x8C4300A4\n\t.word 0x8C420098\n\t.word 0x00641821\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x3C02801F\n\t.word 0x8C4893D8\n\t.word 0x80660000\n\t.word 0x94850000\n\t.word 0x8CE393F4\n\t.word 0x94820002\n\t.word 0x30C60080\n\t.word 0x30A50FC0\n\t.word 0x00052982\n\t.word 0x30420100\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x00021400\n\t.word 0x94630092\n\t.word 0x00021403\n\t.word 0xAD0000F8\n\t.word 0x30630060\n\t.word 0x00661825\n\t.word 0x00651825\n\t.word 0x00621825\n\t.word 0x03E00008\n\t.word 0xAD0300FC"); /* 0x78 */

extern s16 * D_801E93E0;
u32 func_801A1B8C(s32 arg0) {
    u8 *e = *(u8 **)(((u8 *)D_801E93E0) + 0x9C);
    u8 *p = (u8 *)((u32)arg0 * 8 + (u32)e);
    return ((*(u16 *)p & 0x3F0) >> 4) | ((*(u16 *)(p + 2) & 0x1FF) << 6);
}

__asm__(".globl func_801A1BC4\nfunc_801A1BC4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C068679\n\t.word 0x00000000\n\t.word 0x3C02801F\n\t.word 0x8C4693D8\n\t.word 0x00000000\n\t.word 0x8CC500F0\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0x30440038\n\t.word 0x94A20002\n\t.word 0x000421C0\n\t.word 0x304300F8\n\t.word 0x00031B00\n\t.word 0x00832025\n\t.word 0x8CC200F8\n\t.word 0x84A30004\n\t.word 0x30420080\n\t.word 0x10400003\n\t.word 0x00031027\n\t.word 0x00031840\n\t.word 0x00031027\n\t.L801A1C24:\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x000218C3\n\t.word 0x84A20006\n\t.word 0x00832025\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x00021880\n\t.word 0x00832025\n\t.word 0x3C02E200\n\t.word 0x00821025\n\t.word 0x8FBF0010\n\t.word 0xACC200F8\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

__asm__(".globl func_801A1C64\nfunc_801A1C64:\n\t.word 0x3C02801F\n\t.word 0x8C4393D8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L801A1C88:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L801A1CA4:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L801A1CB4:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L801A1CC4:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L801A1CCC:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806873F\n\t.word 0x2404001F\n\t.L801A1CF0:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L801A1CFC:\n\t.word 0x306203E0\n\t.L801A1D00:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x08068749\n\t.word 0x240503E0\n\t.L801A1D18:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L801A1D24:\n\t.word 0x30627C00\n\t.L801A1D28:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x08068753\n\t.word 0x24067C00\n\t.L801A1D40:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L801A1D4C:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L801A1D70:\n\t.word 0x3C02801F\n\t.word 0x8C4393D8\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C068671\n\t.word 0x00000000\n\t.word 0x0806876D\n\t.word 0x00000000\n\t.L801A1DA4:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C06864E\n\t.word 0x00000000\n\t.L801A1DB4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

__asm__(".globl func_801A1DC4\nfunc_801A1DC4:\n\t.word 0x3C02801F\n\t.word 0x8C4293D8\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A1E04:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806878A\n\t.word 0x240300FF\n\t.L801A1E1C:\n\t.word 0x1C600003\n\t.word 0x3C02801F\n\t.word 0x00001821\n\t.L801A1E28:\n\t.word 0x3C02801F\n\t.L801A1E2C:\n\t.word 0x8C4293D8\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A1E54:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806879D\n\t.word 0x240500FF\n\t.L801A1E68:\n\t.word 0x1CA00003\n\t.word 0x3C02801F\n\t.word 0x00002821\n\t.L801A1E74:\n\t.word 0x3C02801F\n\t.L801A1E78:\n\t.word 0x8C4293D8\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A1EA0:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687B0\n\t.word 0x240400FF\n\t.L801A1EB4:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A1EC0:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801F\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C4293D8\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x120 */

__asm__(".globl func_801A1EE4\nfunc_801A1EE4:\n\t.word 0x3C04801F\n\t.word 0x8C8393D8\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C8393D8\n\t.L801A1F0C:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L801A1F24:\n\t.word 0x8C8293D8\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A1F60:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687E1\n\t.word 0x240300FF\n\t.L801A1F78:\n\t.word 0x1C600003\n\t.word 0x3C02801F\n\t.word 0x00001821\n\t.L801A1F84:\n\t.word 0x3C02801F\n\t.L801A1F88:\n\t.word 0x8C4293D8\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A1FB0:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687F4\n\t.word 0x240500FF\n\t.L801A1FC4:\n\t.word 0x1CA00003\n\t.word 0x3C02801F\n\t.word 0x00002821\n\t.L801A1FD0:\n\t.word 0x3C02801F\n\t.L801A1FD4:\n\t.word 0x8C4293D8\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A1FFC:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068807\n\t.word 0x240400FF\n\t.L801A2010:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A201C:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801F\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C4293D8\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */

__asm__(".globl func_801A2040\nfunc_801A2040:\n\t.word 0x00803021\n\t.word 0x00052900\n\t.word 0x48854000\n\t.word 0x00C00821\n\t.word 0x00C01021\n\t.word 0x00C01821\n\t.word 0x00C02021\n\t.word 0x302100FF\n\t.word 0x00021202\n\t.word 0x304200FF\n\t.word 0x00031C02\n\t.word 0x306300FF\n\t.word 0x48814800\n\t.word 0x48825000\n\t.word 0x48835800\n\t.word 0x00042602\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x00042600\n\t.word 0x48014800\n\t.word 0x48025000\n\t.word 0x48035800\n\t.word 0x302100FF\n\t.word 0x304200FF\n\t.word 0x00021200\n\t.word 0x306300FF\n\t.word 0x00031C00\n\t.word 0x00203021\n\t.word 0x00C23025\n\t.word 0x00C33025\n\t.word 0x00C43025\n\t.word 0x03E00008\n\t.word 0x00C01021"); /* 0x84 */

__asm__(".globl func_801A20C4\nfunc_801A20C4:\n\t.word 0x3C02801F\n\t.word 0x8C4293D8\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x00000000\n\t.word 0x28C20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806883E\n\t.word 0x240600FF\n\t.L801A20EC:\n\t.word 0x04C10003\n\t.word 0x3C02801F\n\t.word 0x00003021\n\t.L801A20F8:\n\t.word 0x3C02801F\n\t.L801A20FC:\n\t.word 0x8C4293D8\n\t.word 0x00000000\n\t.word 0x8C4500F4\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806884B\n\t.word 0x240500FF\n\t.L801A2120:\n\t.word 0x04A10003\n\t.word 0x3C02801F\n\t.word 0x00002821\n\t.L801A212C:\n\t.word 0x3C02801F\n\t.L801A2130:\n\t.word 0x8C4293D8\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068858\n\t.word 0x240300FF\n\t.L801A2154:\n\t.word 0x04610003\n\t.word 0x3C02801F\n\t.word 0x00001821\n\t.L801A2160:\n\t.word 0x3C02801F\n\t.L801A2164:\n\t.word 0x8C4493D8\n\t.word 0x00051200\n\t.word 0x00C21025\n\t.word 0xAC8300F8\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0xAC8600F0\n\t.word 0xAC8500F4\n\t.word 0x03E00008\n\t.word 0xAC8200FC"); /* 0xC8 */

void func_801A218C(void) {
}

__asm__(".globl func_801A2194\nfunc_801A2194:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00E58823\n\t.word 0x02310018\n\t.word 0x00001012\n\t.word 0xAFB00010\n\t.word 0x00C48023\n\t.word 0x02100018\n\t.word 0xAFBF0018\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00432021\n\t.word 0x3C03801F\n\t.word 0x02002021\n\t.word 0x8C6393D8\n\t.word 0x02202821\n\t.word 0x0C0107A1\n\t.word 0xAC6200FC\n\t.word 0x30420FFF\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A21F8\nfunc_801A21F8:\n\t.word 0x3C02801F\n\t.word 0x8C4893D8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x8C820004\n\t.word 0xAD0000C0\n\t.word 0x8C430000\n\t.word 0x28A200F0\n\t.word 0x14400005\n\t.word 0x24640010\n\t.word 0x00651021\n\t.word 0x9045FF14\n\t.word 0x00000000\n\t.word 0x30A5007F\n\t.L801A2234:\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00021100\n\t.word 0x00822821\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x0460000B\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0x080688A0\n\t.word 0xA50200C4\n\t.L801A227C:\n\t.word 0xA50000C4\n\t.L801A2280:\n\t.word 0x00E02021\n\t.word 0x3C10801F\n\t.word 0x8E0693D8\n\t.word 0x24A50010\n\t.word 0x0C00FF09\n\t.word 0x24C600D0\n\t.word 0x8E0493D8\n\t.word 0x0C0101A9\n\t.word 0x248400D0\n\t.word 0x8E0493D8\n\t.word 0x0C0101CD\n\t.word 0x248400D0\n\t.word 0x8E0693D8\n\t.word 0x00000000\n\t.word 0x24C400C0\n\t.word 0x24C500F0\n\t.word 0x0C01039D\n\t.word 0x24C600FC\n\t.word 0x8E0293D8\n\t.word 0x00000000\n\t.word 0x244200D0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF0 */

__asm__(".globl func_801A22E8\nfunc_801A22E8:\n\t.word 0x27BDFFD0\n\t.word 0x3C02801F\n\t.word 0xAFB50024\n\t.word 0x8C5593D8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84A20000\n\t.word 0x86830000\n\t.word 0x26B000D0\n\t.word 0x00431023\n\t.word 0x26B30100\n\t.word 0xAE020030\n\t.word 0x84A20002\n\t.word 0x86830002\n\t.word 0x02602021\n\t.word 0x00431023\n\t.word 0xAE020034\n\t.word 0x84A20004\n\t.word 0x86830004\n\t.word 0x02602821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAE020038\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x26B100E0\n\t.word 0x8E020030\n\t.word 0x02202021\n\t.word 0xAEC00014\n\t.word 0x00021023\n\t.word 0xAEC20018\n\t.word 0x8E020038\n\t.word 0x02202821\n\t.word 0x0C00FD75\n\t.word 0xAEC20010\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x26B100F0\n\t.word 0x0C010306\n\t.word 0x02203021\n\t.word 0x02202021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96020010\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96020014\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96020020\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96020030\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96020034\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96020038\n\t.word 0x00000000\n\t.word 0xA6420010\n\t.word 0x86820000\n\t.word 0x02402021\n\t.word 0x00021023\n\t.word 0xAEA200D0\n\t.word 0x86820002\n\t.word 0x02002821\n\t.word 0x00021023\n\t.word 0xACA20004\n\t.word 0x86820004\n\t.word 0x24860014\n\t.word 0x00021023\n\t.word 0x0C00FF61\n\t.word 0xACA20008\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801A247C\nfunc_801A247C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x3C02801F\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C870000\n\t.word 0x8C880004\n\t.word 0x8C4293D8\n\t.word 0x8C860008\n\t.word 0x0806893B\n\t.word 0x245100D0\n\t.L801A24B4:\n\t.word 0x000717C2\n\t.L801A24B8:\n\t.word 0x00E21021\n\t.word 0x00021043\n\t.word 0x00623821\n\t.word 0x31030001\n\t.word 0x000817C2\n\t.word 0x01021021\n\t.word 0x00021043\n\t.word 0x00624021\n\t.word 0x30C30001\n\t.word 0x000617C2\n\t.word 0x00C21021\n\t.word 0x00021043\n\t.word 0x00623021\n\t.L801A24EC:\n\t.word 0x04E10002\n\t.word 0x00E01021\n\t.word 0x00021023\n\t.L801A24F8:\n\t.word 0x28422711\n\t.word 0x1040FFED\n\t.word 0x30E30001\n\t.word 0x05010002\n\t.word 0x01001021\n\t.word 0x00021023\n\t.L801A2510:\n\t.word 0x28422711\n\t.word 0x1040FFE8\n\t.word 0x000717C2\n\t.word 0x04C10002\n\t.word 0x00C01021\n\t.word 0x00021023\n\t.L801A2528:\n\t.word 0x28422711\n\t.word 0x1040FFE2\n\t.word 0x000717C2\n\t.word 0x26300020\n\t.word 0x02002021\n\t.word 0x02002821\n\t.word 0xAE270020\n\t.word 0xAE280024\n\t.word 0x0C00FD75\n\t.word 0xAE260028\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x02202021\n\t.word 0x8E230028\n\t.word 0x8E220020\n\t.word 0x02202821\n\t.word 0xAE200004\n\t.word 0x00021023\n\t.word 0xAE230000\n\t.word 0x0C00FD75\n\t.word 0xAE220008\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x26300010\n\t.word 0x0C010306\n\t.word 0x02003021\n\t.word 0x02002021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96230028\n\t.word 0x02601021\n\t.word 0xA6430010\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

__asm__(".globl func_801A2628\nfunc_801A2628:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x00A02021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB10014\n\t.word 0x3C11801F\n\t.word 0xAFBF001C\n\t.word 0x84820000\n\t.word 0x86030000\n\t.word 0x8E2693D8\n\t.word 0x00431023\n\t.word 0xACC200F0\n\t.word 0x84820002\n\t.word 0x86030002\n\t.word 0x02402821\n\t.word 0x00431023\n\t.word 0xACC200F4\n\t.word 0x84820004\n\t.word 0x86030004\n\t.word 0x24C400F0\n\t.word 0x00431023\n\t.word 0x0C06891F\n\t.word 0xACC200F8\n\t.word 0x02402021\n\t.word 0x86030000\n\t.word 0x8E2693D8\n\t.word 0x00031823\n\t.word 0xACC300F0\n\t.word 0x86030002\n\t.word 0x24C500F0\n\t.word 0x00031823\n\t.word 0xACC300F4\n\t.word 0x86030004\n\t.word 0x00408021\n\t.word 0x00031823\n\t.word 0xACC300F8\n\t.word 0x0C00FF61\n\t.word 0x24860014\n\t.word 0x02001021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

s32 func_801A2194(s16, s16, s16, s16);
s32 func_801A247C(u8 *, s32);
extern u8 *D_801E93D8;

s32 func_801A26E8(s16 *arg0, s16 *arg1, s32 arg2) {
    s32 angle;
    s32 biased;
    s32 ret;

    *(s32 *)(D_801E93D8 + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801E93D8 + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801E93D8 + 0xF8) = arg1[2] - arg0[2];
    angle = func_801A2194(arg0[0], arg0[2], arg1[0], arg1[2]);
    biased = angle + 0x400;
    angle = biased & 0xFFF;
    if (angle < 0x800) {
        *(s32 *)(D_801E93D8 + 0xF4) = ~*(s32 *)(D_801E93D8 + 0xF4) + 1;
    }
    *(s32 *)(D_801E93D8 + 0xF8) = ~*(s32 *)(D_801E93D8 + 0xF8) + 1;
    angle = func_801A2194(arg0[1], arg0[2], arg1[1], arg1[2]);
    ret = 0;
    if (angle < 0x401) {
        ret = 0; // keeps this comparison separate in the generated code
    } else if (angle < 0xC00) {
        ret = -1;
    }
    func_801A247C(D_801E93D8 + 0xF0, arg2);
    return ret;
}

__asm__(".globl func_801A2818\nfunc_801A2818:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x3C02801F\n\t.word 0x9204A2C2\n\t.word 0x2442A2C4\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC09\n\t.word 0xA4820006\n\t.word 0x9202A2C2\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA202A2C2\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A2894\nfunc_801A2894:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x3C02801F\n\t.word 0x9204A2C2\n\t.word 0x2442A2C4\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC37\n\t.word 0xA4820006\n\t.word 0x9202A2C2\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA202A2C2\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A2910\nfunc_801A2910:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x3C02801F\n\t.word 0x2442A2C4\n\t.word 0x9204A2C2\n\t.word 0x00052C00\n\t.word 0xAFBF0014\n\t.word 0x94E30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94E20002\n\t.word 0x00063400\n\t.word 0xA4820002\n\t.word 0x94E20004\n\t.word 0x00052C03\n\t.word 0xA4820004\n\t.word 0x94E20006\n\t.word 0x00063403\n\t.word 0x0C02EC50\n\t.word 0xA4820006\n\t.word 0x9202A2C2\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA202A2C2\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_801A2994\nfunc_801A2994:\n\t.word 0x27BDFFC8\n\t.word 0x3C02801F\n\t.word 0xAFB20018\n\t.word 0x8C5293D8\n\t.word 0xAFBE0030\n\t.word 0x00E0F021\n\t.word 0xAFBF0034\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAFA40038\n\t.word 0xAFA5003C\n\t.word 0x10A00007\n\t.word 0xAFA60040\n\t.word 0x0C02F108\n\t.word 0x00000000\n\t.word 0x8FA40038\n\t.word 0x8FA5003C\n\t.word 0x0C02F46D\n\t.word 0x00000000\n\t.L801A29F4:\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x8D020004\n\t.word 0x00000000\n\t.word 0x8C570000\n\t.word 0x00000000\n\t.word 0x26E20010\n\t.word 0x8C430024\n\t.word 0x8C44002C\n\t.word 0x24110001\n\t.word 0xAE4000D0\n\t.word 0x92E20000\n\t.word 0x2473FE0C\n\t.word 0x247601F4\n\t.word 0x2494FE0C\n\t.word 0x0222102A\n\t.word 0x10400025\n\t.word 0x249501F4\n\t.word 0x26F00050\n\t.L801A2A40:\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x264400D0\n\t.word 0x264500D8\n\t.word 0x9602FFF2\n\t.word 0x264600FC\n\t.word 0x0C010339\n\t.word 0xA64200D4\n\t.word 0x864300D8\n\t.word 0x00000000\n\t.word 0x0073102A\n\t.word 0x10400003\n\t.word 0x02C3102A\n\t.word 0x08068AA4\n\t.word 0x00609821\n\t.L801A2A84:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x0060B021\n\t.L801A2A90:\n\t.word 0x864300DC\n\t.word 0x00000000\n\t.word 0x0074102A\n\t.word 0x10400003\n\t.word 0x02A3102A\n\t.word 0x08068AAE\n\t.word 0x0060A021\n\t.L801A2AAC:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x0060A821\n\t.L801A2AB8:\n\t.word 0x92E20000\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFDE\n\t.word 0x26100030\n\t.L801A2ACC:\n\t.word 0x02761021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00028843\n\t.word 0x02D1B023\n\t.word 0x02951021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0xA65100D0\n\t.word 0x00028843\n\t.word 0x02B1A823\n\t.word 0x3C10801F\n\t.word 0x26109584\n\t.word 0x02002021\n\t.word 0xA65100D4\n\t.word 0x0C0101A9\n\t.word 0xA64000D2\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x264400D0\n\t.word 0x265000D8\n\t.word 0x02002821\n\t.word 0x265100FC\n\t.word 0x0C010339\n\t.word 0x02203021\n\t.word 0x86010000\n\t.word 0x86020002\n\t.word 0x86030004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x0C00FB8D\n\t.word 0x24040200\n\t.word 0x0040A021\n\t.word 0x265000B0\n\t.word 0x02009821\n\t.word 0x0220B821\n\t.word 0x00151023\n\t.word 0xA64000B0\n\t.word 0xA6020024\n\t.word 0x00161023\n\t.word 0x02D40018\n\t.word 0xA61E0002\n\t.word 0xA6150004\n\t.word 0xA61E000A\n\t.word 0xA6160010\n\t.word 0xA61E0012\n\t.word 0xA6000014\n\t.word 0xA61E001A\n\t.word 0xA6000020\n\t.word 0xA61E0022\n\t.word 0xA61E002A\n\t.word 0xA6020030\n\t.word 0x00001812\n\t.word 0xA61E0032\n\t.word 0xA6000034\n\t.word 0x02B40018\n\t.word 0xA61E003A\n\t.word 0xA6000040\n\t.word 0xA61E0042\n\t.word 0xA6000044\n\t.word 0x00038B03\n\t.word 0x00111823\n\t.word 0xA6110008\n\t.word 0xA6110018\n\t.word 0x00008821\n\t.word 0xA6030028\n\t.word 0xA6030038\n\t.word 0x00004812\n\t.word 0x0009AB03\n\t.word 0x00151023\n\t.word 0xA615000C\n\t.word 0xA602001C\n\t.word 0xA602002C\n\t.word 0xA615003C\n\t.L801A2BF8:\n\t.word 0x02602021\n\t.word 0x02602821\n\t.word 0x02E03021\n\t.word 0x0C010379\n\t.word 0x02E03821\n\t.word 0x26310001\n\t.word 0x2A220009\n\t.word 0x1440FFF8\n\t.word 0x26730008\n\t.word 0x02009821\n\t.word 0x8E640000\n\t.word 0x8E650010\n\t.word 0x8E660020\n\t.word 0x0C0103A9\n\t.word 0x00000000\n\t.word 0x1840003B\n\t.word 0x2402FFFF\n\t.word 0x8FA80040\n\t.word 0x00000000\n\t.word 0x15020005\n\t.word 0x3C02801F\n\t.word 0x3C028010\n\t.word 0x8C56A5E8\n\t.word 0x08068B1D\n\t.word 0x26D64064\n\t.L801A2C5C:\n\t.word 0x8C4293DC\n\t.word 0x8FA80040\n\t.word 0x8C43004C\n\t.word 0x31023FFC\n\t.word 0x0062B021\n\t.word 0x02009821\n\t.L801A2C74:\n\t.word 0x3C15E100\n\t.word 0x36B50040\n\t.word 0x8FA20048\n\t.word 0x00008821\n\t.word 0x305400FF\n\t.word 0x00141200\n\t.word 0x02821025\n\t.word 0x00141C00\n\t.word 0x0043A025\n\t.word 0x3C02801F\n\t.word 0x8C4293E0\n\t.word 0x3C033200\n\t.word 0x8C52007C\n\t.word 0x0283A025\n\t.word 0x26500020\n\t.L801A2CB0:\n\t.word 0x34020008\n\t.word 0xA2420003\n\t.word 0xAE400008\n\t.word 0x02C02021\n\t.word 0x02402821\n\t.word 0xAE15FFE4\n\t.word 0xAE14FFEC\n\t.word 0xAE00FFF4\n\t.word 0xAE00FFFC\n\t.word 0x8E620040\n\t.word 0x26520024\n\t.word 0xAE02FFF0\n\t.word 0x02711021\n\t.word 0x8C420000\n\t.word 0x26230008\n\t.word 0xAE02FFF8\n\t.word 0x30620038\n\t.word 0x02621021\n\t.word 0x8C420000\n\t.word 0x00608821\n\t.word 0x0C013561\n\t.word 0xAE020000\n\t.word 0x2A220040\n\t.word 0x1440FFE8\n\t.word 0x26100024\n\t.word 0x3C02801F\n\t.word 0x8C4293E0\n\t.word 0x00000000\n\t.word 0xAC52007C\n\t.L801A2D24:\n\t.word 0x8FA8003C\n\t.word 0x00000000\n\t.word 0x11000004\n\t.word 0x00000000\n\t.word 0x8FA40038\n\t.word 0x0C02F108\n\t.word 0x00000000\n\t.L801A2D40:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3E0 */

__asm__(".globl func_801A2D74\nfunc_801A2D74:\n\t.word 0x18C00078\n\t.word 0x00000000\n\t.word 0x24AD0004\n\t.L801A2D80:\n\t.word 0x84890000\n\t.word 0x00000000\n\t.word 0x312B001F\n\t.word 0x312203E0\n\t.word 0x00025143\n\t.word 0x31237C00\n\t.word 0x31228000\n\t.word 0x01404821\n\t.word 0xA5A20002\n\t.word 0x016A102A\n\t.word 0x14400002\n\t.word 0x00036283\n\t.word 0x01604821\n\t.L801A2DB4:\n\t.word 0x012C102A\n\t.word 0x10400002\n\t.word 0x014B102A\n\t.word 0x01804821\n\t.L801A2DC4:\n\t.word 0x14400002\n\t.word 0x01401821\n\t.word 0x01601821\n\t.L801A2DD0:\n\t.word 0x0183102A\n\t.word 0x10400003\n\t.word 0x01234021\n\t.word 0x01801821\n\t.word 0x01234021\n\t.L801A2DE4:\n\t.word 0x000817C2\n\t.word 0x01021021\n\t.word 0x01233823\n\t.word 0x14E00004\n\t.word 0x00027043\n\t.word 0x00004021\n\t.word 0x08068BCE\n\t.word 0x01001821\n\t.L801A2E04:\n\t.word 0x29C20011\n\t.word 0x1040000E\n\t.word 0x00071200\n\t.word 0x0048001A\n\t.word 0x15000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A2E20:\n\t.word 0x2401FFFF\n\t.word 0x15010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A2E38:\n\t.word 0x00004012\n\t.word 0x08068B9F\n\t.word 0x00000000\n\t.L801A2E44:\n\t.word 0x00071A00\n\t.word 0x24020040\n\t.word 0x00481023\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A2E60:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A2E78:\n\t.word 0x00004012\n\t.L801A2E7C:\n\t.word 0x1569000F\n\t.word 0x014C1023\n\t.word 0x000211C0\n\t.word 0x0047001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A2E98:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A2EB0:\n\t.word 0x00001812\n\t.word 0x08068BCF\n\t.word 0x24840002\n\t.L801A2EBC:\n\t.word 0x15490010\n\t.word 0x016A1023\n\t.word 0x018B1023\n\t.word 0x000211C0\n\t.word 0x0047001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A2EDC:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A2EF4:\n\t.word 0x00001012\n\t.word 0x08068BCE\n\t.word 0x24430100\n\t.L801A2F00:\n\t.word 0x000211C0\n\t.word 0x0047001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A2F14:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A2F2C:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x24430200\n\t.L801A2F38:\n\t.word 0x24840002\n\t.L801A2F3C:\n\t.word 0xA4A30000\n\t.word 0xA5AEFFFE\n\t.word 0xA5A80000\n\t.word 0x25AD0008\n\t.word 0x24C6FFFF\n\t.word 0x1CC0FF8B\n\t.word 0x24A50008\n\t.L801A2F58:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1EC */

__asm__(".globl func_801A2F60\nfunc_801A2F60:\n\t.word 0x27BDFFF8\n\t.word 0x00C06821\n\t.word 0x3C02801F\n\t.word 0x8C4793D8\n\t.word 0x3C022AAA\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8CE600F0\n\t.word 0x3442AAAB\n\t.word 0x00C20018\n\t.word 0x8CEF00F4\n\t.word 0x8CF000F8\n\t.word 0x8CF900FC\n\t.word 0x000617C3\n\t.word 0x00008810\n\t.word 0x001119C3\n\t.word 0x00627023\n\t.word 0x000E1040\n\t.word 0x004E1021\n\t.word 0x00021200\n\t.word 0x00C27023\n\t.word 0x29E20101\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068BF5\n\t.word 0x240F0100\n\t.L801A2FC8:\n\t.word 0x05210002\n\t.word 0x00000000\n\t.word 0x00007821\n\t.L801A2FD4:\n\t.word 0x19A00092\n\t.word 0x24180280\n\t.word 0x248C0006\n\t.L801A2FE0:\n\t.word 0x84890000\n\t.word 0x00000000\n\t.word 0x01C91023\n\t.word 0x004F0018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A3000:\n\t.word 0x00021203\n\t.word 0x01224821\n\t.word 0x29220300\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068C0A\n\t.word 0x2529FD00\n\t.L801A301C:\n\t.word 0x05210002\n\t.word 0x00000000\n\t.word 0x25290300\n\t.L801A3028:\n\t.word 0x8582FFFC\n\t.word 0x00000000\n\t.word 0x00503821\n\t.word 0x28E20021\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068C15\n\t.word 0x24070020\n\t.L801A3048:\n\t.word 0x04E10002\n\t.word 0x00000000\n\t.word 0x00003821\n\t.L801A3054:\n\t.word 0x8582FFFE\n\t.word 0x00000000\n\t.word 0x00591821\n\t.word 0x28620101\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068C20\n\t.word 0x24030100\n\t.L801A3074:\n\t.word 0x04610003\n\t.word 0x28E20011\n\t.word 0x00001821\n\t.L801A3080:\n\t.word 0x28E20011\n\t.L801A3084:\n\t.word 0x10400004\n\t.word 0x24020100\n\t.word 0x00431023\n\t.word 0x00E20018\n\t.word 0x00008812\n\t.L801A3098:\n\t.word 0x24020020\n\t.word 0x00471023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A30B4:\n\t.word 0x00021203\n\t.word 0x00474021\n\t.word 0x25260100\n\t.word 0x00E23823\n\t.word 0x28C20301\n\t.word 0x14400003\n\t.word 0x28C20080\n\t.word 0x2526FE00\n\t.word 0x28C20080\n\t.L801A30D8:\n\t.word 0x10400003\n\t.word 0x01071023\n\t.word 0x08068C42\n\t.word 0x00460018\n\t.L801A30E8:\n\t.word 0x28C20180\n\t.word 0x1440000E\n\t.word 0x01005821\n\t.word 0x28C20280\n\t.word 0x1040000A\n\t.word 0x01071823\n\t.word 0x03061023\n\t.word 0x00620018\n\t.L801A3108:\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A3118:\n\t.word 0x00021203\n\t.word 0x08068C4A\n\t.word 0x00E25821\n\t.L801A3124:\n\t.word 0x00E05821\n\t.L801A3128:\n\t.word 0x01203021\n\t.word 0x28C20080\n\t.word 0x10400003\n\t.word 0x01071023\n\t.word 0x08068C58\n\t.word 0x00460018\n\t.L801A3140:\n\t.word 0x28C20180\n\t.word 0x1440000E\n\t.word 0x01005021\n\t.word 0x28C20280\n\t.word 0x1040000A\n\t.word 0x01071823\n\t.word 0x03061023\n\t.word 0x00620018\n\t.L801A3160:\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A3170:\n\t.word 0x00021203\n\t.word 0x08068C60\n\t.word 0x00E25021\n\t.L801A317C:\n\t.word 0x00E05021\n\t.L801A3180:\n\t.word 0x2526FF00\n\t.word 0x04C10003\n\t.word 0x28C20080\n\t.word 0x25260200\n\t.word 0x28C20080\n\t.L801A3194:\n\t.word 0x10400003\n\t.word 0x01071023\n\t.word 0x08068C71\n\t.word 0x00460018\n\t.L801A31A4:\n\t.word 0x28C20180\n\t.word 0x1440000E\n\t.word 0x01001821\n\t.word 0x28C20280\n\t.word 0x1040000A\n\t.word 0x01071823\n\t.word 0x03061023\n\t.word 0x00620018\n\t.L801A31C4:\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A31D4:\n\t.word 0x00021203\n\t.word 0x08068C79\n\t.word 0x00E21821\n\t.L801A31E0:\n\t.word 0x00E01821\n\t.L801A31E4:\n\t.word 0x316B001F\n\t.word 0x3142001F\n\t.word 0x00025140\n\t.word 0x3062001F\n\t.word 0x00021A80\n\t.word 0x95880000\n\t.word 0x258C0008\n\t.word 0x24840008\n\t.word 0x25ADFFFF\n\t.word 0x016A1025\n\t.word 0x00431025\n\t.word 0x00481025\n\t.word 0xA4A20000\n\t.word 0x1DA0FF71\n\t.word 0x24A50002\n\t.L801A3220:\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2D4 */

__asm__(".globl func_801A3234\nfunc_801A3234:\n\t.word 0x18C00065\n\t.word 0x00000000\n\t.word 0x24AD0004\n\t.L801A3240:\n\t.word 0x84880000\n\t.word 0x00000000\n\t.word 0x310A001F\n\t.word 0x310203E0\n\t.word 0x00024943\n\t.word 0x31037C00\n\t.word 0x31028000\n\t.word 0x01204021\n\t.word 0xA5A20002\n\t.word 0x0149102A\n\t.word 0x14400002\n\t.word 0x00031A83\n\t.word 0x01404021\n\t.L801A3274:\n\t.word 0x0103102A\n\t.word 0x10400002\n\t.word 0x012A102A\n\t.word 0x00604021\n\t.L801A3284:\n\t.word 0x14400002\n\t.word 0x01203821\n\t.word 0x01403821\n\t.L801A3290:\n\t.word 0x0067102A\n\t.word 0x10400002\n\t.word 0x01005821\n\t.word 0x00603821\n\t.L801A32A0:\n\t.word 0x01673823\n\t.word 0x14E00003\n\t.word 0x00006021\n\t.word 0x08068CEB\n\t.word 0x01801821\n\t.L801A32B4:\n\t.word 0x15600003\n\t.word 0x00071200\n\t.word 0x08068CBC\n\t.word 0x00006021\n\t.L801A32C4:\n\t.word 0x004B001A\n\t.word 0x15600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A32D4:\n\t.word 0x2401FFFF\n\t.word 0x15610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A32EC:\n\t.word 0x00006012\n\t.L801A32F0:\n\t.word 0x1548000F\n\t.word 0x01231023\n\t.word 0x000211C0\n\t.word 0x0047001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A330C:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A3324:\n\t.word 0x00001812\n\t.word 0x08068CEC\n\t.word 0x24840002\n\t.L801A3330:\n\t.word 0x15280010\n\t.word 0x01491023\n\t.word 0x006A1023\n\t.word 0x000211C0\n\t.word 0x0047001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A3350:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A3368:\n\t.word 0x00001012\n\t.word 0x08068CEB\n\t.word 0x24430100\n\t.L801A3374:\n\t.word 0x000211C0\n\t.word 0x0047001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A3388:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A33A0:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x24430200\n\t.L801A33AC:\n\t.word 0x24840002\n\t.L801A33B0:\n\t.word 0xA4A30000\n\t.word 0xA5ACFFFE\n\t.word 0xA5AB0000\n\t.word 0x25AD0008\n\t.word 0x24C6FFFF\n\t.word 0x1CC0FF9E\n\t.word 0x24A50008\n\t.L801A33CC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A0 */

__asm__(".globl func_801A33D4\nfunc_801A33D4:\n\t.word 0x27BDFFF0\n\t.word 0x00C0C021\n\t.word 0x3C02801F\n\t.word 0x8C4793D8\n\t.word 0x3C022AAA\n\t.word 0xAFB3000C\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8CE600F0\n\t.word 0x3442AAAB\n\t.word 0x00C20018\n\t.word 0x8CF900F4\n\t.word 0x8CF200F8\n\t.word 0x8CF100FC\n\t.word 0x000617C3\n\t.word 0x00009810\n\t.word 0x001319C3\n\t.word 0x00621823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021200\n\t.word 0x00C21823\n\t.word 0x2B220101\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068D14\n\t.word 0x24190100\n\t.L801A3444:\n\t.word 0x07210002\n\t.word 0x00000000\n\t.word 0x0000C821\n\t.L801A3450:\n\t.word 0x1B00008A\n\t.word 0x34108000\n\t.word 0x248F0006\n\t.L801A345C:\n\t.word 0x84860000\n\t.word 0x00000000\n\t.word 0x00C3102A\n\t.word 0x10400006\n\t.word 0x00663823\n\t.word 0x28E20180\n\t.word 0x14400009\n\t.word 0x00661023\n\t.word 0x08068D26\n\t.word 0x24C60300\n\t.L801A3484:\n\t.word 0x00C33823\n\t.word 0x28E20180\n\t.word 0x14400003\n\t.word 0x00661023\n\t.word 0x24630300\n\t.L801A3498:\n\t.word 0x00661023\n\t.L801A349C:\n\t.word 0x00590018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A34B0:\n\t.word 0x00021203\n\t.word 0x00C23021\n\t.word 0x28C20300\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068D36\n\t.word 0x24C6FD00\n\t.L801A34CC:\n\t.word 0x04C10002\n\t.word 0x00000000\n\t.word 0x24C60300\n\t.L801A34D8:\n\t.word 0x85E2FFFC\n\t.word 0x00000000\n\t.word 0x00525021\n\t.word 0x29420101\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068D41\n\t.word 0x240A0100\n\t.L801A34F8:\n\t.word 0x05410002\n\t.word 0x00000000\n\t.word 0x00005021\n\t.L801A3504:\n\t.word 0x85E2FFFE\n\t.word 0x00000000\n\t.word 0x00514821\n\t.word 0x29220021\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068D4C\n\t.word 0x24090020\n\t.L801A3524:\n\t.word 0x05210002\n\t.word 0x00000000\n\t.word 0x00004821\n\t.L801A3530:\n\t.word 0x04C10002\n\t.word 0x00C04021\n\t.word 0x24C8007F\n\t.L801A353C:\n\t.word 0x24020100\n\t.word 0x004A1023\n\t.word 0x01220018\n\t.word 0x000841C3\n\t.word 0x000811C0\n\t.word 0x00003812\n\t.word 0x04E10002\n\t.word 0x00C25823\n\t.word 0x24E700FF\n\t.L801A3560:\n\t.word 0x014B0018\n\t.word 0x00001012\n\t.word 0x02021023\n\t.word 0x00000000\n\t.word 0x01220018\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00073A03\n\t.word 0x24C67FFF\n\t.L801A3584:\n\t.word 0x24020080\n\t.word 0x004B1023\n\t.word 0x01420018\n\t.word 0x00001012\n\t.word 0x02021023\n\t.word 0x00000000\n\t.word 0x01220018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x000653C3\n\t.word 0x24427FFF\n\t.L801A35B0:\n\t.word 0x15000005\n\t.word 0x000233C3\n\t.word 0x01207021\n\t.word 0x00C06821\n\t.word 0x08068D90\n\t.word 0x00E06021\n\t.L801A35C8:\n\t.word 0x24020001\n\t.word 0x15020005\n\t.word 0x24020002\n\t.word 0x01407021\n\t.word 0x01206821\n\t.word 0x08068D90\n\t.word 0x00E06021\n\t.L801A35E4:\n\t.word 0x15020005\n\t.word 0x24020003\n\t.word 0x00E07021\n\t.word 0x01206821\n\t.word 0x08068D90\n\t.word 0x00C06021\n\t.L801A35FC:\n\t.word 0x15020005\n\t.word 0x24020004\n\t.word 0x00E07021\n\t.word 0x01406821\n\t.word 0x08068D90\n\t.word 0x01206021\n\t.L801A3614:\n\t.word 0x15020005\n\t.word 0x24020005\n\t.word 0x00C07021\n\t.word 0x00E06821\n\t.word 0x08068D90\n\t.word 0x01206021\n\t.L801A362C:\n\t.word 0x15020005\n\t.word 0x31CE001F\n\t.word 0x01207021\n\t.word 0x00E06821\n\t.word 0x01406021\n\t.L801A3640:\n\t.word 0x31CE001F\n\t.L801A3644:\n\t.word 0x31A2001F\n\t.word 0x00026940\n\t.word 0x3182001F\n\t.word 0x00026280\n\t.word 0x95E70000\n\t.word 0x25EF0008\n\t.word 0x24840008\n\t.word 0x2718FFFF\n\t.word 0x01CD1025\n\t.word 0x004C1025\n\t.word 0x00471025\n\t.word 0xA4A20000\n\t.word 0x1F00FF79\n\t.word 0x24A50002\n\t.L801A367C:\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2C4 */


void *func_801A3698(void) {
    u8 *v0 = func_801A13B4(*(u16 *)(D_801E93F4 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801E93F4 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    return D_801E93F4 + 0x94;
}


__asm__(".globl func_801A3744\nfunc_801A3744:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8E0293F4\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E0693F4\n\t.word 0x00000000\n\t.word 0x24C30094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C04801F\n\t.word 0x84C3008C\n\t.word 0x8C8593D8\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

extern void *func_801A13B4__a38b0(u16) __asm__("func_801A13B4");
extern void ScaleMatrix__a38b0(void *, void *) __asm__("ScaleMatrix");
extern u8 *D_801E93F4__a38b0 __asm__("D_801E93F4");
extern u8 *D_801E93D8__a38b0 __asm__("D_801E93D8");

void func_801A38B0(void) {
    u8 *m = func_801A13B4__a38b0(*(u16 *)(D_801E93F4__a38b0 + 0x9C));

    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    gte_ldv0(D_801E93F4__a38b0 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    {
        u8 *q = D_801E93D8__a38b0;
        u8 *dst = q + 0xD0;

        *(s32 *)(q + 0xD4) = *(s32 *)(q + 0xF0);
        *(s32 *)(q + 0xD8) = *(s32 *)(q + 0xF4);
        *(s32 *)(q + 0xDC) = *(s32 *)(q + 0xF8);
        *(s32 *)(dst + 0) = *(s32 *)(m + 0);
        *(s32 *)(dst + 4) = *(s32 *)(m + 4);
        *(s32 *)(dst + 8) = *(s32 *)(m + 8);
        *(s32 *)(dst + 12) = *(s32 *)(m + 12);
        *(s32 *)(dst + 16) = *(s32 *)(m + 16);
        *(s32 *)(dst + 20) = *(s32 *)(m + 20);
        *(s32 *)(dst + 24) = *(s32 *)(m + 24);
        *(s32 *)(dst + 28) = *(s32 *)(m + 28);
        ScaleMatrix__a38b0(dst, q + 0xF0);
    }
}

__asm__(".globl func_801A39E4\nfunc_801A39E4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8E0293F4\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C07801F\n\t.word 0x24E79504\n\t.word 0xC8E00000\n\t.word 0xC8E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E0693F4\n\t.word 0x3C04801F\n\t.word 0x84C3008C\n\t.word 0x8C8593D8\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_801A3B50\nfunc_801A3B50:\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00A09021\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C11801F\n\t.word 0x8E2693D8\n\t.word 0x02602021\n\t.word 0x24C500F4\n\t.word 0x0C01039D\n\t.word 0x24C600D4\n\t.word 0x8E2393D8\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xAC6200E0\n\t.word 0x8E020004\n\t.word 0x246400E0\n\t.word 0xAC820004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x8E020010\n\t.word 0x246500D4\n\t.word 0xAC820010\n\t.word 0xAC7200DC\n\t.word 0xAC7200D8\n\t.word 0x0C010159\n\t.word 0xAC7200D4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

void func_801A3C1C(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void func_801A1440(s32, s32);
    extern u8 *D_801E93F4;
    extern u8 *D_801E93D8;
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotTrans(void *, void *, void *);
    void MulMatrix2(void *, void *);
    void ScaleMatrix(void *, void *);
    u8 *temp_v0;

    func_801A1440(arg1, arg3);
    temp_v0 = func_801A13B4(*(u16 *)(D_801E93F4 + 0x9C));
    SetRotMatrix(temp_v0);
    SetTransMatrix(temp_v0);
    RotTrans(arg0, D_801E93D8 + 0xF4, D_801E93D8 + 0xC0);
    MulMatrix2(temp_v0, D_801E93D8 + 0xE0);
    *(s32 *)(D_801E93D8 + 0xC8) = arg2;
    *(s32 *)(D_801E93D8 + 0xC4) = arg2;
    *(s32 *)(D_801E93D8 + 0xC0) = arg2;
    ScaleMatrix(D_801E93D8 + 0xE0, D_801E93D8 + 0xC0);
    SetRotMatrix(D_801E93D8 + 0xE0);
    SetTransMatrix(D_801E93D8 + 0xE0);
}
















extern s32 func_801A11DC__b13(void) __asm__("func_801A11DC");


void *func_801A3CF0(void) {
    u8 *s0v;
    void *v0;
    s0v = (u8 *)func_801A11DC__b13();
    v0 = func_801A13B4(*(u16 *)(D_801E93F4 + 0x9C));
    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(s0v + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    return v0;
}


extern s32 D_801E93FC;

void func_801A3D9C(void) {
    u8 *a2 = D_801E93F4;
    u8 *a0 = D_801E93D8;
    u8 *v1 = (u8 *)D_801E93E0;
    s32 *a1 = *(s32 **)(a2 + 0xD8);
    void *v0;
    u16 n;

    D_801E93FC = (s32)a1;
    *(s32 *)(a0 + 0x6C) = a1[0];
    *(s32 *)(a0 + 0x64) = *(s32 *)(v1 + 0x7C);
    n = *(u16 *)(a2 + 0x9C);
    D_801E93FC = (s32)(++a1);
    v0 = func_801A13B4(n);

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801E93F4 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}

__asm__(".globl func_801A3E80\nfunc_801A3E80:\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x48800000\n\t.word 0x48800800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A3F18\nfunc_801A3F18:\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L801A3F2C:\n\t.word 0x3C06801F\n\t.word 0x8CC493DC\n\t.word 0x3C02801F\n\t.word 0x90830044\n\t.word 0x24429404\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C02801F\n\t.L801A3F6C:\n\t.word 0x3102007F\n\t.word 0x3C05801F\n\t.word 0xA0820042\n\t.word 0x3C02801F\n\t.word 0x8CC393DC\n\t.word 0x8C4493E0\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA493F4\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L801A3FEC:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA493F4\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L801A4038:\n\t.word 0x8CA293F4\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801B\n\t.word 0x24631D2C\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801F\n\t.L801A40E0:\n\t.word 0x8C4393DC\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08068FCB\n\t.word 0xA0620044\n\t.L801A40FC:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A410C(void) {
    s16 *p = *(s16 **)0x801E93F4;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A4134(void) {
    s16 *p = *(s16 **)0x801E93F4;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

__asm__(".globl func_801A415C\nfunc_801A415C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8E0293F4\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E0493F4\n\t.word 0x94430094\n\t.word 0x00000000\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0xA4830096\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A41C0\nfunc_801A41C0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8E0293F4\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E0493F4\n\t.word 0x94430094\n\t.word 0x8485005E\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0x84850062\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0xA4830096\n\t.word 0x84830066\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A423C\nfunc_801A423C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8E0293F4\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C03801F\n\t.word 0x8E0293F4\n\t.word 0x8C6393D8\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L801A4294:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C10801F\n\t.word 0x8E0493F4\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801B\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x24631D2C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801F\n\t.word 0x8C4293D8\n\t.word 0x8E0393F4\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L801A4354:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

extern s32 rsin(s32);
extern s32 rcos(s32);
extern s32 func_801A11DC(s16);
extern u8 *D_801E93F4;

void func_801A4384(void) {
    s32 ret;
    s16 angle;
    s32 a;
    s32 extra;

    ret = func_801A11DC(*(s16 *)(D_801E93F4 + 0xB0));
    angle = *(s16 *)(D_801E93F4 + 0x66);
    a = rcos(angle) >> 4;
    a = a * (*(s32 *)(D_801E93F4 + 0x5C) >> 8);
    *(u16 *)(D_801E93F4 + 0x98) = *(u16 *)(ret + 0x98) + (a >> 16);
    a = rsin(angle) >> 4;
    a = a * (*(s32 *)(D_801E93F4 + 0x5C) >> 8);
    extra = *(s16 *)(D_801E93F4 + 0x62);
    *(u16 *)(D_801E93F4 + 0x94) = *(u16 *)(ret + 0x94) + (a >> 16);
    *(u16 *)(D_801E93F4 + 0x96) = *(u16 *)(ret + 0x96) + extra;
}
 /* 0xD0 */

void func_801A4454(void) {
}

void func_801A445C(void) {
}

__asm__(".globl func_801A4464\nfunc_801A4464:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801F\n\t.word 0x8E2293F4\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C5000A0\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x86040002\n\t.word 0x0C068477\n\t.word 0x00408021\n\t.word 0x00403021\n\t.word 0x84C40094\n\t.word 0x8E2593F4\n\t.word 0x86020094\n\t.word 0x84A30052\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020094\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L801A44CC:\n\t.word 0x00042203\n\t.word 0x84A3005E\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20094\n\t.word 0x84C40096\n\t.word 0x86020096\n\t.word 0x84A30056\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020096\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L801A4508:\n\t.word 0x00042203\n\t.word 0x84A30062\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20096\n\t.word 0x84C40098\n\t.word 0x86020098\n\t.word 0x84A3005A\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020098\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L801A4544:\n\t.word 0x00042203\n\t.word 0x84A30066\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20098\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

void func_801A4570(void) {
}

__asm__(".globl func_801A4578\nfunc_801A4578:\n\t.word 0x3C02801F\n\t.word 0x3C03801F\n\t.word 0x8C4493F4\n\t.word 0x8C6393E8\n\t.word 0x9082001B\n\t.word 0x8485005E\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x8C8300A0\n\t.word 0x8C420064\n\t.word 0x84660000\n\t.word 0x8C430000\n\t.word 0x30C21000\n\t.word 0x84670002\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x84620008\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A45D8:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x0806917B\n\t.word 0xA4820094\n\t.L801A45E8:\n\t.word 0xA4850094\n\t.L801A45EC:\n\t.word 0x84850062\n\t.word 0x30C20800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000A\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A4618:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x0806918B\n\t.word 0xA4820096\n\t.L801A4628:\n\t.word 0xA4850096\n\t.L801A462C:\n\t.word 0x84850066\n\t.word 0x30C20400\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A4658:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x0806919B\n\t.word 0xA4820098\n\t.L801A4668:\n\t.word 0xA4850098\n\t.L801A466C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

void func_801A4674(void) {
    s16 *p = *(s16 **)0x801E93F4;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A469C(void) {
}

__asm__(".globl func_801A46A4\nfunc_801A46A4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x3C12801F\n\t.word 0x8E4293F4\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C5000B8\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C068679\n\t.word 0x3C13801F\n\t.word 0x8E6293D8\n\t.word 0x8E4493F4\n\t.word 0x8C4300FC\n\t.word 0x00000000\n\t.word 0xAC430064\n\t.word 0x8C8300BC\n\t.word 0x8C5100F0\n\t.word 0x1460000B\n\t.word 0x00000000\n\t.word 0x86260004\n\t.word 0x86220006\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004012\n\t.word 0x0C068581\n\t.word 0x00082040\n\t.word 0x8E4393F4\n\t.word 0x00000000\n\t.word 0xAC6200BC\n\t.L801A4724:\n\t.word 0x8E4293F4\n\t.word 0x8E6393D8\n\t.word 0x8C4200BC\n\t.word 0x00000000\n\t.word 0xAC620060\n\t.word 0x0C068631\n\t.word 0xAC620080\n\t.word 0x8E6393D8\n\t.word 0x00000000\n\t.word 0xAC620068\n\t.word 0x96030002\n\t.word 0x00000000\n\t.word 0xA4430000\n\t.word 0x96030004\n\t.word 0x00000000\n\t.word 0xA4430002\n\t.word 0x96230004\n\t.word 0x8E6593D8\n\t.word 0xA4430004\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0xACA30078\n\t.word 0x96240006\n\t.word 0x00603021\n\t.word 0xA4440006\n\t.word 0x00042400\n\t.word 0x8E4293F4\n\t.word 0x00042403\n\t.word 0xACA4007C\n\t.word 0x24C4FFFF\n\t.word 0xACA4006C\n\t.word 0x84430094\n\t.word 0x00061040\n\t.word 0xACA20084\n\t.word 0x8CA2007C\n\t.word 0x00641824\n\t.word 0x1840002B\n\t.word 0xACA30070\n\t.word 0x02603821\n\t.L801A47C0:\n\t.word 0x8CE293D8\n\t.word 0x00000000\n\t.word 0x8C500060\n\t.word 0x8C430070\n\t.word 0x8C510064\n\t.word 0x8C420078\n\t.word 0x00032840\n\t.word 0x00433023\n\t.word 0x18C00007\n\t.word 0x02058021\n\t.L801A47E8:\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x24C6FFFF\n\t.word 0xA6020000\n\t.word 0x1CC0FFFB\n\t.word 0x26100002\n\t.L801A4800:\n\t.word 0x8CE293D8\n\t.word 0x00000000\n\t.word 0x8C460070\n\t.word 0x8C500060\n\t.word 0x18C00007\n\t.word 0x00000000\n\t.L801A4818:\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x24C6FFFF\n\t.word 0xA6020000\n\t.word 0x1CC0FFFB\n\t.word 0x26100002\n\t.L801A4830:\n\t.word 0x8CE393D8\n\t.word 0x00000000\n\t.word 0x8C650084\n\t.word 0x8C620060\n\t.word 0x8C64007C\n\t.word 0x00451021\n\t.word 0xAC620060\n\t.word 0x8C620064\n\t.word 0x2484FFFF\n\t.word 0xAC64007C\n\t.word 0x00451021\n\t.word 0x1C80FFD8\n\t.word 0xAC620064\n\t.L801A4864:\n\t.word 0x3C02801F\n\t.word 0x8C4293D8\n\t.word 0x00000000\n\t.word 0x8C440068\n\t.word 0x8C450080\n\t.word 0x0C02EC09\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1FC */

void func_801A48A0(void) {
}

__asm__(".globl func_801A48A8\nfunc_801A48A8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x3C11801F\n\t.word 0x8E2293F4\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8C5000B8\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C068679\n\t.word 0x3C12801F\n\t.word 0x8E4493D8\n\t.word 0x00000000\n\t.word 0x8C8200FC\n\t.word 0x8C8300F0\n\t.word 0xAC820064\n\t.word 0x84620004\n\t.word 0x86130002\n\t.word 0x86100004\n\t.word 0xAC820078\n\t.word 0x84620006\n\t.word 0x8E2393F4\n\t.word 0xAC82007C\n\t.word 0x84630096\n\t.word 0x2442FFFF\n\t.word 0xAC830070\n\t.word 0x00621824\n\t.word 0x0C068631\n\t.word 0xAC830070\n\t.word 0x00403021\n\t.word 0xA4D30000\n\t.word 0xA4D00002\n\t.word 0x8E4493D8\n\t.word 0x00000000\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C20006\n\t.word 0x8C820070\n\t.word 0x8C830078\n\t.word 0x00021040\n\t.word 0x00620018\n\t.word 0x8C850064\n\t.word 0x00C02021\n\t.word 0x00003812\n\t.word 0x0C02EC09\n\t.word 0x00E52821\n\t.word 0x8E4293D8\n\t.word 0x00000000\n\t.word 0x8C420070\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x0C068631\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xA4530000\n\t.word 0x8E4493D8\n\t.word 0x00000000\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00501021\n\t.word 0xA4C20002\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x94820070\n\t.word 0x00000000\n\t.word 0xA4C20006\n\t.word 0x8C850064\n\t.word 0x0C02EC09\n\t.word 0x00C02021\n\t.L801A49E8:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

void func_801A4A08(void) {
}

void func_801A4A10(void) {
}

void func_801A4A18(void) {
}

void func_801A4A20(void) {
}

void func_801A4A28(void) {
}

__asm__(".globl func_801A4A30\nfunc_801A4A30:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x24040030\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0x0C02CDA6\n\t.word 0xAFB10014\n\t.word 0x8E030004\n\t.word 0x00000000\n\t.word 0x8C730000\n\t.word 0x00408821\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x14400040\n\t.word 0x26750010\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0x10400098\n\t.word 0x0000A021\n\t.word 0x02A09021\n\t.L801A4A94:\n\t.word 0x86430000\n\t.word 0x2402FFFF\n\t.word 0x14620021\n\t.word 0x26440004\n\t.word 0x26500010\n\t.word 0x0C01049D\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x86620002\n\t.word 0x26250020\n\t.word 0xAE220028\n\t.word 0xAE220024\n\t.word 0x0C010159\n\t.word 0xAE220020\n\t.word 0x86630008\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE420024\n\t.word 0x8663000A\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE420028\n\t.word 0x8663000C\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0x080692D8\n\t.word 0xAE42002C\n\t.L801A4B24:\n\t.word 0x0C01049D\n\t.word 0x02202821\n\t.word 0x02202821\n\t.word 0x86420000\n\t.word 0x26460010\n\t.word 0xAE200014\n\t.word 0xAE200018\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031900\n\t.word 0x02A31821\n\t.word 0x84620002\n\t.word 0x24640010\n\t.word 0x0C00FF09\n\t.word 0xAE22001C\n\t.L801A4B60:\n\t.word 0x92620000\n\t.word 0x26940001\n\t.word 0x0282102A\n\t.word 0x1440FFC9\n\t.word 0x26520030\n\t.word 0x0806933B\n\t.word 0x00000000\n\t.L801A4B7C:\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0x10400059\n\t.word 0x0000A021\n\t.word 0x26320020\n\t.word 0x02A08021\n\t.L801A4B94:\n\t.word 0x26040004\n\t.word 0x0C01049D\n\t.word 0x02202821\n\t.word 0x8602000A\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8602000C\n\t.word 0x02202021\n\t.word 0xAE220024\n\t.word 0x8602000E\n\t.word 0x02402821\n\t.word 0x0C01000D\n\t.word 0xAE220028\n\t.word 0x86030000\n\t.word 0x2402FFFF\n\t.word 0x1462002F\n\t.word 0x00031040\n\t.word 0x02202021\n\t.word 0x86620002\n\t.word 0x02402821\n\t.word 0xAE220028\n\t.word 0xAE220024\n\t.word 0x0C010159\n\t.word 0xAE220020\n\t.word 0x86630008\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE220014\n\t.word 0x8663000A\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE220018\n\t.word 0x8663000C\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE22001C\n\t.word 0x8E220000\n\t.word 0x8E230004\n\t.word 0x8E240008\n\t.word 0x8E25000C\n\t.word 0xAE020010\n\t.word 0xAE030014\n\t.word 0xAE040018\n\t.word 0xAE05001C\n\t.word 0x8E220010\n\t.word 0x8E230014\n\t.word 0x8E240018\n\t.word 0x8E25001C\n\t.word 0xAE020020\n\t.word 0xAE030024\n\t.word 0xAE040028\n\t.word 0xAE05002C\n\t.word 0x08069330\n\t.word 0x26040010\n\t.L801A4C90:\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02A21821\n\t.word 0x24640010\n\t.word 0x02202821\n\t.word 0xAE200014\n\t.word 0xAE200018\n\t.word 0x84620002\n\t.word 0x26060010\n\t.word 0x0C00FF09\n\t.word 0xAE22001C\n\t.word 0x26040010\n\t.L801A4CC0:\n\t.word 0x26250020\n\t.word 0x24024000\n\t.word 0xAE220028\n\t.word 0xAE220024\n\t.word 0x0C010159\n\t.word 0xAE220020\n\t.word 0x92620000\n\t.word 0x26940001\n\t.word 0x0282102A\n\t.word 0x1440FFAB\n\t.word 0x26100030\n\t.L801A4CEC:\n\t.word 0x0C02CDAE\n\t.word 0x24040030\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2EC */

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

__asm__(".globl func_801A4D98\nfunc_801A4D98:\n\t.word 0x3C02801F\n\t.word 0x8C4393D8\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xAC6200F0\n\t.word 0xAC6400F4\n\t.word 0xAC6500F8\n\t.word 0x3C07801F\n\t.word 0x8CE793D8\n\t.word 0x00000000\n\t.word 0x8CE400F4\n\t.word 0x8CE500F8\n\t.word 0x8CE600F0\n\t.L801A4DCC:\n\t.word 0x94810000\n\t.word 0x94820002\n\t.word 0x94830004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840006\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0x24A50008\n\t.word 0x1CC0FFF0\n\t.word 0xACA20004\n\t.word 0xACE500FC\n\t.word 0xACE400F8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A4E20\nfunc_801A4E20:\n\t.word 0x3C02801F\n\t.word 0x3C03801F\n\t.word 0x8C4693D8\n\t.word 0x8C820000\n\t.word 0x8C6893F4\n\t.word 0xACC200F0\n\t.word 0xACC700F4\n\t.word 0x910200DE\n\t.word 0xACC500E0\n\t.word 0xACC200FC\n\t.word 0x8C820004\n\t.word 0x3C0302FF\n\t.word 0xACC200E4\n\t.word 0x8D0200CC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0x3C032400\n\t.word 0x00431025\n\t.word 0xACC200E8\n\t.word 0x94820008\n\t.word 0x00000000\n\t.word 0xA4C200D0\n\t.word 0x9482000A\n\t.word 0x00000000\n\t.word 0xA4C200D2\n\t.word 0x3C0F801F\n\t.word 0x8DEF93D8\n\t.word 0x00000000\n\t.word 0x8DE500F4\n\t.word 0x8DEE00F0\n\t.word 0x8DEC00E0\n\t.word 0x95ED00D0\n\t.word 0xADF000F0\n\t.word 0x8DF000FC\n\t.L801A4EA8:\n\t.word 0x8DE200E4\n\t.word 0x95C90000\n\t.word 0x95CA0002\n\t.word 0x95CB0004\n\t.word 0x31290FFF\n\t.word 0x314A0FFF\n\t.word 0x316B0FFF\n\t.word 0x000948C0\n\t.word 0x000A50C0\n\t.word 0x000B58C0\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440002B\n\t.L801A4F20:\n\t.word 0x3C035555\n\t.word 0x95260004\n\t.word 0x95470004\n\t.word 0x95680004\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x95C2000E\n\t.word 0x95C3000A\n\t.word 0xA4A20016\n\t.word 0x95C60008\n\t.word 0xA4A3000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000C\n\t.word 0x95C80006\n\t.word 0x8DE200E8\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xACA20004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x00021102\n\t.word 0x00021080\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L801A4FCC:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB5\n\t.word 0x25CE0010\n\t.word 0x3C0302FF\n\t.word 0x3404FFFF\n\t.word 0x8DE200E8\n\t.word 0x00641825\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xADE200E8\n\t.word 0x95ED00D2\n\t.L801A4FFC:\n\t.word 0x8DE200E4\n\t.word 0x95C80000\n\t.word 0x95C90002\n\t.word 0x95CA0004\n\t.word 0x95CB0006\n\t.word 0x31080FFF\n\t.word 0x31290FFF\n\t.word 0x314A0FFF\n\t.word 0x316B0FFF\n\t.word 0x000840C0\n\t.word 0x000948C0\n\t.word 0x000A50C0\n\t.word 0x000B58C0\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400029\n\t.L801A508C:\n\t.word 0x95030004\n\t.word 0x95240004\n\t.word 0x95460004\n\t.word 0x95670004\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031982\n\t.word 0x00031880\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x95C2000E\n\t.word 0x95C3000A\n\t.word 0xA4A20016\n\t.word 0xA4A3000E\n\t.word 0x95C60008\n\t.word 0x95C7000C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x8DE200E8\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0xACA20004\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L801A5130:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB1\n\t.word 0x25CE0014\n\t.word 0x8DF000F0\n\t.word 0xADE500F4\n\t.word 0xADEE00F0\n\t.word 0x00A01021\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x334 */

__asm__(".globl func_801A5154\nfunc_801A5154:\n\t.word 0x27BDFFC0\n\t.word 0xAFBE0038\n\t.word 0x8FBE0050\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFB70034\n\t.word 0x0000B821\n\t.word 0xAFBF003C\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0xAFA60048\n\t.word 0xAFA7004C\n\t.word 0x8C960004\n\t.word 0x9284001C\n\t.word 0x9285001D\n\t.word 0x8FA80040\n\t.word 0x9286001E\n\t.word 0x8D020000\n\t.word 0x8EC80000\n\t.word 0x24420010\n\t.word 0xAFA80014\n\t.word 0x0C010229\n\t.word 0xAFA20010\n\t.word 0x8FA80014\n\t.word 0x00000000\n\t.word 0x19000041\n\t.word 0x26D60004\n\t.L801A51D4:\n\t.word 0x8FA80040\n\t.word 0x8EC20000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x00628821\n\t.word 0x24020001\n\t.word 0x8E830020\n\t.word 0x02E21004\n\t.word 0x00621824\n\t.word 0x10600031\n\t.word 0x26D60004\n\t.word 0x86350000\n\t.word 0x26310002\n\t.word 0x8E930004\n\t.word 0x1AA00018\n\t.word 0x00009021\n\t.L801A5214:\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0x8FA80010\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x01108021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x0C069366\n\t.word 0x02602821\n\t.word 0x3C08801F\n\t.word 0x8D0293D8\n\t.word 0x26520001\n\t.word 0x8C5100F8\n\t.word 0x8C5300FC\n\t.word 0x0255102A\n\t.word 0x1440FFEA\n\t.word 0x00000000\n\t.L801A5270:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x02802021\n\t.word 0x8FA50048\n\t.word 0x8FA6004C\n\t.word 0x03C03821\n\t.word 0xA6820008\n\t.word 0x96230000\n\t.word 0x2631000A\n\t.word 0x2402FFFF\n\t.word 0xA680000C\n\t.word 0xA680000E\n\t.word 0xAE910000\n\t.word 0xAE820010\n\t.word 0x0C069388\n\t.word 0xA683000A\n\t.word 0x0040F021\n\t.L801A52C0:\n\t.word 0x8FA80014\n\t.word 0x26F70001\n\t.word 0x02E8102A\n\t.word 0x1440FFC1\n\t.word 0x00000000\n\t.L801A52D4:\n\t.word 0x03C01021\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801A530C\nfunc_801A530C:\n\t.word 0x3C02801F\n\t.word 0x8C4293D8\n\t.word 0x00005821\n\t.word 0xAC4000FC\n\t.word 0xAC4000F8\n\t.word 0x8C890004\n\t.word 0x01605021\n\t.word 0x8D2C0000\n\t.word 0x00000000\n\t.word 0x19800026\n\t.word 0x25290004\n\t.word 0x240DFFFC\n\t.word 0x00404021\n\t.L801A5340:\n\t.word 0x8D230000\n\t.word 0x25290004\n\t.word 0x8C820004\n\t.word 0x00003021\n\t.word 0x00431821\n\t.word 0x84670000\n\t.word 0x00000000\n\t.word 0x18E0000C\n\t.word 0x24630002\n\t.L801A5364:\n\t.word 0x24630002\n\t.word 0x84650000\n\t.word 0x24630002\n\t.word 0x24C60001\n\t.word 0x01455021\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00022840\n\t.word 0x00C7102A\n\t.word 0x1440FFF6\n\t.word 0x00651821\n\t.L801A5390:\n\t.word 0x24620003\n\t.word 0x004D1824\n\t.word 0x84650000\n\t.word 0x8D0200FC\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xAD0200FC\n\t.word 0x84630002\n\t.word 0x8D0200F8\n\t.word 0x256B0001\n\t.word 0x00431021\n\t.word 0xAD0200F8\n\t.word 0x016C102A\n\t.word 0x1440FFDE\n\t.word 0x00000000\n\t.L801A53CC:\n\t.word 0x03E00008\n\t.word 0x01401021"); /* 0xC8 */

__asm__(".globl func_801A53D4\nfunc_801A53D4:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0xAFB10024\n\t.word 0x00A08821\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0x0C02F108\n\t.word 0xAFB20028\n\t.word 0x8E100004\n\t.word 0xAFA00014\n\t.word 0x02002021\n\t.word 0x0C0694C3\n\t.word 0xAFB00018\n\t.word 0x0220B021\n\t.word 0x3C03801F\n\t.word 0x8FA80018\n\t.word 0x000210C0\n\t.word 0x8D1E0004\n\t.word 0x8C6393E0\n\t.word 0x8FC90000\n\t.word 0x27DE0004\n\t.word 0xAFA9001C\n\t.word 0x8C630074\n\t.word 0x8D040000\n\t.word 0x0062A821\n\t.word 0x24840010\n\t.word 0x192000B1\n\t.word 0xAFA40010\n\t.L801A545C:\n\t.word 0x8FC30000\n\t.word 0x27DE0004\n\t.word 0x8FA80018\n\t.word 0x02A09021\n\t.word 0x8D020004\n\t.word 0x00009821\n\t.word 0x00438821\n\t.word 0x86340000\n\t.word 0x00000000\n\t.word 0x1A800029\n\t.word 0x26310002\n\t.L801A5488:\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0x8FA90010\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x01308021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x86300000\n\t.word 0x00000000\n\t.word 0x1A000015\n\t.word 0x26250002\n\t.L801A54C8:\n\t.word 0x94A10000\n\t.word 0x94A20002\n\t.word 0x94A30004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x4801C800\n\t.word 0x4802D000\n\t.word 0xA6410000\n\t.word 0x4801D800\n\t.word 0xA6420002\n\t.word 0xA6410004\n\t.word 0x26520008\n\t.word 0x2610FFFF\n\t.word 0x1E00FFED\n\t.word 0x24A50006\n\t.L801A5518:\n\t.word 0x26730001\n\t.word 0x0274102A\n\t.word 0x1440FFD9\n\t.word 0x00A08821\n\t.L801A5528:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x86300000\n\t.word 0x26310002\n\t.word 0x86370000\n\t.word 0x2631000A\n\t.word 0x1A000037\n\t.word 0x0220A021\n\t.word 0x26330004\n\t.L801A5550:\n\t.word 0x9663FFFE\n\t.word 0x96640000\n\t.word 0x26730010\n\t.word 0x96820000\n\t.word 0x26940010\n\t.word 0x3C08801F\n\t.word 0x2610FFFF\n\t.word 0x8D0793D8\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00559021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x00752821\n\t.word 0x84A20000\n\t.word 0x86430000\n\t.word 0x30840FFF\n\t.word 0x00431023\n\t.word 0xACE200E0\n\t.word 0x84A20002\n\t.word 0x86430002\n\t.word 0x000420C0\n\t.word 0x00431023\n\t.word 0xACE200E4\n\t.word 0x84A20004\n\t.word 0x86430004\n\t.word 0x00953021\n\t.word 0x00431023\n\t.word 0xACE200E8\n\t.word 0x84C20000\n\t.word 0x86430000\n\t.word 0x24E400E0\n\t.word 0x00431023\n\t.word 0xACE200F0\n\t.word 0x84C20002\n\t.word 0x86430002\n\t.word 0x24E500F0\n\t.word 0x00431023\n\t.word 0xACE200F4\n\t.word 0x84C20004\n\t.word 0x86430004\n\t.word 0x00A03021\n\t.word 0x00431023\n\t.word 0x0C010306\n\t.word 0xACE200F8\n\t.word 0x02C02821\n\t.word 0x3C09801F\n\t.word 0x8D2493D8\n\t.word 0x26D60008\n\t.word 0x0C00FD70\n\t.word 0x248400F0\n\t.word 0x1E00FFCC\n\t.word 0x00000000\n\t.L801A5624:\n\t.word 0x1AE00037\n\t.word 0x02809821\n\t.word 0x26700004\n\t.L801A5630:\n\t.word 0x9603FFFE\n\t.word 0x96040000\n\t.word 0x26100014\n\t.word 0x96620000\n\t.word 0x26730014\n\t.word 0x3C08801F\n\t.word 0x26F7FFFF\n\t.word 0x8D0793D8\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00559021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x00752821\n\t.word 0x84A20000\n\t.word 0x86430000\n\t.word 0x30840FFF\n\t.word 0x00431023\n\t.word 0xACE200E0\n\t.word 0x84A20002\n\t.word 0x86430002\n\t.word 0x000420C0\n\t.word 0x00431023\n\t.word 0xACE200E4\n\t.word 0x84A20004\n\t.word 0x86430004\n\t.word 0x00953021\n\t.word 0x00431023\n\t.word 0xACE200E8\n\t.word 0x84C20000\n\t.word 0x86430000\n\t.word 0x24E400E0\n\t.word 0x00431023\n\t.word 0xACE200F0\n\t.word 0x84C20002\n\t.word 0x86430002\n\t.word 0x24E500F0\n\t.word 0x00431023\n\t.word 0xACE200F4\n\t.word 0x84C20004\n\t.word 0x86430004\n\t.word 0x00A03021\n\t.word 0x00431023\n\t.word 0x0C010306\n\t.word 0xACE200F8\n\t.word 0x02C02821\n\t.word 0x3C09801F\n\t.word 0x8D2493D8\n\t.word 0x26D60008\n\t.word 0x0C00FD70\n\t.word 0x248400F0\n\t.word 0x1EE0FFCC\n\t.word 0x00000000\n\t.L801A5704:\n\t.word 0x8FA80014\n\t.word 0x8FA9001C\n\t.word 0x25080001\n\t.word 0x0109102A\n\t.word 0x1440FF51\n\t.word 0xAFA80014\n\t.L801A571C:\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x37C */

void *func_801A5750(s16 arg0) {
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

__asm__(".globl func_801A5828\nfunc_801A5828:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x24040080\n\t.word 0xAFBF0018\n\t.word 0x0C068581\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C06967A\n\t.word 0xAE11000C\n\t.word 0x3C0200D0\n\t.word 0x34420140\n\t.word 0x26040040\n\t.word 0xAE000054\n\t.word 0xAE020058\n\t.word 0x8E220028\n\t.word 0x2403FFFF\n\t.word 0xAE020078\n\t.word 0xAC82001C\n\t.word 0x8E25007C\n\t.word 0x02001021\n\t.word 0xAC830010\n\t.word 0x24430020\n\t.word 0xA4800024\n\t.word 0xAC800028\n\t.word 0xAC850020\n\t.word 0xA4400000\n\t.word 0xA4400002\n\t.word 0xA0600001\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_801A58B8\nfunc_801A58B8:\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x26110010\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400019\n\t.word 0x26120020\n\t.word 0x96030002\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x14400014\n\t.word 0x00000000\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x30620002\n\t.word 0x1440000E\n\t.word 0x02202021\n\t.word 0x0C02F28F\n\t.word 0x02402821\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x02202021\n\t.word 0x92060009\n\t.word 0x0C02F3DB\n\t.word 0x02402821\n\t.L801A5938:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08069655\n\t.word 0xA6020000\n\t.L801A594C:\n\t.word 0x0C02F108\n\t.word 0x02202021\n\t.L801A5954:\n\t.word 0x3C02801F\n\t.word 0x8C4593D8\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x24A500E0\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020000\n\t.L801A5980:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

void func_801A599C(u8 *a0) {
    extern void func_801A3744(u8 *), func_801A58B8(u8 *);
    func_801A3744(a0);
    *(u16 *)(a0 + 2) &= 0xFFFD;
    func_801A58B8(a0);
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

void func_801A59E8(Fam4Ctx *arg0) {
    Fam4Vec *p = arg0->b;

    *(Fam4V3 *)((u8 *)arg0 + 0x10) = *(Fam4V3 *)((u8 *)p + 0x60);
    p = *(Fam4Vec **)((u8 *)p + 0x64);
    *(Fam4V4 *)((u8 *)arg0 + 0x30) = *(Fam4V4 *)p;
}

void func_801A5A38(void) {
    extern s32 D_801E93F8;
    extern u8 *D_801E93F4__b3alias __asm__("D_801E93F4");
    extern u8 *D_801E93F4;
    s32 r = func_801A5750(*(s16 *)(D_801E93F8 + 0x2));
    *(s32 *)(D_801E93F4 + 0xBC) = r;
    func_801A1188(3);
    D_801E93F8 += 4;
}

__asm__(".globl func_801A5A90\nfunc_801A5A90:\n\t.word 0x3C08801F\n\t.word 0x3C02801F\n\t.word 0x3C03801F\n\t.word 0x8C4293DC\n\t.word 0x8D0693F8\n\t.word 0x9442004A\n\t.word 0x84C70002\n\t.word 0x00022302\n\t.word 0x8C6293F4\n\t.word 0x24030001\n\t.word 0x8C4500BC\n\t.word 0x1083000D\n\t.word 0x24C20002\n\t.word 0x28820002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10800012\n\t.word 0x00073827\n\t.word 0x080696CC\n\t.word 0x00000000\n\t.L801A5AE0:\n\t.word 0x24020008\n\t.word 0x10820009\n\t.word 0x24C30004\n\t.word 0x080696CC\n\t.word 0x00000000\n\t.L801A5AF4:\n\t.word 0xACA2007C\n\t.word 0x94A20002\n\t.word 0x24C30006\n\t.word 0xAD0393F8\n\t.word 0x080696CB\n\t.word 0x34420004\n\t.L801A5B0C:\n\t.word 0x94A20002\n\t.word 0xAD0393F8\n\t.word 0x080696CB\n\t.word 0x00471025\n\t.L801A5B1C:\n\t.word 0x94A20002\n\t.word 0x24C30004\n\t.word 0xAD0393F8\n\t.word 0x00471024\n\t.L801A5B2C:\n\t.word 0xA4A20002\n\t.L801A5B30:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

void func_801A5B38(void) {
    extern u8 *D_801E93F4;
    extern s32 D_801E93F8;

    func_801A599C(*(s32 *)(D_801E93F4 + 0xBC));
    D_801E93F8 += 2;
}

void func_801A5B74(void) {
}

__asm__(".globl func_801A5B7C\nfunc_801A5B7C:\n\t.word 0x27BDFFD0\n\t.word 0xAFBF002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x0C068DD1\n\t.word 0xAFB00018\n\t.word 0x3C13801F\n\t.word 0x8E6293F4\n\t.word 0x00000000\n\t.word 0x8C4400BC\n\t.word 0x0C06962E\n\t.word 0x3C10801F\n\t.word 0x24070004\n\t.word 0x8E6293F4\n\t.word 0x8E0693E0\n\t.word 0x8C5200BC\n\t.word 0x3C02801F\n\t.word 0x8CC30074\n\t.word 0x8C4293DC\n\t.word 0x26440030\n\t.word 0x26450040\n\t.word 0xACA30004\n\t.word 0x8C43004C\n\t.word 0x8CC8007C\n\t.word 0x00603021\n\t.word 0x0C02EC6D\n\t.word 0xAFA80010\n\t.word 0x8E0393E0\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x96420002\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400031\n\t.word 0x26540010\n\t.word 0x8E6293F4\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C068477\n\t.word 0x3C10801F\n\t.word 0x00408821\n\t.word 0x2624008C\n\t.word 0x0C068510\n\t.word 0x00002821\n\t.word 0x8E0593D8\n\t.word 0x00000000\n\t.word 0x24A40080\n\t.word 0x0C068570\n\t.word 0x24A500E0\n\t.word 0x8E6593F4\n\t.word 0x00000000\n\t.word 0x84A2008C\n\t.word 0x8E0393D8\n\t.word 0x00021100\n\t.word 0xAC620060\n\t.word 0x84A2008E\n\t.word 0x24640080\n\t.word 0x00021100\n\t.word 0xAC620064\n\t.word 0x84A20090\n\t.word 0x24650060\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAC620068\n\t.word 0x8E0593D8\n\t.word 0x86220094\n\t.word 0x00000000\n\t.word 0xACA20094\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0xACA20098\n\t.word 0x86220098\n\t.word 0x02802021\n\t.word 0xACA2009C\n\t.word 0x8E42007C\n\t.word 0x24A50080\n\t.word 0x84430000\n\t.word 0x84480002\n\t.word 0x24020080\n\t.word 0xAFA20010\n\t.word 0x00603021\n\t.word 0x0C068A65\n\t.word 0x01003821\n\t.L801A5CD0:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_801A5CF4(void) {
}

extern s32 D_801E93F8;

void func_801A5CFC(void) {
    D_801E93F8 += 8;
}

void func_801A5D14(void) {
}

void func_801A5D1C(void) {
}

void func_801A5D24(void) {
}

void func_801A5D2C(void) {
}

void func_801A5D34(void) {
}

__asm__(".globl func_801A5D3C\nfunc_801A5D3C:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C02801F\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C4293E0\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L801A5DB8:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A5E5C:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A5E70:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L801A5E84:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A5F4C:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L801A5F64:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L801A5F88:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A6054:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A6068:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L801A607C:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L801A6090:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L801A6134:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A6174:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L801A6198:\n\t.word 0x3C02801F\n\t.word 0x8C4293E0\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

void func_801A61DC(void) {
}

void func_801A61E4(void) {
}

void func_801A61EC(void) {
}

void func_801A61F4(void) {
}

void func_801A61FC(void) {
}

void func_801A6204(void) {
}

__asm__(".globl func_801A620C\nfunc_801A620C:\n\t.word 0x28820FFF\n\t.word 0x10400015\n\t.word 0x00A04021\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x00000000\n\t.word 0x8C43004C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D050000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD050000\n\t.word 0x8C440000\n\t.word 0x01064024\n\t.word 0x00872024\n\t.word 0x00882025\n\t.word 0xAC440000\n\t.L801A6268:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801A6270(void) {
}

void func_801A6278(void) {
}

void func_801A6280(void) {
}

void func_801A6288(void) {
}

void func_801A6290(void) {
}

void func_801A6298(void) {
}

void func_801A62A0(void) {
}

void func_801A62A8(void) {
}

void func_801A62B0(void) {
}

void func_801A62B8(void) {
}

__asm__(".globl func_801A62C0\nfunc_801A62C0:\n\t.word 0x27BDFFB8\n\t.word 0xAFB3002C\n\t.word 0x3C13801F\n\t.word 0x8E6593F4\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x8CA200BC\n\t.word 0x00000000\n\t.word 0x14400035\n\t.word 0x3C11801F\n\t.word 0x3C03801F\n\t.word 0x90A2001B\n\t.word 0x8C6393E8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C520060\n\t.word 0x8CB100B8\n\t.word 0x0C06960A\n\t.word 0x02402021\n\t.word 0xAFA20018\n\t.word 0x8E6293F4\n\t.word 0x8FA80018\n\t.word 0x24040010\n\t.word 0x0C068581\n\t.word 0xAC4800BC\n\t.word 0x0040B021\n\t.word 0x8FA80018\n\t.word 0x8E6293F4\n\t.word 0x25040030\n\t.word 0x0C0694C3\n\t.word 0xAC5600C0\n\t.word 0x3C03801F\n\t.word 0x8C6393D8\n\t.word 0xA6C20002\n\t.word 0x946200FC\n\t.word 0x946300F8\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20000\n\t.word 0x96C20000\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x30500FFC\n\t.word 0x0C068581\n\t.word 0x02002021\n\t.word 0x8E6393F4\n\t.word 0x1A000006\n\t.word 0xAC6200C4\n\t.word 0x2403FFFF\n\t.L801A63A0:\n\t.word 0xAC430000\n\t.word 0x2610FFFC\n\t.word 0x1E00FFFD\n\t.word 0x24420004\n\t.L801A63B0:\n\t.word 0x86220000\n\t.word 0x00000000\n\t.word 0x00511021\n\t.word 0xAEC20004\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA6420000\n\t.word 0x3C11801F\n\t.L801A63D4:\n\t.word 0x3C12801F\n\t.word 0x8E4293F4\n\t.word 0x8E2393D8\n\t.word 0x8C4600B8\n\t.word 0x00000000\n\t.word 0xAC660080\n\t.word 0x8C4400BC\n\t.word 0x00000000\n\t.word 0xAC640084\n\t.word 0x8C4500C0\n\t.word 0x00000000\n\t.word 0xAC650088\n\t.word 0x8C4200C4\n\t.word 0xAFA40018\n\t.word 0xAC62008C\n\t.word 0x84C40002\n\t.word 0x0C068477\n\t.word 0x00A0B021\n\t.word 0x8FA40018\n\t.word 0x0C06967A\n\t.word 0x00408021\n\t.word 0x3C02801F\n\t.word 0x8C4293E0\n\t.word 0x8E2493D8\n\t.word 0x8E4393F4\n\t.word 0x8C450074\n\t.word 0x00000000\n\t.word 0xAC850060\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAC820078\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x84620094\n\t.word 0x00A0A021\n\t.word 0xAC820070\n\t.word 0x84620094\n\t.word 0x86150094\n\t.word 0x8603008E\n\t.word 0x861E0096\n\t.word 0x86170090\n\t.word 0x00021023\n\t.word 0x24510001\n\t.word 0x8602008C\n\t.word 0x00039100\n\t.word 0x1A20000E\n\t.word 0x00029B00\n\t.L801A6494:\n\t.word 0x0C00FB59\n\t.word 0x02A02021\n\t.word 0x00028103\n\t.word 0x02130018\n\t.word 0x02BEA821\n\t.word 0x02579021\n\t.word 0x02729821\n\t.word 0x2631FFFF\n\t.word 0x00004012\n\t.word 0x00081203\n\t.word 0xAE820000\n\t.word 0x1E20FFF4\n\t.word 0x26940004\n\t.L801A64C8:\n\t.word 0x3C02801F\n\t.word 0x8C4293D8\n\t.word 0x8EC30004\n\t.word 0x8C440060\n\t.word 0x02802821\n\t.word 0xAC43006C\n\t.word 0x0C069957\n\t.word 0xAC450064\n\t.word 0x3C02801F\n\t.word 0x3C03801F\n\t.word 0x2406FFFF\n\t.word 0x00003821\n\t.word 0x8C4493F4\n\t.word 0x8C6393E8\n\t.word 0x9082001B\n\t.word 0x8FA80018\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C520060\n\t.word 0x8482008C\n\t.word 0x25040010\n\t.word 0x26450040\n\t.word 0x0C068A65\n\t.word 0xAFA20010\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x29C */

__asm__(".globl func_801A655C\nfunc_801A655C:\n\t.word 0x27BDFFA0\n\t.word 0xAFB30044\n\t.word 0x3C13801F\n\t.word 0x8E6293D8\n\t.word 0xAFBF005C\n\t.word 0xAFBE0058\n\t.word 0xAFB70054\n\t.word 0xAFB60050\n\t.word 0xAFB5004C\n\t.word 0xAFB40048\n\t.word 0xAFB20040\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0x8C500084\n\t.word 0x00A09021\n\t.word 0x26110010\n\t.word 0x0C02F108\n\t.word 0x02202021\n\t.word 0x8E6293D8\n\t.word 0x00000000\n\t.word 0x245400E0\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x3C03801F\n\t.word 0xAFA00020\n\t.word 0x9042001B\n\t.word 0x8C6393E8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x02802021\n\t.word 0x24450040\n\t.word 0x0C068570\n\t.word 0xAFA2002C\n\t.word 0xAE80001C\n\t.word 0xAE800014\n\t.word 0x8E6593D8\n\t.word 0x02202021\n\t.word 0x8CA20074\n\t.word 0x24A500E0\n\t.word 0x0C02F46D\n\t.word 0xAE820018\n\t.word 0x26080030\n\t.word 0xAFB20030\n\t.word 0xAE120044\n\t.word 0xAFA80014\n\t.word 0x8D090004\n\t.word 0x8E020030\n\t.word 0x8D280000\n\t.word 0x25290004\n\t.word 0x24420010\n\t.word 0xAFA9001C\n\t.word 0xAFA20018\n\t.word 0x190000A9\n\t.word 0xAFA80024\n\t.word 0x0260F021\n\t.word 0x0000B821\n\t.L801A6640:\n\t.word 0x8FA9001C\n\t.word 0x8FA80014\n\t.word 0x8D230000\n\t.word 0x25290004\n\t.word 0xAFA9001C\n\t.word 0x8D020004\n\t.word 0x8FB40030\n\t.word 0x00431021\n\t.word 0x84490000\n\t.word 0x24550002\n\t.word 0x19200088\n\t.word 0xAFA90028\n\t.L801A6670:\n\t.word 0x86B10000\n\t.word 0x8FA80018\n\t.word 0x00118040\n\t.word 0x02118021\n\t.word 0x00108100\n\t.word 0x01108021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x86B30002\n\t.word 0x8FC293D8\n\t.word 0x26B50004\n\t.word 0x1A600015\n\t.word 0xAC5300F0\n\t.L801A66B0:\n\t.word 0x96A10000\n\t.word 0x96A20002\n\t.word 0x96A30004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x4801C800\n\t.word 0x4802D000\n\t.word 0xA6810000\n\t.word 0x4801D800\n\t.word 0xA6820002\n\t.word 0xA6810004\n\t.word 0x26B50006\n\t.word 0x2673FFFF\n\t.word 0x1E60FFED\n\t.word 0x26940008\n\t.L801A6700:\n\t.word 0x8FC293D8\n\t.word 0x00000000\n\t.word 0x8C4200F0\n\t.word 0x3C04801F\n\t.word 0x24849584\n\t.word 0x000210C0\n\t.word 0x0C0101A9\n\t.word 0x0282A023\n\t.word 0x3C04801F\n\t.word 0x24849584\n\t.word 0x0C0101CD\n\t.word 0x00000000\n\t.word 0x8FA9002C\n\t.word 0x8FC693D8\n\t.word 0x2524001C\n\t.word 0x24C500F4\n\t.word 0x0C01039D\n\t.word 0x24C600E0\n\t.word 0x8FC493D8\n\t.word 0x0C0101CD\n\t.word 0x248400E0\n\t.word 0x8FC293D8\n\t.word 0x00000000\n\t.word 0x8C5300F0\n\t.word 0x8C560070\n\t.word 0x8C420060\n\t.word 0x1A600043\n\t.word 0xAFA20010\n\t.word 0x26920004\n\t.L801A6774:\n\t.word 0x8FC293D8\n\t.word 0x8651FFFE\n\t.word 0x8C420078\n\t.word 0x00000000\n\t.word 0x0051102A\n\t.word 0x10400003\n\t.word 0x24020001\n\t.word 0x080699E7\n\t.word 0xA2420002\n\t.L801A6798:\n\t.word 0xA2400002\n\t.L801A679C:\n\t.word 0x1A200004\n\t.word 0x02D1102A\n\t.word 0xA640FFFE\n\t.word 0x080699EE\n\t.word 0x00008821\n\t.L801A67B0:\n\t.word 0x1040001F\n\t.word 0x00000000\n\t.L801A67B8:\n\t.word 0x02368823\n\t.word 0x00002021\n\t.word 0x86860000\n\t.word 0x86470000\n\t.word 0x0C068865\n\t.word 0x00802821\n\t.word 0x8FA80010\n\t.word 0x00118880\n\t.word 0x02281821\n\t.word 0x00408821\n\t.word 0x8C620000\n\t.word 0x02202021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00021903\n\t.word 0x02030018\n\t.word 0x02202021\n\t.word 0x96820000\n\t.word 0x00004812\n\t.word 0x00091C03\n\t.word 0x00431021\n\t.word 0x0C00FB8D\n\t.word 0xA6820000\n\t.word 0x00021903\n\t.word 0x02030018\n\t.word 0x96420000\n\t.word 0x00004012\n\t.word 0x00081C03\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801A6830:\n\t.word 0x96810000\n\t.word 0x96820002\n\t.word 0x96830004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA8E0000\n\t.word 0x48019800\n\t.word 0x00000000\n\t.word 0xA6410000\n\t.word 0x26520008\n\t.word 0x2673FFFF\n\t.word 0x1E60FFC0\n\t.word 0x26940008\n\t.L801A6878:\n\t.word 0x8FA90028\n\t.word 0x26F70001\n\t.word 0x02E9102A\n\t.word 0x1440FF7A\n\t.word 0x00000000\n\t.L801A688C:\n\t.word 0x26A30003\n\t.word 0x2402FFFC\n\t.word 0x0062A824\n\t.word 0x8FA80020\n\t.word 0x26A4000C\n\t.word 0x25080001\n\t.word 0xAFA80020\n\t.word 0x86B10000\n\t.word 0x96A60002\n\t.word 0x02202821\n\t.word 0x00063400\n\t.word 0x0C069A43\n\t.word 0x00063403\n\t.word 0x8FA90020\n\t.word 0x8FA80024\n\t.word 0x00000000\n\t.word 0x0128102A\n\t.word 0x1440FF5B\n\t.word 0x0000B821\n\t.L801A68D8:\n\t.word 0x8FBF005C\n\t.word 0x8FBE0058\n\t.word 0x8FB70054\n\t.word 0x8FB60050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3B0 */

__asm__(".globl func_801A690C\nfunc_801A690C:\n\t.word 0x27BDFFC0\n\t.word 0xAFB70034\n\t.word 0x00A0B821\n\t.word 0xAFA60048\n\t.word 0x3C06801F\n\t.word 0x3C05801F\n\t.word 0x8CC293D8\n\t.word 0x8CA593E0\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8C430080\n\t.word 0x8C56008C\n\t.word 0x84630004\n\t.word 0x00000000\n\t.word 0xAC4300F0\n\t.word 0x8CB5007C\n\t.word 0x8C420064\n\t.word 0x0080F021\n\t.word 0x1AE00067\n\t.word 0xAFA20010\n\t.word 0x27D10006\n\t.word 0x26B0001C\n\t.L801A6980:\n\t.word 0x82C40000\n\t.word 0x00000000\n\t.word 0x1080005C\n\t.word 0x00000000\n\t.word 0x97C20000\n\t.word 0x8FA70010\n\t.word 0x30420FFF\n\t.word 0x000228C0\n\t.word 0x9622FFFC\n\t.word 0x00E5A021\n\t.word 0x30420FFF\n\t.word 0x000228C0\n\t.word 0x9622FFFE\n\t.word 0x00E59821\n\t.word 0x30420FFF\n\t.word 0x000228C0\n\t.word 0x30820080\n\t.word 0x14400011\n\t.word 0x00E59021\n\t.word 0x3C07801F\n\t.word 0x8CE293D8\n\t.word 0x2485FFFF\n\t.L801A69D8:\n\t.word 0x8C43006C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x3C022600\n\t.word 0x00821025\n\t.word 0xAE02FFE8\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0x34420020\n\t.word 0xA602FFFA\n\t.word 0x08069A94\n\t.word 0xA2C50000\n\t.L801A6A0C:\n\t.word 0x92820006\n\t.word 0x92640006\n\t.word 0x92430006\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0x10600006\n\t.word 0x3C07801F\n\t.word 0x8CE293D8\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x08069A76\n\t.word 0x2485FFFF\n\t.L801A6A3C:\n\t.word 0x3C022480\n\t.word 0x96230008\n\t.word 0x34428080\n\t.word 0xAE02FFE8\n\t.word 0xA603FFFA\n\t.L801A6A50:\n\t.word 0x8E840000\n\t.word 0x00000000\n\t.word 0xAE04FFEC\n\t.word 0x8E650000\n\t.word 0x00000000\n\t.word 0xAE05FFF4\n\t.word 0x8E460000\n\t.word 0x0C0103A9\n\t.word 0xAE06FFFC\n\t.word 0x04400021\n\t.word 0x00000000\n\t.word 0x96860004\n\t.word 0x96620004\n\t.word 0x96430004\n\t.word 0x00C23021\n\t.word 0x00C33021\n\t.word 0x34020007\n\t.word 0xA2A20003\n\t.word 0x3C035555\n\t.word 0x34635556\n\t.word 0x96220004\n\t.word 0x00C30018\n\t.word 0xA602FFF2\n\t.word 0x96220002\n\t.word 0x00000000\n\t.word 0xA602FFF0\n\t.word 0x96220006\n\t.word 0x02A02821\n\t.word 0xA602FFF8\n\t.word 0x96220000\n\t.word 0x26B50020\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0x000617C3\n\t.word 0x00003810\n\t.word 0x00E23023\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x00061903\n\t.word 0x8C44004C\n\t.word 0x00033080\n\t.word 0x0C013561\n\t.word 0x00C42021\n\t.L801A6AFC:\n\t.word 0x26310010\n\t.word 0x27DE0010\n\t.word 0x26F7FFFF\n\t.word 0x1EE0FF9D\n\t.word 0x26D60001\n\t.L801A6B10:\n\t.word 0x8FA70048\n\t.word 0x00000000\n\t.word 0x18E00078\n\t.word 0x02A0B821\n\t.word 0x27D10012\n\t.word 0x26F00024\n\t.L801A6B28:\n\t.word 0x82C40000\n\t.word 0x00000000\n\t.word 0x1080006B\n\t.word 0x00000000\n\t.word 0x97C20000\n\t.word 0x8FA70010\n\t.word 0x30420FFF\n\t.word 0x000228C0\n\t.word 0x9622FFF0\n\t.word 0x00E5A021\n\t.word 0x30420FFF\n\t.word 0x000228C0\n\t.word 0x9622FFF2\n\t.word 0x00E59821\n\t.word 0x30420FFF\n\t.word 0x000228C0\n\t.word 0x9622FFF4\n\t.word 0x00E59021\n\t.word 0x30420FFF\n\t.word 0x000228C0\n\t.word 0x30820080\n\t.word 0x14400011\n\t.word 0x00E5A821\n\t.word 0x3C07801F\n\t.word 0x8CE293D8\n\t.word 0x2485FFFF\n\t.L801A6B90:\n\t.word 0x8C43006C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x3C022E00\n\t.word 0x00821025\n\t.word 0xAE02FFE0\n\t.word 0x9622FFFC\n\t.word 0x00000000\n\t.word 0x34420020\n\t.word 0xA602FFF2\n\t.word 0x08069B05\n\t.word 0xA2C50000\n\t.L801A6BC4:\n\t.word 0x92840006\n\t.word 0x92620006\n\t.word 0x00000000\n\t.word 0x00822025\n\t.word 0x92420006\n\t.word 0x92A30006\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0x10600006\n\t.word 0x3C07801F\n\t.word 0x8CE293D8\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x08069AE4\n\t.word 0x2485FFFF\n\t.L801A6C00:\n\t.word 0x3C022C80\n\t.word 0x9623FFFC\n\t.word 0x34428080\n\t.word 0xAE02FFE0\n\t.word 0xA603FFF2\n\t.L801A6C14:\n\t.word 0x8E840000\n\t.word 0x00000000\n\t.word 0xAE04FFE4\n\t.word 0x8E650000\n\t.word 0x00000000\n\t.word 0xAE05FFEC\n\t.word 0x8E460000\n\t.word 0x0C0103A9\n\t.word 0xAE06FFF4\n\t.word 0x04400029\n\t.word 0x00000000\n\t.word 0x8EA20000\n\t.word 0x00000000\n\t.word 0xAE02FFFC\n\t.word 0x96860004\n\t.word 0x96620004\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x96420004\n\t.word 0x96A30004\n\t.word 0x00C23021\n\t.word 0x00C33021\n\t.word 0x34020009\n\t.word 0xA2E20003\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xA602FFEA\n\t.word 0x9622FFF6\n\t.word 0x00000000\n\t.word 0xA602FFE8\n\t.word 0x9622FFFA\n\t.word 0x00000000\n\t.word 0xA602FFF0\n\t.word 0x9622FFFE\n\t.word 0x00000000\n\t.word 0xA602FFF8\n\t.word 0x96220000\n\t.word 0x00C01821\n\t.word 0x04C10002\n\t.word 0xA6020000\n\t.word 0x24C30003\n\t.L801A6CB8:\n\t.word 0x00031183\n\t.word 0x00023080\n\t.word 0x02E02821\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x26100028\n\t.word 0x8C44004C\n\t.word 0x26F70028\n\t.word 0x0C013561\n\t.word 0x00C42021\n\t.L801A6CE0:\n\t.word 0x26310014\n\t.word 0x27DE0014\n\t.word 0x8FA70048\n\t.word 0x26D60001\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FF8C\n\t.word 0xAFA70048\n\t.L801A6CFC:\n\t.word 0x3C02801F\n\t.word 0x8C4293E0\n\t.word 0x00000000\n\t.word 0xAC57007C\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x434 */

void func_801A6D40(void) {
}

void func_801A6D48(void) {
}

void func_801A6D50(void) {
}

void func_801A6D58(void) {
}

void func_801A6D60(void) {
}

void func_801A6D68(void) {
}

void func_801A6D70(void) {
}

void func_801A6D78(void) {
}

void func_801A6D80(void) {
}

void func_801A6D88(void) {
}

void func_801A6D90(void) {
}

void func_801A6D98(void) {
}

void func_801A6DA0(void) {
    u8 *prim;
    u8 *e;
    s32 n;

    if (*(s32 *)(D_801E93F4 + 0xBC) == 0) {
        u8 *p;

        e = *(u8 **)(D_801E93F4 + 0xB8);
        n = *(s16 *)(e + 4) * *(s16 *)(e + 6);
        p = (u8 *)func_801A1604(n * 8);
        *(u8 **)(D_801E93F4 + 0xBC) = p;
        func_801A3234(*(u8 **)(D_801E93F4 + 0xC4), p, n);
    }
    e = *(u8 **)(D_801E93F4 + 0xB8);
    n = *(s16 *)(e + 4) * *(s16 *)(e + 6);
    prim = (u8 *)D_801E93D8;
    *(s32 *)(prim + 0xF0) = *(s16 *)(D_801E93F4 + 0x94);
    *(s32 *)(prim + 0xF8) = *(s16 *)(D_801E93F4 + 0x96);
    *(s32 *)(prim + 0xFC) = *(s16 *)(D_801E93F4 + 0x98);
    *(s32 *)(prim + 0xF4) = *(s16 *)(D_801E93F4 + 0x8C);
    func_801A33D4(*(u8 **)(D_801E93F4 + 0xBC), *(u8 **)(D_801E93F4 + 0xC4), n);
    func_801A2818(e, *(u8 **)(D_801E93F4 + 0xC4));
}

void func_801A6E8C(void) {
}

void func_801A6E94(void) {
    extern u8 *D_801E93F4;
    extern s32 D_801E93F8;
    extern void func_801A1188(s32);
    *(u8 *)(D_801E93F4 + 0x18) = 0;
    *(u16 *)(D_801E93F4 + 0x48) = 0;
    func_801A1188(0x4);
    D_801E93F8 += 2;
}

__asm__(".globl func_801A6ED8\nfunc_801A6ED8:\n\t.word 0x3C02801F\n\t.word 0x8C4393F4\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L801A6F10:\n\t.word 0x3C02801F\n\t.word 0x8C4793D8\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L801A6F44:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L801A6F50:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C02801F\n\t.word 0x8C4393D8\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L801A6F70:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L801A6F7C:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C02801F\n\t.word 0x8C4393D8\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L801A6F9C:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L801A6FA8:\n\t.word 0x00042200\n\t.word 0x3C13801F\n\t.word 0x8E6293E0\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C10801F\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E0293DC\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C02801F\n\t.word 0x8C4293D8\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E0293DC\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E6293E0\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L801A70C0:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

void func_801A70E0(void) {
}

void func_801A70E8(void) {
}

void func_801A70F0(void) {
}

void func_801A70F8(void) {
}

void func_801A7100(void) {
    extern u8 *D_801E93D8;
    extern u8 *D_801E93F4;
extern void *func_801A3698(void);
    extern void func_801A738C(s32);
    u8 *p = D_801E93D8, *q = D_801E93F4;
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    func_801A3698();
    func_801A738C(0);
}

void func_801A7148(void) {
    extern u8 *D_801E93D8;
    extern u8 *D_801E93F4;
    extern void func_801A3744(void);
    extern void func_801A738C(s32);
    u8 *p = D_801E93D8, *q = D_801E93F4;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    func_801A3744();
    func_801A738C(0);
}

__asm__(".globl func_801A7190\nfunc_801A7190:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801F\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8E0393F4\n\t.word 0x8E2293D8\n\t.word 0xAFBF0018\n\t.word 0x8C6300BC\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x0C068E79\n\t.word 0xAC43004C\n\t.word 0x8E0393F4\n\t.word 0x8E2493D8\n\t.word 0x94620094\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94620096\n\t.word 0x24840020\n\t.word 0xA4820002\n\t.word 0x94620098\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x946200C2\n\t.word 0x0C069CE3\n\t.word 0xA4820006\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

extern void SetRotMatrix(void *);
extern void SetTransMatrix(void *);
extern void RotMatrix(void *, void *);
extern void *MulMatrix2(void *, void *);
extern void func_801A738C(s32);
extern u8 D_801E9584[];

void func_801A7218(void) {
    u8 *rot;
    s32 value;

    SetRotMatrix(&D_801E9584);
    SetTransMatrix(&D_801E9584);
    gte_ldv0(D_801E93F4 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    rot = D_801E93D8 + 0x20;
    RotMatrix(D_801E93F4 + 0x8C, rot);
    MulMatrix2(&D_801E9584, rot);
    SetRotMatrix(rot);
    value = *(s32 *)(D_801E93F4 + 0xB8);
    *(s32 *)(D_801E93D8 + 0x48) = value;
    *(s32 *)(D_801E93D8 + 0x44) = value;
    *(s32 *)(D_801E93D8 + 0x40) = value;
    *(s32 *)(D_801E93D8 + 0x4C) = *(s32 *)(D_801E93F4 + 0xBC);
    func_801A738C(0);
}

__asm__(".globl func_801A72FC\nfunc_801A72FC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801F\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8E2293F4\n\t.word 0x8E0593D8\n\t.word 0xAFBF0018\n\t.word 0x9443008C\n\t.word 0x00003821\n\t.word 0xA4A30090\n\t.word 0x9443008E\n\t.word 0x24A50090\n\t.word 0xA4A00004\n\t.word 0xA4A30002\n\t.word 0x84460090\n\t.word 0x24440094\n\t.word 0x0C068F07\n\t.word 0x00063100\n\t.word 0x8E0293D8\n\t.word 0x8E2393F4\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x8C6300BC\n\t.word 0x00002021\n\t.word 0x0C069CE3\n\t.word 0xAC43004C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_801A7384(void) {
}

__asm__(".globl func_801A738C\nfunc_801A738C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C14801F\n\t.word 0x3C02801F\n\t.word 0x3C03801F\n\t.word 0x8C4793E0\n\t.word 0x8E8493D8\n\t.word 0x8C6593F4\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801F\n\t.word 0x8CA300CC\n\t.word 0x8C4293DC\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0685BF\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0685BF\n\t.word 0x00409021\n\t.word 0x8E8493D8\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C07801F\n\t.word 0x8CE793D8\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L801A7580:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L801A7604:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E8393D8\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L801A764C:\n\t.word 0x85840000\n\t.word 0x8DA293D8\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A767C:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA693D8\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A76B4:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A76E8:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L801A7710:\n\t.word 0x1260003F\n\t.word 0x3C02801F\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C02801F\n\t.word 0x8C4293D8\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C02801F\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A7764:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08069DE1\n\t.word 0xA4A4FFFE\n\t.L801A7780:\n\t.word 0xA4A3FFFE\n\t.L801A7784:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x08069E04\n\t.word 0x3C02801F\n\t.L801A77B4:\n\t.word 0x19200016\n\t.word 0x3C02801F\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A77C4:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08069DF9\n\t.word 0xA4A4FFFE\n\t.L801A77E0:\n\t.word 0xA4A3FFFE\n\t.L801A77E4:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L801A780C:\n\t.word 0x3C02801F\n\t.L801A7810:\n\t.word 0x8C4293D8\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C07801F\n\t.word 0x8CE793D8\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A7880:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08069E36\n\t.word 0x004E1020\n\t.L801A78CC:\n\t.word 0x08069E36\n\t.word 0x01C01021\n\t.L801A78D4:\n\t.word 0x00021083\n\t.L801A78D8:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x08069EB3\n\t.word 0x3C02801F\n\t.L801A78F8:\n\t.word 0x3C07801F\n\t.word 0x8CE793D8\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A7928:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08069E61\n\t.word 0x35080002\n\t.L801A7980:\n\t.word 0x35080008\n\t.L801A7984:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08069E69\n\t.word 0x35080001\n\t.L801A79A0:\n\t.word 0x35080004\n\t.L801A79A4:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08069E74\n\t.word 0x004E1020\n\t.L801A79C4:\n\t.word 0x08069E74\n\t.word 0x01C01021\n\t.L801A79CC:\n\t.word 0x00021083\n\t.L801A79D0:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x08069EB3\n\t.word 0x3C02801F\n\t.L801A79E8:\n\t.word 0x3C07801F\n\t.word 0x8CE793D8\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A7A24:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08069EAC\n\t.word 0x004E1020\n\t.L801A7AA4:\n\t.word 0x08069EAC\n\t.word 0x01C01021\n\t.L801A7AAC:\n\t.word 0x00021083\n\t.L801A7AB0:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C02801F\n\t.L801A7ACC:\n\t.word 0x8C4293F4\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C02801F\n\t.word 0x8C4493D8\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C07801F\n\t.word 0x8CE793D8\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L801A7B28:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L801A7B50:\n\t.word 0x3C10801F\n\t.word 0x8E0493D8\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C03801F\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x24421E64\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L801A7BD0:\n\t.word 0x10400002\n\t.word 0x3C03801B\n\t.word 0x24A50028\n\t.L801A7BDC:\n\t.word 0x24631D74\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E0393D8\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x08069ED4\n\t.word 0xAC62006C\n\t.L801A7C0C:\n\t.word 0x3C02801F\n\t.word 0x8C4293D8\n\t.word 0x8C6393E0\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

void func_801A7C48(void) {
}

void func_801A7C50(void) {
}

void func_801A7C58(void) {
}

void func_801A7C60(void) {
}

void func_801A7C68(void) {
}

void func_801A7C70(void) {
}

void func_801A7C78(void) {
}

__asm__(".globl func_801A7C80\nfunc_801A7C80:\n\t.word 0x3C02801F\n\t.word 0x8C4293D8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06A27F\n\t.word 0x00000000\n\t.word 0x3C0F801F\n\t.word 0x8DEF93D8\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A7CC8:\n\t.word 0x8DE2007C\n\t.word 0x95C9000C\n\t.word 0x95CA000E\n\t.word 0x95CB0010\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60010\n\t.word 0xACA70018\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440003E\n\t.L801A7D28:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020035\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010008\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3000\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50024\n\t.L801A7E20:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA8\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C4 */

__asm__(".globl func_801A7E44\nfunc_801A7E44:\n\t.word 0x3C02801F\n\t.word 0x8C4293D8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06A27F\n\t.word 0x00000000\n\t.word 0x3C0F801F\n\t.word 0x8DEF93D8\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A7E8C:\n\t.word 0x8DE2007C\n\t.word 0x95C9000A\n\t.word 0x95CA000C\n\t.word 0x95CB000E\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400042\n\t.L801A7EEC:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020039\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60012\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20010\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0x3C0A2400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L801A7FF4:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA4\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801A8018\nfunc_801A8018:\n\t.word 0x3C02801F\n\t.word 0x8C4293D8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06A27F\n\t.word 0x00000000\n\t.word 0x3C0F801F\n\t.word 0x8DEF93D8\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A8060:\n\t.word 0x8DE2007C\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70014\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440004A\n\t.L801A80C0:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020041\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C6001A\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20018\n\t.word 0x95C6000C\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000E\n\t.word 0x95C80010\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0x3C0A3400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L801A81E8:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF9C\n\t.word 0x25CE001C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A820C(void) {
}

void func_801A8214(void) {
}

void func_801A821C(void) {
}

void func_801A8224(void) {
}

void func_801A822C(void) {
}

void func_801A8234(void) {
}

__asm__(".globl func_801A823C\nfunc_801A823C:\n\t.word 0x3C02801F\n\t.word 0x8C4293D8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06A27F\n\t.word 0x00000000\n\t.word 0x3C0F801F\n\t.word 0x8DEF93D8\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A8284:\n\t.word 0x8DE2007C\n\t.word 0x95C80004\n\t.word 0x95C90006\n\t.word 0x95CA0008\n\t.word 0x95CB000A\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40014\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA7001C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440002F\n\t.L801A82F4:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020025\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A2800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x8DE70050\n\t.word 0xE8B6000C\n\t.word 0xACA70004\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L801A83B0:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB3\n\t.word 0x25CE000C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x198 */

__asm__(".globl func_801A83D4\nfunc_801A83D4:\n\t.word 0x3C02801F\n\t.word 0x8C4293D8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06A27F\n\t.word 0x00000000\n\t.word 0x3C0F801F\n\t.word 0x8DEF93D8\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A841C:\n\t.word 0x8DE2007C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40018\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA70028\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801A848C:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000A\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5002C\n\t.L801A8590:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA1\n\t.word 0x25CE0018\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

__asm__(".globl func_801A85B4\nfunc_801A85B4:\n\t.word 0x3C02801F\n\t.word 0x8C4293D8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06A27F\n\t.word 0x00000000\n\t.word 0x3C0F801F\n\t.word 0x8DEF93D8\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A85FC:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801A866C:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60016\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20014\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x95C9000A\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0x3C0A2C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xE8B60004\n\t.word 0x24A50028\n\t.L801A8770:\n\t.word 0x25CE0018\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA0\n\t.word 0x00000000\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E4 */

__asm__(".globl func_801A8798\nfunc_801A8798:\n\t.word 0x3C02801F\n\t.word 0x8C4293D8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06A27F\n\t.word 0x00000000\n\t.word 0x3C0F801F\n\t.word 0x8DEF93D8\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A87E0:\n\t.word 0x8DE2007C\n\t.word 0x95C80018\n\t.word 0x95C9001A\n\t.word 0x95CA001C\n\t.word 0x95CB001E\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40014\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA7002C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400054\n\t.L801A8850:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x1402004A\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000C\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60022\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20020\n\t.word 0x95C60010\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70012\n\t.word 0x95C80014\n\t.word 0x95C90016\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0xA4A90030\n\t.word 0x3C0A3C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60028\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50034\n\t.L801A89A0:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF8E\n\t.word 0x25CE0024\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

void func_801A89C4(void) {
}

void func_801A89CC(void) {
}

void func_801A89D4(void) {
}

void func_801A89DC(void) {
}

void func_801A89E4(void) {
}

void func_801A89EC(void) {
}

void func_801A89F4(void) {
}

void func_801A89FC(s32 arg0) {
    extern u8 *D_801E93D8;
    extern void SetLightMatrix(u8 *);
    extern void SetColorMatrix(u8 *);
    extern void SetBackColor(s32, s32, s32);

    *(s32 *)(D_801E93D8 + 0xE0) = 0x1000;
    *(s32 *)(D_801E93D8 + 0xE4) = 0x10000000;
    *(s32 *)(D_801E93D8 + 0xE8) = 0;
    *(s32 *)(D_801E93D8 + 0xEC) = 0x1000;
    *(s32 *)(D_801E93D8 + 0xF0) = 0;
    SetLightMatrix(D_801E93D8 + 0xE0);

    *(s32 *)(D_801E93D8 + 0xE0) = (arg0 & 0xFF) << 5;
    *(s32 *)(D_801E93D8 + 0xE4) = (arg0 & 0xFF00) << 13;
    *(s32 *)(D_801E93D8 + 0xEC) = ((u32)arg0 >> 11) & 0x1FE0;
    SetColorMatrix(D_801E93D8 + 0xE0);

    SetBackColor(0, 0, 0);

    *(s32 *)(D_801E93D8 + 0xE0) = 0x10001000;
    *(s32 *)(D_801E93D8 + 0xE4) = 0x1000;
    gte_ldv0(D_801E93D8 + 0xE0);
}

void func_801A8ABC(void) {
}

void func_801A8AC4(void) {
}

void func_801A8ACC(void) {
}

void func_801A8AD4(void) {
}

void func_801A8ADC(void) {
}

void func_801A8AE4(void) {
}

void func_801A8AEC(void) {
}

void func_801A8AF4(void) {
}

void func_801A8AFC(void) {
}

void func_801A8B04(void) {
}

void func_801A8B0C(void) {
}

void func_801A8B14(void) {
}

void func_801A8B1C(void) {
}

void func_801A8B24(void) {
}

void func_801A8B2C(void) {
}

void func_801A8B34(void) {
    void SetRotMatrix(void *);
    extern u8 * D_801E93F4;
    extern u8 D_801E9F44;
    u8 *ptr;
    u8 *b;

    ptr = D_801E93F4;
    b = &D_801E9F44;
    SetRotMatrix(b + (((*(u8 *)(ptr + 0xDE)) & 3) << 5));
}

extern u8 D_801E9F44;
extern void ScaleMatrix(void *, void *);
extern void SetRotMatrix(void *);

extern u8 *D_801E93F4;
extern u8 *D_801E93D8;
void func_801A8B70(void) {
    u8 *base;
    u8 *dst;
    s32 i;
    s32 scale;

    base = &D_801E9F44;
    base += (*(u8 *)(D_801E93F4 + 0xDE) & 3) << 5;
    dst = D_801E93D8 + 0xD0;
    for (i = 0; i < 0x14; i += 4) {
        *(s32 *)(dst + i) = *(s32 *)(base + i);
    }
    scale = *(s32 *)(D_801E93F4 + 0xB8) << 4;
    *(s32 *)(D_801E93D8 + 0xF8) = scale;
    *(s32 *)(D_801E93D8 + 0xF4) = scale;
    *(s32 *)(D_801E93D8 + 0xF0) = scale;
    ScaleMatrix(dst, D_801E93D8 + 0xF0);
    SetRotMatrix(dst);
}

void func_801A8C18(void) {
}

void func_801A8C20(void) {
}

void func_801A8C28(void) {
}

void func_801A8C30(void) {
    extern u8 *D_801E93D8;
    extern u8 *D_801E93F4;
    extern void *func_801A13B4(u16);
    extern void *MulMatrix2(void *, void *);
    extern void ScaleMatrix(void *, void *);
    extern void SetRotMatrix(void *);
    void RotMatrix3(void *, void *, void *) __asm__("RotMatrix");
    u8 *temp_s2 = D_801E93D8;
    u8 *temp_a0 = temp_s2 + 0xC0;
    void *temp_s0 = func_801A13B4(*(u16 *)(D_801E93F4 + 0x9C));
    u8 *new_var;
    u8 *temp_s1;

    new_var = D_801E93D8;
    *(s32 *)(temp_a0 + 0x10) = *(s16 *)(D_801E93F4 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x14) = *(s16 *)(D_801E93F4 + 0x8E) * 0x10;
    temp_s1 = new_var + 0xE0;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(u16 *)(temp_s2 + 0xC0) = 0x400;
    *(u16 *)(temp_a0 + 0x2) = 0;
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801E93F4 + 0x90);
    RotMatrix3(temp_a0, temp_s1, D_801E93F4);
    MulMatrix2(temp_s0, temp_s1);
    ScaleMatrix(temp_s1, temp_s2 + 0xD0);
    SetRotMatrix(temp_s1);
}

void func_801A8CEC(void) {
    extern void *func_801A13B4(u16);
    void *func_801A1440(u8 *, s32, u8 *);
    extern void *MulMatrix2(void *, void *);
    extern void ScaleMatrix(void *, void *);
    extern void SetRotMatrix(void *);
    extern u8 *D_801E93F4;
    extern u8 *D_801E93D8;
    s32 v1, v3;
    void *temp_v0;
    void *temp_v0_2;
    u8 *temp_a0;
    u8 *temp_s1;

    temp_s1 = D_801E93D8;
    temp_v0 = func_801A13B4(*(u16 *)(D_801E93F4 + 0x9C));
    temp_a0 = temp_s1 + 0x20;
    v1 = *(s16 *)(D_801E93F4 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x10) = v1;
    v3 = *(s16 *)(D_801E93F4 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(s32 *)(temp_a0 + 0x14) = v3;
    *(u16 *)(temp_s1 + 0x20) = 0;
    *(u16 *)(temp_a0 + 0x2) = *(u16 *)(D_801E93F4 + 0x8E);
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801E93F4 + 0x90);
    temp_v0_2 = func_801A1440(temp_a0, 1, D_801E93F4);
    MulMatrix2(temp_v0, temp_v0_2);
    ScaleMatrix(temp_v0_2, temp_s1 + 0x30);
    SetRotMatrix(temp_v0_2);
}

__asm__(".globl func_801A8DA0\nfunc_801A8DA0:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801F\n\t.word 0x8C4593F4\n\t.word 0x3C02801F\n\t.word 0xAFB10014\n\t.word 0x8C5193D8\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x84A3008C\n\t.word 0x262400C0\n\t.word 0x00039100\n\t.word 0xAC920010\n\t.word 0x84A3008E\n\t.word 0x24021000\n\t.word 0xAC820018\n\t.word 0x00039100\n\t.word 0xAC920014\n\t.word 0xA62000C0\n\t.word 0xA4800002\n\t.word 0x94A20090\n\t.word 0x263000E0\n\t.word 0xA4820004\n\t.word 0x90A300DE\n\t.word 0x02002821\n\t.word 0x3C02801F\n\t.word 0x24429F44\n\t.word 0x30630003\n\t.word 0x00031940\n\t.word 0x0C0103F9\n\t.word 0x00629021\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010159\n\t.word 0x262500D0\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_801A8E58\nfunc_801A8E58:\n\t.word 0x3C07801F\n\t.word 0x8CE293DC\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801F\n\t.word 0x3C02801F\n\t.word 0x8C4593F4\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE293DC\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C06843B\n\t.word 0x00000000\n\t.word 0x3C02801F\n\t.word 0x8C4393D8\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x0806A407\n\t.word 0xAC620000\n\t.L801A8F34:\n\t.word 0x14820005\n\t.word 0x3C02801F\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L801A8F48:\n\t.word 0x3C02801F\n\t.L801A8F4C:\n\t.word 0x8C4393F4\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C11801F\n\t.L801A8F5C:\n\t.word 0x8E2293F4\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E2393F4\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801B\n\t.word 0x24631E78\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801F\n\t.word 0x8E2393F4\n\t.word 0x8C4493D8\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C06A40D\n\t.word 0xAC82009C\n\t.L801A901C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_801A9034\nfunc_801A9034:\n\t.word 0x3C04801F\n\t.word 0x3C02801F\n\t.word 0x8C8393D8\n\t.word 0x8C4293E0\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C10801F\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L801A9088:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F0293D8\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x0806A43F\n\t.word 0x00591025\n\t.L801A90AC:\n\t.word 0x8E0393F4\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F0293D8\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x0806A43F\n\t.word 0x00591025\n\t.L801A90DC:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L801A90FC:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L801A915C:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L801A91AC:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F0293D8\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F0293D8\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F0893D8\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E0293F4\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x0806A4C9\n\t.word 0x3045FFFF\n\t.L801A9318:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L801A9324:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x0806A4DA\n\t.word 0x256B0028\n\t.L801A934C:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L801A9368:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L801A9378:\n\t.word 0x3C02801F\n\t.word 0x8C4293E0\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

void func_801A9398(void) {
}

void func_801A93A0(void) {
}

__asm__(".globl func_801A93A8\nfunc_801A93A8:\n\t.word 0x3C02801F\n\t.word 0x8C4293F8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84500002\n\t.word 0x00000000\n\t.word 0x00102080\n\t.word 0x00902021\n\t.word 0x00042100\n\t.word 0x0C068581\n\t.word 0x24840010\n\t.word 0x00401821\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x24640010\n\t.word 0xAC4300B8\n\t.word 0xA4700000\n\t.word 0xA4600002\n\t.word 0xA4600004\n\t.word 0x1A00000A\n\t.word 0xA4600006\n\t.word 0x24620014\n\t.L801A9404:\n\t.word 0xA4800000\n\t.word 0xAC400004\n\t.word 0xAC40002C\n\t.word 0xAC400000\n\t.word 0x24420050\n\t.word 0x2610FFFF\n\t.word 0x1E00FFF9\n\t.word 0x24840050\n\t.L801A9424:\n\t.word 0x0C068462\n\t.word 0x24040006\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6293F8\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801A9454\nfunc_801A9454:\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C10801F\n\t.word 0x8E0293F8\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801F\n\t.word 0x8C6393E0\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C03801F\n\t.word 0x8E0293F8\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806A532\n\t.word 0xAE0293F8\n\t.L801A94C0:\n\t.word 0x3C02801F\n\t.word 0x8C4893F4\n\t.L801A94C8:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A94F0:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A9508:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C02801F\n\t.word 0x8C4293F8\n\t.word 0x3C03801F\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C6393D8\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L801A9568:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C02801F\n\t.word 0x8C4393F4\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C03801F\n\t.L801A95E8:\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6293F8\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801A960C\nfunc_801A960C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C14801F\n\t.word 0xAFB10014\n\t.word 0x3C11801F\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8E8293DC\n\t.word 0x8E2393D8\n\t.word 0x8E0493F4\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8E2393D8\n\t.word 0x8E0493F4\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C15801F\n\t.word 0x3C02801B\n\t.word 0x24561EA4\n\t.word 0x24B10058\n\t.L801A96C8:\n\t.word 0x8E4393D8\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E8293DC\n\t.word 0xAEB093F8\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806A664\n\t.word 0x00000000\n\t.L801A9734:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x0806A5F4\n\t.word 0xA630FFBA\n\t.L801A9758:\n\t.word 0x8EA293F8\n\t.word 0x3C03801B\n\t.word 0x84500000\n\t.word 0x8E8293DC\n\t.word 0x24631EB8\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E8493DC\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E4293D8\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA393F8\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L801A97D0:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A988C:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A9898:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A98B8:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A98C4:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A98E4:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A98F0:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E4293D8\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L801A992C:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L801A9974:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L801A998C:\n\t.word 0xAE22FFC0\n\t.L801A9990:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E4293D8\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E4293D8\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E4293D8\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801F\n\t.word 0x24849F44\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L801A9A38:\n\t.word 0x8E4393D8\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C06A40D\n\t.word 0xAC62009C\n\t.L801A9A6C:\n\t.word 0x8E4393D8\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L801A9A8C:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

__asm__(".globl func_801A9AB8\nfunc_801A9AB8:\n\t.word 0x3C02801F\n\t.word 0x8C4393D8\n\t.word 0x00000000\n\t.word 0x8C650044\n\t.word 0x00000000\n\t.word 0x8CA20014\n\t.word 0x94640038\n\t.word 0x00021203\n\t.word 0x00441023\n\t.word 0xA46200A0\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA46200A2\n\t.word 0x8CA2001C\n\t.word 0x9464003C\n\t.word 0x00021203\n\t.word 0x00441023\n\t.word 0x03E00008\n\t.word 0xA46200A4"); /* 0x50 */

s32 rcos(s32);
s32 rsin(s32);
void func_801A9B08(void) {
    u8 *q = *(u8 **)(D_801E93D8 + 0x44);
    s32 angle = (*(s32 *)(q + 0x1C) >> 4) & 0xFFF;
    s32 scale = *(s32 *)(q + 0x14) >> 4;
    s32 c = rcos(angle);
    s32 ch = (c * scale) >> 16;
    s32 s = rsin(angle);
    s32 sh = (s * scale) >> 16;

    *(u16 *)(D_801E93D8 + 0xA0) = *(u16 *)(q + 0x42) + sh - *(u16 *)(D_801E93D8 + 0x38);
    *(u16 *)(D_801E93D8 + 0xA2) = *(u16 *)(q + 0x44) + (*(s32 *)(q + 0x18) >> 8);
    *(u16 *)(D_801E93D8 + 0xA4) = *(u16 *)(q + 0x46) + ch - *(u16 *)(D_801E93D8 + 0x3C);
}

__asm__(".globl func_801A9BCC\nfunc_801A9BCC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801F\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x8E4393D8\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E4393D8\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A9C88:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A9CA0:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E4493D8\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A9D0C:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A9D24:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E4493D8\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 * D_801E93D8;
extern u8 * D_801E93DC;
extern s32 D_801E93F8;
void func_801A9D80(void) {
    u8 *p = D_801E93D8;
    u8 *q = *(u8 **)(p + 0x44);
    u8 *r = D_801E93DC;
    u16 v;
    *(s16 *)(q + 0) = 0;
    v = *(u16 *)(p + 0x24);
    D_801E93F8 = 0;
    *(u16 *)(r + 0x3E) = v;
    *(s32 *)(q + 0x30) = 0;
    *(s32 *)(q + 0x8) = 0;
}

extern u8 *D_801E93DC;
extern s32 D_801E93F8;
void func_801A9DB8(void) {
    u8 *p = D_801E93DC;
    u16 v = *(u16 *)(p + 0x4A);
    D_801E93F8 += 2;
    *(u16 *)(p + 0x3E) = (v >> 8) << 7;
}

extern s32 D_801E93F8;
void func_801A9DE4(void) {
    D_801E93F8 += *(s16 *)(D_801E93F8 + 0x2);
}


__asm__(".globl func_801A9E04\nfunc_801A9E04:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x3C03801F\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9444004A\n\t.word 0x8C6293D8\n\t.word 0x00000000\n\t.word 0x8C500044\n\t.word 0x0C06859D\n\t.word 0x00042202\n\t.word 0x000211C0\n\t.word 0x3C05801F\n\t.word 0x8CA493F8\n\t.word 0x96030002\n\t.word 0x24840002\n\t.word 0xACA493F8\n\t.word 0x00621821\n\t.word 0xA6030002\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A9E68\nfunc_801A9E68:\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x00000000\n\t.word 0x9448004A\n\t.word 0x3C02801F\n\t.word 0x8C4293D8\n\t.word 0x31030300\n\t.word 0x8C440044\n\t.word 0x14600005\n\t.word 0x24020100\n\t.word 0x24830010\n\t.word 0x24070004\n\t.word 0x0806A7AD\n\t.word 0x24090008\n\t.L801A9EA0:\n\t.word 0x14620002\n\t.word 0x24830028\n\t.word 0x24830020\n\t.L801A9EAC:\n\t.word 0x24070002\n\t.word 0x00004821\n\t.L801A9EB4:\n\t.word 0x3C02801F\n\t.word 0x8C4293F8\n\t.word 0x00002821\n\t.word 0x00075080\n\t.word 0x11400016\n\t.word 0x24460002\n\t.word 0x240C7654\n\t.word 0x240B0002\n\t.word 0x00602021\n\t.L801A9ED8:\n\t.word 0x00081400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x84C30000\n\t.word 0x00000000\n\t.word 0x106C0006\n\t.word 0x00000000\n\t.word 0x10EB0003\n\t.word 0x01231004\n\t.word 0x0806A7C2\n\t.word 0xAC820000\n\t.L801A9F04:\n\t.word 0xA4820000\n\t.L801A9F08:\n\t.word 0x24C60002\n\t.L801A9F0C:\n\t.word 0x00084040\n\t.word 0x00A72821\n\t.word 0x00AA102A\n\t.word 0x1440FFEF\n\t.word 0x00872021\n\t.L801A9F20:\n\t.word 0x3C02801F\n\t.word 0x03E00008\n\t.word 0xAC4693F8"); /* 0xC4 */

__asm__(".globl func_801A9F2C\nfunc_801A9F2C:\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801F\n\t.word 0x8C4293D8\n\t.word 0x32840300\n\t.word 0x8C430044\n\t.word 0x14800005\n\t.word 0x24020100\n\t.word 0x24630010\n\t.word 0x24130004\n\t.word 0x0806A7E9\n\t.word 0x24150008\n\t.L801A9F88:\n\t.word 0x14820003\n\t.word 0x00000000\n\t.word 0x0806A7E7\n\t.word 0x24630020\n\t.L801A9F98:\n\t.word 0x24630028\n\t.L801A9F9C:\n\t.word 0x24130002\n\t.word 0x0000A821\n\t.L801A9FA4:\n\t.word 0x3C02801F\n\t.word 0x8C4293F8\n\t.word 0x00008821\n\t.word 0x0013B080\n\t.word 0x12C0001D\n\t.word 0x24520002\n\t.word 0x24170002\n\t.word 0x00608021\n\t.L801A9FC4:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x1080000E\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x12770006\n\t.word 0x00402021\n\t.word 0x8E020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0x0806A805\n\t.word 0xAE020000\n\t.L801AA004:\n\t.word 0x96020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.L801AA014:\n\t.word 0x26520002\n\t.L801AA018:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0236102A\n\t.word 0x1440FFE7\n\t.word 0x02138021\n\t.L801AA02C:\n\t.word 0x3C02801F\n\t.word 0xAC5293F8\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x138 */

__asm__(".globl func_801AA064\nfunc_801AA064:\n\t.word 0x00002821\n\t.word 0x3C02801F\n\t.word 0x24097654\n\t.word 0x8C4293F8\n\t.word 0x3C03801F\n\t.word 0x24460002\n\t.word 0x3C02801F\n\t.word 0x8C4293D8\n\t.word 0x8C6393DC\n\t.word 0x8C420044\n\t.word 0x9467004A\n\t.word 0x24480010\n\t.L801AA094:\n\t.word 0x00071400\n\t.word 0x0441000A\n\t.word 0x00000000\n\t.word 0x84C40000\n\t.word 0x00000000\n\t.word 0x10890005\n\t.word 0x01051021\n\t.word 0x8C430000\n\t.word 0x00042200\n\t.word 0x00641821\n\t.word 0xAC430000\n\t.L801AA0C0:\n\t.word 0x24C60002\n\t.L801AA0C4:\n\t.word 0x24A50004\n\t.word 0x28A20010\n\t.word 0x1440FFF1\n\t.word 0x00073840\n\t.word 0x3C02801F\n\t.word 0x03E00008\n\t.word 0xAC4693F8"); /* 0x7C */

extern void (*D_801B1EA4[])(void);

void func_801AA0E0(void) {
    u8 *p = *(u8 **)(D_801E93D8 + 0x44);
    s32 idx = *(s8 *)(p + 0x37);
    s32 sum;

    *(u16 *)(p + 0x42) = 0;
    *(u16 *)(p + 0x44) = 0;
    *(u16 *)(p + 0x46) = 0;
    D_801B1EA4[idx]();
    *(u16 *)(p + 0x42) = *(u16 *)(D_801E93D8 + 0xA0) + *(u16 *)(D_801E93D8 + 0x38);
    *(u16 *)(p + 0x44) = *(u16 *)(D_801E93D8 + 0xA2);
    sum = *(u16 *)(D_801E93D8 + 0xA4) + *(u16 *)(D_801E93D8 + 0x3C);
    D_801E93F8 += 2;
    *(u16 *)(p + 0x46) = sum;
}

extern u8 *D_801E93D8;
void func_801AA188(void) {
    s32 q = *(s32 *)(D_801E93D8 + 0x44);
    *(u8 *)(q + 0x37) = 2;
    D_801E93F8 += 2;
}

extern u8 * D_801E93D8;
extern s32 D_801E93F8;
extern u8 * D_801E93F4;
void func_801AA1B8(void) {
    u8 *child;
    u16 v;
    u8 *b;
    child = *(u8 **)(D_801E93D8 + 0x44);
    child[0x37] = 3;
    b = D_801E93F4;
    v = *(u16 *)((u8 *)D_801E93F8 + 2);
    D_801E93F8 += 4;
    *(u16 *)(b + 0xB6) = v;
}

__asm__(".globl func_801AA1F0\nfunc_801AA1F0:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801F\n\t.word 0xAFB10014\n\t.word 0x3C11801F\n\t.word 0x8C4293DC\n\t.word 0x8E2393D8\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9445004A\n\t.word 0x8C700044\n\t.word 0x30A200FF\n\t.word 0x2442FFF9\n\t.word 0x00052202\n\t.word 0x0C0685DA\n\t.word 0xA202004A\n\t.word 0x8E2493D8\n\t.word 0x00000000\n\t.word 0x8C8300FC\n\t.word 0x00402821\n\t.word 0xAE050008\n\t.word 0xAE05000C\n\t.word 0xAE03004C\n\t.word 0x8CA50000\n\t.word 0x8C8200FC\n\t.word 0x3C04801F\n\t.word 0x00A21021\n\t.word 0xAE020030\n\t.word 0x3C02801F\n\t.word 0x8C4393F4\n\t.word 0x8C8293F8\n\t.word 0x946300CA\n\t.word 0x24420002\n\t.word 0xAC8293F8\n\t.word 0xA6030034\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

void func_801AA290(void) {
    u8 *child = *(u8 **)(D_801E93D8 + 0x44);
    int v;
    child[0x38] = *(u16 *)(D_801E93DC + 0x4A) >> 8;
    v = *(u16 *)(D_801E93F8 + 2);
    child[0x39] = v;
    child[0x3A] = v >> 8;
    D_801E93F8 += 4;
}

void func_801AA2E4(void) {
    u8 *child = *(u8 **)(D_801E93D8 + 0x44);
    int v;
    child[0x3C] = *(u16 *)(D_801E93DC + 0x4A) >> 8;
    v = *(u16 *)(D_801E93F8 + 2);
    child[0x3D] = v;
    child[0x3E] = v >> 8;
    D_801E93F8 += 4;
}

__asm__(".globl func_801AA338\nfunc_801AA338:\n\t.word 0x27BDFFE0\n\t.word 0x3C03801F\n\t.word 0xAFB10014\n\t.word 0x3C11801F\n\t.word 0x8E2293F8\n\t.word 0x8C6393D8\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x84460094\n\t.word 0x8E040014\n\t.word 0x84470098\n\t.word 0x8E05001C\n\t.word 0x00063200\n\t.word 0x0C068865\n\t.word 0x00073A00\n\t.word 0x8E2393F8\n\t.word 0x00021100\n\t.word 0xAE02001C\n\t.word 0x24630004\n\t.word 0xAE2393F8\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801AA3B0(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801E93F8;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

__asm__(".globl func_801AA40C\nfunc_801AA40C:\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022202\n\t.word 0x3C02801F\n\t.word 0x8C4293D8\n\t.word 0x30830080\n\t.word 0x8C500044\n\t.word 0x10600004\n\t.word 0x00000000\n\t.word 0x0C0685B3\n\t.word 0x3084007F\n\t.word 0x00402021\n\t.L801AA450:\n\t.word 0x8E03000C\n\t.word 0x000410C0\n\t.word 0x00621821\n\t.word 0xAE030008\n\t.word 0x8C640000\n\t.word 0x8E02004C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x3C04801F\n\t.word 0xAE020030\n\t.word 0x8C8293F8\n\t.word 0x94630004\n\t.word 0x24420002\n\t.word 0xAC8293F8\n\t.word 0xA6030034\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801AA4A0\nfunc_801AA4A0:\n\t.word 0x3C04801F\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x8C8493D8\n\t.word 0x24420002\n\t.word 0xAC6293F8\n\t.word 0x8C830044\n\t.word 0x24027F80\n\t.word 0x03E00008\n\t.word 0xA4620034"); /* 0x28 */

__asm__(".globl func_801AA4C8\nfunc_801AA4C8:\n\t.word 0x3C02801F\n\t.word 0x8C4293F8\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00009821\n\t.word 0x24520094\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x8C6393D8\n\t.word 0x9442004A\n\t.word 0x8C630044\n\t.word 0x00028840\n\t.word 0x24700014\n\t.L801AA518:\n\t.word 0x00111400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x10800007\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x8E030000\n\t.word 0x00021200\n\t.word 0x00621821\n\t.word 0xAE030000\n\t.L801AA54C:\n\t.word 0x26100004\n\t.word 0x26520002\n\t.word 0x26730001\n\t.word 0x2A620003\n\t.word 0x1440FFEE\n\t.word 0x00118840\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6293F8\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

__asm__(".globl func_801AA598\nfunc_801AA598:\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801F\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9450004A\n\t.word 0x8E2293D8\n\t.word 0x00108202\n\t.word 0x8C520044\n\t.word 0x0C0686C5\n\t.word 0x02002021\n\t.word 0x8E2293D8\n\t.word 0x00000000\n\t.word 0x944200FC\n\t.word 0x02002021\n\t.word 0x0C0686E3\n\t.word 0xA6420040\n\t.word 0x3C04801F\n\t.word 0x8C8393F8\n\t.word 0xA6420048\n\t.word 0x24630002\n\t.word 0xAC8393F8\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_801AA618\nfunc_801AA618:\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x8C4293F8\n\t.word 0x8C6393D8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801F\n\t.word 0x8C6393DC\n\t.word 0x00402021\n\t.word 0x8462004A\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x24860094\n\t.word 0x26070010\n\t.word 0x0806A99F\n\t.word 0x2486008C\n\t.L801AA674:\n\t.word 0x26070014\n\t.word 0x00052840\n\t.L801AA67C:\n\t.word 0x00002021\n\t.L801AA680:\n\t.word 0x00051400\n\t.word 0x04410005\n\t.word 0x00E41821\n\t.word 0x84C20000\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xAC620000\n\t.L801AA69C:\n\t.word 0x24C60002\n\t.word 0x24840004\n\t.word 0x28820010\n\t.word 0x1440FFF5\n\t.word 0x00052840\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6293F8\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_801AA6D8\nfunc_801AA6D8:\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x8C4293F8\n\t.word 0x8C6393D8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x26100022\n\t.word 0x3C03801F\n\t.word 0x8C6393DC\n\t.word 0x24460094\n\t.word 0x9462004A\n\t.word 0x00002021\n\t.word 0x00022840\n\t.L801AA71C:\n\t.word 0x00051400\n\t.word 0x04410004\n\t.word 0x00C41021\n\t.word 0x84430000\n\t.word 0x02041021\n\t.word 0xA4430000\n\t.L801AA734:\n\t.word 0x24840002\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x00052840\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6293F8\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801AA76C(void) {
}

__asm__(".globl func_801AA774\nfunc_801AA774:\n\t.word 0x3C05801F\n\t.word 0x3C06801F\n\t.word 0x8CA393D8\n\t.word 0x8CC293E0\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C04801F\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x24919484\n\t.word 0x00511021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1062004E\n\t.word 0x3C14801F\n\t.word 0x00A08021\n\t.word 0x3C15801F\n\t.word 0x00C09821\n\t.word 0x3C02801B\n\t.word 0x24521F18\n\t.L801AA7E4:\n\t.word 0x8E0293D8\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8E8393DC\n\t.word 0x02221021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8E8493DC\n\t.word 0x8E6593E0\n\t.word 0x90820042\n\t.word 0x8CA30090\n\t.word 0x00021200\n\t.word 0x00433021\n\t.word 0x94C20048\n\t.word 0x8C830038\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0xAC82004C\n\t.word 0x94C2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400019\n\t.word 0xAEA693F4\n\t.word 0x8E0393D8\n\t.word 0x8CA2007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8CA200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E6393E0\n\t.word 0x8E0493D8\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x0806AA36\n\t.word 0xAC62007C\n\t.L801AA8A8:\n\t.word 0x8CA2007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L801AA8D8:\n\t.word 0x8E0393D8\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02221021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FFB9\n\t.word 0x00000000\n\t.L801AA904:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

extern s32 D_801E93F8;

void func_801AA92C(void) {
    D_801E93F8 += 2;
}

extern s32 D_801E93F8;
void func_801AA944(void) {
    D_801E93F8 += *(s16 *)(D_801E93F8 + 0x2);
}


__asm__(".globl func_801AA964\nfunc_801AA964:\n\t.word 0x3C08801F\n\t.word 0x3C05801F\n\t.word 0x8CA393DC\n\t.word 0x8D0293F4\n\t.word 0x90630043\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90440044\n\t.word 0x3C07801F\n\t.word 0x24830001\n\t.word 0x00042600\n\t.word 0x00042583\n\t.word 0xA0430044\n\t.word 0x8CE393F8\n\t.word 0x8CA293DC\n\t.word 0x8D0593F4\n\t.word 0x90420043\n\t.word 0x24660004\n\t.word 0x000210C0\n\t.word 0x00451021\n\t.word 0x84650002\n\t.word 0x00441021\n\t.word 0xAC460024\n\t.word 0x00651821\n\t.word 0x03E00008\n\t.word 0xACE393F8"); /* 0x68 */

void func_801AA9CC(void) {
    u8 v;
    u8 *b = D_801E93F4;
    u8 *q = b + D_801E93DC[0x43];
    v = *(u8 *)(q + 0x44) - 1;
    *(u8 *)(q + 0x44) = v;
    D_801E93F8 = *(s32 *)(D_801E93F4 + D_801E93DC[0x43] * 8 + ((s32)(v << 24) >> 22) + 0x24);
}

void func_801AAA28(void) {
    extern u8 *D_801E93DC;
    extern u8 *D_801E93F4;
    extern s32 D_801E93F8;
    u16 shift = *(u16 *)((u8 *)D_801E93DC + 0x4A);
    u8 *dst = D_801E93F4 + (shift >> 14);
    register s32 val asm("a0");

    val = *(s16 *)((u8 *)D_801E93F8 + 0x2);
    *(s8 *)(dst + 0x20) = val;
    D_801E93F8 += 4;
}











































extern s32 D_801E93F8;

void func_801AAA68(void) {
    D_801E93F8 += 4;
}

extern s32 D_801E93F8;

void func_801AAA80(void) {
    D_801E93F8 += 4;
}

extern s32 D_801E93F8;
extern u8 * D_801E93E8;
void func_801AAA98(void) {
    s16 a = *(s16 *)((u8 *)D_801E93F8 + 2);
    s32 b = *(s16 *)((u8 *)D_801E93F8 + 4);
    *(u8 *)((u8 *)((s16 *)D_801E93E8) + a + 0x14) = b;
    D_801E93F8 += 6;
}

extern u8 *D_801E93DC;
extern u8 *D_801E93F4;
extern s32 D_801E93F8;
void func_801AAACC(void) {
    register s32 a0 asm("a0");
    u8 *dst = D_801E93F4 + (*(u16 *)(D_801E93DC + 0x4A) >> 14);
    u8 v = *(u8 *)(dst + 0x20) - 1;
    *(u8 *)(dst + 0x20) = v;
    if ((v << 24) != 0) { a0 = *(s16 *)(D_801E93F8 + 2); D_801E93F8 += a0; }
    else D_801E93F8 += 4;
}

void func_801AAB2C(void) {
    register s32 *p asm("a0");
    s16 a;
    u8 *dst;
    u8 v;
    s16 add;

    p = &D_801E93F8;
    a = *(s16 *)(*p + 2);
    dst = D_801E93E8 + a;
    v = *(u8 *)(dst + 0x14) - 1;
    *(u8 *)(dst + 0x14) = v;
    if ((v << 24) != 0) {
        add = *(s16 *)(*p + 4);
        *p += add;
    } else *p += 6;
}

__asm__(".globl func_801AAB8C\nfunc_801AAB8C:\n\t.word 0x3C03801F\n\t.word 0x3C04801F\n\t.word 0x8C8293F8\n\t.word 0x8C6593F4\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC8293F8\n\t.word 0x03E00008\n\t.word 0xA4A30012"); /* 0x24 */

extern u8 *D_801E93F4;
void func_801AABB0(void) {
    u8 *p = D_801E93F4;
    u32 b = *(u8 *)(p + 0x1B);
    u32 v = *(u16 *)(D_801E93F8 + 2);
    D_801E93F8 += 4;
    *(u16 *)(p + 0x12) = v + b;
}

void func_801AABDC(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801E93F8;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_801AAC38(void) {
}

void func_801AAC40(void) {
}

extern u8 *D_801E93DC_b3 __asm__("D_801E93DC");
extern u8 *D_801E93E0_b3 __asm__("D_801E93E0");
extern u8 *D_801E93E8_b3 __asm__("D_801E93E8");
extern u8 *D_801E93F4_b3 __asm__("D_801E93F4");
extern u8 *D_801E93F8_b3 __asm__("D_801E93F8");

void func_801AAC48(void) {
    u16 temp_v1;

    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}


    temp_v1 = *(u16 *)(D_801E93DC_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801E93E0_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93F8_b3 + 2);
        D_801E93F8_b3 += 2;
    } else {
        *(u8 *)(D_801E93F4_b3 + 0x1B) = *(u8 *)(D_801E93E8_b3 + 0x48);
    }
    D_801E93F8_b3 += 2;
}

extern s32 D_801E93F8;

void func_801AACF0(void) {
    D_801E93F8 += 2;
}

extern s16 *D_801E93F0;
void func_801AAD08(void) {
    *(u8 *)((u8 *)D_801E93F0 + 0x6) = *(u8 *)(D_801E93F8 + 2);
    D_801E93F8 += 4;
}

__asm__(".globl func_801AAD38\nfunc_801AAD38:\n\t.word 0x3C03801F\n\t.word 0x3C04801F\n\t.word 0x8C8293F8\n\t.word 0x8C6593F4\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC8293F8\n\t.word 0x03E00008\n\t.word 0xA4A30048"); /* 0x24 */

void func_801AAD5C(void) {
}

__asm__(".globl func_801AAD64\nfunc_801AAD64:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8E0293F8\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x3C02801F\n\t.word 0x8E0593F8\n\t.word 0x8C4293F4\n\t.word 0x84A40004\n\t.word 0x24A30006\n\t.word 0xAC4300B8\n\t.word 0xAC4000BC\n\t.word 0xAC4000C0\n\t.word 0xAC4000C4\n\t.word 0x00042040\n\t.word 0x24840006\n\t.word 0x00A42821\n\t.word 0xAE0593F8\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801AADCC\nfunc_801AADCC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8E0293F8\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x3C02801F\n\t.word 0x8E0493F8\n\t.word 0x8C4593F4\n\t.word 0x84830004\n\t.word 0x24820006\n\t.word 0xACA200B8\n\t.word 0xACA000BC\n\t.word 0x00031840\n\t.word 0x24630006\n\t.word 0x00832021\n\t.word 0xAE0493F8\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_801AAE2C(void) {
}

void func_801AAE34(void) {
}

__asm__(".globl func_801AAE3C\nfunc_801AAE3C:\n\t.word 0x3C02801F\n\t.word 0x3C03801F\n\t.word 0x8C4293E0\n\t.word 0x8C6393F4\n\t.word 0x8C4200CC\n\t.word 0x9066001B\n\t.word 0x90430010\n\t.word 0x8C440008\n\t.word 0x18600008\n\t.word 0x3C02801F\n\t.L801AAE64:\n\t.word 0x90850000\n\t.word 0x00000000\n\t.word 0x10A60003\n\t.word 0x2463FFFF\n\t.word 0x1C60FFFB\n\t.word 0x24840018\n\t.L801AAE7C:\n\t.word 0x3C02801F\n\t.L801AAE80:\n\t.word 0x8C4293DC\n\t.word 0x90860003\n\t.word 0x9442004A\n\t.word 0x90850002\n\t.word 0x00021A42\n\t.word 0x24020002\n\t.word 0x10620023\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620024\n\t.word 0x30C20004\n\t.word 0x0806ABD3\n\t.word 0x00000000\n\t.L801AAEB8:\n\t.word 0x24020003\n\t.word 0x10620015\n\t.word 0x24020004\n\t.word 0x14620021\n\t.word 0x30C20004\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x3C04800F\n\t.word 0x9043001B\n\t.word 0x2484D148\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C42001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400013\n\t.word 0x3C03801F\n\t.word 0x0806ABDA\n\t.word 0x00000000\n\t.L801AAF14:\n\t.word 0x30C20002\n\t.word 0x1440000E\n\t.word 0x3C03801F\n\t.word 0x0806ABDA\n\t.word 0x00000000\n\t.L801AAF28:\n\t.word 0x30A20008\n\t.word 0x14400009\n\t.word 0x3C03801F\n\t.word 0x0806ABDA\n\t.word 0x00000000\n\t.L801AAF3C:\n\t.word 0x14400005\n\t.word 0x3C03801F\n\t.word 0x0806ABDA\n\t.word 0x00000000\n\t.L801AAF4C:\n\t.word 0x14400006\n\t.word 0x3C03801F\n\t.L801AAF54:\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x0806ABDD\n\t.word 0x00461021\n\t.L801AAF68:\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801AAF74:\n\t.word 0x03E00008\n\t.word 0xAC6293F8"); /* 0x140 */

__asm__(".globl func_801AAF7C\nfunc_801AAF7C:\n\t.word 0x3C02801F\n\t.word 0x3C03801F\n\t.word 0x8C4293DC\n\t.word 0x8C6393E0\n\t.word 0x9442004A\n\t.word 0x8C6500C0\n\t.word 0x00022242\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x28820003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10820018\n\t.word 0x3C02801F\n\t.word 0x0806AC0B\n\t.word 0x00000000\n\t.L801AAFBC:\n\t.word 0x24020003\n\t.word 0x1482001A\n\t.word 0x3C02801F\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400020\n\t.word 0x30620002\n\t.word 0x14400019\n\t.word 0x3C03801F\n\t.word 0x0806AC17\n\t.word 0x00000000\n\t.L801AAFEC:\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400017\n\t.word 0x30620002\n\t.word 0x14400016\n\t.word 0x3C03801F\n\t.word 0x0806AC11\n\t.word 0x00000000\n\t.L801AB010:\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x1082000E\n\t.word 0x3C03801F\n\t.word 0x0806AC11\n\t.word 0x00000000\n\t.L801AB02C:\n\t.word 0x8C4293E0\n\t.word 0x00000000\n\t.word 0x904200D0\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C03801F\n\t.L801AB044:\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0806AC1A\n\t.word 0x00441021\n\t.L801AB058:\n\t.word 0x3C03801F\n\t.L801AB05C:\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801AB068:\n\t.word 0x03E00008\n\t.word 0xAC6293F8"); /* 0xF4 */

extern s32 D_801E93F8;
extern s16 * D_801E93E0;
s32 func_801AB070(void) {
    s32 p, delta, q;
    p = D_801E93F8;
    delta = *(s16 *)(p + 2);
    D_801E93F8 = p + 4;
    q = (s32)((u8 *)D_801E93E0);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

__asm__(".globl func_801AB0A0\nfunc_801AB0A0:\n\t.word 0x3C02801F\n\t.word 0x3C03801F\n\t.word 0x8C4293F8\n\t.word 0x8C6393DC\n\t.word 0x94460002\n\t.word 0x94420004\n\t.word 0x9463004A\n\t.word 0x00021400\n\t.word 0x00C23025\n\t.word 0x30628000\n\t.word 0x10400007\n\t.word 0x27BDFFF8\n\t.word 0x3C02801F\n\t.word 0x8C458E78\n\t.word 0x00000000\n\t.word 0x8CA2001C\n\t.word 0x0806AC3C\n\t.word 0x00A22821\n\t.L801AB0E8:\n\t.word 0x3C02801A\n\t.word 0x24450000\n\t.L801AB0F0:\n\t.word 0x30627000\n\t.word 0x00021B03\n\t.word 0x24020001\n\t.word 0x10620005\n\t.word 0x24020002\n\t.word 0x10620008\n\t.word 0x3C02801F\n\t.word 0x0806AC5C\n\t.word 0x00000000\n\t.L801AB114:\n\t.word 0x3C02801F\n\t.word 0x8C4393E0\n\t.word 0x00C51021\n\t.word 0x0806AC60\n\t.word 0xAC6200B8\n\t.L801AB128:\n\t.word 0x8C4493E0\n\t.word 0x00C51021\n\t.word 0xAC8200D4\n\t.word 0x3C02801F\n\t.word 0x8C4293F8\n\t.word 0x3C03801F\n\t.word 0x84420006\n\t.word 0x8C6393DC\n\t.word 0x000231C0\n\t.word 0xAC8600DC\n\t.word 0x80620041\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x8C8200D4\n\t.word 0x00003812\n\t.word 0x00471021\n\t.word 0x0806AC60\n\t.word 0xAC8200D8\n\t.L801AB170:\n\t.word 0x8C4393E0\n\t.word 0x00C51021\n\t.word 0xAC620074\n\t.word 0xAC620070\n\t.L801AB180:\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAC6293F8\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

extern void func_800C00D8(u8 *, s32);
extern void func_800BFE1C(u8 *);

void func_801AB1A0(void) {
    u8 *ptr;
    s32 count, id;
    void *a0;

    a0 = *(void **)(((u8 *)D_801E93E0) + 0xCC);
    ptr = *(u8 **)((u8 *)a0 + 8);
    count = *(s8 *)((u8 *)a0 + 0x10);
    if (*(u16 *)(D_801E93DC + 0x4A) >> 12 == 8) {
        func_800C00D8(ptr, count);
    } else {
        id = *(u8 *)(D_801E93F4 + 0x1B);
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
    D_801E93F8 += 2;
}

void func_801AB244(void) {
}

__asm__(".globl func_801AB24C\nfunc_801AB24C:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431821\n\t.word 0x00003021\n\t.word 0x3C02801F\n\t.word 0x00042040\n\t.word 0x8C4293E8\n\t.word 0x2484004E\n\t.word 0x18A0000F\n\t.word 0x00442021\n\t.L801AB288:\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.L801AB2AC:\n\t.word 0x24840002\n\t.word 0x24C60001\n\t.word 0x00C5102A\n\t.word 0x1440FFF3\n\t.word 0x2463009C\n\t.L801AB2C0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801B1B34:\n\t.word .L801AB3E0\n\t.word .L801AB3D0\n\t.word .L801AB374\n\t.word .L801AB368\n\t.word .L801AB33C\n\t.section .text\n\t.globl func_801AB2C8\n\tfunc_801AB2C8:\n\t.word 0x3C02801F\n\t.word 0x8C4293E0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L801AB2F8:\n\t.word 0x3C02801F\n\t.word 0x8C4293F8\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801B\n\t.word 0x24421B34\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801AB33C:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L801AB348:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806AD18\n\t.word 0x3C03801F\n\t.L801AB368:\n\t.word 0x00002021\n\t.word 0x0806AD15\n\t.word 0x24050007\n\t.L801AB374:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x0806ACE3\n\t.word 0x24050003\n\t.L801AB388:\n\t.word 0x24050004\n\t.L801AB38C:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L801AB3B0:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806AD18\n\t.word 0x3C03801F\n\t.L801AB3D0:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x0806AD15\n\t.word 0x24050004\n\t.L801AB3E0:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x0806ACFE\n\t.word 0x24050003\n\t.L801AB3F0:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L801AB3F8:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L801AB41C:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806AD18\n\t.word 0x3C03801F\n\t.L801AB43C:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L801AB444:\n\t.word 0x00002021\n\t.word 0x0806AD15\n\t.word 0x24050003\n\t.L801AB450:\n\t.word 0x24050004\n\t.L801AB454:\n\t.word 0x0C06AC93\n\t.word 0x00000000\n\t.L801AB45C:\n\t.word 0x3C03801F\n\t.L801AB460:\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC6293F8\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x200 + table */

void func_801AB47C(void) {
}

__asm__(".globl func_801AB484\nfunc_801AB484:\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801B\n\t.word 0x24421B4C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x0806ADAF\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x8C508E74\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x0806ADAF\n\t.word 0x3C03801F\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x24060080\n\t.word 0x8C4293F8\n\t.word 0x8C708E74\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C03801F\n\t.word 0x8C6493E8\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x0806ADAE\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C12801F\n\t.L801AB554:\n\t.word 0x8E4393E8\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L801AB578:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C03801F\n\t.word 0x0806ADAF\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x0806ADAE\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x0806ADAF\n\t.word 0x3C03801F\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x0806ADAF\n\t.word 0x3C03801F\n\t.L801AB634:\n\t.word 0x3C02801F\n\t.word 0x8C4293F0\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x8C4493F4\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C02801F\n\t.word 0x9483008E\n\t.word 0x8C4493F8\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L801AB6B8:\n\t.word 0x3C03801F\n\t.L801AB6BC:\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6293F8\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

void func_801AB6E8(void) {
    extern u8 *D_801E93F4;
    extern s32 D_801E93F8;
    s32 p2, w;
    u8 *p1 = D_801E93F4;
    p2 = D_801E93F8;
    { s32 t = *(s16 *)(p2 + 2); p2 += 6; *(s32 *)(p1 + (t << 2) + 0xB8) = p2; }
    w = (*(s16 *)(D_801E93F8 + 4) << 1) + 6;
    D_801E93F8 += w;
}

__asm__(".globl func_801AB730\nfunc_801AB730:\n\t.word 0x3C02801F\n\t.word 0x8C4293F8\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400007\n\t.word 0x3C02801F\n\t.word 0x8C4393F0\n\t.word 0x30847FFF\n\t.word 0x94620008\n\t.word 0x00042027\n\t.word 0x0806ADDF\n\t.word 0x00441024\n\t.L801AB768:\n\t.word 0x8C4393F0\n\t.word 0x00000000\n\t.word 0x94620008\n\t.word 0x30847FFF\n\t.word 0x00441025\n\t.L801AB77C:\n\t.word 0xA4620008\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC6293F8"); /* 0x68 */

void func_801AB798(void) {
    extern u16 D_800F02C0[3];
    u8 *p = D_801E93F4;
    u16 v2, v3;

    D_801E93F8 += 2;
    D_800F02C0[0] = *(u16 *)((u8 *)p + 0x94);
    v2 = *(u16 *)((u8 *)p + 0x96);
    v3 = *(u16 *)((u8 *)p + 0x98);
    D_800F02C0[1] = v2;
    D_800F02C0[2] = v3;
}

__asm__(".globl func_801AB7D4\nfunc_801AB7D4:\n\t.word 0x3C04801F\n\t.word 0x9082A2C0\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x8C6393DC\n\t.word 0x944200C8\n\t.word 0x0806AE63\n\t.word 0xA462003E\n\t.L801AB804:\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA082A2C0\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C02801F\n\t.word 0x30637FFF\n\t.word 0x8C4293E0\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C02801F\n\t.word 0x30C6001F\n\t.word 0x0806AE4E\n\t.word 0x24C6016B\n\t.L801AB850:\n\t.word 0x3C02801F\n\t.word 0x8C4293F8\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C02801F\n\t.word 0x8C4293E0\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x0806AE42\n\t.word 0x3C02801F\n\t.L801AB888:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C02801F\n\t.word 0x3063007F\n\t.word 0x24428E74\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x0806AE41\n\t.word 0x00A72821\n\t.L801AB8B4:\n\t.word 0x24428E74\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801B\n\t.word 0x24421B80\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L801AB904:\n\t.word 0x3C02801F\n\t.L801AB908:\n\t.word 0x8C4493E0\n\t.word 0x3C03801F\n\t.word 0x908200A2\n\t.word 0x24638E74\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C02801F\n\t.L801AB938:\n\t.word 0x3C07801B\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C4293E0\n\t.word 0x24E7B99C\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x0806AE62\n\t.word 0x24420004\n\t.L801AB97C:\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L801AB988:\n\t.word 0xAC6293F8\n\t.L801AB98C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern u8 D_801EA2C0;
extern u8 D_801EA2C1;

void func_801AB99C(void) {
    D_801EA2C0 = 0;
}

void func_801AB9A8(void) {
    *(u8 *)((u8 *)D_801E93E0 + 0xA2) = *(u8 *)(D_801E93F8 + 2);
    D_801E93F8 += 4;
}

__asm__(".globl func_801AB9D8\nfunc_801AB9D8:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801F\n\t.word 0x9043A2C1\n\t.word 0x2445A2C1\n\t.word 0x14600008\n\t.word 0xAFBF0010\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x8C6393DC\n\t.word 0x944200C8\n\t.word 0x0806AE8E\n\t.word 0xA462003E\n\t.L801ABA0C:\n\t.word 0x3C02801F\n\t.word 0x8C4293E0\n\t.word 0x00000000\n\t.word 0x8C4400B8\n\t.word 0x0C02CBFE\n\t.word 0x00000000\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC6293F8\n\t.L801ABA38:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern u8 *D_801E93DC;
extern u8 *D_801E93F4;
extern s32 D_801E93F8;
void func_801ABA48(void) {
    if (D_801EA2C0 == 0) {
        if (D_801EA2C1 != 0) { D_801E93F8 += 2; return; }
    }
    *(u16 *)(D_801E93DC + 0x3E) = *(u16 *)(D_801E93F4 + 0xC8);
}

__asm__(".globl func_801ABAA8\nfunc_801ABAA8:\n\t.word 0x3C05801F\n\t.word 0x8CA393DC\n\t.word 0x00000000\n\t.word 0x9464004A\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400002\n\t.word 0x2402FFFF\n\t.word 0xA0620045\n\t.L801ABACC:\n\t.word 0x30824000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA293DC\n\t.word 0x00000000\n\t.word 0xA0400045\n\t.L801ABAE4:\n\t.word 0x8CA293DC\n\t.word 0x3C03801F\n\t.word 0x90440044\n\t.word 0x24639404\n\t.word 0x00831821\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x34420080\n\t.word 0xA0620000\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC6293F8"); /* 0x78 */

extern u16 D_800EF724;
extern s32 D_801E93F8;

void func_801ABB20(void) {
    D_800EF724 |= 0x8000;
    D_801E93F8 += 2;
}

__asm__(".globl func_801ABB44\nfunc_801ABB44:\n\t.word 0x3C02801F\n\t.word 0x3C03801F\n\t.word 0x3C06801F\n\t.word 0x8C4293F4\n\t.word 0x8C6593E8\n\t.word 0x9044001B\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x00041880\n\t.word 0x00651821\n\t.word 0x00042040\n\t.word 0x00852021\n\t.word 0x9442004A\n\t.word 0x24050001\n\t.word 0x00023B02\n\t.word 0x8CC293F8\n\t.word 0x8C660060\n\t.word 0x84430002\n\t.word 0x8482004E\n\t.word 0x10E50010\n\t.word 0x00431024\n\t.word 0x28E20002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10E00008\n\t.word 0x00000000\n\t.word 0x0806AEFC\n\t.word 0x3C03801F\n\t.L801ABBB4:\n\t.word 0x24020008\n\t.word 0x10E20008\n\t.word 0x00000000\n\t.word 0x0806AEFC\n\t.word 0x3C03801F\n\t.L801ABBC8:\n\t.word 0x94C20000\n\t.word 0x0806AEFA\n\t.word 0x00431025\n\t.L801ABBD4:\n\t.word 0x14400005\n\t.word 0x00000000\n\t.L801ABBDC:\n\t.word 0x94C20000\n\t.word 0x00031827\n\t.word 0x00431024\n\t.L801ABBE8:\n\t.word 0xA4C20000\n\t.L801ABBEC:\n\t.word 0x3C03801F\n\t.L801ABBF0:\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC6293F8"); /* 0xC0 */

__asm__(".globl func_801ABC04\nfunc_801ABC04:\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x3C04801F\n\t.word 0x8C4293F8\n\t.word 0x8C6393F4\n\t.word 0x8C8493E8\n\t.word 0x84450002\n\t.word 0x3C02801F\n\t.word 0x9063001B\n\t.word 0x8C4293DC\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C03801F\n\t.word 0x0806AF23\n\t.word 0x00000000\n\t.L801ABC64:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C03801F\n\t.L801ABC78:\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806AF26\n\t.word 0x00451021\n\t.L801ABC8C:\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L801ABC98:\n\t.word 0x03E00008\n\t.word 0xAC6293F8"); /* 0x9C */

__asm__(".globl func_801ABCA0\nfunc_801ABCA0:\n\t.word 0x3C03800F\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x2463F738\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1040000A\n\t.word 0x24040004\n\t.word 0x2405FDFF\n\t.L801ABCC8:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x00451024\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x0806AF41\n\t.word 0x3C03801F\n\t.L801ABCE8:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x34420200\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x3C03801F\n\t.L801ABD04:\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC6293F8"); /* 0x78 */

__asm__(".globl func_801ABD18\nfunc_801ABD18:\n\t.word 0x3C02801F\n\t.word 0x3C06801F\n\t.word 0x8C4593F4\n\t.word 0x3C02801F\n\t.word 0x8CC493F8\n\t.word 0x8C4293DC\n\t.word 0x84830002\n\t.word 0x9442004A\n\t.word 0x00A32821\n\t.word 0x00021242\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x00000000\n\t.word 0x84820004\n\t.word 0x0806AF59\n\t.word 0xA4A20000\n\t.L801ABD58:\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0xA0A20000\n\t.L801ABD64:\n\t.word 0x8CC293F8\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xACC293F8"); /* 0x60 */

extern s32 D_801E93F8;

void func_801ABD78(void) {
    D_801E93F8 += 4;
}

extern s32 D_801E93F8;

void func_801ABD90(void) {
    D_801E93F8 += 6;
}

__asm__(".globl func_801ABDA8\nfunc_801ABDA8:\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x30647000\n\t.word 0x00042283\n\t.word 0x00441021\n\t.word 0x84440052\n\t.word 0x3C02801F\n\t.word 0x8C4293F8\n\t.word 0x30638000\n\t.word 0x84420002\n\t.word 0x10600003\n\t.word 0x00000000\n\t.word 0x0806AF7D\n\t.word 0x0044102A\n\t.L801ABDF0:\n\t.word 0x0082102A\n\t.L801ABDF4:\n\t.word 0x10400006\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x0806AF8B\n\t.word 0xAC6293F8\n\t.L801ABE10:\n\t.word 0x3C02801F\n\t.word 0x8C4393F8\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0xAC4393F8\n\t.L801ABE2C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801ABE34\nfunc_801ABE34:\n\t.word 0x3C02801F\n\t.word 0x3C03801F\n\t.word 0x8C4293F8\n\t.word 0x8C6393E8\n\t.word 0x84460002\n\t.word 0x94650038\n\t.word 0x00000000\n\t.word 0x00C52023\n\t.word 0x1880000E\n\t.word 0x3C02801F\n\t.word 0x8C4293E0\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.word 0x00051200\n\t.word 0x00621821\n\t.L801ABE70:\n\t.word 0xAC600000\n\t.word 0x2484FFFF\n\t.word 0x1C80FFFD\n\t.word 0x24630100\n\t.word 0x3C02801F\n\t.word 0x8C4293E8\n\t.word 0x00000000\n\t.word 0xA4460038\n\t.L801ABE90:\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC6293F8"); /* 0x74 */

__asm__(".globl func_801ABEA8\nfunc_801ABEA8:\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021B02\n\t.word 0x24020002\n\t.word 0x10620012\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620016\n\t.word 0x3C03801F\n\t.word 0x0806AFDA\n\t.word 0x3C04801F\n\t.L801ABEEC:\n\t.word 0x24020003\n\t.word 0x1462001C\n\t.word 0x3C03801F\n\t.word 0x0C03415B\n\t.word 0x00002021\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806AFE9\n\t.word 0xAC6293F8\n\t.L801ABF18:\n\t.word 0x3C10801F\n\t.word 0x8E0293F8\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E3F9\n\t.word 0x00000000\n\t.word 0x0806AFD4\n\t.word 0x00000000\n\t.L801ABF38:\n\t.word 0x3C10801F\n\t.word 0x8E0293F8\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E412\n\t.word 0x00000000\n\t.L801ABF50:\n\t.word 0x8E0293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806AFE9\n\t.word 0xAE0293F8\n\t.L801ABF64:\n\t.word 0x3C04801F\n\t.L801ABF68:\n\t.word 0x8C8293F8\n\t.word 0x8C6393E0\n\t.word 0x90420002\n\t.word 0x8C6300C0\n\t.word 0x24420001\n\t.word 0xA062000B\n\t.word 0x8C8293F8\n\t.word 0x00000000\n\t.word 0x90420004\n\t.word 0x00000000\n\t.word 0xA0620009\n\t.word 0x8C8293F8\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC8293F8\n\t.L801ABFA4:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801ABFB8\nfunc_801ABFB8:\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x3C04801F\n\t.word 0x8C4293F8\n\t.word 0x8C6393F4\n\t.word 0x8C8493E8\n\t.word 0x84450002\n\t.word 0x3C02801F\n\t.word 0x9063001B\n\t.word 0x8C4293DC\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8C62007C\n\t.word 0x00052827\n\t.word 0x0806B006\n\t.word 0x00451024\n\t.L801AC00C:\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0x00451025\n\t.L801AC018:\n\t.word 0xAC62007C\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC6293F8"); /* 0x7C */

void func_801AC034(void) {
}

void func_801AC03C(void) {
}

void func_801AC044(void) {
}

__asm__(".globl func_801AC04C\nfunc_801AC04C:\n\t.word 0x3C0E801F\n\t.word 0x8DCE93DC\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D801F\n\t.word 0x8DAD93F8\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801B\n\t.word 0x2463C094\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x801AC0AC\n\t.word 0x801AC0BC\n\t.word 0x801AC0D0\n\t.word 0x801AC0EC\n\t.word 0x801AC108\n\t.word 0x801AC138\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x0806B053\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x0806B053\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806B053\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806B053\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L801AC114:\n\t.word 0x3C04801F\n\t.word 0x8C8493F4\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x0806B053\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x0806B045\n\t.word 0x00000000\n\t.L801AC14C:\n\t.word 0x3C01801F\n\t.word 0xAC2D93F8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801AC15C\nfunc_801AC15C:\n\t.word 0x3C02801F\n\t.word 0x3C03801F\n\t.word 0x8C4693F4\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x8C6393F8\n\t.word 0x94C5004A\n\t.word 0x9442004A\n\t.word 0x84640002\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400022\n\t.word 0x3C02801B\n\t.word 0x24421B6C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440002A\n\t.word 0x3C03801F\n\t.word 0x0806B091\n\t.word 0x3C03801F\n\t.word 0x00A41024\n\t.word 0x1440001E\n\t.word 0x3C03801F\n\t.word 0x0806B098\n\t.word 0x3C03801F\n\t.word 0x00A41024\n\t.word 0x14400016\n\t.word 0x3C03801F\n\t.word 0x0806B089\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440000C\n\t.word 0x3C03801F\n\t.word 0x0806B08E\n\t.word 0x00000000\n\t.word 0x00042027\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x00A42824\n\t.word 0x0806B097\n\t.word 0xA445004A\n\t.L801AC218:\n\t.word 0x00A42825\n\t.word 0x0806B097\n\t.word 0xA4C5004A\n\t.L801AC224:\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806B09B\n\t.word 0x00451021\n\t.L801AC238:\n\t.word 0x8C6293F8\n\t.word 0x0806B09B\n\t.word 0x24420006\n\t.L801AC244:\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x8C6393DC\n\t.word 0x944200C8\n\t.word 0x0806B09C\n\t.word 0xA462003E\n\t.L801AC25C:\n\t.word 0x3C03801F\n\t.L801AC260:\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801AC26C:\n\t.word 0xAC6293F8\n\t.L801AC270:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */


void func_801AC278(void) {
    void *ret;
    u16 raw;
    s32 a1;
    s32 f;
    s32 flag;

    ret = func_801A11DC(*(s16 *)((u8 *)D_801E93F8 + 2));
    raw = *(u16 *)((u8 *)D_801E93F8 + 4);
    a1 = raw & 0x3FFF;
    f = *(u16 *)((u8 *)ret + 0x4A);
    flag = *(u16 *)((u8 *)D_801E93DC + 0x4A);
    a1 = a1 & f;
    if ((flag & 0x1000) == 0) goto else_block;
    if (a1 != 0) goto set_3e;
    goto add_6;
else_block:
    if (a1 != 0) goto add_6;
set_3e:
    *(u16 *)((u8 *)D_801E93DC + 0x3E) = *(u16 *)((u8 *)D_801E93F4 + 0xC8);
    return;
add_6:
    D_801E93F8 = (u8 *)D_801E93F8 + 6;
}


extern s32 D_801E93F8;

void func_801AC324(void) {
    D_801E93F8 += 4;
}

__asm__(".globl func_801AC33C\nfunc_801AC33C:\n\t.word 0x3C06801F\n\t.word 0x3C02801F\n\t.word 0x8CC493F8\n\t.word 0x8C4593F4\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801F\n\t.word 0x8C4393DC\n\t.word 0x94A200C8\n\t.word 0x0806B0E2\n\t.word 0xA462003E\n\t.L801AC384:\n\t.word 0xACC293F8\n\t.L801AC388:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801AC390\nfunc_801AC390:\n\t.word 0x3C06801F\n\t.word 0x3C02801F\n\t.word 0x8CC493F8\n\t.word 0x8C4593F4\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801F\n\t.word 0x8C4393DC\n\t.word 0x94A200C8\n\t.word 0x0806B0F7\n\t.word 0xA462003E\n\t.L801AC3D8:\n\t.word 0xACC293F8\n\t.L801AC3DC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801AC3E4\nfunc_801AC3E4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801F\n\t.word 0x8E2293F8\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x84440004\n\t.word 0x84500002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801F\n\t.word 0x00501021\n\t.word 0x8C6493F4\n\t.word 0x8442008C\n\t.word 0x00901821\n\t.word 0x8463008C\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x14600005\n\t.word 0x3C02801F\n\t.word 0x8C4393DC\n\t.word 0x948200C8\n\t.word 0x0806B115\n\t.word 0xA462003E\n\t.L801AC444:\n\t.word 0x8E2293F8\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE2293F8\n\t.L801AC454:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801AC46C\nfunc_801AC46C:\n\t.word 0x3C02801F\n\t.word 0x3C06801F\n\t.word 0x8CC493F8\n\t.word 0x8C4293F4\n\t.word 0x84830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x8443008C\n\t.word 0x84820004\n\t.word 0x84850006\n\t.word 0x0062102A\n\t.word 0x14400008\n\t.word 0x00A3102A\n\t.word 0x14400007\n\t.word 0x3C03801F\n\t.word 0x84830008\n\t.word 0x00000000\n\t.word 0x00831021\n\t.word 0x0806B134\n\t.word 0xACC293F8\n\t.L801AC4BC:\n\t.word 0x3C03801F\n\t.L801AC4C0:\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAC6293F8\n\t.L801AC4D0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_801AC4D8\nfunc_801AC4D8:\n\t.word 0x3C06801F\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x8CC393F8\n\t.word 0x9442004A\n\t.word 0x84650002\n\t.word 0x30428000\n\t.word 0x10400007\n\t.word 0x3C02801F\n\t.word 0x8C4393F4\n\t.word 0x00000000\n\t.word 0x9462004C\n\t.word 0x00052827\n\t.word 0x00451024\n\t.word 0xA462004C\n\t.L801AC514:\n\t.word 0x3C02801F\n\t.word 0x8C4493F4\n\t.word 0x8CC293F8\n\t.word 0x9483004C\n\t.word 0x24420004\n\t.word 0xACC293F8\n\t.word 0x00651825\n\t.word 0x03E00008\n\t.word 0xA483004C"); /* 0x60 */

void func_801AC538(void) {
}

extern s32 D_801E93F8;

void func_801AC540(void) {
    D_801E93F8 += 2;
}

__asm__(".globl func_801AC558\nfunc_801AC558:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801F\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8E0293F8\n\t.word 0x8C8393F4\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8C8293F4\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x24631D2C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E0293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE0293F8\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801AC5CC\nfunc_801AC5CC:\n\t.word 0x27BDFFE8\n\t.word 0x00002021\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x24030005\n\t.word 0xAFBF0010\n\t.word 0x24420050\n\t.L801AC5E8:\n\t.word 0xAC440000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x3C03801B\n\t.word 0x90440018\n\t.word 0x24631D2C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C069043\n\t.word 0x00000000\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC6293F8\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_801AC64C\nfunc_801AC64C:\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801B\n\t.word 0x2442208C\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C02801F\n\t.word 0x9070FFF6\n\t.word 0x8C4493D8\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801B\n\t.word 0x2442209C\n\t.word 0x0202A821\n\t.word 0x3C02801F\n\t.word 0x8C4693F8\n\t.word 0x3C02801F\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C4293F4\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L801AC728:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AC73C:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x0806B1DC\n\t.word 0xAC620000\n\t.L801AC768:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L801AC770:\n\t.word 0x26B50002\n\t.L801AC774:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x0806B282\n\t.word 0x3C02801F\n\t.L801AC790:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x0806B1ED\n\t.word 0x02C28007\n\t.L801AC7A8:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L801AC7B4:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AC7C4:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x0806B1F9\n\t.word 0xAC700000\n\t.L801AC7E0:\n\t.word 0xA4700000\n\t.L801AC7E4:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x0806B281\n\t.word 0x26B50002\n\t.L801AC800:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L801AC814:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806B217\n\t.word 0xAC820000\n\t.L801AC84C:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L801AC85C:\n\t.word 0x26B50002\n\t.L801AC860:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x0806B282\n\t.word 0x3C02801F\n\t.L801AC87C:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L801AC888:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x0806B236\n\t.word 0xAE420000\n\t.L801AC8C8:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801AC8D8:\n\t.word 0x26B50002\n\t.L801AC8DC:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x0806B282\n\t.word 0x3C02801F\n\t.L801AC8F8:\n\t.word 0x84C40002\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x0806B246\n\t.word 0x02D08007\n\t.L801AC914:\n\t.word 0x02D08004\n\t.L801AC918:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AC928:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x0806B258\n\t.word 0xAC620000\n\t.L801AC950:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L801AC960:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L801AC974:\n\t.word 0x0806B281\n\t.word 0x26B50002\n\t.L801AC97C:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L801AC984:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L801AC9B0:\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806B27B\n\t.word 0xAE420000\n\t.L801AC9DC:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801AC9EC:\n\t.word 0x26B50004\n\t.L801AC9F0:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L801ACA04:\n\t.word 0x3C02801F\n\t.L801ACA08:\n\t.word 0x8C4393D8\n\t.word 0x3C02801F\n\t.word 0xAC5593F8\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x24631D2C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C069043\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801ACA5C:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C06B7E2\n\t.word 0x00000000\n\t.L801ACA6C:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

extern u8 *D_801E93F4__w5b1 __asm__("D_801E93F4");
extern u8 *D_801E93E8__w5b1 __asm__("D_801E93E8");
extern u8 *D_801E93F8__w5b1 __asm__("D_801E93F8");
extern void (*D_801B1D30__w5b1)(void) __asm__("D_801B1D30");

void func_801ACAA0(void) {
    u8 *p;
    u8 *a3;
    s32 val;
    u8 *dst;

    p = *(u8 **)(D_801E93E8__w5b1 + *(u8 *)(D_801E93F4__w5b1 + 0x1B) * 4 + 0x60);
    val = *(s16 *)(D_801E93F8__w5b1 + 2);
    a3 = p + 0x1C;
    if (val != 0x7654) {
        val += *(s16 *)(p + 0x1C);
        *(s32 *)(D_801E93F4__w5b1 + 0x5C) = val << 16;
    }
    val = *(s16 *)(D_801E93F8__w5b1 + 4);
    if (val != 0x7654) {
        dst = D_801E93F4__w5b1;
        val += *(s16 *)(a3 + 2);
        *(s32 *)(dst + 0x60) = val << 16;
    }
    val = *(s16 *)(D_801E93F8__w5b1 + 6);
    if (val != 0x7654) {
        val += *(s16 *)(a3 + 4);
        *(s32 *)(D_801E93F4__w5b1 + 0x64) = val << 16;
    }
    *(u8 *)(D_801E93F4__w5b1 + 0x18) = 1;
    D_801B1D30__w5b1();
    D_801E93F8__w5b1 += 8;
}

__asm__(".globl func_801ACB98\nfunc_801ACB98:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801F\n\t.word 0x8C4493F4\n\t.word 0x3C03801F\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x8C6393E8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C430060\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x2463000C\n\t.word 0x00021400\n\t.word 0xAC820050\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820054\n\t.word 0x84620004\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x0C069043\n\t.word 0xAC820058\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC6293F8\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_801ACC18\nfunc_801ACC18:\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x8C4493F4\n\t.word 0x8C6393E8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x24630084\n\t.word 0x000210C0\n\t.word 0x00621821\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x84620004\n\t.word 0x3C03801B\n\t.word 0x00021400\n\t.word 0xAC820064\n\t.word 0x90820018\n\t.word 0x24631D2C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C069043\n\t.word 0x00000000\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC6293F8\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

void func_801ACCB8(void) {
    extern void func_801ADF88(void);
    extern u8 *D_801E93F4;
    extern s32 D_801E93F8;
    s32 *p = (s32 *)(D_801E93F4 + 0x68);
    s32 i;
    for (i = 8; i >= 0; i--) { *p = 0; p++; }
    func_801ADF88();
    D_801E93F8 += 2;
}


extern u8 *D_801E93F8__acd08 __asm__("D_801E93F8");

void func_801ACD08(void) {
    u8 *ret;
    s16 div;
    u8 *dst;
    s32 diff;

    ret = (u8 *)func_801A11DC(*(s16 *)(D_801E93F8__acd08 + 2));
    div = *(s16 *)(D_801E93F8__acd08 + 4);
    dst = D_801E93F4;
    diff = *(s32 *)(ret + 0x5C) - *(s32 *)(dst + 0x5C);
    *(s32 *)(dst + 0x74) = diff / div;
    diff = *(s32 *)(ret + 0x60) - *(s32 *)(dst + 0x60);
    *(s32 *)(dst + 0x78) = diff / div;
    diff = *(s32 *)(ret + 0x64) - *(s32 *)(dst + 0x64);
    D_801E93F8__acd08 += 6;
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
} func_801ACE18_State;

extern void *func_801A11DC__x9u16(u16) __asm__("func_801A11DC");

void func_801ACE18(void) {
    s32 new_var2;
    func_801ACE18_State *src = (func_801ACE18_State *)func_801A11DC__x9u16(*(u16 *)((u8 *)D_801E93F4 + 0x14));
    s32 new_var;
    u8 *script = (u8 *)D_801E93F8;
    s16 divisor = *(s16 *)(script + 2);

    new_var = src->unk5C;
    new_var2 = new_var - ((func_801ACE18_State *)D_801E93F4)->unk5C;
    ((func_801ACE18_State *)D_801E93F4)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_801ACE18_State *)D_801E93F4)->unk60;
    ((func_801ACE18_State *)D_801E93F4)->unk78 = new_var2 / divisor;
    ((func_801ACE18_State *)D_801E93F4)->unk7C = (new_var2 = src->unk64 - ((func_801ACE18_State *)D_801E93F4)->unk64) / divisor;
    script += 4;
    D_801E93F8 = (s32)script;
}


__asm__(".globl func_801ACF28\nfunc_801ACF28:\n\t.word 0x3C02801F\n\t.word 0x8C4593F4\n\t.word 0x3C03801F\n\t.word 0x90A2001B\n\t.word 0x8C6393E8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440060\n\t.word 0x3C03801F\n\t.word 0x94820000\n\t.word 0x8C6693DC\n\t.word 0x34421000\n\t.word 0xA4820000\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x00021242\n\t.word 0x3043000F\n\t.word 0x10600009\n\t.word 0x24020001\n\t.word 0x14620016\n\t.word 0x3C03801F\n\t.word 0x8CA2008C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x94A20090\n\t.word 0x0806B3F4\n\t.word 0xA4820010\n\t.L801ACF94:\n\t.word 0x8CA20094\n\t.word 0x24A30094\n\t.word 0xAC82001C\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0xA4820024\n\t.L801ACFCC:\n\t.word 0x3C03801F\n\t.L801ACFD0:\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC6293F8"); /* 0xBC */

void func_801ACFE4(void) {
    register u8 *base asm("v1") = D_801E93F4 + 0x50;
    s16 idx = *(s16 *)(D_801E93F8 + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx > 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801B1D2C[*(u8 *)(D_801E93F4 + 0x18)]();
        goto done;
call_a:
        func_801A410C();
    }
done:
    D_801E93F8 += 4;
}


void func_801AD08C(void) {
    register u8 *base asm("v1") = D_801E93F4 + 0x50;
    s16 idx = *(s16 *)(D_801E93F8 + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx < 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801B1D2C[*(u8 *)(D_801E93F4 + 0x18)]();
        goto done;
call_a:
        func_801A410C();
    }
done:
    D_801E93F8 += 4;
}


__asm__(".globl func_801AD134\nfunc_801AD134:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801F\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8E0293F8\n\t.word 0x8C8393F4\n\t.word 0xAFBF0014\n\t.word 0x84420002\n\t.word 0x24630050\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x8C8293F4\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x24631D2C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C069043\n\t.word 0x00000000\n\t.word 0x8E0293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE0293F8\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801AD1C8(void) {
}

__asm__(".globl func_801AD1D0\nfunc_801AD1D0:\n\t.word 0x27BDFFE8\n\t.word 0x3C05801F\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8E0293F8\n\t.word 0x8CA393F4\n\t.word 0xAFBF0014\n\t.word 0x94440002\n\t.word 0x24020007\n\t.word 0xA0620018\n\t.word 0x8CA293F4\n\t.word 0xA46400B0\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x24631D2C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E0293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE0293F8\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801AD248(void) {
}

void func_801AD250(void) {
}

void func_801AD258(void) {
    typedef struct {
        u8 pad[0x18];
        u8 f18;
        u8 pad2[0x5C - 0x19];
        u32 f5C, f60, f64;
        u8 pad3[0x94 - 0x68];
        s16 f94, f96, f98;
    } Unk;

    extern s32 D_801E93F8;
    Unk *p1 = (Unk *)D_801E93F4;
    p1->f18 = 0;
    p1->f5C = p1->f94 << 16;
    p1->f60 = p1->f96 << 16;
    p1->f64 = p1->f98 << 16;
    D_801E93F8 += 2;
}

typedef struct { u8 pad[0x18]; u8 unk18; u8 pad2[0x43]; s32 unk5C; s32 unk60; s32 unk64; } Ent_801AD2A0;
extern u8 *D_801E93F8_801AD2A0 __asm__("D_801E93F8");
extern Ent_801AD2A0 *D_801E93F4_801AD2A0 __asm__("D_801E93F4");
extern void (*D_801B1D2C_801AD2A0[])(void) __asm__("D_801B1D2C");
extern void *func_801A11DC_801AD2A0(unsigned int) __asm__("func_801A11DC");

void func_801AD2A0(void) {
    Ent_801AD2A0 *a = func_801A11DC_801AD2A0(*(s16 *)(D_801E93F8_801AD2A0 + 2));
    Ent_801AD2A0 *b = func_801A11DC_801AD2A0(*(s16 *)(D_801E93F8_801AD2A0 + 4));
    s32 x, y, z, new_var;
    int new_var2;

    D_801E93F4_801AD2A0->unk18 = a->unk18;
    x = a->unk5C;
    y = a->unk60;
    z = a->unk64;
    new_var = b->unk5C;
    D_801E93F4_801AD2A0->unk5C = ((new_var - x) / 2) + x;
    D_801E93F4_801AD2A0->unk60 = ((b->unk60 - y) / 2) + y;
    new_var2 = ((b->unk64 - z) / 2) + z;
    D_801E93F4_801AD2A0->unk64 = new_var2;
    D_801E93F8_801AD2A0 += 6;
    D_801B1D2C_801AD2A0[x = D_801E93F4_801AD2A0->unk18]();
}

__asm__(".globl func_801AD398\nfunc_801AD398:\n\t.word 0x3C02801F\n\t.word 0x8C4293F8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801F\n\t.word 0x8C6393DC\n\t.word 0x00000000\n\t.word 0x9463004A\n\t.word 0x00000000\n\t.word 0x2464FF9F\n\t.word 0x14800006\n\t.word 0x00401821\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x24650050\n\t.word 0x0806B4FE\n\t.word 0x24430050\n\t.L801AD3E8:\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x24650068\n\t.word 0x24430068\n\t.L801AD3F8:\n\t.word 0x24070001\n\t.word 0x3C02801F\n\t.word 0x8C4293F8\n\t.word 0x00003021\n\t.word 0x84440002\n\t.L801AD40C:\n\t.word 0x00000000\n\t.word 0x00871024\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.L801AD428:\n\t.word 0x00073840\n\t.word 0x24630004\n\t.word 0x24C60001\n\t.word 0x28C20006\n\t.word 0x1440FFF4\n\t.word 0x24A50004\n\t.word 0x0C069043\n\t.word 0x00000000\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x3C03801B\n\t.word 0x90440018\n\t.word 0x24631D2C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC6293F8\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xFC */

extern s32 D_801E93F8;
extern u8 *D_801E93F4;
extern void (*D_801B1D2C[])(void);
extern s32 func_801A11DC(s16);
extern void func_801A410C__y2c2(u8 *, s32 *, s32, s16) __asm__("func_801A410C");

void func_801AD494(void) {
    u8 *src;
    s32 *dst;
    u32 mask;
    s32 i;
    s32 bits;
    s32 j;

    src = (u8 *)func_801A11DC(*(s16 *)(D_801E93F8 + 4)) + 0x8C;
    mask = 1;
    i = 0;
    dst = (s32 *)(D_801E93F4 + 0x50);
    bits = *(s16 *)(D_801E93F8 + 2);
    do {
        j = 0;
        do {
            if (bits & mask) {
                *dst = *(s16 *)src << 0x10;
            }
            mask <<= 1;
            dst++;
            j++;
            src += 2;
        } while (j < 3);
        i++;
        src += 2;
    } while (i < 2);
    func_801A410C__y2c2(src, dst, mask, bits);
    bits = *(u8 *)(D_801E93F4 + 0x18);
    D_801B1D2C[bits]();
    D_801E93F8 += 6;
}

void func_801AD578(void) {
}

void func_801AD580(void) {
}

__asm__(".globl func_801AD588\nfunc_801AD588:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801F\n\t.word 0xAFB3001C\n\t.word 0x3C13801F\n\t.word 0x8EA293F4\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C02801F\n\t.word 0x8C4393E8\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E6293F8\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C02801F\n\t.word 0x8E6293F8\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C14801F\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801AD648:\n\t.word 0x00033C03\n\t.word 0x8E8293D8\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA393F4\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L801AD690:\n\t.word 0x8E8393D8\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA493F4\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E6293F8\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE6293F8\n\t.word 0x00071400\n\t.word 0x0806B5C2\n\t.word 0xAC820060\n\t.L801AD6C8:\n\t.word 0x8C4393D8\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA493F4\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E6293F8\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE6293F8\n\t.word 0xAC830064\n\t.L801AD708:\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x24631D2C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801AD75C\nfunc_801AD75C:\n\t.word 0x3C03801F\n\t.word 0x3C04801F\n\t.word 0x8C8293E8\n\t.word 0x8C6393F8\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L801AD7AC:\n\t.word 0x8E8393E8\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C06887E\n\t.word 0x24E70040\n\t.word 0x3C02801F\n\t.word 0x8C4493D8\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E8293E8\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L801AD814:\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C02801F\n\t.word 0x8C4293E8\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AD854:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AD86C:\n\t.word 0x00008812\n\t.word 0x3C02801F\n\t.word 0x8C4393F4\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L801AD884:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AD89C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AD8B4:\n\t.word 0x00009812\n\t.word 0x3C02801F\n\t.word 0x8C4393F4\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L801AD8CC:\n\t.word 0x10400011\n\t.word 0x3C02801F\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AD8E4:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AD8FC:\n\t.word 0x00009012\n\t.word 0x3C02801F\n\t.word 0x8C4393F4\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C02801F\n\t.L801AD914:\n\t.word 0x8C4293F4\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x24631D2C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6293F8\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

extern s32 D_801E93F8;
extern u8 *D_801E93F4;
func_801AD978(void) {
    u16 t;
    s32 sh, d;
    t = *(u16 *)(D_801E93F8 + 2);
    sh = t << 16;
    d = (((u32)sh >> 15) & 0x1E) + 4;
    *(u8 *)(D_801E93F4 + 0x18) = sh >> 24;
    *(s32 *)(D_801E93F4 + 0xA0) = D_801E93F8 + 4;
    D_801E93F8 += d;
}


__asm__(".globl func_801AD9C0\nfunc_801AD9C0:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801F\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x3C03801F\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C6393E8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C8393DC\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801F\n\t.word 0x8C4293D8\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L801ADA50:\n\t.word 0x10400003\n\t.word 0x3C02801F\n\t.word 0x00809021\n\t.L801ADA5C:\n\t.word 0x3C02801F\n\t.L801ADA60:\n\t.word 0x8C4293F8\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L801ADA8C:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L801ADA9C:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x24631D2C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C069043\n\t.word 0x00000000\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6293F8\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

__asm__(".globl func_801ADB10\nfunc_801ADB10:\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x8C4293F8\n\t.word 0x8C6393DC\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x84440002\n\t.word 0x8471004A\n\t.word 0x0C068477\n\t.word 0x00008021\n\t.word 0x2453008C\n\t.word 0x3C02801B\n\t.word 0x245520B4\n\t.word 0x3C02801F\n\t.word 0x3C03801B\n\t.word 0x8C4293F4\n\t.word 0x247420AC\n\t.word 0x24520050\n\t.L801ADB70:\n\t.word 0x32228000\n\t.word 0x1040000F\n\t.word 0x02151021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x02631021\n\t.word 0x84440000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x02141821\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0x02432021\n\t.word 0x8C830000\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAC830000\n\t.L801ADBB4:\n\t.word 0x26100001\n\t.word 0x2A020006\n\t.word 0x1440FFEC\n\t.word 0x00118840\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x24631D2C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C069043\n\t.word 0x00000000\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6293F8\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x124 */

extern s32 rsin(s32);
extern s32 rcos(s32);
extern s32 func_801A1674(s32);
void func_801ADC34(void) {
    s32 s2, a, t;

    s2 = func_801A1674(0x1000);
    a = func_801A1674(*(s16 *)(D_801E93F8 + 4));
    t = a + *(s16 *)(D_801E93F8 + 2);
    ((s32 *)D_801E93F4)[0x19] += (rcos(s2) * t) << 4;
    a = func_801A1674(*(s16 *)(D_801E93F8 + 8));
    t = a + *(s16 *)(D_801E93F8 + 6);
    ((s32 *)D_801E93F4)[0x17] += (rsin(s2) * t) << 4;
    D_801E93F8 += 0xA;
}

__asm__(".globl func_801ADD14\nfunc_801ADD14:\n\t.word 0x3C02801F\n\t.word 0x00002821\n\t.word 0x8C4293F4\n\t.word 0x3C04801F\n\t.word 0x24490050\n\t.word 0x24480068\n\t.word 0x3C02801F\n\t.word 0x8C4393F8\n\t.word 0x8C8293DC\n\t.word 0x84670002\n\t.word 0x9442004A\n\t.word 0x84660004\n\t.word 0x00022400\n\t.L801ADD48:\n\t.word 0x04810015\n\t.word 0x01251021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00021200\n\t.word 0x00005012\n\t.word 0x01421023\n\t.word 0x00021200\n\t.word 0x0046001A\n\t.word 0x14C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801ADD7C:\n\t.word 0x2401FFFF\n\t.word 0x14C10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801ADD94:\n\t.word 0x00001012\n\t.word 0x01051821\n\t.word 0xAC620000\n\t.L801ADDA0:\n\t.word 0x24A50004\n\t.word 0x28A20018\n\t.word 0x1440FFE7\n\t.word 0x00042040\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC6293F8"); /* 0xB4 */

void func_801ADDC8(void) {
}

__asm__(".globl func_801ADDD0\nfunc_801ADDD0:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801F\n\t.word 0xAFB10014\n\t.word 0x3C11801F\n\t.word 0x8C4293DC\n\t.word 0x8E2393F8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x0806B790\n\t.word 0xAE2293F8\n\t.L801ADE24:\n\t.word 0x84640004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E2393F8\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE2393F8\n\t.L801ADE40:\n\t.word 0x00004021\n\t.word 0x3C02801F\n\t.word 0x3C0A801F\n\t.word 0x8C4393F4\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L801ADE64:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D4393F8\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801ADEB0:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801ADEC8:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD4393F8\n\t.word 0x0806B7CF\n\t.word 0x000421C3\n\t.L801ADEDC:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801ADF18:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801ADF30:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L801ADF3C:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L801ADF44:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C06B7E2\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801ADF88\nfunc_801ADF88:\n\t.word 0x3C02801F\n\t.word 0x8C4593F4\n\t.word 0x00000000\n\t.word 0x84A20080\n\t.word 0x84A30082\n\t.word 0x00000000\n\t.word 0x10600002\n\t.word 0x0002202B\n\t.word 0x34840001\n\t.L801ADFAC:\n\t.word 0x84A20084\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840001\n\t.L801ADFC0:\n\t.word 0x84A20086\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801ADFD4:\n\t.word 0x84A20088\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801ADFE8:\n\t.word 0x84A2008A\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801ADFFC:\n\t.word 0x03E00008\n\t.word 0xA0A4001A"); /* 0x7C */

void func_801AE004(void) {
    s32 *var_v1;
    s32 var_a2;
    s32 val;
    u8 *p742C;
    u8 *p7410;

    var_a2 = *(s16 *)(D_801E93F8 + 2);
    if (var_a2 == 0) {
        var_a2 = 1;
        var_v1 = (s32 *)(D_801E93F4 + 4);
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
    p742C = D_801E93F4;
    p7410 = D_801E93D8;
    val = *(s16 *)(D_801E93F8 + 4) + D_801E93F8;
    *(s32 *)(p742C + var_a2 * 4) = val;
    *(s32 *)(p7410 + 0xF0) = var_a2;
    func_801AE530__b4w3(p7410, p742C, var_a2);
skip:
    D_801E93F8 += 6;
}

__asm__(".globl func_801AE0AC\nfunc_801AE0AC:\n\t.word 0x3C02801F\n\t.word 0x8C4293F8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84460002\n\t.word 0x00000000\n\t.word 0x14C0000F\n\t.word 0x3C02801F\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x24060001\n\t.word 0x24430004\n\t.L801AE0DC:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x3C02801F\n\t.word 0x24C60001\n\t.word 0x28C20004\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x0806B851\n\t.word 0x3C03801F\n\t.L801AE104:\n\t.word 0x3C047FFF\n\t.word 0x3484FFFF\n\t.word 0x8C4293F8\n\t.word 0x3C05801F\n\t.word 0x84430004\n\t.word 0x8CA593F4\n\t.word 0x00621821\n\t.word 0x00641824\n\t.word 0x00061080\n\t.word 0x3C04801F\n\t.word 0x8C8493D8\n\t.word 0x00451021\n\t.word 0xAC430000\n\t.word 0x0C06B94C\n\t.word 0xAC8600F0\n\t.word 0x3C03801F\n\t.L801AE144:\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC6293F8\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xB4 */

void func_801AE160(void) {
    extern u8 *D_801E93DC;
    extern u8 *D_801E93F4;
    extern s32 D_801E93F8;
    s32 n = *(u16 *)(D_801E93DC + 0x4A) >> 14;
    if (n == 0) { *(u32 *)(D_801E93F4 + 0x8) = 0; *(u32 *)(D_801E93F4 + 0x4) = 0; }
    else { *(u32 *)(D_801E93F4 + n * 4) = 0; }
    D_801E93F8 += 2;
}

__asm__(".globl func_801AE1BC\nfunc_801AE1BC:\n\t.word 0x3C04801F\n\t.word 0x3C03801F\n\t.word 0x8C8293F8\n\t.word 0x8C6393F4\n\t.word 0x84450002\n\t.word 0x24420002\n\t.word 0xAC8293F8\n\t.word 0x03E00008\n\t.word 0xA4650012"); /* 0x24 */

__asm__(".globl func_801AE1E0\nfunc_801AE1E0:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801F\n\t.word 0x8C4293E8\n\t.word 0x3C03801F\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x24639404\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C02801F\n\t.word 0x00002821\n\t.L801AE220:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C02801F\n\t.word 0x0806B888\n\t.word 0x24A50001\n\t.L801AE23C:\n\t.word 0x8C4293E0\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L801AE248:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x0806B892\n\t.word 0x24E70001\n\t.L801AE268:\n\t.word 0xA0470000\n\t.word 0x3C02801F\n\t.word 0x8C4393F8\n\t.word 0x3C02801F\n\t.word 0x84660002\n\t.word 0x8C4493E8\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C0683ED\n\t.word 0x00E02021\n\t.word 0x3C04801F\n\t.word 0x8C8393F4\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C8393F4\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C8293F4\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L801AE32C:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C10801F\n\t.word 0x8E0593F4\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C02801F\n\t.word 0x94A30014\n\t.word 0x8C4493E8\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE1293F4\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801B\n\t.word 0x92460018\n\t.word 0x24631D2C\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C069043\n\t.word 0x00000000\n\t.word 0xAE1193F4\n\t.word 0x3C02801F\n\t.L801AE3B8:\n\t.word 0x3C04801F\n\t.word 0x8C4393D8\n\t.word 0x8C8293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC8293F8\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_801AE3F0(void) {
    extern u8 *D_801E93D8;
    extern void func_801AE1E0(void);
    u8 *dst;
    u16 v;

    func_801AE1E0();
    dst = *(u8 **)((u8 *)D_801E93D8 + 0xFC);
    v = *(u16 *)D_801E93F8;
    D_801E93F8 += 2;
    *(u16 *)(dst + 0x12) = v;
}

__asm__(".globl func_801AE430\nfunc_801AE430:\n\t.word 0x3C03801F\n\t.word 0x8C6293E8\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80500041\n\t.word 0x00000000\n\t.word 0x1A000012\n\t.word 0x00008821\n\t.word 0x3C14801F\n\t.word 0x00609821\n\t.word 0x3C12801F\n\t.L801AE470:\n\t.word 0x0C06B878\n\t.word 0x2610FFFF\n\t.word 0x8E6293E8\n\t.word 0x8E8393D8\n\t.word 0x00511021\n\t.word 0x8C6300FC\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8E4293F8\n\t.word 0x26310001\n\t.word 0x2442FFFC\n\t.word 0x1E00FFF3\n\t.word 0xAE4293F8\n\t.L801AE4A8:\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6293F8\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB0 */

extern void func_801AE1E0(void);
extern u8 *D_801E93D8;
void func_801AE4E0(void) {
    func_801AE1E0();
    { u8 *p = D_801E93D8; u8 *q = *(u8 **)(p + 0xFC); u8 *r = q - 0x100;
       *(u16*)(q+0x14)=*(u16*)(r+0x12); *(u16*)(q+0x16)=*(u16*)(r+0x14); }
}

void func_801AE528(void) {
}

extern u8 *D_801E93D8;
extern u8 *D_801E93F4;
void func_801AE530(void) {
    u32 n = *(u32 *)(D_801E93D8 + 0xF0);
    u8 *p = D_801E93F4;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

__asm__(".globl func_801AE55C\nfunc_801AE55C:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801F\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8E0293F8\n\t.word 0x8C8393F4\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8E0293F8\n\t.word 0x8C8493F4\n\t.word 0x94420004\n\t.word 0x3C03801B\n\t.word 0xA48200B0\n\t.word 0x90820018\n\t.word 0x24631D2C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E0293F8\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE0293F8\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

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
} EffectState;

typedef struct {
    u8 pad[0xFC];
    s32 unkFC;
} EffectAux;

extern u8 *D_801E93F8__a5dc __asm__("D_801E93F8");
extern EffectState *D_801E93F4__a5dc __asm__("D_801E93F4");
extern EffectAux *D_801E93D8__a5dc __asm__("D_801E93D8");

void func_801AE5DC(void) {
    s32 temp_s0;
    s32 temp_a0;
    EffectState *temp_s1;

    temp_s0 = *(s16 *)(D_801E93F8__a5dc + 0x2);
    D_801E93F4__a5dc->unk18 = (u8) temp_s0;
    temp_a0 = *(s16 *)(D_801E93F8__a5dc + 0x4);
    D_801E93F4__a5dc->unkB0 = temp_a0;
    temp_s1 = (EffectState *)func_801A11DC(temp_a0);
    if (temp_s0 == 3) {
        D_801E93F4__a5dc->unk64 = func_801A2194(temp_s1->unk94, temp_s1->unk98, D_801E93F4__a5dc->unk94, D_801E93F4__a5dc->unk98) << 16;
        D_801E93F4__a5dc->unk5C = D_801E93D8__a5dc->unkFC << 16;
        temp_s0 = D_801E93F4__a5dc->unk96 - temp_s1->unk96;
        D_801E93F4__a5dc->unk60 = temp_s0 << 16;
    }
    D_801B1D2C[D_801E93F4__a5dc->unk18]();
    D_801E93F8__a5dc += 6;
}

void func_801AE6E4(void) {
}

func_801AE6EC(void) {
    extern void func_801A17B8(s32);
    extern s32 D_801E93F8;
    extern u8 *D_801E93F4;
    func_801A17B8(*(s16 *)(D_801E93F8 + 2));
    *(u8 *)((u8 *)D_801E93F4 + 0x1E) = 1;
    D_801E93F8 += 4;
}
; /* 0x54 */

extern u8 *D_801E93F4;
void func_801AE740(void) {
    func_801AE6EC();
    D_801E93F4[0x1C] = 0x16;
}

extern u8 *D_801E93F4;
extern s32 D_801E93F8;
void func_801AE76C(void) {
    func_801AE6EC();
    D_801E93F4[0x1E] = 0x2;
    { s32 p2=D_801E93F8; u8 *p1=D_801E93F4; s32 t=*(s16*)p2; D_801E93F8=p2+0x2; *(s32*)(p1+0xB8)=t; }
}

extern u8 * D_801E93DC;
extern u8 * D_801E93F4;
void func_801AE7B4(void) {
    u16 tmp;
    func_801AE6EC();
    tmp = *(u16 *)((u8 *)((s16 *)D_801E93DC) + 0x4A);
    *(u8 *)(D_801E93F4 + 0x1E) = tmp >> 12;
}

extern u8 *D_801E93F4;
void func_801AE7EC(void) {
    func_801AE6EC();
    D_801E93F4[0x1E] = 0x9;
}

extern u8 *D_801E93F4;
void func_801AE818(void) {
    func_801AE6EC();
    D_801E93F4[0x1C] = 0x5;
}

extern u8 *D_801E93F4;
void func_801AE844(void) {
    func_801AE6EC();
    D_801E93F4[0x1C] = 0x6;
}

void func_801AE870(void) {
    extern u8 *D_801E93DC;
    extern u8 *D_801E93F4;
    extern s32 D_801E93F8;
    register u16 v asm("v0");
    register u8 b asm("v1");

    v = *(u16 *)((u8 *)D_801E93DC + 0x4A);
    b = *(u8 *)((u8 *)D_801E93F4 + 0xDE);
    *(u8 *)((u8 *)D_801E93F4 + 0xDE) = b & ~(v >> 9);
    D_801E93F8 += 2;
}

extern u8 *D_801E93DC;
extern u8 *D_801E93F4;
extern s32 D_801E93F8;
void func_801AE8B0(void) {
    register u32 h asm("v0");
    register s32 v asm("a0");
    h = *(u16 *)(D_801E93DC + 0x4A);
    v = h >> 9;
    if (v & 3) *(s8 *)(D_801E93F4 + 0xDE) = v;
    else *(s8 *)(D_801E93F4 + 0xDE) = *(u8 *)(D_801E93F4 + 0xDE) | v;
    D_801E93F8 += 2;
}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}


    h = *(u16 *)(D_801E93DC + 0x4A);
    v = h >> 9;
    if (v & 3) *(s8 *)(D_801E93F4 + 0xDE) = v;
    else *(s8 *)(D_801E93F4 + 0xDE) = *(u8 *)(D_801E93F4 + 0xDE) | v;
    D_801E93F8 += 2;
}

void func_801AE910(void) {
    extern u8 *D_801E93DC;
    extern u8 *D_801E93F4;
    extern s32 D_801E93F8;
    s32 x = *(u16 *)(D_801E93DC + 0x4A) >> 9;
    D_801E93F4[0xde] |= x;
    *(u16 *)(D_801E93F4 + 0xc0) = *(u16 *)(D_801E93F8 + 0x2);
    D_801E93F8 += 0x4;
}

__asm__(".globl func_801AE954\nfunc_801AE954:\n\t.word 0x3C02801F\n\t.word 0x3C04801F\n\t.word 0x8C4593F4\n\t.word 0x8C8293F8\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC8293F8\n\t.word 0x34638000\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

__asm__(".globl func_801AE97C\nfunc_801AE97C:\n\t.word 0x3C02801F\n\t.word 0x3C04801F\n\t.word 0x8C4593F4\n\t.word 0x8C8293F8\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC8293F8\n\t.word 0x30637FFF\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

extern u8 *D_801E93DC;
extern s32 D_801E93F8;
extern void func_801A10EC(s32 arg0);
void func_801AE9A4(void) {
    func_801A10EC(D_801E93DC[0x42]);
    D_801E93F8 += 0x2;
}


extern u8 *D_801E93DC;
extern s32 D_801E93F8;
extern void func_801A10EC(s32 arg0);
void func_801AE9E0(void) {
    func_801A10EC(D_801E93DC[0x42]);
    D_801E93F8 += 0x2;
}


void func_801AEA1C(void) {
    func_801A114C(D_801E93DC[0x42]);
    D_801E93F8 += 2;
}

__asm__(".globl func_801AEA58\nfunc_801AEA58:\n\t.word 0x3C03801F\n\t.word 0x3C04801F\n\t.word 0x8C8293F8\n\t.word 0x8C6593F4\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC8293F8\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x24 */

void func_801AEA7C(void) {
}

void func_801AEA84(void) {
}

void func_801AEA8C(void) {
}

void func_801AEA94(void) {
    u16 *slot = *(u16 **)(D_801E93E8 + *(u8 *)(D_801E93F4 + 0x1B) * 4 + 0x60);
    u8 *state = D_801E93DC;

    if (!(*(u16 *)(state + 0x4A) & 0x8000)) {
        *slot |= 0x20;
        *(s32 *)((u8 *)D_801E93E0 + 0x7C) = func_800BC060(slot,
            *(s32 *)(state + 0x4C), 4, *(s32 *)((u8 *)D_801E93E0 + 0x7C));
    } else {
        *slot &= 0xFFDF;
    }
    D_801E93F8 += 2;
}

__asm__(".globl func_801AEB40\nfunc_801AEB40:\n\t.word 0x3C02801F\n\t.word 0x8C4293F8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84650094\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806BAE2\n\t.word 0x240500FF\n\t.L801AEB7C:\n\t.word 0x04A10002\n\t.word 0x00000000\n\t.word 0x00002821\n\t.L801AEB88:\n\t.word 0x84640096\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806BAEC\n\t.word 0x240400FF\n\t.L801AEBA4:\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801AEBB0:\n\t.word 0x84630098\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806BAF6\n\t.word 0x240300FF\n\t.L801AEBCC:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801AEBD8:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801F\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x8C8493F4\n\t.word 0x24420004\n\t.word 0xAC6293F8\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xE0 */

__asm__(".globl func_801AEC20\nfunc_801AEC20:\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400009\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x24420004\n\t.word 0xAC6293F8\n\t.word 0x00062200\n\t.word 0x0806BB21\n\t.word 0x00062C00\n\t.L801AEC60:\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x84440004\n\t.word 0x84450006\n\t.word 0x24420008\n\t.word 0xAC6293F8\n\t.word 0x00042200\n\t.word 0x00052C00\n\t.L801AEC84:\n\t.word 0x00C41825\n\t.word 0x3C02801F\n\t.word 0x8C4493F4\n\t.word 0x00653025\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00622824\n\t.word 0x00C51025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0x8C */

__asm__(".globl func_801AECAC\nfunc_801AECAC:\n\t.word 0x3C02801F\n\t.word 0x8C4293F8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x84A6008C\n\t.word 0x84A20094\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x246300FF\n\t.L801AECEC:\n\t.word 0x84A20096\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00033A03\n\t.word 0x248400FF\n\t.L801AED08:\n\t.word 0x84A20098\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00042203\n\t.word 0x244200FF\n\t.L801AED24:\n\t.word 0x00021A03\n\t.word 0x28E20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806BB52\n\t.word 0x240700FF\n\t.L801AED3C:\n\t.word 0x04E10003\n\t.word 0x28820100\n\t.word 0x00003821\n\t.L801AED48:\n\t.word 0x28820100\n\t.L801AED4C:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806BB5A\n\t.word 0x240400FF\n\t.L801AED5C:\n\t.word 0x04810003\n\t.word 0x28620100\n\t.word 0x00002021\n\t.L801AED68:\n\t.word 0x28620100\n\t.L801AED6C:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806BB62\n\t.word 0x240300FF\n\t.L801AED7C:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801AED88:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00E41025\n\t.word 0x00433825\n\t.word 0x3C04801F\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x8C8493F4\n\t.word 0x24420004\n\t.word 0xAC6293F8\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00E31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x124 */

__asm__(".globl func_801AEDD0\nfunc_801AEDD0:\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x00000000\n\t.word 0x8445008C\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806BB81\n\t.word 0x240500FF\n\t.L801AEDF8:\n\t.word 0x04A10003\n\t.word 0x3C02801F\n\t.word 0x00002821\n\t.L801AEE04:\n\t.word 0x3C02801F\n\t.L801AEE08:\n\t.word 0x8C4293F4\n\t.word 0x00000000\n\t.word 0x8444008E\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806BB8E\n\t.word 0x240400FF\n\t.L801AEE2C:\n\t.word 0x04810003\n\t.word 0x3C02801F\n\t.word 0x00002021\n\t.L801AEE38:\n\t.word 0x3C02801F\n\t.L801AEE3C:\n\t.word 0x8C4293F4\n\t.word 0x00000000\n\t.word 0x84430090\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806BB9B\n\t.word 0x240300FF\n\t.L801AEE60:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801AEE6C:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801F\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x8C8493F4\n\t.word 0x24420002\n\t.word 0xAC6293F8\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0xDC */

__asm__(".globl func_801AEEAC\nfunc_801AEEAC:\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x28A20004\n\t.word 0x1040000D\n\t.word 0x3C02801F\n\t.word 0x8C4493F4\n\t.word 0x00000000\n\t.word 0x94820092\n\t.word 0x00052940\n\t.word 0x3042019F\n\t.word 0x00A22825\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0xA4850092\n\t.word 0x00431025\n\t.word 0x0806BBCA\n\t.word 0xAC8200CC\n\t.L801AEF00:\n\t.word 0x3C04FDFF\n\t.word 0x8C4393F4\n\t.word 0x3484FFFF\n\t.word 0x84650092\n\t.word 0x8C6200CC\n\t.word 0x30A5FF9F\n\t.word 0x34A50020\n\t.word 0x00441024\n\t.word 0xAC6200CC\n\t.word 0xA4650092\n\t.L801AEF28:\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC6293F8"); /* 0x94 */

void func_801AEF40(void) {
    extern s32 D_801E93F8;
    extern u8 *D_801E93E8;
    extern u8 *D_801E93F4;
    s32 t, lo, hi2, hi;
    u16 base;
    u8 *q;
    t = *(s16 *)(D_801E93F8 + 2);
    D_801E93F8 += 4;
    hi2 = t & 0x1F0;
    lo = t & 0xF;
    q = D_801E93E8;
    base = *(u16 *)(q + 0x1C);
    hi = hi2 << 2;
    *(u16 *)(D_801E93F4 + 0x9A) = base + lo + hi;
}

__asm__(".globl func_801AEF88\nfunc_801AEF88:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801F\n\t.word 0x8E2293F8\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C0686AA\n\t.word 0x00108400\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x2442A344\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C6593D8\n\t.word 0x8E2693F8\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C03801F\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C6393DC\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C02801F\n\t.word 0x0806BC2C\n\t.word 0x3C03801F\n\t.L801AF038:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E2293F8\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806BC3A\n\t.word 0xAE2293F8\n\t.L801AF078:\n\t.word 0x3C02801F\n\t.word 0x84C30006\n\t.word 0x8C4293F4\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E2293F8\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806BC3A\n\t.word 0xAE2293F8\n\t.L801AF0B0:\n\t.word 0x8C4493D8\n\t.word 0x8C6393F4\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC6293F8\n\t.L801AF0E8:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_801AF100(void) {
}

void func_801AF108(void) {
}

extern u8 *D_801E93DC__b11 __asm__("D_801E93DC");
extern u8 *D_801E93F4__b11 __asm__("D_801E93F4");
extern u8 *D_801E93D8__b11 __asm__("D_801E93D8");
extern u8 *D_801E93E8__b11 __asm__("D_801E93E8");
extern s32 D_801E93F8__b11 __asm__("D_801E93F8");
extern u32 D_800E3D10;
extern void func_801A20C4__b11(u8 *, s32, s32, u8 *) __asm__("func_801A20C4");

void func_801AF110(void) {
    u32 color = D_800E3D10;
    s32 tmp;
    s32 ro;
    s32 go;
    s32 b_off;
    s32 braw;
    u8 *p;

    if ((*(u16 *)(D_801E93DC__b11 + 0x4A) >> 9) != 0) {
        p = D_801E93F4__b11 + 0x8C;
    } else {
        p = D_801E93F4__b11 + 0x94;
    }
    tmp = color & 0xFF;
    ro = tmp - 0x80;
    tmp = (s32)(color & 0xFF00) >> 8;
    go = tmp - 0x80;
    braw = color >> 16;
    tmp = braw & 0xFF;
    b_off = tmp - 0x80;
    *(s32 *)(D_801E93D8__b11 + 0xF0) = *(s16 *)p + ro;
    *(s32 *)(D_801E93D8__b11 + 0xF4) = *(s16 *)(p + 2) + go;
    *(s32 *)(D_801E93D8__b11 + 0xF8) = *(s16 *)(p + 4) + b_off;
    func_801A20C4__b11(D_801E93D8__b11, go, tmp, p);
    *(s32 *)(*(u8 **)(D_801E93E8__b11 + *(u8 *)(D_801E93F4__b11 + 0x1B) * 4 + 0x60) + 0x28) = *(s32 *)(D_801E93D8__b11 + 0xFC);
    D_801E93F8__b11 += 2;
}

void func_801AF1F8(void) {
    extern u8 *D_801E93D8;
    extern u8 *D_801E93F4;
    extern s32 D_801E93F8;
    extern u8 D_800EF738[];
    extern void func_801A20C4(void *);
    s16 t;
    s32 v, i, a1;
    u8 *p;

    *(s32 *)(D_801E93D8 + 0xF0) = *(s16 *)(D_801E93F4 + 0x94);
    *(s32 *)(D_801E93D8 + 0xF4) = *(s16 *)(D_801E93F4 + 0x96);
    *(s32 *)(D_801E93D8 + 0xF8) = *(s16 *)(D_801E93F4 + 0x98);
    func_801A20C4(D_801E93D8);
    t = *(s16 *)(D_801E93F4 + 0x8C);
    v = t * 16;
    a1 = *(s32 *)(D_801E93D8 + 0xFC);
    if (v < 0) {
        v = 0;
        goto block_4;
    }
    i = 4;
    if (v > 0x1000) {
        v = 0x1000;
block_4:
        i = 4;
    }
    p = D_800EF738;
    p += 0x28;
    do {
        *(s16 *)(p - 0x26) = v;
        *(s32 *)p = a1;
        p += 0x2C;
    } while (--i > 0);
    D_801E93F8 += 2;
}

__asm__(".globl func_801AF2C0\nfunc_801AF2C0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8E0593F8\n\t.word 0x3C03801F\n\t.word 0xAFBF0014\n\t.word 0x84A20002\n\t.word 0x8C6493F4\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200B8\n\t.word 0x84A20004\n\t.word 0x3C03801F\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200BC\n\t.word 0x84A20006\n\t.word 0x2466A344\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200C0\n\t.word 0x84A20008\n\t.word 0x00000000\n\t.word 0xAC8200C4\n\t.word 0x0C068462\n\t.word 0x2404001D\n\t.word 0x8E0293F8\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAE0293F8\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_801AF34C(void) {
}

__asm__(".globl func_801AF354\nfunc_801AF354:\n\t.word 0x3C02801F\n\t.word 0x3C03801F\n\t.word 0x2464A344\n\t.word 0x8C4293F8\n\t.word 0x00003821\n\t.word 0x84430002\n\t.word 0x84420004\n\t.word 0x00031A40\n\t.word 0x00A32821\n\t.word 0x00021240\n\t.word 0x00C23021\n\t.word 0x00642021\n\t.L801AF384:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xAC820000\n\t.word 0xACA20000\n\t.word 0x24A50004\n\t.word 0x28E20080\n\t.word 0x1440FFF8\n\t.word 0x24840004\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC6293F8"); /* 0x6C */

__asm__(".globl func_801AF3C0\nfunc_801AF3C0:\n\t.word 0x3C02801F\n\t.word 0x9042A2C0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C10801F\n\t.word 0x3C02801F\n\t.word 0x8E0393F8\n\t.word 0x8C4293E0\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E0293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806BD3E\n\t.word 0xAE0293F8\n\t.L801AF430:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C02801F\n\t.word 0x8E0593F8\n\t.word 0x8C4293E0\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C03801F\n\t.word 0x24638E74\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E0293F8\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806BD3E\n\t.word 0xAE0293F8\n\t.L801AF494:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C10801F\n\t.word 0x3C02801F\n\t.word 0x8C4293E0\n\t.word 0x8E0493F8\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E0293F8\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806BD3E\n\t.word 0xAE0293F8\n\t.L801AF4CC:\n\t.word 0x0C06BDEA\n\t.word 0x00000000\n\t.word 0x0806BD3E\n\t.word 0x00000000\n\t.L801AF4DC:\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x8C6393DC\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AF4F8:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_801AF834();                                  /* extern */

void func_801AF50C(void) {
    func_801AF834();
}

__asm__(".globl func_801AF52C\nfunc_801AF52C:\n\t.word 0x3C02801F\n\t.word 0x9042A2C0\n\t.word 0x27BDFFE8\n\t.word 0x1440000D\n\t.word 0xAFBF0010\n\t.word 0x0C06BDEA\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C03801F\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C06BE0D\n\t.word 0xAC6293F8\n\t.word 0x10400008\n\t.word 0x00000000\n\t.L801AF570:\n\t.word 0x3C03801F\n\t.L801AF574:\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x8C6393DC\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AF58C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern s32 D_801E93F8;

void func_801AF59C(void) {
    D_801E93F8 += 8;
}

extern s32 D_801E93F8;

void func_801AF5B4(void) {
    D_801E93F8 += 6;
}

extern s32 D_801E93F8;

void func_801AF5CC(void) {
    D_801E93F8 += 0xA;
}

void func_801AF5E4(void) {
}

extern void func_801A1B14_b3(s16) __asm__("func_801A1B14");
extern s16 func_801A1B8C_b3(s16, u8 *) __asm__("func_801A1B8C");
extern u8 *D_801E93D8_b3 __asm__("D_801E93D8");
extern u8 *D_801E93F4_b3 __asm__("D_801E93F4");
extern u8 *D_801E93F8_b3 __asm__("D_801E93F8");

void func_801AF5EC(void) {
    s16 temp_s1;

    temp_s1 = *(s16 *)(D_801E93F8_b3 + 2);
    if (temp_s1 != -1) {
        func_801A1B14_b3(temp_s1);
        *(u16 *)(D_801E93F4_b3 + 0x92) = *(u16 *)(D_801E93D8_b3 + 0xFC);
        *(u16 *)(D_801E93F4_b3 + 0x9E) = *(u16 *)(D_801E93D8_b3 + 0xF8);
        *(u16 *)(D_801E93F4_b3 + 0x9A) = func_801A1B8C_b3(temp_s1, D_801E93F4_b3);
    } else {
        *(u16 *)(D_801E93F4_b3 + 0x92) = 0;
        *(u16 *)(D_801E93F4_b3 + 0x9A) = 0;
        *(u16 *)(D_801E93F4_b3 + 0x9E) = 0;
    }
    D_801E93F8_b3 += 4;
}

void func_801AF694(void) {
    u16 temp_v1;

    (*(u16 *)((u8 *)((u8 *)D_801E93F4) + 0x92)) = (u16) (*(u16 *)((u8 *)((u8 *)D_801E93F8) + 0x2));
    temp_v1 = (*(u16 *)((u8 *)((u8 *)D_801E93F8) + 0x4));
    D_801E93F8 += 6;
    (*(u16 *)((u8 *)((u8 *)D_801E93F4) + 0x9A)) = temp_v1;
}

void func_801AF6C4(void) {
}

__asm__(".globl func_801AF6CC\nfunc_801AF6CC:\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1040000C\n\t.word 0x3C05801F\n\t.word 0x3C02801A\n\t.word 0x8CA393F8\n\t.word 0x24470000\n\t.word 0x84660002\n\t.word 0x84640004\n\t.word 0x24620006\n\t.word 0xACA293F8\n\t.word 0x00668821\n\t.word 0x00043100\n\t.word 0x0806BDDB\n\t.word 0x00C73821\n\t.L801AF724:\n\t.word 0x3C10801F\n\t.word 0x8E0293F8\n\t.word 0x00000000\n\t.word 0x84460006\n\t.word 0x84430008\n\t.word 0x00000000\n\t.word 0x00C30018\n\t.word 0x24510002\n\t.word 0x00004012\n\t.word 0x0C068581\n\t.word 0x00082040\n\t.word 0x3C03801F\n\t.word 0x8C6493F4\n\t.word 0x8E0393F8\n\t.word 0x00403821\n\t.word 0x2463000A\n\t.word 0xAC8700C4\n\t.word 0xAE0393F8\n\t.L801AF76C:\n\t.word 0x02202021\n\t.word 0x0C068A25\n\t.word 0x00E02821\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC4 */

void func_801AF790(void) {
}

void func_801AF798(void) {
}

void func_801AF7A0(void) {
}

__asm__(".globl func_801AF7A8\nfunc_801AF7A8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8E0293F8\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068679\n\t.word 0x00000000\n\t.word 0x3C02801F\n\t.word 0x8C4293D8\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C06863C\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800006\n\t.word 0x3C03801F\n\t.word 0x8E0293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806BE07\n\t.word 0xAE0293F8\n\t.L801AF804:\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x8C6393DC\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AF81C:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801AF834\nfunc_801AF834:\n\t.word 0x3C02801F\n\t.word 0x9042A2C0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400016\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8E0293F8\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C0686AA\n\t.word 0x00000000\n\t.word 0x3C02801F\n\t.word 0x8C4293D8\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C06863C\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800007\n\t.word 0x3C03801F\n\t.word 0x8E0293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806BE2F\n\t.word 0xAE0293F8\n\t.L801AF8A0:\n\t.word 0x3C03801F\n\t.L801AF8A4:\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x8C6393DC\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AF8BC:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801AF8D4\nfunc_801AF8D4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801F\n\t.word 0x8C4493F4\n\t.word 0x02002821\n\t.word 0x0C0103F9\n\t.word 0x24840094\n\t.word 0x3C02801F\n\t.word 0x24439598\n\t.word 0x8C429598\n\t.word 0x2464FFEC\n\t.word 0xAE020014\n\t.word 0x8C620004\n\t.word 0x26060014\n\t.word 0xACC20004\n\t.word 0x8C620008\n\t.word 0x02002821\n\t.word 0x0C0100DD\n\t.word 0xACC20008\n\t.word 0x3C03801F\n\t.word 0xA6000048\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6293F8\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_801AF958(void) {
    extern u8 *alloc_01AF958(void) __asm__("func_801A1324");
    extern void SetRotMatrix_01AF958(void *) __asm__("SetRotMatrix");
    extern void SetTransMatrix_01AF958(void *) __asm__("SetTransMatrix");
    extern void RotTrans_01AF958(void *, void *, void *) __asm__("RotTrans");
    extern u8 *D_801E93F4;
    extern u8 *D_801E93D8;
    extern u8 *D_801E93E0_01AF958 __asm__("D_801E93E0");
    extern s32 D_801E93F8;
    extern u8 D_801E9584[];
    u8 *s0 = alloc_01AF958();

    SetRotMatrix_01AF958(D_801E9584);
    SetTransMatrix_01AF958(D_801E9584);
    RotTrans_01AF958(D_801E93F4 + 0x94, s0 + 0x14, D_801E93D8 + 0xF0);
    *(s32 *)(s0 + 0x00) = *(s32 *)(D_801E9584 + 0x00);
    *(s32 *)(s0 + 0x04) = *(s32 *)(D_801E9584 + 0x04);
    *(s32 *)(s0 + 0x08) = *(s32 *)(D_801E9584 + 0x08);
    *(s32 *)(s0 + 0x0C) = *(s32 *)(D_801E9584 + 0x0C);
    *(s32 *)(s0 + 0x10) = *(s32 *)(D_801E9584 + 0x10);
    *(u16 *)(s0 + 0x12) = *(u16 *)(D_801E93E0_01AF958 + 0x02);
    D_801E93F8 += 4;
}

void func_801AFA2C(void) {
    extern u8 *func_801A1324__b8e208(void) __asm__("func_801A1324");
    extern void *func_801A1440__b8e208(void *, s32) __asm__("func_801A1440");
    extern u8 *D_801E93DC__b8e208 __asm__("D_801E93DC");
    extern u8 *D_801E93E0__b8e208 __asm__("D_801E93E0");
    extern u8 *D_801E93F4__b8e208 __asm__("D_801E93F4");
    extern s32 D_801E93F8__b8e208 __asm__("D_801E93F8");
    extern u8 D_801E9584__b8e208[] __asm__("D_801E9584");
    extern void *MulMatrix0__b8e208(void *, void *, void *) __asm__("MulMatrix0");
    u8 *s0 = func_801A1324__b8e208();
    s32 mode = *(u16 *)(D_801E93DC__b8e208 + 0x4A) >> 12;
    u8 *v0 = func_801A1440__b8e208(D_801E93F4__b8e208 + 0x8C, mode);

    MulMatrix0__b8e208(D_801E9584__b8e208, v0, s0);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801E93F4__b8e208 + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801E93F4__b8e208 + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801E93F4__b8e208 + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)(D_801E93E0__b8e208 + 0x2);
    D_801E93F8__b8e208 += 4;
    SetRotMatrix(D_801E9584);
    SetTransMatrix(D_801E9584);
    RotTrans(D_801E93F4 + 0x94, s1 + 0x14, D_801E93D8 + 0xF0);
    MulMatrix0(D_801E9584,
               func_801A1440((s32)(D_801E93F4 + 0x8C), *(u16 *)(D_801E93DC + 0x4A) >> 12),
               s1);
    *(u16 *)(s1 + 0x12) = 0;
    D_801E93F8 += 4;
}

void func_801AFAE4(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(s32, u32);
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void RotTrans(void *, void *, void *);
    extern void MulMatrix0(void *, void *, void *);
    extern u8 *D_801E93D8;
    extern u8 *D_801E93DC;
    extern u8 *D_801E93F4;
    extern u8 D_801E9584[];
    extern s32 D_801E93F8;
    u8 *s1 = func_801A1324();

    SetRotMatrix(D_801E9584);
    SetTransMatrix(D_801E9584);
    RotTrans(D_801E93F4 + 0x94, s1 + 0x14, D_801E93D8 + 0xF0);
    MulMatrix0(D_801E9584,
               func_801A1440((s32)(D_801E93F4 + 0x8C), *(u16 *)(D_801E93DC + 0x4A) >> 12),
               s1);
    s1 = func_801A1324();
    s3 = func_801A13B4_local(*(s16 *)((u8 *)D_801E93F8 + 4));
    m = D_801E9584;
    RotMatrix((s16 *)((u8 *)D_801E93F4 + 0x8C), s1);
    MulMatrix(s1, m);
    MulMatrix(s1, s3);
    *(s32 *)(s1 + 0x14) = *(s16 *)((u8 *)D_801E93F4 + 0x94);
    temp_a0 = s1 + 0x14;
    *(s32 *)(temp_a0 + 4) = *(s16 *)((u8 *)D_801E93F4 + 0x96);
    *(s32 *)(temp_a0 + 8) = *(s16 *)((u8 *)D_801E93F4 + 0x98);
    *(u16 *)(s1 + 0x12) = 0;
    D_801E93F8 += 4;
    D_801E93F8 += 6;
}

void func_801AFB98(void) {
    extern void RotMatrix(void *, void *);
    extern void MulMatrix(void *, void *);
    extern void *func_801A1324(void);
    extern void *func_801A13B4_local(s16) __asm__("func_801A13B4");
    extern u8 *D_801E93F4;
    extern s32 D_801E93F8;
    extern u8 D_801E9584[];
    u8 *s1;
    u8 *s3;
    u8 *m;
    u8 *temp_a0;

    s1 = func_801A1324();
    s3 = func_801A13B4_local(*(s16 *)((u8 *)D_801E93F8 + 4));
    m = D_801E9584;
    RotMatrix((s16 *)((u8 *)D_801E93F4 + 0x8C), s1);
    MulMatrix(s1, m);
    MulMatrix(s1, s3);
    *(s32 *)(s1 + 0x14) = *(s16 *)((u8 *)D_801E93F4 + 0x94);
    temp_a0 = s1 + 0x14;
    *(s32 *)(temp_a0 + 4) = *(s16 *)((u8 *)D_801E93F4 + 0x96);
    *(s32 *)(temp_a0 + 8) = *(s16 *)((u8 *)D_801E93F4 + 0x98);
    *(u16 *)(s1 + 0x12) = 0;
    D_801E93F8 += 6;
}

void func_801AFC6C(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(void *, u32);
    extern u8 *D_801E93DC;
    extern u8 *D_801E93F4;
    extern s16 *D_801E93E0;
    extern s32 D_801E93F8;
    u8 *s0;
    u8 *src;
    u16 rot;

    s0 = func_801A1324();
    rot = *(u16 *)(D_801E93DC + 0x4A) >> 0xC;
    src = func_801A1440(D_801E93F4 + 0x8C, rot);
    *(u32 *)(s0 + 0x00) = *(u32 *)(src + 0x00);
    *(u32 *)(s0 + 0x04) = *(u32 *)(src + 0x04);
    *(u32 *)(s0 + 0x08) = *(u32 *)(src + 0x08);
    *(u32 *)(s0 + 0x0C) = *(u32 *)(src + 0x0C);
    *(u32 *)(s0 + 0x10) = *(u32 *)(src + 0x10);
    *(u32 *)(s0 + 0x14) = *(s16 *)(D_801E93F4 + 0x94);
    *(u32 *)(s0 + 0x18) = *(s16 *)(D_801E93F4 + 0x96);
    *(u32 *)(s0 + 0x1C) = *(s16 *)(D_801E93F4 + 0x98);
    *(u16 *)(s0 + 0x12) = *(u16 *)((u8 *)D_801E93E0 + 0x02);
    D_801E93F8 += 4;
}

__asm__(".globl func_801AFD4C\nfunc_801AFD4C:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x26109584\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0x00408821\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C10801F\n\t.word 0x3C02801F\n\t.word 0x8E0493F4\n\t.word 0x8C4693D8\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x8E0493F4\n\t.word 0x02202821\n\t.word 0x0C0103F9\n\t.word 0x2484008C\n\t.word 0x3C03801F\n\t.word 0xA6200012\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6293F8\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

extern s32 D_801E93F8;

void func_801AFDDC(void) {
    D_801E93F8 += 4;
}

__asm__(".globl func_801AFDF4\nfunc_801AFDF4:\n\t.word 0x3C02801F\n\t.word 0x8C4293F8\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84510002\n\t.word 0x0C068477\n\t.word 0x02202021\n\t.word 0x0C0684C9\n\t.word 0x00408021\n\t.word 0x3C03801F\n\t.word 0x8C7293F4\n\t.word 0xAC7093F4\n\t.word 0x16200004\n\t.word 0x00408021\n\t.word 0x3C02801F\n\t.word 0x0806BF94\n\t.word 0x24449584\n\t.L801AFE44:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00402021\n\t.L801AFE50:\n\t.word 0x3C02801F\n\t.word 0x8C4293F8\n\t.word 0x3C03801F\n\t.word 0xAC7293F4\n\t.word 0x84520004\n\t.word 0x00000000\n\t.word 0x12400004\n\t.word 0x02002821\n\t.word 0x8C6293F4\n\t.word 0x00000000\n\t.word 0x00522821\n\t.L801AFE7C:\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400006\n\t.word 0x3C02801F\n\t.word 0x8C4293E0\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x0806BFAF\n\t.word 0xA6020012\n\t.L801AFEB8:\n\t.word 0xA6000012\n\t.L801AFEBC:\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC6293F8\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

void func_801AFEEC(void) {
    extern void func_801A15C0(s32, s32);
    s32 v, prev, s0, a0;
    s16 h4, h6;

    v = func_801A11DC(*(s16 *)(D_801E93F8 + 2));
    prev = (s32)D_801E93F4;
    D_801E93F4 = (u8 *)v;
    h4 = *(s16 *)(D_801E93F8 + 4);
    if (h4 == 0) s0 = (s32)func_801A1324(); else s0 = v + h4;
    D_801E93F4 = (u8 *)prev;
    h6 = *(s16 *)(D_801E93F8 + 6);
    if (h6 == 0) a0 = (s32)func_801A1324(); else a0 = prev + h6;
    func_801A15C0(a0, s0);
    D_801E93F8 += 8;
}

__asm__(".globl func_801AFFA8\nfunc_801AFFA8:\n\t.word 0x3C04801F\n\t.word 0x3C03801F\n\t.word 0x8C8293F8\n\t.word 0x8C6393F4\n\t.word 0x84450002\n\t.word 0x24420004\n\t.word 0xAC8293F8\n\t.word 0x03E00008\n\t.word 0xA465009C"); /* 0x24 */

__asm__(".globl func_801AFFCC\nfunc_801AFFCC:\n\t.word 0x3C02801F\n\t.word 0x8C4293F8\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801F\n\t.word 0x8C5293F4\n\t.word 0x0806C005\n\t.word 0x3C02801F\n\t.L801B0004:\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00409021\n\t.word 0x3C02801F\n\t.L801B0014:\n\t.word 0x8C4293F8\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801F\n\t.word 0x8C5193F4\n\t.word 0x0806C011\n\t.word 0x00000000\n\t.L801B0038:\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00408821\n\t.L801B0044:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x26440094\n\t.word 0x26250094\n\t.word 0x00408021\n\t.word 0x0C0689BA\n\t.word 0x02003021\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x86220094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86220098\n\t.word 0x0806C032\n\t.word 0xAE02001C\n\t.L801B00A4:\n\t.word 0x86420094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86420096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86420098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.L801B00C8:\n\t.word 0x3C04801F\n\t.word 0x24849584\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C03801F\n\t.word 0xA6000012\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC6293F8\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x144 */

__asm__(".globl func_801B0110\nfunc_801B0110:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801F\n\t.word 0xAFB50024\n\t.word 0x3C15801F\n\t.word 0x8EA493F4\n\t.word 0x26529FC4\n\t.word 0xAFB40020\n\t.word 0x3C14801F\n\t.word 0xAFB3001C\n\t.word 0x3C13801F\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0xAFB10014\n\t.word 0x8E9193D8\n\t.word 0x8E6293F8\n\t.word 0x26109544\n\t.word 0xAFBF0028\n\t.word 0x2484008C\n\t.word 0x26310020\n\t.word 0x84420002\n\t.word 0x02202821\n\t.word 0x00021140\n\t.word 0x0C0103F9\n\t.word 0x00529021\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C00FEC5\n\t.word 0x02403021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26520014\n\t.word 0x02402821\n\t.word 0x8EA493F4\n\t.word 0x8E8693D8\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0xA640FFFE\n\t.word 0x8E6293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE6293F8\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDC */

void func_801B01EC(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(s32, u32);
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void func_801B01EC_RotTrans(void *, void *, void *) __asm__("RotTrans");
    extern void func_801B01EC_MulMatrix0(void *, void *, void *) __asm__("MulMatrix0");
    extern u8 *D_801E93F4;
    extern u8 *D_801E93D8;
    extern u8 *D_801E93DC;
    extern s32 D_801E93F8;
    extern u8 D_801E9FC4[];
    u8 *s1 = func_801A1324();
    u8 *s0 = D_801E9FC4;

    s0 += *(s16 *)(D_801E93F8 + 2) << 5;
    SetRotMatrix(s0);
    SetTransMatrix(s0);
    func_801B01EC_RotTrans(D_801E93F4 + 0x94, s1 + 0x14, D_801E93D8 + 0xF0);
    func_801B01EC_MulMatrix0(s0,
               func_801A1440((s32)(D_801E93F4 + 0x8C), *(u16 *)(D_801E93DC + 0x4A) >> 12),
               s1);
    *(u16 *)(s1 + 0x12) = 0;
    D_801E93F8 += 6;
}

void func_801B02B8(void) {
}

void func_801B02C0(void) {
}

void func_801B02C8(void) {
}

__asm__(".globl func_801B02D0\nfunc_801B02D0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x3C03801F\n\t.word 0x24679534\n\t.word 0x8E0493F8\n\t.word 0x84639534\n\t.word 0x3C05801F\n\t.word 0xAFBF0014\n\t.word 0x84E60002\n\t.word 0x84820002\n\t.word 0x8CA593F4\n\t.word 0x00431023\n\t.word 0x84830004\n\t.word 0x84840006\n\t.word 0x00021400\n\t.word 0xACA20050\n\t.word 0x84E20004\n\t.word 0x00661823\n\t.word 0x00031C00\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0xACA30054\n\t.word 0x0C069043\n\t.word 0xACA40058\n\t.word 0x8E0293F8\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE0293F8\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801B0358\nfunc_801B0358:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801F\n\t.word 0x8E6293F8\n\t.word 0xAFB20018\n\t.word 0x3C12801F\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8E5193F4\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C068477\n\t.word 0xAE4293F4\n\t.word 0x8E6393F8\n\t.word 0x00408021\n\t.word 0x84650004\n\t.word 0x0C068510\n\t.word 0x2604008C\n\t.word 0x0C0101A9\n\t.word 0x00402021\n\t.word 0x26100094\n\t.word 0x86010000\n\t.word 0x86020002\n\t.word 0x86030004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x3C10801F\n\t.word 0x8E4493F4\n\t.word 0x8E0693D8\n\t.word 0x24840094\n\t.word 0x24C500F0\n\t.word 0x0C01039D\n\t.word 0x24C600FC\n\t.word 0x8E0393D8\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE22005C\n\t.word 0x8C6200F4\n\t.word 0xAE5193F4\n\t.word 0x00021400\n\t.word 0xAE220060\n\t.word 0x8C6200F8\n\t.word 0x3C03801B\n\t.word 0x00021400\n\t.word 0xAE220064\n\t.word 0x92220018\n\t.word 0x24631D2C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E6293F8\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE6293F8\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

__asm__(".globl func_801B0474\nfunc_801B0474:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801F\n\t.word 0x8E4293DC\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x3C03801F\n\t.word 0x9042001B\n\t.word 0x8C6393E8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x0806C143\n\t.word 0x24510040\n\t.L801B04DC:\n\t.word 0x3C10801F\n\t.word 0x8E0293F8\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L801B050C:\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC6293F8\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x0806C15F\n\t.word 0x0004A900\n\t.L801B0558:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801F\n\t.word 0x3C04801F\n\t.word 0x8C4393F4\n\t.word 0x8C8293F8\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC8293F8\n\t.L801B057C:\n\t.word 0x1620002B\n\t.word 0x3C02801F\n\t.word 0x3C03801F\n\t.word 0x8C4593D8\n\t.word 0x8C629F44\n\t.word 0x24709F44\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C02801F\n\t.word 0x8C4393F4\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L801B062C:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C06887E\n\t.word 0x02203821\n\t.word 0x3C03801F\n\t.word 0x8C6393DC\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C02801F\n\t.word 0x16400005\n\t.word 0x3C02801F\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x0806C1A5\n\t.word 0x00408021\n\t.L801B0688:\n\t.word 0x8C4293F4\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L801B0694:\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801F\n\t.word 0x8C4393D8\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x0806C1EF\n\t.word 0xAE02001C\n\t.L801B06D0:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801F\n\t.word 0x8C4293D8\n\t.word 0x3C04801F\n\t.word 0x8C4300F0\n\t.word 0x24849584\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x0806C1EF\n\t.word 0xA6000012\n\t.L801B0724:\n\t.word 0x8C4493D8\n\t.word 0x3C03801F\n\t.word 0x8C8200F0\n\t.word 0x8C6393F4\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801B\n\t.word 0x24631D2C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806C1EF\n\t.word 0x00000000\n\t.L801B0784:\n\t.word 0x8E4293DC\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E0293F8\n\t.word 0x0806C1EE\n\t.word 0x24420008\n\t.L801B07AC:\n\t.word 0x8E0293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801B07B8:\n\t.word 0xAE0293F8\n\t.L801B07BC:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

void func_801B07E4(void) {
}

void func_801B07EC(void) {
}

__asm__(".globl func_801B07F4\nfunc_801B07F4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801F\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8E2393F4\n\t.word 0x8E0493F8\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x8E2393F4\n\t.word 0x24040001\n\t.word 0x0C068462\n\t.word 0xAC6200D8\n\t.word 0x8E0293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE0293F8\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

extern void func_801B07F4(void);
extern u8 *D_801E93F4;
void func_801B0870(void) {
    func_801B07F4();
    D_801E93F4[0x1C] = 0x2;
}

extern void func_801B07F4(void);
extern u8 *D_801E93F4;
extern s32 D_801E93F8;
void func_801B089C(void) {
    func_801B07F4();
    D_801E93F4[0x1C] = 0x9;
    { s32 p2=D_801E93F8; u8 *p1=D_801E93F4; u16 t=*(u16*)p2; *(u16*)(p1+0xC2)=t; D_801E93F8=p2+0x2; }
}

__asm__(".globl func_801B08E4\nfunc_801B08E4:\n\t.word 0x27BDFFE0\n\t.word 0x3C050080\n\t.word 0xAFB10014\n\t.word 0x3C11801F\n\t.word 0x34A58080\n\t.word 0x8E2493F4\n\t.word 0x3C030200\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x3C10801F\n\t.word 0x00431024\n\t.word 0x8E0393F8\n\t.word 0x00451025\n\t.word 0xAC8200CC\n\t.word 0x84640004\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x8E2393F4\n\t.word 0x8E0493F8\n\t.word 0xAC6200D8\n\t.word 0x84820006\n\t.word 0xAC6000BC\n\t.word 0x00021100\n\t.word 0xAC6200B8\n\t.word 0x84840002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x8E0293F8\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE0293F8\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801B097C\nfunc_801B097C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801F\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8E2393F4\n\t.word 0x8E0493F8\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x3C03801F\n\t.word 0x8E2493F4\n\t.word 0x8C6393DC\n\t.word 0xAC8200D8\n\t.word 0x9464004A\n\t.word 0x0C068462\n\t.word 0x00042242\n\t.word 0x8E0293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE0293F8\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801B0A04\nfunc_801B0A04:\n\t.word 0x3C03801F\n\t.word 0x3C05801F\n\t.word 0x8CA293F8\n\t.word 0x8C6493F4\n\t.word 0x24430002\n\t.word 0x24420008\n\t.word 0xAC8300BC\n\t.word 0x03E00008\n\t.word 0xACA293F8"); /* 0x24 */

void func_801B0A28(void) {
}

void func_801B0A30(void) {
}

void func_801B0A38(void) {
}

__asm__(".globl func_801B0A40\nfunc_801B0A40:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801F\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8E0293F8\n\t.word 0x8E2393F4\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x24040002\n\t.word 0x0C068462\n\t.word 0xAC6200B8\n\t.word 0x8E2493F4\n\t.word 0x24020002\n\t.word 0xA082001C\n\t.word 0x8E0293F8\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE0293F8\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

extern void func_801B0A40(void);
extern u8 *D_801E93F4;
void func_801B0AA8(void) {
    func_801B0A40();
    D_801E93F4[0x1C] = 0x3;
}

__asm__(".globl func_801B0AD4\nfunc_801B0AD4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801F\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x3C03801F\n\t.word 0x8E0293F8\n\t.word 0x8E2493F4\n\t.word 0x8C6393DC\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0xAC8200B8\n\t.word 0x90640042\n\t.word 0x0C068453\n\t.word 0x00000000\n\t.word 0x8E2493F4\n\t.word 0x2402000B\n\t.word 0xA082001C\n\t.word 0x8E0293F8\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE0293F8\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

extern s32 D_801E93F8;
extern u8 *D_801E93DC;
extern void *func_801A11DC__b0b4c(s16) __asm__("func_801A11DC");
extern void *func_801A114C__b0b4c(s32) __asm__("func_801A114C");
extern s32 func_801A1674__b0b4c(s16) __asm__("func_801A1674");

void func_801B0B4C(void) {
    s32 n;
    u8 *p;
    u8 *p2;
    s32 r;
    s32 newc;

    n = *(s16 *)(D_801E93F8 + 2);
    *(s32 *)(D_801E93F4 + 0xB8) = n;
    p = func_801A11DC__b0b4c(n);
    func_801A114C__b0b4c(D_801E93DC[0x42]);
    p2 = D_801E93F4;
    p2[0x1C] = 4;
    *(u32 *)(p2 + 0xCC) = (*(u32 *)(p2 + 0xCC) & 0x02000000) | 0x20000000;
    n = *(s16 *)(p + 0x8E);
    *(s32 *)(D_801E93F4 + 0xBC) = func_801A1674__b0b4c(n);
    *(s32 *)(D_801E93F4 + 0xC0) = func_801A1674__b0b4c(n);
    r = func_801A1674__b0b4c(n);
    newc = D_801E93F8 + 4;
    p2 = (u8 *)(D_801E93F4 + 0xC4);
    *(s32 *)p2 = r;
    D_801E93F8 = newc;
}

__asm__(".globl func_801B0C14\nfunc_801B0C14:\n\t.word 0x27BDFFE8\n\t.word 0x3C07801F\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8E0493F8\n\t.word 0x8CE593F4\n\t.word 0xAFBF0014\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xACA200B8\n\t.word 0x84880004\n\t.word 0x84820006\n\t.word 0x84830008\n\t.word 0x00021200\n\t.word 0x00033400\n\t.word 0x01021025\n\t.word 0x00461025\n\t.word 0xACA200BC\n\t.word 0x3C020200\n\t.word 0x8488000A\n\t.word 0x8CA300CC\n\t.word 0x8486000C\n\t.word 0x8484000E\n\t.word 0x00621824\n\t.word 0x3C023800\n\t.word 0x00621825\n\t.word 0x2402001A\n\t.word 0xA0A2001C\n\t.word 0x00061200\n\t.word 0x00043400\n\t.word 0x01021025\n\t.word 0xACA300CC\n\t.word 0x8CE393F4\n\t.word 0x00461025\n\t.word 0xACA200C0\n\t.word 0x3C02801F\n\t.word 0xA0600018\n\t.word 0x8C4293DC\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C068453\n\t.word 0x00000000\n\t.word 0x8E0293F8\n\t.word 0x00000000\n\t.word 0x24420010\n\t.word 0xAE0293F8\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

void func_801B0CE0(void) {
}

void func_801B0CE8(void) {
    extern u8 *D_801E93F4;
    extern s32 D_801E93F8;
    s32 var_v1;

    var_v1 = *(s16 *)((u8 *)D_801E93F8 + 0x2);
    if (var_v1 == -1) {
        var_v1 = 0;
    }
    *(u8 *)((u8 *)D_801E93F4 + 0xE1) = (u8) var_v1;
    D_801E93F8 += 4;
}

__asm__(".globl func_801B0D28\nfunc_801B0D28:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8E0293F4\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E0293F4\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FCA5\n\t.word 0x00000000\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC6293F8\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801B0D90\nfunc_801B0D90:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8E0293F4\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E0293F4\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FC8D\n\t.word 0x00000000\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC6293F8\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801B0DF8\nfunc_801B0DF8:\n\t.word 0x3C05801F\n\t.word 0x8CA493F8\n\t.word 0x00000000\n\t.word 0x24820004\n\t.word 0x03E00008\n\t.word 0xACA293F8"); /* 0x18 */

__asm__(".globl func_801B0E10\nfunc_801B0E10:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801F\n\t.word 0x8C4393F0\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C02801F\n\t.word 0x8C4393E0\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C02801F\n\t.word 0x8C478E78\n\t.word 0x3C02801F\n\t.word 0x24469484\n\t.word 0x8CE8001C\n\t.word 0x3C02801F\n\t.word 0x00E82021\n\t.word 0x24479404\n\t.word 0x2408FFFF\n\t.word 0x3C02801F\n\t.word 0xAC640090\n\t.word 0xAC4493F4\n\t.L801B0E70:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C06801F\n\t.word 0x8CC393E8\n\t.word 0x3C02801F\n\t.word 0xA0409404\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C02801F\n\t.word 0xAC600040\n\t.word 0x8C4493F0\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C02801F\n\t.word 0x3C04801F\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA040A2C0\n\t.word 0x3C02801F\n\t.word 0x8C4393DC\n\t.word 0x240200FF\n\t.word 0xA082A2C1\n\t.word 0x3C02801F\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C4293E0\n\t.word 0x3C03801F\n\t.word 0xA04000A2\n\t.word 0x8CC293E8\n\t.word 0x24679D84\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L801B0F24:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C02801F\n\t.word 0x3C04801F\n\t.word 0x8C8393E8\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C4793F4\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L801B0F54:\n\t.word 0xACE00000\n\t.word 0x8C8293E8\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L801B0F74:\n\t.word 0x0C0683ED\n\t.word 0x00002021\n\t.word 0x3C02801F\n\t.word 0x8C4293F4\n\t.word 0x0C06C49C\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C02801F\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D0293E8\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L801B0FB0:\n\t.word 0x8D0393E8\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x8C4293E0\n\t.word 0x8C6393F4\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_801B0E10();                                  /* extern */
extern s16 *D_801E93F0;

void func_801B103C(void) {
    *D_801E93F0 = 1;
    func_801B0E10();
}

__asm__(".globl func_801B1068\nfunc_801B1068:\n\t.word 0x3C02801F\n\t.word 0x8C4393E0\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x10400013\n\t.word 0x3C10801F\n\t.word 0x3C11801F\n\t.word 0x8E1393F8\n\t.word 0x8E3293F4\n\t.word 0x24820001\n\t.word 0x0C06C384\n\t.word 0xA06200D0\n\t.word 0x3C04801F\n\t.word 0x02601021\n\t.word 0xAE1393F8\n\t.word 0xAE3293F4\n\t.word 0x86730002\n\t.word 0x8C8393DC\n\t.word 0x00531021\n\t.word 0xAE0293F8\n\t.word 0xA0600044\n\t.word 0x8C8293DC\n\t.word 0x0806C456\n\t.word 0xA440003E\n\t.L801B10E8:\n\t.word 0x3C02801F\n\t.word 0x24429404\n\t.word 0x2413FFFF\n\t.word 0x2403001F\n\t.L801B10F8:\n\t.word 0xAC530000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801F\n\t.word 0x8C4293F0\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x3C02801F\n\t.word 0x8C4393F4\n\t.word 0x3C02801F\n\t.word 0xAC4093F8\n\t.word 0x3C02801F\n\t.word 0x8C4493DC\n\t.word 0xAC600008\n\t.word 0xAC600004\n\t.word 0xAC600000\n\t.word 0x3C03801F\n\t.word 0x8C6393E8\n\t.word 0x2402FFFF\n\t.word 0xA482003E\n\t.word 0x24020004\n\t.word 0xA4600018\n\t.word 0xA462001A\n\t.L801B1158:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801B1178\nfunc_801B1178:\n\t.word 0x3C02801F\n\t.word 0x8C4393E8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8462001A\n\t.word 0x00000000\n\t.word 0x18400003\n\t.word 0x2442FFFF\n\t.word 0x0806C473\n\t.word 0xA462001A\n\t.L801B11A0:\n\t.word 0x0C06C494\n\t.word 0x00000000\n\t.word 0x3C02801F\n\t.word 0x8C4393E0\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0xAC600074\n\t.word 0xAC600070\n\t.L801B11CC:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801B11DC\nfunc_801B11DC:\n\t.word 0x3C02801F\n\t.word 0x8C4393E0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x14400009\n\t.word 0x24820001\n\t.word 0x3C02801F\n\t.word 0x8C4393F8\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x0806C490\n\t.word 0xAC4393F8\n\t.L801B1224:\n\t.word 0x0C06C49C\n\t.word 0xA06200D0\n\t.word 0x3C03801F\n\t.word 0x8C6293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6293F8\n\t.L801B1240:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801B1250\nfunc_801B1250:\n\t.word 0x3C02801F\n\t.word 0x8C4393F0\n\t.word 0x3C02801F\n\t.word 0xAC600008\n\t.word 0x8C4293E8\n\t.word 0xA4600000\n\t.word 0x03E00008\n\t.word 0xA440001A"); /* 0x20 */

__asm__(".globl func_801B1270\nfunc_801B1270:\n\t.word 0x3C02801F\n\t.word 0x8C4393E0\n\t.word 0x00000000\n\t.word 0x906400D0\n\t.word 0x8C6500C0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA60004\n\t.word 0x00022080\n\t.word 0x00C43021\n\t.word 0xAC6600CC\n\t.word 0x3C03801F\n\t.word 0x8C6493E8\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0xA0820044\n\t.word 0x8CA20004\n\t.word 0x00003821\n\t.word 0x8C420008\n\t.word 0x8C6493E8\n\t.word 0x90420000\n\t.word 0x3C05800F\n\t.word 0xA0820048\n\t.word 0x8C6293E8\n\t.word 0x24A5F2D0\n\t.word 0x2443004E\n\t.L801B12D8:\n\t.word 0x94A20000\n\t.word 0x24A5009C\n\t.word 0x24E70001\n\t.word 0xA4620000\n\t.word 0x28E20007\n\t.word 0x1440FFFA\n\t.word 0x24630002\n\t.word 0x00004021\n\t.word 0x90C70010\n\t.word 0x8CC30008\n\t.word 0x18E00014\n\t.word 0x01002821\n\t.word 0x3C09801F\n\t.L801B130C:\n\t.word 0x90660000\n\t.word 0x24040001\n\t.word 0x00C42004\n\t.word 0x01041024\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8D2293E8\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xA0460048\n\t.word 0x8D2293E8\n\t.word 0x01044025\n\t.word 0x00461021\n\t.word 0xA04500CC\n\t.word 0x24A50001\n\t.L801B1348:\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFEF\n\t.word 0x24630018\n\t.L801B1354:\n\t.word 0x3C03801F\n\t.word 0x3C04801F\n\t.word 0x8C8293E8\n\t.word 0x8C6393F4\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8C8293E8\n\t.word 0x03E00008\n\t.word 0xA0450041"); /* 0x10C */

__asm__(".globl func_801B137C\nfunc_801B137C:\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L801B13A4:\n\t.word 0x3C06801F\n\t.word 0x8CC593DC\n\t.word 0x3C02801F\n\t.word 0x90A30044\n\t.word 0x24429404\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801F\n\t.L801B13E4:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801F\n\t.word 0x3C02801F\n\t.word 0x8CC493DC\n\t.word 0x8C4393E0\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA293F4\n\t.word 0xA0800043\n\t.word 0x3C02801F\n\t.L801B1418:\n\t.word 0x8C4493DC\n\t.word 0x3C03801F\n\t.word 0x90820043\n\t.word 0x8C6593F4\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801F\n\t.word 0x04600016\n\t.word 0xAC4393F8\n\t.L801B1440:\n\t.word 0x3C04801F\n\t.word 0x8C8393DC\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C8293DC\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801F\n\t.L801B1478:\n\t.word 0x8C4393DC\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806C4E9\n\t.word 0xA0620044\n\t.L801B1494:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801F\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806C510\n\t.word 0xA464000C\n\t.L801B14C8:\n\t.word 0x3C11801F\n\t.L801B14CC:\n\t.word 0x3C10801F\n\t.word 0x8E2293F8\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E0293DC\n\t.word 0x246320BC\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E0693DC\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801F\n\t.word 0x90C30043\n\t.word 0x8C4593F4\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E2393F8\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806C510\n\t.word 0xAC430000\n\t.L801B155C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

extern u8 *D_801E93DC;
extern s32 D_801E93F8;
void func_801B1574(void) {
    u8 *p = D_801E93DC;
    u16 v = *(u16 *)(p + 0x4A);
    D_801E93F8 += 2;
    *(u16 *)(p + 0x3E) = (v >> 9) << 7;
}

__asm__(".globl func_801B15A0\nfunc_801B15A0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x3C12801F\n\t.word 0x8E4493DC\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x1440002B\n\t.word 0x3C02801F\n\t.word 0x3C10801F\n\t.word 0x8E0293F4\n\t.word 0x00000000\n\t.word 0xAC400000\n\t.word 0xAC400004\n\t.word 0xAC400008\n\t.word 0xAC40000C\n\t.word 0x90910042\n\t.word 0x0C06840C\n\t.word 0x02202021\n\t.word 0x0C06843B\n\t.word 0x02202021\n\t.word 0x3C02801F\n\t.word 0x3C03801F\n\t.word 0x24669D84\n\t.word 0x8C4493E8\n\t.word 0x3C03801F\n\t.word 0xAC6093F8\n\t.word 0x94820018\n\t.word 0x8E4393DC\n\t.word 0x2442FFFF\n\t.word 0xA4820018\n\t.word 0x8E0493F4\n\t.word 0x90620044\n\t.word 0x948400C8\n\t.word 0x2442FFFF\n\t.word 0xA0620044\n\t.word 0x8E0293F4\n\t.word 0x00002821\n\t.word 0xA464003E\n\t.word 0x94510012\n\t.L801B1648:\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x12220006\n\t.word 0x24A50001\n\t.word 0x28A20040\n\t.word 0x1440FFFA\n\t.word 0x24C60002\n\t.word 0x0806C5A0\n\t.word 0x00000000\n\t.L801B166C:\n\t.word 0x0806C5A0\n\t.word 0xA4C00000\n\t.L801B1674:\n\t.word 0xAC4093F8\n\t.word 0x24028000\n\t.word 0xA482003E\n\t.L801B1680:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

__asm__(".globl func_801B169C\nfunc_801B169C:\n\t.word 0x3C02801F\n\t.word 0x8C4293F8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801F\n\t.word 0x8C6393E0\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00000000\n\t.word 0x14430005\n\t.word 0x3C02801F\n\t.word 0x0C06C568\n\t.word 0x00000000\n\t.word 0x0806C5BC\n\t.word 0x00000000\n\t.L801B16E4:\n\t.word 0x8C4393DC\n\t.word 0x24020080\n\t.word 0xA462003E\n\t.L801B16F0:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801B1700(void) {
}

void func_801B1708(void) {
    extern s16 *D_801E93E0;
    extern s32 D_801E93F8;
    if (*(s16 *)D_801E93E0 & 0x8000) {
        D_801E93F8 += 4;
    } else {
        D_801E93F8 += *(s16 *)(D_801E93F8 + 2);
    }
}

void func_801B1760(void) {
    extern s16 *D_801E93E0;
    extern s32 D_801E93F8;
    if (*(s16 *)D_801E93E0 & 0x8000) {
        D_801E93F8 += *(s16 *)(D_801E93F8 + 2);
    } else {
        D_801E93F8 += 4;
    }
}

extern s32 D_801E93F8;

void func_801B17B8(void) {
    D_801E93F8 += 4;
}

void func_801B17D0(void) {
    extern s16 *D_801E93E0;
    extern s32 D_801E93F8;
    if (*(u16 *)D_801E93E0 & 0x2000) {
        D_801E93F8 += 4;
    } else {
        D_801E93F8 += *(s16 *)(D_801E93F8 + 2);
    }
}

__asm__(".globl func_801B1828\nfunc_801B1828:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8E0293F8\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C0685B3\n\t.word 0x00000000\n\t.word 0x3C03801F\n\t.word 0x8C6393F4\n\t.word 0x00000000\n\t.word 0x846300C8\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8E0293F8\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x00001812\n\t.word 0x10600005\n\t.word 0xAE0293F8\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x00000000\n\t.word 0xA443003E\n\t.L801B1888:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801B189C\nfunc_801B189C:\n\t.word 0x3C06801F\n\t.word 0x3C05801F\n\t.word 0x3C02801F\n\t.word 0x8CC493F8\n\t.word 0x8C4393F4\n\t.word 0x8CA293E8\n\t.word 0x9065001B\n\t.word 0x84830002\n\t.word 0x00451021\n\t.word 0x904200CC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x24840004\n\t.word 0xACC493F8\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x00001812\n\t.word 0x000319C0\n\t.word 0x03E00008\n\t.word 0xA443003E"); /* 0x50 */

void func_801B18EC(void) {
    extern u8 *D_801E93D8, *D_801E93F4;
    extern s32 D_801E93F8;
    extern void func_801A1638(void);
    *(u32 *)(D_801E93D8 + 0xF0) = *(u32 *)(D_801E93F4 + 0xC4);
    func_801A1638();
    D_801E93F8 += 2;
}

__asm__(".globl func_801B1930\nfunc_801B1930:\n\t.word 0x3C02801F\n\t.word 0x8C4293DC\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L801B1950:\n\t.word 0x3C06801F\n\t.word 0x8CC593DC\n\t.word 0x3C02801F\n\t.word 0x90A30044\n\t.word 0x24429404\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801F\n\t.L801B1990:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801F\n\t.word 0x3C02801F\n\t.word 0x8CC493DC\n\t.word 0x8C4393E0\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA293F4\n\t.word 0xA0800043\n\t.word 0x3C02801F\n\t.L801B19C4:\n\t.word 0x8C4493DC\n\t.word 0x3C03801F\n\t.word 0x90820043\n\t.word 0x8C6593F4\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801F\n\t.word 0x1C600016\n\t.word 0xAC4393F8\n\t.L801B19EC:\n\t.word 0x3C04801F\n\t.word 0x8C8393DC\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C8293DC\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801F\n\t.L801B1A24:\n\t.word 0x8C4393DC\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806C654\n\t.word 0xA0620044\n\t.L801B1A40:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801F\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806C67B\n\t.word 0xA464000C\n\t.L801B1A74:\n\t.word 0x3C11801F\n\t.L801B1A78:\n\t.word 0x3C10801F\n\t.word 0x8E2293F8\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E0293DC\n\t.word 0x246320BC\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E0693DC\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801F\n\t.word 0x90C30043\n\t.word 0x8C4593F4\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E2393F8\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806C67B\n\t.word 0xAC430000\n\t.L801B1B08:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801B1B20(void) {
    extern s16 * D_801E93E0;
    (*(u16 *)((u8 *)((u8 *)D_801E93E0) + 0xA0)) = 0x233;
}
