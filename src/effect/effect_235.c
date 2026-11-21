/**
 * @file effect_235.c
 * @brief Breath
 */
#include "common.h"

extern void *func_801A13B4(u16);


extern void (*D_801AF418[])(void);
extern void func_801ABD38__b4w3(u8 *, u8 *, s32) __asm__("func_801ABD38");

__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C009B3C\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0x2442FCC8\n\t.word 0x3C03801E\n\t.word 0xAC624A08\n\t.word 0x3C02801B\n\t.word 0x24424788\n\t.word 0x02002021\n\t.word 0x24634A08\n\t.word 0x0C068023\n\t.word 0xAC620004\n\t.word 0x0C06BC9B\n\t.word 0x3C10801E\n\t.word 0x0C06B9E2\n\t.word 0x261049F8\n\t.word 0x02002021\n\t.word 0x3C05801E\n\t.word 0x24A549E8\n\t.word 0x24060010\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50BAC\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_801A008C(u8 *arg0) {
    extern void func_801A0184(void), func_801A00DC(void), func_801A0234(void), func_801A0214(void);
    extern u8 *D_801E4F74;
    func_801A0184();
    *(u8 **)((u8 *)D_801E4F74 + 0xC0) = arg0;
    *(s32 *)((u8 *)D_801E4F74 + 0xBC) = 0;
    func_801A00DC();
    func_801A0234();
    func_801A0214();
}


extern s16 *D_801E4F74;

