/**
 * @file effect_220.c
 * @brief Light Pillar
 */
#include "common.h"
extern void SetTransMatrix(void *);
extern void func_801AB6D8__call(u8 *, u8 *, s32) __asm__("func_801AB6D8");

extern void *func_801A13B4(u16);

extern void func_801AB6D8__call(u8 *, u8 *, s32) __asm__("func_801AB6D8");

__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C009B3C\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0x2442F658\n\t.word 0x3C03801B\n\t.word 0xAC626A2C\n\t.word 0x3C02801B\n\t.word 0x24427F00\n\t.word 0x02002021\n\t.word 0x24636A2C\n\t.word 0x0C068023\n\t.word 0xAC620004\n\t.word 0x0C06BB03\n\t.word 0x3C10801B\n\t.word 0x0C06B84A\n\t.word 0x26106A1C\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A56A0C\n\t.word 0x24060010\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50BAC\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_801A008C(u8 *arg0) {
    extern void func_801A0184(void), func_801A00DC(void), func_801A0234(void), func_801A0214(void);
    extern u8 *D_801B6F98;
    func_801A0184();
    *(u8 **)((u8 *)D_801B6F98 + 0xC0) = arg0;
    *(s32 *)((u8 *)D_801B6F98 + 0xBC) = 0;
    func_801A00DC();
    func_801A0234();
    func_801A0214();
}


extern s16 *D_801B6F98;