void func_801A00DC(void) {
    *D_801E4F74 = 0x5C00;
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
extern s16 *D_801E4F74;

void func_801A0120(void) {
    if (*D_801E4F74 & 0x8000) {
        ResetCallback();
        PadInit(0);
        ResetGraph(0);
        InitGeom();
        srand(1);
    }
    func_801A0234();
}

__asm__(".globl func_801A0184\nfunc_801A0184:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C02CDA6\n\t.word 0x24040180\n\t.word 0x3C03801E\n\t.word 0xAC420100\n\t.word 0xAC624F6C\n\t.word 0x24420100\n\t.word 0x3C04801B\n\t.word 0x2484F3E8\n\t.word 0xAC420004\n\t.word 0x8C850008\n\t.word 0x3C03801E\n\t.word 0xAC624F70\n\t.word 0xAC450008\n\t.word 0x8C86000C\n\t.word 0x3C03801E\n\t.word 0xAC654F74\n\t.word 0xAC46000C\n\t.word 0x8C850010\n\t.word 0x3C03801E\n\t.word 0xAC664F78\n\t.word 0xAC450010\n\t.word 0x8C860014\n\t.word 0x3C03801E\n\t.word 0xAC654F7C\n\t.word 0xAC460014\n\t.word 0x8C840018\n\t.word 0x3C03801E\n\t.word 0xAC664F80\n\t.word 0xAC440018\n\t.word 0x3C02801E\n\t.word 0x8FBF0010\n\t.word 0xAC444F84\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x90 */



void func_801A0214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_801A0234\nfunc_801A0234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0683CF\n\t.word 0xAFB00010\n\t.word 0x3C02801E\n\t.word 0x24465098\n\t.word 0x24040007\n\t.L801A0250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C02801E\n\t.word 0x34634000\n\t.word 0x8C444F74\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C02801E\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C424F70\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C02801E\n\t.word 0x8C434F7C\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C02801E\n\t.word 0x8C474A08\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801B\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x2466F2CC\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C62F2CC\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C02801E\n\t.word 0xA44350C8\n\t.word 0x244250C8\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C02801E\n\t.word 0x244250B8\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C03801E\n\t.word 0xAC450008\n\t.word 0x3C02801E\n\t.word 0x24705AD8\n\t.word 0x8C444F6C\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801A03A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C06801E\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC54F74\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C02801E\n\t.word 0x8C434F80\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L801A0488:\n\t.word 0x3C02801E\n\t.word 0x8C434F84\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C424F84\n\t.word 0x8CC54F74\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C02801E\n\t.word 0xAC435018\n\t.word 0x8C840004\n\t.word 0x3C02801E\n\t.word 0xAC434F98\n\t.word 0xA0A000D0\n\t.word 0x8CC34F74\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0xA0405E54\n\t.word 0x240200FF\n\t.word 0xA0625E55\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

typedef struct {
    s16 unk0;
    s16 unk2;
} FileStruct;

void func_801A0500(void) {
    extern u8 D_801E5C58[];
    extern u8 D_801E5D18[];
    extern void SetGraphDebug(s32 level);
    extern void *SetDefDrawEnv(void *env, s32 x, s32 y, s32 w, s32 h);
    extern void *SetDefDispEnv(void *env, s32 x, s32 y, s32 w, s32 h);
    if (((FileStruct *)D_801E4F74)->unk0 & 0x8000) {
        SetGeomOffset(0xA0, 0x70);
        SetGeomScreen(((FileStruct *)D_801E4F74)->unk2);
        SetGraphDebug(0);
        SetDefDrawEnv(D_801E5C58, 0, 0, 0x140, 0xE0);
        SetDefDrawEnv(D_801E5C58 + 0x5C, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801E5D18, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801E5D18 + 0x14, 0, 0, 0x140, 0xE0);
        *(u8 *)(D_801E5C58 + 0x74) = 1;
        *(u8 *)(D_801E5C58 + 0x18) = 1;
        *(u16 *)(D_801E5D18 + 0x1E) = 8;
        *(u16 *)(D_801E5D18 + 0xA) = 8;
        *(u16 *)(D_801E5D18 + 0x22) = 0xE0;
        *(u16 *)(D_801E5D18 + 0xE) = 0xE0;
    }
}

s32 func_801A0600(void) {
    return 0;
}

__asm__(".globl func_801A0608\nfunc_801A0608:\n\t.word 0x3C02801E\n\t.word 0x8C434F74\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440010\n\t.word 0x10800042\n\t.word 0x3C02801E\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400006\n\t.word 0x3C03801E\n\t.word 0x246350C8\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620002\n\t.L801A0650:\n\t.word 0x30822000\n\t.word 0x10400006\n\t.word 0x3C03801E\n\t.word 0x246350C8\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620002\n\t.L801A0670:\n\t.word 0x30821000\n\t.word 0x10400005\n\t.word 0x3C03801E\n\t.word 0x946250C8\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA46250C8\n\t.L801A068C:\n\t.word 0x30824000\n\t.word 0x10400005\n\t.word 0x3C03801E\n\t.word 0x946250C8\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA46250C8\n\t.L801A06A8:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801E\n\t.word 0x246350C8\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620004\n\t.L801A06C8:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801E\n\t.word 0x246350C8\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620004\n\t.L801A06E8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801E\n\t.word 0x246350B8\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xAC620008\n\t.L801A0708:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801E\n\t.word 0x246350B8\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xAC620008\n\t.L801A0728:\n\t.word 0x3C02801E\n\t.L801A072C:\n\t.word 0x8C434F74\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440040\n\t.word 0x10800041\n\t.word 0x00000000\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400005\n\t.word 0x3C03801E\n\t.word 0x8C6250B8\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC6250B8\n\t.L801A076C:\n\t.word 0x30822000\n\t.word 0x10400005\n\t.word 0x3C03801E\n\t.word 0x8C6250B8\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC6250B8\n\t.L801A0788:\n\t.word 0x30821000\n\t.word 0x10400006\n\t.word 0x3C03801E\n\t.word 0x246350B8\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620004\n\t.L801A07A8:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C03801E\n\t.word 0x246350B8\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620004\n\t.L801A07C8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801E\n\t.word 0x246350B8\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620008\n\t.L801A07E8:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801E\n\t.word 0x246350B8\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620008\n\t.L801A0808:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801E\n\t.word 0x246350B8\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFF0\n\t.word 0xAC620008\n\t.L801A0828:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801E\n\t.word 0x246350B8\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420010\n\t.word 0xAC620008\n\t.L801A0848:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x248 */

s32 func_801A0850(void) {
    extern s16 * D_801E4F74;
    return (*(u8 *)((u8 *)((u8 *)D_801E4F74) + 0x61)) & 1;
}

__asm__(".globl func_801A0868\nfunc_801A0868:\n\t.word 0x27BDFFE8\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8C424F70\n\t.word 0x8C634F74\n\t.word 0x24060080\n\t.word 0xAFBF0014\n\t.word 0x9442004A\n\t.word 0x8C6400C4\n\t.word 0x8E034F8C\n\t.word 0x00021242\n\t.word 0x00021080\n\t.word 0x00821021\n\t.word 0x8C420000\n\t.word 0x84650002\n\t.word 0x0C0311D9\n\t.word 0x00822021\n\t.word 0x8E024F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE024F8C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801A08D8\nfunc_801A08D8:\n\t.word 0x3C02801E\n\t.word 0x90425E54\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x1440001C\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E024F70\n\t.word 0x00000000\n\t.word 0x9444004A\n\t.word 0x00000000\n\t.word 0x00042242\n\t.word 0x0C0682D1\n\t.word 0x3084000F\n\t.word 0x00403021\n\t.word 0x3C02801E\n\t.word 0x8E034F70\n\t.word 0x8C444F74\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x248500A3\n\t.word 0x3C02800F\n\t.word 0xA0401B7C\n\t.L801A093C:\n\t.word 0x0C03126A\n\t.word 0x00C02021\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806825E\n\t.word 0xAC624F8C\n\t.L801A095C:\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x8C634F70\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801A0978:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_801A098C\nfunc_801A098C:\n\t.word 0x3C02801E\n\t.word 0x8C424F74\n\t.word 0x00000000\n\t.word 0x904200A3\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801E\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x8C634F70\n\t.word 0x944200C8\n\t.word 0x08068275\n\t.word 0xA462003E\n\t.L801A09C4:\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC624F8C\n\t.L801A09D4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801A09DC(void) {
    extern u8 *D_801E4F70;
    extern s32 D_801E4F8C;
    extern s32 func_800C4A00(s32, s32, s32);

    func_800C4A00(0x80, 1, *(u16 *)(D_801E4F70 + 0x4A) >> 9);
    D_801E4F8C += 2;
}


















































void func_801A0A20(void) {
    extern u8 *D_801E4F70;
    extern s32 D_801E4F8C;
    s32 v = *(u16 *)(D_801E4F70 + 0x4A);
    sndCmd21(0, (v >> 9) & 0xf);
    D_801E4F8C += 0x2;
}

void func_801A0A64(void) {
}

void func_801A0A6C(void) {
}

__asm__(".globl func_801A0A74\nfunc_801A0A74:\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x8C424F70\n\t.word 0x8C634F8C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x84650002\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00002021\n\t.word 0x0C004DD1\n\t.word 0x00803021\n\t.word 0x080682AF\n\t.word 0x3C03801E\n\t.L801A0AB0:\n\t.word 0x0C026C3E\n\t.word 0x00A02021\n\t.word 0x3C03801E\n\t.L801A0ABC:\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC624F8C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x64 */

__asm__(".globl func_801A0AD8\nfunc_801A0AD8:\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x0C004CDB\n\t.word 0x24040002\n\t.word 0x0C004CDB\n\t.word 0x24040003\n\t.word 0x080682CA\n\t.word 0x3C03801E\n\t.L801A0B14:\n\t.word 0x0C004CC0\n\t.word 0x24040002\n\t.word 0x0C004CC0\n\t.word 0x24040003\n\t.word 0x3C03801E\n\t.L801A0B28:\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC624F8C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x6C */

__asm__(".globl func_801A0B44\nfunc_801A0B44:\n\t.word 0x3C02801E\n\t.word 0x8C464F74\n\t.word 0x00000000\n\t.word 0x8CC200B0\n\t.word 0x00000000\n\t.word 0x00441821\n\t.word 0x90650000\n\t.word 0x240200FF\n\t.word 0x10A2000E\n\t.word 0x3C03801E\n\t.word 0x24634A08\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x8C620018\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x00041880\n\t.word 0x00431821\n\t.word 0x8C650000\n\t.word 0x080682E9\n\t.word 0x00A22021\n\t.L801A0BA0:\n\t.word 0x8CC400B8\n\t.L801A0BA4:\n\t.word 0x03E00008\n\t.word 0x00801021"); /* 0x68 */

__asm__(".globl func_801A0BAC\nfunc_801A0BAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068061\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E034F74\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C03801E\n\t.word 0x8C634F70\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E024F74\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02801E\n\t.word 0x8C434F80\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L801A0C20:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E034F74\n\t.word 0x08068314\n\t.word 0xA0620035\n\t.L801A0C44:\n\t.word 0x8E024F74\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L801A0C50:\n\t.word 0x3C04801E\n\t.word 0x8C834F70\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8D4F70\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C02801E\n\t.word 0xADA30038\n\t.word 0xAC4A5118\n\t.word 0x8D890004\n\t.word 0x244B5118\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C10801E\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C02801E\n\t.word 0xAD63001C\n\t.word 0x244B50D8\n\t.word 0xAC4A50D8\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E044F74\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E024F74\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C10801E\n\t.word 0x0C068182\n\t.word 0x00000000\n\t.L801A0D98:\n\t.word 0x8E024F74\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E024F74\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801E\n\t.word 0x0C06BAB2\n\t.word 0x00000000\n\t.word 0x0C068C87\n\t.word 0x00000000\n\t.word 0x0C06BC1F\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.L801A0DD8:\n\t.word 0x3C02801E\n\t.word 0x8C424F80\n\t.word 0x8C634F70\n\t.word 0xA4400004\n\t.word 0x0C069FDF\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E024F74\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C068085\n\t.word 0xAC82A5F0\n\t.word 0x3C02801E\n\t.word 0x8C424F84\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_801A0E50(void) {
    func_801A0214();
}

__asm__(".globl func_801A0E70\nfunc_801A0E70:\n\t.word 0x3C02801B\n\t.word 0x2443F3BC\n\t.word 0x3C02801E\n\t.word 0x8C424F6C\n\t.word 0x00002021\n\t.word 0x8C4500F0\n\t.L801A0E88:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10450016\n\t.word 0x00000000\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0x2443F3BC\n\t.word 0x00002021\n\t.word 0x3C05801E\n\t.L801A0EB8:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x8CA24F6C\n\t.word 0x00000000\n\t.word 0x8C4200F0\n\t.word 0x080683BB\n\t.word 0xAC620000\n\t.L801A0EDC:\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF4\n\t.word 0x24630004\n\t.L801A0EEC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_801A0EF4(void) {
    extern u8 D_801AF3BC[];
    extern u8 *D_801E4F6C;
    u32 *p = (u32 *)D_801AF3BC;
    s32 i;
    for (i = 0; i < 0x8; i++, p++) { if (*p == *(u32 *)(D_801E4F6C + 0xF0)) { *p = 0; return; } }
}

__asm__(".globl func_801A0F3C\nfunc_801A0F3C:\n\t.word 0x3C02801B\n\t.word 0x2442F3BC\n\t.word 0x24030007\n\t.L801A0F48:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24 */

void func_801A0F60(void) {
}

void func_801A0F68(void) {
}

void func_801A0F70(s32 arg0) {
    extern u8 *D_801E4F6C;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801E4F6C)[4]++;
    }
}

__asm__(".globl func_801A0FB4\nfunc_801A0FB4:\n\t.word 0x3C02801E\n\t.word 0x8C424F74\n\t.word 0x2403003E\n\t.word 0x8C420090\n\t.word 0x00042200\n\t.word 0x00822021\n\t.word 0x24820004\n\t.L801A0FD0:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C030080\n\t.word 0x34638080\n\t.word 0x3C020300\n\t.word 0xAC8300CC\n\t.word 0x3C03801E\n\t.word 0xAC820018\n\t.word 0x94820092\n\t.word 0x8C634F84\n\t.word 0x34420020\n\t.word 0xA4820092\n\t.word 0x9462000C\n\t.word 0x00000000\n\t.word 0xA48200C8\n\t.word 0x3C02801E\n\t.word 0x9463000E\n\t.word 0x8C424F7C\n\t.word 0xA48300CA\n\t.word 0x9442001C\n\t.word 0x03E00008\n\t.word 0xA482009A"); /* 0x7C */

__asm__(".globl func_801A1030\nfunc_801A1030:\n\t.word 0x00002821\n\t.word 0x3086007F\n\t.word 0x3C02801E\n\t.word 0x24474F98\n\t.L801A1040:\n\t.word 0x00E51021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x3043007F\n\t.word 0x10660004\n\t.word 0x24A80001\n\t.word 0x08068410\n\t.word 0x24A50001\n\t.L801A1060:\n\t.word 0x24A80001\n\t.L801A1064:\n\t.word 0x00E81021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x306600FF\n\t.word 0x10C20004\n\t.word 0x00E51021\n\t.word 0xA0430000\n\t.word 0x08068418\n\t.word 0x01002821\n\t.L801A1088:\n\t.word 0x00E51821\n\t.word 0x3C02801E\n\t.word 0x24475918\n\t.word 0x00002821\n\t.word 0x3C02801E\n\t.word 0xA0660000\n\t.word 0x8C434F74\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0x94430012\n\t.word 0x00E51021\n\t.L801A10BC:\n\t.word 0x84460000\n\t.word 0x00000000\n\t.word 0x14660003\n\t.word 0x00000000\n\t.word 0x08068439\n\t.word 0xA4400000\n\t.L801A10D4:\n\t.word 0x24A50002\n\t.word 0x28A20080\n\t.word 0x1440FFF7\n\t.word 0x00E51021\n\t.L801A10E4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

extern u8 D_801E5018[];
extern u8 D_801E5018[];
extern void func_801A10EC(s32 arg0);

void func_801A10EC(s32 arg0) {
    s32 i, j;
    u8 *base;
    u8 c, c2;

    i = 0;
    base = ((u8 *)D_801E5018);
    base = D_801E5018;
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



















































extern u8 D_801E5018[];
void func_801A114C(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801E5018;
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

extern u8 D_801E5018[];
extern u8 *D_801E4F88;
extern u8 *D_801E4F70;
void func_801A1188(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;
    u8 v;

    i = 0;
    D_801E4F88[0x1C] = arg0;
    v = *(u8 *)(D_801E4F70 + 0x42);
    base = D_801E5018;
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

__asm__(".globl func_801A11DC\nfunc_801A11DC:\n\t.word 0x3086FFFF\n\t.word 0x3402FFEF\n\t.word 0x0046102A\n\t.word 0x1040002E\n\t.word 0x00061027\n\t.word 0x30460003\n\t.word 0x14C00007\n\t.word 0x24020001\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x00000000\n\t.word 0x94460014\n\t.word 0x080684B2\n\t.word 0x3C02801E\n\t.L801A1214:\n\t.word 0x14C20007\n\t.word 0x3C02801E\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x00000000\n\t.word 0x94460016\n\t.word 0x080684B2\n\t.word 0x3C02801E\n\t.L801A1234:\n\t.word 0x24474F98\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x00002821\n\t.word 0x94480016\n\t.L801A1248:\n\t.word 0x00E51021\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082002E\n\t.word 0x3C02801E\n\t.word 0x8C434F74\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x1448FFF3\n\t.word 0x24A50001\n\t.word 0x24020002\n\t.word 0x14C20004\n\t.word 0x3C02801E\n\t.word 0x94660014\n\t.word 0x080684B3\n\t.word 0x24474F98\n\t.L801A1298:\n\t.word 0x94660016\n\t.word 0x080684B3\n\t.word 0x24474F98\n\t.L801A12A4:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x00000000\n\t.word 0x9042001B\n\t.word 0x30863FFF\n\t.word 0x00C23021\n\t.L801A12C4:\n\t.word 0x3C02801E\n\t.L801A12C8:\n\t.word 0x24474F98\n\t.L801A12CC:\n\t.word 0x00002821\n\t.word 0x00E51021\n\t.L801A12D4:\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082000C\n\t.word 0x3C02801E\n\t.word 0x8C434F74\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x10460006\n\t.word 0x24A50001\n\t.word 0x080684B5\n\t.word 0x00E51021\n\t.L801A1310:\n\t.word 0x8C424F74\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.L801A131C:\n\t.word 0x03E00008\n\t.word 0x00601021"); /* 0x148 */

__asm__(".globl func_801A1324\nfunc_801A1324:\n\t.word 0x24040002\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x8C424F88\n\t.word 0x24655918\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.L801A1340:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10430015\n\t.word 0x00000000\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF9\n\t.word 0x00A41021\n\t.word 0x24040002\n\t.L801A1364:\n\t.word 0x00A41021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801E\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF8\n\t.word 0x3C02801E\n\t.word 0x2404007E\n\t.L801A138C:\n\t.word 0x8C424F88\n\t.word 0x00000000\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.word 0xA4430000\n\t.L801A13A0:\n\t.word 0x00042100\n\t.word 0x3C02801E\n\t.word 0x24435118\n\t.word 0x03E00008\n\t.word 0x00831021"); /* 0x90 */

__asm__(".globl func_801A13B4\nfunc_801A13B4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068477\n\t.word 0xAFB00010\n\t.word 0x00001821\n\t.word 0x94440012\n\t.word 0x3C02801E\n\t.word 0x24505918\n\t.word 0x02031021\n\t.L801A13D8:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10440006\n\t.word 0x00000000\n\t.word 0x24630002\n\t.word 0x28620080\n\t.word 0x1440FFF9\n\t.word 0x02031021\n\t.word 0x00001821\n\t.L801A13FC:\n\t.word 0x00031900\n\t.word 0x3C02801E\n\t.word 0x24505118\n\t.word 0x00708021\n\t.word 0x86040012\n\t.word 0x00000000\n\t.word 0x14800002\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.L801A1420:\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A1440\nfunc_801A1440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C02801E\n\t.word 0x24455AD8\n\t.word 0x3C02801E\n\t.word 0x8C424F6C\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L801A1488:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C15801E\n\t.word 0x8EB04F6C\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A150C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A1520:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1540:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1560:\n\t.word 0x8EA54F6C\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x08068563\n\t.word 0x3C02801E\n\t.L801A1574:\n\t.word 0x3C02801E\n\t.word 0x8C454F6C\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C02801E\n\t.L801A158C:\n\t.word 0x8C424F6C\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L801A1598:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

__asm__(".globl func_801A15C0\nfunc_801A15C0:\n\t.word 0x8CA20000\n\t.word 0x8CA30004\n\t.word 0xAC820000\n\t.word 0xAC830004\n\t.word 0x8CA20008\n\t.word 0x8CA3000C\n\t.word 0xAC820008\n\t.word 0xAC83000C\n\t.word 0x8CA20010\n\t.word 0x8CA30014\n\t.word 0xAC820010\n\t.word 0xAC830014\n\t.word 0x8CA20018\n\t.word 0x8CA3001C\n\t.word 0xAC820018\n\t.word 0x03E00008\n\t.word 0xAC83001C"); /* 0x44 */

extern s16 * D_801E4F74;
s32 func_801A1604(s32 arg0) {
    s32 v = *(s32 *)((u8 *)D_801E4F74 + 0x74);
    if (arg0 & 3) { arg0 += 4; arg0 &= ~3; }
    *(s32 *)((u8 *)D_801E4F74 + 0x74) = v + arg0;
    return v;
}

void func_801A1638(void) {
    extern u8 *D_801E4F6C;
    s32 v = *(u32 *)((u8 *)D_801E4F74 + 0x74) - *(u32 *)((u8 *)D_801E4F6C + 0xF0);
    if (v & 3) {
        v = (v + 4) & ~3;
    }
    *(u32 *)((u8 *)D_801E4F74 + 0x74) = v;
}

__asm__(".globl func_801A1674\nfunc_801A1674:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x00803821\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00022FC0\n\t.word 0x14A00006\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x080685AF\n\t.word 0x00000000\n\t.L801A16A8:\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x00021027\n\t.word 0x20420001\n\t.L801A16BC:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl func_801A16CC\nfunc_801A16CC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x00803821\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x30 */

__asm__(".globl func_801A16FC\nfunc_801A16FC:\n\t.word 0x3C02801E\n\t.word 0x8C424F74\n\t.word 0x00000000\n\t.word 0x8C4200AC\n\t.word 0x3C03801E\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x24634A08\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x8CA2000C\n\t.word 0x00042080\n\t.word 0x00A21021\n\t.word 0x00822821\n\t.word 0x8CA30004\n\t.word 0x03E00008\n\t.word 0x00621021"); /* 0x4C */

void func_801A1748(void) {
}

void func_801A1750(void) {
}

void func_801A1758(void) {
}

void func_801A1760(void) {
}

__asm__(".globl func_801A1768\nfunc_801A1768:\n\t.word 0x3C02801E\n\t.word 0x8C424F74\n\t.word 0x3C03801E\n\t.word 0x8C4200AC\n\t.word 0x24634A08\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x00042080\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x3C02801E\n\t.word 0x8CA3000C\n\t.word 0x8C424F6C\n\t.word 0x00A31821\n\t.word 0x00832821\n\t.word 0xAC4300FC\n\t.word 0x8CA20004\n\t.word 0x03E00008\n\t.word 0x00431021"); /* 0x50 */

__asm__(".globl func_801A17B8\nfunc_801A17B8:\n\t.word 0x27BDFFE0\n\t.word 0x00802821\n\t.word 0x3C0302FF\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0x8E244F88\n\t.word 0x3463FFFF\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x00A03821\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xAC8200CC\n\t.word 0x30E28000\n\t.word 0x14400014\n\t.word 0x30E47F00\n\t.word 0x0C0685DA\n\t.word 0x00E02021\n\t.word 0x3C03801E\n\t.word 0x00403821\n\t.word 0x8C654F6C\n\t.word 0x8E234F88\n\t.word 0x8CA400FC\n\t.word 0x946200CA\n\t.word 0xAC6700D0\n\t.word 0xAC6700D4\n\t.word 0xAC6400E4\n\t.word 0x8CE70000\n\t.word 0x8CA400FC\n\t.word 0x30427FFF\n\t.word 0xA46200CA\n\t.word 0xA46200DC\n\t.word 0x00E42021\n\t.word 0x08068629\n\t.word 0xAC6400D8\n\t.L801A184C:\n\t.word 0x00042202\n\t.word 0x0C0685DA\n\t.word 0x30F000FF\n\t.word 0x3C03801E\n\t.word 0x00403821\n\t.word 0x001080C0\n\t.word 0x02078021\n\t.word 0x8C664F6C\n\t.word 0x8E244F88\n\t.word 0x8CC300FC\n\t.word 0x948200CA\n\t.word 0x24058000\n\t.word 0xAC8700D0\n\t.word 0xAC8700D4\n\t.word 0xAC8300E4\n\t.word 0x8E070000\n\t.word 0x8CC300FC\n\t.word 0x00451025\n\t.word 0xA48200CA\n\t.word 0xA48200DC\n\t.word 0x00E31821\n\t.word 0xAC8300D8\n\t.L801A18A4:\n\t.word 0x0C068462\n\t.word 0x24040005\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

extern u8 *D_801E4F7C;
extern u8 D_801E5BD8[];
u8 *func_801A18C4(void) {
    u8 *p = D_801E4F7C;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801E5BD8;
    t = t + (v & 0xF) * 8;
    return t;
}

s32 func_801A18F0(s32 x, s32 y) {
    extern void func_800BB024(s32, s32);
    u8 *p = (u8 *)D_801E4F74;
    u8 v = p[0xD2];
    if (v < 0xC) {
        p[0xD2] = v + 1;
        func_800BB024(x, y);
        return 0;
    }
    return 1;
}

__asm__(".globl func_801A1938\nfunc_801A1938:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0x3C08801E\n\t.word 0x3C04801E\n\t.word 0x24845BD8\n\t.word 0x8D034F7C\n\t.word 0x30AA00FF\n\t.word 0xAFBF0010\n\t.word 0x90670043\n\t.word 0x30A51F00\n\t.word 0x24E20001\n\t.word 0x30E7000F\n\t.word 0x000738C0\n\t.word 0xA0620043\n\t.word 0x8D024F7C\n\t.word 0x00E42021\n\t.word 0x8443001C\n\t.word 0x24020001\n\t.word 0xA4860004\n\t.word 0xA4820006\n\t.word 0x3062003F\n\t.word 0x00021100\n\t.word 0x30637FC0\n\t.word 0x00031983\n\t.word 0x004A1021\n\t.word 0x00055203\n\t.word 0x006A1821\n\t.word 0x01202821\n\t.word 0xA4820000\n\t.word 0x0C02EC09\n\t.word 0xA4830002\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

extern void func_801A1938(s32, s32, s32);

void func_801A19C4(s32 arg0, s32 arg1) {
    func_801A1938(arg0, arg1, 0x100);
}

__asm__(".globl func_801A19E4\nfunc_801A19E4:\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x8C474F74\n\t.word 0x8C664F6C\n\t.word 0x8CE200A4\n\t.word 0x3C03801E\n\t.word 0x00441021\n\t.word 0x90420000\n\t.word 0x24634A08\n\t.word 0x3045007F\n\t.word 0x30420080\n\t.word 0xACC200F8\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C450014\n\t.word 0x3C0300FF\n\t.word 0x00452821\n\t.word 0x00041080\n\t.word 0x00A21021\n\t.word 0x8C480000\n\t.word 0x3463FFFF\n\t.word 0x01031824\n\t.word 0x00651821\n\t.word 0xACC300FC\n\t.word 0x8CE20098\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xACC400F0\n\t.word 0x94820000\n\t.word 0x94830002\n\t.word 0x30420FC0\n\t.word 0x00024182\n\t.word 0x30630100\n\t.word 0x00031C00\n\t.word 0x00031D03\n\t.word 0x3C02801E\n\t.word 0x00031C00\n\t.word 0x8C424F88\n\t.word 0x00032C03\n\t.word 0x94420092\n\t.word 0x8CC300F8\n\t.word 0x30420060\n\t.word 0x00481025\n\t.word 0x00451025\n\t.word 0x00431025\n\t.word 0x03E00008\n\t.word 0xACC200F4"); /* 0xC4 */

__asm__(".globl func_801A1AA8\nfunc_801A1AA8:\n\t.word 0x3C02801E\n\t.word 0x8C464F74\n\t.word 0x00000000\n\t.word 0x8CC200A8\n\t.word 0x3C03801E\n\t.word 0x00441021\n\t.word 0x90470000\n\t.word 0x24634A08\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0x00431821\n\t.word 0x00041080\n\t.word 0x00621021\n\t.word 0x8C470000\n\t.word 0x3C02801E\n\t.word 0x8C454F6C\n\t.word 0x00E31821\n\t.word 0xACA300FC\n\t.word 0x8CC2009C\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x03E00008\n\t.word 0xACA400F0"); /* 0x6C */

__asm__(".globl func_801A1B14\nfunc_801A1B14:\n\t.word 0x3C02801E\n\t.word 0x8C424F74\n\t.word 0x3C07801E\n\t.word 0x8C4300A4\n\t.word 0x8C420098\n\t.word 0x00641821\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x3C02801E\n\t.word 0x8C484F6C\n\t.word 0x80660000\n\t.word 0x94850000\n\t.word 0x8CE34F88\n\t.word 0x94820002\n\t.word 0x30C60080\n\t.word 0x30A50FC0\n\t.word 0x00052982\n\t.word 0x30420100\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x00021400\n\t.word 0x94630092\n\t.word 0x00021403\n\t.word 0xAD0000F8\n\t.word 0x30630060\n\t.word 0x00661825\n\t.word 0x00651825\n\t.word 0x00621825\n\t.word 0x03E00008\n\t.word 0xAD0300FC"); /* 0x78 */

typedef struct { u16 a; u16 b; u32 pad; } B5S_func_801A1B8C_Pair;
s32 func_801A1B8C(s32 arg0) {
    B5S_func_801A1B8C_Pair *t = (B5S_func_801A1B8C_Pair *)(*(u32 *)((u8 *)D_801E4F74 + 0x9C));
    return ((t[arg0].a & 0x3F0) >> 4) | ((t[arg0].b & 0x1FF) << 6);
}

__asm__(".globl func_801A1BC4\nfunc_801A1BC4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C068679\n\t.word 0x00000000\n\t.word 0x3C02801E\n\t.word 0x8C464F6C\n\t.word 0x00000000\n\t.word 0x8CC500F0\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0x30440038\n\t.word 0x94A20002\n\t.word 0x000421C0\n\t.word 0x304300F8\n\t.word 0x00031B00\n\t.word 0x00832025\n\t.word 0x8CC200F8\n\t.word 0x84A30004\n\t.word 0x30420080\n\t.word 0x10400003\n\t.word 0x00031027\n\t.word 0x00031840\n\t.word 0x00031027\n\t.L801A1C24:\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x000218C3\n\t.word 0x84A20006\n\t.word 0x00832025\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x00021880\n\t.word 0x00832025\n\t.word 0x3C02E200\n\t.word 0x00821025\n\t.word 0x8FBF0010\n\t.word 0xACC200F8\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

__asm__(".globl func_801A1C64\nfunc_801A1C64:\n\t.word 0x3C02801E\n\t.word 0x8C434F6C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L801A1C88:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L801A1CA4:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L801A1CB4:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L801A1CC4:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L801A1CCC:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806873F\n\t.word 0x2404001F\n\t.L801A1CF0:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L801A1CFC:\n\t.word 0x306203E0\n\t.L801A1D00:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x08068749\n\t.word 0x240503E0\n\t.L801A1D18:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L801A1D24:\n\t.word 0x30627C00\n\t.L801A1D28:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x08068753\n\t.word 0x24067C00\n\t.L801A1D40:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L801A1D4C:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L801A1D70:\n\t.word 0x3C02801E\n\t.word 0x8C434F6C\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C068671\n\t.word 0x00000000\n\t.word 0x0806876D\n\t.word 0x00000000\n\t.L801A1DA4:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C06864E\n\t.word 0x00000000\n\t.L801A1DB4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

__asm__(".globl func_801A1DC4\nfunc_801A1DC4:\n\t.word 0x3C02801E\n\t.word 0x8C424F6C\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A1E04:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806878A\n\t.word 0x240300FF\n\t.L801A1E1C:\n\t.word 0x1C600003\n\t.word 0x3C02801E\n\t.word 0x00001821\n\t.L801A1E28:\n\t.word 0x3C02801E\n\t.L801A1E2C:\n\t.word 0x8C424F6C\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A1E54:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806879D\n\t.word 0x240500FF\n\t.L801A1E68:\n\t.word 0x1CA00003\n\t.word 0x3C02801E\n\t.word 0x00002821\n\t.L801A1E74:\n\t.word 0x3C02801E\n\t.L801A1E78:\n\t.word 0x8C424F6C\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A1EA0:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687B0\n\t.word 0x240400FF\n\t.L801A1EB4:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A1EC0:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801E\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C424F6C\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x120 */

__asm__(".globl func_801A1EE4\nfunc_801A1EE4:\n\t.word 0x3C04801E\n\t.word 0x8C834F6C\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C834F6C\n\t.L801A1F0C:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L801A1F24:\n\t.word 0x8C824F6C\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A1F60:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687E1\n\t.word 0x240300FF\n\t.L801A1F78:\n\t.word 0x1C600003\n\t.word 0x3C02801E\n\t.word 0x00001821\n\t.L801A1F84:\n\t.word 0x3C02801E\n\t.L801A1F88:\n\t.word 0x8C424F6C\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A1FB0:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687F4\n\t.word 0x240500FF\n\t.L801A1FC4:\n\t.word 0x1CA00003\n\t.word 0x3C02801E\n\t.word 0x00002821\n\t.L801A1FD0:\n\t.word 0x3C02801E\n\t.L801A1FD4:\n\t.word 0x8C424F6C\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A1FFC:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068807\n\t.word 0x240400FF\n\t.L801A2010:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A201C:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801E\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C424F6C\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */

__asm__(".globl func_801A2040\nfunc_801A2040:\n\t.word 0x00803021\n\t.word 0x00052900\n\t.word 0x48854000\n\t.word 0x00C00821\n\t.word 0x00C01021\n\t.word 0x00C01821\n\t.word 0x00C02021\n\t.word 0x302100FF\n\t.word 0x00021202\n\t.word 0x304200FF\n\t.word 0x00031C02\n\t.word 0x306300FF\n\t.word 0x48814800\n\t.word 0x48825000\n\t.word 0x48835800\n\t.word 0x00042602\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x00042600\n\t.word 0x48014800\n\t.word 0x48025000\n\t.word 0x48035800\n\t.word 0x302100FF\n\t.word 0x304200FF\n\t.word 0x00021200\n\t.word 0x306300FF\n\t.word 0x00031C00\n\t.word 0x00203021\n\t.word 0x00C23025\n\t.word 0x00C33025\n\t.word 0x00C43025\n\t.word 0x03E00008\n\t.word 0x00C01021"); /* 0x84 */

__asm__(".globl func_801A20C4\nfunc_801A20C4:\n\t.word 0x3C02801E\n\t.word 0x8C424F6C\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x00000000\n\t.word 0x28C20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806883E\n\t.word 0x240600FF\n\t.L801A20EC:\n\t.word 0x04C10003\n\t.word 0x3C02801E\n\t.word 0x00003021\n\t.L801A20F8:\n\t.word 0x3C02801E\n\t.L801A20FC:\n\t.word 0x8C424F6C\n\t.word 0x00000000\n\t.word 0x8C4500F4\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806884B\n\t.word 0x240500FF\n\t.L801A2120:\n\t.word 0x04A10003\n\t.word 0x3C02801E\n\t.word 0x00002821\n\t.L801A212C:\n\t.word 0x3C02801E\n\t.L801A2130:\n\t.word 0x8C424F6C\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068858\n\t.word 0x240300FF\n\t.L801A2154:\n\t.word 0x04610003\n\t.word 0x3C02801E\n\t.word 0x00001821\n\t.L801A2160:\n\t.word 0x3C02801E\n\t.L801A2164:\n\t.word 0x8C444F6C\n\t.word 0x00051200\n\t.word 0x00C21025\n\t.word 0xAC8300F8\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0xAC8600F0\n\t.word 0xAC8500F4\n\t.word 0x03E00008\n\t.word 0xAC8200FC"); /* 0xC8 */

void func_801A218C(void) {
}

__asm__(".globl func_801A2194\nfunc_801A2194:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00E58823\n\t.word 0x02310018\n\t.word 0x00001012\n\t.word 0xAFB00010\n\t.word 0x00C48023\n\t.word 0x02100018\n\t.word 0xAFBF0018\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00432021\n\t.word 0x3C03801E\n\t.word 0x02002021\n\t.word 0x8C634F6C\n\t.word 0x02202821\n\t.word 0x0C0107A1\n\t.word 0xAC6200FC\n\t.word 0x30420FFF\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A21F8\nfunc_801A21F8:\n\t.word 0x3C02801E\n\t.word 0x8C484F6C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x8C820004\n\t.word 0xAD0000C0\n\t.word 0x8C430000\n\t.word 0x28A200F0\n\t.word 0x14400005\n\t.word 0x24640010\n\t.word 0x00651021\n\t.word 0x9045FF14\n\t.word 0x00000000\n\t.word 0x30A5007F\n\t.L801A2234:\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00021100\n\t.word 0x00822821\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x0460000B\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0x080688A0\n\t.word 0xA50200C4\n\t.L801A227C:\n\t.word 0xA50000C4\n\t.L801A2280:\n\t.word 0x00E02021\n\t.word 0x3C10801E\n\t.word 0x8E064F6C\n\t.word 0x24A50010\n\t.word 0x0C00FF09\n\t.word 0x24C600D0\n\t.word 0x8E044F6C\n\t.word 0x0C0101A9\n\t.word 0x248400D0\n\t.word 0x8E044F6C\n\t.word 0x0C0101CD\n\t.word 0x248400D0\n\t.word 0x8E064F6C\n\t.word 0x00000000\n\t.word 0x24C400C0\n\t.word 0x24C500F0\n\t.word 0x0C01039D\n\t.word 0x24C600FC\n\t.word 0x8E024F6C\n\t.word 0x00000000\n\t.word 0x244200D0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF0 */

__asm__(".globl func_801A22E8\nfunc_801A22E8:\n\t.word 0x27BDFFD0\n\t.word 0x3C02801E\n\t.word 0xAFB50024\n\t.word 0x8C554F6C\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84A20000\n\t.word 0x86830000\n\t.word 0x26B000D0\n\t.word 0x00431023\n\t.word 0x26B30100\n\t.word 0xAE020030\n\t.word 0x84A20002\n\t.word 0x86830002\n\t.word 0x02602021\n\t.word 0x00431023\n\t.word 0xAE020034\n\t.word 0x84A20004\n\t.word 0x86830004\n\t.word 0x02602821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAE020038\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x26B100E0\n\t.word 0x8E020030\n\t.word 0x02202021\n\t.word 0xAEC00014\n\t.word 0x00021023\n\t.word 0xAEC20018\n\t.word 0x8E020038\n\t.word 0x02202821\n\t.word 0x0C00FD75\n\t.word 0xAEC20010\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x26B100F0\n\t.word 0x0C010306\n\t.word 0x02203021\n\t.word 0x02202021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96020010\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96020014\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96020020\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96020030\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96020034\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96020038\n\t.word 0x00000000\n\t.word 0xA6420010\n\t.word 0x86820000\n\t.word 0x02402021\n\t.word 0x00021023\n\t.word 0xAEA200D0\n\t.word 0x86820002\n\t.word 0x02002821\n\t.word 0x00021023\n\t.word 0xACA20004\n\t.word 0x86820004\n\t.word 0x24860014\n\t.word 0x00021023\n\t.word 0x0C00FF61\n\t.word 0xACA20008\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801A247C\nfunc_801A247C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x3C02801E\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C870000\n\t.word 0x8C880004\n\t.word 0x8C424F6C\n\t.word 0x8C860008\n\t.word 0x0806893B\n\t.word 0x245100D0\n\t.L801A24B4:\n\t.word 0x000717C2\n\t.L801A24B8:\n\t.word 0x00E21021\n\t.word 0x00021043\n\t.word 0x00623821\n\t.word 0x31030001\n\t.word 0x000817C2\n\t.word 0x01021021\n\t.word 0x00021043\n\t.word 0x00624021\n\t.word 0x30C30001\n\t.word 0x000617C2\n\t.word 0x00C21021\n\t.word 0x00021043\n\t.word 0x00623021\n\t.L801A24EC:\n\t.word 0x04E10002\n\t.word 0x00E01021\n\t.word 0x00021023\n\t.L801A24F8:\n\t.word 0x28422711\n\t.word 0x1040FFED\n\t.word 0x30E30001\n\t.word 0x05010002\n\t.word 0x01001021\n\t.word 0x00021023\n\t.L801A2510:\n\t.word 0x28422711\n\t.word 0x1040FFE8\n\t.word 0x000717C2\n\t.word 0x04C10002\n\t.word 0x00C01021\n\t.word 0x00021023\n\t.L801A2528:\n\t.word 0x28422711\n\t.word 0x1040FFE2\n\t.word 0x000717C2\n\t.word 0x26300020\n\t.word 0x02002021\n\t.word 0x02002821\n\t.word 0xAE270020\n\t.word 0xAE280024\n\t.word 0x0C00FD75\n\t.word 0xAE260028\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x02202021\n\t.word 0x8E230028\n\t.word 0x8E220020\n\t.word 0x02202821\n\t.word 0xAE200004\n\t.word 0x00021023\n\t.word 0xAE230000\n\t.word 0x0C00FD75\n\t.word 0xAE220008\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x26300010\n\t.word 0x0C010306\n\t.word 0x02003021\n\t.word 0x02002021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96230028\n\t.word 0x02601021\n\t.word 0xA6430010\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

extern s32 func_801A2194(s16, s16, s16, s16);
s32 func_801A247C(u8 *, s32);
s32 ApplyMatrixLV(s32, s16 *, u8 *);
extern u8 *D_801E4F6C;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
    s32 temp_v0;

s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E4F6C;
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

s32 func_801A26E8(s16 *arg0, s16 *arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_s0;

    *(s32 *)(D_801E4F6C + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801E4F6C + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801E4F6C + 0xF8) = arg1[2] - arg0[2];
    if ((temp_v0 = (func_801A2194(arg0[0], arg0[2], arg1[0], arg1[2]) + 0x400) & 0xFFF) < 0x800) {
        *(s32 *)(D_801E4F6C + 0xF4) = ~*(s32 *)(D_801E4F6C + 0xF4) + 1;
    }
    *(s32 *)(D_801E4F6C + 0xF8) = ~*(s32 *)(D_801E4F6C + 0xF8) + 1;
    var_s0 = 0;
    temp_v0 = func_801A2194(arg0[1], arg0[2], arg1[1], arg1[2]);
    if (temp_v0 >= 0x401) {
        if (temp_v0 < 0xC00) {
            var_s0 = -1;
        }
    }
    func_801A247C(D_801E4F6C + 0xF0, arg2);
    return var_s0;
}

__asm__(".globl func_801A2818\nfunc_801A2818:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x3C02801E\n\t.word 0x92045E56\n\t.word 0x24425E58\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC09\n\t.word 0xA4820006\n\t.word 0x92025E56\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2025E56\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A2894\nfunc_801A2894:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x3C02801E\n\t.word 0x92045E56\n\t.word 0x24425E58\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC37\n\t.word 0xA4820006\n\t.word 0x92025E56\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2025E56\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A2910\nfunc_801A2910:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x3C02801E\n\t.word 0x24425E58\n\t.word 0x92045E56\n\t.word 0x00052C00\n\t.word 0xAFBF0014\n\t.word 0x94E30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94E20002\n\t.word 0x00063400\n\t.word 0xA4820002\n\t.word 0x94E20004\n\t.word 0x00052C03\n\t.word 0xA4820004\n\t.word 0x94E20006\n\t.word 0x00063403\n\t.word 0x0C02EC50\n\t.word 0xA4820006\n\t.word 0x92025E56\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2025E56\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_801A2994(void) {
}


void *func_801A299C(void) {
    u8 *v0 = func_801A13B4(*(u16 *)(D_801E4F88 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801E4F88 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    return D_801E4F88 + 0x94;
}


__asm__(".globl func_801A2A48\nfunc_801A2A48:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E024F88\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E064F88\n\t.word 0x00000000\n\t.word 0x24C30094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C04801E\n\t.word 0x84C3008C\n\t.word 0x8C854F6C\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

extern void ScaleMatrix(void *, void *);

void func_801A2BB4(void) {
    u8 *m = func_801A13B4(*(u16 *)(D_801E4F88 + 0x9C));

    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    gte_ldv0(D_801E4F88 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    {
        u8 *q = D_801E4F6C;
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
        ScaleMatrix(dst, q + 0xF0);
    }
}

__asm__(".globl func_801A2CE8\nfunc_801A2CE8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E024F88\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C07801E\n\t.word 0x24E75098\n\t.word 0xC8E00000\n\t.word 0xC8E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E064F88\n\t.word 0x3C04801E\n\t.word 0x84C3008C\n\t.word 0x8C854F6C\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_801A2E54\nfunc_801A2E54:\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00A09021\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C11801E\n\t.word 0x8E264F6C\n\t.word 0x02602021\n\t.word 0x24C500F4\n\t.word 0x0C01039D\n\t.word 0x24C600D4\n\t.word 0x8E234F6C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xAC6200E0\n\t.word 0x8E020004\n\t.word 0x246400E0\n\t.word 0xAC820004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x8E020010\n\t.word 0x246500D4\n\t.word 0xAC820010\n\t.word 0xAC7200DC\n\t.word 0xAC7200D8\n\t.word 0x0C010159\n\t.word 0xAC7200D4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

void func_801A2F20(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void func_801A1440(s32, s32);
    extern u8 *D_801E4F88;
    extern u8 *D_801E4F6C;
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotTrans(void *, void *, void *);
    void MulMatrix2(void *, void *);
    void ScaleMatrix(void *, void *);
    u8 *temp_v0;

    func_801A1440(arg1, arg3);
    temp_v0 = func_801A13B4(*(u16 *)(D_801E4F88 + 0x9C));
    SetRotMatrix(temp_v0);
    SetTransMatrix(temp_v0);
    RotTrans(arg0, D_801E4F6C + 0xF4, D_801E4F6C + 0xC0);
    MulMatrix2(temp_v0, D_801E4F6C + 0xE0);
    *(s32 *)(D_801E4F6C + 0xC8) = arg2;
    *(s32 *)(D_801E4F6C + 0xC4) = arg2;
    *(s32 *)(D_801E4F6C + 0xC0) = arg2;
    ScaleMatrix(D_801E4F6C + 0xE0, D_801E4F6C + 0xC0);
    SetRotMatrix(D_801E4F6C + 0xE0);
    SetTransMatrix(D_801E4F6C + 0xE0);
}








































extern u8 *func_801A11DC__b12(void) __asm__("func_801A11DC");


void func_801A2FF4(void) {
    u8 *s = func_801A11DC__b12();
    u8 *v0 = func_801A13B4(*(u16 *)(D_801E4F88 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(s + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}


extern u8 *D_801E4F88;
extern u8 *D_801E4F6C;
extern u8 *D_801E4F74__b15 __asm__("D_801E4F74");
extern s32 D_801E4F90;

void func_801A30A0(void) {
    u8 *state = D_801E4F88;
    u8 *dest = D_801E4F6C;
    u8 *other = D_801E4F74__b15;
    s32 *ptr = *(s32 **)(state + 0xD8);
    void *v0;
    u16 n;

    D_801E4F90 = (s32)ptr;
    *(s32 *)(dest + 0x6C) = ptr[0];
    *(s32 *)(dest + 0x64) = *(s32 *)(other + 0x7C);
    n = *(u16 *)(state + 0x9C);
    D_801E4F90 = (s32)(++ptr);
    v0 = func_801A13B4(n);

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801E4F88 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}

__asm__(".globl func_801A3184\nfunc_801A3184:\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x48800000\n\t.word 0x48800800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A321C\nfunc_801A321C:\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L801A3230:\n\t.word 0x3C06801E\n\t.word 0x8CC44F70\n\t.word 0x3C02801E\n\t.word 0x90830044\n\t.word 0x24424F98\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C02801E\n\t.L801A3270:\n\t.word 0x3102007F\n\t.word 0x3C05801E\n\t.word 0xA0820042\n\t.word 0x3C02801E\n\t.word 0x8CC34F70\n\t.word 0x8C444F74\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA44F88\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L801A32F0:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA44F88\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L801A333C:\n\t.word 0x8CA24F88\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801B\n\t.word 0x2463F418\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801E\n\t.L801A33E4:\n\t.word 0x8C434F70\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08068C8C\n\t.word 0xA0620044\n\t.L801A3400:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A3410(void) {
    s16 *p = *(s16 **)0x801E4F88;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A3438(void) {
    s16 *p = *(s16 **)0x801E4F88;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

__asm__(".globl func_801A3460\nfunc_801A3460:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E024F88\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E044F88\n\t.word 0x94430094\n\t.word 0x00000000\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0xA4830096\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A34C4\nfunc_801A34C4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E024F88\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E044F88\n\t.word 0x94430094\n\t.word 0x8485005E\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0x84850062\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0xA4830096\n\t.word 0x84830066\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A3540\nfunc_801A3540:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E024F88\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C03801E\n\t.word 0x8E024F88\n\t.word 0x8C634F6C\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L801A3598:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C10801E\n\t.word 0x8E044F88\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801B\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x2463F418\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801E\n\t.word 0x8C424F6C\n\t.word 0x8E034F88\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L801A3658:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

extern s32 rsin(s32);
extern s32 rcos(s32);
extern s32 func_801A11DC(s16);

void func_801A3688(void) {
    s32 ret;
    s16 angle;
    s32 a;
    s32 extra;

    ret = func_801A11DC(*(s16 *)(D_801E4F88 + 0xB0));
    angle = *(s16 *)(D_801E4F88 + 0x66);
    a = rcos(angle) >> 4;
    a = a * (*(s32 *)(D_801E4F88 + 0x5C) >> 8);
    *(u16 *)(D_801E4F88 + 0x98) = *(u16 *)(ret + 0x98) + (a >> 16);
    a = rsin(angle) >> 4;
    a = a * (*(s32 *)(D_801E4F88 + 0x5C) >> 8);
    extra = *(s16 *)(D_801E4F88 + 0x62);
    *(u16 *)(D_801E4F88 + 0x94) = *(u16 *)(ret + 0x94) + (a >> 16);
    *(u16 *)(D_801E4F88 + 0x96) = *(u16 *)(ret + 0x96) + extra;
}

void func_801A3758(void) {
}

void func_801A3760(void) {
}

extern s32 func_801A11DC(s16);

void func_801A3768(void) {
    u8 *slot;
    u8 *p;
    u8 *q;
    s32 a;
    s32 d;
    s32 extra;

    slot = *(u8 **)(D_801E4F88 + 0xA0);
    p = func_801A11DC(*(s16 *)(slot + 0));
    q = func_801A11DC(*(s16 *)(slot + 2));

    d = *(s16 *)(q + 0x94) - *(s16 *)(p + 0x94);
    a = d * *(s16 *)(D_801E4F88 + 0x52);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801E4F88 + 0x5E);
    *(u16 *)(D_801E4F88 + 0x94) = *(u16 *)(p + 0x94) + a + extra;

    d = *(s16 *)(q + 0x96) - *(s16 *)(p + 0x96);
    a = d * *(s16 *)(D_801E4F88 + 0x56);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801E4F88 + 0x62);
    *(u16 *)(D_801E4F88 + 0x96) = *(u16 *)(p + 0x96) + a + extra;

    d = *(s16 *)(q + 0x98) - *(s16 *)(p + 0x98);
    a = d * *(s16 *)(D_801E4F88 + 0x5A);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801E4F88 + 0x66);
    *(u16 *)(D_801E4F88 + 0x98) = *(u16 *)(p + 0x98) + a + extra;
}

void func_801A3874(void) {
}

__asm__(".globl func_801A387C\nfunc_801A387C:\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x8C444F88\n\t.word 0x8C634F7C\n\t.word 0x9082001B\n\t.word 0x8485005E\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x8C8300A0\n\t.word 0x8C420064\n\t.word 0x84660000\n\t.word 0x8C430000\n\t.word 0x30C21000\n\t.word 0x84670002\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x84620008\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A38DC:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08068E3C\n\t.word 0xA4820094\n\t.L801A38EC:\n\t.word 0xA4850094\n\t.L801A38F0:\n\t.word 0x84850062\n\t.word 0x30C20800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000A\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A391C:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08068E4C\n\t.word 0xA4820096\n\t.L801A392C:\n\t.word 0xA4850096\n\t.L801A3930:\n\t.word 0x84850066\n\t.word 0x30C20400\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A395C:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08068E5C\n\t.word 0xA4820098\n\t.L801A396C:\n\t.word 0xA4850098\n\t.L801A3970:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

void func_801A3978(void) {
    s16 *p = *(s16 **)0x801E4F88;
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

void *func_801A3A20(s16 arg0) {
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

__asm__(".globl func_801A3AF8\nfunc_801A3AF8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x24040080\n\t.word 0xAFBF0018\n\t.word 0x0C068581\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C068F2E\n\t.word 0xAE11000C\n\t.word 0x3C0200D0\n\t.word 0x34420140\n\t.word 0x26040040\n\t.word 0xAE000054\n\t.word 0xAE020058\n\t.word 0x8E220028\n\t.word 0x2403FFFF\n\t.word 0xAE020078\n\t.word 0xAC82001C\n\t.word 0x8E25007C\n\t.word 0x02001021\n\t.word 0xAC830010\n\t.word 0x24430020\n\t.word 0xA4800024\n\t.word 0xAC800028\n\t.word 0xAC850020\n\t.word 0xA4400000\n\t.word 0xA4400002\n\t.word 0xA0600001\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_801A3B88\nfunc_801A3B88:\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x26110010\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400019\n\t.word 0x26120020\n\t.word 0x96030002\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x14400014\n\t.word 0x00000000\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x30620002\n\t.word 0x1440000E\n\t.word 0x02202021\n\t.word 0x0C02F28F\n\t.word 0x02402821\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x02202021\n\t.word 0x92060009\n\t.word 0x0C02F3DB\n\t.word 0x02402821\n\t.L801A3C08:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08068F09\n\t.word 0xA6020000\n\t.L801A3C1C:\n\t.word 0x0C02F108\n\t.word 0x02202021\n\t.L801A3C24:\n\t.word 0x3C02801E\n\t.word 0x8C454F6C\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x24A500E0\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020000\n\t.L801A3C50:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

void func_801A3C6C(u8 *a0) {
    extern void func_801A2A48(u8 *), func_801A3B88(u8 *);
    func_801A2A48(a0);
    *(u16 *)(a0 + 2) &= 0xFFFD;
    func_801A3B88(a0);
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

void func_801A3CB8(Fam4Ctx *arg0) {
    Fam4Vec *p = arg0->b;

    *(Fam4V3 *)((u8 *)arg0 + 0x10) = *(Fam4V3 *)((u8 *)p + 0x60);
    p = *(Fam4Vec **)((u8 *)p + 0x64);
    *(Fam4V4 *)((u8 *)arg0 + 0x30) = *(Fam4V4 *)p;
}

void func_801A3D08(void) {
    extern s32 D_801E4F8C;
    s32 r = func_801A3A20(*(s16 *)(D_801E4F8C + 0x2));
    *(s32 *)(D_801E4F88 + 0xBC) = r;
    func_801A1188(3);
    D_801E4F8C += 4;
}

__asm__(".globl func_801A3D60\nfunc_801A3D60:\n\t.word 0x3C08801E\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x8C424F70\n\t.word 0x8D064F8C\n\t.word 0x9442004A\n\t.word 0x84C70002\n\t.word 0x00022302\n\t.word 0x8C624F88\n\t.word 0x24030001\n\t.word 0x8C4500BC\n\t.word 0x1083000D\n\t.word 0x24C20002\n\t.word 0x28820002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10800012\n\t.word 0x00073827\n\t.word 0x08068F80\n\t.word 0x00000000\n\t.L801A3DB0:\n\t.word 0x24020008\n\t.word 0x10820009\n\t.word 0x24C30004\n\t.word 0x08068F80\n\t.word 0x00000000\n\t.L801A3DC4:\n\t.word 0xACA2007C\n\t.word 0x94A20002\n\t.word 0x24C30006\n\t.word 0xAD034F8C\n\t.word 0x08068F7F\n\t.word 0x34420004\n\t.L801A3DDC:\n\t.word 0x94A20002\n\t.word 0xAD034F8C\n\t.word 0x08068F7F\n\t.word 0x00471025\n\t.L801A3DEC:\n\t.word 0x94A20002\n\t.word 0x24C30004\n\t.word 0xAD034F8C\n\t.word 0x00471024\n\t.L801A3DFC:\n\t.word 0xA4A20002\n\t.L801A3E00:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

void func_801A3E08(void) {
    extern u8 *D_801E4F88;
    extern s32 D_801E4F8C;
    func_801A3C6C(*(s32 *)((u8 *)D_801E4F88 + 0xBC));
    D_801E4F8C += 2;
}

void func_801A3E44(void) {
}

__asm__(".globl func_801A3E4C\nfunc_801A3E4C:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB1001C\n\t.word 0x0C068A92\n\t.word 0xAFB00018\n\t.word 0x3C10801E\n\t.word 0x8E024F88\n\t.word 0x00000000\n\t.word 0x8C4400BC\n\t.word 0x0C068EE2\n\t.word 0x3C11801E\n\t.word 0x3C03801E\n\t.word 0x8E024F88\n\t.word 0x8E274F74\n\t.word 0x8C634F70\n\t.word 0x8C4400BC\n\t.word 0x8CE20074\n\t.word 0x24850040\n\t.word 0x24840030\n\t.word 0xACA20004\n\t.word 0x8C66004C\n\t.word 0x8CE2007C\n\t.word 0x24070004\n\t.word 0x0C02EC6D\n\t.word 0xAFA20010\n\t.word 0x8E234F74\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_801A3ED4(void) {
}

extern s32 D_801E4F8C;

void func_801A3EDC(void) {
    D_801E4F8C += 8;
}

void func_801A3EF4(void) {
}

void func_801A3EFC(void) {
}

void func_801A3F04(void) {
}

void func_801A3F0C(void) {
}

__asm__(".globl func_801A3F14\nfunc_801A3F14:\n\t.word 0x27BDFFA0\n\t.word 0xAFB00038\n\t.word 0x3C10801E\n\t.word 0x8E044F88\n\t.word 0x3C03801E\n\t.word 0xAFB40048\n\t.word 0x3C14801E\n\t.word 0xAFBF005C\n\t.word 0xAFBE0058\n\t.word 0xAFB70054\n\t.word 0xAFB60050\n\t.word 0xAFB5004C\n\t.word 0xAFB30044\n\t.word 0xAFB20040\n\t.word 0xAFB1003C\n\t.word 0x9082001B\n\t.word 0x8C634F7C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x8E834F6C\n\t.word 0xAFA2001C\n\t.word 0x8C4D0064\n\t.word 0x00000000\n\t.word 0xAFAD0020\n\t.word 0x84820094\n\t.word 0x00000000\n\t.word 0xAC620060\n\t.word 0x84820096\n\t.word 0x00000000\n\t.word 0xAC620064\n\t.word 0x84820098\n\t.word 0x00000000\n\t.word 0xAC620068\n\t.word 0x8C8200BC\n\t.word 0x00000000\n\t.word 0x144000D2\n\t.word 0x00000000\n\t.word 0x8FB1001C\n\t.word 0x00000000\n\t.word 0x96220000\n\t.word 0x02202021\n\t.word 0x34420004\n\t.word 0x0C068EBE\n\t.word 0xA6220000\n\t.word 0x3C03801E\n\t.word 0x8E044F88\n\t.word 0x8C634F74\n\t.word 0xAC8200BC\n\t.word 0x8C630074\n\t.word 0xAFA00018\n\t.word 0xAFA30024\n\t.word 0xAC8300C0\n\t.word 0x8FAE0024\n\t.word 0x00000000\n\t.word 0x25C20200\n\t.word 0xADC20004\n\t.word 0x8C9300BC\n\t.word 0xAFA0002C\n\t.word 0x26720010\n\t.word 0x0C02F108\n\t.word 0x02402021\n\t.word 0x02402021\n\t.word 0x0C02F46D\n\t.word 0x26250040\n\t.word 0x8FAD0020\n\t.word 0x8FAE0024\n\t.word 0x8DA20000\n\t.word 0x8DBE0004\n\t.word 0x8DD50004\n\t.word 0x24420010\n\t.word 0xAFA20028\n\t.word 0x8FCD0000\n\t.word 0x27DE0004\n\t.word 0x19A0007A\n\t.word 0xAFAD0030\n\t.L801A4044:\n\t.word 0x8FC30000\n\t.word 0x8FAE0020\n\t.word 0x27DE0004\n\t.word 0x8DC20004\n\t.word 0x00009821\n\t.word 0x00431021\n\t.word 0xAFA20010\n\t.word 0x84570000\n\t.word 0x24420002\n\t.word 0x1AE00056\n\t.word 0xAFA20010\n\t.word 0x8FAD0018\n\t.word 0x8FAE0024\n\t.word 0x000D1040\n\t.word 0x004EB021\n\t.L801A4080:\n\t.word 0x8FA20010\n\t.word 0x8FAD0028\n\t.word 0x84430000\n\t.word 0x24420002\n\t.word 0xAFA20010\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x01A21021\n\t.word 0x24500010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8FAE0024\n\t.word 0x8FAD0018\n\t.word 0x95C20004\n\t.word 0x25AD0001\n\t.word 0xAFAD0018\n\t.word 0x02A21023\n\t.word 0xA6C20010\n\t.word 0x8FA30010\n\t.word 0x26D60002\n\t.word 0x24620002\n\t.word 0x84740000\n\t.word 0x00409021\n\t.word 0x1A800032\n\t.word 0xAFB20010\n\t.word 0x24700006\n\t.L801A40F4:\n\t.word 0x3C0E801E\n\t.word 0x8DC24F6C\n\t.word 0x96430000\n\t.word 0x244400D0\n\t.word 0xA44300D0\n\t.word 0x9603FFFE\n\t.word 0x244500F0\n\t.word 0xA44300D2\n\t.word 0x96030000\n\t.word 0x244600FC\n\t.word 0x0C01039D\n\t.word 0xA44300D4\n\t.word 0x3C0D801E\n\t.word 0x8DA34F6C\n\t.word 0x00000000\n\t.word 0x8C6400F0\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0x00828823\n\t.word 0x02310018\n\t.word 0x8C6400F4\n\t.word 0x8C620064\n\t.word 0x00002812\n\t.word 0x00823023\n\t.word 0x00000000\n\t.word 0x00C60018\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00A32021\n\t.word 0x00420018\n\t.word 0x3C0D801E\n\t.word 0x8DA24F6C\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x8C420068\n\t.word 0x00002012\n\t.word 0x00623023\n\t.word 0x00000000\n\t.word 0x00C60018\n\t.word 0x26520006\n\t.word 0x2694FFFF\n\t.word 0x26100006\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00832021\n\t.word 0xA6A20000\n\t.word 0x1E80FFD1\n\t.word 0x26B50002\n\t.L801A41B4:\n\t.word 0x26730001\n\t.word 0x0277102A\n\t.word 0x1440FFB0\n\t.word 0xAFB20010\n\t.L801A41C4:\n\t.word 0x2402FFFC\n\t.word 0x8FA30010\n\t.word 0x8FAD002C\n\t.word 0x8FAE0030\n\t.word 0x24630003\n\t.word 0x00621824\n\t.word 0x24620002\n\t.word 0xAFA30010\n\t.word 0x84710000\n\t.word 0x25AD0001\n\t.word 0xAFA20010\n\t.word 0x94620002\n\t.word 0x2463000C\n\t.word 0xAFAD002C\n\t.word 0x00021400\n\t.word 0x00023403\n\t.word 0x00118900\n\t.word 0x00061080\n\t.word 0x00461021\n\t.word 0x00023080\n\t.word 0x02261021\n\t.word 0x00621821\n\t.word 0x01AE102A\n\t.word 0x1440FF88\n\t.word 0xAFA30010\n\t.L801A4228:\n\t.word 0x8FAD0024\n\t.word 0x3C03801E\n\t.word 0x8DA20004\n\t.word 0x8C634F88\n\t.word 0x02A28823\n\t.word 0x26B50004\n\t.word 0x2402FFFC\n\t.word 0x02A2A824\n\t.word 0x001117C2\n\t.word 0x02221021\n\t.word 0x00021043\n\t.word 0xA5A20000\n\t.word 0xADB5000C\n\t.word 0x8C7200B8\n\t.word 0x00000000\n\t.word 0x96420002\n\t.word 0x00000000\n\t.word 0xA5A20008\n\t.word 0x86440000\n\t.word 0x0C0686AA\n\t.word 0x00000000\n\t.word 0x00003821\n\t.word 0x3C02801E\n\t.word 0x8C424F6C\n\t.word 0x26A30002\n\t.word 0x8C5200FC\n\t.L801A4290:\n\t.word 0x00000000\n\t.word 0x02471021\n\t.word 0x84510000\n\t.word 0x24E70002\n\t.word 0x3222001F\n\t.word 0x000230C0\n\t.word 0x322203E0\n\t.word 0xA2A60000\n\t.word 0x00023083\n\t.word 0x32227C00\n\t.word 0xA066FFFF\n\t.word 0x000231C3\n\t.word 0xA0660000\n\t.word 0x24630004\n\t.word 0x28E20200\n\t.word 0x1440FFF0\n\t.word 0x26B50004\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x00000000\n\t.word 0x8C4400C0\n\t.word 0x0C068581\n\t.word 0x02A42023\n\t.word 0x3C10801E\n\t.L801A42F0:\n\t.word 0x8E024F88\n\t.word 0x00000000\n\t.word 0x8C4200C0\n\t.word 0x00000000\n\t.word 0xAFA20024\n\t.word 0x84440008\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x8FAE001C\n\t.word 0x84A30094\n\t.word 0x8E024F88\n\t.word 0x8DD10028\n\t.word 0x8447008C\n\t.word 0x844D0090\n\t.word 0x322400FF\n\t.word 0x00835021\n\t.word 0x29430100\n\t.word 0xAFAD0018\n\t.word 0x844C008E\n\t.word 0x14600003\n\t.word 0x00000000\n\t.word 0x080690D7\n\t.word 0x240A00FF\n\t.L801A4350:\n\t.word 0x05410003\n\t.word 0x3222FF00\n\t.word 0x00005021\n\t.L801A435C:\n\t.word 0x3222FF00\n\t.L801A4360:\n\t.word 0x84A30096\n\t.word 0x00021203\n\t.word 0x00434821\n\t.word 0x29220100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080690E3\n\t.word 0x240900FF\n\t.L801A4380:\n\t.word 0x05210003\n\t.word 0x00111402\n\t.word 0x00004821\n\t.L801A438C:\n\t.word 0x00111402\n\t.L801A4390:\n\t.word 0x84A30098\n\t.word 0x304200FF\n\t.word 0x00433021\n\t.word 0x28C20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080690EF\n\t.word 0x240600FF\n\t.L801A43B0:\n\t.word 0x04C10003\n\t.word 0x3C02801E\n\t.word 0x00003021\n\t.L801A43BC:\n\t.word 0x3C02801E\n\t.L801A43C0:\n\t.word 0x8C424F74\n\t.word 0x3C03801E\n\t.word 0x8C420074\n\t.word 0x8C634F6C\n\t.word 0x0040A821\n\t.word 0xAC750070\n\t.word 0x8FAE0024\n\t.word 0x00000000\n\t.word 0x8DD20004\n\t.word 0x85D40000\n\t.word 0x8DCB000C\n\t.word 0x1A80005B\n\t.word 0x26A80002\n\t.L801A43F4:\n\t.word 0x86510000\n\t.word 0x00000000\n\t.word 0x0227102A\n\t.word 0x14400003\n\t.word 0x00112300\n\t.word 0x08069152\n\t.word 0xAEA00000\n\t.L801A4410:\n\t.word 0x0087001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A4420:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A4438:\n\t.word 0x00002012\n\t.word 0x00111A00\n\t.word 0x00000000\n\t.word 0x0067001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A4454:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A446C:\n\t.word 0x00001812\n\t.word 0x24021000\n\t.word 0x00448823\n\t.word 0x022C0018\n\t.word 0x8FAD0018\n\t.word 0x00000000\n\t.word 0x006D1821\n\t.word 0x306300FF\n\t.word 0x00031880\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x01632821\n\t.word 0x248400FF\n\t.L801A44A0:\n\t.word 0x90A20000\n\t.word 0x00048A03\n\t.word 0x00510018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00021B03\n\t.word 0x24420FFF\n\t.word 0x00021B03\n\t.L801A44C0:\n\t.word 0x006A1821\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240300FF\n\t.L801A44D4:\n\t.word 0xA2A30000\n\t.word 0x90A20001\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00021B03\n\t.word 0x24420FFF\n\t.word 0x00021B03\n\t.L801A44F8:\n\t.word 0x00691821\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240300FF\n\t.L801A450C:\n\t.word 0xA103FFFF\n\t.word 0x90A20002\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00021B03\n\t.word 0x24420FFF\n\t.word 0x00021B03\n\t.L801A4530:\n\t.word 0x00661821\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240300FF\n\t.L801A4544:\n\t.word 0xA1030000\n\t.L801A4548:\n\t.word 0x25080004\n\t.word 0x26B50004\n\t.word 0x2694FFFF\n\t.word 0x1E80FFA7\n\t.word 0x26520002\n\t.L801A455C:\n\t.word 0x3C02801E\n\t.word 0x8C444F88\n\t.word 0x3C02801E\n\t.word 0x8C434F74\n\t.word 0x8FAD0024\n\t.word 0xAFA00018\n\t.word 0x8C9300BC\n\t.word 0xAFA0002C\n\t.word 0x85A20000\n\t.word 0x8C630074\n\t.word 0x26720010\n\t.word 0x26710040\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0xAE230004\n\t.word 0x8C8400BC\n\t.word 0x266E0030\n\t.word 0x0C068F2E\n\t.word 0xAFAE0020\n\t.word 0x0C02F108\n\t.word 0x02402021\n\t.word 0x8FA4001C\n\t.word 0x0C02EF92\n\t.word 0x3C10801E\n\t.word 0x3C04801E\n\t.word 0x24845118\n\t.word 0x8FAD001C\n\t.word 0x8E064F6C\n\t.word 0x25A50040\n\t.word 0x0C00FF09\n\t.word 0x24C600E0\n\t.word 0x8E054F6C\n\t.word 0x02402021\n\t.word 0x0C02F46D\n\t.word 0x24A500E0\n\t.word 0x8E620030\n\t.word 0x8FAE0020\n\t.word 0x9224001C\n\t.word 0x9225001D\n\t.word 0x9226001E\n\t.word 0x8DDE0004\n\t.word 0x24420010\n\t.word 0xAFA20028\n\t.word 0x8FCD0000\n\t.word 0x0C010229\n\t.word 0xAFAD0030\n\t.word 0x8FAE0030\n\t.word 0x00000000\n\t.word 0x19C0004F\n\t.word 0x27DE0004\n\t.L801A4624:\n\t.word 0x8FAD0020\n\t.word 0x8FC20000\n\t.word 0x8DA30004\n\t.word 0x8FAE002C\n\t.word 0x00622021\n\t.word 0x24020001\n\t.word 0xAFA40010\n\t.word 0x8E230020\n\t.word 0x01C21004\n\t.word 0x00621824\n\t.word 0x1060003D\n\t.word 0x27DE0004\n\t.word 0x8E220004\n\t.word 0x00009821\n\t.word 0xAFA20014\n\t.word 0x84970000\n\t.word 0x24820002\n\t.word 0x1AE00017\n\t.word 0xAFA20010\n\t.word 0x26730001\n\t.L801A4674:\n\t.word 0x8FA20010\n\t.word 0x8FAD0028\n\t.word 0x84430000\n\t.word 0x24420002\n\t.word 0xAFA20010\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x01A21021\n\t.word 0x24500010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x27A40010\n\t.word 0x0C02ECDA\n\t.word 0x27A50014\n\t.word 0x0277102A\n\t.word 0x1440FFED\n\t.word 0x26730001\n\t.word 0x2673FFFF\n\t.L801A46C8:\n\t.word 0x2402FFFC\n\t.word 0x8FA60018\n\t.word 0x8FA30010\n\t.word 0x00C07021\n\t.word 0x25CE0001\n\t.word 0x24630003\n\t.word 0x00621824\n\t.word 0xAFAE0018\n\t.word 0xAFA30010\n\t.word 0x94640000\n\t.word 0x24620002\n\t.word 0xAFA20010\n\t.word 0xA6240008\n\t.word 0x94640002\n\t.word 0x24620004\n\t.word 0xAFA20010\n\t.word 0xA624000A\n\t.word 0x94640004\n\t.word 0x24620006\n\t.word 0xAFA20010\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0xA624000C\n\t.word 0x94640006\n\t.word 0x2463000C\n\t.word 0xAE230000\n\t.word 0xA624000E\n\t.word 0x8C4400BC\n\t.word 0x8C4500C0\n\t.word 0x0C0691F0\n\t.word 0xAFA30010\n\t.L801A4744:\n\t.word 0x8FAD002C\n\t.word 0x8FAE0030\n\t.word 0x25AD0001\n\t.word 0x01AE102A\n\t.word 0x1440FFB3\n\t.word 0xAFAD002C\n\t.L801A475C:\n\t.word 0x2406001F\n\t.word 0x3C038010\n\t.word 0x3C10801E\n\t.word 0x8FA4001C\n\t.word 0x8E024F74\n\t.word 0x8C71A5E8\n\t.word 0x8C47007C\n\t.word 0x0C02F018\n\t.word 0x26254064\n\t.word 0x8E034F74\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF005C\n\t.word 0x8FBE0058\n\t.word 0x8FB70054\n\t.word 0x8FB60050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8AC */

__asm__(".globl func_801A47C0\nfunc_801A47C0:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C02801E\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C424F74\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L801A483C:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A48E0:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A48F4:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L801A4908:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A49D0:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L801A49E8:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L801A4A0C:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A4AD8:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A4AEC:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L801A4B00:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L801A4B14:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L801A4BB8:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A4BF8:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L801A4C1C:\n\t.word 0x3C02801E\n\t.word 0x8C424F74\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

void func_801A4C60(void) {
}

void func_801A4C68(void) {
}

void func_801A4C70(void) {
}

void func_801A4C78(void) {
}

void func_801A4C80(void) {
}

void func_801A4C88(void) {
}

__asm__(".globl func_801A4C90\nfunc_801A4C90:\n\t.word 0x28820FFF\n\t.word 0x10400015\n\t.word 0x00A04021\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x00000000\n\t.word 0x8C43004C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D050000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD050000\n\t.word 0x8C440000\n\t.word 0x01064024\n\t.word 0x00872024\n\t.word 0x00882025\n\t.word 0xAC440000\n\t.L801A4CEC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801A4CF4(void) {
}

void func_801A4CFC(void) {
}

void func_801A4D04(void) {
}

void func_801A4D0C(void) {
}

void func_801A4D14(void) {
}

void func_801A4D1C(void) {
}

void func_801A4D24(void) {
}

void func_801A4D2C(void) {
}

void func_801A4D34(void) {
}

void func_801A4D3C(void) {
}

void func_801A4D44(void) {
}

void func_801A4D4C(void) {
}

void func_801A4D54(void) {
}

void func_801A4D5C(void) {
}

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

void func_801A4D94(void) {
}

void func_801A4D9C(void) {
}

void func_801A4DA4(void) {
}

void func_801A4DAC(void) {
}

void func_801A4DB4(void) {
}

void func_801A4DBC(void) {
    extern u8 *D_801E4F88;
    extern s32 D_801E4F8C;
    extern void func_801A1188(s32);
    *(u8 *)(D_801E4F88 + 0x18) = 0;
    *(u16 *)(D_801E4F88 + 0x48) = 0;
    func_801A1188(0x4);
    D_801E4F8C += 2;
}

__asm__(".globl func_801A4E00\nfunc_801A4E00:\n\t.word 0x3C02801E\n\t.word 0x8C434F88\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L801A4E38:\n\t.word 0x3C02801E\n\t.word 0x8C474F6C\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L801A4E6C:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L801A4E78:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C02801E\n\t.word 0x8C434F6C\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L801A4E98:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L801A4EA4:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C02801E\n\t.word 0x8C434F6C\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L801A4EC4:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L801A4ED0:\n\t.word 0x00042200\n\t.word 0x3C13801E\n\t.word 0x8E624F74\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C10801E\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E024F70\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C02801E\n\t.word 0x8C424F6C\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E024F70\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E624F74\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L801A4FE8:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

void func_801A5008(void) {
}

void func_801A5010(void) {
}

void func_801A5018(void) {
}

void func_801A5020(void) {
}

void func_801A5028(void) {
extern void *func_801A299C(void);
    extern void func_801A52B4(s32);
    extern u8 *D_801E4F6C;
    extern u8 *D_801E4F88;
    u8 *p=D_801E4F6C, *q=D_801E4F88;
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    func_801A299C();
    func_801A52B4(0);
}

void func_801A5070(void) {
    extern void func_801A2A48(void);
    extern void func_801A52B4(s32);
    extern u8 *D_801E4F6C;
    extern u8 *D_801E4F88;
    u8 *p=D_801E4F6C, *q=D_801E4F88;
    u32 v = *(u32*)(q+0xBC);
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    *(u32*)(p+0x4C)=v;
    func_801A2A48();
    func_801A52B4(0);
}

__asm__(".globl func_801A50B8\nfunc_801A50B8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E034F88\n\t.word 0x8E224F6C\n\t.word 0xAFBF0018\n\t.word 0x8C6300BC\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x0C068B3A\n\t.word 0xAC43004C\n\t.word 0x8E034F88\n\t.word 0x8E244F6C\n\t.word 0x94620094\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94620096\n\t.word 0x24840020\n\t.word 0xA4820002\n\t.word 0x94620098\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x946200C2\n\t.word 0x0C0694AD\n\t.word 0xA4820006\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

extern void SetRotMatrix(void *);
extern void SetTransMatrix(void *);
extern void RotMatrix(void *, void *);
extern void *MulMatrix2(void *, void *);
extern u8 D_801E5118[];

void func_801A5140(void) {
    u8 *rot;
    s32 value;

    SetRotMatrix(&D_801E5118);
    SetTransMatrix(&D_801E5118);
    gte_ldv0(D_801E4F88 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    rot = D_801E4F6C + 0x20;
    RotMatrix(D_801E4F88 + 0x8C, rot);
    MulMatrix2(&D_801E5118, rot);
    SetRotMatrix(rot);
    value = *(s32 *)(D_801E4F88 + 0xB8);
    *(s32 *)(D_801E4F6C + 0x48) = value;
    *(s32 *)(D_801E4F6C + 0x44) = value;
    *(s32 *)(D_801E4F6C + 0x40) = value;
    *(s32 *)(D_801E4F6C + 0x4C) = *(s32 *)(D_801E4F88 + 0xBC);
    func_801A52B4(0);
}

__asm__(".globl func_801A5224\nfunc_801A5224:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E224F88\n\t.word 0x8E054F6C\n\t.word 0xAFBF0018\n\t.word 0x9443008C\n\t.word 0x00003821\n\t.word 0xA4A30090\n\t.word 0x9443008E\n\t.word 0x24A50090\n\t.word 0xA4A00004\n\t.word 0xA4A30002\n\t.word 0x84460090\n\t.word 0x24440094\n\t.word 0x0C068BC8\n\t.word 0x00063100\n\t.word 0x8E024F6C\n\t.word 0x8E234F88\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x8C6300BC\n\t.word 0x00002021\n\t.word 0x0C0694AD\n\t.word 0xAC43004C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_801A52AC(void) {
}

__asm__(".globl func_801A52B4\nfunc_801A52B4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C14801E\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x8C474F74\n\t.word 0x8E844F6C\n\t.word 0x8C654F88\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801E\n\t.word 0x8CA300CC\n\t.word 0x8C424F70\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0685BF\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0685BF\n\t.word 0x00409021\n\t.word 0x8E844F6C\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C07801E\n\t.word 0x8CE74F6C\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L801A54A8:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L801A552C:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E834F6C\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L801A5574:\n\t.word 0x85840000\n\t.word 0x8DA24F6C\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A55A4:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA64F6C\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A55DC:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A5610:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L801A5638:\n\t.word 0x1260003F\n\t.word 0x3C02801E\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C02801E\n\t.word 0x8C424F6C\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C02801E\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A568C:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080695AB\n\t.word 0xA4A4FFFE\n\t.L801A56A8:\n\t.word 0xA4A3FFFE\n\t.L801A56AC:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x080695CE\n\t.word 0x3C02801E\n\t.L801A56DC:\n\t.word 0x19200016\n\t.word 0x3C02801E\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A56EC:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080695C3\n\t.word 0xA4A4FFFE\n\t.L801A5708:\n\t.word 0xA4A3FFFE\n\t.L801A570C:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L801A5734:\n\t.word 0x3C02801E\n\t.L801A5738:\n\t.word 0x8C424F6C\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C07801E\n\t.word 0x8CE74F6C\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A57A8:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08069600\n\t.word 0x004E1020\n\t.L801A57F4:\n\t.word 0x08069600\n\t.word 0x01C01021\n\t.L801A57FC:\n\t.word 0x00021083\n\t.L801A5800:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x0806967D\n\t.word 0x3C02801E\n\t.L801A5820:\n\t.word 0x3C07801E\n\t.word 0x8CE74F6C\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A5850:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x0806962B\n\t.word 0x35080002\n\t.L801A58A8:\n\t.word 0x35080008\n\t.L801A58AC:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08069633\n\t.word 0x35080001\n\t.L801A58C8:\n\t.word 0x35080004\n\t.L801A58CC:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x0806963E\n\t.word 0x004E1020\n\t.L801A58EC:\n\t.word 0x0806963E\n\t.word 0x01C01021\n\t.L801A58F4:\n\t.word 0x00021083\n\t.L801A58F8:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x0806967D\n\t.word 0x3C02801E\n\t.L801A5910:\n\t.word 0x3C07801E\n\t.word 0x8CE74F6C\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A594C:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08069676\n\t.word 0x004E1020\n\t.L801A59CC:\n\t.word 0x08069676\n\t.word 0x01C01021\n\t.L801A59D4:\n\t.word 0x00021083\n\t.L801A59D8:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C02801E\n\t.L801A59F4:\n\t.word 0x8C424F88\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C02801E\n\t.word 0x8C444F6C\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C07801E\n\t.word 0x8CE74F6C\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L801A5A50:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L801A5A78:\n\t.word 0x3C10801E\n\t.word 0x8E044F6C\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C03801E\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x2442F550\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L801A5AF8:\n\t.word 0x10400002\n\t.word 0x3C03801B\n\t.word 0x24A50028\n\t.L801A5B04:\n\t.word 0x2463F460\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E034F6C\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x0806969E\n\t.word 0xAC62006C\n\t.L801A5B34:\n\t.word 0x3C02801E\n\t.word 0x8C424F6C\n\t.word 0x8C634F74\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

void func_801A5B70(void) {
}

void func_801A5B78(void) {
}

void func_801A5B80(void) {
}

void func_801A5B88(void) {
}

void func_801A5B90(void) {
}

void func_801A5B98(void) {
}

void func_801A5BA0(void) {
}

__asm__(".globl func_801A5BA8\nfunc_801A5BA8:\n\t.word 0x3C02801E\n\t.word 0x8C424F6C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069881\n\t.word 0x00000000\n\t.word 0x3C0F801E\n\t.word 0x8DEF4F6C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A5BF0:\n\t.word 0x8DE2007C\n\t.word 0x95C9000C\n\t.word 0x95CA000E\n\t.word 0x95CB0010\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60010\n\t.word 0xACA70018\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440003E\n\t.L801A5C50:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020035\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010008\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3000\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50024\n\t.L801A5D48:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA8\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C4 */

void func_801A5D6C(void) {
}

void func_801A5D74(void) {
}

void func_801A5D7C(void) {
}

void func_801A5D84(void) {
}

void func_801A5D8C(void) {
}

void func_801A5D94(void) {
}

void func_801A5D9C(void) {
}

void func_801A5DA4(void) {
}

void func_801A5DAC(void) {
}

void func_801A5DB4(void) {
}

__asm__(".globl func_801A5DBC\nfunc_801A5DBC:\n\t.word 0x3C02801E\n\t.word 0x8C424F6C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069881\n\t.word 0x00000000\n\t.word 0x3C0F801E\n\t.word 0x8DEF4F6C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A5E04:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801A5E74:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60016\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20014\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x95C9000A\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0x3C0A2C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xE8B60004\n\t.word 0x24A50028\n\t.L801A5F78:\n\t.word 0x25CE0018\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA0\n\t.word 0x00000000\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E4 */

__asm__(".globl func_801A5FA0\nfunc_801A5FA0:\n\t.word 0x3C02801E\n\t.word 0x8C424F6C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069881\n\t.word 0x00000000\n\t.word 0x3C0F801E\n\t.word 0x8DEF4F6C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A5FE8:\n\t.word 0x8DE2007C\n\t.word 0x95C80018\n\t.word 0x95C9001A\n\t.word 0x95CA001C\n\t.word 0x95CB001E\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40014\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA7002C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400054\n\t.L801A6058:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x1402004A\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000C\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60022\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20020\n\t.word 0x95C60010\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70012\n\t.word 0x95C80014\n\t.word 0x95C90016\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0xA4A90030\n\t.word 0x3C0A3C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60028\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50034\n\t.L801A61A8:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF8E\n\t.word 0x25CE0024\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

void func_801A61CC(void) {
}

void func_801A61D4(void) {
}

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

void func_801A6204(s32 arg0) {
    extern u8 *D_801E4F6C;
    void SetLightMatrix(void *);
    void SetColorMatrix(void *);
    void SetBackColor(s32, s32, s32);
    *(s32 *)(D_801E4F6C + 0xE0) = 0x1000;
    *(s32 *)(D_801E4F6C + 0xE4) = 0x10000000;
    *(s32 *)(D_801E4F6C + 0xE8) = 0;
    *(s32 *)(D_801E4F6C + 0xEC) = 0x1000;
    *(s32 *)(D_801E4F6C + 0xF0) = 0;
    SetLightMatrix(D_801E4F6C + 0xE0);

    *(s32 *)(D_801E4F6C + 0xE0) = (arg0 & 0xFF) << 5;
    *(s32 *)(D_801E4F6C + 0xE4) = (arg0 & 0xFF00) << 13;
    *(s32 *)(D_801E4F6C + 0xEC) = ((u32)arg0 >> 11) & 0x1FE0;
    SetColorMatrix(D_801E4F6C + 0xE0);

    SetBackColor(0, 0, 0);

    *(s32 *)(D_801E4F6C + 0xE0) = 0x10001000;
    *(s32 *)(D_801E4F6C + 0xE4) = 0x1000;
    gte_ldv0(D_801E4F6C + 0xE0);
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

void func_801A62FC(void) {
}

void func_801A6304(void) {
}

void func_801A630C(void) {
}

void func_801A6314(void) {
}

void func_801A631C(void) {
}

void func_801A6324(void) {
}

void func_801A632C(void) {
}

void func_801A6334(void) {
}

void func_801A633C(void) {
    void SetRotMatrix(void *);
    extern u8 * D_801E4F88;
    extern u8 D_801E5AD8;
    u8 *p;
    u8 *base;

    p = D_801E4F88;
    base = &D_801E5AD8;
    SetRotMatrix(base + (((*(u8 *)(p + 0xDE)) & 3) << 5));
}

extern u8 D_801E5AD8[];
extern u8 * D_801E4F88;
extern u8 * D_801E4F6C;
void ScaleMatrix(void *m, void *s);
void SetRotMatrix(void *m);

void func_801A6378(void) {
    u8 *base;
    u8 *dst;
    s32 i;
    s32 scale;

    base = D_801E5AD8;
    base += (*(u8 *)(D_801E4F88 + 0xDE) & 3) << 5;
    dst = D_801E4F6C + 0xD0;
    for (i = 0; i < 0x14; i += 4) {
        *(s32 *)(dst + i) = *(s32 *)(base + i);
    }
    scale = *(s32 *)(D_801E4F88 + 0xB8) << 4;
    *(s32 *)(D_801E4F6C + 0xF8) = scale;
    *(s32 *)(D_801E4F6C + 0xF4) = scale;
    *(s32 *)(D_801E4F6C + 0xF0) = scale;
    ScaleMatrix((void *)dst, (void *)(D_801E4F6C + 0xF0));
    SetRotMatrix((void *)dst);
}

void func_801A6420(void) {
}

void func_801A6428(void) {
}

void func_801A6430(void) {
}

extern void RotMatrix3(void *, void *, void *) __asm__("RotMatrix");

void func_801A6438(void) {
    u8 *temp_s2 = D_801E4F6C;
    u8 *temp_a0 = temp_s2 + 0xC0;
    void *temp_s0 = func_801A13B4(*(u16 *)(D_801E4F88 + 0x9C));
    u8 *new_var;
    u8 *temp_s1;

    new_var = D_801E4F6C;
    *(s32 *)(temp_a0 + 0x10) = *(s16 *)(D_801E4F88 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x14) = *(s16 *)(D_801E4F88 + 0x8E) * 0x10;
    temp_s1 = new_var + 0xE0;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(u16 *)(temp_s2 + 0xC0) = 0x400;
    *(u16 *)(temp_a0 + 0x2) = 0;
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801E4F88 + 0x90);
    RotMatrix3(temp_a0, temp_s1, D_801E4F88);
    MulMatrix2(temp_s0, temp_s1);
    ScaleMatrix(temp_s1, temp_s2 + 0xD0);
    SetRotMatrix(temp_s1);
}

void func_801A64F4(void) {
    void *func_801A1440(u8 *, s32, u8 *);
    s32 v1, v3;
    void *temp_v0;
    void *temp_v0_2;
    u8 *temp_a0;
    u8 *temp_s1;

    temp_s1 = D_801E4F6C;
    temp_v0 = func_801A13B4(*(u16 *)(D_801E4F88 + 0x9C));
    temp_a0 = temp_s1 + 0x20;
    v1 = *(s16 *)(D_801E4F88 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x10) = v1;
    v3 = *(s16 *)(D_801E4F88 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(s32 *)(temp_a0 + 0x14) = v3;
    *(u16 *)(temp_s1 + 0x20) = 0;
    *(u16 *)(temp_a0 + 0x2) = *(u16 *)(D_801E4F88 + 0x8E);
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801E4F88 + 0x90);
    temp_v0_2 = func_801A1440(temp_a0, 1, D_801E4F88);
    MulMatrix2(temp_v0, temp_v0_2);
    ScaleMatrix(temp_v0_2, temp_s1 + 0x30);
    SetRotMatrix(temp_v0_2);
}

__asm__(".globl func_801A65A8\nfunc_801A65A8:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801E\n\t.word 0x8C454F88\n\t.word 0x3C02801E\n\t.word 0xAFB10014\n\t.word 0x8C514F6C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x84A3008C\n\t.word 0x262400C0\n\t.word 0x00039100\n\t.word 0xAC920010\n\t.word 0x84A3008E\n\t.word 0x24021000\n\t.word 0xAC820018\n\t.word 0x00039100\n\t.word 0xAC920014\n\t.word 0xA62000C0\n\t.word 0xA4800002\n\t.word 0x94A20090\n\t.word 0x263000E0\n\t.word 0xA4820004\n\t.word 0x90A300DE\n\t.word 0x02002821\n\t.word 0x3C02801E\n\t.word 0x24425AD8\n\t.word 0x30630003\n\t.word 0x00031940\n\t.word 0x0C0103F9\n\t.word 0x00629021\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010159\n\t.word 0x262500D0\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_801A6660\nfunc_801A6660:\n\t.word 0x3C07801E\n\t.word 0x8CE24F70\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801E\n\t.word 0x3C02801E\n\t.word 0x8C454F88\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE24F70\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C06843B\n\t.word 0x00000000\n\t.word 0x3C02801E\n\t.word 0x8C434F6C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x08069A09\n\t.word 0xAC620000\n\t.L801A673C:\n\t.word 0x14820005\n\t.word 0x3C02801E\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L801A6750:\n\t.word 0x3C02801E\n\t.L801A6754:\n\t.word 0x8C434F88\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C11801E\n\t.L801A6764:\n\t.word 0x8E224F88\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E234F88\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801B\n\t.word 0x2463F564\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801E\n\t.word 0x8E234F88\n\t.word 0x8C444F6C\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C069A0F\n\t.word 0xAC82009C\n\t.L801A6824:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_801A683C\nfunc_801A683C:\n\t.word 0x3C04801E\n\t.word 0x3C02801E\n\t.word 0x8C834F6C\n\t.word 0x8C424F74\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C10801E\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L801A6890:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F024F6C\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x08069A41\n\t.word 0x00591025\n\t.L801A68B4:\n\t.word 0x8E034F88\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F024F6C\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x08069A41\n\t.word 0x00591025\n\t.L801A68E4:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L801A6904:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L801A6964:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L801A69B4:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F024F6C\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F024F6C\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F084F6C\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E024F88\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x08069ACB\n\t.word 0x3045FFFF\n\t.L801A6B20:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L801A6B2C:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x08069ADC\n\t.word 0x256B0028\n\t.L801A6B54:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L801A6B70:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L801A6B80:\n\t.word 0x3C02801E\n\t.word 0x8C424F74\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

void func_801A6BA0(void) {
}

void func_801A6BA8(void) {
}

typedef struct { s16 f0; s16 f2; s16 f4; s16 f6; u8 pad8[8]; s16 f10; s16 pad12; s32 f14; s32 f18; u8 pad1C[0x24]; s32 f40; u8 pad44[0xC]; } Ent__b14_94;
extern void func_801A1188__b14_94(s32) __asm__("func_801A1188");
extern u8 *func_801A1604__b14_94(s32) __asm__("func_801A1604");
extern u8 *D_801E4F88__b14_94 __asm__("D_801E4F88");
extern u8 *D_801E4F8C__b14_94 __asm__("D_801E4F8C");

void func_801A6BB0(void) {
    s32 n;
    u8 *p;
    u8 *a0;
    Ent__b14_94 *e;

    n = *(s16 *)(D_801E4F8C__b14_94 + 2);
    p = func_801A1604__b14_94(n * 0x50 + 0x10);
    e = (Ent__b14_94 *)p;
    *(u32 *)(D_801E4F88__b14_94 + 0xB8) = (u32)p;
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
    func_801A1188__b14_94(6);
    D_801E4F8C__b14_94 += 4;
}


__asm__(".globl func_801A6C5C\nfunc_801A6C5C:\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C10801E\n\t.word 0x8E024F8C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C634F74\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C03801E\n\t.word 0x8E024F8C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x08069B34\n\t.word 0xAE024F8C\n\t.L801A6CC8:\n\t.word 0x3C02801E\n\t.word 0x8C484F88\n\t.L801A6CD0:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6CF8:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6D10:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C02801E\n\t.word 0x8C424F8C\n\t.word 0x3C03801E\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C634F6C\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L801A6D70:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C02801E\n\t.word 0x8C434F88\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C03801E\n\t.L801A6DF0:\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624F8C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801A6E14\nfunc_801A6E14:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C14801E\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E824F70\n\t.word 0x8E234F6C\n\t.word 0x8E044F88\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8E234F6C\n\t.word 0x8E044F88\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C15801E\n\t.word 0x3C02801B\n\t.word 0x2456F590\n\t.word 0x24B10058\n\t.L801A6ED0:\n\t.word 0x8E434F6C\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E824F70\n\t.word 0xAEB04F8C\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x08069C66\n\t.word 0x00000000\n\t.L801A6F3C:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x08069BF6\n\t.word 0xA630FFBA\n\t.L801A6F60:\n\t.word 0x8EA24F8C\n\t.word 0x3C03801B\n\t.word 0x84500000\n\t.word 0x8E824F70\n\t.word 0x2463F5A4\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E844F70\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E424F6C\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA34F8C\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L801A6FD8:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A7094:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A70A0:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A70C0:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A70CC:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A70EC:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A70F8:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E424F6C\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L801A7134:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L801A717C:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L801A7194:\n\t.word 0xAE22FFC0\n\t.L801A7198:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E424F6C\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E424F6C\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E424F6C\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801E\n\t.word 0x24845AD8\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L801A7240:\n\t.word 0x8E434F6C\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C069A0F\n\t.word 0xAC62009C\n\t.L801A7274:\n\t.word 0x8E434F6C\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L801A7294:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

__asm__(".globl func_801A72C0\nfunc_801A72C0:\n\t.word 0x3C02801E\n\t.word 0x8C434F6C\n\t.word 0x00000000\n\t.word 0x8C650044\n\t.word 0x00000000\n\t.word 0x8CA20014\n\t.word 0x94640038\n\t.word 0x00021203\n\t.word 0x00441023\n\t.word 0xA46200A0\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA46200A2\n\t.word 0x8CA2001C\n\t.word 0x9464003C\n\t.word 0x00021203\n\t.word 0x00441023\n\t.word 0x03E00008\n\t.word 0xA46200A4"); /* 0x50 */

void func_801A7310(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    u8 *temp_s2;

    temp_s2 = *(u8 **)(D_801E4F6C + 0x44);
    temp_s0 = (*(s32 *)(temp_s2 + 0x1C) >> 4) & 0xFFF;
    temp_s1 = *(s32 *)(temp_s2 + 0x14) >> 4;
    temp_s0_2 = (rcos(temp_s0) * temp_s1) >> 16;
    *(s16 *)(D_801E4F6C + 0xA0) = *(u16 *)(temp_s2 + 0x42) + ((rsin(temp_s0) * temp_s1) >> 16) - *(u16 *)(D_801E4F6C + 0x38);
    *(s16 *)(D_801E4F6C + 0xA2) = *(u16 *)(temp_s2 + 0x44) + (*(s32 *)(temp_s2 + 0x18) >> 8);
    *(s16 *)(D_801E4F6C + 0xA4) = *(u16 *)(temp_s2 + 0x46) + temp_s0_2 - *(u16 *)(D_801E4F6C + 0x3C);
}

__asm__(".globl func_801A73D4\nfunc_801A73D4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801E\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x8E434F6C\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E434F6C\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A7490:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A74A8:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E444F6C\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A7514:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A752C:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E444F6C\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 * D_801E4F6C;
extern u8 * D_801E4F70;
extern s32 D_801E4F8C;
void func_801A7588(void) {
    u8 *a, *b, *v;
    u16 t;
    a = D_801E4F6C;
    b = D_801E4F70;
    v = *(u8 **)(a + 0x44);
    *(u16 *)v = 0;
    t = *(u16 *)(a + 0x24);
    ((u8 *)D_801E4F8C) = 0;
    *(u16 *)(b + 0x3E) = t;
    *(u32 *)(v + 0x30) = 0;
    *(u32 *)(v + 0x8) = 0;
}

extern u8 *D_801E4F70;
extern s32 D_801E4F8C;
void func_801A75C0(void) {
    u8 *p = D_801E4F70;
    u16 v = *(u16 *)(p + 0x4A);
    D_801E4F8C += 2;
    *(u16 *)(p + 0x3E) = (v >> 8) << 7;
}

extern s32 D_801E4F8C;
void func_801A75EC(void) {
    D_801E4F8C += *(s16 *)(D_801E4F8C + 0x2);
}


__asm__(".globl func_801A760C\nfunc_801A760C:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x3C03801E\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9444004A\n\t.word 0x8C624F6C\n\t.word 0x00000000\n\t.word 0x8C500044\n\t.word 0x0C06859D\n\t.word 0x00042202\n\t.word 0x000211C0\n\t.word 0x3C05801E\n\t.word 0x8CA44F8C\n\t.word 0x96030002\n\t.word 0x24840002\n\t.word 0xACA44F8C\n\t.word 0x00621821\n\t.word 0xA6030002\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A7670\nfunc_801A7670:\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x00000000\n\t.word 0x9448004A\n\t.word 0x3C02801E\n\t.word 0x8C424F6C\n\t.word 0x31030300\n\t.word 0x8C440044\n\t.word 0x14600005\n\t.word 0x24020100\n\t.word 0x24830010\n\t.word 0x24070004\n\t.word 0x08069DAF\n\t.word 0x24090008\n\t.L801A76A8:\n\t.word 0x14620002\n\t.word 0x24830028\n\t.word 0x24830020\n\t.L801A76B4:\n\t.word 0x24070002\n\t.word 0x00004821\n\t.L801A76BC:\n\t.word 0x3C02801E\n\t.word 0x8C424F8C\n\t.word 0x00002821\n\t.word 0x00075080\n\t.word 0x11400016\n\t.word 0x24460002\n\t.word 0x240C7654\n\t.word 0x240B0002\n\t.word 0x00602021\n\t.L801A76E0:\n\t.word 0x00081400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x84C30000\n\t.word 0x00000000\n\t.word 0x106C0006\n\t.word 0x00000000\n\t.word 0x10EB0003\n\t.word 0x01231004\n\t.word 0x08069DC4\n\t.word 0xAC820000\n\t.L801A770C:\n\t.word 0xA4820000\n\t.L801A7710:\n\t.word 0x24C60002\n\t.L801A7714:\n\t.word 0x00084040\n\t.word 0x00A72821\n\t.word 0x00AA102A\n\t.word 0x1440FFEF\n\t.word 0x00872021\n\t.L801A7728:\n\t.word 0x3C02801E\n\t.word 0x03E00008\n\t.word 0xAC464F8C"); /* 0xC4 */

__asm__(".globl func_801A7734\nfunc_801A7734:\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801E\n\t.word 0x8C424F6C\n\t.word 0x32840300\n\t.word 0x8C430044\n\t.word 0x14800005\n\t.word 0x24020100\n\t.word 0x24630010\n\t.word 0x24130004\n\t.word 0x08069DEB\n\t.word 0x24150008\n\t.L801A7790:\n\t.word 0x14820003\n\t.word 0x00000000\n\t.word 0x08069DE9\n\t.word 0x24630020\n\t.L801A77A0:\n\t.word 0x24630028\n\t.L801A77A4:\n\t.word 0x24130002\n\t.word 0x0000A821\n\t.L801A77AC:\n\t.word 0x3C02801E\n\t.word 0x8C424F8C\n\t.word 0x00008821\n\t.word 0x0013B080\n\t.word 0x12C0001D\n\t.word 0x24520002\n\t.word 0x24170002\n\t.word 0x00608021\n\t.L801A77CC:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x1080000E\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x12770006\n\t.word 0x00402021\n\t.word 0x8E020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0x08069E07\n\t.word 0xAE020000\n\t.L801A780C:\n\t.word 0x96020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.L801A781C:\n\t.word 0x26520002\n\t.L801A7820:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0236102A\n\t.word 0x1440FFE7\n\t.word 0x02138021\n\t.L801A7834:\n\t.word 0x3C02801E\n\t.word 0xAC524F8C\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x138 */

__asm__(".globl func_801A786C\nfunc_801A786C:\n\t.word 0x00002821\n\t.word 0x3C02801E\n\t.word 0x24097654\n\t.word 0x8C424F8C\n\t.word 0x3C03801E\n\t.word 0x24460002\n\t.word 0x3C02801E\n\t.word 0x8C424F6C\n\t.word 0x8C634F70\n\t.word 0x8C420044\n\t.word 0x9467004A\n\t.word 0x24480010\n\t.L801A789C:\n\t.word 0x00071400\n\t.word 0x0441000A\n\t.word 0x00000000\n\t.word 0x84C40000\n\t.word 0x00000000\n\t.word 0x10890005\n\t.word 0x01051021\n\t.word 0x8C430000\n\t.word 0x00042200\n\t.word 0x00641821\n\t.word 0xAC430000\n\t.L801A78C8:\n\t.word 0x24C60002\n\t.L801A78CC:\n\t.word 0x24A50004\n\t.word 0x28A20010\n\t.word 0x1440FFF1\n\t.word 0x00073840\n\t.word 0x3C02801E\n\t.word 0x03E00008\n\t.word 0xAC464F8C"); /* 0x7C */

extern void (*D_801AF590[])(void);

void func_801A78E8(void) {
    u8 *p = *(u8 **)(D_801E4F6C + 0x44);
    s32 idx = *(s8 *)(p + 0x37);
    s32 sum;

    *(u16 *)(p + 0x42) = 0;
    *(u16 *)(p + 0x44) = 0;
    *(u16 *)(p + 0x46) = 0;
    D_801AF590[idx]();
    *(u16 *)(p + 0x42) = *(u16 *)(D_801E4F6C + 0xA0) + *(u16 *)(D_801E4F6C + 0x38);
    *(u16 *)(p + 0x44) = *(u16 *)(D_801E4F6C + 0xA2);
    sum = *(u16 *)(D_801E4F6C + 0xA4) + *(u16 *)(D_801E4F6C + 0x3C);
    D_801E4F8C += 2;
    *(u16 *)(p + 0x46) = sum;
}

extern u8 *D_801E4F6C;
extern s32 D_801E4F8C;
void func_801A7990(void) {
    *(u8 *)(*(u8 **)(D_801E4F6C + 0x44) + 0x37) = 2;
    D_801E4F8C += 2;
}

extern u8 * D_801E4F6C;
extern u8 * D_801E4F88;
extern s32 D_801E4F8C;
void func_801A79C0(void) {
    u8 *p, *q, *r;
    u16 v;
    p = *(u8 **)(D_801E4F6C + 0x44);
    *(p + 0x37) = 3;
    r = D_801E4F88;
    q = ((u8 *)D_801E4F8C);
    v = *(u16 *)(q + 2);
    ((u8 *)D_801E4F8C) = q + 4;
    *(u16 *)(r + 0xB6) = v;
}

__asm__(".globl func_801A79F8\nfunc_801A79F8:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801E\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0x8C424F70\n\t.word 0x8E234F6C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9445004A\n\t.word 0x8C700044\n\t.word 0x30A200FF\n\t.word 0x2442FFF9\n\t.word 0x00052202\n\t.word 0x0C0685DA\n\t.word 0xA202004A\n\t.word 0x8E244F6C\n\t.word 0x00000000\n\t.word 0x8C8300FC\n\t.word 0x00402821\n\t.word 0xAE050008\n\t.word 0xAE05000C\n\t.word 0xAE03004C\n\t.word 0x8CA50000\n\t.word 0x8C8200FC\n\t.word 0x3C04801E\n\t.word 0x00A21021\n\t.word 0xAE020030\n\t.word 0x3C02801E\n\t.word 0x8C434F88\n\t.word 0x8C824F8C\n\t.word 0x946300CA\n\t.word 0x24420002\n\t.word 0xAC824F8C\n\t.word 0xA6030034\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

void func_801A7A98(void) {
    u8 *child = *(u8 **)(D_801E4F6C + 0x44);
    int v;
    child[0x38] = *(u16 *)(D_801E4F70 + 0x4A) >> 8;
    v = *(u16 *)(D_801E4F8C + 2);
    child[0x39] = v;
    child[0x3A] = v >> 8;
    D_801E4F8C += 4;
}

void func_801A7AEC(void) {
    u8 *child = *(u8 **)(D_801E4F6C + 0x44);
    int v;
    child[0x3C] = *(u16 *)(D_801E4F70 + 0x4A) >> 8;
    v = *(u16 *)(D_801E4F8C + 2);
    child[0x3D] = v;
    child[0x3E] = v >> 8;
    D_801E4F8C += 4;
}

__asm__(".globl func_801A7B40\nfunc_801A7B40:\n\t.word 0x27BDFFE0\n\t.word 0x3C03801E\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0x8E224F8C\n\t.word 0x8C634F6C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x84460094\n\t.word 0x8E040014\n\t.word 0x84470098\n\t.word 0x8E05001C\n\t.word 0x00063200\n\t.word 0x0C068865\n\t.word 0x00073A00\n\t.word 0x8E234F8C\n\t.word 0x00021100\n\t.word 0xAE02001C\n\t.word 0x24630004\n\t.word 0xAE234F8C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801A7BB8(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801E4F8C;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

__asm__(".globl func_801A7C14\nfunc_801A7C14:\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022202\n\t.word 0x3C02801E\n\t.word 0x8C424F6C\n\t.word 0x30830080\n\t.word 0x8C500044\n\t.word 0x10600004\n\t.word 0x00000000\n\t.word 0x0C0685B3\n\t.word 0x3084007F\n\t.word 0x00402021\n\t.L801A7C58:\n\t.word 0x8E03000C\n\t.word 0x000410C0\n\t.word 0x00621821\n\t.word 0xAE030008\n\t.word 0x8C640000\n\t.word 0x8E02004C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x3C04801E\n\t.word 0xAE020030\n\t.word 0x8C824F8C\n\t.word 0x94630004\n\t.word 0x24420002\n\t.word 0xAC824F8C\n\t.word 0xA6030034\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A7CA8\nfunc_801A7CA8:\n\t.word 0x3C04801E\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x8C844F6C\n\t.word 0x24420002\n\t.word 0xAC624F8C\n\t.word 0x8C830044\n\t.word 0x24027F80\n\t.word 0x03E00008\n\t.word 0xA4620034"); /* 0x28 */

__asm__(".globl func_801A7CD0\nfunc_801A7CD0:\n\t.word 0x3C02801E\n\t.word 0x8C424F8C\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00009821\n\t.word 0x24520094\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x8C634F6C\n\t.word 0x9442004A\n\t.word 0x8C630044\n\t.word 0x00028840\n\t.word 0x24700014\n\t.L801A7D20:\n\t.word 0x00111400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x10800007\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x8E030000\n\t.word 0x00021200\n\t.word 0x00621821\n\t.word 0xAE030000\n\t.L801A7D54:\n\t.word 0x26100004\n\t.word 0x26520002\n\t.word 0x26730001\n\t.word 0x2A620003\n\t.word 0x1440FFEE\n\t.word 0x00118840\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624F8C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

__asm__(".globl func_801A7DA0\nfunc_801A7DA0:\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9450004A\n\t.word 0x8E224F6C\n\t.word 0x00108202\n\t.word 0x8C520044\n\t.word 0x0C0686C5\n\t.word 0x02002021\n\t.word 0x8E224F6C\n\t.word 0x00000000\n\t.word 0x944200FC\n\t.word 0x02002021\n\t.word 0x0C0686E3\n\t.word 0xA6420040\n\t.word 0x3C04801E\n\t.word 0x8C834F8C\n\t.word 0xA6420048\n\t.word 0x24630002\n\t.word 0xAC834F8C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_801A7E20\nfunc_801A7E20:\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x8C424F8C\n\t.word 0x8C634F6C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C634F70\n\t.word 0x00402021\n\t.word 0x8462004A\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x24860094\n\t.word 0x26070010\n\t.word 0x08069FA1\n\t.word 0x2486008C\n\t.L801A7E7C:\n\t.word 0x26070014\n\t.word 0x00052840\n\t.L801A7E84:\n\t.word 0x00002021\n\t.L801A7E88:\n\t.word 0x00051400\n\t.word 0x04410005\n\t.word 0x00E41821\n\t.word 0x84C20000\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xAC620000\n\t.L801A7EA4:\n\t.word 0x24C60002\n\t.word 0x24840004\n\t.word 0x28820010\n\t.word 0x1440FFF5\n\t.word 0x00052840\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624F8C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_801A7EE0\nfunc_801A7EE0:\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x8C424F8C\n\t.word 0x8C634F6C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x26100022\n\t.word 0x3C03801E\n\t.word 0x8C634F70\n\t.word 0x24460094\n\t.word 0x9462004A\n\t.word 0x00002021\n\t.word 0x00022840\n\t.L801A7F24:\n\t.word 0x00051400\n\t.word 0x04410004\n\t.word 0x00C41021\n\t.word 0x84430000\n\t.word 0x02041021\n\t.word 0xA4430000\n\t.L801A7F3C:\n\t.word 0x24840002\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x00052840\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624F8C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801A7F74(void) {
}

__asm__(".globl func_801A7F7C\nfunc_801A7F7C:\n\t.word 0x3C05801E\n\t.word 0x3C06801E\n\t.word 0x8CA34F6C\n\t.word 0x8CC24F74\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C04801E\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x24915018\n\t.word 0x00511021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1062004E\n\t.word 0x3C14801E\n\t.word 0x00A08021\n\t.word 0x3C15801E\n\t.word 0x00C09821\n\t.word 0x3C02801B\n\t.word 0x2452F604\n\t.L801A7FEC:\n\t.word 0x8E024F6C\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8E834F70\n\t.word 0x02221021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8E844F70\n\t.word 0x8E654F74\n\t.word 0x90820042\n\t.word 0x8CA30090\n\t.word 0x00021200\n\t.word 0x00433021\n\t.word 0x94C20048\n\t.word 0x8C830038\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0xAC82004C\n\t.word 0x94C2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400019\n\t.word 0xAEA64F88\n\t.word 0x8E034F6C\n\t.word 0x8CA2007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8CA200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E634F74\n\t.word 0x8E044F6C\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x0806A038\n\t.word 0xAC62007C\n\t.L801A80B0:\n\t.word 0x8CA2007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L801A80E0:\n\t.word 0x8E034F6C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02221021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FFB9\n\t.word 0x00000000\n\t.L801A810C:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

extern s32 D_801E4F8C;

void func_801A8134(void) {
    D_801E4F8C += 2;
}

extern s32 D_801E4F8C;
void func_801A814C(void) {
    D_801E4F8C += *(s16 *)(D_801E4F8C + 0x2);
}


__asm__(".globl func_801A816C\nfunc_801A816C:\n\t.word 0x3C08801E\n\t.word 0x3C05801E\n\t.word 0x8CA34F70\n\t.word 0x8D024F88\n\t.word 0x90630043\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90440044\n\t.word 0x3C07801E\n\t.word 0x24830001\n\t.word 0x00042600\n\t.word 0x00042583\n\t.word 0xA0430044\n\t.word 0x8CE34F8C\n\t.word 0x8CA24F70\n\t.word 0x8D054F88\n\t.word 0x90420043\n\t.word 0x24660004\n\t.word 0x000210C0\n\t.word 0x00451021\n\t.word 0x84650002\n\t.word 0x00441021\n\t.word 0xAC460024\n\t.word 0x00651821\n\t.word 0x03E00008\n\t.word 0xACE34F8C"); /* 0x68 */

void func_801A81D4(void) {
    u8 v;
    u8 *b = D_801E4F88;
    u8 *q = b + D_801E4F70[0x43];
    v = *(u8 *)(q + 0x44) - 1;
    *(u8 *)(q + 0x44) = v;
    D_801E4F8C = *(s32 *)(D_801E4F88 + D_801E4F70[0x43] * 8 + ((s32)(v << 24) >> 22) + 0x24);
}

void func_801A8230(void) {
    extern u8 *D_801E4F70;
    extern u8 *D_801E4F88;
    extern s32 D_801E4F8C;
    s32 n = *(u16 *)(D_801E4F70 + 0x4A) >> 14;
    s32 val = *(s16 *)(D_801E4F8C + 2);

    *(s8 *)(D_801E4F88 + n + 0x20) = val;
    D_801E4F8C += 4;
}


















































extern s32 D_801E4F8C;

void func_801A8270(void) {
    D_801E4F8C += 4;
}

extern s32 D_801E4F8C;

void func_801A8288(void) {
    D_801E4F8C += 4;
}

extern s32 D_801E4F8C;
extern u8 * D_801E4F7C;
void func_801A82A0(void) {
    s16 a = *(s16 *)((u8 *)D_801E4F8C + 2);
    s32 b = *(s16 *)((u8 *)D_801E4F8C + 4);
    *(u8 *)((u8 *)((s16 *)D_801E4F7C) + a + 0x14) = b;
    D_801E4F8C += 6;
}

void func_801A82D4(void) {
    register s32 a0 asm("a0");
    u8 *dst = D_801E4F88 + (*(u16 *)(D_801E4F70 + 0x4A) >> 14);
    u8 v = *(u8 *)(dst + 0x20) - 1;
    *(u8 *)(dst + 0x20) = v;
    if ((v << 24) != 0) { a0 = *(s16 *)(D_801E4F8C + 2); D_801E4F8C += a0; }
    else D_801E4F8C += 4;
}

void func_801A8334(void) {
    register s32 *p asm("a0");
    s16 a;
    u8 *dst;
    u8 v;
    s16 add;

    p = &D_801E4F8C;
    a = *(s16 *)(*p + 2);
    dst = D_801E4F7C + a;
    v = *(u8 *)(dst + 0x14) - 1;
    *(u8 *)(dst + 0x14) = v;
    if ((v << 24) != 0) {
        add = *(s16 *)(*p + 4);
        *p += add;
    } else *p += 6;
}

__asm__(".globl func_801A8394\nfunc_801A8394:\n\t.word 0x3C03801E\n\t.word 0x3C04801E\n\t.word 0x8C824F8C\n\t.word 0x8C654F88\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC824F8C\n\t.word 0x03E00008\n\t.word 0xA4A30012"); /* 0x24 */

extern u8 *D_801E4F88;
extern s32 D_801E4F8C;
void func_801A83B8(void) {
    u8 *p = D_801E4F88;
    u32 b = *(u8 *)(p + 0x1B);
    u32 v = *(u16 *)(D_801E4F8C + 2);
    D_801E4F8C += 4;
    *(u16 *)(p + 0x12) = v + b;
}

void func_801A83E4(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801E4F8C;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_801A8440(void) {
}

void func_801A8448(void) {
}

extern u8 *D_801E4F70__b3w7 __asm__("D_801E4F70");
extern u8 *D_801E4F74__b3w7 __asm__("D_801E4F74");
extern u8 *D_801E4F7C__b3w7 __asm__("D_801E4F7C");
extern u8 *D_801E4F88__b3w7 __asm__("D_801E4F88");
extern u8 *D_801E4F8C__b3w7 __asm__("D_801E4F8C");

void func_801A8450(void) {
    u16 flags = *(u16 *)(D_801E4F70__b3w7 + 0x4A);

    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}


    if (flags & 0x8000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E4F74__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F8C__b3w7 + 2);
        D_801E4F8C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E4F88__b3w7 + 0x1B) = *(u8 *)(D_801E4F7C__b3w7 + 0x48);
    }
    D_801E4F8C__b3w7 += 2;
}

extern s32 D_801E4F8C;

void func_801A84F8(void) {
    D_801E4F8C += 2;
}

extern s16 *D_801E4F84;
extern s32 D_801E4F8C;
void func_801A8510(void) {
    (*(u8 *)((u8 *)((u8 *)D_801E4F84) + 0x6)) = (u8)(*(u8 *)((u8 *)((u8 *)D_801E4F8C) + 0x2));
    D_801E4F8C += 4;
}

__asm__(".globl func_801A8540\nfunc_801A8540:\n\t.word 0x3C03801E\n\t.word 0x3C04801E\n\t.word 0x8C824F8C\n\t.word 0x8C654F88\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC824F8C\n\t.word 0x03E00008\n\t.word 0xA4A30048"); /* 0x24 */

void func_801A8564(void) {
}

__asm__(".globl func_801A856C\nfunc_801A856C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E024F8C\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x3C02801E\n\t.word 0x8E054F8C\n\t.word 0x8C424F88\n\t.word 0x84A40004\n\t.word 0x24A30006\n\t.word 0xAC4300B8\n\t.word 0xAC4000BC\n\t.word 0xAC4000C0\n\t.word 0xAC4000C4\n\t.word 0x00042040\n\t.word 0x24840006\n\t.word 0x00A42821\n\t.word 0xAE054F8C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A85D4\nfunc_801A85D4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E024F8C\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x3C02801E\n\t.word 0x8E044F8C\n\t.word 0x8C454F88\n\t.word 0x84830004\n\t.word 0x24820006\n\t.word 0xACA200B8\n\t.word 0xACA000BC\n\t.word 0x00031840\n\t.word 0x24630006\n\t.word 0x00832021\n\t.word 0xAE044F8C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_801A8634(void) {
}

void func_801A863C(void) {
}

__asm__(".globl func_801A8644\nfunc_801A8644:\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x8C424F74\n\t.word 0x8C634F88\n\t.word 0x8C4200CC\n\t.word 0x9066001B\n\t.word 0x90430010\n\t.word 0x8C440008\n\t.word 0x18600008\n\t.word 0x3C02801E\n\t.L801A866C:\n\t.word 0x90850000\n\t.word 0x00000000\n\t.word 0x10A60003\n\t.word 0x2463FFFF\n\t.word 0x1C60FFFB\n\t.word 0x24840018\n\t.L801A8684:\n\t.word 0x3C02801E\n\t.L801A8688:\n\t.word 0x8C424F70\n\t.word 0x90860003\n\t.word 0x9442004A\n\t.word 0x90850002\n\t.word 0x00021A42\n\t.word 0x24020002\n\t.word 0x10620023\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620024\n\t.word 0x30C20004\n\t.word 0x0806A1D5\n\t.word 0x00000000\n\t.L801A86C0:\n\t.word 0x24020003\n\t.word 0x10620015\n\t.word 0x24020004\n\t.word 0x14620021\n\t.word 0x30C20004\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x3C04800F\n\t.word 0x9043001B\n\t.word 0x2484D148\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C42001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400013\n\t.word 0x3C03801E\n\t.word 0x0806A1DC\n\t.word 0x00000000\n\t.L801A871C:\n\t.word 0x30C20002\n\t.word 0x1440000E\n\t.word 0x3C03801E\n\t.word 0x0806A1DC\n\t.word 0x00000000\n\t.L801A8730:\n\t.word 0x30A20008\n\t.word 0x14400009\n\t.word 0x3C03801E\n\t.word 0x0806A1DC\n\t.word 0x00000000\n\t.L801A8744:\n\t.word 0x14400005\n\t.word 0x3C03801E\n\t.word 0x0806A1DC\n\t.word 0x00000000\n\t.L801A8754:\n\t.word 0x14400006\n\t.word 0x3C03801E\n\t.L801A875C:\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x0806A1DF\n\t.word 0x00461021\n\t.L801A8770:\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A877C:\n\t.word 0x03E00008\n\t.word 0xAC624F8C"); /* 0x140 */

__asm__(".globl func_801A8784\nfunc_801A8784:\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x8C424F70\n\t.word 0x8C634F74\n\t.word 0x9442004A\n\t.word 0x8C6500C0\n\t.word 0x00022242\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x28820003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10820018\n\t.word 0x3C02801E\n\t.word 0x0806A20D\n\t.word 0x00000000\n\t.L801A87C4:\n\t.word 0x24020003\n\t.word 0x1482001A\n\t.word 0x3C02801E\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400020\n\t.word 0x30620002\n\t.word 0x14400019\n\t.word 0x3C03801E\n\t.word 0x0806A219\n\t.word 0x00000000\n\t.L801A87F4:\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400017\n\t.word 0x30620002\n\t.word 0x14400016\n\t.word 0x3C03801E\n\t.word 0x0806A213\n\t.word 0x00000000\n\t.L801A8818:\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x1082000E\n\t.word 0x3C03801E\n\t.word 0x0806A213\n\t.word 0x00000000\n\t.L801A8834:\n\t.word 0x8C424F74\n\t.word 0x00000000\n\t.word 0x904200D0\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C03801E\n\t.L801A884C:\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0806A21C\n\t.word 0x00441021\n\t.L801A8860:\n\t.word 0x3C03801E\n\t.L801A8864:\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A8870:\n\t.word 0x03E00008\n\t.word 0xAC624F8C"); /* 0xF4 */

extern s32 D_801E4F8C;
extern s16 * D_801E4F74;
s32 func_801A8878(void) {
    s32 p, delta, q;
    p = D_801E4F8C;
    delta = *(s16 *)(p + 2);
    D_801E4F8C = p + 4;
    q = (s32)((u8 *)D_801E4F74);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

__asm__(".globl func_801A88A8\nfunc_801A88A8:\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x8C424F8C\n\t.word 0x8C634F70\n\t.word 0x94460002\n\t.word 0x94420004\n\t.word 0x9463004A\n\t.word 0x00021400\n\t.word 0x00C23025\n\t.word 0x30628000\n\t.word 0x10400007\n\t.word 0x27BDFFF8\n\t.word 0x3C02801E\n\t.word 0x8C454A0C\n\t.word 0x00000000\n\t.word 0x8CA2001C\n\t.word 0x0806A23E\n\t.word 0x00A22821\n\t.L801A88F0:\n\t.word 0x3C02801A\n\t.word 0x24450000\n\t.L801A88F8:\n\t.word 0x30627000\n\t.word 0x00021B03\n\t.word 0x24020001\n\t.word 0x10620005\n\t.word 0x24020002\n\t.word 0x10620008\n\t.word 0x3C02801E\n\t.word 0x0806A25E\n\t.word 0x00000000\n\t.L801A891C:\n\t.word 0x3C02801E\n\t.word 0x8C434F74\n\t.word 0x00C51021\n\t.word 0x0806A262\n\t.word 0xAC6200B8\n\t.L801A8930:\n\t.word 0x8C444F74\n\t.word 0x00C51021\n\t.word 0xAC8200D4\n\t.word 0x3C02801E\n\t.word 0x8C424F8C\n\t.word 0x3C03801E\n\t.word 0x84420006\n\t.word 0x8C634F70\n\t.word 0x000231C0\n\t.word 0xAC8600DC\n\t.word 0x80620041\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x8C8200D4\n\t.word 0x00003812\n\t.word 0x00471021\n\t.word 0x0806A262\n\t.word 0xAC8200D8\n\t.L801A8978:\n\t.word 0x8C434F74\n\t.word 0x00C51021\n\t.word 0xAC620074\n\t.word 0xAC620070\n\t.L801A8988:\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAC624F8C\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

extern void func_800C00D8(u8 *, s32);
extern void func_800BFE1C(void *);

void func_801A89A8(void) {
    u8 *ptr;
    s32 count, id;
    void *a0;

    a0 = *(void **)(((u8 *)D_801E4F74) + 0xCC);
    ptr = *(u8 **)((u8 *)a0 + 8);
    count = *(s8 *)((u8 *)a0 + 0x10);
    if (*(u16 *)(D_801E4F70 + 0x4A) >> 12 == 8) {
        func_800C00D8(ptr, count);
    } else {
        id = *(u8 *)(D_801E4F88 + 0x1B);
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
    D_801E4F8C += 2;
}

void func_801A8A4C(void) {
}

__asm__(".globl func_801A8A54\nfunc_801A8A54:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431821\n\t.word 0x00003021\n\t.word 0x3C02801E\n\t.word 0x00042040\n\t.word 0x8C424F7C\n\t.word 0x2484004E\n\t.word 0x18A0000F\n\t.word 0x00442021\n\t.L801A8A90:\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.L801A8AB4:\n\t.word 0x24840002\n\t.word 0x24C60001\n\t.word 0x00C5102A\n\t.word 0x1440FFF3\n\t.word 0x2463009C\n\t.L801A8AC8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801AF280:\n\t.word .L801A8BE8\n\t.word .L801A8BD8\n\t.word .L801A8B7C\n\t.word .L801A8B70\n\t.word .L801A8B44\n\t.section .text\n\t.globl func_801A8AD0\n\tfunc_801A8AD0:\n\t.word 0x3C02801E\n\t.word 0x8C424F74\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L801A8B00:\n\t.word 0x3C02801E\n\t.word 0x8C424F8C\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801B\n\t.word 0x2442F280\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A8B44:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L801A8B50:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A31A\n\t.word 0x3C03801E\n\t.L801A8B70:\n\t.word 0x00002021\n\t.word 0x0806A317\n\t.word 0x24050007\n\t.L801A8B7C:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x0806A2E5\n\t.word 0x24050003\n\t.L801A8B90:\n\t.word 0x24050004\n\t.L801A8B94:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L801A8BB8:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A31A\n\t.word 0x3C03801E\n\t.L801A8BD8:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x0806A317\n\t.word 0x24050004\n\t.L801A8BE8:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x0806A300\n\t.word 0x24050003\n\t.L801A8BF8:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L801A8C00:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L801A8C24:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A31A\n\t.word 0x3C03801E\n\t.L801A8C44:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L801A8C4C:\n\t.word 0x00002021\n\t.word 0x0806A317\n\t.word 0x24050003\n\t.L801A8C58:\n\t.word 0x24050004\n\t.L801A8C5C:\n\t.word 0x0C06A295\n\t.word 0x00000000\n\t.L801A8C64:\n\t.word 0x3C03801E\n\t.L801A8C68:\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC624F8C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x200 + table */

void func_801A8C84(void) {
}

__asm__(".globl func_801A8C8C\nfunc_801A8C8C:\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801B\n\t.word 0x2442F298\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x0806A3B1\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x8C504A08\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x0806A3B1\n\t.word 0x3C03801E\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x24060080\n\t.word 0x8C424F8C\n\t.word 0x8C704A08\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C03801E\n\t.word 0x8C644F7C\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x0806A3B0\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C12801E\n\t.L801A8D5C:\n\t.word 0x8E434F7C\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L801A8D80:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C03801E\n\t.word 0x0806A3B1\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x0806A3B0\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x0806A3B1\n\t.word 0x3C03801E\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x0806A3B1\n\t.word 0x3C03801E\n\t.L801A8E3C:\n\t.word 0x3C02801E\n\t.word 0x8C424F84\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x8C444F88\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C02801E\n\t.word 0x9483008E\n\t.word 0x8C444F8C\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L801A8EC0:\n\t.word 0x3C03801E\n\t.L801A8EC4:\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624F8C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

void func_801A8EF0(void) {
    extern u8 *D_801E4F88;
    extern s32 D_801E4F8C;
    s32 p, t, d;
    p = D_801E4F8C;
    t = *(s16 *)(p + 2);
    p = p + 6;
    *(u32 *)(D_801E4F88 + (t << 2) + 0xB8) = p;
    d = (*(s16 *)(D_801E4F8C + 4) << 1) + 6;
    D_801E4F8C += d;
}

__asm__(".globl func_801A8F38\nfunc_801A8F38:\n\t.word 0x3C02801E\n\t.word 0x8C424F8C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400007\n\t.word 0x3C02801E\n\t.word 0x8C434F84\n\t.word 0x30847FFF\n\t.word 0x94620008\n\t.word 0x00042027\n\t.word 0x0806A3E1\n\t.word 0x00441024\n\t.L801A8F70:\n\t.word 0x8C434F84\n\t.word 0x00000000\n\t.word 0x94620008\n\t.word 0x30847FFF\n\t.word 0x00441025\n\t.L801A8F84:\n\t.word 0xA4620008\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC624F8C"); /* 0x68 */

void func_801A8FA0(void) {
    register u8 *p asm("v1");
    extern u8 *D_801E4F88;
    extern s32 D_801E4F8C;
    extern u8 D_800F02C0[];
    u16 f1, f2;
    p = D_801E4F88;
    D_801E4F8C += 2;
    *(u16 *)((u8 *)D_800F02C0 + 0x0) = *(u16 *)(p + 0x94);
    f1 = *(u16 *)(p + 0x96);
    f2 = *(u16 *)(p + 0x98);
    *(u16 *)((u8 *)D_800F02C0 + 0x2) = f1;
    *(u16 *)((u8 *)D_800F02C0 + 0x4) = f2;
}

__asm__(".globl func_801A8FDC\nfunc_801A8FDC:\n\t.word 0x3C04801E\n\t.word 0x90825E54\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x8C634F70\n\t.word 0x944200C8\n\t.word 0x0806A465\n\t.word 0xA462003E\n\t.L801A900C:\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA0825E54\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C02801E\n\t.word 0x30637FFF\n\t.word 0x8C424F74\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C02801E\n\t.word 0x30C6001F\n\t.word 0x0806A450\n\t.word 0x24C6016B\n\t.L801A9058:\n\t.word 0x3C02801E\n\t.word 0x8C424F8C\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C02801E\n\t.word 0x8C424F74\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x0806A444\n\t.word 0x3C02801E\n\t.L801A9090:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C02801E\n\t.word 0x3063007F\n\t.word 0x24424A08\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x0806A443\n\t.word 0x00A72821\n\t.L801A90BC:\n\t.word 0x24424A08\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801B\n\t.word 0x2442F2CC\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L801A910C:\n\t.word 0x3C02801E\n\t.L801A9110:\n\t.word 0x8C444F74\n\t.word 0x3C03801E\n\t.word 0x908200A2\n\t.word 0x24634A08\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C02801E\n\t.L801A9140:\n\t.word 0x3C07801B\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C424F74\n\t.word 0x24E791A4\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x0806A464\n\t.word 0x24420004\n\t.L801A9184:\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L801A9190:\n\t.word 0xAC624F8C\n\t.L801A9194:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern s8 D_801E5E54;
extern s8 D_801E5E55;

void func_801A91A4(void) {
    D_801E5E54 = 0;
}

extern s16 *D_801E4F74;
extern s32 D_801E4F8C;
void func_801A91B0(void) {
    (*(u8 *)((u8 *)((u8 *)D_801E4F74) + 0xA2)) = (u8)(*(u8 *)((u8 *)((u8 *)D_801E4F8C) + 0x2));
    D_801E4F8C += 4;
}

__asm__(".globl func_801A91E0\nfunc_801A91E0:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801E\n\t.word 0x90435E55\n\t.word 0x24455E55\n\t.word 0x14600008\n\t.word 0xAFBF0010\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x8C634F70\n\t.word 0x944200C8\n\t.word 0x0806A490\n\t.word 0xA462003E\n\t.L801A9214:\n\t.word 0x3C02801E\n\t.word 0x8C424F74\n\t.word 0x00000000\n\t.word 0x8C4400B8\n\t.word 0x0C02CBFE\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC624F8C\n\t.L801A9240:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

void func_801A9250(void) {
    if (*(u8 *)&D_801E5E54 == 0) {
        if (*(u8 *)&D_801E5E55 != 0) { D_801E4F8C += 2; return; }
    }
    *(u16 *)(D_801E4F70 + 0x3E) = *(u16 *)(D_801E4F88 + 0xC8);
}

__asm__(".globl func_801A92B0\nfunc_801A92B0:\n\t.word 0x3C05801E\n\t.word 0x8CA34F70\n\t.word 0x00000000\n\t.word 0x9464004A\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400002\n\t.word 0x2402FFFF\n\t.word 0xA0620045\n\t.L801A92D4:\n\t.word 0x30824000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA24F70\n\t.word 0x00000000\n\t.word 0xA0400045\n\t.L801A92EC:\n\t.word 0x8CA24F70\n\t.word 0x3C03801E\n\t.word 0x90440044\n\t.word 0x24634F98\n\t.word 0x00831821\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x34420080\n\t.word 0xA0620000\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC624F8C"); /* 0x78 */

extern u16 D_800EF724;
extern s32 D_801E4F8C;

void func_801A9328(void) {
    D_800EF724 |= 0x8000;
    D_801E4F8C += 2;
}

__asm__(".globl func_801A934C\nfunc_801A934C:\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x3C06801E\n\t.word 0x8C424F88\n\t.word 0x8C654F7C\n\t.word 0x9044001B\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x00041880\n\t.word 0x00651821\n\t.word 0x00042040\n\t.word 0x00852021\n\t.word 0x9442004A\n\t.word 0x24050001\n\t.word 0x00023B02\n\t.word 0x8CC24F8C\n\t.word 0x8C660060\n\t.word 0x84430002\n\t.word 0x8482004E\n\t.word 0x10E50010\n\t.word 0x00431024\n\t.word 0x28E20002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10E00008\n\t.word 0x00000000\n\t.word 0x0806A4FE\n\t.word 0x3C03801E\n\t.L801A93BC:\n\t.word 0x24020008\n\t.word 0x10E20008\n\t.word 0x00000000\n\t.word 0x0806A4FE\n\t.word 0x3C03801E\n\t.L801A93D0:\n\t.word 0x94C20000\n\t.word 0x0806A4FC\n\t.word 0x00431025\n\t.L801A93DC:\n\t.word 0x14400005\n\t.word 0x00000000\n\t.L801A93E4:\n\t.word 0x94C20000\n\t.word 0x00031827\n\t.word 0x00431024\n\t.L801A93F0:\n\t.word 0xA4C20000\n\t.L801A93F4:\n\t.word 0x3C03801E\n\t.L801A93F8:\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC624F8C"); /* 0xC0 */

__asm__(".globl func_801A940C\nfunc_801A940C:\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x3C04801E\n\t.word 0x8C424F8C\n\t.word 0x8C634F88\n\t.word 0x8C844F7C\n\t.word 0x84450002\n\t.word 0x3C02801E\n\t.word 0x9063001B\n\t.word 0x8C424F70\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C03801E\n\t.word 0x0806A525\n\t.word 0x00000000\n\t.L801A946C:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C03801E\n\t.L801A9480:\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806A528\n\t.word 0x00451021\n\t.L801A9494:\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L801A94A0:\n\t.word 0x03E00008\n\t.word 0xAC624F8C"); /* 0x9C */

__asm__(".globl func_801A94A8\nfunc_801A94A8:\n\t.word 0x3C03800F\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x2463F738\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1040000A\n\t.word 0x24040004\n\t.word 0x2405FDFF\n\t.L801A94D0:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x00451024\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x0806A543\n\t.word 0x3C03801E\n\t.L801A94F0:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x34420200\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x3C03801E\n\t.L801A950C:\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC624F8C"); /* 0x78 */

__asm__(".globl func_801A9520\nfunc_801A9520:\n\t.word 0x3C02801E\n\t.word 0x3C06801E\n\t.word 0x8C454F88\n\t.word 0x3C02801E\n\t.word 0x8CC44F8C\n\t.word 0x8C424F70\n\t.word 0x84830002\n\t.word 0x9442004A\n\t.word 0x00A32821\n\t.word 0x00021242\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x00000000\n\t.word 0x84820004\n\t.word 0x0806A55B\n\t.word 0xA4A20000\n\t.L801A9560:\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0xA0A20000\n\t.L801A956C:\n\t.word 0x8CC24F8C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xACC24F8C"); /* 0x60 */

extern s32 D_801E4F8C;

void func_801A9580(void) {
    D_801E4F8C += 4;
}

extern s32 D_801E4F8C;

void func_801A9598(void) {
    D_801E4F8C += 6;
}

__asm__(".globl func_801A95B0\nfunc_801A95B0:\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x30647000\n\t.word 0x00042283\n\t.word 0x00441021\n\t.word 0x84440052\n\t.word 0x3C02801E\n\t.word 0x8C424F8C\n\t.word 0x30638000\n\t.word 0x84420002\n\t.word 0x10600003\n\t.word 0x00000000\n\t.word 0x0806A57F\n\t.word 0x0044102A\n\t.L801A95F8:\n\t.word 0x0082102A\n\t.L801A95FC:\n\t.word 0x10400006\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x0806A58D\n\t.word 0xAC624F8C\n\t.L801A9618:\n\t.word 0x3C02801E\n\t.word 0x8C434F8C\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0xAC434F8C\n\t.L801A9634:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A963C\nfunc_801A963C:\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x8C424F8C\n\t.word 0x8C634F7C\n\t.word 0x84460002\n\t.word 0x94650038\n\t.word 0x00000000\n\t.word 0x00C52023\n\t.word 0x1880000E\n\t.word 0x3C02801E\n\t.word 0x8C424F74\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.word 0x00051200\n\t.word 0x00621821\n\t.L801A9678:\n\t.word 0xAC600000\n\t.word 0x2484FFFF\n\t.word 0x1C80FFFD\n\t.word 0x24630100\n\t.word 0x3C02801E\n\t.word 0x8C424F7C\n\t.word 0x00000000\n\t.word 0xA4460038\n\t.L801A9698:\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC624F8C"); /* 0x74 */

__asm__(".globl func_801A96B0\nfunc_801A96B0:\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021B02\n\t.word 0x24020002\n\t.word 0x10620012\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620016\n\t.word 0x3C03801E\n\t.word 0x0806A5DC\n\t.word 0x3C04801E\n\t.L801A96F4:\n\t.word 0x24020003\n\t.word 0x1462001C\n\t.word 0x3C03801E\n\t.word 0x0C03415B\n\t.word 0x00002021\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806A5EB\n\t.word 0xAC624F8C\n\t.L801A9720:\n\t.word 0x3C10801E\n\t.word 0x8E024F8C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E3F9\n\t.word 0x00000000\n\t.word 0x0806A5D6\n\t.word 0x00000000\n\t.L801A9740:\n\t.word 0x3C10801E\n\t.word 0x8E024F8C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E412\n\t.word 0x00000000\n\t.L801A9758:\n\t.word 0x8E024F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806A5EB\n\t.word 0xAE024F8C\n\t.L801A976C:\n\t.word 0x3C04801E\n\t.L801A9770:\n\t.word 0x8C824F8C\n\t.word 0x8C634F74\n\t.word 0x90420002\n\t.word 0x8C6300C0\n\t.word 0x24420001\n\t.word 0xA062000B\n\t.word 0x8C824F8C\n\t.word 0x00000000\n\t.word 0x90420004\n\t.word 0x00000000\n\t.word 0xA0620009\n\t.word 0x8C824F8C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC824F8C\n\t.L801A97AC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801A97C0\nfunc_801A97C0:\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x3C04801E\n\t.word 0x8C424F8C\n\t.word 0x8C634F88\n\t.word 0x8C844F7C\n\t.word 0x84450002\n\t.word 0x3C02801E\n\t.word 0x9063001B\n\t.word 0x8C424F70\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8C62007C\n\t.word 0x00052827\n\t.word 0x0806A608\n\t.word 0x00451024\n\t.L801A9814:\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0x00451025\n\t.L801A9820:\n\t.word 0xAC62007C\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC624F8C"); /* 0x7C */

void func_801A983C(void) {
}

void func_801A9844(void) {
}

void func_801A984C(void) {
}

__asm__(".globl func_801A9854\nfunc_801A9854:\n\t.word 0x3C0E801E\n\t.word 0x8DCE4F70\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D801E\n\t.word 0x8DAD4F8C\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801B\n\t.word 0x2463989C\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x801A98B4\n\t.word 0x801A98C4\n\t.word 0x801A98D8\n\t.word 0x801A98F4\n\t.word 0x801A9910\n\t.word 0x801A9940\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x0806A655\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x0806A655\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806A655\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806A655\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L801A991C:\n\t.word 0x3C04801E\n\t.word 0x8C844F88\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x0806A655\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x0806A647\n\t.word 0x00000000\n\t.L801A9954:\n\t.word 0x3C01801E\n\t.word 0xAC2D4F8C\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801A9964\nfunc_801A9964:\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x8C464F88\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x8C634F8C\n\t.word 0x94C5004A\n\t.word 0x9442004A\n\t.word 0x84640002\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400022\n\t.word 0x3C02801B\n\t.word 0x2442F2B8\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440002A\n\t.word 0x3C03801E\n\t.word 0x0806A693\n\t.word 0x3C03801E\n\t.word 0x00A41024\n\t.word 0x1440001E\n\t.word 0x3C03801E\n\t.word 0x0806A69A\n\t.word 0x3C03801E\n\t.word 0x00A41024\n\t.word 0x14400016\n\t.word 0x3C03801E\n\t.word 0x0806A68B\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440000C\n\t.word 0x3C03801E\n\t.word 0x0806A690\n\t.word 0x00000000\n\t.word 0x00042027\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x00A42824\n\t.word 0x0806A699\n\t.word 0xA445004A\n\t.L801A9A20:\n\t.word 0x00A42825\n\t.word 0x0806A699\n\t.word 0xA4C5004A\n\t.L801A9A2C:\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806A69D\n\t.word 0x00451021\n\t.L801A9A40:\n\t.word 0x8C624F8C\n\t.word 0x0806A69D\n\t.word 0x24420006\n\t.L801A9A4C:\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x8C634F70\n\t.word 0x944200C8\n\t.word 0x0806A69E\n\t.word 0xA462003E\n\t.L801A9A64:\n\t.word 0x3C03801E\n\t.L801A9A68:\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A9A74:\n\t.word 0xAC624F8C\n\t.L801A9A78:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

extern s32 func_801A11DC(s16);

void func_801A9A80(void) {
    void *ret;
    u16 raw;
    s32 a1;
    s32 f;
    s32 flag;

    ret = func_801A11DC(*(s16 *)((u8 *)D_801E4F8C + 2));
    raw = *(u16 *)((u8 *)D_801E4F8C + 4);
    a1 = raw & 0x3FFF;
    f = *(u16 *)((u8 *)ret + 0x4A);
    flag = *(u16 *)((u8 *)D_801E4F70 + 0x4A);
    a1 = a1 & f;
    if ((flag & 0x1000) == 0) goto else_block;
    if (a1 != 0) goto set_3e;
    goto add_6;
else_block:
    if (a1 != 0) goto add_6;
set_3e:
    *(u16 *)((u8 *)D_801E4F70 + 0x3E) = *(u16 *)((u8 *)D_801E4F88 + 0xC8);
    return;
add_6:
    D_801E4F8C = (u8 *)D_801E4F8C + 6;
}


extern s32 D_801E4F8C;

void func_801A9B2C(void) {
    D_801E4F8C += 4;
}

__asm__(".globl func_801A9B44\nfunc_801A9B44:\n\t.word 0x3C06801E\n\t.word 0x3C02801E\n\t.word 0x8CC44F8C\n\t.word 0x8C454F88\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801E\n\t.word 0x8C434F70\n\t.word 0x94A200C8\n\t.word 0x0806A6E4\n\t.word 0xA462003E\n\t.L801A9B8C:\n\t.word 0xACC24F8C\n\t.L801A9B90:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801A9B98\nfunc_801A9B98:\n\t.word 0x3C06801E\n\t.word 0x3C02801E\n\t.word 0x8CC44F8C\n\t.word 0x8C454F88\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801E\n\t.word 0x8C434F70\n\t.word 0x94A200C8\n\t.word 0x0806A6F9\n\t.word 0xA462003E\n\t.L801A9BE0:\n\t.word 0xACC24F8C\n\t.L801A9BE4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801A9BEC\nfunc_801A9BEC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0x8E224F8C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x84440004\n\t.word 0x84500002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x00501021\n\t.word 0x8C644F88\n\t.word 0x8442008C\n\t.word 0x00901821\n\t.word 0x8463008C\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x14600005\n\t.word 0x3C02801E\n\t.word 0x8C434F70\n\t.word 0x948200C8\n\t.word 0x0806A717\n\t.word 0xA462003E\n\t.L801A9C4C:\n\t.word 0x8E224F8C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE224F8C\n\t.L801A9C5C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A9C74\nfunc_801A9C74:\n\t.word 0x3C02801E\n\t.word 0x3C06801E\n\t.word 0x8CC44F8C\n\t.word 0x8C424F88\n\t.word 0x84830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x8443008C\n\t.word 0x84820004\n\t.word 0x84850006\n\t.word 0x0062102A\n\t.word 0x14400008\n\t.word 0x00A3102A\n\t.word 0x14400007\n\t.word 0x3C03801E\n\t.word 0x84830008\n\t.word 0x00000000\n\t.word 0x00831021\n\t.word 0x0806A736\n\t.word 0xACC24F8C\n\t.L801A9CC4:\n\t.word 0x3C03801E\n\t.L801A9CC8:\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAC624F8C\n\t.L801A9CD8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_801A9CE0\nfunc_801A9CE0:\n\t.word 0x3C06801E\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x8CC34F8C\n\t.word 0x9442004A\n\t.word 0x84650002\n\t.word 0x30428000\n\t.word 0x10400007\n\t.word 0x3C02801E\n\t.word 0x8C434F88\n\t.word 0x00000000\n\t.word 0x9462004C\n\t.word 0x00052827\n\t.word 0x00451024\n\t.word 0xA462004C\n\t.L801A9D1C:\n\t.word 0x3C02801E\n\t.word 0x8C444F88\n\t.word 0x8CC24F8C\n\t.word 0x9483004C\n\t.word 0x24420004\n\t.word 0xACC24F8C\n\t.word 0x00651825\n\t.word 0x03E00008\n\t.word 0xA483004C"); /* 0x60 */

void func_801A9D40(void) {
}

extern s32 D_801E4F8C;

void func_801A9D48(void) {
    D_801E4F8C += 2;
}

__asm__(".globl func_801A9D60\nfunc_801A9D60:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801E\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E024F8C\n\t.word 0x8C834F88\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8C824F88\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F418\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E024F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE024F8C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801A9DD4\nfunc_801A9DD4:\n\t.word 0x27BDFFE8\n\t.word 0x00002021\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x24030005\n\t.word 0xAFBF0010\n\t.word 0x24420050\n\t.L801A9DF0:\n\t.word 0xAC440000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x3C03801B\n\t.word 0x90440018\n\t.word 0x2463F418\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC624F8C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_801A9E54\nfunc_801A9E54:\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801B\n\t.word 0x2442F778\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C02801E\n\t.word 0x9070FFF6\n\t.word 0x8C444F6C\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801B\n\t.word 0x2442F788\n\t.word 0x0202A821\n\t.word 0x3C02801E\n\t.word 0x8C464F8C\n\t.word 0x3C02801E\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C424F88\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L801A9F30:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801A9F44:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x0806A7DE\n\t.word 0xAC620000\n\t.L801A9F70:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L801A9F78:\n\t.word 0x26B50002\n\t.L801A9F7C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x0806A884\n\t.word 0x3C02801E\n\t.L801A9F98:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x0806A7EF\n\t.word 0x02C28007\n\t.L801A9FB0:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L801A9FBC:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801A9FCC:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x0806A7FB\n\t.word 0xAC700000\n\t.L801A9FE8:\n\t.word 0xA4700000\n\t.L801A9FEC:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x0806A883\n\t.word 0x26B50002\n\t.L801AA008:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L801AA01C:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806A819\n\t.word 0xAC820000\n\t.L801AA054:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L801AA064:\n\t.word 0x26B50002\n\t.L801AA068:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x0806A884\n\t.word 0x3C02801E\n\t.L801AA084:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L801AA090:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x0806A838\n\t.word 0xAE420000\n\t.L801AA0D0:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801AA0E0:\n\t.word 0x26B50002\n\t.L801AA0E4:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x0806A884\n\t.word 0x3C02801E\n\t.L801AA100:\n\t.word 0x84C40002\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x0806A848\n\t.word 0x02D08007\n\t.L801AA11C:\n\t.word 0x02D08004\n\t.L801AA120:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AA130:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x0806A85A\n\t.word 0xAC620000\n\t.L801AA158:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L801AA168:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L801AA17C:\n\t.word 0x0806A883\n\t.word 0x26B50002\n\t.L801AA184:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L801AA18C:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L801AA1B8:\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806A87D\n\t.word 0xAE420000\n\t.L801AA1E4:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801AA1F4:\n\t.word 0x26B50004\n\t.L801AA1F8:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L801AA20C:\n\t.word 0x3C02801E\n\t.L801AA210:\n\t.word 0x8C434F6C\n\t.word 0x3C02801E\n\t.word 0xAC554F8C\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F418\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801AA264:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C06ADE4\n\t.word 0x00000000\n\t.L801AA274:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

extern u8 *D_801E4F88__w3b3 __asm__("D_801E4F88");
extern u8 *D_801E4F7C__w3b3 __asm__("D_801E4F7C");
extern u8 *D_801E4F8C__w3b3 __asm__("D_801E4F8C");
extern void (*D_801AF41C__w3b3)(void) __asm__("D_801AF41C");

void func_801AA2A8(void) {
    u8 *p;
    u8 *a3;
    s32 val;
    u8 *dst;

    p = *(u8 **)(D_801E4F7C__w3b3 + *(u8 *)(D_801E4F88__w3b3 + 0x1B) * 4 + 0x60);
    val = *(s16 *)(D_801E4F8C__w3b3 + 2);
    a3 = p + 0x1C;
    if (val != 0x7654) {
        val += *(s16 *)(p + 0x1C);
        *(s32 *)(D_801E4F88__w3b3 + 0x5C) = val << 16;
    }
    val = *(s16 *)(D_801E4F8C__w3b3 + 4);
    if (val != 0x7654) {
        dst = D_801E4F88__w3b3;
        val += *(s16 *)(a3 + 2);
        *(s32 *)(dst + 0x60) = val << 16;
    }
    val = *(s16 *)(D_801E4F8C__w3b3 + 6);
    if (val != 0x7654) {
        val += *(s16 *)(a3 + 4);
        *(s32 *)(D_801E4F88__w3b3 + 0x64) = val << 16;
    }
    *(u8 *)(D_801E4F88__w3b3 + 0x18) = 1;
    D_801AF41C__w3b3();
    D_801E4F8C__w3b3 += 8;
}

__asm__(".globl func_801AA3A0\nfunc_801AA3A0:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801E\n\t.word 0x8C444F88\n\t.word 0x3C03801E\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x8C634F7C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C430060\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x2463000C\n\t.word 0x00021400\n\t.word 0xAC820050\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820054\n\t.word 0x84620004\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x0C068D04\n\t.word 0xAC820058\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC624F8C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_801AA420\nfunc_801AA420:\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x8C444F88\n\t.word 0x8C634F7C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x24630084\n\t.word 0x000210C0\n\t.word 0x00621821\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x84620004\n\t.word 0x3C03801B\n\t.word 0x00021400\n\t.word 0xAC820064\n\t.word 0x90820018\n\t.word 0x2463F418\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC624F8C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

void func_801AA4C0(void) {
    extern void func_801AB790(void);
    extern u8 *D_801E4F88;
    extern s32 D_801E4F8C;
    s32 *p = (s32 *)(D_801E4F88 + 0x68);
    s32 i;
    for (i = 8; i >= 0; i--) { *p = 0; p++; }
    func_801AB790();
    D_801E4F8C += 2;
}


void func_801AA510(void) {
    s32 new_var2;
    func_801AA510_State *src = (func_801AA510_State *)func_801A11DC(*(s16 *)(D_801E4F8C + 2));
    s32 new_var;
    u8 *script = (u8 *)D_801E4F8C;
    s16 divisor = *(s16 *)(script + 4);

    new_var = src->unk5C;
    new_var2 = new_var - ((func_801AA510_State *)D_801E4F88)->unk5C;
    ((func_801AA510_State *)D_801E4F88)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_801AA510_State *)D_801E4F88)->unk60;
    ((func_801AA510_State *)D_801E4F88)->unk78 = new_var2 / divisor;
    ((func_801AA510_State *)D_801E4F88)->unk7C = (new_var2 = src->unk64 - ((func_801AA510_State *)D_801E4F88)->unk64) / divisor;
    script += 6;
    D_801E4F8C = (s32)script;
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
} func_801AA510_State;

void func_801AA510(void) {
    s32 new_var2;
    func_801AA510_State *src = (func_801AA510_State *)func_801A11DC(*(s16 *)(D_801E4F8C + 2));
    s32 new_var;
    u8 *script = (u8 *)D_801E4F8C;
    s16 divisor = *(s16 *)(script + 4);

    new_var = src->unk5C;
    new_var2 = new_var - ((func_801AA510_State *)D_801E4F88)->unk5C;
    ((func_801AA510_State *)D_801E4F88)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_801AA510_State *)D_801E4F88)->unk60;
    ((func_801AA510_State *)D_801E4F88)->unk78 = new_var2 / divisor;
    ((func_801AA510_State *)D_801E4F88)->unk7C = (new_var2 = src->unk64 - ((func_801AA510_State *)D_801E4F88)->unk64) / divisor;
    script += 6;
    D_801E4F8C = (s32)script;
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
} func_801AA620_State;

extern s32 D_801E4F8C;
extern u8 *D_801E4F88;
extern void *func_801A11DC__b14(u16) __asm__("func_801A11DC");

void func_801AA620(void) {
    s32 new_var2;
    func_801AA620_State *src = (func_801AA620_State *)func_801A11DC__b14(*(u16 *)((u8 *)D_801E4F88 + 0x14));
    s32 new_var;
    u8 *script = (u8 *)D_801E4F8C;
    s16 divisor = *(s16 *)(script + 2);

    new_var = src->unk5C;
    new_var2 = new_var - ((func_801AA620_State *)D_801E4F88)->unk5C;
    ((func_801AA620_State *)D_801E4F88)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_801AA620_State *)D_801E4F88)->unk60;
    ((func_801AA620_State *)D_801E4F88)->unk78 = new_var2 / divisor;
    ((func_801AA620_State *)D_801E4F88)->unk7C = (new_var2 = src->unk64 - ((func_801AA620_State *)D_801E4F88)->unk64) / divisor;
    script += 4;
    D_801E4F8C = (s32)script;
}

__asm__(".globl func_801AA730\nfunc_801AA730:\n\t.word 0x3C02801E\n\t.word 0x8C454F88\n\t.word 0x3C03801E\n\t.word 0x90A2001B\n\t.word 0x8C634F7C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440060\n\t.word 0x3C03801E\n\t.word 0x94820000\n\t.word 0x8C664F70\n\t.word 0x34421000\n\t.word 0xA4820000\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x00021242\n\t.word 0x3043000F\n\t.word 0x10600009\n\t.word 0x24020001\n\t.word 0x14620016\n\t.word 0x3C03801E\n\t.word 0x8CA2008C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x94A20090\n\t.word 0x0806A9F6\n\t.word 0xA4820010\n\t.L801AA79C:\n\t.word 0x8CA20094\n\t.word 0x24A30094\n\t.word 0xAC82001C\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0xA4820024\n\t.L801AA7D4:\n\t.word 0x3C03801E\n\t.L801AA7D8:\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC624F8C"); /* 0xBC */

void func_801AA7EC(void) {
    register u8 *base asm("v1") = D_801E4F88 + 0x50;
    s16 idx = *(s16 *)(D_801E4F8C + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx > 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801AF418[*(u8 *)(D_801E4F88 + 0x18)]();
        goto done;
call_a:
        func_801A3410();
    }
done:
    D_801E4F8C += 4;
}


void func_801AA894(void) {
    register u8 *base asm("v1") = D_801E4F88 + 0x50;
    s16 idx = *(s16 *)(D_801E4F8C + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx < 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801AF418[*(u8 *)(D_801E4F88 + 0x18)]();
        goto done;
call_a:
        func_801A3410();
    }
done:
    D_801E4F8C += 4;
}


__asm__(".globl func_801AA93C\nfunc_801AA93C:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801E\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E024F8C\n\t.word 0x8C834F88\n\t.word 0xAFBF0014\n\t.word 0x84420002\n\t.word 0x24630050\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x8C824F88\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F418\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x8E024F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE024F8C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801AA9D0(void) {
}

__asm__(".globl func_801AA9D8\nfunc_801AA9D8:\n\t.word 0x27BDFFE8\n\t.word 0x3C05801E\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E024F8C\n\t.word 0x8CA34F88\n\t.word 0xAFBF0014\n\t.word 0x94440002\n\t.word 0x24020007\n\t.word 0xA0620018\n\t.word 0x8CA24F88\n\t.word 0xA46400B0\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F418\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E024F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE024F8C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801AAA50(void) {
}

void func_801AAA58(void) {
}

void func_801AAA60(void) {
    extern u8 *D_801E4F88;
    extern s32 D_801E4F8C;
    typedef struct { u8 p0[24]; u8 flag; u8 p1[92-25]; s32 s0,s1,s2; u8 p2[148-104]; s16 a,b2,c; } S;
    S *p=(S*)D_801E4F88;
    p->flag=0;
    p->s0=p->a<<16;
    p->s1=p->b2<<16;
    p->s2=p->c<<16;
    D_801E4F8C+=0x2;
}

typedef struct {
    u8 pad[0x18];
    u8 unk18;
    u8 pad2[0x43];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
} MidpointEntity_801AAAA8;

void func_801AAAA8(void) {
    s32 t0;
    s32 a2;
    s32 a3;
    s32 a_raw = func_801A11DC(*(s16 *)((u8 *)D_801E4F8C + 2));
    s32 b_raw = func_801A11DC(*(s16 *)((u8 *)D_801E4F8C + 4));
    MidpointEntity_801AAAA8 *a = (MidpointEntity_801AAAA8 *)a_raw;
    MidpointEntity_801AAAA8 *b = (MidpointEntity_801AAAA8 *)b_raw;

    ((MidpointEntity_801AAAA8 *)D_801E4F88)->unk18 = a->unk18;
    t0 = a->unk5C;
    a2 = a->unk60;
    a3 = a->unk64;
    ((MidpointEntity_801AAAA8 *)D_801E4F88)->unk5C = (b->unk5C - t0) / 2 + t0;
    D_801E4F8C += 6;
    ((MidpointEntity_801AAAA8 *)D_801E4F88)->unk60 = (b->unk60 - a2) / 2 + a2;
    ((MidpointEntity_801AAAA8 *)D_801E4F88)->unk64 = (b->unk64 - a3) / 2 + a3;
    t0 = ((MidpointEntity_801AAAA8 *)D_801E4F88)->unk18;
    D_801AF418[t0]();
}

__asm__(".globl func_801AABA0\nfunc_801AABA0:\n\t.word 0x3C02801E\n\t.word 0x8C424F8C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C634F70\n\t.word 0x00000000\n\t.word 0x9463004A\n\t.word 0x00000000\n\t.word 0x2464FF9F\n\t.word 0x14800006\n\t.word 0x00401821\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x24650050\n\t.word 0x0806AB00\n\t.word 0x24430050\n\t.L801AABF0:\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x24650068\n\t.word 0x24430068\n\t.L801AAC00:\n\t.word 0x24070001\n\t.word 0x3C02801E\n\t.word 0x8C424F8C\n\t.word 0x00003021\n\t.word 0x84440002\n\t.L801AAC14:\n\t.word 0x00000000\n\t.word 0x00871024\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.L801AAC30:\n\t.word 0x00073840\n\t.word 0x24630004\n\t.word 0x24C60001\n\t.word 0x28C20006\n\t.word 0x1440FFF4\n\t.word 0x24A50004\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x3C03801B\n\t.word 0x90440018\n\t.word 0x2463F418\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC624F8C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xFC */

extern void func_801A3410__c9(u8 *, s32 *, s32, s16) __asm__("func_801A3410");

void func_801AAC9C(void) {
    u8 *src;
    s32 *dst;
    u32 mask;
    s32 i;
    s32 bits;
    s32 j;

    src = (u8 *)func_801A11DC(*(s16 *)(D_801E4F8C + 4)) + 0x8C;
    mask = 1;
    i = 0;
    dst = (s32 *)(D_801E4F88 + 0x50);
    bits = *(s16 *)(D_801E4F8C + 2);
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
    func_801A3410__c9(src, dst, mask, bits);
    bits = *(u8 *)(D_801E4F88 + 0x18);
    D_801AF418[bits]();
    D_801E4F8C += 6;
}

void func_801AAD80(void) {
}

void func_801AAD88(void) {
}

__asm__(".globl func_801AAD90\nfunc_801AAD90:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801E\n\t.word 0xAFB3001C\n\t.word 0x3C13801E\n\t.word 0x8EA24F88\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C02801E\n\t.word 0x8C434F7C\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E624F8C\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C02801E\n\t.word 0x8E624F8C\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C14801E\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801AAE50:\n\t.word 0x00033C03\n\t.word 0x8E824F6C\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA34F88\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L801AAE98:\n\t.word 0x8E834F6C\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA44F88\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E624F8C\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE624F8C\n\t.word 0x00071400\n\t.word 0x0806ABC4\n\t.word 0xAC820060\n\t.L801AAED0:\n\t.word 0x8C434F6C\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA44F88\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E624F8C\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE624F8C\n\t.word 0xAC830064\n\t.L801AAF10:\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F418\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801AAF64\nfunc_801AAF64:\n\t.word 0x3C03801E\n\t.word 0x3C04801E\n\t.word 0x8C824F7C\n\t.word 0x8C634F8C\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L801AAFB4:\n\t.word 0x8E834F7C\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C06887E\n\t.word 0x24E70040\n\t.word 0x3C02801E\n\t.word 0x8C444F6C\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E824F7C\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L801AB01C:\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C02801E\n\t.word 0x8C424F7C\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB05C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB074:\n\t.word 0x00008812\n\t.word 0x3C02801E\n\t.word 0x8C434F88\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L801AB08C:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB0A4:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB0BC:\n\t.word 0x00009812\n\t.word 0x3C02801E\n\t.word 0x8C434F88\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L801AB0D4:\n\t.word 0x10400011\n\t.word 0x3C02801E\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB0EC:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB104:\n\t.word 0x00009012\n\t.word 0x3C02801E\n\t.word 0x8C434F88\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C02801E\n\t.L801AB11C:\n\t.word 0x8C424F88\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F418\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624F8C\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

extern s32 D_801E4F8C;
extern u8 *D_801E4F88;
func_801AB180(void) {
    u16 t;
    s32 sh, d;
    t = *(u16 *)(D_801E4F8C + 2);
    sh = t << 16;
    d = (((u32)sh >> 15) & 0x1E) + 4;
    *(u8 *)(D_801E4F88 + 0x18) = sh >> 24;
    *(s32 *)(D_801E4F88 + 0xA0) = D_801E4F8C + 4;
    D_801E4F8C += d;
}


__asm__(".globl func_801AB1C8\nfunc_801AB1C8:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801E\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x3C03801E\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C634F7C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C834F70\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801E\n\t.word 0x8C424F6C\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L801AB258:\n\t.word 0x10400003\n\t.word 0x3C02801E\n\t.word 0x00809021\n\t.L801AB264:\n\t.word 0x3C02801E\n\t.L801AB268:\n\t.word 0x8C424F8C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L801AB294:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L801AB2A4:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F418\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624F8C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

__asm__(".globl func_801AB318\nfunc_801AB318:\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x8C424F8C\n\t.word 0x8C634F70\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x84440002\n\t.word 0x8471004A\n\t.word 0x0C068477\n\t.word 0x00008021\n\t.word 0x2453008C\n\t.word 0x3C02801B\n\t.word 0x2455F7A0\n\t.word 0x3C02801E\n\t.word 0x3C03801B\n\t.word 0x8C424F88\n\t.word 0x2474F798\n\t.word 0x24520050\n\t.L801AB378:\n\t.word 0x32228000\n\t.word 0x1040000F\n\t.word 0x02151021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x02631021\n\t.word 0x84440000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x02141821\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0x02432021\n\t.word 0x8C830000\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAC830000\n\t.L801AB3BC:\n\t.word 0x26100001\n\t.word 0x2A020006\n\t.word 0x1440FFEC\n\t.word 0x00118840\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F418\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624F8C\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x124 */

extern s32 func_801A1674(s32);
extern s32 *D_801E4F88__a43c __asm__("D_801E4F88");

void func_801AB43C(void) {
    s32 s2, a, t;

    s2 = func_801A1674(0x1000);
    a = func_801A1674(*(s16 *)(D_801E4F8C + 4));
    t = a + *(s16 *)(D_801E4F8C + 2);
    *(D_801E4F88__a43c + 0x19) += (rcos(s2) * t) << 4;
    a = func_801A1674(*(s16 *)(D_801E4F8C + 8));
    t = a + *(s16 *)(D_801E4F8C + 6);
    *(D_801E4F88__a43c + 0x17) += (rsin(s2) * t) << 4;
    D_801E4F8C += 0xA;
}

__asm__(".globl func_801AB51C\nfunc_801AB51C:\n\t.word 0x3C02801E\n\t.word 0x00002821\n\t.word 0x8C424F88\n\t.word 0x3C04801E\n\t.word 0x24490050\n\t.word 0x24480068\n\t.word 0x3C02801E\n\t.word 0x8C434F8C\n\t.word 0x8C824F70\n\t.word 0x84670002\n\t.word 0x9442004A\n\t.word 0x84660004\n\t.word 0x00022400\n\t.L801AB550:\n\t.word 0x04810015\n\t.word 0x01251021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00021200\n\t.word 0x00005012\n\t.word 0x01421023\n\t.word 0x00021200\n\t.word 0x0046001A\n\t.word 0x14C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB584:\n\t.word 0x2401FFFF\n\t.word 0x14C10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB59C:\n\t.word 0x00001012\n\t.word 0x01051821\n\t.word 0xAC620000\n\t.L801AB5A8:\n\t.word 0x24A50004\n\t.word 0x28A20018\n\t.word 0x1440FFE7\n\t.word 0x00042040\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC624F8C"); /* 0xB4 */

void func_801AB5D0(void) {
}

__asm__(".globl func_801AB5D8\nfunc_801AB5D8:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801E\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0x8C424F70\n\t.word 0x8E234F8C\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x0806AD92\n\t.word 0xAE224F8C\n\t.L801AB62C:\n\t.word 0x84640004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E234F8C\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE234F8C\n\t.L801AB648:\n\t.word 0x00004021\n\t.word 0x3C02801E\n\t.word 0x3C0A801E\n\t.word 0x8C434F88\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L801AB66C:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D434F8C\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB6B8:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB6D0:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD434F8C\n\t.word 0x0806ADD1\n\t.word 0x000421C3\n\t.L801AB6E4:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB720:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB738:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L801AB744:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L801AB74C:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C06ADE4\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801AB790\nfunc_801AB790:\n\t.word 0x3C02801E\n\t.word 0x8C454F88\n\t.word 0x00000000\n\t.word 0x84A20080\n\t.word 0x84A30082\n\t.word 0x00000000\n\t.word 0x10600002\n\t.word 0x0002202B\n\t.word 0x34840001\n\t.L801AB7B4:\n\t.word 0x84A20084\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840001\n\t.L801AB7C8:\n\t.word 0x84A20086\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801AB7DC:\n\t.word 0x84A20088\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801AB7F0:\n\t.word 0x84A2008A\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801AB804:\n\t.word 0x03E00008\n\t.word 0xA0A4001A"); /* 0x7C */

void func_801AB80C(void) {
    s32 *var_v1;
    s32 var_a2;
    s32 val;
    u8 *p742C;
    u8 *p7410;

    var_a2 = *(s16 *)(D_801E4F8C + 2);
    if (var_a2 == 0) {
        var_a2 = 1;
        var_v1 = (s32 *)(D_801E4F88 + 4);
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
    p742C = D_801E4F88;
    p7410 = D_801E4F6C;
    val = *(s16 *)(D_801E4F8C + 4) + D_801E4F8C;
    *(s32 *)(p742C + var_a2 * 4) = val;
    *(s32 *)(p7410 + 0xF0) = var_a2;
    func_801ABD38__b4w3(p7410, p742C, var_a2);
skip:
    D_801E4F8C += 6;
}

__asm__(".globl func_801AB8B4\nfunc_801AB8B4:\n\t.word 0x3C02801E\n\t.word 0x8C424F8C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84460002\n\t.word 0x00000000\n\t.word 0x14C0000F\n\t.word 0x3C02801E\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x24060001\n\t.word 0x24430004\n\t.L801AB8E4:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x3C02801E\n\t.word 0x24C60001\n\t.word 0x28C20004\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x0806AE53\n\t.word 0x3C03801E\n\t.L801AB90C:\n\t.word 0x3C047FFF\n\t.word 0x3484FFFF\n\t.word 0x8C424F8C\n\t.word 0x3C05801E\n\t.word 0x84430004\n\t.word 0x8CA54F88\n\t.word 0x00621821\n\t.word 0x00641824\n\t.word 0x00061080\n\t.word 0x3C04801E\n\t.word 0x8C844F6C\n\t.word 0x00451021\n\t.word 0xAC430000\n\t.word 0x0C06AF4E\n\t.word 0xAC8600F0\n\t.word 0x3C03801E\n\t.L801AB94C:\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC624F8C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xB4 */

void func_801AB968(void) {
    extern u8 *D_801E4F70;
    extern u8 *D_801E4F88;
    extern s32 D_801E4F8C;
    s32 n = *(u16 *)(D_801E4F70 + 0x4A) >> 14;
    if (n == 0) { *(u32 *)(D_801E4F88 + 0x8) = 0; *(u32 *)(D_801E4F88 + 0x4) = 0; }
    else { *(u32 *)(D_801E4F88 + n * 4) = 0; }
    D_801E4F8C += 2;
}

__asm__(".globl func_801AB9C4\nfunc_801AB9C4:\n\t.word 0x3C04801E\n\t.word 0x3C03801E\n\t.word 0x8C824F8C\n\t.word 0x8C634F88\n\t.word 0x84450002\n\t.word 0x24420002\n\t.word 0xAC824F8C\n\t.word 0x03E00008\n\t.word 0xA4650012"); /* 0x24 */

__asm__(".globl func_801AB9E8\nfunc_801AB9E8:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801E\n\t.word 0x8C424F7C\n\t.word 0x3C03801E\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x24634F98\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C02801E\n\t.word 0x00002821\n\t.L801ABA28:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C02801E\n\t.word 0x0806AE8A\n\t.word 0x24A50001\n\t.L801ABA44:\n\t.word 0x8C424F74\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L801ABA50:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x0806AE94\n\t.word 0x24E70001\n\t.L801ABA70:\n\t.word 0xA0470000\n\t.word 0x3C02801E\n\t.word 0x8C434F8C\n\t.word 0x3C02801E\n\t.word 0x84660002\n\t.word 0x8C444F7C\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C0683ED\n\t.word 0x00E02021\n\t.word 0x3C04801E\n\t.word 0x8C834F88\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C834F88\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C824F88\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L801ABB34:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C10801E\n\t.word 0x8E054F88\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C02801E\n\t.word 0x94A30014\n\t.word 0x8C444F7C\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE124F88\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801B\n\t.word 0x92460018\n\t.word 0x2463F418\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0xAE114F88\n\t.word 0x3C02801E\n\t.L801ABBC0:\n\t.word 0x3C04801E\n\t.word 0x8C434F6C\n\t.word 0x8C824F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC824F8C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_801ABBF8(void) {
    extern void func_801AB9E8(void);
    u8 *q;
    u16 v;
    func_801AB9E8();
    q = *(u8 **)(D_801E4F6C + 0xFC);
    v = *(u16 *)(u8 *)D_801E4F8C;
    D_801E4F8C += 2;
    *(u16 *)(q + 0x12) = v;
}

__asm__(".globl func_801ABC38\nfunc_801ABC38:\n\t.word 0x3C03801E\n\t.word 0x8C624F7C\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80500041\n\t.word 0x00000000\n\t.word 0x1A000012\n\t.word 0x00008821\n\t.word 0x3C14801E\n\t.word 0x00609821\n\t.word 0x3C12801E\n\t.L801ABC78:\n\t.word 0x0C06AE7A\n\t.word 0x2610FFFF\n\t.word 0x8E624F7C\n\t.word 0x8E834F6C\n\t.word 0x00511021\n\t.word 0x8C6300FC\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8E424F8C\n\t.word 0x26310001\n\t.word 0x2442FFFC\n\t.word 0x1E00FFF3\n\t.word 0xAE424F8C\n\t.L801ABCB0:\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624F8C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB0 */

extern void func_801AB9E8(void);
extern u8 *D_801E4F6C;
void func_801ABCE8(void) {
    func_801AB9E8();
    { u8 *p = D_801E4F6C; u8 *q = *(u8 **)(p + 0xFC); u8 *r = q - 0x100;
       *(u16*)(q+0x14)=*(u16*)(r+0x12); *(u16*)(q+0x16)=*(u16*)(r+0x14); }
}

void func_801ABD30(void) {
}

extern u8 *D_801E4F6C;
extern u8 *D_801E4F88;
void func_801ABD38(void) {
    u32 n = *(u32 *)(D_801E4F6C + 0xF0);
    u8 *p = D_801E4F88;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

__asm__(".globl func_801ABD64\nfunc_801ABD64:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801E\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E024F8C\n\t.word 0x8C834F88\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8E024F8C\n\t.word 0x8C844F88\n\t.word 0x94420004\n\t.word 0x3C03801B\n\t.word 0xA48200B0\n\t.word 0x90820018\n\t.word 0x2463F418\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E024F8C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE024F8C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

extern void *func_801ABDE4_f11DC(s16) __asm__("func_801A11DC");
extern s32 func_801ABDE4_f2194(s16, s16, s16, s16) __asm__("func_801A2194");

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
} func_801ABDE4_state;

typedef struct {
    u8 pad[0xFC];
    s32 unkFC;
} func_801ABDE4_aux;

extern u8 *D_801E4F8C__script __asm__("D_801E4F8C");
extern func_801ABDE4_state *D_801E4F88__state __asm__("D_801E4F88");
extern func_801ABDE4_aux *D_801E4F6C__aux __asm__("D_801E4F6C");

void func_801ABDE4(void) {
    s32 temp_s0;
    s32 temp_a0;
    func_801ABDE4_state *temp_s1;

    temp_s0 = *(s16 *)(D_801E4F8C__script + 0x2);
    D_801E4F88__state->unk18 = (u8) temp_s0;
    temp_a0 = *(s16 *)(D_801E4F8C__script + 0x4);
    D_801E4F88__state->unkB0 = temp_a0;
    temp_s1 = (func_801ABDE4_state *)func_801ABDE4_f11DC(temp_a0);
    if (temp_s0 == 3) {
        D_801E4F88__state->unk64 = func_801ABDE4_f2194(temp_s1->unk94, temp_s1->unk98, D_801E4F88__state->unk94, D_801E4F88__state->unk98) << 16;
        D_801E4F88__state->unk5C = D_801E4F6C__aux->unkFC << 16;
        temp_s0 = D_801E4F88__state->unk96 - temp_s1->unk96;
        D_801E4F88__state->unk60 = temp_s0 << 16;
    }
    D_801AF418[D_801E4F88__state->unk18]();
    D_801E4F8C__script += 6;
}

void func_801ABEEC(void) {
}

func_801ABEF4(void) {
    extern void func_801A17B8(s32);
    extern s32 D_801E4F8C;
    extern u8 *D_801E4F88;
    func_801A17B8(*(s16 *)(D_801E4F8C + 2));
    *(u8 *)((u8 *)D_801E4F88 + 0x1E) = 1;
    D_801E4F8C += 4;
}
; /* 0x54 */

extern u8 *D_801E4F88;
void func_801ABF48(void) {
    func_801ABEF4();
    D_801E4F88[0x1C] = 0x16;
}

extern u8 *D_801E4F88;
extern s32 D_801E4F8C;
void func_801ABF74(void) {
    func_801ABEF4();
    D_801E4F88[0x1E] = 0x2;
    { s32 p2=D_801E4F8C; u8 *p1=D_801E4F88; s32 t=*(s16*)p2; D_801E4F8C=p2+0x2; *(s32*)(p1+0xB8)=t; }
}

extern u8 * D_801E4F70;
extern u8 * D_801E4F88;
void func_801ABFBC(void) {
    func_801ABEF4();
    *(D_801E4F88 + 0x1E) = *(u16 *)(D_801E4F70 + 0x4A) >> 12;
}

extern u8 *D_801E4F88;
void func_801ABFF4(void) {
    func_801ABEF4();
    D_801E4F88[0x1E] = 0x9;
}

extern u8 *D_801E4F88;
void func_801AC020(void) {
    func_801ABEF4();
    D_801E4F88[0x1C] = 0x5;
}

extern u8 *D_801E4F88;
void func_801AC04C(void) {
    func_801ABEF4();
    D_801E4F88[0x1C] = 0x6;
}

void func_801AC078(void) {
    extern u8 *D_801E4F70;
    extern u8 *D_801E4F88;
    extern s32 D_801E4F8C;
    register u16 v asm("v0");
    register u8 b asm("v1");

    v = *(u16 *)((u8 *)D_801E4F70 + 0x4A);
    b = *(u8 *)((u8 *)D_801E4F88 + 0xDE);
    *(u8 *)((u8 *)D_801E4F88 + 0xDE) = b & ~(v >> 9);
    D_801E4F8C += 2;
}



















































void func_801AC0B8(void) {

    register u32 h asm("v0");
    register s32 v asm("a0");
    h = *(u16 *)(D_801E4F70 + 0x4A);
    v = h >> 9;
    if (v & 3) *(s8 *)(D_801E4F88 + 0xDE) = v;
    else *(s8 *)(D_801E4F88 + 0xDE) = *(u8 *)(D_801E4F88 + 0xDE) | v;
    D_801E4F8C += 2;
}


void func_801AC118(void) {
    extern u8 *D_801E4F70;
    extern u8 *D_801E4F88;
    extern s32 D_801E4F8C;
    s32 x = *(u16 *)(D_801E4F70 + 0x4A) >> 9;
    D_801E4F88[0xde] |= x;
    *(u16 *)(D_801E4F88 + 0xc0) = *(u16 *)(D_801E4F8C + 0x2);
    D_801E4F8C += 0x4;
}

__asm__(".globl func_801AC15C\nfunc_801AC15C:\n\t.word 0x3C02801E\n\t.word 0x3C04801E\n\t.word 0x8C454F88\n\t.word 0x8C824F8C\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC824F8C\n\t.word 0x34638000\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

__asm__(".globl func_801AC184\nfunc_801AC184:\n\t.word 0x3C02801E\n\t.word 0x3C04801E\n\t.word 0x8C454F88\n\t.word 0x8C824F8C\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC824F8C\n\t.word 0x30637FFF\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

extern u8 *D_801E4F70;
extern s32 D_801E4F8C;
extern void func_801A10EC(s32 arg0);
void func_801AC1AC(void) {
    func_801A10EC(D_801E4F70[0x42]);
    D_801E4F8C += 0x2;
}


extern u8 *D_801E4F70;
extern s32 D_801E4F8C;
extern void func_801A10EC(s32 arg0);
void func_801AC1E8(void) {
    func_801A10EC(D_801E4F70[0x42]);
    D_801E4F8C += 0x2;
}


void func_801AC224(void) {
    func_801A114C((s32)*(u8 *)((u8 *)D_801E4F70 + 0x42));
    D_801E4F8C += 2;
}

__asm__(".globl func_801AC260\nfunc_801AC260:\n\t.word 0x3C03801E\n\t.word 0x3C04801E\n\t.word 0x8C824F8C\n\t.word 0x8C654F88\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC824F8C\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x24 */

void func_801AC284(void) {
}

void func_801AC28C(void) {
}

void func_801AC294(void) {
}

extern u8 *D_801E4F70__b14_81 __asm__("D_801E4F70");
extern u8 *D_801E4F74__b14_81 __asm__("D_801E4F74");
extern u32 D_801E4F7C__b14_81 __asm__("D_801E4F7C");
extern u8 *D_801E4F88__b14_81 __asm__("D_801E4F88");
extern u8 *D_801E4F8C__b14_81 __asm__("D_801E4F8C");
extern s32 func_800BC060__b14_81(u16 *, u8 *, s32, s32) __asm__("func_800BC060");

void func_801AC29C(void) {
    u8 *a1 = D_801E4F88__b14_81;
    u8 *obj = *(u8 **)((a1[0x1B] << 2) + (u32)D_801E4F7C__b14_81 + 0x60);
    u8 *d60 = D_801E4F70__b14_81;

    if (!(*(u16 *)(d60 + 0x4A) & 0x8000)) {
        *(u16 *)obj |= 0x20;
        *(s32 *)(D_801E4F74__b14_81 + 0x7C) = func_800BC060__b14_81((u16 *)obj, *(u8 **)(d60 + 0x4C), 4, *(s32 *)(D_801E4F74__b14_81 + 0x7C));
    } else {
        *(u16 *)obj &= 0xFFDF;
    }
    D_801E4F8C__b14_81 += 2;
}


__asm__(".globl func_801AC348\nfunc_801AC348:\n\t.word 0x3C02801E\n\t.word 0x8C424F8C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84650094\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B0E4\n\t.word 0x240500FF\n\t.L801AC384:\n\t.word 0x04A10002\n\t.word 0x00000000\n\t.word 0x00002821\n\t.L801AC390:\n\t.word 0x84640096\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B0EE\n\t.word 0x240400FF\n\t.L801AC3AC:\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801AC3B8:\n\t.word 0x84630098\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B0F8\n\t.word 0x240300FF\n\t.L801AC3D4:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801AC3E0:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801E\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x8C844F88\n\t.word 0x24420004\n\t.word 0xAC624F8C\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xE0 */

__asm__(".globl func_801AC428\nfunc_801AC428:\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400009\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x24420004\n\t.word 0xAC624F8C\n\t.word 0x00062200\n\t.word 0x0806B123\n\t.word 0x00062C00\n\t.L801AC468:\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x84440004\n\t.word 0x84450006\n\t.word 0x24420008\n\t.word 0xAC624F8C\n\t.word 0x00042200\n\t.word 0x00052C00\n\t.L801AC48C:\n\t.word 0x00C41825\n\t.word 0x3C02801E\n\t.word 0x8C444F88\n\t.word 0x00653025\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00622824\n\t.word 0x00C51025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0x8C */

__asm__(".globl func_801AC4B4\nfunc_801AC4B4:\n\t.word 0x3C02801E\n\t.word 0x8C424F8C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x84A6008C\n\t.word 0x84A20094\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x246300FF\n\t.L801AC4F4:\n\t.word 0x84A20096\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00033A03\n\t.word 0x248400FF\n\t.L801AC510:\n\t.word 0x84A20098\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00042203\n\t.word 0x244200FF\n\t.L801AC52C:\n\t.word 0x00021A03\n\t.word 0x28E20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B154\n\t.word 0x240700FF\n\t.L801AC544:\n\t.word 0x04E10003\n\t.word 0x28820100\n\t.word 0x00003821\n\t.L801AC550:\n\t.word 0x28820100\n\t.L801AC554:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B15C\n\t.word 0x240400FF\n\t.L801AC564:\n\t.word 0x04810003\n\t.word 0x28620100\n\t.word 0x00002021\n\t.L801AC570:\n\t.word 0x28620100\n\t.L801AC574:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B164\n\t.word 0x240300FF\n\t.L801AC584:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801AC590:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00E41025\n\t.word 0x00433825\n\t.word 0x3C04801E\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x8C844F88\n\t.word 0x24420004\n\t.word 0xAC624F8C\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00E31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x124 */

__asm__(".globl func_801AC5D8\nfunc_801AC5D8:\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x00000000\n\t.word 0x8445008C\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B183\n\t.word 0x240500FF\n\t.L801AC600:\n\t.word 0x04A10003\n\t.word 0x3C02801E\n\t.word 0x00002821\n\t.L801AC60C:\n\t.word 0x3C02801E\n\t.L801AC610:\n\t.word 0x8C424F88\n\t.word 0x00000000\n\t.word 0x8444008E\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B190\n\t.word 0x240400FF\n\t.L801AC634:\n\t.word 0x04810003\n\t.word 0x3C02801E\n\t.word 0x00002021\n\t.L801AC640:\n\t.word 0x3C02801E\n\t.L801AC644:\n\t.word 0x8C424F88\n\t.word 0x00000000\n\t.word 0x84430090\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B19D\n\t.word 0x240300FF\n\t.L801AC668:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801AC674:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801E\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x8C844F88\n\t.word 0x24420002\n\t.word 0xAC624F8C\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0xDC */

__asm__(".globl func_801AC6B4\nfunc_801AC6B4:\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x28A20004\n\t.word 0x1040000D\n\t.word 0x3C02801E\n\t.word 0x8C444F88\n\t.word 0x00000000\n\t.word 0x94820092\n\t.word 0x00052940\n\t.word 0x3042019F\n\t.word 0x00A22825\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0xA4850092\n\t.word 0x00431025\n\t.word 0x0806B1CC\n\t.word 0xAC8200CC\n\t.L801AC708:\n\t.word 0x3C04FDFF\n\t.word 0x8C434F88\n\t.word 0x3484FFFF\n\t.word 0x84650092\n\t.word 0x8C6200CC\n\t.word 0x30A5FF9F\n\t.word 0x34A50020\n\t.word 0x00441024\n\t.word 0xAC6200CC\n\t.word 0xA4650092\n\t.L801AC730:\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC624F8C"); /* 0x94 */

void func_801AC748(void) {
    extern s32 D_801E4F8C;
    extern u8 *D_801E4F7C;
    extern u8 *D_801E4F88;
    s32 t, lo, hi2, hi;
    u16 base;
    u8 *qptr;
    t = *(s16 *)(D_801E4F8C + 2);
    D_801E4F8C += 4;
    hi2 = t & 0x1F0;
    lo = t & 0xF;
    qptr = D_801E4F7C;
    base = *(u16 *)(qptr + 0x1C);
    hi = hi2 << 2;
    *(u16 *)(D_801E4F88 + 0x9A) = base + lo + hi;
}

__asm__(".globl func_801AC790\nfunc_801AC790:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0x8E224F8C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C0686AA\n\t.word 0x00108400\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x24425ED8\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C654F6C\n\t.word 0x8E264F8C\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C03801E\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C634F70\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C02801E\n\t.word 0x0806B22E\n\t.word 0x3C03801E\n\t.L801AC840:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E224F8C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806B23C\n\t.word 0xAE224F8C\n\t.L801AC880:\n\t.word 0x3C02801E\n\t.word 0x84C30006\n\t.word 0x8C424F88\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E224F8C\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806B23C\n\t.word 0xAE224F8C\n\t.L801AC8B8:\n\t.word 0x8C444F6C\n\t.word 0x8C634F88\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC624F8C\n\t.L801AC8F0:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_801AC908(void) {
}

void func_801AC910(void) {
}

extern u32 D_800E3D10;
extern void func_801A20C4__call(u8 *, s32, s32, u8 *) __asm__("func_801A20C4");

void func_801AC918(void) {
    s32 red, green, blue, raw, blueAdj;
    u8 *p;
    s32 color;

    color = D_800E3D10;
    if ((*(u16 *)(D_801E4F70 + 0x4A) >> 9) != 0) {
        p = D_801E4F88 + 0x8C;
    } else {
        p = D_801E4F88 + 0x94;
    }
    raw = color & 0xFF;
    red = raw - 0x80;
    raw = (color & 0xFF00) >> 8;
    green = raw - 0x80;
    raw = ((u32)color >> 16) & 0xFF;
    blue = raw;
    blueAdj = blue - 0x80;
    *(s32 *)(D_801E4F6C + 0xF0) = *(s16 *)p + red;
    *(s32 *)(D_801E4F6C + 0xF4) = *(s16 *)(p + 2) + green;
    *(s32 *)(D_801E4F6C + 0xF8) = *(s16 *)(p + 4) + blueAdj;
    func_801A20C4__call(D_801E4F6C, green, blue, p);
    *(s32 *)(*(u8 **)(D_801E4F7C + *(u8 *)(D_801E4F88 + 0x1B) * 4 + 0x60) + 0x28) = *(s32 *)(D_801E4F6C + 0xFC);
    D_801E4F8C += 2;
}

extern u8 *D_801E4F6C;
extern u8 *D_801E4F88;
extern s32 D_801E4F8C;
extern void func_801A20C4(void);
extern u8 D_800EF738;

void func_801ACA00(void) {
    u8 *tint;
    s32 a0;
    s32 a1;
    s32 i;

    *(s32 *)(D_801E4F6C + 0xF0) = *(s16 *)(D_801E4F88 + 0x94);
    *(s32 *)(D_801E4F6C + 0xF4) = *(s16 *)(D_801E4F88 + 0x96);
    *(s32 *)(D_801E4F6C + 0xF8) = *(s16 *)(D_801E4F88 + 0x98);
    func_801A20C4();
    a1 = *(s32 *)(D_801E4F6C + 0xFC);
    a0 = *(s16 *)(D_801E4F88 + 0x8C) * 0x10;
    if (a0 < 0) {
        a0 = 0;
    } else if (a0 > 0x1000) {
        a0 = 0x1000;
    }
    tint = &D_800EF738;
    for (i = 4; i > 0; i--) {
        *(s16 *)(tint + 2) = a0;
        *(u32 *)(tint + 0x28) = a1;
        tint += 0x2C;
    }
    D_801E4F8C += 2;
}

__asm__(".globl func_801ACAC8\nfunc_801ACAC8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E054F8C\n\t.word 0x3C03801E\n\t.word 0xAFBF0014\n\t.word 0x84A20002\n\t.word 0x8C644F88\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200B8\n\t.word 0x84A20004\n\t.word 0x3C03801E\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200BC\n\t.word 0x84A20006\n\t.word 0x24665ED8\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200C0\n\t.word 0x84A20008\n\t.word 0x00000000\n\t.word 0xAC8200C4\n\t.word 0x0C068462\n\t.word 0x2404001D\n\t.word 0x8E024F8C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAE024F8C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_801ACB54(void) {
}

__asm__(".globl func_801ACB5C\nfunc_801ACB5C:\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x24645ED8\n\t.word 0x8C424F8C\n\t.word 0x00003821\n\t.word 0x84430002\n\t.word 0x84420004\n\t.word 0x00031A40\n\t.word 0x00A32821\n\t.word 0x00021240\n\t.word 0x00C23021\n\t.word 0x00642021\n\t.L801ACB8C:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xAC820000\n\t.word 0xACA20000\n\t.word 0x24A50004\n\t.word 0x28E20080\n\t.word 0x1440FFF8\n\t.word 0x24840004\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC624F8C"); /* 0x6C */

__asm__(".globl func_801ACBC8\nfunc_801ACBC8:\n\t.word 0x3C02801E\n\t.word 0x90425E54\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C10801E\n\t.word 0x3C02801E\n\t.word 0x8E034F8C\n\t.word 0x8C424F74\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E024F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806B340\n\t.word 0xAE024F8C\n\t.L801ACC38:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C02801E\n\t.word 0x8E054F8C\n\t.word 0x8C424F74\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C03801E\n\t.word 0x24634A08\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E024F8C\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806B340\n\t.word 0xAE024F8C\n\t.L801ACC9C:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C10801E\n\t.word 0x3C02801E\n\t.word 0x8C424F74\n\t.word 0x8E044F8C\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E024F8C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806B340\n\t.word 0xAE024F8C\n\t.L801ACCD4:\n\t.word 0x0C06B3BD\n\t.word 0x00000000\n\t.word 0x0806B340\n\t.word 0x00000000\n\t.L801ACCE4:\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x8C634F70\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801ACD00:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_801ACF80();                                  /* extern */

void func_801ACD14(void) {
    func_801ACF80();
}

__asm__(".globl func_801ACD34\nfunc_801ACD34:\n\t.word 0x3C02801E\n\t.word 0x90425E54\n\t.word 0x27BDFFE8\n\t.word 0x1440000D\n\t.word 0xAFBF0010\n\t.word 0x0C06B3BD\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C03801E\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C06B3E0\n\t.word 0xAC624F8C\n\t.word 0x10400008\n\t.word 0x00000000\n\t.L801ACD78:\n\t.word 0x3C03801E\n\t.L801ACD7C:\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x8C634F70\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801ACD94:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern s32 D_801E4F8C;

void func_801ACDA4(void) {
    D_801E4F8C += 8;
}

extern s32 D_801E4F8C;

void func_801ACDBC(void) {
    D_801E4F8C += 6;
}

extern s32 D_801E4F8C;

void func_801ACDD4(void) {
    D_801E4F8C += 0xA;
}

void func_801ACDEC(void) {
}

extern void func_801A1B14(s16);
extern s32 func_801A1B8C__b3w7(s16, void *) __asm__("func_801A1B8C");
extern u8 *D_801E4F6C__b3w7 __asm__("D_801E4F6C");
extern u8 *D_801E4F88__b3w7 __asm__("D_801E4F88");
extern u8 *D_801E4F8C__b3w7 __asm__("D_801E4F8C");

void func_801ACDF4(void) {
    s16 angle = *(s16 *)(D_801E4F8C__b3w7 + 2);

    if (angle != -1) {
        func_801A1B14(angle);
        *(u16 *)(D_801E4F88__b3w7 + 0x92) = *(u16 *)(D_801E4F6C__b3w7 + 0xFC);
        *(u16 *)(D_801E4F88__b3w7 + 0x9E) = *(u16 *)(D_801E4F6C__b3w7 + 0xF8);
        *(u16 *)(D_801E4F88__b3w7 + 0x9A) = func_801A1B8C__b3w7(angle, D_801E4F88__b3w7);
    } else {
        *(u16 *)(D_801E4F88__b3w7 + 0x92) = 0;
        *(u16 *)(D_801E4F88__b3w7 + 0x9A) = 0;
        *(u16 *)(D_801E4F88__b3w7 + 0x9E) = 0;
    }
    D_801E4F8C__b3w7 += 4;
}

extern u8 *D_801E4F88;
extern s32 D_801E4F8C;
void func_801ACE9C(void) {
    u16 temp_v1;
    *(u16 *)((u8 *)((u8 *)D_801E4F88) + 0x92) = (u16)(*(u16 *)((u8 *)((u8 *)D_801E4F8C) + 0x2));
    temp_v1 = (*(u16 *)((u8 *)((u8 *)D_801E4F8C) + 0x4));
    D_801E4F8C += 6;
    *(u16 *)((u8 *)((u8 *)D_801E4F88) + 0x9A) = temp_v1;
}

void func_801ACECC(void) {
}

void func_801ACED4(void) {
}

void func_801ACEDC(void) {
}

void func_801ACEE4(void) {
}

void func_801ACEEC(void) {
}

__asm__(".globl func_801ACEF4\nfunc_801ACEF4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E024F8C\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068679\n\t.word 0x00000000\n\t.word 0x3C02801E\n\t.word 0x8C424F6C\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C06863C\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800006\n\t.word 0x3C03801E\n\t.word 0x8E024F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806B3DA\n\t.word 0xAE024F8C\n\t.L801ACF50:\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x8C634F70\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801ACF68:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801ACF80\nfunc_801ACF80:\n\t.word 0x3C02801E\n\t.word 0x90425E54\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400016\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E024F8C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C0686AA\n\t.word 0x00000000\n\t.word 0x3C02801E\n\t.word 0x8C424F6C\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C06863C\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800007\n\t.word 0x3C03801E\n\t.word 0x8E024F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806B402\n\t.word 0xAE024F8C\n\t.L801ACFEC:\n\t.word 0x3C03801E\n\t.L801ACFF0:\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x8C634F70\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AD008:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801AD020\nfunc_801AD020:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801E\n\t.word 0x8C444F88\n\t.word 0x02002821\n\t.word 0x0C0103F9\n\t.word 0x24840094\n\t.word 0x3C02801E\n\t.word 0x2443512C\n\t.word 0x8C42512C\n\t.word 0x2464FFEC\n\t.word 0xAE020014\n\t.word 0x8C620004\n\t.word 0x26060014\n\t.word 0xACC20004\n\t.word 0x8C620008\n\t.word 0x02002821\n\t.word 0x0C0100DD\n\t.word 0xACC20008\n\t.word 0x3C03801E\n\t.word 0xA6000048\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624F8C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_801AD0A4(void) {
    extern u8 *func_801A1324__recon(void) __asm__("func_801A1324");
    extern u8 *D_801E4F6C__recon __asm__("D_801E4F6C");
    extern u8 *D_801E4F88__recon __asm__("D_801E4F88");
    extern u8 D_801E5118__recon[] __asm__("D_801E5118");
    extern u8 *D_801E4F74__recon __asm__("D_801E4F74");
    extern s32 D_801E4F8C__recon __asm__("D_801E4F8C");
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotTrans(void *, void *, void *);
    u8 *temp_s0;
    u8 *base;

    temp_s0 = func_801A1324__recon();
    base = &D_801E5118__recon[0];
    SetRotMatrix(base);
    SetTransMatrix(base);
    RotTrans((s16 *)((u8 *)D_801E4F88__recon + 0x94), temp_s0 + 0x14, (s32 *)((u8 *)D_801E4F6C__recon + 0xF0));
    *(s32 *)(temp_s0 + 0x00) = *(s32 *)(base + 0x00);
    *(s32 *)(temp_s0 + 0x04) = *(s32 *)(base + 0x04);
    *(s32 *)(temp_s0 + 0x08) = *(s32 *)(base + 0x08);
    *(s32 *)(temp_s0 + 0x0C) = *(s32 *)(base + 0x0C);
    *(s32 *)(temp_s0 + 0x10) = *(s32 *)(base + 0x10);
    *(u16 *)(temp_s0 + 0x12) = *(u16 *)((u8 *)D_801E4F74__recon + 0x02);
    D_801E4F8C__recon += 4;
}

void func_801AD178(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(void *, s32);
    extern u8 *D_801E4F70;
    extern u8 *D_801E4F88;
    extern s16 *D_801E4F74;
    extern s32 D_801E4F8C;
    extern u8 D_801E5118[];
    void MulMatrix0(void *, void *, void *);
    u8 *s0 = func_801A1324();
    s32 mode = *(u16 *)(D_801E4F70 + 0x4A) >> 12;
    void *v0 = func_801A1440(D_801E4F88 + 0x8C, mode);

    MulMatrix0(D_801E5118, v0, s0);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801E4F88 + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801E4F88 + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801E4F88 + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)((u8 *)D_801E4F74 + 2);
    SetRotMatrix(D_801E5118);
    SetTransMatrix(D_801E5118);
    RotTrans(D_801E4F88 + 0x94, s1 + 0x14, D_801E4F6C + 0xF0);
    MulMatrix0(D_801E5118,
               func_801A1440((s32)(D_801E4F88 + 0x8C), *(u16 *)(D_801E4F70 + 0x4A) >> 12),
               s1);
    *(u16 *)(s1 + 0x12) = 0;
    D_801E4F8C += 4;
}

void func_801AD230(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(s32, u32);
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void RotTrans(void *, void *, void *);
    extern void MulMatrix0(void *, void *, void *);
    extern u8 *D_801E4F88;
    extern u8 *D_801E4F6C;
    extern u8 *D_801E4F70;
    extern s32 D_801E4F8C;
    extern u8 D_801E5118[];
    u8 *s1 = func_801A1324();

    SetRotMatrix(D_801E5118);
    SetTransMatrix(D_801E5118);
    RotTrans(D_801E4F88 + 0x94, s1 + 0x14, D_801E4F6C + 0xF0);
    MulMatrix0(D_801E5118,
               func_801A1440((s32)(D_801E4F88 + 0x8C), *(u16 *)(D_801E4F70 + 0x4A) >> 12),
               s1);
    *(u16 *)(s1 + 0x12) = 0;
    D_801E4F8C += 4;
}

void func_801AD2E4(void) {
    extern void MulMatrix(void *, void *);
    extern void *func_801A1324(void);
    extern void *func_801A13B4__q3s(s16) __asm__("func_801A13B4");
    u8 *temp_s1;
    u8 *temp_s3;
    u8 *m;
    s32 *temp_a0;

    temp_s1 = func_801A1324();
    temp_s3 = func_801A13B4__q3s(*(s16 *)((u8 *)D_801E4F8C + 4));
    m = D_801E5118;
    RotMatrix((s16 *)(D_801E4F88 + 0x8C), temp_s1);
    MulMatrix(temp_s1, m);
    MulMatrix(temp_s1, temp_s3);
    *(s32 *)(temp_s1 + 0x14) = *(s16 *)(D_801E4F88 + 0x94);
    temp_a0 = (s32 *)(temp_s1 + 0x14);
    temp_a0[1] = *(s16 *)(D_801E4F88 + 0x96);
    temp_a0[2] = *(s16 *)(D_801E4F88 + 0x98);
    *(u16 *)(temp_s1 + 0x12) = 0;
    D_801E4F8C += 6;
}

void func_801AD3B8(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(void *, u32);
    extern u8 *D_801E4F70;
    extern u8 *D_801E4F88;
    extern s16 *D_801E4F74;
    extern s32 D_801E4F8C;
    u8 *s0;
    u8 *src;
    u16 rot;

    s0 = func_801A1324();
    rot = *(u16 *)(D_801E4F70 + 0x4A) >> 0xC;
    src = func_801A1440(D_801E4F88 + 0x8C, rot);
    *(u32 *)(s0 + 0x00) = *(u32 *)(src + 0x00);
    *(u32 *)(s0 + 0x04) = *(u32 *)(src + 0x04);
    *(u32 *)(s0 + 0x08) = *(u32 *)(src + 0x08);
    *(u32 *)(s0 + 0x0C) = *(u32 *)(src + 0x0C);
    *(u32 *)(s0 + 0x10) = *(u32 *)(src + 0x10);
    *(u32 *)(s0 + 0x14) = *(s16 *)(D_801E4F88 + 0x94);
    *(u32 *)(s0 + 0x18) = *(s16 *)(D_801E4F88 + 0x96);
    *(u32 *)(s0 + 0x1C) = *(s16 *)(D_801E4F88 + 0x98);
    *(u16 *)(s0 + 0x12) = *(u16 *)((u8 *)D_801E4F74 + 0x02);
    D_801E4F8C += 4;
}

__asm__(".globl func_801AD498\nfunc_801AD498:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x26105118\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0x00408821\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C10801E\n\t.word 0x3C02801E\n\t.word 0x8E044F88\n\t.word 0x8C464F6C\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x8E044F88\n\t.word 0x02202821\n\t.word 0x0C0103F9\n\t.word 0x2484008C\n\t.word 0x3C03801E\n\t.word 0xA6200012\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624F8C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

extern s32 D_801E4F8C;

void func_801AD528(void) {
    D_801E4F8C += 4;
}

__asm__(".globl func_801AD540\nfunc_801AD540:\n\t.word 0x3C02801E\n\t.word 0x8C424F8C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84510002\n\t.word 0x0C068477\n\t.word 0x02202021\n\t.word 0x0C0684C9\n\t.word 0x00408021\n\t.word 0x3C03801E\n\t.word 0x8C724F88\n\t.word 0xAC704F88\n\t.word 0x16200004\n\t.word 0x00408021\n\t.word 0x3C02801E\n\t.word 0x0806B567\n\t.word 0x24445118\n\t.L801AD590:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00402021\n\t.L801AD59C:\n\t.word 0x3C02801E\n\t.word 0x8C424F8C\n\t.word 0x3C03801E\n\t.word 0xAC724F88\n\t.word 0x84520004\n\t.word 0x00000000\n\t.word 0x12400004\n\t.word 0x02002821\n\t.word 0x8C624F88\n\t.word 0x00000000\n\t.word 0x00522821\n\t.L801AD5C8:\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400006\n\t.word 0x3C02801E\n\t.word 0x8C424F74\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x0806B582\n\t.word 0xA6020012\n\t.L801AD604:\n\t.word 0xA6000012\n\t.L801AD608:\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC624F8C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

extern s32 func_801A11DC(s16);
extern s32 func_801A1324(void);
extern void func_801A15C0(s32, s32);
extern s32 D_801E4F8C;
extern u8 *D_801E4F88;

void func_801AD638(void) {
    s32 v, prev, s0, a0;
    s16 h4, h6;

    v = func_801A11DC(*(s16 *)(D_801E4F8C + 2));
    prev = (s32)D_801E4F88;
    D_801E4F88 = (u8 *)v;
    h4 = *(s16 *)(D_801E4F8C + 4);
    if (h4 == 0) s0 = func_801A1324(); else s0 = v + h4;
    D_801E4F88 = (u8 *)prev;
    h6 = *(s16 *)(D_801E4F8C + 6);
    if (h6 == 0) a0 = func_801A1324(); else a0 = prev + h6;
    func_801A15C0(a0, s0);
    D_801E4F8C += 8;
}

__asm__(".globl func_801AD6F4\nfunc_801AD6F4:\n\t.word 0x3C04801E\n\t.word 0x3C03801E\n\t.word 0x8C824F8C\n\t.word 0x8C634F88\n\t.word 0x84450002\n\t.word 0x24420004\n\t.word 0xAC824F8C\n\t.word 0x03E00008\n\t.word 0xA465009C"); /* 0x24 */

__asm__(".globl func_801AD718\nfunc_801AD718:\n\t.word 0x3C02801E\n\t.word 0x8C424F8C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801E\n\t.word 0x8C524F88\n\t.word 0x0806B5D8\n\t.word 0x3C02801E\n\t.L801AD750:\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00409021\n\t.word 0x3C02801E\n\t.L801AD760:\n\t.word 0x8C424F8C\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801E\n\t.word 0x8C514F88\n\t.word 0x0806B5E4\n\t.word 0x00000000\n\t.L801AD784:\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00408821\n\t.L801AD790:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x26440094\n\t.word 0x26250094\n\t.word 0x00408021\n\t.word 0x0C0689BA\n\t.word 0x02003021\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x86220094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86220098\n\t.word 0x0806B605\n\t.word 0xAE02001C\n\t.L801AD7F0:\n\t.word 0x86420094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86420096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86420098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.L801AD814:\n\t.word 0x3C04801E\n\t.word 0x24845118\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C03801E\n\t.word 0xA6000012\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC624F8C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x144 */

extern void RotMatrix(void *, void *);
extern void MulMatrix0(void *, void *, void *);
extern void SetRotMatrix(void *);
extern void SetTransMatrix(void *);
extern void RotTrans(void *, void *, void *);
extern u8 *D_801E4F88;
extern u8 *D_801E4F6C;
extern s32 D_801E4F8C;
extern u8 D_801E50D8[];
extern u8 D_801E5B58[];

void func_801AD85C(void) {
    u8 *s2;
    u8 **s5;
    u8 **s4;
    s32 *s3;
    u8 *s0;
    u8 *s1;

    s2 = D_801E5B58;
    s5 = &D_801E4F88;
    s4 = &D_801E4F6C;
    s3 = &D_801E4F8C;
    s0 = D_801E50D8;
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
    D_801E4F8C += 4;
}

void func_801AD938(void) {
    extern u8 *func_801A1324__r(void) __asm__("func_801A1324");
    extern void *func_801A1440(void *, u32);
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void RotTrans(void *, void *, void *);
    extern void MulMatrix0(void *, void *, void *);
    extern u8 *D_801E4F6C;
    extern u8 *D_801E4F70;
    extern u8 *D_801E4F88;
    extern s32 D_801E4F8C;
    extern u8 D_801E5B58[];
    u8 *s1 = func_801A1324__r();
    u8 *s0 = D_801E5B58;

    s0 += *(s16 *)((u8 *)D_801E4F8C + 2) << 5;
    SetRotMatrix(s0);
    SetTransMatrix(s0);
    RotTrans(D_801E4F88 + 0x94, s1 + 0x14, D_801E4F6C + 0xF0);
    MulMatrix0(s0, func_801A1440(D_801E4F88 + 0x8C, *(u16 *)(D_801E4F70 + 0x4A) >> 12), s1);
    *(s16 *)(s1 + 0x12) = 0;
    D_801E4F8C += 6;
}

void func_801ADA04(void) {
}

void func_801ADA0C(void) {
}

void func_801ADA14(void) {
}

__asm__(".globl func_801ADA1C\nfunc_801ADA1C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x3C03801E\n\t.word 0x246750C8\n\t.word 0x8E044F8C\n\t.word 0x846350C8\n\t.word 0x3C05801E\n\t.word 0xAFBF0014\n\t.word 0x84E60002\n\t.word 0x84820002\n\t.word 0x8CA54F88\n\t.word 0x00431023\n\t.word 0x84830004\n\t.word 0x84840006\n\t.word 0x00021400\n\t.word 0xACA20050\n\t.word 0x84E20004\n\t.word 0x00661823\n\t.word 0x00031C00\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0xACA30054\n\t.word 0x0C068D04\n\t.word 0xACA40058\n\t.word 0x8E024F8C\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE024F8C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_801ADAA4(void) {
    extern void *func_801A11DC_b(s32) __asm__("func_801A11DC");
    extern void *func_801A1440_b(s32, s16) __asm__("func_801A1440");
    extern void SetRotMatrix_b(void *) __asm__("SetRotMatrix");
    extern void RotTrans_b(void *, void *, void *) __asm__("RotTrans");
    extern u8 *script __asm__("D_801E4F8C");
    extern u8 *state __asm__("D_801E4F88");
    extern u8 *aux __asm__("D_801E4F6C");
    extern void (*table[])(void) __asm__("D_801AF418");
    s32 new_var;
    u8 *q = state;
    void *v;
    u8 *s;
    u8 *t;
    void (*f)(void);
    u16 new_var2;

    v = func_801A11DC_b(*(s16 *)(script + 2));
    new_var2 = *(u16 *)((u8 *)v + 0x9C);
    state = v;
    s = func_801A11DC_b(new_var2);
    SetRotMatrix_b(func_801A1440_b((s32)(s + 0x8C), *(s16 *)(script + 4)));
    t = s + 0x94;
    __asm__ volatile("lh $1, 0(%0);lh $2, 2(%0);lh $3, 4(%0);ctc2 $1, $5;ctc2 $2, $6;ctc2 $3, $7" : : "r"(t) : "$1", "$2", "$3");
    RotTrans_b(state + 0x94, aux + 0xF0, aux + 0xFC);
    *(s32 *)(q + 0x5C) = *(s32 *)(aux + 0xF0) << 16;
    new_var = *(s32 *)(aux + 0xF4);
    state = q;
    *(s32 *)(q + 0x60) = new_var << 16;
    do {
        *(s32 *)(q + 0x64) = *(s32 *)(aux + 0xF8) << 16;
        f = table[*(u8 *)(q + 0x18)];
        f();
    } while (0);
    script += 6;
}

__asm__(".globl func_801ADBC0\nfunc_801ADBC0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801E\n\t.word 0x8E424F70\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x3C03801E\n\t.word 0x9042001B\n\t.word 0x8C634F7C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x0806B716\n\t.word 0x24510040\n\t.L801ADC28:\n\t.word 0x3C10801E\n\t.word 0x8E024F8C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L801ADC58:\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC624F8C\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x0806B732\n\t.word 0x0004A900\n\t.L801ADCA4:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801E\n\t.word 0x3C04801E\n\t.word 0x8C434F88\n\t.word 0x8C824F8C\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC824F8C\n\t.L801ADCC8:\n\t.word 0x1620002B\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x8C454F6C\n\t.word 0x8C625AD8\n\t.word 0x24705AD8\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C02801E\n\t.word 0x8C434F88\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L801ADD78:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C06887E\n\t.word 0x02203821\n\t.word 0x3C03801E\n\t.word 0x8C634F70\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C02801E\n\t.word 0x16400005\n\t.word 0x3C02801E\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x0806B778\n\t.word 0x00408021\n\t.L801ADDD4:\n\t.word 0x8C424F88\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L801ADDE0:\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801E\n\t.word 0x8C434F6C\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x0806B7C2\n\t.word 0xAE02001C\n\t.L801ADE1C:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801E\n\t.word 0x8C424F6C\n\t.word 0x3C04801E\n\t.word 0x8C4300F0\n\t.word 0x24845118\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x0806B7C2\n\t.word 0xA6000012\n\t.L801ADE70:\n\t.word 0x8C444F6C\n\t.word 0x3C03801E\n\t.word 0x8C8200F0\n\t.word 0x8C634F88\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801B\n\t.word 0x2463F418\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806B7C2\n\t.word 0x00000000\n\t.L801ADED0:\n\t.word 0x8E424F70\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E024F8C\n\t.word 0x0806B7C1\n\t.word 0x24420008\n\t.L801ADEF8:\n\t.word 0x8E024F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801ADF04:\n\t.word 0xAE024F8C\n\t.L801ADF08:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

void func_801ADF30(void) {
}

void func_801ADF38(void) {
}

__asm__(".globl func_801ADF40\nfunc_801ADF40:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E234F88\n\t.word 0x8E044F8C\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x8E234F88\n\t.word 0x24040001\n\t.word 0x0C068462\n\t.word 0xAC6200D8\n\t.word 0x8E024F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE024F8C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

extern void func_801ADF40(void);
extern u8 *D_801E4F88;
void func_801ADFBC(void) {
    func_801ADF40();
    D_801E4F88[0x1C] = 0x2;
}

extern void func_801ADF40(void);
extern u8 *D_801E4F88;
extern s32 D_801E4F8C;
void func_801ADFE8(void) {
    func_801ADF40();
    D_801E4F88[0x1C] = 0x9;
    { s32 p2=D_801E4F8C; u8 *p1=D_801E4F88; u16 t=*(u16*)p2; *(u16*)(p1+0xC2)=t; D_801E4F8C=p2+0x2; }
}

__asm__(".globl func_801AE030\nfunc_801AE030:\n\t.word 0x27BDFFE0\n\t.word 0x3C050080\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0x34A58080\n\t.word 0x8E244F88\n\t.word 0x3C030200\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x3C10801E\n\t.word 0x00431024\n\t.word 0x8E034F8C\n\t.word 0x00451025\n\t.word 0xAC8200CC\n\t.word 0x84640004\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x8E234F88\n\t.word 0x8E044F8C\n\t.word 0xAC6200D8\n\t.word 0x84820006\n\t.word 0xAC6000BC\n\t.word 0x00021100\n\t.word 0xAC6200B8\n\t.word 0x84840002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x8E024F8C\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE024F8C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801AE0C8\nfunc_801AE0C8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E234F88\n\t.word 0x8E044F8C\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8E244F88\n\t.word 0x8C634F70\n\t.word 0xAC8200D8\n\t.word 0x9464004A\n\t.word 0x0C068462\n\t.word 0x00042242\n\t.word 0x8E024F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE024F8C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801AE150\nfunc_801AE150:\n\t.word 0x3C03801E\n\t.word 0x3C05801E\n\t.word 0x8CA24F8C\n\t.word 0x8C644F88\n\t.word 0x24430002\n\t.word 0x24420008\n\t.word 0xAC8300BC\n\t.word 0x03E00008\n\t.word 0xACA24F8C"); /* 0x24 */

void func_801AE174(void) {
}

void func_801AE17C(void) {
}

void func_801AE184(void) {
}

__asm__(".globl func_801AE18C\nfunc_801AE18C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E024F8C\n\t.word 0x8E234F88\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x24040002\n\t.word 0x0C068462\n\t.word 0xAC6200B8\n\t.word 0x8E244F88\n\t.word 0x24020002\n\t.word 0xA082001C\n\t.word 0x8E024F8C\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE024F8C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

extern void func_801AE18C(void);
extern u8 *D_801E4F88;
void func_801AE1F4(void) {
    func_801AE18C();
    D_801E4F88[0x1C] = 0x3;
}

__asm__(".globl func_801AE220\nfunc_801AE220:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x3C03801E\n\t.word 0x8E024F8C\n\t.word 0x8E244F88\n\t.word 0x8C634F70\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0xAC8200B8\n\t.word 0x90640042\n\t.word 0x0C068453\n\t.word 0x00000000\n\t.word 0x8E244F88\n\t.word 0x2402000B\n\t.word 0xA082001C\n\t.word 0x8E024F8C\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE024F8C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801AE298(void) {
    s16 a;
    s32 s;
    u8 *p;
    u8 *f;
    s32 r;

    a = *(s16 *)(D_801E4F8C__script + 2);
    *(s32 *)(D_801E4F88 + 0xB8) = a;
    s = func_801A11DC(a);
    func_801A114C(*(u8 *)(D_801E4F70 + 0x42));
    p = D_801E4F88;
    *(u8 *)(p + 0x1C) = 4;
    *(u32 *)(p + 0xCC) = (*(u32 *)(p + 0xCC) & 0x02000000) | 0x20000000;
    a = *(s16 *)(s + 0x8E);
    *(s32 *)(D_801E4F88 + 0xBC) = func_801A1674(a);
    *(s32 *)(D_801E4F88 + 0xC0) = func_801A1674(a);
    r = func_801A1674(a);
    f = D_801E4F8C__script;
    f += 4;
    *(s32 *)(D_801E4F88 + 0xC4) = r;
    D_801E4F8C__script = f;
}

void func_801AE360(void) {
    typedef struct { u8 pad[0xC0]; s32 unkC0; } func_801AE360_C0;
    s32 t0;
    s32 t1;
    s32 v0;
    s32 cc;
    u8 *new_var;
    u8 *dst = D_801E4F88;
    u8 *src = (u8 *)D_801E4F8C;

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
    ((func_801AE360_C0 *) dst)->unkC0 = v0 | t1;
    D_801E4F88[0x18] = 0;
    func_801A114C(*((u8 *) (D_801E4F70 + 0x42)));
    D_801E4F8C = D_801E4F8C + 0x10;
}

void func_801AE42C(void) {
}

void func_801AE434(void) {
    extern u8 *D_801E4F88;
    extern s32 D_801E4F8C;
    s32 v;

    v = *(s16 *)(D_801E4F8C + 2);
    if (v == -1) {
        v = 0;
    }
    *(u8 *)(D_801E4F88 + 0xE1) = (u8)v;
    D_801E4F8C += 4;
}

__asm__(".globl func_801AE474\nfunc_801AE474:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E024F88\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E024F88\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FCA5\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC624F8C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801AE4DC\nfunc_801AE4DC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E024F88\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E024F88\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FC8D\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC624F8C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801AE544\nfunc_801AE544:\n\t.word 0x3C05801E\n\t.word 0x8CA44F8C\n\t.word 0x00000000\n\t.word 0x24820004\n\t.word 0x03E00008\n\t.word 0xACA24F8C"); /* 0x18 */

__asm__(".globl func_801AE55C\nfunc_801AE55C:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801E\n\t.word 0x8C434F84\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C02801E\n\t.word 0x8C434F74\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C02801E\n\t.word 0x8C474A0C\n\t.word 0x3C02801E\n\t.word 0x24465018\n\t.word 0x8CE8001C\n\t.word 0x3C02801E\n\t.word 0x00E82021\n\t.word 0x24474F98\n\t.word 0x2408FFFF\n\t.word 0x3C02801E\n\t.word 0xAC640090\n\t.word 0xAC444F88\n\t.L801AE5BC:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C06801E\n\t.word 0x8CC34F7C\n\t.word 0x3C02801E\n\t.word 0xA0404F98\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C02801E\n\t.word 0xAC600040\n\t.word 0x8C444F84\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C02801E\n\t.word 0x3C04801E\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA0405E54\n\t.word 0x3C02801E\n\t.word 0x8C434F70\n\t.word 0x240200FF\n\t.word 0xA0825E55\n\t.word 0x3C02801E\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C424F74\n\t.word 0x3C03801E\n\t.word 0xA04000A2\n\t.word 0x8CC24F7C\n\t.word 0x24675918\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L801AE670:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C02801E\n\t.word 0x3C04801E\n\t.word 0x8C834F7C\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C474F88\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L801AE6A0:\n\t.word 0xACE00000\n\t.word 0x8C824F7C\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L801AE6C0:\n\t.word 0x0C0683ED\n\t.word 0x00002021\n\t.word 0x3C02801E\n\t.word 0x8C424F88\n\t.word 0x0C06BA6F\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C02801E\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D024F7C\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L801AE6FC:\n\t.word 0x8D034F7C\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x8C424F74\n\t.word 0x8C634F88\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_801AE55C();                                  /* extern */
extern s16 *D_801E4F84;

void func_801AE788(void) {
    *D_801E4F84 = 1;
    func_801AE55C();
}

__asm__(".globl func_801AE7B4\nfunc_801AE7B4:\n\t.word 0x3C02801E\n\t.word 0x8C434F74\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x10400013\n\t.word 0x3C10801E\n\t.word 0x3C11801E\n\t.word 0x8E134F8C\n\t.word 0x8E324F88\n\t.word 0x24820001\n\t.word 0x0C06B957\n\t.word 0xA06200D0\n\t.word 0x3C04801E\n\t.word 0x02601021\n\t.word 0xAE134F8C\n\t.word 0xAE324F88\n\t.word 0x86730002\n\t.word 0x8C834F70\n\t.word 0x00531021\n\t.word 0xAE024F8C\n\t.word 0xA0600044\n\t.word 0x8C824F70\n\t.word 0x0806BA29\n\t.word 0xA440003E\n\t.L801AE834:\n\t.word 0x3C02801E\n\t.word 0x24424F98\n\t.word 0x2413FFFF\n\t.word 0x2403001F\n\t.L801AE844:\n\t.word 0xAC530000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801E\n\t.word 0x8C424F84\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x3C02801E\n\t.word 0x8C434F88\n\t.word 0x3C02801E\n\t.word 0xAC404F8C\n\t.word 0x3C02801E\n\t.word 0x8C444F70\n\t.word 0xAC600008\n\t.word 0xAC600004\n\t.word 0xAC600000\n\t.word 0x3C03801E\n\t.word 0x8C634F7C\n\t.word 0x2402FFFF\n\t.word 0xA482003E\n\t.word 0x24020004\n\t.word 0xA4600018\n\t.word 0xA462001A\n\t.L801AE8A4:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801AE8C4\nfunc_801AE8C4:\n\t.word 0x3C02801E\n\t.word 0x8C434F7C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8462001A\n\t.word 0x00000000\n\t.word 0x18400003\n\t.word 0x2442FFFF\n\t.word 0x0806BA46\n\t.word 0xA462001A\n\t.L801AE8EC:\n\t.word 0x0C06BA67\n\t.word 0x00000000\n\t.word 0x3C02801E\n\t.word 0x8C434F74\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0xAC600074\n\t.word 0xAC600070\n\t.L801AE918:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801AE928\nfunc_801AE928:\n\t.word 0x3C02801E\n\t.word 0x8C434F74\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x14400009\n\t.word 0x24820001\n\t.word 0x3C02801E\n\t.word 0x8C434F8C\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x0806BA63\n\t.word 0xAC434F8C\n\t.L801AE970:\n\t.word 0x0C06BA6F\n\t.word 0xA06200D0\n\t.word 0x3C03801E\n\t.word 0x8C624F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624F8C\n\t.L801AE98C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801AE99C\nfunc_801AE99C:\n\t.word 0x3C02801E\n\t.word 0x8C434F84\n\t.word 0x3C02801E\n\t.word 0xAC600008\n\t.word 0x8C424F7C\n\t.word 0xA4600000\n\t.word 0x03E00008\n\t.word 0xA440001A"); /* 0x20 */

__asm__(".globl func_801AE9BC\nfunc_801AE9BC:\n\t.word 0x3C02801E\n\t.word 0x8C434F74\n\t.word 0x00000000\n\t.word 0x906400D0\n\t.word 0x8C6500C0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA60004\n\t.word 0x00022080\n\t.word 0x00C43021\n\t.word 0xAC6600CC\n\t.word 0x3C03801E\n\t.word 0x8C644F7C\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0xA0820044\n\t.word 0x8CA20004\n\t.word 0x00003821\n\t.word 0x8C420008\n\t.word 0x8C644F7C\n\t.word 0x90420000\n\t.word 0x3C05800F\n\t.word 0xA0820048\n\t.word 0x8C624F7C\n\t.word 0x24A5F2D0\n\t.word 0x2443004E\n\t.L801AEA24:\n\t.word 0x94A20000\n\t.word 0x24A5009C\n\t.word 0x24E70001\n\t.word 0xA4620000\n\t.word 0x28E20007\n\t.word 0x1440FFFA\n\t.word 0x24630002\n\t.word 0x00004021\n\t.word 0x90C70010\n\t.word 0x8CC30008\n\t.word 0x18E00014\n\t.word 0x01002821\n\t.word 0x3C09801E\n\t.L801AEA58:\n\t.word 0x90660000\n\t.word 0x24040001\n\t.word 0x00C42004\n\t.word 0x01041024\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8D224F7C\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xA0460048\n\t.word 0x8D224F7C\n\t.word 0x01044025\n\t.word 0x00461021\n\t.word 0xA04500CC\n\t.word 0x24A50001\n\t.L801AEA94:\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFEF\n\t.word 0x24630018\n\t.L801AEAA0:\n\t.word 0x3C03801E\n\t.word 0x3C04801E\n\t.word 0x8C824F7C\n\t.word 0x8C634F88\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8C824F7C\n\t.word 0x03E00008\n\t.word 0xA0450041"); /* 0x10C */

__asm__(".globl func_801AEAC8\nfunc_801AEAC8:\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L801AEAF0:\n\t.word 0x3C06801E\n\t.word 0x8CC54F70\n\t.word 0x3C02801E\n\t.word 0x90A30044\n\t.word 0x24424F98\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801E\n\t.L801AEB30:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801E\n\t.word 0x3C02801E\n\t.word 0x8CC44F70\n\t.word 0x8C434F74\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA24F88\n\t.word 0xA0800043\n\t.word 0x3C02801E\n\t.L801AEB64:\n\t.word 0x8C444F70\n\t.word 0x3C03801E\n\t.word 0x90820043\n\t.word 0x8C654F88\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801E\n\t.word 0x04600016\n\t.word 0xAC434F8C\n\t.L801AEB8C:\n\t.word 0x3C04801E\n\t.word 0x8C834F70\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C824F70\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801E\n\t.L801AEBC4:\n\t.word 0x8C434F70\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806BABC\n\t.word 0xA0620044\n\t.L801AEBE0:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801E\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806BAE3\n\t.word 0xA464000C\n\t.L801AEC14:\n\t.word 0x3C11801E\n\t.L801AEC18:\n\t.word 0x3C10801E\n\t.word 0x8E224F8C\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E024F70\n\t.word 0x2463F7A8\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E064F70\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801E\n\t.word 0x90C30043\n\t.word 0x8C454F88\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E234F8C\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806BAE3\n\t.word 0xAC430000\n\t.L801AECA8:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

extern u8 *D_801E4F70;
extern s32 D_801E4F8C;
void func_801AECC0(void) {
    u8 *p = D_801E4F70;
    u16 v = *(u16 *)(p + 0x4A);
    D_801E4F8C += 2;
    *(u16 *)(p + 0x3E) = (v >> 9) << 7;
}

__asm__(".globl func_801AECEC\nfunc_801AECEC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x3C12801E\n\t.word 0x8E444F70\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x1440002B\n\t.word 0x3C02801E\n\t.word 0x3C10801E\n\t.word 0x8E024F88\n\t.word 0x00000000\n\t.word 0xAC400000\n\t.word 0xAC400004\n\t.word 0xAC400008\n\t.word 0xAC40000C\n\t.word 0x90910042\n\t.word 0x0C06840C\n\t.word 0x02202021\n\t.word 0x0C06843B\n\t.word 0x02202021\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x24665918\n\t.word 0x8C444F7C\n\t.word 0x3C03801E\n\t.word 0xAC604F8C\n\t.word 0x94820018\n\t.word 0x8E434F70\n\t.word 0x2442FFFF\n\t.word 0xA4820018\n\t.word 0x8E044F88\n\t.word 0x90620044\n\t.word 0x948400C8\n\t.word 0x2442FFFF\n\t.word 0xA0620044\n\t.word 0x8E024F88\n\t.word 0x00002821\n\t.word 0xA464003E\n\t.word 0x94510012\n\t.L801AED94:\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x12220006\n\t.word 0x24A50001\n\t.word 0x28A20040\n\t.word 0x1440FFFA\n\t.word 0x24C60002\n\t.word 0x0806BB73\n\t.word 0x00000000\n\t.L801AEDB8:\n\t.word 0x0806BB73\n\t.word 0xA4C00000\n\t.L801AEDC0:\n\t.word 0xAC404F8C\n\t.word 0x24028000\n\t.word 0xA482003E\n\t.L801AEDCC:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

__asm__(".globl func_801AEDE8\nfunc_801AEDE8:\n\t.word 0x3C02801E\n\t.word 0x8C424F8C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C634F74\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00000000\n\t.word 0x14430005\n\t.word 0x3C02801E\n\t.word 0x0C06BB3B\n\t.word 0x00000000\n\t.word 0x0806BB8F\n\t.word 0x00000000\n\t.L801AEE30:\n\t.word 0x8C434F70\n\t.word 0x24020080\n\t.word 0xA462003E\n\t.L801AEE3C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801AEE4C(void) {
}

void func_801AEE54(void) {
    if (*D_801E4F74 & 0x8000) {
        D_801E4F8C += 4;
    } else {
        D_801E4F8C += *(s16 *)(D_801E4F8C + 2);
    }
}

void func_801AEEAC(void) {
    if (*D_801E4F74 & 0x8000) {
        D_801E4F8C += *(s16 *)(D_801E4F8C + 2);
    } else {
        D_801E4F8C += 4;
    }
}

extern s32 D_801E4F8C;

void func_801AEF04(void) {
    D_801E4F8C += 4;
}

void func_801AEF1C(void) {
    /* Cast to u16 selects the unsigned halfword load (lhu) used by the mask test. */
    if (*(u16 *)D_801E4F74 & 0x2000) {
        D_801E4F8C += 4;
    } else {
        D_801E4F8C += *(s16 *)(D_801E4F8C + 2);
    }
}

__asm__(".globl func_801AEF74\nfunc_801AEF74:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E024F8C\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C0685B3\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C634F88\n\t.word 0x00000000\n\t.word 0x846300C8\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8E024F8C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x00001812\n\t.word 0x10600005\n\t.word 0xAE024F8C\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x00000000\n\t.word 0xA443003E\n\t.L801AEFD4:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801AEFE8\nfunc_801AEFE8:\n\t.word 0x3C06801E\n\t.word 0x3C05801E\n\t.word 0x3C02801E\n\t.word 0x8CC44F8C\n\t.word 0x8C434F88\n\t.word 0x8CA24F7C\n\t.word 0x9065001B\n\t.word 0x84830002\n\t.word 0x00451021\n\t.word 0x904200CC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x24840004\n\t.word 0xACC44F8C\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x00001812\n\t.word 0x000319C0\n\t.word 0x03E00008\n\t.word 0xA443003E"); /* 0x50 */

void func_801AF038(void) {
    extern u8 *D_801E4F6C, *D_801E4F88;
    extern s32 D_801E4F8C;
    extern void func_801A1638(void);
    *(u32 *)(D_801E4F6C + 0xF0) = *(u32 *)(D_801E4F88 + 0xC4);
    func_801A1638();
    D_801E4F8C += 2;
}

__asm__(".globl func_801AF07C\nfunc_801AF07C:\n\t.word 0x3C02801E\n\t.word 0x8C424F70\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L801AF09C:\n\t.word 0x3C06801E\n\t.word 0x8CC54F70\n\t.word 0x3C02801E\n\t.word 0x90A30044\n\t.word 0x24424F98\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801E\n\t.L801AF0DC:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801E\n\t.word 0x3C02801E\n\t.word 0x8CC44F70\n\t.word 0x8C434F74\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA24F88\n\t.word 0xA0800043\n\t.word 0x3C02801E\n\t.L801AF110:\n\t.word 0x8C444F70\n\t.word 0x3C03801E\n\t.word 0x90820043\n\t.word 0x8C654F88\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801E\n\t.word 0x1C600016\n\t.word 0xAC434F8C\n\t.L801AF138:\n\t.word 0x3C04801E\n\t.word 0x8C834F70\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C824F70\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801E\n\t.L801AF170:\n\t.word 0x8C434F70\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806BC27\n\t.word 0xA0620044\n\t.L801AF18C:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801E\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806BC4E\n\t.word 0xA464000C\n\t.L801AF1C0:\n\t.word 0x3C11801E\n\t.L801AF1C4:\n\t.word 0x3C10801E\n\t.word 0x8E224F8C\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E024F70\n\t.word 0x2463F7A8\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E064F70\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801E\n\t.word 0x90C30043\n\t.word 0x8C454F88\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E234F8C\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806BC4E\n\t.word 0xAC430000\n\t.L801AF254:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801AF26C(void) {
    extern s16 * D_801E4F74;
    (*(u16 *)((u8 *)((u8 *)D_801E4F74) + 0xA0)) = 0x233;
}