void func_801A00DC(void) {
    *D_801B6F98 = 0x5C00;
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
extern s16 *D_801B6F98;

void func_801A0120(void) {
    if (*D_801B6F98 & 0x8000) {
        ResetCallback();
        PadInit(0);
        ResetGraph(0);
        InitGeom();
        srand(1);
    }
    func_801A0234();
}

__asm__(".globl func_801A0184\nfunc_801A0184:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C02CDA6\n\t.word 0x24040180\n\t.word 0x3C03801B\n\t.word 0xAC420100\n\t.word 0xAC626F90\n\t.word 0x24420100\n\t.word 0x3C04801B\n\t.word 0x2484ED78\n\t.word 0xAC420004\n\t.word 0x8C850008\n\t.word 0x3C03801B\n\t.word 0xAC626F94\n\t.word 0xAC450008\n\t.word 0x8C86000C\n\t.word 0x3C03801B\n\t.word 0xAC656F98\n\t.word 0xAC46000C\n\t.word 0x8C850010\n\t.word 0x3C03801B\n\t.word 0xAC666F9C\n\t.word 0xAC450010\n\t.word 0x8C860014\n\t.word 0x3C03801B\n\t.word 0xAC656FA0\n\t.word 0xAC460014\n\t.word 0x8C840018\n\t.word 0x3C03801B\n\t.word 0xAC666FA4\n\t.word 0xAC440018\n\t.word 0x3C02801B\n\t.word 0x8FBF0010\n\t.word 0xAC446FA8\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x90 */



void func_801A0214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_801A0234\nfunc_801A0234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0683CF\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x244670BC\n\t.word 0x24040007\n\t.L801A0250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C02801B\n\t.word 0x34634000\n\t.word 0x8C446F98\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C02801B\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C426F94\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C02801B\n\t.word 0x8C436FA0\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C02801B\n\t.word 0x8C476A2C\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801B\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x2466EC6C\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C62EC6C\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C02801B\n\t.word 0xA44370EC\n\t.word 0x244270EC\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C02801B\n\t.word 0x244270DC\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C03801B\n\t.word 0xAC450008\n\t.word 0x3C02801B\n\t.word 0x24707AFC\n\t.word 0x8C446F90\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801A03A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C06801B\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC56F98\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C02801B\n\t.word 0x8C436FA4\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L801A0488:\n\t.word 0x3C02801B\n\t.word 0x8C436FA8\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C426FA8\n\t.word 0x8CC56F98\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C02801B\n\t.word 0xAC43703C\n\t.word 0x8C840004\n\t.word 0x3C02801B\n\t.word 0xAC436FBC\n\t.word 0xA0A000D0\n\t.word 0x8CC36F98\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0xA0407E78\n\t.word 0x240200FF\n\t.word 0xA0627E79\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

typedef struct {
    s16 unk0;
    s16 unk2;
} func_801A0500_Globals;

void func_801A0500(void) {
    extern u8 D_801B7C7C[];
    extern u8 D_801B7D3C[];
    extern void SetGeomOffset(s32, s32);
    extern void SetGeomScreen(s32);
    extern void SetGraphDebug(s32 level);
    extern void *SetDefDrawEnv(void *env, s32 x, s32 y, s32 w, s32 h);
    extern void *SetDefDispEnv(void *env, s32 x, s32 y, s32 w, s32 h);
    if (((func_801A0500_Globals *)D_801B6F98)->unk0 & 0x8000) {
        SetGeomOffset(0xA0, 0x70);
        SetGeomScreen(((func_801A0500_Globals *)D_801B6F98)->unk2);
        SetGraphDebug(0);
        SetDefDrawEnv(D_801B7C7C, 0, 0, 0x140, 0xE0);
        SetDefDrawEnv(D_801B7C7C + 0x5C, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801B7D3C, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801B7D3C + 0x14, 0, 0, 0x140, 0xE0);
        *(u8 *)(D_801B7C7C + 0x74) = 1;
        *(u8 *)(D_801B7C7C + 0x18) = 1;
        *(u16 *)(D_801B7D3C + 0x1E) = 8;
        *(u16 *)(D_801B7D3C + 0xA) = 8;
        *(u16 *)(D_801B7D3C + 0x22) = 0xE0;
        *(u16 *)(D_801B7D3C + 0xE) = 0xE0;
    }
}

s32 func_801A0600(void) {
    return 0;
}

__asm__(".globl func_801A0608\nfunc_801A0608:\n\t.word 0x3C02801B\n\t.word 0x8C436F98\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440010\n\t.word 0x10800042\n\t.word 0x3C02801B\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x246370EC\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620002\n\t.L801A0650:\n\t.word 0x30822000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x246370EC\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620002\n\t.L801A0670:\n\t.word 0x30821000\n\t.word 0x10400005\n\t.word 0x3C03801B\n\t.word 0x946270EC\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA46270EC\n\t.L801A068C:\n\t.word 0x30824000\n\t.word 0x10400005\n\t.word 0x3C03801B\n\t.word 0x946270EC\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA46270EC\n\t.L801A06A8:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x246370EC\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620004\n\t.L801A06C8:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x246370EC\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620004\n\t.L801A06E8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x246370DC\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xAC620008\n\t.L801A0708:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x246370DC\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xAC620008\n\t.L801A0728:\n\t.word 0x3C02801B\n\t.L801A072C:\n\t.word 0x8C436F98\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440040\n\t.word 0x10800041\n\t.word 0x00000000\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400005\n\t.word 0x3C03801B\n\t.word 0x8C6270DC\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC6270DC\n\t.L801A076C:\n\t.word 0x30822000\n\t.word 0x10400005\n\t.word 0x3C03801B\n\t.word 0x8C6270DC\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC6270DC\n\t.L801A0788:\n\t.word 0x30821000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x246370DC\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620004\n\t.L801A07A8:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x246370DC\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620004\n\t.L801A07C8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x246370DC\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620008\n\t.L801A07E8:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x246370DC\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620008\n\t.L801A0808:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x246370DC\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFF0\n\t.word 0xAC620008\n\t.L801A0828:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x246370DC\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420010\n\t.word 0xAC620008\n\t.L801A0848:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x248 */

s32 func_801A0850(void) {
    extern s16 * D_801B6F98;
    return (*(u8 *)((u8 *)((u8 *)D_801B6F98) + 0x61)) & 1;
}

__asm__(".globl func_801A0868\nfunc_801A0868:\n\t.word 0x27BDFFE8\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8C426F94\n\t.word 0x8C636F98\n\t.word 0x24060080\n\t.word 0xAFBF0014\n\t.word 0x9442004A\n\t.word 0x8C6400C4\n\t.word 0x8E036FB0\n\t.word 0x00021242\n\t.word 0x00021080\n\t.word 0x00821021\n\t.word 0x8C420000\n\t.word 0x84650002\n\t.word 0x0C0311D9\n\t.word 0x00822021\n\t.word 0x8E026FB0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE026FB0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern s32 func_801A0B44(s32);
extern void func_800C49A8(s32, s32, s32);
extern u8 D_801B7E78;
extern u8 *D_801B6F94;
extern u8 *D_801B6FAC;
extern s32 D_801B6FB0;
extern u8 D_800F1B7C;

void func_801A08D8(void) {
    s32 ret;
    u32 p;
    if (D_801B7E78 == 0) {
        ret = func_801A0B44((*(u16 *)(D_801B6F94 + 0x4A) >> 9) & 0xF);
        p = (u32)D_801B6F98 + 0xA3;
        if (*(u16 *)(D_801B6F94 + 0x4A) & 0x8000) {
            D_800F1B7C = 0;
        }
        func_800C49A8(ret, p, ret);
        D_801B6FB0 += 2;
    } else {
        *(u16 *)(D_801B6F94 + 0x3E) = *(u16 *)(D_801B6FAC + 0xC8);
    }
}

__asm__(".globl func_801A098C\nfunc_801A098C:\n\t.word 0x3C02801B\n\t.word 0x8C426F98\n\t.word 0x00000000\n\t.word 0x904200A3\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801B\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x8C636F94\n\t.word 0x944200C8\n\t.word 0x08068275\n\t.word 0xA462003E\n\t.L801A09C4:\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC626FB0\n\t.L801A09D4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801A09DC(void) {
    extern u8 *D_801B6F94;
    extern s32 D_801B6FB0;
    extern s32 func_800C4A00(s32, s32, s32);

    func_800C4A00(0x80, 1, *(u16 *)(D_801B6F94 + 0x4A) >> 9);
    D_801B6FB0 += 2;
}

void func_801A0A20(void) {
    extern u8 *D_801B6F94;
    extern s32 D_801B6FB0;
    s32 v = *(u16 *)(D_801B6F94 + 0x4A);
    sndCmd21(0, (v >> 9) & 0xf);
    D_801B6FB0 += 0x2;
}

void func_801A0A64(void) {
}

void func_801A0A6C(void) {
}

__asm__(".globl func_801A0A74\nfunc_801A0A74:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C426F94\n\t.word 0x8C636FB0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x84650002\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00002021\n\t.word 0x0C004DD1\n\t.word 0x00803021\n\t.word 0x080682AF\n\t.word 0x3C03801B\n\t.L801A0AB0:\n\t.word 0x0C026C3E\n\t.word 0x00A02021\n\t.word 0x3C03801B\n\t.L801A0ABC:\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC626FB0\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x64 */

__asm__(".globl func_801A0AD8\nfunc_801A0AD8:\n\t.word 0x3C02801B\n\t.word 0x8C426F94\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x0C004CDB\n\t.word 0x24040002\n\t.word 0x0C004CDB\n\t.word 0x24040003\n\t.word 0x080682CA\n\t.word 0x3C03801B\n\t.L801A0B14:\n\t.word 0x0C004CC0\n\t.word 0x24040002\n\t.word 0x0C004CC0\n\t.word 0x24040003\n\t.word 0x3C03801B\n\t.L801A0B28:\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC626FB0\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x6C */

__asm__(".globl func_801A0B44\nfunc_801A0B44:\n\t.word 0x3C02801B\n\t.word 0x8C466F98\n\t.word 0x00000000\n\t.word 0x8CC200B0\n\t.word 0x00000000\n\t.word 0x00441821\n\t.word 0x90650000\n\t.word 0x240200FF\n\t.word 0x10A2000E\n\t.word 0x3C03801B\n\t.word 0x24636A2C\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x8C620018\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x00041880\n\t.word 0x00431821\n\t.word 0x8C650000\n\t.word 0x080682E9\n\t.word 0x00A22021\n\t.L801A0BA0:\n\t.word 0x8CC400B8\n\t.L801A0BA4:\n\t.word 0x03E00008\n\t.word 0x00801021"); /* 0x68 */

__asm__(".globl func_801A0BAC\nfunc_801A0BAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068061\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E036F98\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C03801B\n\t.word 0x8C636F94\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E026F98\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02801B\n\t.word 0x8C436FA4\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L801A0C20:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E036F98\n\t.word 0x08068314\n\t.word 0xA0620035\n\t.L801A0C44:\n\t.word 0x8E026F98\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L801A0C50:\n\t.word 0x3C04801B\n\t.word 0x8C836F94\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8D6F94\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C02801B\n\t.word 0xADA30038\n\t.word 0xAC4A713C\n\t.word 0x8D890004\n\t.word 0x244B713C\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C10801B\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C02801B\n\t.word 0xAD63001C\n\t.word 0x244B70FC\n\t.word 0xAC4A70FC\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E046F98\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E026F98\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C10801B\n\t.word 0x0C068182\n\t.word 0x00000000\n\t.L801A0D98:\n\t.word 0x8E026F98\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E026F98\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801B\n\t.word 0x0C06B91A\n\t.word 0x00000000\n\t.word 0x0C068C87\n\t.word 0x00000000\n\t.word 0x0C06BA87\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.L801A0DD8:\n\t.word 0x3C02801B\n\t.word 0x8C426FA4\n\t.word 0x8C636F94\n\t.word 0xA4400004\n\t.word 0x0C069E47\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E026F98\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C068085\n\t.word 0xAC82A5F0\n\t.word 0x3C02801B\n\t.word 0x8C426FA8\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_801A0E50(void) {
    func_801A0214();
}

__asm__(".globl func_801A0E70\nfunc_801A0E70:\n\t.word 0x3C02801B\n\t.word 0x2443ED4C\n\t.word 0x3C02801B\n\t.word 0x8C426F90\n\t.word 0x00002021\n\t.word 0x8C4500F0\n\t.L801A0E88:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10450016\n\t.word 0x00000000\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0x2443ED4C\n\t.word 0x00002021\n\t.word 0x3C05801B\n\t.L801A0EB8:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x8CA26F90\n\t.word 0x00000000\n\t.word 0x8C4200F0\n\t.word 0x080683BB\n\t.word 0xAC620000\n\t.L801A0EDC:\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF4\n\t.word 0x24630004\n\t.L801A0EEC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_801A0EF4(void) {
    extern u8 D_801AED4C[];
    extern u8 *D_801B6F90;
    u32 *p = (u32 *)D_801AED4C;
    s32 i;
    for (i = 0; i < 0x8; i++, p++) { if (*p == *(u32 *)(D_801B6F90 + 0xF0)) { *p = 0; return; } }
}

extern s32 D_801AED4C;
void func_801A0F3C(void) {
    s32 *p = &D_801AED4C;
    s32 i;
    for (i = 7; i >= 0; i--) { *p++ = 0; }
}


void func_801A0F60(void) {
}

void func_801A0F68(void) {
}

typedef struct {
    u8 pad[0x10];
    s32 field_10;
} UnkA0F70;

extern void SystemError(u8, s32);
extern u8 *D_801B6F90;

void func_801A0F70(s32 arg0) {
    SystemError(0x6F, arg0);
    while (1) {
        ((UnkA0F70 *)D_801B6F90)->field_10++;
    }
}

__asm__(".globl func_801A0FB4\nfunc_801A0FB4:\n\t.word 0x3C02801B\n\t.word 0x8C426F98\n\t.word 0x2403003E\n\t.word 0x8C420090\n\t.word 0x00042200\n\t.word 0x00822021\n\t.word 0x24820004\n\t.L801A0FD0:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C030080\n\t.word 0x34638080\n\t.word 0x3C020300\n\t.word 0xAC8300CC\n\t.word 0x3C03801B\n\t.word 0xAC820018\n\t.word 0x94820092\n\t.word 0x8C636FA8\n\t.word 0x34420020\n\t.word 0xA4820092\n\t.word 0x9462000C\n\t.word 0x00000000\n\t.word 0xA48200C8\n\t.word 0x3C02801B\n\t.word 0x9463000E\n\t.word 0x8C426FA0\n\t.word 0xA48300CA\n\t.word 0x9442001C\n\t.word 0x03E00008\n\t.word 0xA482009A"); /* 0x7C */

__asm__(".globl func_801A1030\nfunc_801A1030:\n\t.word 0x00002821\n\t.word 0x3086007F\n\t.word 0x3C02801B\n\t.word 0x24476FBC\n\t.L801A1040:\n\t.word 0x00E51021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x3043007F\n\t.word 0x10660004\n\t.word 0x24A80001\n\t.word 0x08068410\n\t.word 0x24A50001\n\t.L801A1060:\n\t.word 0x24A80001\n\t.L801A1064:\n\t.word 0x00E81021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x306600FF\n\t.word 0x10C20004\n\t.word 0x00E51021\n\t.word 0xA0430000\n\t.word 0x08068418\n\t.word 0x01002821\n\t.L801A1088:\n\t.word 0x00E51821\n\t.word 0x3C02801B\n\t.word 0x2447793C\n\t.word 0x00002821\n\t.word 0x3C02801B\n\t.word 0xA0660000\n\t.word 0x8C436F98\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0x94430012\n\t.word 0x00E51021\n\t.L801A10BC:\n\t.word 0x84460000\n\t.word 0x00000000\n\t.word 0x14660003\n\t.word 0x00000000\n\t.word 0x08068439\n\t.word 0xA4400000\n\t.L801A10D4:\n\t.word 0x24A50002\n\t.word 0x28A20080\n\t.word 0x1440FFF7\n\t.word 0x00E51021\n\t.L801A10E4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

extern u8 D_801B703C[];
extern u8 D_801B703C[];
extern void func_801A10EC(s32 arg0);

void func_801A10EC(s32 arg0) {
    s32 i, j;
    u8 *base;
    u8 c, c2;

    i = 0;
    base = ((u8 *)D_801B703C);
    base = D_801B703C;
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





























extern u8 D_801B703C[];
void func_801A114C(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801B703C;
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

extern u8 * D_801B6FAC;
extern u8 * D_801B6F94;
extern u8 D_801B703C[];
void func_801A1188(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c, c2;

    i = 0;
    *(u8 *)(D_801B6FAC + 0x1C) = arg0;
    c2 = *(u8 *)(D_801B6F94 + 0x42);
    base = D_801B703C;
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

__asm__(".globl func_801A11DC\nfunc_801A11DC:\n\t.word 0x3086FFFF\n\t.word 0x3402FFEF\n\t.word 0x0046102A\n\t.word 0x1040002E\n\t.word 0x00061027\n\t.word 0x30460003\n\t.word 0x14C00007\n\t.word 0x24020001\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x00000000\n\t.word 0x94460014\n\t.word 0x080684B2\n\t.word 0x3C02801B\n\t.L801A1214:\n\t.word 0x14C20007\n\t.word 0x3C02801B\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x00000000\n\t.word 0x94460016\n\t.word 0x080684B2\n\t.word 0x3C02801B\n\t.L801A1234:\n\t.word 0x24476FBC\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x00002821\n\t.word 0x94480016\n\t.L801A1248:\n\t.word 0x00E51021\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082002E\n\t.word 0x3C02801B\n\t.word 0x8C436F98\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x1448FFF3\n\t.word 0x24A50001\n\t.word 0x24020002\n\t.word 0x14C20004\n\t.word 0x3C02801B\n\t.word 0x94660014\n\t.word 0x080684B3\n\t.word 0x24476FBC\n\t.L801A1298:\n\t.word 0x94660016\n\t.word 0x080684B3\n\t.word 0x24476FBC\n\t.L801A12A4:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x00000000\n\t.word 0x9042001B\n\t.word 0x30863FFF\n\t.word 0x00C23021\n\t.L801A12C4:\n\t.word 0x3C02801B\n\t.L801A12C8:\n\t.word 0x24476FBC\n\t.L801A12CC:\n\t.word 0x00002821\n\t.word 0x00E51021\n\t.L801A12D4:\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082000C\n\t.word 0x3C02801B\n\t.word 0x8C436F98\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x10460006\n\t.word 0x24A50001\n\t.word 0x080684B5\n\t.word 0x00E51021\n\t.L801A1310:\n\t.word 0x8C426F98\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.L801A131C:\n\t.word 0x03E00008\n\t.word 0x00601021"); /* 0x148 */

__asm__(".globl func_801A1324\nfunc_801A1324:\n\t.word 0x24040002\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C426FAC\n\t.word 0x2465793C\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.L801A1340:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10430015\n\t.word 0x00000000\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF9\n\t.word 0x00A41021\n\t.word 0x24040002\n\t.L801A1364:\n\t.word 0x00A41021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF8\n\t.word 0x3C02801B\n\t.word 0x2404007E\n\t.L801A138C:\n\t.word 0x8C426FAC\n\t.word 0x00000000\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.word 0xA4430000\n\t.L801A13A0:\n\t.word 0x00042100\n\t.word 0x3C02801B\n\t.word 0x2443713C\n\t.word 0x03E00008\n\t.word 0x00831021"); /* 0x90 */

__asm__(".globl func_801A13B4\nfunc_801A13B4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068477\n\t.word 0xAFB00010\n\t.word 0x00001821\n\t.word 0x94440012\n\t.word 0x3C02801B\n\t.word 0x2450793C\n\t.word 0x02031021\n\t.L801A13D8:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10440006\n\t.word 0x00000000\n\t.word 0x24630002\n\t.word 0x28620080\n\t.word 0x1440FFF9\n\t.word 0x02031021\n\t.word 0x00001821\n\t.L801A13FC:\n\t.word 0x00031900\n\t.word 0x3C02801B\n\t.word 0x2450713C\n\t.word 0x00708021\n\t.word 0x86040012\n\t.word 0x00000000\n\t.word 0x14800002\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.L801A1420:\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A1440\nfunc_801A1440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x24457AFC\n\t.word 0x3C02801B\n\t.word 0x8C426F90\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L801A1488:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C15801B\n\t.word 0x8EB06F90\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A150C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A1520:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1540:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1560:\n\t.word 0x8EA56F90\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x08068563\n\t.word 0x3C02801B\n\t.L801A1574:\n\t.word 0x3C02801B\n\t.word 0x8C456F90\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C02801B\n\t.L801A158C:\n\t.word 0x8C426F90\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L801A1598:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

__asm__(".globl func_801A15C0\nfunc_801A15C0:\n\t.word 0x8CA20000\n\t.word 0x8CA30004\n\t.word 0xAC820000\n\t.word 0xAC830004\n\t.word 0x8CA20008\n\t.word 0x8CA3000C\n\t.word 0xAC820008\n\t.word 0xAC83000C\n\t.word 0x8CA20010\n\t.word 0x8CA30014\n\t.word 0xAC820010\n\t.word 0xAC830014\n\t.word 0x8CA20018\n\t.word 0x8CA3001C\n\t.word 0xAC820018\n\t.word 0x03E00008\n\t.word 0xAC83001C"); /* 0x44 */

extern s16 * D_801B6F98;
s32 func_801A1604(s32 arg0) {
    s32 v = *(s32 *)((u8 *)D_801B6F98 + 0x74);
    if (arg0 & 3) { arg0 += 4; arg0 &= ~3; }
    *(s32 *)((u8 *)D_801B6F98 + 0x74) = v + arg0;
    return v;
}

void func_801A1638(void) {
    extern s16 * D_801B6F98;
    extern u8 * D_801B6F90;
    s32 var_v1;

    var_v1 = (*(u32 *)((u8 *)((u8 *)D_801B6F98) + 0x74)) - (*(u32 *)((u8 *)((u8 *)D_801B6F90) + 0xF0));
    if (var_v1 & 3) {
        var_v1 = (var_v1 + 4) & ~3;
    }
    (*(u32 *)((u8 *)((u8 *)D_801B6F98) + 0x74)) = var_v1;
}

__asm__(".globl func_801A1674\nfunc_801A1674:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x00803821\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00022FC0\n\t.word 0x14A00006\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x080685AF\n\t.word 0x00000000\n\t.L801A16A8:\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x00021027\n\t.word 0x20420001\n\t.L801A16BC:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl func_801A16CC\nfunc_801A16CC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x00803821\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x30 */

__asm__(".globl func_801A16FC\nfunc_801A16FC:\n\t.word 0x3C02801B\n\t.word 0x8C426F98\n\t.word 0x00000000\n\t.word 0x8C4200AC\n\t.word 0x3C03801B\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x24636A2C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x8CA2000C\n\t.word 0x00042080\n\t.word 0x00A21021\n\t.word 0x00822821\n\t.word 0x8CA30004\n\t.word 0x03E00008\n\t.word 0x00621021"); /* 0x4C */

void func_801A1748(void) {
}

void func_801A1750(void) {
}

void func_801A1758(void) {
}

void func_801A1760(void) {
}

__asm__(".globl func_801A1768\nfunc_801A1768:\n\t.word 0x3C02801B\n\t.word 0x8C426F98\n\t.word 0x3C03801B\n\t.word 0x8C4200AC\n\t.word 0x24636A2C\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x00042080\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x3C02801B\n\t.word 0x8CA3000C\n\t.word 0x8C426F90\n\t.word 0x00A31821\n\t.word 0x00832821\n\t.word 0xAC4300FC\n\t.word 0x8CA20004\n\t.word 0x03E00008\n\t.word 0x00431021"); /* 0x50 */

__asm__(".globl func_801A17B8\nfunc_801A17B8:\n\t.word 0x27BDFFE0\n\t.word 0x00802821\n\t.word 0x3C0302FF\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E246FAC\n\t.word 0x3463FFFF\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x00A03821\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xAC8200CC\n\t.word 0x30E28000\n\t.word 0x14400014\n\t.word 0x30E47F00\n\t.word 0x0C0685DA\n\t.word 0x00E02021\n\t.word 0x3C03801B\n\t.word 0x00403821\n\t.word 0x8C656F90\n\t.word 0x8E236FAC\n\t.word 0x8CA400FC\n\t.word 0x946200CA\n\t.word 0xAC6700D0\n\t.word 0xAC6700D4\n\t.word 0xAC6400E4\n\t.word 0x8CE70000\n\t.word 0x8CA400FC\n\t.word 0x30427FFF\n\t.word 0xA46200CA\n\t.word 0xA46200DC\n\t.word 0x00E42021\n\t.word 0x08068629\n\t.word 0xAC6400D8\n\t.L801A184C:\n\t.word 0x00042202\n\t.word 0x0C0685DA\n\t.word 0x30F000FF\n\t.word 0x3C03801B\n\t.word 0x00403821\n\t.word 0x001080C0\n\t.word 0x02078021\n\t.word 0x8C666F90\n\t.word 0x8E246FAC\n\t.word 0x8CC300FC\n\t.word 0x948200CA\n\t.word 0x24058000\n\t.word 0xAC8700D0\n\t.word 0xAC8700D4\n\t.word 0xAC8300E4\n\t.word 0x8E070000\n\t.word 0x8CC300FC\n\t.word 0x00451025\n\t.word 0xA48200CA\n\t.word 0xA48200DC\n\t.word 0x00E31821\n\t.word 0xAC8300D8\n\t.L801A18A4:\n\t.word 0x0C068462\n\t.word 0x24040005\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

extern u8 *D_801B6FA0;
extern u8 D_801B7BFC[];
u8 *func_801A18C4(void) {
    u8 *p = D_801B6FA0;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801B7BFC;
    t = t + (v & 0xF) * 8;
    return t;
}

extern s16 *D_801B6F98;
extern void func_800BB024(s32,s32);
s32 func_801A18F0(s32 x, s32 y) {
    u8 *p=(u8*)D_801B6F98; u8 v=p[0xD2];
    if (v<0xC) { p[0xD2]=v+1; func_800BB024(x,y); return 0; }
    return 1;
}

__asm__(".globl func_801A1938\nfunc_801A1938:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0x3C08801B\n\t.word 0x3C04801B\n\t.word 0x24847BFC\n\t.word 0x8D036FA0\n\t.word 0x30AA00FF\n\t.word 0xAFBF0010\n\t.word 0x90670043\n\t.word 0x30A51F00\n\t.word 0x24E20001\n\t.word 0x30E7000F\n\t.word 0x000738C0\n\t.word 0xA0620043\n\t.word 0x8D026FA0\n\t.word 0x00E42021\n\t.word 0x8443001C\n\t.word 0x24020001\n\t.word 0xA4860004\n\t.word 0xA4820006\n\t.word 0x3062003F\n\t.word 0x00021100\n\t.word 0x30637FC0\n\t.word 0x00031983\n\t.word 0x004A1021\n\t.word 0x00055203\n\t.word 0x006A1821\n\t.word 0x01202821\n\t.word 0xA4820000\n\t.word 0x0C02EC09\n\t.word 0xA4830002\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

extern void func_801A1938(s32, s32, s32);

void func_801A19C4(s32 arg0, s32 arg1) {
    func_801A1938(arg0, arg1, 0x100);
}

__asm__(".globl func_801A19E4\nfunc_801A19E4:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C476F98\n\t.word 0x8C666F90\n\t.word 0x8CE200A4\n\t.word 0x3C03801B\n\t.word 0x00441021\n\t.word 0x90420000\n\t.word 0x24636A2C\n\t.word 0x3045007F\n\t.word 0x30420080\n\t.word 0xACC200F8\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C450014\n\t.word 0x3C0300FF\n\t.word 0x00452821\n\t.word 0x00041080\n\t.word 0x00A21021\n\t.word 0x8C480000\n\t.word 0x3463FFFF\n\t.word 0x01031824\n\t.word 0x00651821\n\t.word 0xACC300FC\n\t.word 0x8CE20098\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xACC400F0\n\t.word 0x94820000\n\t.word 0x94830002\n\t.word 0x30420FC0\n\t.word 0x00024182\n\t.word 0x30630100\n\t.word 0x00031C00\n\t.word 0x00031D03\n\t.word 0x3C02801B\n\t.word 0x00031C00\n\t.word 0x8C426FAC\n\t.word 0x00032C03\n\t.word 0x94420092\n\t.word 0x8CC300F8\n\t.word 0x30420060\n\t.word 0x00481025\n\t.word 0x00451025\n\t.word 0x00431025\n\t.word 0x03E00008\n\t.word 0xACC200F4"); /* 0xC4 */

__asm__(".globl func_801A1AA8\nfunc_801A1AA8:\n\t.word 0x3C02801B\n\t.word 0x8C466F98\n\t.word 0x00000000\n\t.word 0x8CC200A8\n\t.word 0x3C03801B\n\t.word 0x00441021\n\t.word 0x90470000\n\t.word 0x24636A2C\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0x00431821\n\t.word 0x00041080\n\t.word 0x00621021\n\t.word 0x8C470000\n\t.word 0x3C02801B\n\t.word 0x8C456F90\n\t.word 0x00E31821\n\t.word 0xACA300FC\n\t.word 0x8CC2009C\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x03E00008\n\t.word 0xACA400F0"); /* 0x6C */

__asm__(".globl func_801A1B14\nfunc_801A1B14:\n\t.word 0x3C02801B\n\t.word 0x8C426F98\n\t.word 0x3C07801B\n\t.word 0x8C4300A4\n\t.word 0x8C420098\n\t.word 0x00641821\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x3C02801B\n\t.word 0x8C486F90\n\t.word 0x80660000\n\t.word 0x94850000\n\t.word 0x8CE36FAC\n\t.word 0x94820002\n\t.word 0x30C60080\n\t.word 0x30A50FC0\n\t.word 0x00052982\n\t.word 0x30420100\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x00021400\n\t.word 0x94630092\n\t.word 0x00021403\n\t.word 0xAD0000F8\n\t.word 0x30630060\n\t.word 0x00661825\n\t.word 0x00651825\n\t.word 0x00621825\n\t.word 0x03E00008\n\t.word 0xAD0300FC"); /* 0x78 */

extern s16 * D_801B6F98;
s32 func_801A1B8C(s32 arg0) {
    u32 base = *(u32 *)(((u8 *)D_801B6F98) + 0x9C);
    u16 *p = (u16 *)((arg0 << 3) + base);
    return ((p[0] & 0x3F0) >> 4) | ((p[1] & 0x1FF) << 6);
}

__asm__(".globl func_801A1BC4\nfunc_801A1BC4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C068679\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C466F90\n\t.word 0x00000000\n\t.word 0x8CC500F0\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0x30440038\n\t.word 0x94A20002\n\t.word 0x000421C0\n\t.word 0x304300F8\n\t.word 0x00031B00\n\t.word 0x00832025\n\t.word 0x8CC200F8\n\t.word 0x84A30004\n\t.word 0x30420080\n\t.word 0x10400003\n\t.word 0x00031027\n\t.word 0x00031840\n\t.word 0x00031027\n\t.L801A1C24:\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x000218C3\n\t.word 0x84A20006\n\t.word 0x00832025\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x00021880\n\t.word 0x00832025\n\t.word 0x3C02E200\n\t.word 0x00821025\n\t.word 0x8FBF0010\n\t.word 0xACC200F8\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

__asm__(".globl func_801A1C64\nfunc_801A1C64:\n\t.word 0x3C02801B\n\t.word 0x8C436F90\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L801A1C88:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L801A1CA4:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L801A1CB4:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L801A1CC4:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L801A1CCC:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806873F\n\t.word 0x2404001F\n\t.L801A1CF0:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L801A1CFC:\n\t.word 0x306203E0\n\t.L801A1D00:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x08068749\n\t.word 0x240503E0\n\t.L801A1D18:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L801A1D24:\n\t.word 0x30627C00\n\t.L801A1D28:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x08068753\n\t.word 0x24067C00\n\t.L801A1D40:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L801A1D4C:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L801A1D70:\n\t.word 0x3C02801B\n\t.word 0x8C436F90\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C068671\n\t.word 0x00000000\n\t.word 0x0806876D\n\t.word 0x00000000\n\t.L801A1DA4:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C06864E\n\t.word 0x00000000\n\t.L801A1DB4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

__asm__(".globl func_801A1DC4\nfunc_801A1DC4:\n\t.word 0x3C02801B\n\t.word 0x8C426F90\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A1E04:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806878A\n\t.word 0x240300FF\n\t.L801A1E1C:\n\t.word 0x1C600003\n\t.word 0x3C02801B\n\t.word 0x00001821\n\t.L801A1E28:\n\t.word 0x3C02801B\n\t.L801A1E2C:\n\t.word 0x8C426F90\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A1E54:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806879D\n\t.word 0x240500FF\n\t.L801A1E68:\n\t.word 0x1CA00003\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L801A1E74:\n\t.word 0x3C02801B\n\t.L801A1E78:\n\t.word 0x8C426F90\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A1EA0:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687B0\n\t.word 0x240400FF\n\t.L801A1EB4:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A1EC0:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801B\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C426F90\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x120 */

__asm__(".globl func_801A1EE4\nfunc_801A1EE4:\n\t.word 0x3C04801B\n\t.word 0x8C836F90\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C836F90\n\t.L801A1F0C:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L801A1F24:\n\t.word 0x8C826F90\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A1F60:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687E1\n\t.word 0x240300FF\n\t.L801A1F78:\n\t.word 0x1C600003\n\t.word 0x3C02801B\n\t.word 0x00001821\n\t.L801A1F84:\n\t.word 0x3C02801B\n\t.L801A1F88:\n\t.word 0x8C426F90\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A1FB0:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687F4\n\t.word 0x240500FF\n\t.L801A1FC4:\n\t.word 0x1CA00003\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L801A1FD0:\n\t.word 0x3C02801B\n\t.L801A1FD4:\n\t.word 0x8C426F90\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A1FFC:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068807\n\t.word 0x240400FF\n\t.L801A2010:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A201C:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801B\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C426F90\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */

__asm__(".globl func_801A2040\nfunc_801A2040:\n\t.word 0x00803021\n\t.word 0x00052900\n\t.word 0x48854000\n\t.word 0x00C00821\n\t.word 0x00C01021\n\t.word 0x00C01821\n\t.word 0x00C02021\n\t.word 0x302100FF\n\t.word 0x00021202\n\t.word 0x304200FF\n\t.word 0x00031C02\n\t.word 0x306300FF\n\t.word 0x48814800\n\t.word 0x48825000\n\t.word 0x48835800\n\t.word 0x00042602\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x00042600\n\t.word 0x48014800\n\t.word 0x48025000\n\t.word 0x48035800\n\t.word 0x302100FF\n\t.word 0x304200FF\n\t.word 0x00021200\n\t.word 0x306300FF\n\t.word 0x00031C00\n\t.word 0x00203021\n\t.word 0x00C23025\n\t.word 0x00C33025\n\t.word 0x00C43025\n\t.word 0x03E00008\n\t.word 0x00C01021"); /* 0x84 */

__asm__(".globl func_801A20C4\nfunc_801A20C4:\n\t.word 0x3C02801B\n\t.word 0x8C426F90\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x00000000\n\t.word 0x28C20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806883E\n\t.word 0x240600FF\n\t.L801A20EC:\n\t.word 0x04C10003\n\t.word 0x3C02801B\n\t.word 0x00003021\n\t.L801A20F8:\n\t.word 0x3C02801B\n\t.L801A20FC:\n\t.word 0x8C426F90\n\t.word 0x00000000\n\t.word 0x8C4500F4\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806884B\n\t.word 0x240500FF\n\t.L801A2120:\n\t.word 0x04A10003\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L801A212C:\n\t.word 0x3C02801B\n\t.L801A2130:\n\t.word 0x8C426F90\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068858\n\t.word 0x240300FF\n\t.L801A2154:\n\t.word 0x04610003\n\t.word 0x3C02801B\n\t.word 0x00001821\n\t.L801A2160:\n\t.word 0x3C02801B\n\t.L801A2164:\n\t.word 0x8C446F90\n\t.word 0x00051200\n\t.word 0x00C21025\n\t.word 0xAC8300F8\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0xAC8600F0\n\t.word 0xAC8500F4\n\t.word 0x03E00008\n\t.word 0xAC8200FC"); /* 0xC8 */

void func_801A218C(void) {
}

__asm__(".globl func_801A2194\nfunc_801A2194:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00E58823\n\t.word 0x02310018\n\t.word 0x00001012\n\t.word 0xAFB00010\n\t.word 0x00C48023\n\t.word 0x02100018\n\t.word 0xAFBF0018\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00432021\n\t.word 0x3C03801B\n\t.word 0x02002021\n\t.word 0x8C636F90\n\t.word 0x02202821\n\t.word 0x0C0107A1\n\t.word 0xAC6200FC\n\t.word 0x30420FFF\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A21F8\nfunc_801A21F8:\n\t.word 0x3C02801B\n\t.word 0x8C486F90\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x8C820004\n\t.word 0xAD0000C0\n\t.word 0x8C430000\n\t.word 0x28A200F0\n\t.word 0x14400005\n\t.word 0x24640010\n\t.word 0x00651021\n\t.word 0x9045FF14\n\t.word 0x00000000\n\t.word 0x30A5007F\n\t.L801A2234:\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00021100\n\t.word 0x00822821\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x0460000B\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0x080688A0\n\t.word 0xA50200C4\n\t.L801A227C:\n\t.word 0xA50000C4\n\t.L801A2280:\n\t.word 0x00E02021\n\t.word 0x3C10801B\n\t.word 0x8E066F90\n\t.word 0x24A50010\n\t.word 0x0C00FF09\n\t.word 0x24C600D0\n\t.word 0x8E046F90\n\t.word 0x0C0101A9\n\t.word 0x248400D0\n\t.word 0x8E046F90\n\t.word 0x0C0101CD\n\t.word 0x248400D0\n\t.word 0x8E066F90\n\t.word 0x00000000\n\t.word 0x24C400C0\n\t.word 0x24C500F0\n\t.word 0x0C01039D\n\t.word 0x24C600FC\n\t.word 0x8E026F90\n\t.word 0x00000000\n\t.word 0x244200D0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF0 */

__asm__(".globl func_801A22E8\nfunc_801A22E8:\n\t.word 0x27BDFFD0\n\t.word 0x3C02801B\n\t.word 0xAFB50024\n\t.word 0x8C556F90\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84A20000\n\t.word 0x86830000\n\t.word 0x26B000D0\n\t.word 0x00431023\n\t.word 0x26B30100\n\t.word 0xAE020030\n\t.word 0x84A20002\n\t.word 0x86830002\n\t.word 0x02602021\n\t.word 0x00431023\n\t.word 0xAE020034\n\t.word 0x84A20004\n\t.word 0x86830004\n\t.word 0x02602821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAE020038\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x26B100E0\n\t.word 0x8E020030\n\t.word 0x02202021\n\t.word 0xAEC00014\n\t.word 0x00021023\n\t.word 0xAEC20018\n\t.word 0x8E020038\n\t.word 0x02202821\n\t.word 0x0C00FD75\n\t.word 0xAEC20010\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x26B100F0\n\t.word 0x0C010306\n\t.word 0x02203021\n\t.word 0x02202021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96020010\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96020014\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96020020\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96020030\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96020034\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96020038\n\t.word 0x00000000\n\t.word 0xA6420010\n\t.word 0x86820000\n\t.word 0x02402021\n\t.word 0x00021023\n\t.word 0xAEA200D0\n\t.word 0x86820002\n\t.word 0x02002821\n\t.word 0x00021023\n\t.word 0xACA20004\n\t.word 0x86820004\n\t.word 0x24860014\n\t.word 0x00021023\n\t.word 0x0C00FF61\n\t.word 0xACA20008\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801A247C\nfunc_801A247C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x3C02801B\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C870000\n\t.word 0x8C880004\n\t.word 0x8C426F90\n\t.word 0x8C860008\n\t.word 0x0806893B\n\t.word 0x245100D0\n\t.L801A24B4:\n\t.word 0x000717C2\n\t.L801A24B8:\n\t.word 0x00E21021\n\t.word 0x00021043\n\t.word 0x00623821\n\t.word 0x31030001\n\t.word 0x000817C2\n\t.word 0x01021021\n\t.word 0x00021043\n\t.word 0x00624021\n\t.word 0x30C30001\n\t.word 0x000617C2\n\t.word 0x00C21021\n\t.word 0x00021043\n\t.word 0x00623021\n\t.L801A24EC:\n\t.word 0x04E10002\n\t.word 0x00E01021\n\t.word 0x00021023\n\t.L801A24F8:\n\t.word 0x28422711\n\t.word 0x1040FFED\n\t.word 0x30E30001\n\t.word 0x05010002\n\t.word 0x01001021\n\t.word 0x00021023\n\t.L801A2510:\n\t.word 0x28422711\n\t.word 0x1040FFE8\n\t.word 0x000717C2\n\t.word 0x04C10002\n\t.word 0x00C01021\n\t.word 0x00021023\n\t.L801A2528:\n\t.word 0x28422711\n\t.word 0x1040FFE2\n\t.word 0x000717C2\n\t.word 0x26300020\n\t.word 0x02002021\n\t.word 0x02002821\n\t.word 0xAE270020\n\t.word 0xAE280024\n\t.word 0x0C00FD75\n\t.word 0xAE260028\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x02202021\n\t.word 0x8E230028\n\t.word 0x8E220020\n\t.word 0x02202821\n\t.word 0xAE200004\n\t.word 0x00021023\n\t.word 0xAE230000\n\t.word 0x0C00FD75\n\t.word 0xAE220008\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x26300010\n\t.word 0x0C010306\n\t.word 0x02003021\n\t.word 0x02002021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96230028\n\t.word 0x02601021\n\t.word 0xA6430010\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

s32 func_801A247C(s16 *, s32);
s32 ApplyMatrixLV(s32, s16 *, u8 *);

s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    extern u8 *D_801B6F90;
    s32 temp_v0;

    *(s32 *)(D_801B6F90 + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801B6F90 + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801B6F90 + 0xF8) = arg1[2] - arg0[2];
    temp_v0 = func_801A247C((s16 *)(D_801B6F90 + 0xF0), arg2);
    *(s32 *)(D_801B6F90 + 0xF0) = -arg0[0];
    *(s32 *)(D_801B6F90 + 0xF4) = -arg0[1];
    *(s32 *)(D_801B6F90 + 0xF8) = -arg0[2];
    ApplyMatrixLV(arg2, (s16 *)(D_801B6F90 + 0xF0), (u8 *)(arg2 + 0x14));
    return temp_v0;
}

s32 func_801A26E8(s16 *arg0, s16 *arg1, s32 arg2) {
    extern u8 *D_801B6F90;
    extern s32 func_801A2194(s16, s16, s16, s16);
    s32 temp_v0;
    s32 var_s0;

    *(s32 *)(D_801B6F90 + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801B6F90 + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801B6F90 + 0xF8) = arg1[2] - arg0[2];
    if ((temp_v0 = (func_801A2194(arg0[0], arg0[2], arg1[0], arg1[2]) + 0x400) & 0xFFF) < 0x800) {
        *(s32 *)(D_801B6F90 + 0xF4) = ~*(s32 *)(D_801B6F90 + 0xF4) + 1;
    }
    *(s32 *)(D_801B6F90 + 0xF8) = ~*(s32 *)(D_801B6F90 + 0xF8) + 1;
    var_s0 = 0;
    temp_v0 = func_801A2194(arg0[1], arg0[2], arg1[1], arg1[2]);
    if (temp_v0 >= 0x401) {
        if (temp_v0 < 0xC00) {
            var_s0 = -1;
        }
    }
    func_801A247C((s16 *)(D_801B6F90 + 0xF0), arg2);
    return var_s0;
}

__asm__(".globl func_801A2818\nfunc_801A2818:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x92047E7A\n\t.word 0x24427E7C\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC09\n\t.word 0xA4820006\n\t.word 0x92027E7A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2027E7A\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A2894\nfunc_801A2894:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x92047E7A\n\t.word 0x24427E7C\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC37\n\t.word 0xA4820006\n\t.word 0x92027E7A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2027E7A\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A2910\nfunc_801A2910:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x24427E7C\n\t.word 0x92047E7A\n\t.word 0x00052C00\n\t.word 0xAFBF0014\n\t.word 0x94E30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94E20002\n\t.word 0x00063400\n\t.word 0xA4820002\n\t.word 0x94E20004\n\t.word 0x00052C03\n\t.word 0xA4820004\n\t.word 0x94E20006\n\t.word 0x00063403\n\t.word 0x0C02EC50\n\t.word 0xA4820006\n\t.word 0x92027E7A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2027E7A\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_801A2994(void) {
}


void *func_801A299C(void) {
    u8 *v0 = func_801A13B4(*(u16 *)(D_801B6FAC + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801B6FAC + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    return D_801B6FAC + 0x94;
}


__asm__(".globl func_801A2A48\nfunc_801A2A48:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E026FAC\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E066FAC\n\t.word 0x00000000\n\t.word 0x24C30094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C04801B\n\t.word 0x84C3008C\n\t.word 0x8C856F90\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

extern void *func_801A13B4__a2bb4(u16) __asm__("func_801A13B4");
extern u8 *D_801B6FAC__a2bb4 __asm__("D_801B6FAC");
extern u8 *D_801B6F90__a2bb4 __asm__("D_801B6F90");
extern void ScaleMatrix__a2bb4(void *, void *) __asm__("ScaleMatrix");

void func_801A2BB4(void) {
    u8 *m = func_801A13B4__a2bb4(*(u16 *)(D_801B6FAC__a2bb4 + 0x9C));
    u8 *p;
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    gte_ldv0(D_801B6FAC__a2bb4 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    *(s32 *)(D_801B6F90__a2bb4 + 0xD4) = *(s32 *)(D_801B6F90__a2bb4 + 0xF0);
    *(s32 *)(D_801B6F90__a2bb4 + 0xD8) = *(s32 *)(D_801B6F90__a2bb4 + 0xF4);
    *(s32 *)(D_801B6F90__a2bb4 + 0xDC) = *(s32 *)(D_801B6F90__a2bb4 + 0xF8);
    *(s32 *)(D_801B6F90__a2bb4 + 0xD0) = *(s32 *)(m + 0);
    p = D_801B6F90__a2bb4 + 0xD0;
    *(s32 *)(p + 4) = *(s32 *)(m + 4);
    *(s32 *)(p + 8) = *(s32 *)(m + 8);
    *(s32 *)(p + 0xC) = *(s32 *)(m + 0xC);
    *(s32 *)(p + 0x10) = *(s32 *)(m + 0x10);
    *(s32 *)(p + 0x14) = *(s32 *)(m + 0x14);
    *(s32 *)(p + 0x18) = *(s32 *)(m + 0x18);
    *(s32 *)(p + 0x1C) = *(s32 *)(m + 0x1C);
    ScaleMatrix__a2bb4(D_801B6F90__a2bb4 + 0xD0, D_801B6F90__a2bb4 + 0xF0);
}

__asm__(".globl func_801A2CE8\nfunc_801A2CE8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E026FAC\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C07801B\n\t.word 0x24E770BC\n\t.word 0xC8E00000\n\t.word 0xC8E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E066FAC\n\t.word 0x3C04801B\n\t.word 0x84C3008C\n\t.word 0x8C856F90\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

void func_801A2E54(u8 *arg0, s32 arg1) {
    extern u8 *D_801B6FAC;
    extern u8 *D_801B6F90;
    extern void *func_801A13B4(u16);
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void RotTrans(void *, void *, void *);
    extern void ScaleMatrix(void *, void *);
    u8 *m = func_801A13B4(*(u16 *)(D_801B6FAC + 0x9C));
    u8 *dst;

    SetRotMatrix(m);
    SetTransMatrix(m);
    RotTrans(arg0, D_801B6F90 + 0xF4, D_801B6F90 + 0xD4);
    dst = D_801B6F90 + 0xE0;
    *(s32 *)dst = *(s32 *)m;
    *(s32 *)(dst + 4) = *(s32 *)(m + 4);
    *(s32 *)(dst + 8) = *(s32 *)(m + 8);
    *(s32 *)(dst + 12) = *(s32 *)(m + 12);
    *(s32 *)(dst + 16) = *(s32 *)(m + 16);
    *(s32 *)(D_801B6F90 + 0xDC) = arg1;
    *(s32 *)(D_801B6F90 + 0xD8) = arg1;
    *(s32 *)(D_801B6F90 + 0xD4) = arg1;
    ScaleMatrix(dst, D_801B6F90 + 0xD4);
}

void SetRotMatrix(void *);
void ScaleMatrix(void *, void *);
    func_801A1440(arg1, arg3);
    temp_v0 = func_801A13B4(*(u16 *)(D_801B6FAC + 0x9C));
    SetRotMatrix(temp_v0);
    SetTransMatrix(temp_v0);
    RotTrans(arg0, D_801B6F90 + 0xF4, D_801B6F90 + 0xC0);
    MulMatrix2(temp_v0, D_801B6F90 + 0xE0);
    *(s32 *)(D_801B6F90 + 0xC8) = arg2;
    *(s32 *)(D_801B6F90 + 0xC4) = arg2;
    *(s32 *)(D_801B6F90 + 0xC0) = arg2;
    ScaleMatrix(D_801B6F90 + 0xE0, D_801B6F90 + 0xC0);
    SetRotMatrix(D_801B6F90 + 0xE0);
    SetTransMatrix(D_801B6F90 + 0xE0);
}


void func_801A2F20(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void func_801A1440(s32, s32);
    extern u8 *D_801B6F90;
    extern u8 *D_801B6FAC;
    u8 *temp_v0;
    func_801A1440(arg1, arg3);
    temp_v0 = func_801A13B4(*(u16 *)(D_801B6FAC + 0x9C));
    SetRotMatrix(temp_v0);
    SetTransMatrix(temp_v0);
    RotTrans(arg0, D_801B6F90 + 0xF4, D_801B6F90 + 0xC0);
    MulMatrix2(temp_v0, D_801B6F90 + 0xE0);
    *(s32 *)(D_801B6F90 + 0xC8) = arg2;
    *(s32 *)(D_801B6F90 + 0xC4) = arg2;
    *(s32 *)(D_801B6F90 + 0xC0) = arg2;
    ScaleMatrix(D_801B6F90 + 0xE0, D_801B6F90 + 0xC0);
    SetRotMatrix(D_801B6F90 + 0xE0);
    SetTransMatrix(D_801B6F90 + 0xE0);
}



























    func_801A1440(arg1, arg3);
    temp_v0 = func_801A13B4(*(u16 *)(D_801B6FAC + 0x9C));
    SetRotMatrix(temp_v0);
    SetTransMatrix(temp_v0);
    RotTrans(arg0, D_801B6F90 + 0xF4, D_801B6F90 + 0xC0);
    MulMatrix2(temp_v0, D_801B6F90 + 0xE0);
    *(s32 *)(D_801B6F90 + 0xC8) = arg2;
    *(s32 *)(D_801B6F90 + 0xC4) = arg2;
    *(s32 *)(D_801B6F90 + 0xC0) = arg2;
    ScaleMatrix(D_801B6F90 + 0xE0, D_801B6F90 + 0xC0);
    SetRotMatrix(D_801B6F90 + 0xE0);
    SetTransMatrix(D_801B6F90 + 0xE0);
}

extern s32 func_801A11DC__b12(void) __asm__("func_801A11DC");


void *func_801A2FF4(void) {
    u8 *s0v;
    void *v0;
    s0v = (u8 *)func_801A11DC__b12();
    v0 = func_801A13B4(*(u16 *)(D_801B6FAC + 0x9C));
    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(s0v + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    return v0;
}


extern s32 D_801B6FB4;

void func_801A30A0(void) {
    u8 *a2 = D_801B6FAC;
    u8 *a0 = D_801B6F90;
    u8 *v1 = (u8 *)D_801B6F98;
    s32 *a1 = *(s32 **)(a2 + 0xD8);
    u8 *v0;
    u16 n;

    D_801B6FB4 = (s32)a1;
    *(s32 *)(a0 + 0x6C) = a1[0];
    *(s32 *)(a0 + 0x64) = *(s32 *)(v1 + 0x7C);
    n = *(u16 *)(a2 + 0x9C);
    D_801B6FB4 = (s32)(++a1);
    v0 = func_801A13B4(n);

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801B6FAC + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}

__asm__(".globl func_801A3184\nfunc_801A3184:\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x48800000\n\t.word 0x48800800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A321C\nfunc_801A321C:\n\t.word 0x3C02801B\n\t.word 0x8C426F94\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L801A3230:\n\t.word 0x3C06801B\n\t.word 0x8CC46F94\n\t.word 0x3C02801B\n\t.word 0x90830044\n\t.word 0x24426FBC\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C02801B\n\t.L801A3270:\n\t.word 0x3102007F\n\t.word 0x3C05801B\n\t.word 0xA0820042\n\t.word 0x3C02801B\n\t.word 0x8CC36F94\n\t.word 0x8C446F98\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA46FAC\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L801A32F0:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA46FAC\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L801A333C:\n\t.word 0x8CA26FAC\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801B\n\t.word 0x2463EDA8\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.L801A33E4:\n\t.word 0x8C436F94\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08068C8C\n\t.word 0xA0620044\n\t.L801A3400:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A3410(void) {
    s16 *p = *(s16 **)0x801B6FAC;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A3438(void) {
    s16 *p = *(s16 **)0x801B6FAC;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

__asm__(".globl func_801A3460\nfunc_801A3460:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E026FAC\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E046FAC\n\t.word 0x94430094\n\t.word 0x00000000\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0xA4830096\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A34C4\nfunc_801A34C4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E026FAC\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E046FAC\n\t.word 0x94430094\n\t.word 0x8485005E\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0x84850062\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0xA4830096\n\t.word 0x84830066\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A3540\nfunc_801A3540:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E026FAC\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C03801B\n\t.word 0x8E026FAC\n\t.word 0x8C636F90\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L801A3598:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C10801B\n\t.word 0x8E046FAC\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801B\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x2463EDA8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C426F90\n\t.word 0x8E036FAC\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L801A3658:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

extern s32 rsin(s32);
extern s32 rcos(s32);
extern s32 func_801A11DC(s16);

void func_801A3688(void) {
    s32 ret;
    s16 angle;
    s32 a;
    s32 extra;

    ret = func_801A11DC(*(s16 *)(D_801B6FAC + 0xB0));
    angle = *(s16 *)(D_801B6FAC + 0x66);
    a = rcos(angle) >> 4;
    a = a * (*(s32 *)(D_801B6FAC + 0x5C) >> 8);
    *(u16 *)(D_801B6FAC + 0x98) = *(u16 *)(ret + 0x98) + (a >> 16);
    a = rsin(angle) >> 4;
    a = a * (*(s32 *)(D_801B6FAC + 0x5C) >> 8);
    extra = *(s16 *)(D_801B6FAC + 0x62);
    *(u16 *)(D_801B6FAC + 0x94) = *(u16 *)(ret + 0x94) + (a >> 16);
    *(u16 *)(D_801B6FAC + 0x96) = *(u16 *)(ret + 0x96) + extra;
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

    slot = *(u8 **)(D_801B6FAC + 0xA0);
    p = func_801A11DC(*(s16 *)(slot + 0));
    q = func_801A11DC(*(s16 *)(slot + 2));

    d = *(s16 *)(q + 0x94) - *(s16 *)(p + 0x94);
    a = d * *(s16 *)(D_801B6FAC + 0x52);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801B6FAC + 0x5e);
    *(u16 *)(D_801B6FAC + 0x94) = *(u16 *)(p + 0x94) + a + extra;

    d = *(s16 *)(q + 0x96) - *(s16 *)(p + 0x96);
    a = d * *(s16 *)(D_801B6FAC + 0x56);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801B6FAC + 0x62);
    *(u16 *)(D_801B6FAC + 0x96) = *(u16 *)(p + 0x96) + a + extra;

    d = *(s16 *)(q + 0x98) - *(s16 *)(p + 0x98);
    a = d * *(s16 *)(D_801B6FAC + 0x5a);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801B6FAC + 0x66);
    *(u16 *)(D_801B6FAC + 0x98) = *(u16 *)(p + 0x98) + a + extra;
}

void func_801A3874(void) {
}

__asm__(".globl func_801A387C\nfunc_801A387C:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C446FAC\n\t.word 0x8C636FA0\n\t.word 0x9082001B\n\t.word 0x8485005E\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x8C8300A0\n\t.word 0x8C420064\n\t.word 0x84660000\n\t.word 0x8C430000\n\t.word 0x30C21000\n\t.word 0x84670002\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x84620008\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A38DC:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08068E3C\n\t.word 0xA4820094\n\t.L801A38EC:\n\t.word 0xA4850094\n\t.L801A38F0:\n\t.word 0x84850062\n\t.word 0x30C20800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000A\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A391C:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08068E4C\n\t.word 0xA4820096\n\t.L801A392C:\n\t.word 0xA4850096\n\t.L801A3930:\n\t.word 0x84850066\n\t.word 0x30C20400\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A395C:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08068E5C\n\t.word 0xA4820098\n\t.L801A396C:\n\t.word 0xA4850098\n\t.L801A3970:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

void func_801A3978(void) {
    s16 *p = *(s16 **)0x801B6FAC;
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

__asm__(".globl func_801A39B8\nfunc_801A39B8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E226FAC\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8C5000B8\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C068679\n\t.word 0x3C12801B\n\t.word 0x8E446F90\n\t.word 0x00000000\n\t.word 0x8C8200FC\n\t.word 0x8C8300F0\n\t.word 0xAC820064\n\t.word 0x84620004\n\t.word 0x86130002\n\t.word 0x86100004\n\t.word 0xAC820078\n\t.word 0x84620006\n\t.word 0x8E236FAC\n\t.word 0xAC82007C\n\t.word 0x84630096\n\t.word 0x2442FFFF\n\t.word 0xAC830070\n\t.word 0x00621824\n\t.word 0x0C068631\n\t.word 0xAC830070\n\t.word 0x00403021\n\t.word 0xA4D30000\n\t.word 0xA4D00002\n\t.word 0x8E446F90\n\t.word 0x00000000\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C20006\n\t.word 0x8C820070\n\t.word 0x8C830078\n\t.word 0x00021040\n\t.word 0x00620018\n\t.word 0x8C850064\n\t.word 0x00C02021\n\t.word 0x00003812\n\t.word 0x0C02EC09\n\t.word 0x00E52821\n\t.word 0x8E426F90\n\t.word 0x00000000\n\t.word 0x8C420070\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x0C068631\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xA4530000\n\t.word 0x8E446F90\n\t.word 0x00000000\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00501021\n\t.word 0xA4C20002\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x94820070\n\t.word 0x00000000\n\t.word 0xA4C20006\n\t.word 0x8C850064\n\t.word 0x0C02EC09\n\t.word 0x00C02021\n\t.L801A3AF8:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

void func_801A3B18(void) {
}

void func_801A3B20(void) {
}

void func_801A3B28(void) {
}

void func_801A3B30(void) {
}

void func_801A3B38(void) {
}

void func_801A3B40(void) {
}

void func_801A3B48(void) {
}

void func_801A3B50(void) {
}

void func_801A3B58(void) {
}

void func_801A3B60(void) {
}

void func_801A3B68(void) {
}

void func_801A3B70(void) {
}

void func_801A3B78(void) {
}

void func_801A3B80(void) {
}

void func_801A3B88(void) {
}

void func_801A3B90(void) {
}

void func_801A3B98(void) {
}

void func_801A3BA0(void) {
}

void func_801A3BA8(void) {
}

void func_801A3BB0(void) {
}

void func_801A3BB8(void) {
}

void func_801A3BC0(void) {
}

void func_801A3BC8(void) {
}

extern s32 D_801B6FB0;

void func_801A3BD0(void) {
    D_801B6FB0 += 8;
}

void func_801A3BE8(void) {
}

void func_801A3BF0(void) {
}

void func_801A3BF8(void) {
}

void func_801A3C00(void) {
}

void func_801A3C08(void) {
}

__asm__(".globl func_801A3C10\nfunc_801A3C10:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C02801B\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C426F98\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L801A3C8C:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A3D30:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A3D44:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L801A3D58:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C02801B\n\t.word 0x8C426F94\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A3E20:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L801A3E38:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L801A3E5C:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A3F28:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A3F3C:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L801A3F50:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L801A3F64:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L801A4008:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C02801B\n\t.word 0x8C426F94\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A4048:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L801A406C:\n\t.word 0x3C02801B\n\t.word 0x8C426F98\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

void func_801A40B0(void) {
}

void func_801A40B8(void) {
}

void func_801A40C0(void) {
}

void func_801A40C8(void) {
}

void func_801A40D0(void) {
}

void func_801A40D8(void) {
}

__asm__(".globl func_801A40E0\nfunc_801A40E0:\n\t.word 0x28820FFF\n\t.word 0x10400015\n\t.word 0x00A04021\n\t.word 0x3C02801B\n\t.word 0x8C426F94\n\t.word 0x00000000\n\t.word 0x8C43004C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D050000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD050000\n\t.word 0x8C440000\n\t.word 0x01064024\n\t.word 0x00872024\n\t.word 0x00882025\n\t.word 0xAC440000\n\t.L801A413C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801A4144(void) {
}

void func_801A414C(void) {
}

void func_801A4154(void) {
}

void func_801A415C(void) {
}

void func_801A4164(void) {
}

void func_801A416C(void) {
}

void func_801A4174(void) {
}

void func_801A417C(void) {
}

void func_801A4184(void) {
}

void func_801A418C(void) {
}

void func_801A4194(void) {
}

void func_801A419C(void) {
}

void func_801A41A4(void) {
}

void func_801A41AC(void) {
}

void func_801A41B4(void) {
}

void func_801A41BC(void) {
}

void func_801A41C4(void) {
}

void func_801A41CC(void) {
}

void func_801A41D4(void) {
}

void func_801A41DC(void) {
}

void func_801A41E4(void) {
}

void func_801A41EC(void) {
}

void func_801A41F4(void) {
}

void func_801A41FC(void) {
}

void func_801A4204(void) {
}

void func_801A420C(void) {
    extern u8 *D_801B6FAC;
    extern s32 D_801B6FB0;
    extern void func_801A1188(s32);
    *(u8 *)(D_801B6FAC + 0x18) = 0;
    *(u16 *)(D_801B6FAC + 0x48) = 0;
    func_801A1188(0x4);
    D_801B6FB0 += 2;
}

__asm__(".globl func_801A4250\nfunc_801A4250:\n\t.word 0x3C02801B\n\t.word 0x8C436FAC\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L801A4288:\n\t.word 0x3C02801B\n\t.word 0x8C476F90\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L801A42BC:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L801A42C8:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C02801B\n\t.word 0x8C436F90\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L801A42E8:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L801A42F4:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C02801B\n\t.word 0x8C436F90\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L801A4314:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L801A4320:\n\t.word 0x00042200\n\t.word 0x3C13801B\n\t.word 0x8E626F98\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C10801B\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E026F94\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C02801B\n\t.word 0x8C426F90\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E026F94\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E626F98\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L801A4438:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

void func_801A4458(void) {
}

void func_801A4460(void) {
}

void func_801A4468(void) {
}

void func_801A4470(void) {
}

extern void *func_801A299C(void);
extern void func_801A4704(s32);
extern u8 *D_801B6F90;
extern u8 *D_801B6FAC;
void func_801A4478(void) {
    u8 *p=D_801B6F90, *q=D_801B6FAC;
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    func_801A299C();
    func_801A4704(0);
}

void func_801A44C0(void) {
    extern u8 *D_801B6F90;
    extern u8 *D_801B6FAC;
    extern void func_801A2A48(void);
    extern void func_801A4704(s32);
    u8 *s = D_801B6F90, *r = D_801B6FAC;
    *(u32*)(s+0x4C)=*(u32*)(r+0xBC);
    *(u32*)(s+0x48)=0; *(u32*)(s+0x44)=0; *(u32*)(s+0x40)=0;
    func_801A2A48();
    func_801A4704(0);
}

__asm__(".globl func_801A4508\nfunc_801A4508:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E036FAC\n\t.word 0x8E226F90\n\t.word 0xAFBF0018\n\t.word 0x8C6300BC\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x0C068B3A\n\t.word 0xAC43004C\n\t.word 0x8E036FAC\n\t.word 0x8E246F90\n\t.word 0x94620094\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94620096\n\t.word 0x24840020\n\t.word 0xA4820002\n\t.word 0x94620098\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x946200C2\n\t.word 0x0C0691C1\n\t.word 0xA4820006\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_801A4590(void) {
    extern u8 D_801B713C[];
    void SetRotMatrix(void *);
    void RotMatrix(void *, void *);
    s32 MulMatrix2(void *, void *);
    u8 *rot;
    s32 value;

    SetRotMatrix(D_801B713C);
    SetTransMatrix(D_801B713C);
    gte_ldv0(D_801B6FAC + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    rot = D_801B6F90 + 0x20;
    RotMatrix(D_801B6FAC + 0x8C, rot);
    MulMatrix2(D_801B713C, rot);
    SetRotMatrix(rot);
    value = *(s32 *)(D_801B6FAC + 0xB8);
    *(s32 *)(D_801B6F90 + 0x48) = value;
    *(s32 *)(D_801B6F90 + 0x44) = value;
    *(s32 *)(D_801B6F90 + 0x40) = value;
    *(s32 *)(D_801B6F90 + 0x4C) = *(s32 *)(D_801B6FAC + 0xBC);
    func_801A4704(0);
}

__asm__(".globl func_801A4674\nfunc_801A4674:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E226FAC\n\t.word 0x8E056F90\n\t.word 0xAFBF0018\n\t.word 0x9443008C\n\t.word 0x00003821\n\t.word 0xA4A30090\n\t.word 0x9443008E\n\t.word 0x24A50090\n\t.word 0xA4A00004\n\t.word 0xA4A30002\n\t.word 0x84460090\n\t.word 0x24440094\n\t.word 0x0C068BC8\n\t.word 0x00063100\n\t.word 0x8E026F90\n\t.word 0x8E236FAC\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x8C6300BC\n\t.word 0x00002021\n\t.word 0x0C0691C1\n\t.word 0xAC43004C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_801A46FC(void) {
}

__asm__(".globl func_801A4704\nfunc_801A4704:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C14801B\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C476F98\n\t.word 0x8E846F90\n\t.word 0x8C656FAC\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801B\n\t.word 0x8CA300CC\n\t.word 0x8C426F94\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0685BF\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0685BF\n\t.word 0x00409021\n\t.word 0x8E846F90\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C07801B\n\t.word 0x8CE76F90\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L801A48F8:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L801A497C:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E836F90\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L801A49C4:\n\t.word 0x85840000\n\t.word 0x8DA26F90\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A49F4:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA66F90\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A4A2C:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A4A60:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L801A4A88:\n\t.word 0x1260003F\n\t.word 0x3C02801B\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C02801B\n\t.word 0x8C426F90\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C02801B\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A4ADC:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080692BF\n\t.word 0xA4A4FFFE\n\t.L801A4AF8:\n\t.word 0xA4A3FFFE\n\t.L801A4AFC:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x080692E2\n\t.word 0x3C02801B\n\t.L801A4B2C:\n\t.word 0x19200016\n\t.word 0x3C02801B\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A4B3C:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080692D7\n\t.word 0xA4A4FFFE\n\t.L801A4B58:\n\t.word 0xA4A3FFFE\n\t.L801A4B5C:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L801A4B84:\n\t.word 0x3C02801B\n\t.L801A4B88:\n\t.word 0x8C426F90\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C07801B\n\t.word 0x8CE76F90\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A4BF8:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08069314\n\t.word 0x004E1020\n\t.L801A4C44:\n\t.word 0x08069314\n\t.word 0x01C01021\n\t.L801A4C4C:\n\t.word 0x00021083\n\t.L801A4C50:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x08069391\n\t.word 0x3C02801B\n\t.L801A4C70:\n\t.word 0x3C07801B\n\t.word 0x8CE76F90\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A4CA0:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x0806933F\n\t.word 0x35080002\n\t.L801A4CF8:\n\t.word 0x35080008\n\t.L801A4CFC:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08069347\n\t.word 0x35080001\n\t.L801A4D18:\n\t.word 0x35080004\n\t.L801A4D1C:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08069352\n\t.word 0x004E1020\n\t.L801A4D3C:\n\t.word 0x08069352\n\t.word 0x01C01021\n\t.L801A4D44:\n\t.word 0x00021083\n\t.L801A4D48:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x08069391\n\t.word 0x3C02801B\n\t.L801A4D60:\n\t.word 0x3C07801B\n\t.word 0x8CE76F90\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A4D9C:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x0806938A\n\t.word 0x004E1020\n\t.L801A4E1C:\n\t.word 0x0806938A\n\t.word 0x01C01021\n\t.L801A4E24:\n\t.word 0x00021083\n\t.L801A4E28:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C02801B\n\t.L801A4E44:\n\t.word 0x8C426FAC\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C02801B\n\t.word 0x8C446F90\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C07801B\n\t.word 0x8CE76F90\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L801A4EA0:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L801A4EC8:\n\t.word 0x3C10801B\n\t.word 0x8E046F90\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C03801B\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x2442EEE0\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L801A4F48:\n\t.word 0x10400002\n\t.word 0x3C03801B\n\t.word 0x24A50028\n\t.L801A4F54:\n\t.word 0x2463EDF0\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E036F90\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x080693B2\n\t.word 0xAC62006C\n\t.L801A4F84:\n\t.word 0x3C02801B\n\t.word 0x8C426F90\n\t.word 0x8C636F98\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

void func_801A4FC0(void) {
}

void func_801A4FC8(void) {
}

void func_801A4FD0(void) {
}

void func_801A4FD8(void) {
}

void func_801A4FE0(void) {
}

void func_801A4FE8(void) {
}

__asm__(".globl func_801A4FF0\nfunc_801A4FF0:\n\t.word 0x3C02801B\n\t.word 0x8C426F90\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C0696E9\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF6F90\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A5038:\n\t.word 0x8DE2007C\n\t.word 0x95C90004\n\t.word 0x95CA0006\n\t.word 0x95CB0008\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60010\n\t.word 0xACA70014\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400032\n\t.L801A5098:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020029\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010006\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A2000\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x8DE70050\n\t.word 0xE8B6000C\n\t.word 0xACA70004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5001C\n\t.L801A5160:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB4\n\t.word 0x25CE000C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801A5184\nfunc_801A5184:\n\t.word 0x3C02801B\n\t.word 0x8C426F90\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C0696E9\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF6F90\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A51CC:\n\t.word 0x8DE2007C\n\t.word 0x95C9000C\n\t.word 0x95CA000E\n\t.word 0x95CB0010\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60010\n\t.word 0xACA70018\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440003E\n\t.L801A522C:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020035\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010008\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3000\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50024\n\t.L801A5324:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA8\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C4 */

void func_801A5348(void) {
}

__asm__(".globl func_801A5350\nfunc_801A5350:\n\t.word 0x3C02801B\n\t.word 0x8C426F90\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C0696E9\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF6F90\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A5398:\n\t.word 0x8DE2007C\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70014\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440004A\n\t.L801A53F8:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020041\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C6001A\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20018\n\t.word 0x95C6000C\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000E\n\t.word 0x95C80010\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0x3C0A3400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L801A5520:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF9C\n\t.word 0x25CE001C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A5544(void) {
}

void func_801A554C(void) {
}

void func_801A5554(void) {
}

void func_801A555C(void) {
}

void func_801A5564(void) {
}

void func_801A556C(void) {
}

void func_801A5574(void) {
}

__asm__(".globl func_801A557C\nfunc_801A557C:\n\t.word 0x3C02801B\n\t.word 0x8C426F90\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C0696E9\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF6F90\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A55C4:\n\t.word 0x8DE2007C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40018\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA70028\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801A5634:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000A\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5002C\n\t.L801A5738:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA1\n\t.word 0x25CE0018\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

__asm__(".globl func_801A575C\nfunc_801A575C:\n\t.word 0x3C02801B\n\t.word 0x8C426F90\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C0696E9\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF6F90\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A57A4:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801A5814:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60016\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20014\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x95C9000A\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0x3C0A2C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xE8B60004\n\t.word 0x24A50028\n\t.L801A5918:\n\t.word 0x25CE0018\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA0\n\t.word 0x00000000\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E4 */

__asm__(".globl func_801A5940\nfunc_801A5940:\n\t.word 0x3C02801B\n\t.word 0x8C426F90\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C0696E9\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF6F90\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A5988:\n\t.word 0x8DE2007C\n\t.word 0x95C80018\n\t.word 0x95C9001A\n\t.word 0x95CA001C\n\t.word 0x95CB001E\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40014\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA7002C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400054\n\t.L801A59F8:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x1402004A\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000C\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60022\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20020\n\t.word 0x95C60010\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70012\n\t.word 0x95C80014\n\t.word 0x95C90016\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0xA4A90030\n\t.word 0x3C0A3C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60028\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50034\n\t.L801A5B48:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF8E\n\t.word 0x25CE0024\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

void func_801A5B6C(void) {
}

void func_801A5B74(void) {
}

void func_801A5B7C(void) {
}

void func_801A5B84(void) {
}

void func_801A5B8C(void) {
}

void func_801A5B94(void) {
}

void func_801A5B9C(void) {
}

extern u8 *D_801B6F90;
extern void SetLightMatrix(void *);
extern void SetColorMatrix(void *);
extern void SetBackColor(s32, s32, s32);

void func_801A5BA4(s32 arg0) {
    *(s32 *)(D_801B6F90 + 0xE0) = 0x1000;
    *(s32 *)(D_801B6F90 + 0xE4) = 0x10000000;
    *(s32 *)(D_801B6F90 + 0xE8) = 0;
    *(s32 *)(D_801B6F90 + 0xEC) = 0x1000;
    *(s32 *)(D_801B6F90 + 0xF0) = 0;
    SetLightMatrix(D_801B6F90 + 0xE0);

    *(s32 *)(D_801B6F90 + 0xE0) = (arg0 & 0xFF) << 5;
    *(s32 *)(D_801B6F90 + 0xE4) = (arg0 & 0xFF00) << 13;
    *(s32 *)(D_801B6F90 + 0xEC) = ((u32)arg0 >> 11) & 0x1FE0;
    SetColorMatrix(D_801B6F90 + 0xE0);

    SetBackColor(0, 0, 0);

    *(s32 *)(D_801B6F90 + 0xE0) = 0x10001000;
    *(s32 *)(D_801B6F90 + 0xE4) = 0x1000;
    gte_ldv0(D_801B6F90 + 0xE0);
}

void func_801A5C64(void) {
}

void func_801A5C6C(void) {
}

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
    void SetRotMatrix(void *);
    extern u8 * D_801B6FAC;
    extern u8 D_801B7AFC;
    u8 *p;
    u8 *base;

    p = D_801B6FAC;
    base = &D_801B7AFC;
    SetRotMatrix(base + (((*(u8 *)(p + 0xDE)) & 3) << 5));
}

extern u8 D_801B7AFC[];
void func_801A5D18(void) {
    u8 *base;
    u8 *dst;
    s32 i;
    s32 scale;

    base = D_801B7AFC;
    base += (*(u8 *)(D_801B6FAC + 0xDE) & 3) << 5;
    dst = D_801B6F90 + 0xD0;
    for (i = 0; i < 0x14; i += 4) {
        *(s32 *)(dst + i) = *(s32 *)(base + i);
    }
    scale = *(s32 *)(D_801B6FAC + 0xB8) << 4;
    *(s32 *)(D_801B6F90 + 0xF8) = scale;
    *(s32 *)(D_801B6F90 + 0xF4) = scale;
    *(s32 *)(D_801B6F90 + 0xF0) = scale;
    ScaleMatrix((void *)dst, (void *)(D_801B6F90 + 0xF0));
    SetRotMatrix((void *)dst);
}

void func_801A5DC0(void) {
}

void func_801A5DC8(void) {
}

void func_801A5DD0(void) {
}

extern u8 *D_801B6F90;
extern u8 *D_801B6FAC;
extern void *RotMatrix(void *, void *, void *);
extern s32 MulMatrix2(void *, void *);
extern void ScaleMatrix(void *, void *);
extern void SetRotMatrix(void *);

void func_801A5DD8(void) {
    u8 *temp_s2 = D_801B6F90;
    u8 *temp_a0 = temp_s2 + 0xC0;
    void *temp_s0 = func_801A13B4(*(u16 *)(D_801B6FAC + 0x9C));
    u8 *new_var;
    u8 *temp_s1;

    new_var = D_801B6F90;
    *(s32 *)(temp_a0 + 0x10) = *(s16 *)(D_801B6FAC + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x14) = *(s16 *)(D_801B6FAC + 0x8E) * 0x10;
    temp_s1 = new_var + 0xE0;
    temp_s1 = D_801B6F90;
    temp_v0 = func_801A13B4(*(u16 *)(D_801B6FAC + 0x9C));
    temp_a0 = temp_s1 + 0x20;
    v1 = *(s16 *)(D_801B6FAC + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x10) = v1;
    v3 = *(s16 *)(D_801B6FAC + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(u16 *)(temp_s2 + 0xC0) = 0x400;
    *(u16 *)(temp_a0 + 0x2) = 0;
    *(s32 *)(temp_a0 + 0x14) = v3;
    *(u16 *)(temp_s1 + 0x20) = 0;
    *(u16 *)(temp_a0 + 0x2) = *(u16 *)(D_801B6FAC + 0x8E);
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801B6FAC + 0x90);
    RotMatrix(temp_a0, temp_s1, D_801B6FAC);
    MulMatrix2(temp_s0, temp_s1);
    ScaleMatrix(temp_s1, temp_s2 + 0xD0);
    SetRotMatrix(temp_s1);
    temp_v0_2 = func_801A1440(temp_a0, 1, D_801B6FAC);
    MulMatrix2(temp_v0, temp_v0_2);
    ScaleMatrix(temp_v0_2, temp_s1 + 0x30);
    SetRotMatrix(temp_v0_2);
}

void func_801A5E94(void) {
    void *func_801A1440(u8 *, s32, u8 *);
    s32 v1, v3;
    void *temp_v0;
    void *temp_v0_2;
    u8 *temp_a0;
    u8 *temp_s1;

    temp_s1 = D_801B6F90;
    temp_v0 = func_801A13B4(*(u16 *)(D_801B6FAC + 0x9C));
    temp_a0 = temp_s1 + 0x20;
    v1 = *(s16 *)(D_801B6FAC + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x10) = v1;
    v3 = *(s16 *)(D_801B6FAC + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(s32 *)(temp_a0 + 0x14) = v3;
    *(u16 *)(temp_s1 + 0x20) = 0;
    *(u16 *)(temp_a0 + 0x2) = *(u16 *)(D_801B6FAC + 0x8E);
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801B6FAC + 0x90);
    temp_v0_2 = func_801A1440(temp_a0, 1, D_801B6FAC);
    MulMatrix2(temp_v0, temp_v0_2);
    ScaleMatrix(temp_v0_2, temp_s1 + 0x30);
    SetRotMatrix(temp_v0_2);
}

extern void RotMatrix__w2alias(void *, void *) __asm__("RotMatrix");

void func_801A5F48(void) {
    u8 *p;
    u8 *q;
    u8 *a0;
    u8 *s0;
    s32 v;

    p = D_801B6FAC;
    q = D_801B6F90;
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
    v = (s32)(D_801B7AFC + (((*(u8 *)(p + 0xDE)) & 3) << 5));
    RotMatrix__w2alias(a0, s0);
    MulMatrix2((void *)v, s0);
    ScaleMatrix(s0, q + 0xD0);
    SetRotMatrix(s0);
}

__asm__(".globl func_801A6000\nfunc_801A6000:\n\t.word 0x3C07801B\n\t.word 0x8CE26F94\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801B\n\t.word 0x3C02801B\n\t.word 0x8C456FAC\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE26F94\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C06843B\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C436F90\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x08069871\n\t.word 0xAC620000\n\t.L801A60DC:\n\t.word 0x14820005\n\t.word 0x3C02801B\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L801A60F0:\n\t.word 0x3C02801B\n\t.L801A60F4:\n\t.word 0x8C436FAC\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C11801B\n\t.L801A6104:\n\t.word 0x8E226FAC\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E236FAC\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801B\n\t.word 0x2463EEF4\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8E236FAC\n\t.word 0x8C446F90\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C069877\n\t.word 0xAC82009C\n\t.L801A61C4:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_801A61DC\nfunc_801A61DC:\n\t.word 0x3C04801B\n\t.word 0x3C02801B\n\t.word 0x8C836F90\n\t.word 0x8C426F98\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C10801B\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L801A6230:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F026F90\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x080698A9\n\t.word 0x00591025\n\t.L801A6254:\n\t.word 0x8E036FAC\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F026F90\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x080698A9\n\t.word 0x00591025\n\t.L801A6284:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L801A62A4:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L801A6304:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L801A6354:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F026F90\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F026F90\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F086F90\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801B\n\t.word 0x8C426F94\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E026FAC\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x08069933\n\t.word 0x3045FFFF\n\t.L801A64C0:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L801A64CC:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x08069944\n\t.word 0x256B0028\n\t.L801A64F4:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L801A6510:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L801A6520:\n\t.word 0x3C02801B\n\t.word 0x8C426F98\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

void func_801A6540(void) {
}

void func_801A6548(void) {
}

extern u8 *D_801B6FB0__b13 __asm__("D_801B6FB0");
extern void *func_801A1604__b13(s32) __asm__("func_801A1604");

void func_801A6550(void) {
    register s32 count asm("s0") = *(s16 *)(D_801B6FB0__b13 + 2);
    register u8 *p asm("a0");
    register u8 *q asm("v0");
    void *v = func_801A1604__b13(count * 0x50 + 0x10);
    p = (u8 *)v + 0x10;
    *(u8 **)(D_801B6FAC + 0xB8) = v;
    *(s16 *)v = count;
    *(s16 *)((u8 *)v + 2) = 0;
    *(s16 *)((u8 *)v + 4) = 0;
    *(s16 *)((u8 *)v + 6) = 0;
    if (count > 0) {
        q = (u8 *)v + 0x14;
        do {
            *(u16 *)p = 0;
            *(u32 *)(q + 4) = 0;
            *(u32 *)(q + 0x2C) = 0;
            *(u32 *)q = 0;
            q += 0x50;
            count--;
            p += 0x50;
        } while (count > 0);
    }
    func_801A1188(6);
    D_801B6FB0__b13 += 4;
}


__asm__(".globl func_801A65FC\nfunc_801A65FC:\n\t.word 0x3C02801B\n\t.word 0x8C426F94\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C10801B\n\t.word 0x8E026FB0\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C636F98\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C03801B\n\t.word 0x8E026FB0\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806999C\n\t.word 0xAE026FB0\n\t.L801A6668:\n\t.word 0x3C02801B\n\t.word 0x8C486FAC\n\t.L801A6670:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6698:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A66B0:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C02801B\n\t.word 0x8C426FB0\n\t.word 0x3C03801B\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C636F90\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L801A6710:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C02801B\n\t.word 0x8C436FAC\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C03801B\n\t.L801A6790:\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC626FB0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801A67B4\nfunc_801A67B4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C14801B\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E826F94\n\t.word 0x8E236F90\n\t.word 0x8E046FAC\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8E236F90\n\t.word 0x8E046FAC\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C15801B\n\t.word 0x3C02801B\n\t.word 0x2456EF20\n\t.word 0x24B10058\n\t.L801A6870:\n\t.word 0x8E436F90\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E826F94\n\t.word 0xAEB06FB0\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x08069ACE\n\t.word 0x00000000\n\t.L801A68DC:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x08069A5E\n\t.word 0xA630FFBA\n\t.L801A6900:\n\t.word 0x8EA26FB0\n\t.word 0x3C03801B\n\t.word 0x84500000\n\t.word 0x8E826F94\n\t.word 0x2463EF34\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E846F94\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E426F90\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA36FB0\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L801A6978:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A6A34:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A6A40:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A6A60:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A6A6C:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A6A8C:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A6A98:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E426F90\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L801A6AD4:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L801A6B1C:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L801A6B34:\n\t.word 0xAE22FFC0\n\t.L801A6B38:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E426F90\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E426F90\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E426F90\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801B\n\t.word 0x24847AFC\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L801A6BE0:\n\t.word 0x8E436F90\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C069877\n\t.word 0xAC62009C\n\t.L801A6C14:\n\t.word 0x8E436F90\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L801A6C34:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

func_801A6C60(void) {
    extern u8 *D_801B6F90;
    u8 *p = D_801B6F90;
    u8 *q = *(u8 **)(p + 0x44);
    *(u16 *)(p + 0xA0) = (*(s32 *)(q + 0x14) >> 8) - *(u16 *)(p + 0x38);
    *(u16 *)(p + 0xA2) = *(s32 *)(q + 0x18) >> 8;
    *(u16 *)(p + 0xA4) = (*(s32 *)(q + 0x1C) >> 8) - *(u16 *)(p + 0x3C);
}


extern s32 rsin(s32);
extern s32 rcos(s32);
void func_801A6CB0(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    u8 *temp_s2;

    temp_s2 = *(u8 **)(D_801B6F90 + 0x44);
    temp_s0 = (*(s32 *)(temp_s2 + 0x1C) >> 4) & 0xFFF;
    temp_s1 = *(s32 *)(temp_s2 + 0x14) >> 4;
    temp_s0_2 = (rcos(temp_s0) * temp_s1) >> 16;
    *(s16 *)(D_801B6F90 + 0xA0) = *(u16 *)(temp_s2 + 0x42) + ((rsin(temp_s0) * temp_s1) >> 16) - *(u16 *)(D_801B6F90 + 0x38);
    *(s16 *)(D_801B6F90 + 0xA2) = *(u16 *)(temp_s2 + 0x44) + (*(s32 *)(temp_s2 + 0x18) >> 8);
    *(s16 *)(D_801B6F90 + 0xA4) = *(u16 *)(temp_s2 + 0x46) + temp_s0_2 - *(u16 *)(D_801B6F90 + 0x3C);
}

__asm__(".globl func_801A6D74\nfunc_801A6D74:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x8E436F90\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E436F90\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6E30:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6E48:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E446F90\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6EB4:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6ECC:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E446F90\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 * D_801B6F90;
extern u8 * D_801B6F94;
extern s32 D_801B6FB0;
void func_801A6F28(void) {
    u8 *a; u8 *b; u8 *p; u16 v;
    a = D_801B6F90;
    b = D_801B6F94;
    p = *(u8 **)(a + 0x44);
    *(u16 *)(p + 0x0) = 0;
    v = *(u16 *)(a + 0x24);
    D_801B6FB0 = 0;
    *(u16 *)(b + 0x3E) = v;
    *(u32 *)(p + 0x30) = 0;
    *(u32 *)(p + 0x8) = 0;
}

extern u8 *D_801B6F94;
extern s32 D_801B6FB0;
void func_801A6F60(void) {
    u8 *p = D_801B6F94;
    u16 v = *(u16 *)(p + 0x4A);
    D_801B6FB0 += 2;
    *(u16 *)(p + 0x3E) = (v >> 8) << 7;
}

extern s32 D_801B6FB0;
void func_801A6F8C(void) {
    D_801B6FB0 += *(s16 *)(D_801B6FB0 + 0x2);
}


__asm__(".globl func_801A6FAC\nfunc_801A6FAC:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x8C426F94\n\t.word 0x3C03801B\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9444004A\n\t.word 0x8C626F90\n\t.word 0x00000000\n\t.word 0x8C500044\n\t.word 0x0C06859D\n\t.word 0x00042202\n\t.word 0x000211C0\n\t.word 0x3C05801B\n\t.word 0x8CA46FB0\n\t.word 0x96030002\n\t.word 0x24840002\n\t.word 0xACA46FB0\n\t.word 0x00621821\n\t.word 0xA6030002\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A7010\nfunc_801A7010:\n\t.word 0x3C02801B\n\t.word 0x8C426F94\n\t.word 0x00000000\n\t.word 0x9448004A\n\t.word 0x3C02801B\n\t.word 0x8C426F90\n\t.word 0x31030300\n\t.word 0x8C440044\n\t.word 0x14600005\n\t.word 0x24020100\n\t.word 0x24830010\n\t.word 0x24070004\n\t.word 0x08069C17\n\t.word 0x24090008\n\t.L801A7048:\n\t.word 0x14620002\n\t.word 0x24830028\n\t.word 0x24830020\n\t.L801A7054:\n\t.word 0x24070002\n\t.word 0x00004821\n\t.L801A705C:\n\t.word 0x3C02801B\n\t.word 0x8C426FB0\n\t.word 0x00002821\n\t.word 0x00075080\n\t.word 0x11400016\n\t.word 0x24460002\n\t.word 0x240C7654\n\t.word 0x240B0002\n\t.word 0x00602021\n\t.L801A7080:\n\t.word 0x00081400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x84C30000\n\t.word 0x00000000\n\t.word 0x106C0006\n\t.word 0x00000000\n\t.word 0x10EB0003\n\t.word 0x01231004\n\t.word 0x08069C2C\n\t.word 0xAC820000\n\t.L801A70AC:\n\t.word 0xA4820000\n\t.L801A70B0:\n\t.word 0x24C60002\n\t.L801A70B4:\n\t.word 0x00084040\n\t.word 0x00A72821\n\t.word 0x00AA102A\n\t.word 0x1440FFEF\n\t.word 0x00872021\n\t.L801A70C8:\n\t.word 0x3C02801B\n\t.word 0x03E00008\n\t.word 0xAC466FB0"); /* 0xC4 */

__asm__(".globl func_801A70D4\nfunc_801A70D4:\n\t.word 0x3C02801B\n\t.word 0x8C426F94\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801B\n\t.word 0x8C426F90\n\t.word 0x32840300\n\t.word 0x8C430044\n\t.word 0x14800005\n\t.word 0x24020100\n\t.word 0x24630010\n\t.word 0x24130004\n\t.word 0x08069C53\n\t.word 0x24150008\n\t.L801A7130:\n\t.word 0x14820003\n\t.word 0x00000000\n\t.word 0x08069C51\n\t.word 0x24630020\n\t.L801A7140:\n\t.word 0x24630028\n\t.L801A7144:\n\t.word 0x24130002\n\t.word 0x0000A821\n\t.L801A714C:\n\t.word 0x3C02801B\n\t.word 0x8C426FB0\n\t.word 0x00008821\n\t.word 0x0013B080\n\t.word 0x12C0001D\n\t.word 0x24520002\n\t.word 0x24170002\n\t.word 0x00608021\n\t.L801A716C:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x1080000E\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x12770006\n\t.word 0x00402021\n\t.word 0x8E020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0x08069C6F\n\t.word 0xAE020000\n\t.L801A71AC:\n\t.word 0x96020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.L801A71BC:\n\t.word 0x26520002\n\t.L801A71C0:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0236102A\n\t.word 0x1440FFE7\n\t.word 0x02138021\n\t.L801A71D4:\n\t.word 0x3C02801B\n\t.word 0xAC526FB0\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x138 */

__asm__(".globl func_801A720C\nfunc_801A720C:\n\t.word 0x00002821\n\t.word 0x3C02801B\n\t.word 0x24097654\n\t.word 0x8C426FB0\n\t.word 0x3C03801B\n\t.word 0x24460002\n\t.word 0x3C02801B\n\t.word 0x8C426F90\n\t.word 0x8C636F94\n\t.word 0x8C420044\n\t.word 0x9467004A\n\t.word 0x24480010\n\t.L801A723C:\n\t.word 0x00071400\n\t.word 0x0441000A\n\t.word 0x00000000\n\t.word 0x84C40000\n\t.word 0x00000000\n\t.word 0x10890005\n\t.word 0x01051021\n\t.word 0x8C430000\n\t.word 0x00042200\n\t.word 0x00641821\n\t.word 0xAC430000\n\t.L801A7268:\n\t.word 0x24C60002\n\t.L801A726C:\n\t.word 0x24A50004\n\t.word 0x28A20010\n\t.word 0x1440FFF1\n\t.word 0x00073840\n\t.word 0x3C02801B\n\t.word 0x03E00008\n\t.word 0xAC466FB0"); /* 0x7C */

extern s32 D_801AEF20[];
void func_801A7288(void) {
    u8 *p = *(u8 **)(D_801B6F90 + 0x44);
    s32 idx = *(s8 *)(p + 0x37);
    s32 sum;

    *(u16 *)(p + 0x42) = 0;
    *(u16 *)(p + 0x44) = 0;
    *(u16 *)(p + 0x46) = 0;
    ((void (*)(void))D_801AEF20[idx])();
    *(u16 *)(p + 0x42) = *(u16 *)(D_801B6F90 + 0xA0) + *(u16 *)(D_801B6F90 + 0x38);
    *(u16 *)(p + 0x44) = *(u16 *)(D_801B6F90 + 0xA2);
    sum = *(u16 *)(D_801B6F90 + 0xA4) + *(u16 *)(D_801B6F90 + 0x3C);
    D_801B6FB0 += 2;
    *(u16 *)(p + 0x46) = sum;
}

extern u8 *D_801B6F90;
void func_801A7330(void) {
    s32 q = *(s32 *)(D_801B6F90 + 0x44);
    *(u8 *)(q + 0x37) = 2;
    D_801B6FB0 += 2;
}

extern s32 D_801B6FB0;
extern u8 * D_801B6F90;
extern u8 * D_801B6FAC;
void func_801A7360(void) {
    u8 *p; u8 *q; u16 v;
    p = *(u8 **)(D_801B6F90 + 0x44);
    *(u8 *)(p + 0x37) = 3;
    q = D_801B6FAC;
    v = *(u16 *)(D_801B6FB0 + 2);
    D_801B6FB0 += 4;
    *(u16 *)(q + 0xB6) = v;
}

__asm__(".globl func_801A7398\nfunc_801A7398:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801B\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8C426F94\n\t.word 0x8E236F90\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9445004A\n\t.word 0x8C700044\n\t.word 0x30A200FF\n\t.word 0x2442FFF9\n\t.word 0x00052202\n\t.word 0x0C0685DA\n\t.word 0xA202004A\n\t.word 0x8E246F90\n\t.word 0x00000000\n\t.word 0x8C8300FC\n\t.word 0x00402821\n\t.word 0xAE050008\n\t.word 0xAE05000C\n\t.word 0xAE03004C\n\t.word 0x8CA50000\n\t.word 0x8C8200FC\n\t.word 0x3C04801B\n\t.word 0x00A21021\n\t.word 0xAE020030\n\t.word 0x3C02801B\n\t.word 0x8C436FAC\n\t.word 0x8C826FB0\n\t.word 0x946300CA\n\t.word 0x24420002\n\t.word 0xAC826FB0\n\t.word 0xA6030034\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

void func_801A7438(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801B6F90 + 0x44);
    dst[0x38] = *(u16 *)(D_801B6F94 + 0x4A) >> 8;
    v = *(u16 *)(D_801B6FB0 + 0x2);
    dst[0x39] = v;
    dst[0x3A] = v >> 8;
    D_801B6FB0 = D_801B6FB0 + 4;
}
; /* 0x54 */

void func_801A748C(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801B6F90 + 0x44);
    dst[0x3C] = *(u16 *)(D_801B6F94 + 0x4A) >> 8;
    v = *(u16 *)(D_801B6FB0 + 0x2);
    dst[0x3D] = v;
    dst[0x3E] = v >> 8;
    D_801B6FB0 = D_801B6FB0 + 4;
}
; /* 0x54 */

__asm__(".globl func_801A74E0\nfunc_801A74E0:\n\t.word 0x27BDFFE0\n\t.word 0x3C03801B\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E226FB0\n\t.word 0x8C636F90\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x84460094\n\t.word 0x8E040014\n\t.word 0x84470098\n\t.word 0x8E05001C\n\t.word 0x00063200\n\t.word 0x0C068865\n\t.word 0x00073A00\n\t.word 0x8E236FB0\n\t.word 0x00021100\n\t.word 0xAE02001C\n\t.word 0x24630004\n\t.word 0xAE236FB0\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801A7558(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801B6FB0;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

__asm__(".globl func_801A75B4\nfunc_801A75B4:\n\t.word 0x3C02801B\n\t.word 0x8C426F94\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022202\n\t.word 0x3C02801B\n\t.word 0x8C426F90\n\t.word 0x30830080\n\t.word 0x8C500044\n\t.word 0x10600004\n\t.word 0x00000000\n\t.word 0x0C0685B3\n\t.word 0x3084007F\n\t.word 0x00402021\n\t.L801A75F8:\n\t.word 0x8E03000C\n\t.word 0x000410C0\n\t.word 0x00621821\n\t.word 0xAE030008\n\t.word 0x8C640000\n\t.word 0x8E02004C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x3C04801B\n\t.word 0xAE020030\n\t.word 0x8C826FB0\n\t.word 0x94630004\n\t.word 0x24420002\n\t.word 0xAC826FB0\n\t.word 0xA6030034\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A7648\nfunc_801A7648:\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C626FB0\n\t.word 0x8C846F90\n\t.word 0x24420002\n\t.word 0xAC626FB0\n\t.word 0x8C830044\n\t.word 0x24027F80\n\t.word 0x03E00008\n\t.word 0xA4620034"); /* 0x28 */

void func_801A7670(void) {
    extern s32 func_801A1674(s32);
    u8 *src;
    u8 *dst;
    u16 bits;
    s32 i;

    src = (u8 *)func_801A11DC(*(s16 *)(D_801B6FB0 + 2)) + 0x94;
    dst = *(u8 **)(D_801B6F90 + 0x44) + 0x14;
    bits = *(u16 *)(D_801B6F94 + 0x4A) << 1;
    for (i = 0; i < 3; i++, bits <<= 1) {
        if ((s32)(bits << 16) < 0 && *(s16 *)(src + i * 2) != 0) {
            *(s32 *)(dst + i * 4) += func_801A1674(*(s16 *)(src + i * 2)) << 8;
        }
    }
    D_801B6FB0 += 4;
}

__asm__(".globl func_801A7740\nfunc_801A7740:\n\t.word 0x3C02801B\n\t.word 0x8C426F94\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9450004A\n\t.word 0x8E226F90\n\t.word 0x00108202\n\t.word 0x8C520044\n\t.word 0x0C0686C5\n\t.word 0x02002021\n\t.word 0x8E226F90\n\t.word 0x00000000\n\t.word 0x944200FC\n\t.word 0x02002021\n\t.word 0x0C0686E3\n\t.word 0xA6420040\n\t.word 0x3C04801B\n\t.word 0x8C836FB0\n\t.word 0xA6420048\n\t.word 0x24630002\n\t.word 0xAC836FB0\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_801A77C0\nfunc_801A77C0:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C426FB0\n\t.word 0x8C636F90\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C636F94\n\t.word 0x00402021\n\t.word 0x8462004A\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x24860094\n\t.word 0x26070010\n\t.word 0x08069E09\n\t.word 0x2486008C\n\t.L801A781C:\n\t.word 0x26070014\n\t.word 0x00052840\n\t.L801A7824:\n\t.word 0x00002021\n\t.L801A7828:\n\t.word 0x00051400\n\t.word 0x04410005\n\t.word 0x00E41821\n\t.word 0x84C20000\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xAC620000\n\t.L801A7844:\n\t.word 0x24C60002\n\t.word 0x24840004\n\t.word 0x28820010\n\t.word 0x1440FFF5\n\t.word 0x00052840\n\t.word 0x3C03801B\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC626FB0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_801A7880\nfunc_801A7880:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C426FB0\n\t.word 0x8C636F90\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x26100022\n\t.word 0x3C03801B\n\t.word 0x8C636F94\n\t.word 0x24460094\n\t.word 0x9462004A\n\t.word 0x00002021\n\t.word 0x00022840\n\t.L801A78C4:\n\t.word 0x00051400\n\t.word 0x04410004\n\t.word 0x00C41021\n\t.word 0x84430000\n\t.word 0x02041021\n\t.word 0xA4430000\n\t.L801A78DC:\n\t.word 0x24840002\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x00052840\n\t.word 0x3C03801B\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC626FB0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801A7914(void) {
}

__asm__(".globl func_801A791C\nfunc_801A791C:\n\t.word 0x3C05801B\n\t.word 0x3C06801B\n\t.word 0x8CA36F90\n\t.word 0x8CC26F98\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C04801B\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x2491703C\n\t.word 0x00511021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1062004E\n\t.word 0x3C14801B\n\t.word 0x00A08021\n\t.word 0x3C15801B\n\t.word 0x00C09821\n\t.word 0x3C02801B\n\t.word 0x2452EF94\n\t.L801A798C:\n\t.word 0x8E026F90\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8E836F94\n\t.word 0x02221021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8E846F94\n\t.word 0x8E656F98\n\t.word 0x90820042\n\t.word 0x8CA30090\n\t.word 0x00021200\n\t.word 0x00433021\n\t.word 0x94C20048\n\t.word 0x8C830038\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0xAC82004C\n\t.word 0x94C2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400019\n\t.word 0xAEA66FAC\n\t.word 0x8E036F90\n\t.word 0x8CA2007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8CA200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E636F98\n\t.word 0x8E046F90\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x08069EA0\n\t.word 0xAC62007C\n\t.L801A7A50:\n\t.word 0x8CA2007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L801A7A80:\n\t.word 0x8E036F90\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02221021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FFB9\n\t.word 0x00000000\n\t.L801A7AAC:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

extern s32 D_801B6FB0;

void func_801A7AD4(void) {
    D_801B6FB0 += 2;
}

extern s32 D_801B6FB0;
void func_801A7AEC(void) {
    D_801B6FB0 += *(s16 *)(D_801B6FB0 + 0x2);
}


__asm__(".globl func_801A7B0C\nfunc_801A7B0C:\n\t.word 0x3C08801B\n\t.word 0x3C05801B\n\t.word 0x8CA36F94\n\t.word 0x8D026FAC\n\t.word 0x90630043\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90440044\n\t.word 0x3C07801B\n\t.word 0x24830001\n\t.word 0x00042600\n\t.word 0x00042583\n\t.word 0xA0430044\n\t.word 0x8CE36FB0\n\t.word 0x8CA26F94\n\t.word 0x8D056FAC\n\t.word 0x90420043\n\t.word 0x24660004\n\t.word 0x000210C0\n\t.word 0x00451021\n\t.word 0x84650002\n\t.word 0x00441021\n\t.word 0xAC460024\n\t.word 0x00651821\n\t.word 0x03E00008\n\t.word 0xACE36FB0"); /* 0x68 */

void func_801A7B74(void) {
    u8 v;
    u8 *b = D_801B6FAC;
    u8 *q = b + D_801B6F94[0x43];
    v = *(u8 *)(q + 0x44) - 1;
    *(u8 *)(q + 0x44) = v;
    D_801B6FB0 = *(s32 *)(D_801B6FAC + D_801B6F94[0x43] * 8 + ((s32)(v << 24) >> 22) + 0x24);
}

void func_801A7BD0(void) {
    extern u8 *D_801B6F94;
    extern u8 *D_801B6FAC;
    s32 n = *(u16 *)(D_801B6F94 + 0x4A) >> 14;
    s32 val = *(s16 *)(D_801B6FB0 + 2);

    *(s8 *)(D_801B6FAC + n + 0x20) = val;
    D_801B6FB0 += 4;
}




























extern s32 D_801B6FB0;

void func_801A7C10(void) {
    D_801B6FB0 += 4;
}

extern s32 D_801B6FB0;

void func_801A7C28(void) {
    D_801B6FB0 += 4;
}

extern s32 D_801B6FB0;
extern u8 * D_801B6FA0;
void func_801A7C40(void) {
    s16 a = *(s16 *)((u8 *)D_801B6FB0 + 2);
    s32 b = *(s16 *)((u8 *)D_801B6FB0 + 4);
    *(u8 *)((u8 *)((s16 *)D_801B6FA0) + a + 0x14) = b;
    D_801B6FB0 += 6;
}


void func_801A7C74(void) {

    register s32 a0 asm("a0");
    u8 *dst = D_801B6FAC + (*(u16 *)(D_801B6F94 + 0x4A) >> 14);
    u8 v = *(u8 *)(dst + 0x20) - 1;
    *(u8 *)(dst + 0x20) = v;
    if ((v << 24) != 0) { a0 = *(s16 *)(D_801B6FB0 + 2); D_801B6FB0 += a0; }
    else D_801B6FB0 += 4;
}



void func_801A7CD4(void) {
    register s32 *p asm("a0");
    s16 a;
    u8 *dst;
    u8 v;
    s16 add;

    p = &D_801B6FB0;
    a = *(s16 *)(*p + 2);
    dst = D_801B6FA0 + a;
    v = *(u8 *)(dst + 0x14) - 1;
    *(u8 *)(dst + 0x14) = v;
    if ((v << 24) != 0) {
        add = *(s16 *)(*p + 4);
        *p += add;
    } else *p += 6;
}

__asm__(".globl func_801A7D34\nfunc_801A7D34:\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x8C826FB0\n\t.word 0x8C656FAC\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC826FB0\n\t.word 0x03E00008\n\t.word 0xA4A30012"); /* 0x24 */

extern u8 *D_801B6FAC;
extern s32 D_801B6FB0;
void func_801A7D58(void) {
    u8 *p = D_801B6FAC;
    u32 b = *(u8 *)(p + 0x1B);
    u32 v = *(u16 *)(D_801B6FB0 + 2);
    D_801B6FB0 += 4;
    *(u16 *)(p + 0x12) = v + b;
}

void func_801A7D84(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801B6FB0;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_801A7DE0(void) {
}

void func_801A7DE8(void) {
}

void func_801A7DF0(void) {
    u16 flags = *(u16 *)(D_801B6F94 + 0x4A);

    if (flags & 0x8000) {
        *(u8 *)(D_801B6FAC + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801B6F98 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801B6FAC + 0x1B) = *(u8 *)(D_801B6FB0 + 2);
        D_801B6FB0 += 2;
    } else {
        *(u8 *)(D_801B6FAC + 0x1B) = *(u8 *)(D_801B6FA0 + 0x48);
    }
    D_801B6FB0 += 2;
}




























extern s32 D_801B6FB0;

void func_801A7E98(void) {
    D_801B6FB0 += 2;
}

extern s16 *D_801B6FA8;
void func_801A7EB0(void) {
    *(u8 *)((u8 *)D_801B6FA8 + 0x6) = *(u8 *)(D_801B6FB0 + 2);
    D_801B6FB0 += 4;
}

__asm__(".globl func_801A7EE0\nfunc_801A7EE0:\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x8C826FB0\n\t.word 0x8C656FAC\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC826FB0\n\t.word 0x03E00008\n\t.word 0xA4A30048"); /* 0x24 */

void func_801A7F04(void) {
}

__asm__(".globl func_801A7F0C\nfunc_801A7F0C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E026FB0\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8E056FB0\n\t.word 0x8C426FAC\n\t.word 0x84A40004\n\t.word 0x24A30006\n\t.word 0xAC4300B8\n\t.word 0xAC4000BC\n\t.word 0xAC4000C0\n\t.word 0xAC4000C4\n\t.word 0x00042040\n\t.word 0x24840006\n\t.word 0x00A42821\n\t.word 0xAE056FB0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A7F74\nfunc_801A7F74:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E026FB0\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8E046FB0\n\t.word 0x8C456FAC\n\t.word 0x84830004\n\t.word 0x24820006\n\t.word 0xACA200B8\n\t.word 0xACA000BC\n\t.word 0x00031840\n\t.word 0x24630006\n\t.word 0x00832021\n\t.word 0xAE046FB0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_801A7FD4(void) {
}

void func_801A7FDC(void) {
}

__asm__(".globl func_801A7FE4\nfunc_801A7FE4:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C426F98\n\t.word 0x8C636FAC\n\t.word 0x8C4200CC\n\t.word 0x9066001B\n\t.word 0x90430010\n\t.word 0x8C440008\n\t.word 0x18600008\n\t.word 0x3C02801B\n\t.L801A800C:\n\t.word 0x90850000\n\t.word 0x00000000\n\t.word 0x10A60003\n\t.word 0x2463FFFF\n\t.word 0x1C60FFFB\n\t.word 0x24840018\n\t.L801A8024:\n\t.word 0x3C02801B\n\t.L801A8028:\n\t.word 0x8C426F94\n\t.word 0x90860003\n\t.word 0x9442004A\n\t.word 0x90850002\n\t.word 0x00021A42\n\t.word 0x24020002\n\t.word 0x10620023\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620024\n\t.word 0x30C20004\n\t.word 0x0806A03D\n\t.word 0x00000000\n\t.L801A8060:\n\t.word 0x24020003\n\t.word 0x10620015\n\t.word 0x24020004\n\t.word 0x14620021\n\t.word 0x30C20004\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x3C04800F\n\t.word 0x9043001B\n\t.word 0x2484D148\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C42001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400013\n\t.word 0x3C03801B\n\t.word 0x0806A044\n\t.word 0x00000000\n\t.L801A80BC:\n\t.word 0x30C20002\n\t.word 0x1440000E\n\t.word 0x3C03801B\n\t.word 0x0806A044\n\t.word 0x00000000\n\t.L801A80D0:\n\t.word 0x30A20008\n\t.word 0x14400009\n\t.word 0x3C03801B\n\t.word 0x0806A044\n\t.word 0x00000000\n\t.L801A80E4:\n\t.word 0x14400005\n\t.word 0x3C03801B\n\t.word 0x0806A044\n\t.word 0x00000000\n\t.L801A80F4:\n\t.word 0x14400006\n\t.word 0x3C03801B\n\t.L801A80FC:\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x0806A047\n\t.word 0x00461021\n\t.L801A8110:\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A811C:\n\t.word 0x03E00008\n\t.word 0xAC626FB0"); /* 0x140 */

__asm__(".globl func_801A8124\nfunc_801A8124:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C426F94\n\t.word 0x8C636F98\n\t.word 0x9442004A\n\t.word 0x8C6500C0\n\t.word 0x00022242\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x28820003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10820018\n\t.word 0x3C02801B\n\t.word 0x0806A075\n\t.word 0x00000000\n\t.L801A8164:\n\t.word 0x24020003\n\t.word 0x1482001A\n\t.word 0x3C02801B\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400020\n\t.word 0x30620002\n\t.word 0x14400019\n\t.word 0x3C03801B\n\t.word 0x0806A081\n\t.word 0x00000000\n\t.L801A8194:\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400017\n\t.word 0x30620002\n\t.word 0x14400016\n\t.word 0x3C03801B\n\t.word 0x0806A07B\n\t.word 0x00000000\n\t.L801A81B8:\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x1082000E\n\t.word 0x3C03801B\n\t.word 0x0806A07B\n\t.word 0x00000000\n\t.L801A81D4:\n\t.word 0x8C426F98\n\t.word 0x00000000\n\t.word 0x904200D0\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.L801A81EC:\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0806A084\n\t.word 0x00441021\n\t.L801A8200:\n\t.word 0x3C03801B\n\t.L801A8204:\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A8210:\n\t.word 0x03E00008\n\t.word 0xAC626FB0"); /* 0xF4 */

extern s32 D_801B6FB0;
extern s16 * D_801B6F98;
s32 func_801A8218(void) {
    s32 p, delta, q;
    p = D_801B6FB0;
    delta = *(s16 *)(p + 2);
    D_801B6FB0 = p + 4;
    q = (s32)((u8 *)D_801B6F98);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

__asm__(".globl func_801A8248\nfunc_801A8248:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C426FB0\n\t.word 0x8C636F94\n\t.word 0x94460002\n\t.word 0x94420004\n\t.word 0x9463004A\n\t.word 0x00021400\n\t.word 0x00C23025\n\t.word 0x30628000\n\t.word 0x10400007\n\t.word 0x27BDFFF8\n\t.word 0x3C02801B\n\t.word 0x8C456A30\n\t.word 0x00000000\n\t.word 0x8CA2001C\n\t.word 0x0806A0A6\n\t.word 0x00A22821\n\t.L801A8290:\n\t.word 0x3C02801A\n\t.word 0x24450000\n\t.L801A8298:\n\t.word 0x30627000\n\t.word 0x00021B03\n\t.word 0x24020001\n\t.word 0x10620005\n\t.word 0x24020002\n\t.word 0x10620008\n\t.word 0x3C02801B\n\t.word 0x0806A0C6\n\t.word 0x00000000\n\t.L801A82BC:\n\t.word 0x3C02801B\n\t.word 0x8C436F98\n\t.word 0x00C51021\n\t.word 0x0806A0CA\n\t.word 0xAC6200B8\n\t.L801A82D0:\n\t.word 0x8C446F98\n\t.word 0x00C51021\n\t.word 0xAC8200D4\n\t.word 0x3C02801B\n\t.word 0x8C426FB0\n\t.word 0x3C03801B\n\t.word 0x84420006\n\t.word 0x8C636F94\n\t.word 0x000231C0\n\t.word 0xAC8600DC\n\t.word 0x80620041\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x8C8200D4\n\t.word 0x00003812\n\t.word 0x00471021\n\t.word 0x0806A0CA\n\t.word 0xAC8200D8\n\t.L801A8318:\n\t.word 0x8C436F98\n\t.word 0x00C51021\n\t.word 0xAC620074\n\t.word 0xAC620070\n\t.L801A8328:\n\t.word 0x3C03801B\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAC626FB0\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

extern void func_800C00D8(u8 *, s32);
extern void func_800BFE1C(void *);

void func_801A8348(void) {
    u8 *ptr;
    s32 count, id;
    void *a0;

    a0 = *(void **)(((u8 *)D_801B6F98) + 0xCC);
    ptr = *(u8 **)((u8 *)a0 + 8);
    count = *(s8 *)((u8 *)a0 + 0x10);
    if (*(u16 *)(D_801B6F94 + 0x4A) >> 12 == 8) {
        func_800C00D8(ptr, count);
    } else {
        id = *(u8 *)(D_801B6FAC + 0x1B);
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
    D_801B6FB0 += 2;
}

void func_801A83EC(void) {
}

__asm__(".globl func_801A83F4\nfunc_801A83F4:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431821\n\t.word 0x00003021\n\t.word 0x3C02801B\n\t.word 0x00042040\n\t.word 0x8C426FA0\n\t.word 0x2484004E\n\t.word 0x18A0000F\n\t.word 0x00442021\n\t.L801A8430:\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.L801A8454:\n\t.word 0x24840002\n\t.word 0x24C60001\n\t.word 0x00C5102A\n\t.word 0x1440FFF3\n\t.word 0x2463009C\n\t.L801A8468:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801AEC20:\n\t.word .L801A8588\n\t.word .L801A8578\n\t.word .L801A851C\n\t.word .L801A8510\n\t.word .L801A84E4\n\t.section .text\n\t.globl func_801A8470\n\tfunc_801A8470:\n\t.word 0x3C02801B\n\t.word 0x8C426F98\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L801A84A0:\n\t.word 0x3C02801B\n\t.word 0x8C426FB0\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801B\n\t.word 0x2442EC20\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A84E4:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L801A84F0:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A182\n\t.word 0x3C03801B\n\t.L801A8510:\n\t.word 0x00002021\n\t.word 0x0806A17F\n\t.word 0x24050007\n\t.L801A851C:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x0806A14D\n\t.word 0x24050003\n\t.L801A8530:\n\t.word 0x24050004\n\t.L801A8534:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L801A8558:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A182\n\t.word 0x3C03801B\n\t.L801A8578:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x0806A17F\n\t.word 0x24050004\n\t.L801A8588:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x0806A168\n\t.word 0x24050003\n\t.L801A8598:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L801A85A0:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L801A85C4:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A182\n\t.word 0x3C03801B\n\t.L801A85E4:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L801A85EC:\n\t.word 0x00002021\n\t.word 0x0806A17F\n\t.word 0x24050003\n\t.L801A85F8:\n\t.word 0x24050004\n\t.L801A85FC:\n\t.word 0x0C06A0FD\n\t.word 0x00000000\n\t.L801A8604:\n\t.word 0x3C03801B\n\t.L801A8608:\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC626FB0\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x200 + table */

void func_801A8624(void) {
}

__asm__(".globl func_801A862C\nfunc_801A862C:\n\t.word 0x3C02801B\n\t.word 0x8C426F94\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801B\n\t.word 0x2442EC38\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x0806A219\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C506A2C\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x0806A219\n\t.word 0x3C03801B\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x24060080\n\t.word 0x8C426FB0\n\t.word 0x8C706A2C\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C03801B\n\t.word 0x8C646FA0\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x0806A218\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C12801B\n\t.L801A86FC:\n\t.word 0x8E436FA0\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L801A8720:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C03801B\n\t.word 0x0806A219\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x0806A218\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x0806A219\n\t.word 0x3C03801B\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x0806A219\n\t.word 0x3C03801B\n\t.L801A87DC:\n\t.word 0x3C02801B\n\t.word 0x8C426FA8\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C446FAC\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C02801B\n\t.word 0x9483008E\n\t.word 0x8C446FB0\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L801A8860:\n\t.word 0x3C03801B\n\t.L801A8864:\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC626FB0\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

void func_801A8890(void) {
    extern s32 D_801B6FB0;
    extern u8 *D_801B6FAC;
    s32 p2, w;
    u8 *p1 = D_801B6FAC;
    p2 = D_801B6FB0;
    {
        s32 t = *(s16 *)(p2 + 2);
        p2 += 6;
        *(s32 *)(p1 + (t << 2) + 0xB8) = p2;
    }
    w = (*(s16 *)(D_801B6FB0 + 4) << 1) + 6;
    D_801B6FB0 += w;
}

__asm__(".globl func_801A88D8\nfunc_801A88D8:\n\t.word 0x3C02801B\n\t.word 0x8C426FB0\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400007\n\t.word 0x3C02801B\n\t.word 0x8C436FA8\n\t.word 0x30847FFF\n\t.word 0x94620008\n\t.word 0x00042027\n\t.word 0x0806A249\n\t.word 0x00441024\n\t.L801A8910:\n\t.word 0x8C436FA8\n\t.word 0x00000000\n\t.word 0x94620008\n\t.word 0x30847FFF\n\t.word 0x00441025\n\t.L801A8924:\n\t.word 0xA4620008\n\t.word 0x3C03801B\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC626FB0"); /* 0x68 */

void func_801A8940(void) {
    extern u8 *D_801B6FAC;
    extern u8 D_800F02C0[];
    register u8 *p asm("v1");
    u16 f1, f2;

    p = D_801B6FAC;
    D_801B6FB0 += 2;
    *(u16 *)((u8 *)D_800F02C0 + 0x0) = *(u16 *)(p + 0x94);
    f1 = *(u16 *)(p + 0x96);
    f2 = *(u16 *)(p + 0x98);
    *(u16 *)((u8 *)D_800F02C0 + 0x2) = f1;
    *(u16 *)((u8 *)D_800F02C0 + 0x4) = f2;
}

__asm__(".globl func_801A897C\nfunc_801A897C:\n\t.word 0x3C04801B\n\t.word 0x90827E78\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x8C636F94\n\t.word 0x944200C8\n\t.word 0x0806A2CD\n\t.word 0xA462003E\n\t.L801A89AC:\n\t.word 0x3C02801B\n\t.word 0x8C426F94\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA0827E78\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C02801B\n\t.word 0x30637FFF\n\t.word 0x8C426F98\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C02801B\n\t.word 0x30C6001F\n\t.word 0x0806A2B8\n\t.word 0x24C6016B\n\t.L801A89F8:\n\t.word 0x3C02801B\n\t.word 0x8C426FB0\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C02801B\n\t.word 0x8C426F98\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x0806A2AC\n\t.word 0x3C02801B\n\t.L801A8A30:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C02801B\n\t.word 0x3063007F\n\t.word 0x24426A2C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x0806A2AB\n\t.word 0x00A72821\n\t.L801A8A5C:\n\t.word 0x24426A2C\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801B\n\t.word 0x2442EC6C\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L801A8AAC:\n\t.word 0x3C02801B\n\t.L801A8AB0:\n\t.word 0x8C446F98\n\t.word 0x3C03801B\n\t.word 0x908200A2\n\t.word 0x24636A2C\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C02801B\n\t.L801A8AE0:\n\t.word 0x3C07801B\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C426F98\n\t.word 0x24E78B44\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C02801B\n\t.word 0x8C426F94\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C03801B\n\t.word 0x8C626FB0\n\t.word 0x0806A2CC\n\t.word 0x24420004\n\t.L801A8B24:\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L801A8B30:\n\t.word 0xAC626FB0\n\t.L801A8B34:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern u8 D_801B7E78;

void func_801A8B44(void) {
    D_801B7E78 = 0;
}

void func_801A8B50(void) {
    *(u8 *)((u8 *)D_801B6F98 + 0xA2) = *(u8 *)(D_801B6FB0 + 2);
    D_801B6FB0 += 4;
}

__asm__(".globl func_801A8B80\nfunc_801A8B80:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x90437E79\n\t.word 0x24457E79\n\t.word 0x14600008\n\t.word 0xAFBF0010\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x8C636F94\n\t.word 0x944200C8\n\t.word 0x0806A2F8\n\t.word 0xA462003E\n\t.L801A8BB4:\n\t.word 0x3C02801B\n\t.word 0x8C426F98\n\t.word 0x00000000\n\t.word 0x8C4400B8\n\t.word 0x0C02CBFE\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC626FB0\n\t.L801A8BE0:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern u8 D_801B7E79;

void func_801A8BF0(void) {
    if (D_801B7E78 == 0) {
        if (D_801B7E79 != 0) {
            D_801B6FB0 += 2;
            return;
        }
    }
    *(u16 *)(D_801B6F94 + 0x3E) = *(u16 *)(D_801B6FAC + 0xC8);
}



__asm__(".globl func_801A8C50\nfunc_801A8C50:\n\t.word 0x3C05801B\n\t.word 0x8CA36F94\n\t.word 0x00000000\n\t.word 0x9464004A\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400002\n\t.word 0x2402FFFF\n\t.word 0xA0620045\n\t.L801A8C74:\n\t.word 0x30824000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA26F94\n\t.word 0x00000000\n\t.word 0xA0400045\n\t.L801A8C8C:\n\t.word 0x8CA26F94\n\t.word 0x3C03801B\n\t.word 0x90440044\n\t.word 0x24636FBC\n\t.word 0x00831821\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x34420080\n\t.word 0xA0620000\n\t.word 0x3C03801B\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC626FB0"); /* 0x78 */

extern u16 D_800EF724;
extern s32 D_801B6FB0;

void func_801A8CC8(void) {
    D_800EF724 |= 0x8000;
    D_801B6FB0 += 2;
}

extern u8 *D_801B6F94;
extern u8 *D_801B6FA0;
extern u8 *D_801B6FAC;
extern s32 D_801B6FB0;

void func_801A8CEC(void) {
    u8 id = *(u8 *)(D_801B6FAC + 0x1B);
    u16 *field = *(u16 **)(D_801B6FA0 + id * 4 + 0x60);
    s32 mask = *(s16 *)(D_801B6FB0 + 2);
    s32 other = *(s16 *)(D_801B6FA0 + id * 2 + 0x4E);
    u16 mode = *(u16 *)(D_801B6F94 + 0x4A) >> 12;

    switch (mode) {
    case 0:
        *field |= mask;
        break;
    case 1:
        if (!(other & mask)) {
        case 8:
            *field &= ~mask;
        }
        break;
    }
    D_801B6FB0 += 4;
}

__asm__(".globl func_801A8DAC\nfunc_801A8DAC:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C426FB0\n\t.word 0x8C636FAC\n\t.word 0x8C846FA0\n\t.word 0x84450002\n\t.word 0x3C02801B\n\t.word 0x9063001B\n\t.word 0x8C426F94\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C03801B\n\t.word 0x0806A38D\n\t.word 0x00000000\n\t.L801A8E0C:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.L801A8E20:\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806A390\n\t.word 0x00451021\n\t.L801A8E34:\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L801A8E40:\n\t.word 0x03E00008\n\t.word 0xAC626FB0"); /* 0x9C */

__asm__(".globl func_801A8E48\nfunc_801A8E48:\n\t.word 0x3C03800F\n\t.word 0x3C02801B\n\t.word 0x8C426F94\n\t.word 0x2463F738\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1040000A\n\t.word 0x24040004\n\t.word 0x2405FDFF\n\t.L801A8E70:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x00451024\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x0806A3AB\n\t.word 0x3C03801B\n\t.L801A8E90:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x34420200\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x3C03801B\n\t.L801A8EAC:\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC626FB0"); /* 0x78 */

__asm__(".globl func_801A8EC0\nfunc_801A8EC0:\n\t.word 0x3C02801B\n\t.word 0x3C06801B\n\t.word 0x8C456FAC\n\t.word 0x3C02801B\n\t.word 0x8CC46FB0\n\t.word 0x8C426F94\n\t.word 0x84830002\n\t.word 0x9442004A\n\t.word 0x00A32821\n\t.word 0x00021242\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x00000000\n\t.word 0x84820004\n\t.word 0x0806A3C3\n\t.word 0xA4A20000\n\t.L801A8F00:\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0xA0A20000\n\t.L801A8F0C:\n\t.word 0x8CC26FB0\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xACC26FB0"); /* 0x60 */

extern s32 D_801B6FB0;

void func_801A8F20(void) {
    D_801B6FB0 += 4;
}

extern s32 D_801B6FB0;

void func_801A8F38(void) {
    D_801B6FB0 += 6;
}

__asm__(".globl func_801A8F50\nfunc_801A8F50:\n\t.word 0x3C02801B\n\t.word 0x8C426F94\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x30647000\n\t.word 0x00042283\n\t.word 0x00441021\n\t.word 0x84440052\n\t.word 0x3C02801B\n\t.word 0x8C426FB0\n\t.word 0x30638000\n\t.word 0x84420002\n\t.word 0x10600003\n\t.word 0x00000000\n\t.word 0x0806A3E7\n\t.word 0x0044102A\n\t.L801A8F98:\n\t.word 0x0082102A\n\t.L801A8F9C:\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x0806A3F5\n\t.word 0xAC626FB0\n\t.L801A8FB8:\n\t.word 0x3C02801B\n\t.word 0x8C436FB0\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0xAC436FB0\n\t.L801A8FD4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A8FDC\nfunc_801A8FDC:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C426FB0\n\t.word 0x8C636FA0\n\t.word 0x84460002\n\t.word 0x94650038\n\t.word 0x00000000\n\t.word 0x00C52023\n\t.word 0x1880000E\n\t.word 0x3C02801B\n\t.word 0x8C426F98\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.word 0x00051200\n\t.word 0x00621821\n\t.L801A9018:\n\t.word 0xAC600000\n\t.word 0x2484FFFF\n\t.word 0x1C80FFFD\n\t.word 0x24630100\n\t.word 0x3C02801B\n\t.word 0x8C426FA0\n\t.word 0x00000000\n\t.word 0xA4460038\n\t.L801A9038:\n\t.word 0x3C03801B\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC626FB0"); /* 0x74 */

extern void func_800B8FE4(s16);
extern void func_800B9048(s32);
extern void func_800D056C(s32);
extern u8 *D_801B6F94;
extern s16 *D_801B6F98;
extern s32 D_801B6FB0;

void func_801A9050(void) {
    s32 mode = *(u16 *)(D_801B6F94 + 0x4A) >> 12;
    u8 *state;

    switch (mode) {
    case 3:
        func_800D056C(0);
        D_801B6FB0 += 2;
        return;
    case 2:
        func_800B8FE4(*(s16 *)(D_801B6FB0 + 2));
        D_801B6FB0 += 4;
        return;
    case 1:
        func_800B9048(*(s16 *)(D_801B6FB0 + 2));
        D_801B6FB0 += 4;
        return;
    default:
        state = *(u8 **)((u8 *)D_801B6F98 + 0xC0);
        state[0xB] = *(u8 *)(D_801B6FB0 + 2) + 1;
        state[0x9] = *(u8 *)(D_801B6FB0 + 4);
        D_801B6FB0 += 6;
        return;
    }
}

__asm__(".globl func_801A9160\nfunc_801A9160:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C426FB0\n\t.word 0x8C636FAC\n\t.word 0x8C846FA0\n\t.word 0x84450002\n\t.word 0x3C02801B\n\t.word 0x9063001B\n\t.word 0x8C426F94\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8C62007C\n\t.word 0x00052827\n\t.word 0x0806A470\n\t.word 0x00451024\n\t.L801A91B4:\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0x00451025\n\t.L801A91C0:\n\t.word 0xAC62007C\n\t.word 0x3C03801B\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC626FB0"); /* 0x7C */

void func_801A91DC(void) {
}

void func_801A91E4(void) {
}

void func_801A91EC(void) {
}

__asm__(".globl func_801A91F4\nfunc_801A91F4:\n\t.word 0x3C0E801B\n\t.word 0x8DCE6F94\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D801B\n\t.word 0x8DAD6FB0\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801B\n\t.word 0x2463923C\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x801A9254\n\t.word 0x801A9264\n\t.word 0x801A9278\n\t.word 0x801A9294\n\t.word 0x801A92B0\n\t.word 0x801A92E0\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x0806A4BD\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x0806A4BD\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806A4BD\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806A4BD\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L801A92BC:\n\t.word 0x3C04801B\n\t.word 0x8C846FAC\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x0806A4BD\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x0806A4AF\n\t.word 0x00000000\n\t.L801A92F4:\n\t.word 0x3C01801B\n\t.word 0xAC2D6FB0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801A9304\nfunc_801A9304:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C466FAC\n\t.word 0x3C02801B\n\t.word 0x8C426F94\n\t.word 0x8C636FB0\n\t.word 0x94C5004A\n\t.word 0x9442004A\n\t.word 0x84640002\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400022\n\t.word 0x3C02801B\n\t.word 0x2442EC58\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440002A\n\t.word 0x3C03801B\n\t.word 0x0806A4FB\n\t.word 0x3C03801B\n\t.word 0x00A41024\n\t.word 0x1440001E\n\t.word 0x3C03801B\n\t.word 0x0806A502\n\t.word 0x3C03801B\n\t.word 0x00A41024\n\t.word 0x14400016\n\t.word 0x3C03801B\n\t.word 0x0806A4F3\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440000C\n\t.word 0x3C03801B\n\t.word 0x0806A4F8\n\t.word 0x00000000\n\t.word 0x00042027\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x00A42824\n\t.word 0x0806A501\n\t.word 0xA445004A\n\t.L801A93C0:\n\t.word 0x00A42825\n\t.word 0x0806A501\n\t.word 0xA4C5004A\n\t.L801A93CC:\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806A505\n\t.word 0x00451021\n\t.L801A93E0:\n\t.word 0x8C626FB0\n\t.word 0x0806A505\n\t.word 0x24420006\n\t.L801A93EC:\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x8C636F94\n\t.word 0x944200C8\n\t.word 0x0806A506\n\t.word 0xA462003E\n\t.L801A9404:\n\t.word 0x3C03801B\n\t.L801A9408:\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A9414:\n\t.word 0xAC626FB0\n\t.L801A9418:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

extern s32 func_801A11DC(s16);

void func_801A9420(void) {
    void *ret;
    u16 raw;
    s32 a1;
    s32 f;
    s32 flag;

    ret = func_801A11DC(*(s16 *)((u8 *)D_801B6FB0 + 2));
    raw = *(u16 *)((u8 *)D_801B6FB0 + 4);
    a1 = raw & 0x3FFF;
    f = *(u16 *)((u8 *)ret + 0x4A);
    flag = *(u16 *)((u8 *)D_801B6F94 + 0x4A);
    a1 = a1 & f;
    if ((flag & 0x1000) == 0) goto else_block;
    if (a1 != 0) goto set_3e;
    goto add_6;
else_block:
    if (a1 != 0) goto add_6;
set_3e:
    *(u16 *)((u8 *)D_801B6F94 + 0x3E) = *(u16 *)((u8 *)D_801B6FAC + 0xC8);
    return;
add_6:
    D_801B6FB0 = (u8 *)D_801B6FB0 + 6;
}


extern s32 D_801B6FB0;

void func_801A94CC(void) {
    D_801B6FB0 += 4;
}

__asm__(".globl func_801A94E4\nfunc_801A94E4:\n\t.word 0x3C06801B\n\t.word 0x3C02801B\n\t.word 0x8CC46FB0\n\t.word 0x8C456FAC\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801B\n\t.word 0x8C436F94\n\t.word 0x94A200C8\n\t.word 0x0806A54C\n\t.word 0xA462003E\n\t.L801A952C:\n\t.word 0xACC26FB0\n\t.L801A9530:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801A9538\nfunc_801A9538:\n\t.word 0x3C06801B\n\t.word 0x3C02801B\n\t.word 0x8CC46FB0\n\t.word 0x8C456FAC\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801B\n\t.word 0x8C436F94\n\t.word 0x94A200C8\n\t.word 0x0806A561\n\t.word 0xA462003E\n\t.L801A9580:\n\t.word 0xACC26FB0\n\t.L801A9584:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801A958C\nfunc_801A958C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E226FB0\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x84440004\n\t.word 0x84500002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x00501021\n\t.word 0x8C646FAC\n\t.word 0x8442008C\n\t.word 0x00901821\n\t.word 0x8463008C\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x14600005\n\t.word 0x3C02801B\n\t.word 0x8C436F94\n\t.word 0x948200C8\n\t.word 0x0806A57F\n\t.word 0xA462003E\n\t.L801A95EC:\n\t.word 0x8E226FB0\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE226FB0\n\t.L801A95FC:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A9614\nfunc_801A9614:\n\t.word 0x3C02801B\n\t.word 0x3C06801B\n\t.word 0x8CC46FB0\n\t.word 0x8C426FAC\n\t.word 0x84830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x8443008C\n\t.word 0x84820004\n\t.word 0x84850006\n\t.word 0x0062102A\n\t.word 0x14400008\n\t.word 0x00A3102A\n\t.word 0x14400007\n\t.word 0x3C03801B\n\t.word 0x84830008\n\t.word 0x00000000\n\t.word 0x00831021\n\t.word 0x0806A59E\n\t.word 0xACC26FB0\n\t.L801A9664:\n\t.word 0x3C03801B\n\t.L801A9668:\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAC626FB0\n\t.L801A9678:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

void func_801A9680(void) {
    register s32 *p asm("a2");
    u16 x;
    register s32 v asm("a1");
    s32 step;
    u16 *field;

    p = &D_801B6FB0;
    v = *(s16 *)(*p + 2);
    if (*(u16 *)(0x4A + D_801B6F94) & 0x8000) {
        v = ~v;
        field = (u16 *)(D_801B6FAC + 0x4C);
        *field &= v;
    }
    x = v;
    step = 4;
    field = (u16 *)D_801B6FAC;
    field[0x26] |= x;
    *p += step;
}

void func_801A96E0(void) {
}

extern s32 D_801B6FB0;

void func_801A96E8(void) {
    D_801B6FB0 += 2;
}

__asm__(".globl func_801A9700\nfunc_801A9700:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E026FB0\n\t.word 0x8C836FAC\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8C826FAC\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463EDA8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E026FB0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE026FB0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801A9774\nfunc_801A9774:\n\t.word 0x27BDFFE8\n\t.word 0x00002021\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x24030005\n\t.word 0xAFBF0010\n\t.word 0x24420050\n\t.L801A9790:\n\t.word 0xAC440000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x3C03801B\n\t.word 0x90440018\n\t.word 0x2463EDA8\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC626FB0\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_801A97F4\nfunc_801A97F4:\n\t.word 0x3C02801B\n\t.word 0x8C426F94\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801B\n\t.word 0x2442F108\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C02801B\n\t.word 0x9070FFF6\n\t.word 0x8C446F90\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801B\n\t.word 0x2442F118\n\t.word 0x0202A821\n\t.word 0x3C02801B\n\t.word 0x8C466FB0\n\t.word 0x3C02801B\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C426FAC\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L801A98D0:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801A98E4:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x0806A646\n\t.word 0xAC620000\n\t.L801A9910:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L801A9918:\n\t.word 0x26B50002\n\t.L801A991C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x0806A6EC\n\t.word 0x3C02801B\n\t.L801A9938:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x0806A657\n\t.word 0x02C28007\n\t.L801A9950:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L801A995C:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801A996C:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x0806A663\n\t.word 0xAC700000\n\t.L801A9988:\n\t.word 0xA4700000\n\t.L801A998C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x0806A6EB\n\t.word 0x26B50002\n\t.L801A99A8:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L801A99BC:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806A681\n\t.word 0xAC820000\n\t.L801A99F4:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L801A9A04:\n\t.word 0x26B50002\n\t.L801A9A08:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x0806A6EC\n\t.word 0x3C02801B\n\t.L801A9A24:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L801A9A30:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x0806A6A0\n\t.word 0xAE420000\n\t.L801A9A70:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801A9A80:\n\t.word 0x26B50002\n\t.L801A9A84:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x0806A6EC\n\t.word 0x3C02801B\n\t.L801A9AA0:\n\t.word 0x84C40002\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x0806A6B0\n\t.word 0x02D08007\n\t.L801A9ABC:\n\t.word 0x02D08004\n\t.L801A9AC0:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801A9AD0:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x0806A6C2\n\t.word 0xAC620000\n\t.L801A9AF8:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L801A9B08:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L801A9B1C:\n\t.word 0x0806A6EB\n\t.word 0x26B50002\n\t.L801A9B24:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L801A9B2C:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L801A9B58:\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806A6E5\n\t.word 0xAE420000\n\t.L801A9B84:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801A9B94:\n\t.word 0x26B50004\n\t.L801A9B98:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L801A9BAC:\n\t.word 0x3C02801B\n\t.L801A9BB0:\n\t.word 0x8C436F90\n\t.word 0x3C02801B\n\t.word 0xAC556FB0\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463EDA8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A9C04:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C06AC4C\n\t.word 0x00000000\n\t.L801A9C14:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

__asm__(".globl func_801A9C48\nfunc_801A9C48:\n\t.word 0x27BDFFE8\n\t.word 0x3C08801B\n\t.word 0x3C03801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8D066FAC\n\t.word 0x24057654\n\t.word 0xAFBF0014\n\t.word 0x90C2001B\n\t.word 0x8C636FA0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8E036FB0\n\t.word 0x8C420060\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x10850006\n\t.word 0x2447001C\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xACC2005C\n\t.L801A9CA4:\n\t.word 0x8E026FB0\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x10850007\n\t.word 0x00000000\n\t.word 0x84E20002\n\t.word 0x8D036FAC\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xAC620060\n\t.word 0x8E026FB0\n\t.L801A9CD4:\n\t.word 0x00000000\n\t.word 0x84440006\n\t.word 0x00000000\n\t.word 0x10850006\n\t.word 0x00000000\n\t.word 0x84E20004\n\t.word 0x8D036FAC\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xAC620064\n\t.L801A9CFC:\n\t.word 0x8D036FAC\n\t.word 0x24020001\n\t.word 0xA0620018\n\t.word 0x3C02801B\n\t.word 0x8C42EDAC\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E026FB0\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE026FB0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_801A9D40\nfunc_801A9D40:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x8C446FAC\n\t.word 0x3C03801B\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x8C636FA0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C430060\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x2463000C\n\t.word 0x00021400\n\t.word 0xAC820050\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820054\n\t.word 0x84620004\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x0C068D04\n\t.word 0xAC820058\n\t.word 0x3C03801B\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC626FB0\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_801A9DC0\nfunc_801A9DC0:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C446FAC\n\t.word 0x8C636FA0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x24630084\n\t.word 0x000210C0\n\t.word 0x00621821\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x84620004\n\t.word 0x3C03801B\n\t.word 0x00021400\n\t.word 0xAC820064\n\t.word 0x90820018\n\t.word 0x2463EDA8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC626FB0\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

extern u8 *D_801B6FAC;
extern s32 D_801B6FB0;
extern void func_801AB130(void);
void func_801A9E60(void) {
    s32 *p = (s32 *)(D_801B6FAC + 0x68);
    s32 i;
    for (i = 8; i >= 0; i--) {
        *p++ = 0;
    }
    func_801AB130();
    D_801B6FB0 += 2;
}


void func_801A9EB0(void) {
    s32 new_var2;
    func_801A9EB0_State *src = (func_801A9EB0_State *)func_801A11DC(*(s16 *)(D_801B6FB0 + 2));
    s32 new_var;
    u8 *script = (u8 *)D_801B6FB0;
    s16 divisor = *(s16 *)(script + 4);

    new_var = src->unk5C;
    new_var2 = new_var - ((func_801A9EB0_State *)D_801B6FAC)->unk5C;
    ((func_801A9EB0_State *)D_801B6FAC)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_801A9EB0_State *)D_801B6FAC)->unk60;
    ((func_801A9EB0_State *)D_801B6FAC)->unk78 = new_var2 / divisor;
    D_801B6FB0 += 6;
    ((func_801A9EB0_State *)D_801B6FAC)->unk7C = (new_var2 = src->unk64 - ((func_801A9EB0_State *)D_801B6FAC)->unk64) / divisor;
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
} func_801A9FC0_State;
extern u8 *D_801B6FAC;
extern s32 D_801B6FB0;
extern u8 *func_801A11DC__EFC() __asm__("func_801A11DC");

void func_801A9FC0(void) {
    s32 new_var2;
    func_801A9FC0_State *src = (func_801A9FC0_State *)func_801A11DC__EFC(*(u16 *)((u8 *)D_801B6FAC + 0x14));
    s32 new_var;
    u8 *script = (u8 *)D_801B6FB0;
    s16 divisor = *(s16 *)(script + 2);

    new_var = src->unk5C;
    new_var2 = new_var - ((func_801A9EB0_State *)D_801B6FAC)->unk5C;
    ((func_801A9EB0_State *)D_801B6FAC)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_801A9EB0_State *)D_801B6FAC)->unk60;
    ((func_801A9EB0_State *)D_801B6FAC)->unk78 = new_var2 / divisor;
    D_801B6FB0 += 6;
    ((func_801A9EB0_State *)D_801B6FAC)->unk7C = (new_var2 = src->unk64 - ((func_801A9EB0_State *)D_801B6FAC)->unk64) / divisor;
    new_var2 = new_var - ((func_801A9FC0_State *)D_801B6FAC)->unk5C;
    ((func_801A9FC0_State *)D_801B6FAC)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_801A9FC0_State *)D_801B6FAC)->unk60;
    ((func_801A9FC0_State *)D_801B6FAC)->unk78 = new_var2 / divisor;
    ((func_801A9FC0_State *)D_801B6FAC)->unk7C = (new_var2 = src->unk64 - ((func_801A9FC0_State *)D_801B6FAC)->unk64) / divisor;
    script += 4;
    D_801B6FB0 = (s32)script;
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
} func_801A9FC0_State;
extern u8 *D_801B6FAC;
extern s32 D_801B6FB0;
extern u8 *func_801A11DC__EFC() __asm__("func_801A11DC");

    new_var = src->unk5C;
    new_var2 = new_var - ((func_801A9EB0_State *)D_801B6FAC)->unk5C;
    ((func_801A9EB0_State *)D_801B6FAC)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_801A9EB0_State *)D_801B6FAC)->unk60;
    ((func_801A9EB0_State *)D_801B6FAC)->unk78 = new_var2 / divisor;
    D_801B6FB0 += 6;
    ((func_801A9EB0_State *)D_801B6FAC)->unk7C = (new_var2 = src->unk64 - ((func_801A9EB0_State *)D_801B6FAC)->unk64) / divisor;
    if (idx > 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801AEDA8[*(u8 *)(D_801B6FAC + 0x18)]();
        goto done;
call_a:
        func_801A3410();
    }
done:
    D_801B6FB0 += 4;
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
} func_801A9FC0_State;
extern u8 *D_801B6FAC;
extern s32 D_801B6FB0;
extern u8 *func_801A11DC__EFC() __asm__("func_801A11DC");

    new_var = src->unk5C;
    new_var2 = new_var - ((func_801A9EB0_State *)D_801B6FAC)->unk5C;
    ((func_801A9EB0_State *)D_801B6FAC)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_801A9EB0_State *)D_801B6FAC)->unk60;
    ((func_801A9EB0_State *)D_801B6FAC)->unk78 = new_var2 / divisor;
    D_801B6FB0 += 6;
    ((func_801A9EB0_State *)D_801B6FAC)->unk7C = (new_var2 = src->unk64 - ((func_801A9EB0_State *)D_801B6FAC)->unk64) / divisor;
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
} func_801A9EB0_State;
} func_801A9FC0_State;
extern u8 *D_801B6FAC;
extern s32 D_801B6FB0;
extern u8 *func_801A11DC__EFC() __asm__("func_801A11DC");

void func_801A9EB0(void) {
    s32 new_var2;
    func_801A9EB0_State *src = (func_801A9EB0_State *)func_801A11DC(*(s16 *)(D_801B6FB0 + 2));
    s32 new_var;
    u8 *script = (u8 *)D_801B6FB0;
    s16 divisor = *(s16 *)(script + 4);

    new_var = src->unk5C;
    new_var2 = new_var - ((func_801A9EB0_State *)D_801B6FAC)->unk5C;
    ((func_801A9EB0_State *)D_801B6FAC)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_801A9EB0_State *)D_801B6FAC)->unk60;
    ((func_801A9EB0_State *)D_801B6FAC)->unk78 = new_var2 / divisor;
    D_801B6FB0 += 6;
    ((func_801A9EB0_State *)D_801B6FAC)->unk7C = (new_var2 = src->unk64 - ((func_801A9EB0_State *)D_801B6FAC)->unk64) / divisor;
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
} func_801A9FC0_State;
extern u8 *D_801B6FAC;
extern s32 D_801B6FB0;
extern u8 *func_801A11DC__EFC() __asm__("func_801A11DC");

void func_801A9FC0(void) {
    s32 new_var2;
    func_801A9FC0_State *src = (func_801A9FC0_State *)func_801A11DC__EFC(*(u16 *)((u8 *)D_801B6FAC + 0x14));
    s32 new_var;
    u8 *script = (u8 *)D_801B6FB0;
    s16 divisor = *(s16 *)(script + 2);

    new_var = src->unk5C;
    new_var2 = new_var - ((func_801A9FC0_State *)D_801B6FAC)->unk5C;
    ((func_801A9FC0_State *)D_801B6FAC)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_801A9FC0_State *)D_801B6FAC)->unk60;
    ((func_801A9FC0_State *)D_801B6FAC)->unk78 = new_var2 / divisor;
    ((func_801A9FC0_State *)D_801B6FAC)->unk7C = (new_var2 = src->unk64 - ((func_801A9FC0_State *)D_801B6FAC)->unk64) / divisor;
    script += 4;
    D_801B6FB0 = (s32)script;
}

void func_801AA0D0(void) {
    extern u8 *D_801B6F94;
    extern u8 *D_801B6FA0;
    extern u8 *D_801B6FAC;
    extern s32 D_801B6FB0;
    u8 *p;
    u8 *q;
    s32 v;

    u8 *a1 = D_801B6FAC;
    u8 *a2 = D_801B6F94;
    u8 *v1 = D_801B6FA0;

    p = *(u8 **)(v1 + (u32)*(u8 *)(a1 + 0x1B) * 4 + 0x60);
    *(u16 *)(p + 0x0) |= 0x1000;
    v = *(u16 *)(a2 + 0x4A) >> 9 & 0xF;
    if (v != 0) {
        if (v == 1) {
            *(u32 *)(p + 0xC) = *(u32 *)(a1 + 0x8C);
            *(u16 *)(p + 0x10) = *(u16 *)(a1 + 0x90);
        }
    } else {
        q = a1 + 0x94;
        *(u32 *)(p + 0x1C) = *(u32 *)(q + 0);
        *(u16 *)(p + 0x20) = *(u16 *)(q + 4);
        if (*(u16 *)(a2 + 0x4A) & 0x8000) {
            *(u16 *)(p + 0x24) = *(u16 *)(q + 2);
        }
    }
    D_801B6FB0 += 2;
}

extern void (*D_801AEDA8[])(void);
void func_801AA18C(void) {
    register u8 *base asm("v1") = (u8 *)D_801B6FAC + 0x50;
    s16 idx = *(s16 *)(D_801B6FB0 + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx > 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801AEDA8[*(u8 *)(D_801B6FAC + 0x18)]();
        goto done;
call_a:
        func_801A3410();
    }
done:
    D_801B6FB0 += 4;
}

void func_801AA234(void) {
    register u8 *base asm("v1") = (u8 *)D_801B6FAC + 0x50;
    s16 idx = *(s16 *)(D_801B6FB0 + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx < 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801AEDA8[*(u8 *)(D_801B6FAC + 0x18)]();
        goto done;
call_a:
        func_801A3410();
    }
done:
    D_801B6FB0 += 4;
}

__asm__(".globl func_801AA2DC\nfunc_801AA2DC:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E026FB0\n\t.word 0x8C836FAC\n\t.word 0xAFBF0014\n\t.word 0x84420002\n\t.word 0x24630050\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x8C826FAC\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463EDA8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x8E026FB0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE026FB0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801AA370(void) {
}

__asm__(".globl func_801AA378\nfunc_801AA378:\n\t.word 0x27BDFFE8\n\t.word 0x3C05801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E026FB0\n\t.word 0x8CA36FAC\n\t.word 0xAFBF0014\n\t.word 0x94440002\n\t.word 0x24020007\n\t.word 0xA0620018\n\t.word 0x8CA26FAC\n\t.word 0xA46400B0\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463EDA8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E026FB0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE026FB0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801AA3F0(void) {
}

void func_801AA3F8(void) {
}

extern u8 *D_801B6FAC;
extern s32 D_801B6FB0;
typedef struct { u8 p0[24]; u8 flag; u8 p1[92-25]; s32 s0,s1,s2; u8 p2[148-104]; s16 a,b2,c; } S;
void func_801AA400(void) {
    S *p=(S*)D_801B6FAC;
    p->flag=0;
    p->s0=p->a<<16;
    p->s1=p->b2<<16;
    p->s2=p->c<<16;
    D_801B6FB0+=0x2;
}

typedef struct {
    u8 pad[0x18];
    u8 unk18;
    u8 pad2[0x43];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
} func_801AA448_State;
extern s32 D_801B6FB0;
extern u8 *D_801B6FAC;
extern void (*D_801AEDA8[])(void);
extern s32 func_801A11DC(s16);

void func_801AA448(void) {
    func_801AA448_State *a = (func_801AA448_State *)func_801A11DC(*(s16 *)((u8 *)D_801B6FB0 + 2));
    func_801AA448_State *b = (func_801AA448_State *)func_801A11DC(*(s16 *)((u8 *)D_801B6FB0 + 4));
    s32 x, y, z, new_var;
    int new_var2;

    ((func_801AA448_State *)D_801B6FAC)->unk18 = a->unk18;
    x = a->unk5C;
    y = a->unk60;
    z = a->unk64;
    new_var = b->unk5C;
    ((func_801AA448_State *)D_801B6FAC)->unk5C = ((new_var - x) / 2) + x;
    ((func_801AA448_State *)D_801B6FAC)->unk60 = ((b->unk60 - y) / 2) + y;
    new_var2 = ((b->unk64 - z) / 2) + z;
    ((func_801AA448_State *)D_801B6FAC)->unk64 = new_var2;
    D_801B6FB0 += 6;
    D_801AEDA8[x = ((func_801AA448_State *)D_801B6FAC)->unk18]();
}

__asm__(".globl func_801AA540\nfunc_801AA540:\n\t.word 0x3C02801B\n\t.word 0x8C426FB0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C636F94\n\t.word 0x00000000\n\t.word 0x9463004A\n\t.word 0x00000000\n\t.word 0x2464FF9F\n\t.word 0x14800006\n\t.word 0x00401821\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x24650050\n\t.word 0x0806A968\n\t.word 0x24430050\n\t.L801AA590:\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x24650068\n\t.word 0x24430068\n\t.L801AA5A0:\n\t.word 0x24070001\n\t.word 0x3C02801B\n\t.word 0x8C426FB0\n\t.word 0x00003021\n\t.word 0x84440002\n\t.L801AA5B4:\n\t.word 0x00000000\n\t.word 0x00871024\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.L801AA5D0:\n\t.word 0x00073840\n\t.word 0x24630004\n\t.word 0x24C60001\n\t.word 0x28C20006\n\t.word 0x1440FFF4\n\t.word 0x24A50004\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x3C03801B\n\t.word 0x90440018\n\t.word 0x2463EDA8\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC626FB0\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xFC */

extern u8 *D_801B6FB0__b1 __asm__("D_801B6FB0");
extern u8 *D_801B6FAC__b1 __asm__("D_801B6FAC");
extern void (*D_801AEDA8__b1[])(void) __asm__("D_801AEDA8");
extern u8 *func_801A11DC__b1(s16) __asm__("func_801A11DC");
extern void func_801A3410__b1(s32, s32, s32, s32) __asm__("func_801A3410");

void func_801AA63C(void) {
    u8 *src;
    s32 *dst;
    s32 mask;
    s32 bit;
    s32 i;
    s32 j;

    src = (u8 *)func_801A11DC__b1(*(s16 *)(D_801B6FB0__b1 + 4)) + 0x8C;
    bit = 1;
    i = 0;
    dst = (s32 *)(D_801B6FAC__b1 + 0x50);
    mask = *(s16 *)(D_801B6FB0__b1 + 2);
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
    func_801A3410__b1((s32)src, (s32)dst, bit, mask);
    mask = *(u8 *)(D_801B6FAC__b1 + 0x18);
    D_801AEDA8__b1[mask]();
    D_801B6FB0__b1 += 6;
}

void func_801AA720(void) {
}

void func_801AA728(void) {
}

__asm__(".globl func_801AA730\nfunc_801AA730:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801B\n\t.word 0xAFB3001C\n\t.word 0x3C13801B\n\t.word 0x8EA26FAC\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C02801B\n\t.word 0x8C436FA0\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E626FB0\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801B\n\t.word 0x8C426F94\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C02801B\n\t.word 0x8E626FB0\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C14801B\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801AA7F0:\n\t.word 0x00033C03\n\t.word 0x8E826F90\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA36FAC\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L801AA838:\n\t.word 0x8E836F90\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA46FAC\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E626FB0\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE626FB0\n\t.word 0x00071400\n\t.word 0x0806AA2C\n\t.word 0xAC820060\n\t.L801AA870:\n\t.word 0x8C436F90\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA46FAC\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E626FB0\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE626FB0\n\t.word 0xAC830064\n\t.L801AA8B0:\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463EDA8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801AA904\nfunc_801AA904:\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x8C826FA0\n\t.word 0x8C636FB0\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L801AA954:\n\t.word 0x8E836FA0\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C06887E\n\t.word 0x24E70040\n\t.word 0x3C02801B\n\t.word 0x8C446F90\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E826FA0\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L801AA9BC:\n\t.word 0x3C02801B\n\t.word 0x8C426F94\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C02801B\n\t.word 0x8C426FA0\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AA9FC:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AAA14:\n\t.word 0x00008812\n\t.word 0x3C02801B\n\t.word 0x8C436FAC\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L801AAA2C:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AAA44:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AAA5C:\n\t.word 0x00009812\n\t.word 0x3C02801B\n\t.word 0x8C436FAC\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L801AAA74:\n\t.word 0x10400011\n\t.word 0x3C02801B\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AAA8C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AAAA4:\n\t.word 0x00009012\n\t.word 0x3C02801B\n\t.word 0x8C436FAC\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C02801B\n\t.L801AAABC:\n\t.word 0x8C426FAC\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463EDA8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC626FB0\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

void func_801AAB20(void) {
    extern s32 D_801B6FB0;
    extern u8 *D_801B6FAC;
    u16 v;
    s32 t;
    u32 u;
    s32 off;
    v = *(u16 *)((u8 *)D_801B6FB0 + 2);
    t = v << 16;
    *(s8 *)((u8 *)D_801B6FAC + 0x18) = (s8)(t >> 24);
    u = (u32)t;
    off = ((u >> 15) & 0x1E) + 4;
    *(s32 *)((u8 *)D_801B6FAC + 0xA0) = D_801B6FB0 + 4;
    D_801B6FB0 = D_801B6FB0 + off;
}

__asm__(".globl func_801AAB68\nfunc_801AAB68:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801B\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x3C03801B\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C636FA0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C836F94\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801B\n\t.word 0x8C426F90\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L801AABF8:\n\t.word 0x10400003\n\t.word 0x3C02801B\n\t.word 0x00809021\n\t.L801AAC04:\n\t.word 0x3C02801B\n\t.L801AAC08:\n\t.word 0x8C426FB0\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L801AAC34:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L801AAC44:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463EDA8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC626FB0\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

__asm__(".globl func_801AACB8\nfunc_801AACB8:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C426FB0\n\t.word 0x8C636F94\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x84440002\n\t.word 0x8471004A\n\t.word 0x0C068477\n\t.word 0x00008021\n\t.word 0x2453008C\n\t.word 0x3C02801B\n\t.word 0x2455F130\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C426FAC\n\t.word 0x2474F128\n\t.word 0x24520050\n\t.L801AAD18:\n\t.word 0x32228000\n\t.word 0x1040000F\n\t.word 0x02151021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x02631021\n\t.word 0x84440000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x02141821\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0x02432021\n\t.word 0x8C830000\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAC830000\n\t.L801AAD5C:\n\t.word 0x26100001\n\t.word 0x2A020006\n\t.word 0x1440FFEC\n\t.word 0x00118840\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463EDA8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC626FB0\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x124 */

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
} func_801AADDC_View;

extern s32 func_801A1674__AADC(s32) __asm__("func_801A1674");
extern s32 rsin__AADC(s32) __asm__("rsin");
extern s32 rcos__AADC(s32) __asm__("rcos");
extern func_801AADDC_View *D_801B6FB0__AADC __asm__("D_801B6FB0");
extern func_801AADDC_View *D_801B6FAC__AADC __asm__("D_801B6FAC");

void func_801AADDC(void) {
    s32 v0;
    s32 v1;
    s32 v2;

    v0 = func_801A1674__AADC(0x1000);
    v1 = func_801A1674__AADC(D_801B6FB0__AADC->unk4) + D_801B6FB0__AADC->unk2;
    v2 = rcos__AADC(v0) * v1;
    D_801B6FAC__AADC->unk64 = D_801B6FAC__AADC->unk64 + v2 * 0x10;
    v1 = func_801A1674__AADC(D_801B6FB0__AADC->unk8) + D_801B6FB0__AADC->unk6;
    v2 = rsin__AADC(v0) * v1;
    D_801B6FB0__AADC = (func_801AADDC_View *)((u8 *)D_801B6FB0__AADC + 0xA);
    D_801B6FAC__AADC->unk5C = D_801B6FAC__AADC->unk5C + v2 * 0x10;
}

extern u8 *D_801B6F94__d9 __asm__("D_801B6F94");
extern u8 *D_801B6FAC__d9 __asm__("D_801B6FAC");
extern u8 *D_801B6FB0__d9 __asm__("D_801B6FB0");

void func_801AAEBC(void) {
    s32 flags = *(u16 *)(D_801B6F94__d9 + 0x4A) << 0x10;
    u8 *base = D_801B6FAC__d9;
    u8 *src = base + 0x50;
    u8 *dst = base + 0x68;
    u8 *params = D_801B6FB0__d9;
    s32 scale = *(s16 *)(params + 2);
    s32 divisor = *(s16 *)(params + 4);
    s32 i;
    s16 temp;

    for (i = 0; i < 0x18; i += 4) {
        if (flags < 0) {
            temp = *(s16 *)(src + i + 2);
            *(s32 *)(dst + i) = ((temp * scale - (temp << 8)) << 8) / divisor;
        }
        flags <<= 1;
    }
    D_801B6FB0__d9 += 6;
}

void func_801AAF70(void) {
}

__asm__(".globl func_801AAF78\nfunc_801AAF78:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801B\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8C426F94\n\t.word 0x8E236FB0\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x0806ABFA\n\t.word 0xAE226FB0\n\t.L801AAFCC:\n\t.word 0x84640004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E236FB0\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE236FB0\n\t.L801AAFE8:\n\t.word 0x00004021\n\t.word 0x3C02801B\n\t.word 0x3C0A801B\n\t.word 0x8C436FAC\n\t.word 0x3C02801B\n\t.word 0x8C426F94\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L801AB00C:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D436FB0\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB058:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB070:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD436FB0\n\t.word 0x0806AC39\n\t.word 0x000421C3\n\t.L801AB084:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB0C0:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB0D8:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L801AB0E4:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L801AB0EC:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C06AC4C\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801AB130\nfunc_801AB130:\n\t.word 0x3C02801B\n\t.word 0x8C456FAC\n\t.word 0x00000000\n\t.word 0x84A20080\n\t.word 0x84A30082\n\t.word 0x00000000\n\t.word 0x10600002\n\t.word 0x0002202B\n\t.word 0x34840001\n\t.L801AB154:\n\t.word 0x84A20084\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840001\n\t.L801AB168:\n\t.word 0x84A20086\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801AB17C:\n\t.word 0x84A20088\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801AB190:\n\t.word 0x84A2008A\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801AB1A4:\n\t.word 0x03E00008\n\t.word 0xA0A4001A"); /* 0x7C */

void func_801AB1AC(void) {
    s32 *var_v1;
    s32 var_a2;
    s32 val;
    u8 *p742C;
    u8 *p7410;

    var_a2 = *(s16 *)(D_801B6FB0 + 2);
    if (var_a2 == 0) {
        var_a2 = 1;
        var_v1 = (s32 *)(D_801B6FAC + 4);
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
    p742C = D_801B6FAC;
    p7410 = D_801B6F90;
    val = *(s16 *)(D_801B6FB0 + 4) + D_801B6FB0;
    *(s32 *)(p742C + var_a2 * 4) = val;
    *(s32 *)(p7410 + 0xF0) = var_a2;
    func_801AB6D8__call(p7410, p742C, var_a2);
skip:
    D_801B6FB0 += 6;
}


__asm__(".globl func_801AB254\nfunc_801AB254:\n\t.word 0x3C02801B\n\t.word 0x8C426FB0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84460002\n\t.word 0x00000000\n\t.word 0x14C0000F\n\t.word 0x3C02801B\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x24060001\n\t.word 0x24430004\n\t.L801AB284:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x3C02801B\n\t.word 0x24C60001\n\t.word 0x28C20004\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x0806ACBB\n\t.word 0x3C03801B\n\t.L801AB2AC:\n\t.word 0x3C047FFF\n\t.word 0x3484FFFF\n\t.word 0x8C426FB0\n\t.word 0x3C05801B\n\t.word 0x84430004\n\t.word 0x8CA56FAC\n\t.word 0x00621821\n\t.word 0x00641824\n\t.word 0x00061080\n\t.word 0x3C04801B\n\t.word 0x8C846F90\n\t.word 0x00451021\n\t.word 0xAC430000\n\t.word 0x0C06ADB6\n\t.word 0xAC8600F0\n\t.word 0x3C03801B\n\t.L801AB2EC:\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC626FB0\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xB4 */

void func_801AB308(void) {
    extern u8 *D_801B6F94;
    extern u8 *D_801B6FAC;
    extern s32 D_801B6FB0;
    s32 n = *(u16 *)(D_801B6F94 + 0x4A) >> 14;
    if (n == 0) { *(u32 *)(D_801B6FAC + 0x8) = 0; *(u32 *)(D_801B6FAC + 0x4) = 0; }
    else { *(u32 *)(D_801B6FAC + n * 4) = 0; }
    D_801B6FB0 += 2;
}

__asm__(".globl func_801AB364\nfunc_801AB364:\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C826FB0\n\t.word 0x8C636FAC\n\t.word 0x84450002\n\t.word 0x24420002\n\t.word 0xAC826FB0\n\t.word 0x03E00008\n\t.word 0xA4650012"); /* 0x24 */

__asm__(".globl func_801AB388\nfunc_801AB388:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801B\n\t.word 0x8C426FA0\n\t.word 0x3C03801B\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x24636FBC\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L801AB3C8:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C02801B\n\t.word 0x0806ACF2\n\t.word 0x24A50001\n\t.L801AB3E4:\n\t.word 0x8C426F98\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L801AB3F0:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x0806ACFC\n\t.word 0x24E70001\n\t.L801AB410:\n\t.word 0xA0470000\n\t.word 0x3C02801B\n\t.word 0x8C436FB0\n\t.word 0x3C02801B\n\t.word 0x84660002\n\t.word 0x8C446FA0\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C0683ED\n\t.word 0x00E02021\n\t.word 0x3C04801B\n\t.word 0x8C836FAC\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C836FAC\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C826FAC\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L801AB4D4:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C10801B\n\t.word 0x8E056FAC\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C02801B\n\t.word 0x94A30014\n\t.word 0x8C446FA0\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE126FAC\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801B\n\t.word 0x92460018\n\t.word 0x2463EDA8\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0xAE116FAC\n\t.word 0x3C02801B\n\t.L801AB560:\n\t.word 0x3C04801B\n\t.word 0x8C436F90\n\t.word 0x8C826FB0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC826FB0\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_801AB598(void) {
    extern void func_801AB388(void);
    extern u8 *D_801B6F90;
    u8 *dst;
    u16 val;

    func_801AB388();
    dst = *(u8 **)((u8 *)D_801B6F90 + 0xFC);
    val = *(u16 *)D_801B6FB0;
    D_801B6FB0 += 2;
    *(u16 *)(dst + 0x12) = val;
}

    n = *(s8 *)(D_801B6FA0 + 0x41);
    i = 0;
    if (n > 0) {
        do {
            func_801AB388();
            *(u8 *)(*(u8 **)(D_801B6F90 + 0xFC) + 0x1B) = *(u8 *)(D_801B6FA0 + i + 0x48);
            i++;
            D_801B6FB0 -= 4;
        } while (--n > 0);
    }
    D_801B6FB0 += 4;
}

extern void func_801AB388(void);
void func_801AB5D8(void) {
    s32 i;
    s32 n;

    n = *(s8 *)(D_801B6FA0 + 0x41);
    i = 0;
    if (n > 0) {
        do {
            func_801AB388();
            *(u8 *)(*(u8 **)(D_801B6F90 + 0xFC) + 0x1B) = *(u8 *)(D_801B6FA0 + i + 0x48);
            i++;
            D_801B6FB0 -= 4;
        } while (--n > 0);
    }
    D_801B6FB0 += 4;
}

extern void func_801AB388(void);
extern u8 *D_801B6F90;
void func_801AB688(void) {
    func_801AB388();
    { u8 *p = D_801B6F90; u8 *q = *(u8 **)(p + 0xFC); u8 *r = q - 0x100;
       *(u16*)(q+0x14)=*(u16*)(r+0x12); *(u16*)(q+0x16)=*(u16*)(r+0x14); }
}

void func_801AB6D0(void) {
}

extern u8 *D_801B6F90;
extern u8 *D_801B6FAC;
void func_801AB6D8(void) {
    u32 n = *(u32 *)(D_801B6F90 + 0xF0);
    u8 *p = D_801B6FAC;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

__asm__(".globl func_801AB704\nfunc_801AB704:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E026FB0\n\t.word 0x8C836FAC\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8E026FB0\n\t.word 0x8C846FAC\n\t.word 0x94420004\n\t.word 0x3C03801B\n\t.word 0xA48200B0\n\t.word 0x90820018\n\t.word 0x2463EDA8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E026FB0\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE026FB0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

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
} EffectState_func_801AB784;

typedef struct {
    u8 pad[0xFC];
    s32 unkFC;
} EffectAux_func_801AB784;

void func_801AB784(void) {
    extern u8 *D_801B6FB0__a801AB784 __asm__("D_801B6FB0");
    extern EffectState_func_801AB784 *D_801B6FAC__a801AB784 __asm__("D_801B6FAC");
    extern EffectAux_func_801AB784 *D_801B6F90__a801AB784 __asm__("D_801B6F90");
    extern void (*D_801AEDA8[])(void);
    extern s32 func_801A11DC(s16);
    extern s32 func_801A2194(s16, s16, s16, s16);
    s32 temp_s0;
    s32 temp_a0;
    EffectState_func_801AB784 *temp_s1;

    temp_s0 = *(s16 *)(D_801B6FB0__a801AB784 + 0x2);
    D_801B6FAC__a801AB784->unk18 = (u8) temp_s0;
    temp_a0 = *(s16 *)(D_801B6FB0__a801AB784 + 0x4);
    D_801B6FAC__a801AB784->unkB0 = temp_a0;
    temp_s1 = (EffectState_func_801AB784 *)func_801A11DC(temp_a0);
    if (temp_s0 == 3) {
        D_801B6FAC__a801AB784->unk64 = func_801A2194(temp_s1->unk94, temp_s1->unk98, D_801B6FAC__a801AB784->unk94, D_801B6FAC__a801AB784->unk98) << 16;
        D_801B6FAC__a801AB784->unk5C = D_801B6F90__a801AB784->unkFC << 16;
        temp_s0 = D_801B6FAC__a801AB784->unk96 - temp_s1->unk96;
        D_801B6FAC__a801AB784->unk60 = temp_s0 << 16;
    }
    D_801AEDA8[D_801B6FAC__a801AB784->unk18]();
    D_801B6FB0__a801AB784 += 6;
}

void func_801AB88C(void) {
}

func_801AB894(void) {
    extern void func_801A17B8(s32);
    extern s32 D_801B6FB0;
    extern u8 *D_801B6FAC;
    func_801A17B8(*(s16 *)(D_801B6FB0 + 2));
    *(u8 *)((u8 *)D_801B6FAC + 0x1E) = 1;
    D_801B6FB0 += 4;
}
; /* 0x54 */

extern u8 *D_801B6FAC;
void func_801AB8E8(void) {
    func_801AB894();
    D_801B6FAC[0x1C] = 0x16;
}

extern u8 *D_801B6FAC;
extern s32 D_801B6FB0;
void func_801AB914(void) {
    func_801AB894();
    D_801B6FAC[0x1E] = 0x2;
    { s32 p2=D_801B6FB0; u8 *p1=D_801B6FAC; s32 t=*(s16*)p2; D_801B6FB0=p2+0x2; *(s32*)(p1+0xB8)=t; }
}

extern u8 * D_801B6F94;
extern u8 * D_801B6FAC;
void func_801AB95C(void) {
    u16 v;
    func_801AB894();
    v = *(u16 *)(D_801B6F94 + 0x4A);
    *(u8 *)(D_801B6FAC + 0x1E) = v >> 12;
}

extern u8 *D_801B6FAC;
void func_801AB994(void) {
    func_801AB894();
    D_801B6FAC[0x1E] = 0x9;
}

extern u8 *D_801B6FAC;
void func_801AB9C0(void) {
    func_801AB894();
    D_801B6FAC[0x1C] = 0x5;
}

extern u8 *D_801B6FAC;
void func_801AB9EC(void) {
    func_801AB894();
    D_801B6FAC[0x1C] = 0x6;
}

void func_801ABA18(void) {
    extern u8 *D_801B6F94;
    extern u8 *D_801B6FAC;
    register u8 v asm("v1");

    v = *(u8 *)(D_801B6FAC + 0xDE);
    *(u8 *)(D_801B6FAC + 0xDE) = v & ~(*(u16 *)(D_801B6F94 + 0x4A) >> 9);
    D_801B6FB0 += 2;
}





























void func_801ABA58(void) {

    register u32 h asm("v0");
    register s32 v asm("a0");
    h = *(u16 *)(D_801B6F94 + 0x4A);
    v = h >> 9;
    if (v & 3) *(s8 *)(D_801B6FAC + 0xDE) = v;
    else *(s8 *)(D_801B6FAC + 0xDE) = *(u8 *)(D_801B6FAC + 0xDE) | v;
    D_801B6FB0 += 2;
}



void func_801ABAB8(void) {
    extern u8 *D_801B6F94;
    extern u8 *D_801B6FAC;
    extern s32 D_801B6FB0;
    s32 x = *(u16 *)(D_801B6F94 + 0x4A) >> 9;
    D_801B6FAC[0xde] |= x;
    *(u16 *)(D_801B6FAC + 0xc0) = *(u16 *)(D_801B6FB0 + 0x2);
    D_801B6FB0 += 0x4;
}

__asm__(".globl func_801ABAFC\nfunc_801ABAFC:\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C456FAC\n\t.word 0x8C826FB0\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC826FB0\n\t.word 0x34638000\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

__asm__(".globl func_801ABB24\nfunc_801ABB24:\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C456FAC\n\t.word 0x8C826FB0\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC826FB0\n\t.word 0x30637FFF\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

extern u8 *D_801B6F94;
extern s32 D_801B6FB0;
extern void func_801A10EC(s32 arg0);
void func_801ABB4C(void) {
    func_801A10EC(D_801B6F94[0x42]);
    D_801B6FB0 += 0x2;
}


extern u8 *D_801B6F94;
extern s32 D_801B6FB0;
extern void func_801A10EC(s32 arg0);
void func_801ABB88(void) {
    func_801A10EC(D_801B6F94[0x42]);
    D_801B6FB0 += 0x2;
}


extern u8 * D_801B6F94;
extern s32 D_801B6FB0;
extern void func_801A114C(s32);
void func_801ABBC4(void) {
    func_801A114C(D_801B6F94[0x42]);
    D_801B6FB0 += 0x2;
}

__asm__(".globl func_801ABC00\nfunc_801ABC00:\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x8C826FB0\n\t.word 0x8C656FAC\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC826FB0\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x24 */

void func_801ABC24(void) {
}

void func_801ABC2C(void) {
}

void func_801ABC34(void) {
}

extern void *func_800BC060(u16 *, u8 *, s32, void *);
extern u8 *D_801B6F94__b13 __asm__("D_801B6F94");
extern u8 *D_801B6F98__b13 __asm__("D_801B6F98");
extern u8 *D_801B6FA0__b13 __asm__("D_801B6FA0");
extern u8 *D_801B6FAC__b13 __asm__("D_801B6FAC");
extern u8 *D_801B6FB0__b13 __asm__("D_801B6FB0");


void func_801ABC3C(void) {
    u8 *p = D_801B6FAC__b13;
    u8 *q = D_801B6FA0__b13;
    u8 *r = D_801B6F94__b13;
    u16 *field = *(u16 **)(q + *(u8 *)(p + 0x1B) * 4 + 0x60);

    if (!(*(u16 *)(r + 0x4A) & 0x8000)) {
        *field |= 0x20;
        *(void **)(D_801B6F98__b13 + 0x7C) =
            func_800BC060(field, *(u8 **)(r + 0x4C), 4, *(void **)(D_801B6F98__b13 + 0x7C));
    } else {
        *field &= 0xFFDF;
    }
    D_801B6FB0__b13 += 2;
}


__asm__(".globl func_801ABCE8\nfunc_801ABCE8:\n\t.word 0x3C02801B\n\t.word 0x8C426FB0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84650094\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806AF4C\n\t.word 0x240500FF\n\t.L801ABD24:\n\t.word 0x04A10002\n\t.word 0x00000000\n\t.word 0x00002821\n\t.L801ABD30:\n\t.word 0x84640096\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806AF56\n\t.word 0x240400FF\n\t.L801ABD4C:\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801ABD58:\n\t.word 0x84630098\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806AF60\n\t.word 0x240300FF\n\t.L801ABD74:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801ABD80:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C626FB0\n\t.word 0x8C846FAC\n\t.word 0x24420004\n\t.word 0xAC626FB0\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xE0 */

__asm__(".globl func_801ABDC8\nfunc_801ABDC8:\n\t.word 0x3C02801B\n\t.word 0x8C426F94\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400009\n\t.word 0x3C03801B\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x24420004\n\t.word 0xAC626FB0\n\t.word 0x00062200\n\t.word 0x0806AF8B\n\t.word 0x00062C00\n\t.L801ABE08:\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x84440004\n\t.word 0x84450006\n\t.word 0x24420008\n\t.word 0xAC626FB0\n\t.word 0x00042200\n\t.word 0x00052C00\n\t.L801ABE2C:\n\t.word 0x00C41825\n\t.word 0x3C02801B\n\t.word 0x8C446FAC\n\t.word 0x00653025\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00622824\n\t.word 0x00C51025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0x8C */

extern s32 func_801A11DC(s16) __asm__("func_801A11DC");

void func_801ABE54(void) {
    s32 a3;
    s32 a0;
    s32 v1;
    s32 a1;
    s32 a2;
    s32 p1;
    s32 p2;
    s32 p3;
    u8 *state;

    a1 = (s32)func_801A11DC(*(s16 *)(D_801B6FB0 + 2));
    a2 = *(s16 *)(a1 + 0x8C);
    p1 = *(s16 *)(a1 + 0x94) * a2;
    if (p1 < 0) {
        p1 += 0xFF;
    }
    a3 = p1 >> 8;
    p2 = *(s16 *)(a1 + 0x96) * a2;
    if (p2 < 0) {
        p2 += 0xFF;
    }
    a0 = p2 >> 8;
    p3 = *(s16 *)(a1 + 0x98) * a2;
    if (p3 < 0) {
        p3 += 0xFF;
    }
    v1 = p3 >> 8;
    if (a3 >= 0x100) {
        a3 = 0xFF;
    } else if (a3 < 0) {
        a3 = 0;
    }
    if (a0 >= 0x100) {
        a0 = 0xFF;
    } else if (a0 < 0) {
        a0 = 0;
    }
    if (v1 >= 0x100) {
        v1 = 0xFF;
    } else if (v1 < 0) {
        v1 = 0;
    }
    state = D_801B6FAC;
    D_801B6FB0 += 4;
    a0 <<= 8;
    v1 <<= 16;
    a3 = a3 | a0 | v1;
    v1 = *(s32 *)(state + 0xCC) & 0xFF000000;
    *(s32 *)(state + 0xCC) = a3 | v1;
}

__asm__(".globl func_801ABF78\nfunc_801ABF78:\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x00000000\n\t.word 0x8445008C\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806AFEB\n\t.word 0x240500FF\n\t.L801ABFA0:\n\t.word 0x04A10003\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L801ABFAC:\n\t.word 0x3C02801B\n\t.L801ABFB0:\n\t.word 0x8C426FAC\n\t.word 0x00000000\n\t.word 0x8444008E\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806AFF8\n\t.word 0x240400FF\n\t.L801ABFD4:\n\t.word 0x04810003\n\t.word 0x3C02801B\n\t.word 0x00002021\n\t.L801ABFE0:\n\t.word 0x3C02801B\n\t.L801ABFE4:\n\t.word 0x8C426FAC\n\t.word 0x00000000\n\t.word 0x84430090\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806B005\n\t.word 0x240300FF\n\t.L801AC008:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801AC014:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C626FB0\n\t.word 0x8C846FAC\n\t.word 0x24420002\n\t.word 0xAC626FB0\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0xDC */

__asm__(".globl func_801AC054\nfunc_801AC054:\n\t.word 0x3C02801B\n\t.word 0x8C426F94\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x28A20004\n\t.word 0x1040000D\n\t.word 0x3C02801B\n\t.word 0x8C446FAC\n\t.word 0x00000000\n\t.word 0x94820092\n\t.word 0x00052940\n\t.word 0x3042019F\n\t.word 0x00A22825\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0xA4850092\n\t.word 0x00431025\n\t.word 0x0806B034\n\t.word 0xAC8200CC\n\t.L801AC0A8:\n\t.word 0x3C04FDFF\n\t.word 0x8C436FAC\n\t.word 0x3484FFFF\n\t.word 0x84650092\n\t.word 0x8C6200CC\n\t.word 0x30A5FF9F\n\t.word 0x34A50020\n\t.word 0x00441024\n\t.word 0xAC6200CC\n\t.word 0xA4650092\n\t.L801AC0D0:\n\t.word 0x3C03801B\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC626FB0"); /* 0x94 */

void func_801AC0E8(void) {
    extern s32 D_801B6FB0;
    extern u8 *D_801B6FA0;
    extern u8 *D_801B6FAC;
    s32 t, lo, hi2, hi;
    u16 base;
    u8 *q;
    t = *(s16 *)(D_801B6FB0 + 2);
    D_801B6FB0 += 4;
    hi2 = t & 0x1F0;
    lo = t & 0xF;
    q = D_801B6FA0;
    base = *(u16 *)(q + 0x1C);
    hi = hi2 << 2;
    *(u16 *)(D_801B6FAC + 0x9A) = base + lo + hi;
}

__asm__(".globl func_801AC130\nfunc_801AC130:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E226FB0\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C0686AA\n\t.word 0x00108400\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x24427EFC\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C656F90\n\t.word 0x8E266FB0\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C03801B\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C636F94\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C02801B\n\t.word 0x0806B096\n\t.word 0x3C03801B\n\t.L801AC1E0:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E226FB0\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806B0A4\n\t.word 0xAE226FB0\n\t.L801AC220:\n\t.word 0x3C02801B\n\t.word 0x84C30006\n\t.word 0x8C426FAC\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E226FB0\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806B0A4\n\t.word 0xAE226FB0\n\t.L801AC258:\n\t.word 0x8C446F90\n\t.word 0x8C636FAC\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC626FB0\n\t.L801AC290:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_801AC2A8(void) {
}

void func_801AC2B0(void) {
}

void func_801AC2B8(void) {
    extern u8 *D_801B6F94_p47 __asm__("D_801B6F94");
    extern u8 *D_801B6FAC_p47 __asm__("D_801B6FAC");
    extern u8 *D_801B6F90_p47 __asm__("D_801B6F90");
    extern u8 *D_801B6FA0_p47 __asm__("D_801B6FA0");
    extern s32 D_801B6FB0_p47 __asm__("D_801B6FB0");
    extern u32 D_800E3D10_p47 __asm__("D_800E3D10");
    extern void func_801A20C4_p47(u8 *, s32, s32, u8 *) __asm__("func_801A20C4");

    u32 color = D_800E3D10_p47;
    s32 tmp;
    s32 ro;
    s32 go;
    s32 b_off;
    s32 braw;
    u8 *p;

    if ((*(u16 *)(D_801B6F94_p47 + 0x4A) >> 9) != 0) {
        p = D_801B6FAC_p47 + 0x8C;
    } else {
        p = D_801B6FAC_p47 + 0x94;
    }
    tmp = color & 0xFF;
    ro = tmp - 0x80;
    tmp = (s32)(color & 0xFF00) >> 8;
    go = tmp - 0x80;
    braw = color >> 16;
    tmp = braw & 0xFF;
    b_off = tmp - 0x80;
    *(s32 *)(D_801B6F90_p47 + 0xF0) = *(s16 *)p + ro;
    *(s32 *)(D_801B6F90_p47 + 0xF4) = *(s16 *)(p + 2) + go;
    *(s32 *)(D_801B6F90_p47 + 0xF8) = *(s16 *)(p + 4) + b_off;
    func_801A20C4_p47(D_801B6F90_p47, go, tmp, p);
    *(s32 *)(*(u8 **)(D_801B6FA0_p47 + *(u8 *)(D_801B6FAC_p47 + 0x1B) * 4 + 0x60) + 0x28) = *(s32 *)(D_801B6F90_p47 + 0xFC);
    D_801B6FB0_p47 += 2;
}

extern u8 D_800EF738[];
extern void func_801A20C4(void);

void func_801AC3A0(void) {
    u8 *tint;
    s32 a0;
    s32 a1;
    s32 i;

    *(s32 *)(D_801B6F90 + 0xF0) = *(s16 *)(D_801B6FAC + 0x94);
    *(s32 *)(D_801B6F90 + 0xF4) = *(s16 *)(D_801B6FAC + 0x96);
    *(s32 *)(D_801B6F90 + 0xF8) = *(s16 *)(D_801B6FAC + 0x98);
    func_801A20C4();
    a1 = *(s32 *)(D_801B6F90 + 0xFC);
    a0 = *(s16 *)(D_801B6FAC + 0x8C) * 0x10;
    if (a0 < 0) {
        a0 = 0;
    } else if (a0 > 0x1000) {
        a0 = 0x1000;
    }
    tint = (u8 *)D_800EF738;
    for (i = 4; i > 0; i--) {
        *(s16 *)(tint + 0x2) = a0;
        *(u32 *)(tint + 0x28) = a1;
        tint += 0x2C;
    }
    D_801B6FB0 += 2;
}

__asm__(".globl func_801AC468\nfunc_801AC468:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E056FB0\n\t.word 0x3C03801B\n\t.word 0xAFBF0014\n\t.word 0x84A20002\n\t.word 0x8C646FAC\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200B8\n\t.word 0x84A20004\n\t.word 0x3C03801B\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200BC\n\t.word 0x84A20006\n\t.word 0x24667EFC\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200C0\n\t.word 0x84A20008\n\t.word 0x00000000\n\t.word 0xAC8200C4\n\t.word 0x0C068462\n\t.word 0x2404001D\n\t.word 0x8E026FB0\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAE026FB0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_801AC4F4(void) {
}

__asm__(".globl func_801AC4FC\nfunc_801AC4FC:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x24647EFC\n\t.word 0x8C426FB0\n\t.word 0x00003821\n\t.word 0x84430002\n\t.word 0x84420004\n\t.word 0x00031A40\n\t.word 0x00A32821\n\t.word 0x00021240\n\t.word 0x00C23021\n\t.word 0x00642021\n\t.L801AC52C:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xAC820000\n\t.word 0xACA20000\n\t.word 0x24A50004\n\t.word 0x28E20080\n\t.word 0x1440FFF8\n\t.word 0x24840004\n\t.word 0x3C03801B\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC626FB0"); /* 0x6C */

__asm__(".globl func_801AC568\nfunc_801AC568:\n\t.word 0x3C02801B\n\t.word 0x90427E78\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x8C426F94\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x8E036FB0\n\t.word 0x8C426F98\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E026FB0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806B1A8\n\t.word 0xAE026FB0\n\t.L801AC5D8:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C02801B\n\t.word 0x8E056FB0\n\t.word 0x8C426F98\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C03801B\n\t.word 0x24636A2C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E026FB0\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806B1A8\n\t.word 0xAE026FB0\n\t.L801AC63C:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x8C426F98\n\t.word 0x8E046FB0\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E026FB0\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806B1A8\n\t.word 0xAE026FB0\n\t.L801AC674:\n\t.word 0x0C06B225\n\t.word 0x00000000\n\t.word 0x0806B1A8\n\t.word 0x00000000\n\t.L801AC684:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x8C636F94\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AC6A0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_801AC920();                                  /* extern */

void func_801AC6B4(void) {
    func_801AC920();
}

__asm__(".globl func_801AC6D4\nfunc_801AC6D4:\n\t.word 0x3C02801B\n\t.word 0x90427E78\n\t.word 0x27BDFFE8\n\t.word 0x1440000D\n\t.word 0xAFBF0010\n\t.word 0x0C06B225\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C03801B\n\t.word 0x3C03801B\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C06B248\n\t.word 0xAC626FB0\n\t.word 0x10400008\n\t.word 0x00000000\n\t.L801AC718:\n\t.word 0x3C03801B\n\t.L801AC71C:\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x8C636F94\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AC734:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern s32 D_801B6FB0;

void func_801AC744(void) {
    D_801B6FB0 += 8;
}

extern s32 D_801B6FB0;

void func_801AC75C(void) {
    D_801B6FB0 += 6;
}

extern s32 D_801B6FB0;

void func_801AC774(void) {
    D_801B6FB0 += 0xA;
}

void func_801AC78C(void) {
}

extern void func_801A1B14(s16);

void func_801AC794(void) {
    s16 angle = *(s16 *)(D_801B6FB0 + 2);

    if (angle != -1) {
        func_801A1B14(angle);
        *(u16 *)(D_801B6FAC + 0x92) = *(u16 *)(D_801B6F90 + 0xFC);
        *(u16 *)(D_801B6FAC + 0x9E) = *(u16 *)(D_801B6F90 + 0xF8);
        *(u16 *)(D_801B6FAC + 0x9A) = func_801A1B8C(angle);
    } else {
        *(u16 *)(D_801B6FAC + 0x92) = 0;
        *(u16 *)(D_801B6FAC + 0x9A) = 0;
        *(u16 *)(D_801B6FAC + 0x9E) = 0;
    }
    D_801B6FB0 += 4;
}

void func_801AC83C(void) {
    u16 temp_v1;

    (*(u16 *)((u8 *)((u8 *)D_801B6FAC) + 0x92)) = (u16) (*(u16 *)((u8 *)((u8 *)D_801B6FB0) + 0x2));
    temp_v1 = (*(u16 *)((u8 *)((u8 *)D_801B6FB0) + 0x4));
    D_801B6FB0 += 6;
    (*(u16 *)((u8 *)((u8 *)D_801B6FAC) + 0x9A)) = temp_v1;
}

void func_801AC86C(void) {
}

void func_801AC874(void) {
}

void func_801AC87C(void) {
}

void func_801AC884(void) {
}

void func_801AC88C(void) {
}

__asm__(".globl func_801AC894\nfunc_801AC894:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E026FB0\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068679\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C426F90\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C06863C\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800006\n\t.word 0x3C03801B\n\t.word 0x8E026FB0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806B242\n\t.word 0xAE026FB0\n\t.L801AC8F0:\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x8C636F94\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AC908:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801AC920\nfunc_801AC920:\n\t.word 0x3C02801B\n\t.word 0x90427E78\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400016\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E026FB0\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C0686AA\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C426F90\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C06863C\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800007\n\t.word 0x3C03801B\n\t.word 0x8E026FB0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806B26A\n\t.word 0xAE026FB0\n\t.L801AC98C:\n\t.word 0x3C03801B\n\t.L801AC990:\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x8C636F94\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AC9A8:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801AC9C0\nfunc_801AC9C0:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801B\n\t.word 0x8C446FAC\n\t.word 0x02002821\n\t.word 0x0C0103F9\n\t.word 0x24840094\n\t.word 0x3C02801B\n\t.word 0x24437150\n\t.word 0x8C427150\n\t.word 0x2464FFEC\n\t.word 0xAE020014\n\t.word 0x8C620004\n\t.word 0x26060014\n\t.word 0xACC20004\n\t.word 0x8C620008\n\t.word 0x02002821\n\t.word 0x0C0100DD\n\t.word 0xACC20008\n\t.word 0x3C03801B\n\t.word 0xA6000048\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC626FB0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_801ACA44(void) {
    extern void *func_801A1324(void);
    extern u8 *D_801B6FAC;
    extern u8 *D_801B6F90;
    extern s16 *D_801B6F98;
    extern s32 D_801B6FB0;
    extern u8 D_801B713C[];
    u8 *temp_s0 = func_801A1324();
    u8 *base = D_801B713C;
    SetRotMatrix(base);
    SetTransMatrix(base);
    RotTrans((s16 *)((u8 *)D_801B6FAC + 0x94), temp_s0 + 0x14, (s32 *)((u8 *)D_801B6F90 + 0xF0));
    *(s32 *)(temp_s0 + 0x00) = *(s32 *)(base + 0x00);
    *(s32 *)(temp_s0 + 0x04) = *(s32 *)(base + 0x04);
    *(s32 *)(temp_s0 + 0x08) = *(s32 *)(base + 0x08);
    *(s32 *)(temp_s0 + 0x0C) = *(s32 *)(base + 0x0C);
    *(s32 *)(temp_s0 + 0x10) = *(s32 *)(base + 0x10);
    *(u16 *)(temp_s0 + 0x12) = *(u16 *)((u8 *)D_801B6F98 + 0x02);
    D_801B6FB0 += 4;
}
    extern u8 *D_801B6FAC;
    extern u8 *D_801B6F90;
    extern s16 *D_801B6F98;
    extern s32 D_801B6FB0;
    extern u8 D_801B713C[];
    u8 *temp_s0 = func_801A1324();
    u8 *base = D_801B713C;
    SetRotMatrix(base);
    SetTransMatrix(base);
    RotTrans((s16 *)((u8 *)D_801B6FAC + 0x94), temp_s0 + 0x14, (s32 *)((u8 *)D_801B6F90 + 0xF0));
    *(s32 *)(temp_s0 + 0x00) = *(s32 *)(base + 0x00);
    *(s32 *)(temp_s0 + 0x04) = *(s32 *)(base + 0x04);
    *(s32 *)(temp_s0 + 0x08) = *(s32 *)(base + 0x08);
    *(s32 *)(temp_s0 + 0x0C) = *(s32 *)(base + 0x0C);
    *(s32 *)(temp_s0 + 0x10) = *(s32 *)(base + 0x10);
    *(u16 *)(temp_s0 + 0x12) = *(u16 *)((u8 *)D_801B6F98 + 0x02);
    D_801B6FB0 += 4;
}
    extern u8 *D_801B6FAC;
    extern u8 *D_801B6F90;
    extern s16 *D_801B6F98;
    extern s32 D_801B6FB0;
    extern u8 D_801B713C[];
    u8 *temp_s0 = func_801A1324();
    u8 *base = D_801B713C;
    SetRotMatrix(base);
    SetTransMatrix(base);
    RotTrans((s16 *)((u8 *)D_801B6FAC + 0x94), temp_s0 + 0x14, (s32 *)((u8 *)D_801B6F90 + 0xF0));
    *(s32 *)(temp_s0 + 0x00) = *(s32 *)(base + 0x00);
    *(s32 *)(temp_s0 + 0x04) = *(s32 *)(base + 0x04);
    *(s32 *)(temp_s0 + 0x08) = *(s32 *)(base + 0x08);
    *(s32 *)(temp_s0 + 0x0C) = *(s32 *)(base + 0x0C);
    *(s32 *)(temp_s0 + 0x10) = *(s32 *)(base + 0x10);
    *(u16 *)(temp_s0 + 0x12) = *(u16 *)((u8 *)D_801B6F98 + 0x02);
    D_801B6FB0 += 4;
}
    extern u8 *D_801B6FAC;
    extern u8 *D_801B6F90;
    extern s16 *D_801B6F98;
    extern s32 D_801B6FB0;
    extern u8 D_801B713C[];
    u8 *temp_s0 = func_801A1324();
    u8 *base = D_801B713C;
    SetRotMatrix(base);
    SetTransMatrix(base);
    RotTrans((s16 *)((u8 *)D_801B6FAC + 0x94), temp_s0 + 0x14, (s32 *)((u8 *)D_801B6F90 + 0xF0));
    *(s32 *)(temp_s0 + 0x00) = *(s32 *)(base + 0x00);
    *(s32 *)(temp_s0 + 0x04) = *(s32 *)(base + 0x04);
    *(s32 *)(temp_s0 + 0x08) = *(s32 *)(base + 0x08);
    *(s32 *)(temp_s0 + 0x0C) = *(s32 *)(base + 0x0C);
    *(s32 *)(temp_s0 + 0x10) = *(s32 *)(base + 0x10);
    *(u16 *)(temp_s0 + 0x12) = *(u16 *)((u8 *)D_801B6F98 + 0x02);
    D_801B6FB0 += 4;
}
    extern u8 *D_801B6FAC;
    extern u8 *D_801B6F90;
    extern s16 *D_801B6F98;
    extern s32 D_801B6FB0;
    extern u8 D_801B713C[];
    u8 *temp_s0 = func_801A1324();
    u8 *base = D_801B713C;
    SetRotMatrix(base);
    SetTransMatrix(base);
    RotTrans((s16 *)((u8 *)D_801B6FAC + 0x94), temp_s0 + 0x14, (s32 *)((u8 *)D_801B6F90 + 0xF0));
    *(s32 *)(temp_s0 + 0x00) = *(s32 *)(base + 0x00);
    *(s32 *)(temp_s0 + 0x04) = *(s32 *)(base + 0x04);
    *(s32 *)(temp_s0 + 0x08) = *(s32 *)(base + 0x08);
    *(s32 *)(temp_s0 + 0x0C) = *(s32 *)(base + 0x0C);
    *(s32 *)(temp_s0 + 0x10) = *(s32 *)(base + 0x10);
    *(u16 *)(temp_s0 + 0x12) = *(u16 *)((u8 *)D_801B6F98 + 0x02);
    D_801B6FB0 += 4;
}
    extern u8 *D_801B6FAC;
    extern u8 *D_801B6F90;
    extern s16 *D_801B6F98;
    extern s32 D_801B6FB0;
    extern u8 D_801B713C[];
    u8 *temp_s0 = func_801A1324();
    u8 *base = D_801B713C;
    SetRotMatrix(base);
    SetTransMatrix(base);
    RotTrans((s16 *)((u8 *)D_801B6FAC + 0x94), temp_s0 + 0x14, (s32 *)((u8 *)D_801B6F90 + 0xF0));
    *(s32 *)(temp_s0 + 0x00) = *(s32 *)(base + 0x00);
    *(s32 *)(temp_s0 + 0x04) = *(s32 *)(base + 0x04);
    *(s32 *)(temp_s0 + 0x08) = *(s32 *)(base + 0x08);
    *(s32 *)(temp_s0 + 0x0C) = *(s32 *)(base + 0x0C);
    *(s32 *)(temp_s0 + 0x10) = *(s32 *)(base + 0x10);
    *(u16 *)(temp_s0 + 0x12) = *(u16 *)((u8 *)D_801B6F98 + 0x02);
    D_801B6FB0 += 4;
}
    extern u8 *D_801B6FAC;
    extern u8 *D_801B6F90;
    extern s16 *D_801B6F98;
    extern s32 D_801B6FB0;
    extern u8 D_801B713C[];
    u8 *temp_s0 = func_801A1324();
    u8 *base = D_801B713C;
    SetRotMatrix(base);
    SetTransMatrix(base);
    RotTrans((s16 *)((u8 *)D_801B6FAC + 0x94), temp_s0 + 0x14, (s32 *)((u8 *)D_801B6F90 + 0xF0));
    *(s32 *)(temp_s0 + 0x00) = *(s32 *)(base + 0x00);
    *(s32 *)(temp_s0 + 0x04) = *(s32 *)(base + 0x04);
    *(s32 *)(temp_s0 + 0x08) = *(s32 *)(base + 0x08);
    *(s32 *)(temp_s0 + 0x0C) = *(s32 *)(base + 0x0C);
    *(s32 *)(temp_s0 + 0x10) = *(s32 *)(base + 0x10);
    *(u16 *)(temp_s0 + 0x12) = *(u16 *)((u8 *)D_801B6F98 + 0x02);
    D_801B6FB0 += 4;
}
    extern u8 *D_801B6FAC;
    extern u8 *D_801B6F90;
    extern s16 *D_801B6F98;
    extern s32 D_801B6FB0;
    extern u8 D_801B713C[];
    u8 *temp_s0 = func_801A1324();
    u8 *base = D_801B713C;
    SetRotMatrix(base);
    SetTransMatrix(base);
    RotTrans((s16 *)((u8 *)D_801B6FAC + 0x94), temp_s0 + 0x14, (s32 *)((u8 *)D_801B6F90 + 0xF0));
    *(s32 *)(temp_s0 + 0x00) = *(s32 *)(base + 0x00);
    *(s32 *)(temp_s0 + 0x04) = *(s32 *)(base + 0x04);
    *(s32 *)(temp_s0 + 0x08) = *(s32 *)(base + 0x08);
    *(s32 *)(temp_s0 + 0x0C) = *(s32 *)(base + 0x0C);
    *(s32 *)(temp_s0 + 0x10) = *(s32 *)(base + 0x10);
    *(u16 *)(temp_s0 + 0x12) = *(u16 *)((u8 *)D_801B6F98 + 0x02);
    D_801B6FB0 += 4;
}
    extern u8 *D_801B6FAC;
    extern u8 *D_801B6F90;
    extern s16 *D_801B6F98;
    extern s32 D_801B6FB0;
    extern u8 D_801B713C[];
    u8 *temp_s0 = func_801A1324();
    u8 *base = D_801B713C;
    SetRotMatrix(base);
    SetTransMatrix(base);
    RotTrans((s16 *)((u8 *)D_801B6FAC + 0x94), temp_s0 + 0x14, (s32 *)((u8 *)D_801B6F90 + 0xF0));
    *(s32 *)(temp_s0 + 0x00) = *(s32 *)(base + 0x00);
    *(s32 *)(temp_s0 + 0x04) = *(s32 *)(base + 0x04);
    *(s32 *)(temp_s0 + 0x08) = *(s32 *)(base + 0x08);
    *(s32 *)(temp_s0 + 0x0C) = *(s32 *)(base + 0x0C);
    *(s32 *)(temp_s0 + 0x10) = *(s32 *)(base + 0x10);
    *(u16 *)(temp_s0 + 0x12) = *(u16 *)((u8 *)D_801B6F98 + 0x02);
    D_801B6FB0 += 4;
}
    extern u8 *D_801B6FAC;
    extern u8 *D_801B6F90;
    extern s16 *D_801B6F98;
    extern s32 D_801B6FB0;
    extern u8 D_801B713C[];
    u8 *temp_s0 = func_801A1324();
    u8 *base = D_801B713C;
    SetRotMatrix(base);
    SetTransMatrix(base);
    RotTrans((s16 *)((u8 *)D_801B6FAC + 0x94), temp_s0 + 0x14, (s32 *)((u8 *)D_801B6F90 + 0xF0));
    *(s32 *)(temp_s0 + 0x00) = *(s32 *)(base + 0x00);
    *(s32 *)(temp_s0 + 0x04) = *(s32 *)(base + 0x04);
    *(s32 *)(temp_s0 + 0x08) = *(s32 *)(base + 0x08);
    *(s32 *)(temp_s0 + 0x0C) = *(s32 *)(base + 0x0C);
    *(s32 *)(temp_s0 + 0x10) = *(s32 *)(base + 0x10);
    *(u16 *)(temp_s0 + 0x12) = *(u16 *)((u8 *)D_801B6F98 + 0x02);
    D_801B6FB0 += 4;
}
    extern u8 *D_801B6FAC;
    extern u8 *D_801B6F90;
    extern s16 *D_801B6F98;
    extern s32 D_801B6FB0;
    extern u8 D_801B713C[];
    u8 *temp_s0 = func_801A1324();
    u8 *base = D_801B713C;
    SetRotMatrix(base);
    SetTransMatrix(base);
    RotTrans((s16 *)((u8 *)D_801B6FAC + 0x94), temp_s0 + 0x14, (s32 *)((u8 *)D_801B6F90 + 0xF0));
    *(s32 *)(temp_s0 + 0x00) = *(s32 *)(base + 0x00);
    *(s32 *)(temp_s0 + 0x04) = *(s32 *)(base + 0x04);
    *(s32 *)(temp_s0 + 0x08) = *(s32 *)(base + 0x08);
    *(s32 *)(temp_s0 + 0x0C) = *(s32 *)(base + 0x0C);
    *(s32 *)(temp_s0 + 0x10) = *(s32 *)(base + 0x10);
    *(u16 *)(temp_s0 + 0x12) = *(u16 *)((u8 *)D_801B6F98 + 0x02);
    D_801B6FB0 += 4;
}
    extern u8 *D_801B6FAC;
    extern u8 *D_801B6F90;
    extern s16 *D_801B6F98;
    extern s32 D_801B6FB0;
    extern u8 D_801B713C[];
    u8 *temp_s0 = func_801A1324();
    u8 *base = D_801B713C;
    SetRotMatrix(base);
    SetTransMatrix(base);
    RotTrans((s16 *)((u8 *)D_801B6FAC + 0x94), temp_s0 + 0x14, (s32 *)((u8 *)D_801B6F90 + 0xF0));
    *(s32 *)(temp_s0 + 0x00) = *(s32 *)(base + 0x00);
    *(s32 *)(temp_s0 + 0x04) = *(s32 *)(base + 0x04);
    *(s32 *)(temp_s0 + 0x08) = *(s32 *)(base + 0x08);
    *(s32 *)(temp_s0 + 0x0C) = *(s32 *)(base + 0x0C);
    *(s32 *)(temp_s0 + 0x10) = *(s32 *)(base + 0x10);
    *(u16 *)(temp_s0 + 0x12) = *(u16 *)((u8 *)D_801B6F98 + 0x02);
    D_801B6FB0 += 4;
}
    extern u8 *D_801B6FAC;
    extern u8 *D_801B6F90;
    extern s16 *D_801B6F98;
    extern s32 D_801B6FB0;
    extern u8 D_801B713C[];
    u8 *temp_s0 = func_801A1324();
    u8 *base = D_801B713C;
    SetRotMatrix(base);
    SetTransMatrix(base);
    RotTrans((s16 *)((u8 *)D_801B6FAC + 0x94), temp_s0 + 0x14, (s32 *)((u8 *)D_801B6F90 + 0xF0));
    *(s32 *)(temp_s0 + 0x00) = *(s32 *)(base + 0x00);
    *(s32 *)(temp_s0 + 0x04) = *(s32 *)(base + 0x04);
    *(s32 *)(temp_s0 + 0x08) = *(s32 *)(base + 0x08);
    *(s32 *)(temp_s0 + 0x0C) = *(s32 *)(base + 0x0C);
    *(s32 *)(temp_s0 + 0x10) = *(s32 *)(base + 0x10);
    *(u16 *)(temp_s0 + 0x12) = *(u16 *)((u8 *)D_801B6F98 + 0x02);
    D_801B6FB0 += 4;
}
    extern u8 *D_801B6FAC;
    extern u8 *D_801B6F90;
    extern s16 *D_801B6F98;
    extern s32 D_801B6FB0;
    extern u8 D_801B713C[];
    u8 *temp_s0 = func_801A1324();
    u8 *base = D_801B713C;
    SetRotMatrix(base);
    SetTransMatrix(base);
    RotTrans((s16 *)((u8 *)D_801B6FAC + 0x94), temp_s0 + 0x14, (s32 *)((u8 *)D_801B6F90 + 0xF0));
    *(s32 *)(temp_s0 + 0x00) = *(s32 *)(base + 0x00);
    *(s32 *)(temp_s0 + 0x04) = *(s32 *)(base + 0x04);
    *(s32 *)(temp_s0 + 0x08) = *(s32 *)(base + 0x08);
    *(s32 *)(temp_s0 + 0x0C) = *(s32 *)(base + 0x0C);
    *(s32 *)(temp_s0 + 0x10) = *(s32 *)(base + 0x10);
    *(u16 *)(temp_s0 + 0x12) = *(u16 *)((u8 *)D_801B6F98 + 0x02);
    D_801B6FB0 += 4;
}
    extern u8 *D_801B6FAC;
    extern u8 *D_801B6F90;
    extern s16 *D_801B6F98;
    extern s32 D_801B6FB0;
    extern u8 D_801B713C[];
    u8 *temp_s0 = func_801A1324();
    u8 *base = D_801B713C;
    SetRotMatrix(base);
    SetTransMatrix(base);
    RotTrans((s16 *)((u8 *)D_801B6FAC + 0x94), temp_s0 + 0x14, (s32 *)((u8 *)D_801B6F90 + 0xF0));
    *(s32 *)(temp_s0 + 0x00) = *(s32 *)(base + 0x00);
    *(s32 *)(temp_s0 + 0x04) = *(s32 *)(base + 0x04);
    *(s32 *)(temp_s0 + 0x08) = *(s32 *)(base + 0x08);
    *(s32 *)(temp_s0 + 0x0C) = *(s32 *)(base + 0x0C);
    *(s32 *)(temp_s0 + 0x10) = *(s32 *)(base + 0x10);
    *(u16 *)(temp_s0 + 0x12) = *(u16 *)((u8 *)D_801B6F98 + 0x02);
    D_801B6FB0 += 4;
}
    extern u8 *D_801B6FAC;
    extern u8 *D_801B6F90;
    extern s16 *D_801B6F98;
    extern s32 D_801B6FB0;
    extern u8 D_801B713C[];
    u8 *temp_s0 = func_801A1324();
    u8 *base = D_801B713C;
    SetRotMatrix(base);
    SetTransMatrix(base);
    RotTrans((s16 *)((u8 *)D_801B6FAC + 0x94), temp_s0 + 0x14, (s32 *)((u8 *)D_801B6F90 + 0xF0));
    *(s32 *)(temp_s0 + 0x00) = *(s32 *)(base + 0x00);
    *(s32 *)(temp_s0 + 0x04) = *(s32 *)(base + 0x04);
    *(s32 *)(temp_s0 + 0x08) = *(s32 *)(base + 0x08);
    *(s32 *)(temp_s0 + 0x0C) = *(s32 *)(base + 0x0C);
    *(s32 *)(temp_s0 + 0x10) = *(s32 *)(base + 0x10);
    *(u16 *)(temp_s0 + 0x12) = *(u16 *)((u8 *)D_801B6F98 + 0x02);
    D_801B6FB0 += 4;
}
extern void *func_801ACC84_13B4(s16) __asm__("func_801A13B4");
extern void RotMatrix2(void *, void *) __asm__("RotMatrix");
extern void MulMatrix(void *, void *);
extern u8 *D_801B6FAC__a8 __asm__("D_801B6FAC");
extern s32 D_801B6FB0__a8 __asm__("D_801B6FB0");
extern u8 D_801B713C[];
    extern u8 *D_801B6FAC;
    extern u8 *D_801B6F90;
    extern s16 *D_801B6F98;
    extern s32 D_801B6FB0;
    extern u8 D_801B713C[];
    u8 *temp_s0 = func_801A1324();
    u8 *base = D_801B713C;
void func_801ACC84(void) {
    func_801ACC84_Matrix *mat;
    void *rot;
    u8 *mat2;
    u8 *dst;
    SetRotMatrix(base);
    SetTransMatrix(base);
    RotTrans((s16 *)((u8 *)D_801B6FAC + 0x94), temp_s0 + 0x14, (s32 *)((u8 *)D_801B6F90 + 0xF0));
    *(s32 *)(temp_s0 + 0x00) = *(s32 *)(base + 0x00);
    *(s32 *)(temp_s0 + 0x04) = *(s32 *)(base + 0x04);
    *(s32 *)(temp_s0 + 0x08) = *(s32 *)(base + 0x08);
    *(s32 *)(temp_s0 + 0x0C) = *(s32 *)(base + 0x0C);
    *(s32 *)(temp_s0 + 0x10) = *(s32 *)(base + 0x10);
    *(u16 *)(temp_s0 + 0x12) = *(u16 *)((u8 *)D_801B6F98 + 0x02);
    D_801B6FB0 += 4;
    mat = (func_801ACC84_Matrix *)func_801A1324__a8();
    rot = func_801ACC84_13B4(*(s16 *)((u8 *)D_801B6FB0__a8 + 4));
    mat2 = D_801B713C;
    RotMatrix2(D_801B6FAC__a8 + 0x8C, mat);
    MulMatrix(mat, mat2);
    MulMatrix(mat, rot);
    mat->unk14 = *(s16 *)(D_801B6FAC__a8 + 0x94);
    dst = (u8 *)mat + 0x14;
    *(s32 *)(dst + 4) = *(s16 *)(D_801B6FAC__a8 + 0x96);
    *(s32 *)(dst + 8) = *(s16 *)(D_801B6FAC__a8 + 0x98);
    *(u16 *)((u8 *)mat + 0x12) = 0; // the cast keeps this store before the counter update
    D_801B6FB0__a8 += 6;
}
typedef struct {
    u8 pad0[0x12];
    u16 unk12;
    u32 unk14;
    u32 unk18;
    u32 unk1C;
} func_801ACC84_Matrix;
__asm__(".globl func_801ACD58\nfunc_801ACD58:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801B\n\t.word 0x3C11801B\n\t.word 0x8C426F94\n\t.word 0x8E246FAC\n\t.word 0x9445004A\n\t.word 0x2484008C\n\t.word 0x0C068510\n\t.word 0x00052B02\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.word 0x8C430004\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0xAE020010\n\t.word 0x8E236FAC\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.word 0x3C02801B\n\t.word 0x8C426F98\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x3C03801B\n\t.word 0xA6020012\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC626FB0\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE0 */
extern u8 *func_801A1324__a8(void) __asm__("func_801A1324");
extern void *func_801ACC84_13B4(s16) __asm__("func_801A13B4");
extern void RotMatrix2(void *, void *) __asm__("RotMatrix");
extern void MulMatrix(void *, void *);
extern u8 *D_801B6FAC__a8 __asm__("D_801B6FAC");
extern s32 D_801B6FB0__a8 __asm__("D_801B6FB0");
extern u8 D_801B713C[];
void func_801ACC84(void) {
    func_801ACC84_Matrix *mat;
    void *rot;
    u8 *mat2;
    u8 *dst;
    mat = (func_801ACC84_Matrix *)func_801A1324__a8();
    rot = func_801ACC84_13B4(*(s16 *)((u8 *)D_801B6FB0__a8 + 4));
    mat2 = D_801B713C;
    RotMatrix2(D_801B6FAC__a8 + 0x8C, mat);
    MulMatrix(mat, mat2);
    MulMatrix(mat, rot);
    mat->unk14 = *(s16 *)(D_801B6FAC__a8 + 0x94);
    dst = (u8 *)mat + 0x14;
    *(s32 *)(dst + 4) = *(s16 *)(D_801B6FAC__a8 + 0x96);
    *(s32 *)(dst + 8) = *(s16 *)(D_801B6FAC__a8 + 0x98);
    *(u16 *)((u8 *)mat + 0x12) = 0; // the cast keeps this store before the counter update
    D_801B6FB0__a8 += 6;
    SetRotMatrix(base);
    SetTransMatrix(base);
    RotTrans((s16 *)((u8 *)D_801B6FAC + 0x94), temp_s0 + 0x14, (s32 *)((u8 *)D_801B6F90 + 0xF0));
    *(s32 *)(temp_s0 + 0x00) = *(s32 *)(base + 0x00);
    *(s32 *)(temp_s0 + 0x04) = *(s32 *)(base + 0x04);
    *(s32 *)(temp_s0 + 0x08) = *(s32 *)(base + 0x08);
    *(s32 *)(temp_s0 + 0x0C) = *(s32 *)(base + 0x0C);
    *(s32 *)(temp_s0 + 0x10) = *(s32 *)(base + 0x10);
    *(u16 *)(temp_s0 + 0x12) = *(u16 *)((u8 *)D_801B6F98 + 0x02);
    D_801B6FB0 += 4;
}
extern u8 *func_801A1324__a8(void) __asm__("func_801A1324");
extern void *func_801ACC84_13B4(s16) __asm__("func_801A13B4");
extern void RotMatrix2(void *, void *) __asm__("RotMatrix");
extern void MulMatrix(void *, void *);
extern u8 *D_801B6FAC__a8 __asm__("D_801B6FAC");
extern s32 D_801B6FB0__a8 __asm__("D_801B6FB0");
extern u8 D_801B713C[];

void func_801ACC84(void) {
    func_801ACC84_Matrix *mat;
    void *rot;
    u8 *mat2;
    u8 *dst;

extern void *func_801ACC84_13B4(s16) __asm__("func_801A13B4");
extern void RotMatrix2(void *, void *) __asm__("RotMatrix");
extern void MulMatrix(void *, void *);
extern u8 *D_801B6FAC__a8 __asm__("D_801B6FAC");
extern s32 D_801B6FB0__a8 __asm__("D_801B6FB0");
extern u8 D_801B713C[];

void func_801ACC84(void) {
    func_801ACC84_Matrix *mat;
    void *rot;
    u8 *mat2;
    u8 *dst;

    mat = (func_801ACC84_Matrix *)func_801A1324__a8();
    rot = func_801ACC84_13B4(*(s16 *)((u8 *)D_801B6FB0__a8 + 4));
    mat2 = D_801B713C;
    RotMatrix2(D_801B6FAC__a8 + 0x8C, mat);
    MulMatrix(mat, mat2);
    MulMatrix(mat, rot);
    mat->unk14 = *(s16 *)(D_801B6FAC__a8 + 0x94);
    dst = (u8 *)mat + 0x14;
    *(s32 *)(dst + 4) = *(s16 *)(D_801B6FAC__a8 + 0x96);
    *(s32 *)(dst + 8) = *(s16 *)(D_801B6FAC__a8 + 0x98);
    *(u16 *)((u8 *)mat + 0x12) = 0; // the cast keeps this store before the counter update
    D_801B6FB0__a8 += 6;
}

extern u8 *func_801A1324__a8(void) __asm__("func_801A1324");

extern u8 *func_801A1324__a8(void) __asm__("func_801A1324");
extern u8 *D_801B6FAC__a8 __asm__("D_801B6FAC");
extern s32 D_801B6FB0__a8 __asm__("D_801B6FB0");
extern u8 D_801B713C[];

void func_801ACC84(void) {
    func_801ACC84_Matrix *mat;
    void *rot;
    u8 *mat2;
    u8 *dst;

    mat = (func_801ACC84_Matrix *)func_801A1324__a8();
    rot = func_801ACC84_13B4(*(s16 *)((u8 *)D_801B6FB0__a8 + 4));
    mat2 = D_801B713C;
    RotMatrix2(D_801B6FAC__a8 + 0x8C, mat);
    MulMatrix(mat, mat2);
    MulMatrix(mat, rot);
    mat->unk14 = *(s16 *)(D_801B6FAC__a8 + 0x94);
    dst = (u8 *)mat + 0x14;
    *(s32 *)(dst + 4) = *(s16 *)(D_801B6FAC__a8 + 0x96);
    *(s32 *)(dst + 8) = *(s16 *)(D_801B6FAC__a8 + 0x98);
    *(u16 *)((u8 *)mat + 0x12) = 0; // the cast keeps this store before the counter update
    D_801B6FB0__a8 += 6;
}

extern u8 *func_801A1324__a8(void) __asm__("func_801A1324");
extern u8 *D_801B6FAC__a8 __asm__("D_801B6FAC");
extern s32 D_801B6FB0__a8 __asm__("D_801B6FB0");
extern u8 D_801B713C[];

void func_801ACC84(void) {
    func_801ACC84_Matrix *mat;
    void *rot;
    u8 *mat2;
    u8 *dst;

    mat = (func_801ACC84_Matrix *)func_801A1324__a8();
    rot = func_801ACC84_13B4(*(s16 *)((u8 *)D_801B6FB0__a8 + 4));
    mat2 = D_801B713C;
    RotMatrix2(D_801B6FAC__a8 + 0x8C, mat);
    MulMatrix(mat, mat2);
    MulMatrix(mat, rot);
    mat->unk14 = *(s16 *)(D_801B6FAC__a8 + 0x94);
    dst = (u8 *)mat + 0x14;
    *(s32 *)(dst + 4) = *(s16 *)(D_801B6FAC__a8 + 0x96);
    *(s32 *)(dst + 8) = *(s16 *)(D_801B6FAC__a8 + 0x98);
    *(u16 *)((u8 *)mat + 0x12) = 0; // the cast keeps this store before the counter update
    D_801B6FB0__a8 += 6;
}

extern u8 *func_801A1324__a8(void) __asm__("func_801A1324");
extern u8 *D_801B6FAC__a8 __asm__("D_801B6FAC");
extern s32 D_801B6FB0__a8 __asm__("D_801B6FB0");
extern u8 D_801B713C[];

void func_801ACC84(void) {
    func_801ACC84_Matrix *mat;
    void *rot;
    u8 *mat2;
    u8 *dst;

    mat = (func_801ACC84_Matrix *)func_801A1324__a8();
    rot = func_801ACC84_13B4(*(s16 *)((u8 *)D_801B6FB0__a8 + 4));
    mat2 = D_801B713C;
    RotMatrix2(D_801B6FAC__a8 + 0x8C, mat);
    MulMatrix(mat, mat2);
    MulMatrix(mat, rot);
    mat->unk14 = *(s16 *)(D_801B6FAC__a8 + 0x94);
    dst = (u8 *)mat + 0x14;
    *(s32 *)(dst + 4) = *(s16 *)(D_801B6FAC__a8 + 0x96);
    *(s32 *)(dst + 8) = *(s16 *)(D_801B6FAC__a8 + 0x98);
    *(u16 *)((u8 *)mat + 0x12) = 0; // the cast keeps this store before the counter update
    D_801B6FB0__a8 += 6;
}

extern u8 *func_801A1324__a8(void) __asm__("func_801A1324");
extern u8 *D_801B6FAC__a8 __asm__("D_801B6FAC");
extern s32 D_801B6FB0__a8 __asm__("D_801B6FB0");
extern u8 D_801B713C[];

void func_801ACC84(void) {
    func_801ACC84_Matrix *mat;
    void *rot;
    u8 *mat2;
    u8 *dst;

    mat = (func_801ACC84_Matrix *)func_801A1324__a8();
    rot = func_801ACC84_13B4(*(s16 *)((u8 *)D_801B6FB0__a8 + 4));
    mat2 = D_801B713C;
    RotMatrix2(D_801B6FAC__a8 + 0x8C, mat);
    MulMatrix(mat, mat2);
    MulMatrix(mat, rot);
    mat->unk14 = *(s16 *)(D_801B6FAC__a8 + 0x94);
    dst = (u8 *)mat + 0x14;
    *(s32 *)(dst + 4) = *(s16 *)(D_801B6FAC__a8 + 0x96);
    *(s32 *)(dst + 8) = *(s16 *)(D_801B6FAC__a8 + 0x98);
    *(u16 *)((u8 *)mat + 0x12) = 0; // the cast keeps this store before the counter update
    D_801B6FB0__a8 += 6;
}

extern u8 *func_801A1324__a8(void) __asm__("func_801A1324");
extern u8 *D_801B6FAC__a8 __asm__("D_801B6FAC");
extern s32 D_801B6FB0__a8 __asm__("D_801B6FB0");
extern u8 D_801B713C[];

void func_801ACC84(void) {
    func_801ACC84_Matrix *mat;
    void *rot;
    u8 *mat2;
    u8 *dst;

    mat = (func_801ACC84_Matrix *)func_801A1324__a8();
    rot = func_801ACC84_13B4(*(s16 *)((u8 *)D_801B6FB0__a8 + 4));
    mat2 = D_801B713C;
    RotMatrix2(D_801B6FAC__a8 + 0x8C, mat);
    MulMatrix(mat, mat2);
    MulMatrix(mat, rot);
    mat->unk14 = *(s16 *)(D_801B6FAC__a8 + 0x94);
    dst = (u8 *)mat + 0x14;
    *(s32 *)(dst + 4) = *(s16 *)(D_801B6FAC__a8 + 0x96);
    *(s32 *)(dst + 8) = *(s16 *)(D_801B6FAC__a8 + 0x98);
    *(u16 *)((u8 *)mat + 0x12) = 0; // the cast keeps this store before the counter update
    D_801B6FB0__a8 += 6;
}

extern u8 *func_801A1324__a8(void) __asm__("func_801A1324");
extern u8 *D_801B6FAC__a8 __asm__("D_801B6FAC");
extern s32 D_801B6FB0__a8 __asm__("D_801B6FB0");
extern u8 D_801B713C[];

void func_801ACC84(void) {
    func_801ACC84_Matrix *mat;
    void *rot;
    u8 *mat2;
    u8 *dst;

    mat = (func_801ACC84_Matrix *)func_801A1324__a8();
    rot = func_801ACC84_13B4(*(s16 *)((u8 *)D_801B6FB0__a8 + 4));
    mat2 = D_801B713C;
    RotMatrix2(D_801B6FAC__a8 + 0x8C, mat);
    MulMatrix(mat, mat2);
    MulMatrix(mat, rot);
    mat->unk14 = *(s16 *)(D_801B6FAC__a8 + 0x94);
    dst = (u8 *)mat + 0x14;
    *(s32 *)(dst + 4) = *(s16 *)(D_801B6FAC__a8 + 0x96);
    *(s32 *)(dst + 8) = *(s16 *)(D_801B6FAC__a8 + 0x98);
    *(u16 *)((u8 *)mat + 0x12) = 0; // the cast keeps this store before the counter update
    D_801B6FB0__a8 += 6;
}

extern u8 *func_801A1324__a8(void) __asm__("func_801A1324");
extern u8 *D_801B6FAC__a8 __asm__("D_801B6FAC");
extern s32 D_801B6FB0__a8 __asm__("D_801B6FB0");
extern u8 D_801B713C[];

void func_801ACC84(void) {
    func_801ACC84_Matrix *mat;
    void *rot;
    u8 *mat2;
    u8 *dst;

    mat = (func_801ACC84_Matrix *)func_801A1324__a8();
    rot = func_801ACC84_13B4(*(s16 *)((u8 *)D_801B6FB0__a8 + 4));
    mat2 = D_801B713C;
    RotMatrix2(D_801B6FAC__a8 + 0x8C, mat);
    MulMatrix(mat, mat2);
    MulMatrix(mat, rot);
    mat->unk14 = *(s16 *)(D_801B6FAC__a8 + 0x94);
    dst = (u8 *)mat + 0x14;
    *(s32 *)(dst + 4) = *(s16 *)(D_801B6FAC__a8 + 0x96);
    *(s32 *)(dst + 8) = *(s16 *)(D_801B6FAC__a8 + 0x98);
    *(u16 *)((u8 *)mat + 0x12) = 0; // the cast keeps this store before the counter update
    D_801B6FB0__a8 += 6;
}

extern u8 *func_801A1324__a8(void) __asm__("func_801A1324");
extern u8 *D_801B6FAC__a8 __asm__("D_801B6FAC");
extern s32 D_801B6FB0__a8 __asm__("D_801B6FB0");
extern u8 D_801B713C[];

void func_801ACC84(void) {
    func_801ACC84_Matrix *mat;
    void *rot;
    u8 *mat2;
    u8 *dst;

    mat = (func_801ACC84_Matrix *)func_801A1324__a8();
    rot = func_801ACC84_13B4(*(s16 *)((u8 *)D_801B6FB0__a8 + 4));
    mat2 = D_801B713C;
    RotMatrix2(D_801B6FAC__a8 + 0x8C, mat);
    MulMatrix(mat, mat2);
    MulMatrix(mat, rot);
    mat->unk14 = *(s16 *)(D_801B6FAC__a8 + 0x94);
    dst = (u8 *)mat + 0x14;
    *(s32 *)(dst + 4) = *(s16 *)(D_801B6FAC__a8 + 0x96);
    *(s32 *)(dst + 8) = *(s16 *)(D_801B6FAC__a8 + 0x98);
    *(u16 *)((u8 *)mat + 0x12) = 0; // the cast keeps this store before the counter update
    D_801B6FB0__a8 += 6;
}

extern u8 *func_801A1324__a8(void) __asm__("func_801A1324");
extern u8 *D_801B6FAC__a8 __asm__("D_801B6FAC");
extern s32 D_801B6FB0__a8 __asm__("D_801B6FB0");
extern u8 D_801B713C[];

void func_801ACC84(void) {
    func_801ACC84_Matrix *mat;
    void *rot;
    u8 *mat2;
    u8 *dst;

    mat = (func_801ACC84_Matrix *)func_801A1324__a8();
    rot = func_801ACC84_13B4(*(s16 *)((u8 *)D_801B6FB0__a8 + 4));
    mat2 = D_801B713C;
    RotMatrix2(D_801B6FAC__a8 + 0x8C, mat);
    MulMatrix(mat, mat2);
    MulMatrix(mat, rot);
    mat->unk14 = *(s16 *)(D_801B6FAC__a8 + 0x94);
    dst = (u8 *)mat + 0x14;
    *(s32 *)(dst + 4) = *(s16 *)(D_801B6FAC__a8 + 0x96);
    *(s32 *)(dst + 8) = *(s16 *)(D_801B6FAC__a8 + 0x98);
    *(u16 *)((u8 *)mat + 0x12) = 0; // the cast keeps this store before the counter update
    D_801B6FB0__a8 += 6;
}

extern u8 *func_801A1324__a8(void) __asm__("func_801A1324");

__asm__(".globl func_801ACE38\nfunc_801ACE38:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x2610713C\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0x00408821\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x8E046FAC\n\t.word 0x8C466F90\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x8E046FAC\n\t.word 0x02202821\n\t.word 0x0C0103F9\n\t.word 0x2484008C\n\t.word 0x3C03801B\n\t.word 0xA6200012\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC626FB0\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

extern s32 D_801B6FB0;

void func_801ACEC8(void) {
    D_801B6FB0 += 4;
}

__asm__(".globl func_801ACEE0\nfunc_801ACEE0:\n\t.word 0x3C02801B\n\t.word 0x8C426FB0\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84510002\n\t.word 0x0C068477\n\t.word 0x02202021\n\t.word 0x0C0684C9\n\t.word 0x00408021\n\t.word 0x3C03801B\n\t.word 0x8C726FAC\n\t.word 0xAC706FAC\n\t.word 0x16200004\n\t.word 0x00408021\n\t.word 0x3C02801B\n\t.word 0x0806B3CF\n\t.word 0x2444713C\n\t.L801ACF30:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00402021\n\t.L801ACF3C:\n\t.word 0x3C02801B\n\t.word 0x8C426FB0\n\t.word 0x3C03801B\n\t.word 0xAC726FAC\n\t.word 0x84520004\n\t.word 0x00000000\n\t.word 0x12400004\n\t.word 0x02002821\n\t.word 0x8C626FAC\n\t.word 0x00000000\n\t.word 0x00522821\n\t.L801ACF68:\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C02801B\n\t.word 0x8C426F94\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x8C426F98\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x0806B3EA\n\t.word 0xA6020012\n\t.L801ACFA4:\n\t.word 0xA6000012\n\t.L801ACFA8:\n\t.word 0x3C03801B\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC626FB0\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

extern s32 func_801A1324(void);
extern void func_801A15C0(s32, s32);

void func_801ACFD8(void) {
    s32 v, prev, s0, a0;
    s16 h4, h6;

    v = func_801A11DC(*(s16 *)(D_801B6FB0 + 2));
    prev = (s32)D_801B6FAC;
    D_801B6FAC = (u8 *)v;
    h4 = *(s16 *)(D_801B6FB0 + 4);
    if (h4 == 0) s0 = func_801A1324(); else s0 = v + h4;
    D_801B6FAC = (u8 *)prev;
    h6 = *(s16 *)(D_801B6FB0 + 6);
    if (h6 == 0) a0 = func_801A1324(); else a0 = prev + h6;
    func_801A15C0(a0, s0);
    D_801B6FB0 += 8;
}

__asm__(".globl func_801AD094\nfunc_801AD094:\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C826FB0\n\t.word 0x8C636FAC\n\t.word 0x84450002\n\t.word 0x24420004\n\t.word 0xAC826FB0\n\t.word 0x03E00008\n\t.word 0xA465009C"); /* 0x24 */

__asm__(".globl func_801AD0B8\nfunc_801AD0B8:\n\t.word 0x3C02801B\n\t.word 0x8C426FB0\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801B\n\t.word 0x8C526FAC\n\t.word 0x0806B440\n\t.word 0x3C02801B\n\t.L801AD0F0:\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00409021\n\t.word 0x3C02801B\n\t.L801AD100:\n\t.word 0x8C426FB0\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801B\n\t.word 0x8C516FAC\n\t.word 0x0806B44C\n\t.word 0x00000000\n\t.L801AD124:\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00408821\n\t.L801AD130:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x26440094\n\t.word 0x26250094\n\t.word 0x00408021\n\t.word 0x0C0689BA\n\t.word 0x02003021\n\t.word 0x3C02801B\n\t.word 0x8C426F94\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x86220094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86220098\n\t.word 0x0806B46D\n\t.word 0xAE02001C\n\t.L801AD190:\n\t.word 0x86420094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86420096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86420098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.L801AD1B4:\n\t.word 0x3C04801B\n\t.word 0x2484713C\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C03801B\n\t.word 0xA6000012\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC626FB0\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x144 */

extern void RotMatrix2(void *, void *) __asm__("RotMatrix");
extern u8 D_801B7B7C[];
extern u8 D_801B70FC[];
extern u8 *D_801B6FAC;
extern u8 *D_801B6F90;
extern s32 D_801B6FB0;

void func_801AD1FC(void) {
    u8 *s2;
    u8 **s5;
    u8 **s4;
    s32 *s3;
    u8 *s0;
    u8 *s1;

    s2 = D_801B7B7C;
    s5 = &D_801B6FAC;
    s4 = &D_801B6F90;
    s3 = &D_801B6FB0;
    s0 = D_801B70FC;
    s1 = *s4 + 0x20;
    s2 += *(s16 *)(*s3 + 2) << 5;
    RotMatrix2(*s5 + 0x8C, s1);
    MulMatrix0(s0, s1, s2);
    SetRotMatrix(s0);
    SetTransMatrix(s0);
    s2 += 0x14;
    s1 = *s4 + 0xF0;
    RotTrans(*s5 + 0x94, s2, s1);
    *(s16 *)(s2 - 2) = 0;
    D_801B6FB0 += 4;
}

extern u8 *func_801A1324__d2d8(void) __asm__("func_801A1324");
extern void *func_801A1440__d2d8(s32, u32) __asm__("func_801A1440");
extern void SetRotMatrix__d2d8(void *) __asm__("SetRotMatrix");
extern void SetTransMatrix__d2d8(void *) __asm__("SetTransMatrix");
extern void RotTrans__d2d8(void *, void *, void *) __asm__("RotTrans");
extern void MulMatrix0__d2d8(void *, void *, void *) __asm__("MulMatrix0");

void func_801AD2D8(void) {
    u8 *s1 = func_801A1324__d2d8();
    u8 *s0 = D_801B7B7C;

    s0 += *(s16 *)(D_801B6FB0 + 2) << 5;
    SetRotMatrix__d2d8(s0);
    SetTransMatrix__d2d8(s0);
    RotTrans__d2d8(D_801B6FAC + 0x94, s1 + 0x14, D_801B6F90 + 0xF0);
    MulMatrix0__d2d8(s0, func_801A1440__d2d8((s32)(D_801B6FAC + 0x8C), *(u16 *)(D_801B6F94 + 0x4A) >> 12), s1);
    *(u16 *)(s1 + 0x12) = 0;
    D_801B6FB0 += 6;
}

void func_801AD3A4(void) {
}

void func_801AD3AC(void) {
}

void func_801AD3B4(void) {
}

__asm__(".globl func_801AD3BC\nfunc_801AD3BC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x3C03801B\n\t.word 0x246770EC\n\t.word 0x8E046FB0\n\t.word 0x846370EC\n\t.word 0x3C05801B\n\t.word 0xAFBF0014\n\t.word 0x84E60002\n\t.word 0x84820002\n\t.word 0x8CA56FAC\n\t.word 0x00431023\n\t.word 0x84830004\n\t.word 0x84840006\n\t.word 0x00021400\n\t.word 0xACA20050\n\t.word 0x84E20004\n\t.word 0x00661823\n\t.word 0x00031C00\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0xACA30054\n\t.word 0x0C068D04\n\t.word 0xACA40058\n\t.word 0x8E026FB0\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE026FB0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

extern void *func_801A11DC__b13(s32) __asm__("func_801A11DC");
extern void *func_801A1440__b13(s32, s16) __asm__("func_801A1440");
extern void SetRotMatrix__b13(void *) __asm__("SetRotMatrix");
extern void RotTrans__b13(void *, void *, void *) __asm__("RotTrans");

void func_801AD444(void) {
    s32 new_var;
    u8 *q = D_801B6FAC;
    void *v;
    u8 *s;
    u8 *t;
    void (*f)(void);
    u16 new_var2;

    v = func_801A11DC__b13(*(s16 *)(D_801B6FB0 + 2));
    new_var2 = *(u16 *)(v + 0x9C);
    D_801B6FAC = v;
    s = func_801A11DC__b13(new_var2);
    SetRotMatrix__b13(func_801A1440__b13((s32)(s + 0x8C), *(s16 *)(D_801B6FB0 + 4)));
    t = s + 0x94;
    __asm__ volatile("lh $1, 0(%0);lh $2, 2(%0);lh $3, 4(%0);ctc2 $1, $5;ctc2 $2, $6;ctc2 $3, $7" : : "r"(t) : "$1", "$2", "$3");
    RotTrans__b13(D_801B6FAC + 0x94, D_801B6F90 + 0xF0, D_801B6F90 + 0xFC);
    *(s32 *)(q + 0x5C) = *(s32 *)(D_801B6F90 + 0xF0) << 16;
    new_var = *(s32 *)(D_801B6F90 + 0xF4);
    D_801B6FAC = q;
    *(s32 *)(q + 0x60) = new_var << 16;
    do {
        *(s32 *)(q + 0x64) = *(s32 *)(D_801B6F90 + 0xF8) << 16;
        f = D_801AEDA8[*(u8 *)(q + 0x18)];
        f();
    } while (0);
    D_801B6FB0 += 6;
}

__asm__(".globl func_801AD560\nfunc_801AD560:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0x8E426F94\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x3C03801B\n\t.word 0x9042001B\n\t.word 0x8C636FA0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x0806B57E\n\t.word 0x24510040\n\t.L801AD5C8:\n\t.word 0x3C10801B\n\t.word 0x8E026FB0\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L801AD5F8:\n\t.word 0x3C02801B\n\t.word 0x8C426F94\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C03801B\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC626FB0\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x0806B59A\n\t.word 0x0004A900\n\t.L801AD644:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C436FAC\n\t.word 0x8C826FB0\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC826FB0\n\t.L801AD668:\n\t.word 0x1620002B\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C456F90\n\t.word 0x8C627AFC\n\t.word 0x24707AFC\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C02801B\n\t.word 0x8C436FAC\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L801AD718:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C06887E\n\t.word 0x02203821\n\t.word 0x3C03801B\n\t.word 0x8C636F94\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C02801B\n\t.word 0x16400005\n\t.word 0x3C02801B\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x0806B5E0\n\t.word 0x00408021\n\t.L801AD774:\n\t.word 0x8C426FAC\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L801AD780:\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801B\n\t.word 0x8C436F90\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x0806B62A\n\t.word 0xAE02001C\n\t.L801AD7BC:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801B\n\t.word 0x8C426F90\n\t.word 0x3C04801B\n\t.word 0x8C4300F0\n\t.word 0x2484713C\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x0806B62A\n\t.word 0xA6000012\n\t.L801AD810:\n\t.word 0x8C446F90\n\t.word 0x3C03801B\n\t.word 0x8C8200F0\n\t.word 0x8C636FAC\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801B\n\t.word 0x2463EDA8\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806B62A\n\t.word 0x00000000\n\t.L801AD870:\n\t.word 0x8E426F94\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E026FB0\n\t.word 0x0806B629\n\t.word 0x24420008\n\t.L801AD898:\n\t.word 0x8E026FB0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801AD8A4:\n\t.word 0xAE026FB0\n\t.L801AD8A8:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

void func_801AD8D0(void) {
}

void func_801AD8D8(void) {
}

__asm__(".globl func_801AD8E0\nfunc_801AD8E0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E236FAC\n\t.word 0x8E046FB0\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x8E236FAC\n\t.word 0x24040001\n\t.word 0x0C068462\n\t.word 0xAC6200D8\n\t.word 0x8E026FB0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE026FB0\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

extern void func_801AD8E0(void);
extern u8 *D_801B6FAC;
void func_801AD95C(void) {
    func_801AD8E0();
    D_801B6FAC[0x1C] = 0x2;
}

extern void func_801AD8E0(void);
extern u8 *D_801B6FAC;
extern s32 D_801B6FB0;
void func_801AD988(void) {
    func_801AD8E0();
    D_801B6FAC[0x1C] = 0x9;
    { s32 p2=D_801B6FB0; u8 *p1=D_801B6FAC; u16 t=*(u16*)p2; *(u16*)(p1+0xC2)=t; D_801B6FB0=p2+0x2; }
}

__asm__(".globl func_801AD9D0\nfunc_801AD9D0:\n\t.word 0x27BDFFE0\n\t.word 0x3C050080\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x34A58080\n\t.word 0x8E246FAC\n\t.word 0x3C030200\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x3C10801B\n\t.word 0x00431024\n\t.word 0x8E036FB0\n\t.word 0x00451025\n\t.word 0xAC8200CC\n\t.word 0x84640004\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x8E236FAC\n\t.word 0x8E046FB0\n\t.word 0xAC6200D8\n\t.word 0x84820006\n\t.word 0xAC6000BC\n\t.word 0x00021100\n\t.word 0xAC6200B8\n\t.word 0x84840002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x8E026FB0\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE026FB0\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801ADA68\nfunc_801ADA68:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E236FAC\n\t.word 0x8E046FB0\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8E246FAC\n\t.word 0x8C636F94\n\t.word 0xAC8200D8\n\t.word 0x9464004A\n\t.word 0x0C068462\n\t.word 0x00042242\n\t.word 0x8E026FB0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE026FB0\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801ADAF0\nfunc_801ADAF0:\n\t.word 0x3C03801B\n\t.word 0x3C05801B\n\t.word 0x8CA26FB0\n\t.word 0x8C646FAC\n\t.word 0x24430002\n\t.word 0x24420008\n\t.word 0xAC8300BC\n\t.word 0x03E00008\n\t.word 0xACA26FB0"); /* 0x24 */

void func_801ADB14(void) {
}

void func_801ADB1C(void) {
}

void func_801ADB24(void) {
}

__asm__(".globl func_801ADB2C\nfunc_801ADB2C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E026FB0\n\t.word 0x8E236FAC\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x24040002\n\t.word 0x0C068462\n\t.word 0xAC6200B8\n\t.word 0x8E246FAC\n\t.word 0x24020002\n\t.word 0xA082001C\n\t.word 0x8E026FB0\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE026FB0\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

extern void func_801ADB2C(void);
extern u8 *D_801B6FAC;
void func_801ADB94(void) {
    func_801ADB2C();
    D_801B6FAC[0x1C] = 0x3;
}

__asm__(".globl func_801ADBC0\nfunc_801ADBC0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x3C03801B\n\t.word 0x8E026FB0\n\t.word 0x8E246FAC\n\t.word 0x8C636F94\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0xAC8200B8\n\t.word 0x90640042\n\t.word 0x0C068453\n\t.word 0x00000000\n\t.word 0x8E246FAC\n\t.word 0x2402000B\n\t.word 0xA082001C\n\t.word 0x8E026FB0\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE026FB0\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

extern u8 *D_801B6F94;
extern u8 *D_801B6FAC;
extern s32 D_801B6FB0;
extern void *func_801A11DC__p22b6(s16) __asm__("func_801A11DC");
extern void *func_801A114C__p22b6(s32) __asm__("func_801A114C");
extern s32 func_801A1674__p22b6(s16) __asm__("func_801A1674");

void func_801ADC38(void) {
    s32 n;
    u8 *p;
    u8 *p2;
    s32 r;
    s32 newc;

    n = *(s16 *)(D_801B6FB0 + 2);
    *(s32 *)(D_801B6FAC + 0xB8) = n;
    p = func_801A11DC__p22b6(n);
    func_801A114C__p22b6(D_801B6F94[0x42]);
    p2 = D_801B6FAC;
    p2[0x1C] = 4;
    *(u32 *)(p2 + 0xCC) = (*(u32 *)(p2 + 0xCC) & 0x02000000) | 0x20000000;
    n = *(s16 *)(p + 0x8E);
    *(s32 *)(D_801B6FAC + 0xBC) = func_801A1674__p22b6(n);
    *(s32 *)(D_801B6FAC + 0xC0) = func_801A1674__p22b6(n);
    r = func_801A1674__p22b6(n);
    newc = D_801B6FB0 + 4;
    p2 = (u8 *)(D_801B6FAC + 0xC4);
    *(s32 *)p2 = r;
    D_801B6FB0 = newc;
}

void func_801ADD00(void) {
    typedef struct { u8 pad[0xC0]; s32 unkC0; } func_801ADD00_C0;
    s32 t0;
    s32 t1;
    s32 v0;
    s32 cc;
    u8 *new_var;
    u8 *dst = D_801B6FAC;
    u8 *src = (u8 *)D_801B6FB0;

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
    ((func_801ADD00_C0 *) dst)->unkC0 = v0 | t1;
    D_801B6FAC[0x18] = 0;
    func_801A114C__p22b6(*((u8 *) (D_801B6F94 + 0x42)));
    D_801B6FB0 = D_801B6FB0 + 0x10;
}

void func_801ADDCC(void) {
}

void func_801ADDD4(void) {
    s32 var_v1;

    var_v1 = *(s16 *)((u8 *)D_801B6FB0 + 0x2);
    if (var_v1 == -1) {
        var_v1 = 0;
    }
    *(u8 *)((u8 *)D_801B6FAC + 0xE1) = (u8)var_v1;
    D_801B6FB0 += 4;
}

__asm__(".globl func_801ADE14\nfunc_801ADE14:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E026FAC\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E026FAC\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FCA5\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC626FB0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801ADE7C\nfunc_801ADE7C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E026FAC\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E026FAC\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FC8D\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC626FB0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801ADEE4\nfunc_801ADEE4:\n\t.word 0x3C05801B\n\t.word 0x8CA46FB0\n\t.word 0x00000000\n\t.word 0x24820004\n\t.word 0x03E00008\n\t.word 0xACA26FB0"); /* 0x18 */

__asm__(".globl func_801ADEFC\nfunc_801ADEFC:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x8C436FA8\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C02801B\n\t.word 0x8C436F98\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C02801B\n\t.word 0x8C476A30\n\t.word 0x3C02801B\n\t.word 0x2446703C\n\t.word 0x8CE8001C\n\t.word 0x3C02801B\n\t.word 0x00E82021\n\t.word 0x24476FBC\n\t.word 0x2408FFFF\n\t.word 0x3C02801B\n\t.word 0xAC640090\n\t.word 0xAC446FAC\n\t.L801ADF5C:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C06801B\n\t.word 0x8CC36FA0\n\t.word 0x3C02801B\n\t.word 0xA0406FBC\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C02801B\n\t.word 0xAC600040\n\t.word 0x8C446FA8\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA0407E78\n\t.word 0x3C02801B\n\t.word 0x8C436F94\n\t.word 0x240200FF\n\t.word 0xA0827E79\n\t.word 0x3C02801B\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C426F98\n\t.word 0x3C03801B\n\t.word 0xA04000A2\n\t.word 0x8CC26FA0\n\t.word 0x2467793C\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L801AE010:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C836FA0\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C476FAC\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L801AE040:\n\t.word 0xACE00000\n\t.word 0x8C826FA0\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L801AE060:\n\t.word 0x0C0683ED\n\t.word 0x00002021\n\t.word 0x3C02801B\n\t.word 0x8C426FAC\n\t.word 0x0C06B8D7\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C02801B\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D026FA0\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L801AE09C:\n\t.word 0x8D036FA0\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C426F98\n\t.word 0x8C636FAC\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_801ADEFC();                                  /* extern */
extern s16 *D_801B6FA8;

void func_801AE128(void) {
    *D_801B6FA8 = 1;
    func_801ADEFC();
}

__asm__(".globl func_801AE154\nfunc_801AE154:\n\t.word 0x3C02801B\n\t.word 0x8C436F98\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x10400013\n\t.word 0x3C10801B\n\t.word 0x3C11801B\n\t.word 0x8E136FB0\n\t.word 0x8E326FAC\n\t.word 0x24820001\n\t.word 0x0C06B7BF\n\t.word 0xA06200D0\n\t.word 0x3C04801B\n\t.word 0x02601021\n\t.word 0xAE136FB0\n\t.word 0xAE326FAC\n\t.word 0x86730002\n\t.word 0x8C836F94\n\t.word 0x00531021\n\t.word 0xAE026FB0\n\t.word 0xA0600044\n\t.word 0x8C826F94\n\t.word 0x0806B891\n\t.word 0xA440003E\n\t.L801AE1D4:\n\t.word 0x3C02801B\n\t.word 0x24426FBC\n\t.word 0x2413FFFF\n\t.word 0x2403001F\n\t.L801AE1E4:\n\t.word 0xAC530000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801B\n\t.word 0x8C426FA8\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x3C02801B\n\t.word 0x8C436FAC\n\t.word 0x3C02801B\n\t.word 0xAC406FB0\n\t.word 0x3C02801B\n\t.word 0x8C446F94\n\t.word 0xAC600008\n\t.word 0xAC600004\n\t.word 0xAC600000\n\t.word 0x3C03801B\n\t.word 0x8C636FA0\n\t.word 0x2402FFFF\n\t.word 0xA482003E\n\t.word 0x24020004\n\t.word 0xA4600018\n\t.word 0xA462001A\n\t.L801AE244:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801AE264\nfunc_801AE264:\n\t.word 0x3C02801B\n\t.word 0x8C436FA0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8462001A\n\t.word 0x00000000\n\t.word 0x18400003\n\t.word 0x2442FFFF\n\t.word 0x0806B8AE\n\t.word 0xA462001A\n\t.L801AE28C:\n\t.word 0x0C06B8CF\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C436F98\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0xAC600074\n\t.word 0xAC600070\n\t.L801AE2B8:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801AE2C8\nfunc_801AE2C8:\n\t.word 0x3C02801B\n\t.word 0x8C436F98\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x14400009\n\t.word 0x24820001\n\t.word 0x3C02801B\n\t.word 0x8C436FB0\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x0806B8CB\n\t.word 0xAC436FB0\n\t.L801AE310:\n\t.word 0x0C06B8D7\n\t.word 0xA06200D0\n\t.word 0x3C03801B\n\t.word 0x8C626FB0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC626FB0\n\t.L801AE32C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801AE33C\nfunc_801AE33C:\n\t.word 0x3C02801B\n\t.word 0x8C436FA8\n\t.word 0x3C02801B\n\t.word 0xAC600008\n\t.word 0x8C426FA0\n\t.word 0xA4600000\n\t.word 0x03E00008\n\t.word 0xA440001A"); /* 0x20 */

__asm__(".globl func_801AE35C\nfunc_801AE35C:\n\t.word 0x3C02801B\n\t.word 0x8C436F98\n\t.word 0x00000000\n\t.word 0x906400D0\n\t.word 0x8C6500C0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA60004\n\t.word 0x00022080\n\t.word 0x00C43021\n\t.word 0xAC6600CC\n\t.word 0x3C03801B\n\t.word 0x8C646FA0\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0xA0820044\n\t.word 0x8CA20004\n\t.word 0x00003821\n\t.word 0x8C420008\n\t.word 0x8C646FA0\n\t.word 0x90420000\n\t.word 0x3C05800F\n\t.word 0xA0820048\n\t.word 0x8C626FA0\n\t.word 0x24A5F2D0\n\t.word 0x2443004E\n\t.L801AE3C4:\n\t.word 0x94A20000\n\t.word 0x24A5009C\n\t.word 0x24E70001\n\t.word 0xA4620000\n\t.word 0x28E20007\n\t.word 0x1440FFFA\n\t.word 0x24630002\n\t.word 0x00004021\n\t.word 0x90C70010\n\t.word 0x8CC30008\n\t.word 0x18E00014\n\t.word 0x01002821\n\t.word 0x3C09801B\n\t.L801AE3F8:\n\t.word 0x90660000\n\t.word 0x24040001\n\t.word 0x00C42004\n\t.word 0x01041024\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8D226FA0\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xA0460048\n\t.word 0x8D226FA0\n\t.word 0x01044025\n\t.word 0x00461021\n\t.word 0xA04500CC\n\t.word 0x24A50001\n\t.L801AE434:\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFEF\n\t.word 0x24630018\n\t.L801AE440:\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x8C826FA0\n\t.word 0x8C636FAC\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8C826FA0\n\t.word 0x03E00008\n\t.word 0xA0450041"); /* 0x10C */

__asm__(".globl func_801AE468\nfunc_801AE468:\n\t.word 0x3C02801B\n\t.word 0x8C426F94\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L801AE490:\n\t.word 0x3C06801B\n\t.word 0x8CC56F94\n\t.word 0x3C02801B\n\t.word 0x90A30044\n\t.word 0x24426FBC\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801B\n\t.L801AE4D0:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8CC46F94\n\t.word 0x8C436F98\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA26FAC\n\t.word 0xA0800043\n\t.word 0x3C02801B\n\t.L801AE504:\n\t.word 0x8C446F94\n\t.word 0x3C03801B\n\t.word 0x90820043\n\t.word 0x8C656FAC\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801B\n\t.word 0x04600016\n\t.word 0xAC436FB0\n\t.L801AE52C:\n\t.word 0x3C04801B\n\t.word 0x8C836F94\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C826F94\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801B\n\t.L801AE564:\n\t.word 0x8C436F94\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806B924\n\t.word 0xA0620044\n\t.L801AE580:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801B\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806B94B\n\t.word 0xA464000C\n\t.L801AE5B4:\n\t.word 0x3C11801B\n\t.L801AE5B8:\n\t.word 0x3C10801B\n\t.word 0x8E226FB0\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E026F94\n\t.word 0x2463F138\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E066F94\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801B\n\t.word 0x90C30043\n\t.word 0x8C456FAC\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E236FB0\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806B94B\n\t.word 0xAC430000\n\t.L801AE648:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

extern u8 *D_801B6F94;
extern s32 D_801B6FB0;
void func_801AE660(void) {
    u8 *p = D_801B6F94;
    u16 v = *(u16 *)(p + 0x4A);
    D_801B6FB0 += 2;
    *(u16 *)(p + 0x3E) = (v >> 9) << 7;
}

__asm__(".globl func_801AE68C\nfunc_801AE68C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0x8E446F94\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x1440002B\n\t.word 0x3C02801B\n\t.word 0x3C10801B\n\t.word 0x8E026FAC\n\t.word 0x00000000\n\t.word 0xAC400000\n\t.word 0xAC400004\n\t.word 0xAC400008\n\t.word 0xAC40000C\n\t.word 0x90910042\n\t.word 0x0C06840C\n\t.word 0x02202021\n\t.word 0x0C06843B\n\t.word 0x02202021\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x2466793C\n\t.word 0x8C446FA0\n\t.word 0x3C03801B\n\t.word 0xAC606FB0\n\t.word 0x94820018\n\t.word 0x8E436F94\n\t.word 0x2442FFFF\n\t.word 0xA4820018\n\t.word 0x8E046FAC\n\t.word 0x90620044\n\t.word 0x948400C8\n\t.word 0x2442FFFF\n\t.word 0xA0620044\n\t.word 0x8E026FAC\n\t.word 0x00002821\n\t.word 0xA464003E\n\t.word 0x94510012\n\t.L801AE734:\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x12220006\n\t.word 0x24A50001\n\t.word 0x28A20040\n\t.word 0x1440FFFA\n\t.word 0x24C60002\n\t.word 0x0806B9DB\n\t.word 0x00000000\n\t.L801AE758:\n\t.word 0x0806B9DB\n\t.word 0xA4C00000\n\t.L801AE760:\n\t.word 0xAC406FB0\n\t.word 0x24028000\n\t.word 0xA482003E\n\t.L801AE76C:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

__asm__(".globl func_801AE788\nfunc_801AE788:\n\t.word 0x3C02801B\n\t.word 0x8C426FB0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C636F98\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00000000\n\t.word 0x14430005\n\t.word 0x3C02801B\n\t.word 0x0C06B9A3\n\t.word 0x00000000\n\t.word 0x0806B9F7\n\t.word 0x00000000\n\t.L801AE7D0:\n\t.word 0x8C436F94\n\t.word 0x24020080\n\t.word 0xA462003E\n\t.L801AE7DC:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801AE7EC(void) {
}

void func_801AE7F4(void) {
    if (*D_801B6F98 & 0x8000) {
        D_801B6FB0 += 4;
        return;
    }
    D_801B6FB0 += *(s16 *)(D_801B6FB0 + 2);
}

void func_801AE84C(void) {
    if (*D_801B6F98 & 0x8000) {
        D_801B6FB0 += *(s16 *)(D_801B6FB0 + 2);
        return;
    }
    D_801B6FB0 += 4;
}

extern s32 D_801B6FB0;

void func_801AE8A4(void) {
    D_801B6FB0 += 4;
}

void func_801AE8BC(void) {
    /* Unsigned halfword read keeps the lhu bit test. */
    if (*(u16 *)D_801B6F98 & 0x2000) {
        D_801B6FB0 += 4;
        return;
    }
    D_801B6FB0 += *(s16 *)(D_801B6FB0 + 2);
}

__asm__(".globl func_801AE914\nfunc_801AE914:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E026FB0\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C0685B3\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C636FAC\n\t.word 0x00000000\n\t.word 0x846300C8\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8E026FB0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x00001812\n\t.word 0x10600005\n\t.word 0xAE026FB0\n\t.word 0x3C02801B\n\t.word 0x8C426F94\n\t.word 0x00000000\n\t.word 0xA443003E\n\t.L801AE974:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801AE988\nfunc_801AE988:\n\t.word 0x3C06801B\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8CC46FB0\n\t.word 0x8C436FAC\n\t.word 0x8CA26FA0\n\t.word 0x9065001B\n\t.word 0x84830002\n\t.word 0x00451021\n\t.word 0x904200CC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x24840004\n\t.word 0xACC46FB0\n\t.word 0x3C02801B\n\t.word 0x8C426F94\n\t.word 0x00001812\n\t.word 0x000319C0\n\t.word 0x03E00008\n\t.word 0xA443003E"); /* 0x50 */

void func_801AE9D8(void) {
    extern u8 *D_801B6F90, *D_801B6FAC;
    extern s32 D_801B6FB0;
    extern void func_801A1638(void);
    *(u32 *)(D_801B6F90 + 0xF0) = *(u32 *)(D_801B6FAC + 0xC4);
    func_801A1638();
    D_801B6FB0 += 2;
}

__asm__(".globl func_801AEA1C\nfunc_801AEA1C:\n\t.word 0x3C02801B\n\t.word 0x8C426F94\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L801AEA3C:\n\t.word 0x3C06801B\n\t.word 0x8CC56F94\n\t.word 0x3C02801B\n\t.word 0x90A30044\n\t.word 0x24426FBC\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801B\n\t.L801AEA7C:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8CC46F94\n\t.word 0x8C436F98\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA26FAC\n\t.word 0xA0800043\n\t.word 0x3C02801B\n\t.L801AEAB0:\n\t.word 0x8C446F94\n\t.word 0x3C03801B\n\t.word 0x90820043\n\t.word 0x8C656FAC\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801B\n\t.word 0x1C600016\n\t.word 0xAC436FB0\n\t.L801AEAD8:\n\t.word 0x3C04801B\n\t.word 0x8C836F94\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C826F94\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801B\n\t.L801AEB10:\n\t.word 0x8C436F94\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806BA8F\n\t.word 0xA0620044\n\t.L801AEB2C:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801B\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806BAB6\n\t.word 0xA464000C\n\t.L801AEB60:\n\t.word 0x3C11801B\n\t.L801AEB64:\n\t.word 0x3C10801B\n\t.word 0x8E226FB0\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E026F94\n\t.word 0x2463F138\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E066F94\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801B\n\t.word 0x90C30043\n\t.word 0x8C456FAC\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E236FB0\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806BAB6\n\t.word 0xAC430000\n\t.L801AEBF4:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801AEC0C(void) {
    extern s16 * D_801B6F98;
    (*(u16 *)((u8 *)((u8 *)D_801B6F98) + 0xA0)) = 0x233;
}
