/**
 * @file effect_202.c
 * @brief Bahamut Summon (Mega Flare)
 */
#include "common.h"
extern void func_8019EF28__call(u8 *, u8 *, s32) __asm__("func_8019EF28");
extern s32 D_801DA3B8__b4 __asm__("D_801BBE20");
extern void (*D_801A2C24[])(void);
extern u8 D_801BC96C;
extern u8 *D_801BBE00;
void RotMatrix(void *, void *);
void MulMatrix2(void *, void *);
void ScaleMatrix(void *, void *);
void SetRotMatrix(void *);

__asm__(".globl func_80190000\nfunc_80190000:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C009B3C\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0x244234D4\n\t.word 0x3C03801C\n\t.word 0xAC62B89C\n\t.word 0x3C02801C\n\t.word 0x2442CD70\n\t.word 0x02002021\n\t.word 0x2463B89C\n\t.word 0x0C064023\n\t.word 0xAC620004\n\t.word 0x0C06898E\n\t.word 0x3C10801C\n\t.word 0x0C0686D5\n\t.word 0x2610B88C\n\t.word 0x02002021\n\t.word 0x3C05801C\n\t.word 0x24A5B87C\n\t.word 0x24060010\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02002021\n\t.word 0x3C058019\n\t.word 0x0C02CAA1\n\t.word 0x24A50BAC\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_8019008C(u8 *arg0) {
    extern void func_80190184(void), func_801900DC(void), func_80190234(void), func_80190214(void);
    extern u8 *D_801BBE08;
    func_80190184();
    *(u8 **)((u8 *)D_801BBE08 + 0xC0) = arg0;
    *(s32 *)((u8 *)D_801BBE08 + 0xBC) = 0;
    func_801900DC();
    func_80190234();
    func_80190214();
}


extern s16 *D_801BBE08;

void func_801900DC(void) {
    *D_801BBE08 = 0x5C00;
}

s32 PadInit(s32);                                       /* extern */
s32 ResetCallback();                                  /* extern */
s32 ResetGraph(s32);                                    /* extern */

void func_801900F0(void) {
    ResetCallback();
    PadInit(0);
    ResetGraph(0);
}

s32 InitGeom();                                       /* extern */
s32 PadInit(s32);                                       /* extern */
s32 ResetCallback();                                  /* extern */
s32 ResetGraph(s32);                                    /* extern */
s32 func_80190234();                                  /* extern */
s32 srand(s32);                                         /* extern */

void func_80190120(void) {
    if (*D_801BBE08 & 0x8000) {
        ResetCallback();
        PadInit(0);
        ResetGraph(0);
        InitGeom();
        srand(1);
    }
    func_80190234();
}

__asm__(".globl func_80190184\nfunc_80190184:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C02CDA6\n\t.word 0x24040180\n\t.word 0x3C03801C\n\t.word 0xAC420100\n\t.word 0xAC62BE00\n\t.word 0x24420100\n\t.word 0x3C04801A\n\t.word 0x24842BF4\n\t.word 0xAC420004\n\t.word 0x8C850008\n\t.word 0x3C03801C\n\t.word 0xAC62BE04\n\t.word 0xAC450008\n\t.word 0x8C86000C\n\t.word 0x3C03801C\n\t.word 0xAC65BE08\n\t.word 0xAC46000C\n\t.word 0x8C850010\n\t.word 0x3C03801C\n\t.word 0xAC66BE0C\n\t.word 0xAC450010\n\t.word 0x8C860014\n\t.word 0x3C03801C\n\t.word 0xAC65BE10\n\t.word 0xAC460014\n\t.word 0x8C840018\n\t.word 0x3C03801C\n\t.word 0xAC66BE14\n\t.word 0xAC440018\n\t.word 0x3C02801C\n\t.word 0x8FBF0010\n\t.word 0xAC44BE18\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x90 */



void func_80190214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_80190234\nfunc_80190234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0643CF\n\t.word 0xAFB00010\n\t.word 0x3C02801C\n\t.word 0x2446BF2C\n\t.word 0x24040007\n\t.L80190250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C02801C\n\t.word 0x34634000\n\t.word 0x8C44BE08\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C02801C\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C42BE04\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C02801C\n\t.word 0x8C43BE10\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C02801C\n\t.word 0x8C47B89C\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801A\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x24662698\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C622698\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C02801C\n\t.word 0xA443BF5C\n\t.word 0x2442BF5C\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C02801C\n\t.word 0x2442BF4C\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C03801C\n\t.word 0xAC450008\n\t.word 0x3C02801C\n\t.word 0x2470C96C\n\t.word 0x8C44BE00\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801903A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C06801C\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC5BE08\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C02801C\n\t.word 0x8C43BE14\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L80190488:\n\t.word 0x3C02801C\n\t.word 0x8C43BE18\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C42BE18\n\t.word 0x8CC5BE08\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C02801C\n\t.word 0xAC43BEAC\n\t.word 0x8C840004\n\t.word 0x3C02801C\n\t.word 0xAC43BE2C\n\t.word 0xA0A000D0\n\t.word 0x8CC3BE08\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0xA040CCE8\n\t.word 0x240200FF\n\t.word 0xA062CCE9\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

typedef struct {
    s16 unk0;
    s16 unk2;
} FileStruct;

void func_80190500(void) {
    extern u8 D_801BCAEC[];
    extern u8 D_801BCBAC[];
    extern s16 *D_801BBE08;
    extern void SetGeomOffset(s32, s32);
    extern void SetGeomScreen(s32);
    extern void SetGraphDebug(s32);
    extern void *SetDefDrawEnv(void *, s32, s32, s32, s32);
    extern void *SetDefDispEnv(void *, s32, s32, s32, s32);

    if (((FileStruct *)D_801BBE08)->unk0 & 0x8000) {
        SetGeomOffset(0xA0, 0x70);
        SetGeomScreen(((FileStruct *)D_801BBE08)->unk2);
        SetGraphDebug(0);
        SetDefDrawEnv(D_801BCAEC, 0, 0, 0x140, 0xE0);
        SetDefDrawEnv(D_801BCAEC + 0x5C, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801BCBAC, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801BCBAC + 0x14, 0, 0, 0x140, 0xE0);
        *(u8 *)(D_801BCAEC + 0x74) = 1;
        *(u8 *)(D_801BCAEC + 0x18) = 1;
        *(u16 *)(D_801BCBAC + 0x1E) = 8;
        *(u16 *)(D_801BCBAC + 0xA) = 8;
        *(u16 *)(D_801BCBAC + 0x22) = 0xE0;
        *(u16 *)(D_801BCBAC + 0xE) = 0xE0;
    }
}

s32 func_80190600(void) {
    return 0;
}

__asm__(".globl func_80190608\nfunc_80190608:\n\t.word 0x3C02801C\n\t.word 0x8C43BE08\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440010\n\t.word 0x10800042\n\t.word 0x3C02801C\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x2463BF5C\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620002\n\t.L80190650:\n\t.word 0x30822000\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x2463BF5C\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620002\n\t.L80190670:\n\t.word 0x30821000\n\t.word 0x10400005\n\t.word 0x3C03801C\n\t.word 0x9462BF5C\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA462BF5C\n\t.L8019068C:\n\t.word 0x30824000\n\t.word 0x10400005\n\t.word 0x3C03801C\n\t.word 0x9462BF5C\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA462BF5C\n\t.L801906A8:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x2463BF5C\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620004\n\t.L801906C8:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x2463BF5C\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620004\n\t.L801906E8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x2463BF4C\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xAC620008\n\t.L80190708:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x2463BF4C\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xAC620008\n\t.L80190728:\n\t.word 0x3C02801C\n\t.L8019072C:\n\t.word 0x8C43BE08\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440040\n\t.word 0x10800041\n\t.word 0x00000000\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400005\n\t.word 0x3C03801C\n\t.word 0x8C62BF4C\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC62BF4C\n\t.L8019076C:\n\t.word 0x30822000\n\t.word 0x10400005\n\t.word 0x3C03801C\n\t.word 0x8C62BF4C\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC62BF4C\n\t.L80190788:\n\t.word 0x30821000\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x2463BF4C\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620004\n\t.L801907A8:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x2463BF4C\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620004\n\t.L801907C8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x2463BF4C\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620008\n\t.L801907E8:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x2463BF4C\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620008\n\t.L80190808:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x2463BF4C\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFF0\n\t.word 0xAC620008\n\t.L80190828:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x2463BF4C\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420010\n\t.word 0xAC620008\n\t.L80190848:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x248 */

s32 func_80190850(void) {
    extern s16 * D_801BBE08;
    return (*(u8 *)((u8 *)((u8 *)D_801BBE08) + 0x61)) & 1;
}

__asm__(".globl func_80190868\nfunc_80190868:\n\t.word 0x27BDFFE8\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8C42BE04\n\t.word 0x8C63BE08\n\t.word 0x24060080\n\t.word 0xAFBF0014\n\t.word 0x9442004A\n\t.word 0x8C6400C4\n\t.word 0x8E03BE20\n\t.word 0x00021242\n\t.word 0x00021080\n\t.word 0x00821021\n\t.word 0x8C420000\n\t.word 0x84650002\n\t.word 0x0C0311D9\n\t.word 0x00822021\n\t.word 0x8E02BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE02BE20\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801908D8\nfunc_801908D8:\n\t.word 0x3C02801C\n\t.word 0x9042CCE8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x1440001C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02BE04\n\t.word 0x00000000\n\t.word 0x9444004A\n\t.word 0x00000000\n\t.word 0x00042242\n\t.word 0x0C0642D1\n\t.word 0x3084000F\n\t.word 0x00403021\n\t.word 0x3C02801C\n\t.word 0x8E03BE04\n\t.word 0x8C44BE08\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x248500A3\n\t.word 0x3C02800F\n\t.word 0xA0401B7C\n\t.L8019093C:\n\t.word 0x0C03126A\n\t.word 0x00C02021\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806425E\n\t.word 0xAC62BE20\n\t.L8019095C:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x8C63BE04\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L80190978:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_8019098C\nfunc_8019098C:\n\t.word 0x3C02801C\n\t.word 0x8C42BE08\n\t.word 0x00000000\n\t.word 0x904200A3\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801C\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x8C63BE04\n\t.word 0x944200C8\n\t.word 0x08064275\n\t.word 0xA462003E\n\t.L801909C4:\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC62BE20\n\t.L801909D4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801909DC(void) {
    extern u8 *D_801BBE04;
    extern s32 D_801BBE20;
    extern s32 func_800C4A00(s32, s32, s32);

    func_800C4A00(0x80, 1, *(u16 *)(D_801BBE04 + 0x4A) >> 9);
    D_801BBE20 += 2;
}

void func_80190A20(void) {
    extern u8 *D_801BBE04;
    extern s32 D_801BBE20;
    s32 v = *(u16 *)(D_801BBE04 + 0x4A);
    sndCmd21(0, (v >> 9) & 0xf);
    D_801BBE20 += 0x2;
}

void func_80190A64(void) {
}

void func_80190A6C(void) {
}

__asm__(".globl func_80190A74\nfunc_80190A74:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C42BE04\n\t.word 0x8C63BE20\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x84650002\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00002021\n\t.word 0x0C004DD1\n\t.word 0x00803021\n\t.word 0x080642AF\n\t.word 0x3C03801C\n\t.L80190AB0:\n\t.word 0x0C026C3E\n\t.word 0x00A02021\n\t.word 0x3C03801C\n\t.L80190ABC:\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC62BE20\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x64 */

__asm__(".globl func_80190AD8\nfunc_80190AD8:\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x0C004CDB\n\t.word 0x24040002\n\t.word 0x0C004CDB\n\t.word 0x24040003\n\t.word 0x080642CA\n\t.word 0x3C03801C\n\t.L80190B14:\n\t.word 0x0C004CC0\n\t.word 0x24040002\n\t.word 0x0C004CC0\n\t.word 0x24040003\n\t.word 0x3C03801C\n\t.L80190B28:\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC62BE20\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x6C */

__asm__(".globl func_80190B44\nfunc_80190B44:\n\t.word 0x3C02801C\n\t.word 0x8C46BE08\n\t.word 0x00000000\n\t.word 0x8CC200B0\n\t.word 0x00000000\n\t.word 0x00441821\n\t.word 0x90650000\n\t.word 0x240200FF\n\t.word 0x10A2000E\n\t.word 0x3C03801C\n\t.word 0x2463B89C\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x8C620018\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x00041880\n\t.word 0x00431821\n\t.word 0x8C650000\n\t.word 0x080642E9\n\t.word 0x00A22021\n\t.L80190BA0:\n\t.word 0x8CC400B8\n\t.L80190BA4:\n\t.word 0x03E00008\n\t.word 0x00801021"); /* 0x68 */

__asm__(".globl func_80190BAC\nfunc_80190BAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C064061\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E03BE08\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C03801C\n\t.word 0x8C63BE04\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E02BE08\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02801C\n\t.word 0x8C43BE14\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L80190C20:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E03BE08\n\t.word 0x08064314\n\t.word 0xA0620035\n\t.L80190C44:\n\t.word 0x8E02BE08\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L80190C50:\n\t.word 0x3C04801C\n\t.word 0x8C83BE04\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8DBE04\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C02801C\n\t.word 0xADA30038\n\t.word 0xAC4ABFAC\n\t.word 0x8D890004\n\t.word 0x244BBFAC\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C10801C\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C02801C\n\t.word 0xAD63001C\n\t.word 0x244BBF6C\n\t.word 0xAC4ABF6C\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E04BE08\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E02BE08\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C10801C\n\t.word 0x0C064182\n\t.word 0x00000000\n\t.L80190D98:\n\t.word 0x8E02BE08\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E02BE08\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801C\n\t.word 0x0C0687A5\n\t.word 0x00000000\n\t.word 0x0C064D1E\n\t.word 0x00000000\n\t.word 0x0C068912\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.L80190DD8:\n\t.word 0x3C02801C\n\t.word 0x8C42BE14\n\t.word 0x8C63BE04\n\t.word 0xA4400004\n\t.word 0x0C066C5B\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E02BE08\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C064085\n\t.word 0xAC82A5F0\n\t.word 0x3C02801C\n\t.word 0x8C42BE18\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_80190E50(void) {
    func_80190214();
}

__asm__(".globl func_80190E70\nfunc_80190E70:\n\t.word 0x3C02801A\n\t.word 0x24432BC8\n\t.word 0x3C02801C\n\t.word 0x8C42BE00\n\t.word 0x00002021\n\t.word 0x8C4500F0\n\t.L80190E88:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10450016\n\t.word 0x00000000\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x3C02801A\n\t.word 0x24432BC8\n\t.word 0x00002021\n\t.word 0x3C05801C\n\t.L80190EB8:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x8CA2BE00\n\t.word 0x00000000\n\t.word 0x8C4200F0\n\t.word 0x080643BB\n\t.word 0xAC620000\n\t.L80190EDC:\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF4\n\t.word 0x24630004\n\t.L80190EEC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_80190EF4(void) {
    extern u8 D_801A2BC8[];
    extern u8 *D_801BBE00;
    u32 *p = (u32 *)D_801A2BC8;
    s32 i;
    for (i = 0; i < 0x8; i++, p++) { if (*p == *(u32 *)(D_801BBE00 + 0xF0)) { *p = 0; return; } }
}

__asm__(".globl func_80190F3C\nfunc_80190F3C:\n\t.word 0x3C02801A\n\t.word 0x24422BC8\n\t.word 0x24030007\n\t.L80190F48:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24 */

void func_80190F60(void) {
}

void func_80190F68(void) {
}

void func_80190F70(s32 arg0) {
    extern u8 *D_801BBE00;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801BBE00)[4]++;
    }
}

__asm__(".globl func_80190FB4\nfunc_80190FB4:\n\t.word 0x3C02801C\n\t.word 0x8C42BE08\n\t.word 0x2403003E\n\t.word 0x8C420090\n\t.word 0x00042200\n\t.word 0x00822021\n\t.word 0x24820004\n\t.L80190FD0:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C030080\n\t.word 0x34638080\n\t.word 0x3C020300\n\t.word 0xAC8300CC\n\t.word 0x3C03801C\n\t.word 0xAC820018\n\t.word 0x94820092\n\t.word 0x8C63BE18\n\t.word 0x34420020\n\t.word 0xA4820092\n\t.word 0x9462000C\n\t.word 0x00000000\n\t.word 0xA48200C8\n\t.word 0x3C02801C\n\t.word 0x9463000E\n\t.word 0x8C42BE10\n\t.word 0xA48300CA\n\t.word 0x9442001C\n\t.word 0x03E00008\n\t.word 0xA482009A"); /* 0x7C */

__asm__(".globl func_80191030\nfunc_80191030:\n\t.word 0x00002821\n\t.word 0x3086007F\n\t.word 0x3C02801C\n\t.word 0x2447BE2C\n\t.L80191040:\n\t.word 0x00E51021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x3043007F\n\t.word 0x10660004\n\t.word 0x24A80001\n\t.word 0x08064410\n\t.word 0x24A50001\n\t.L80191060:\n\t.word 0x24A80001\n\t.L80191064:\n\t.word 0x00E81021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x306600FF\n\t.word 0x10C20004\n\t.word 0x00E51021\n\t.word 0xA0430000\n\t.word 0x08064418\n\t.word 0x01002821\n\t.L80191088:\n\t.word 0x00E51821\n\t.word 0x3C02801C\n\t.word 0x2447C7AC\n\t.word 0x00002821\n\t.word 0x3C02801C\n\t.word 0xA0660000\n\t.word 0x8C43BE08\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0x94430012\n\t.word 0x00E51021\n\t.L801910BC:\n\t.word 0x84460000\n\t.word 0x00000000\n\t.word 0x14660003\n\t.word 0x00000000\n\t.word 0x08064439\n\t.word 0xA4400000\n\t.L801910D4:\n\t.word 0x24A50002\n\t.word 0x28A20080\n\t.word 0x1440FFF7\n\t.word 0x00E51021\n\t.L801910E4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

extern u8 D_801BBEAC[];
extern void func_801910EC(s32 arg0);

void func_801910EC(s32 arg0) {
    s32 i, j;
    u8 *base;
    u8 c, c2;

    i = 0;
    base = ((u8 *)D_801BBEAC);
    base = D_801BBEAC;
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




































void func_8019114C(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801BBEAC;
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

extern u8 *D_801BBE1C;
extern u8 *D_801BBE04;
void func_80191188(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c, val;

    i = 0;
    D_801BBE1C[0x1C] = arg0;
    val = D_801BBE04[0x42];
    base = D_801BBEAC;
loop:
    p = base + i;
    c = *p;
    if (c != 0xFF) goto check;
    *p = val;
    return;
check:
    if ((c & 0x7F) == val) return;
    i++;
    goto loop;
}
; /* 0x54 */

__asm__(".globl func_801911DC\nfunc_801911DC:\n\t.word 0x3086FFFF\n\t.word 0x3402FFEF\n\t.word 0x0046102A\n\t.word 0x1040002E\n\t.word 0x00061027\n\t.word 0x30460003\n\t.word 0x14C00007\n\t.word 0x24020001\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x00000000\n\t.word 0x94460014\n\t.word 0x080644B2\n\t.word 0x3C02801C\n\t.L80191214:\n\t.word 0x14C20007\n\t.word 0x3C02801C\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x00000000\n\t.word 0x94460016\n\t.word 0x080644B2\n\t.word 0x3C02801C\n\t.L80191234:\n\t.word 0x2447BE2C\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x00002821\n\t.word 0x94480016\n\t.L80191248:\n\t.word 0x00E51021\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082002E\n\t.word 0x3C02801C\n\t.word 0x8C43BE08\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x1448FFF3\n\t.word 0x24A50001\n\t.word 0x24020002\n\t.word 0x14C20004\n\t.word 0x3C02801C\n\t.word 0x94660014\n\t.word 0x080644B3\n\t.word 0x2447BE2C\n\t.L80191298:\n\t.word 0x94660016\n\t.word 0x080644B3\n\t.word 0x2447BE2C\n\t.L801912A4:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x00000000\n\t.word 0x9042001B\n\t.word 0x30863FFF\n\t.word 0x00C23021\n\t.L801912C4:\n\t.word 0x3C02801C\n\t.L801912C8:\n\t.word 0x2447BE2C\n\t.L801912CC:\n\t.word 0x00002821\n\t.word 0x00E51021\n\t.L801912D4:\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082000C\n\t.word 0x3C02801C\n\t.word 0x8C43BE08\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x10460006\n\t.word 0x24A50001\n\t.word 0x080644B5\n\t.word 0x00E51021\n\t.L80191310:\n\t.word 0x8C42BE08\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.L8019131C:\n\t.word 0x03E00008\n\t.word 0x00601021"); /* 0x148 */

__asm__(".globl func_80191324\nfunc_80191324:\n\t.word 0x24040002\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C42BE1C\n\t.word 0x2465C7AC\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.L80191340:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10430015\n\t.word 0x00000000\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF9\n\t.word 0x00A41021\n\t.word 0x24040002\n\t.L80191364:\n\t.word 0x00A41021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801C\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF8\n\t.word 0x3C02801C\n\t.word 0x2404007E\n\t.L8019138C:\n\t.word 0x8C42BE1C\n\t.word 0x00000000\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.word 0xA4430000\n\t.L801913A0:\n\t.word 0x00042100\n\t.word 0x3C02801C\n\t.word 0x2443BFAC\n\t.word 0x03E00008\n\t.word 0x00831021"); /* 0x90 */

__asm__(".globl func_801913B4\nfunc_801913B4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C064477\n\t.word 0xAFB00010\n\t.word 0x00001821\n\t.word 0x94440012\n\t.word 0x3C02801C\n\t.word 0x2450C7AC\n\t.word 0x02031021\n\t.L801913D8:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10440006\n\t.word 0x00000000\n\t.word 0x24630002\n\t.word 0x28620080\n\t.word 0x1440FFF9\n\t.word 0x02031021\n\t.word 0x00001821\n\t.L801913FC:\n\t.word 0x00031900\n\t.word 0x3C02801C\n\t.word 0x2450BFAC\n\t.word 0x00708021\n\t.word 0x86040012\n\t.word 0x00000000\n\t.word 0x14800002\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.L80191420:\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_80191440\nfunc_80191440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C02801C\n\t.word 0x2445C96C\n\t.word 0x3C02801C\n\t.word 0x8C42BE00\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L80191488:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C15801C\n\t.word 0x8EB0BE00\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x08064566\n\t.word 0x00000000\n\t.L8019150C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x08064566\n\t.word 0x00000000\n\t.L80191520:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x08064566\n\t.word 0x02001021\n\t.L80191540:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x08064566\n\t.word 0x02001021\n\t.L80191560:\n\t.word 0x8EA5BE00\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x08064563\n\t.word 0x3C02801C\n\t.L80191574:\n\t.word 0x3C02801C\n\t.word 0x8C45BE00\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C02801C\n\t.L8019158C:\n\t.word 0x8C42BE00\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L80191598:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

__asm__(".globl func_801915C0\nfunc_801915C0:\n\t.word 0x8CA20000\n\t.word 0x8CA30004\n\t.word 0xAC820000\n\t.word 0xAC830004\n\t.word 0x8CA20008\n\t.word 0x8CA3000C\n\t.word 0xAC820008\n\t.word 0xAC83000C\n\t.word 0x8CA20010\n\t.word 0x8CA30014\n\t.word 0xAC820010\n\t.word 0xAC830014\n\t.word 0x8CA20018\n\t.word 0x8CA3001C\n\t.word 0xAC820018\n\t.word 0x03E00008\n\t.word 0xAC83001C"); /* 0x44 */

extern s16 * D_801BBE08;
u8 * func_80191604(s32 arg0) {
    s32 v = *(s32 *)((u8 *)D_801BBE08 + 0x74);
    if (arg0 & 3) { arg0 += 4; arg0 &= ~3; }
    *(s32 *)((u8 *)D_801BBE08 + 0x74) = v + arg0;
    return (u8 *)(v);
}

void func_80191638(void) {
    extern u8 * D_801BBE00;
    extern s16 * D_801BBE08;
    s32 var_v1;

    var_v1 = (*(u32 *)((u8 *)((u8 *)D_801BBE08) + 0x74)) - (*(u32 *)((u8 *)((u8 *)D_801BBE00) + 0xF0));
    if (var_v1 & 3) {
        var_v1 = (var_v1 + 4) & ~3;
    }
    (*(u32 *)((u8 *)((u8 *)D_801BBE08) + 0x74)) = var_v1;
}

extern s32 rand(void);

s32 func_80191674(s32 arg0) {
    register s32 a3 asm("$7") = arg0;
    register s32 v asm("$2");
    register s32 flag asm("$5");

    __asm__("" : : "r"(a3));
    v = rand();
    flag = v << 31;
    if (flag == 0) {
        __asm__("mult $2,$7; mflo $2; srl $2,$2,15" : "+r"(v) : : "memory");
    } else {
        __asm__("mult $2,$7; mflo $2; srl $2,$2,15; nor $2,$0,$2; addi $2,$2,1" : "+r"(v) : : "memory");
    }
    return v;
}

__asm__(".globl func_801916CC\nfunc_801916CC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x00803821\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x30 */

__asm__(".globl func_801916FC\nfunc_801916FC:\n\t.word 0x3C02801C\n\t.word 0x8C42BE08\n\t.word 0x00000000\n\t.word 0x8C4200AC\n\t.word 0x3C03801C\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x2463B89C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x8CA2000C\n\t.word 0x00042080\n\t.word 0x00A21021\n\t.word 0x00822821\n\t.word 0x8CA30004\n\t.word 0x03E00008\n\t.word 0x00621021"); /* 0x4C */

void func_80191748(void) {
}

void func_80191750(void) {
}

__asm__(".globl func_80191758\nfunc_80191758:\n\t.word 0x27BDFFC8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB1001C\n\t.word 0x00C08821\n\t.word 0x24040100\n\t.word 0xAFBF0034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0x0C010239\n\t.word 0xAFB30024\n\t.word 0x3C14801C\n\t.word 0x8E85BE00\n\t.word 0x02202021\n\t.word 0x0C0103F9\n\t.word 0x24A500B0\n\t.word 0x3C050100\n\t.word 0x34A50140\n\t.word 0x86020000\n\t.word 0x8E83BE00\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC6200C4\n\t.word 0x86020004\n\t.word 0x3C040080\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC6200C8\n\t.word 0x86020002\n\t.word 0x34848080\n\t.word 0xAC6200CC\n\t.word 0x8E420008\n\t.word 0x26530010\n\t.word 0xAC6200E4\n\t.word 0xAE64001C\n\t.word 0x2404FFFF\n\t.word 0x3C02800E\n\t.word 0xAE650018\n\t.word 0xAE600028\n\t.word 0xAE640010\n\t.word 0x90423F78\n\t.word 0xA6600014\n\t.word 0xA6600016\n\t.word 0xA6600024\n\t.word 0xAE640020\n\t.word 0x24420001\n\t.word 0x30420001\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x02028021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8E020004\n\t.word 0x26450050\n\t.word 0xACA20004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xACA20008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xACA2000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xACA20010\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xACA20014\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0xACA20018\n\t.word 0x8C6200D0\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C6200D4\n\t.word 0x00000000\n\t.word 0xACA20004\n\t.word 0x946200D0\n\t.word 0x2656006C\n\t.word 0x2442FFE0\n\t.word 0xA6420058\n\t.word 0x946200D2\n\t.word 0x02C02021\n\t.word 0xA642005A\n\t.word 0x24020001\n\t.word 0x0C0126DE\n\t.word 0xA0A20018\n\t.word 0x265500AC\n\t.word 0x02A02021\n\t.word 0x0C0126DE\n\t.word 0x02002821\n\t.word 0x8E440000\n\t.word 0x8E82BE00\n\t.word 0x24050400\n\t.word 0x0C01244F\n\t.word 0xAC4400E0\n\t.word 0x8E82BE00\n\t.word 0x00000000\n\t.word 0x8C4400E0\n\t.word 0x02A02821\n\t.word 0x0C013561\n\t.word 0x24840040\n\t.word 0x3C10800F\n\t.word 0x2610F764\n\t.word 0x26110014\n\t.word 0x02202021\n\t.word 0x0C02F108\n\t.word 0x26100004\n\t.word 0x8E85BE00\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x24A500B0\n\t.word 0x8E83BE00\n\t.word 0x02002021\n\t.word 0x8C6200E4\n\t.word 0x02602821\n\t.word 0xAFA20010\n\t.word 0x8C6600E0\n\t.word 0x0C02EC6D\n\t.word 0x24070006\n\t.word 0x8E83BE00\n\t.word 0x00000000\n\t.word 0x8C6400E0\n\t.word 0x02C02821\n\t.word 0xAC6200E4\n\t.word 0x0C013561\n\t.word 0x24840FC0\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x02C02821\n\t.word 0x8C440038\n\t.word 0x02A03021\n\t.word 0x0C013571\n\t.word 0x24840F00\n\t.word 0x8FBF0034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

void func_801919BC(void) {
}

__asm__(".globl func_801919C4\nfunc_801919C4:\n\t.word 0x3C02801C\n\t.word 0x8C42BE08\n\t.word 0x3C03801C\n\t.word 0x8C4200AC\n\t.word 0x2463B89C\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x00042080\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x3C02801C\n\t.word 0x8CA3000C\n\t.word 0x8C42BE00\n\t.word 0x00A31821\n\t.word 0x00832821\n\t.word 0xAC4300FC\n\t.word 0x8CA20004\n\t.word 0x03E00008\n\t.word 0x00431021"); /* 0x50 */

__asm__(".globl func_80191A14\nfunc_80191A14:\n\t.word 0x27BDFFE0\n\t.word 0x00802821\n\t.word 0x3C0302FF\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E24BE1C\n\t.word 0x3463FFFF\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x00A03821\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xAC8200CC\n\t.word 0x30E28000\n\t.word 0x14400014\n\t.word 0x30E47F00\n\t.word 0x0C064671\n\t.word 0x00E02021\n\t.word 0x3C03801C\n\t.word 0x00403821\n\t.word 0x8C65BE00\n\t.word 0x8E23BE1C\n\t.word 0x8CA400FC\n\t.word 0x946200CA\n\t.word 0xAC6700D0\n\t.word 0xAC6700D4\n\t.word 0xAC6400E4\n\t.word 0x8CE70000\n\t.word 0x8CA400FC\n\t.word 0x30427FFF\n\t.word 0xA46200CA\n\t.word 0xA46200DC\n\t.word 0x00E42021\n\t.word 0x080646C0\n\t.word 0xAC6400D8\n\t.L80191AA8:\n\t.word 0x00042202\n\t.word 0x0C064671\n\t.word 0x30F000FF\n\t.word 0x3C03801C\n\t.word 0x00403821\n\t.word 0x001080C0\n\t.word 0x02078021\n\t.word 0x8C66BE00\n\t.word 0x8E24BE1C\n\t.word 0x8CC300FC\n\t.word 0x948200CA\n\t.word 0x24058000\n\t.word 0xAC8700D0\n\t.word 0xAC8700D4\n\t.word 0xAC8300E4\n\t.word 0x8E070000\n\t.word 0x8CC300FC\n\t.word 0x00451025\n\t.word 0xA48200CA\n\t.word 0xA48200DC\n\t.word 0x00E31821\n\t.word 0xAC8300D8\n\t.L80191B00:\n\t.word 0x0C064462\n\t.word 0x24040005\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

extern u8 *D_801BBE10;
extern u8 D_801BCA6C[];
u8 *func_80191B20(void) {
    u8 *p = D_801BBE10;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801BCA6C;
    t = t + (v & 0xF) * 8;
    return t;
}

extern s16 *D_801BBE08;
extern void func_800BB024(s32,s32);
s32 func_80191B4C(s32 x, s32 y) {
    u8 *p=(u8*)D_801BBE08; u8 v=p[0xD2];
    if (v<0xC) { p[0xD2]=v+1; func_800BB024(x,y); return 0; }
    return 1;
}

__asm__(".globl func_80191B94\nfunc_80191B94:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0x3C08801C\n\t.word 0x3C04801C\n\t.word 0x2484CA6C\n\t.word 0x8D03BE10\n\t.word 0x30AA00FF\n\t.word 0xAFBF0010\n\t.word 0x90670043\n\t.word 0x30A51F00\n\t.word 0x24E20001\n\t.word 0x30E7000F\n\t.word 0x000738C0\n\t.word 0xA0620043\n\t.word 0x8D02BE10\n\t.word 0x00E42021\n\t.word 0x8443001C\n\t.word 0x24020001\n\t.word 0xA4860004\n\t.word 0xA4820006\n\t.word 0x3062003F\n\t.word 0x00021100\n\t.word 0x30637FC0\n\t.word 0x00031983\n\t.word 0x004A1021\n\t.word 0x00055203\n\t.word 0x006A1821\n\t.word 0x01202821\n\t.word 0xA4820000\n\t.word 0x0C02EC09\n\t.word 0xA4830002\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

extern void func_80191B94(s32, s32, s32);

void func_80191C20(s32 arg0, s32 arg1) {
    func_80191B94(arg0, arg1, 0x100);
}

__asm__(".globl func_80191C40\nfunc_80191C40:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C47BE08\n\t.word 0x8C66BE00\n\t.word 0x8CE200A4\n\t.word 0x3C03801C\n\t.word 0x00441021\n\t.word 0x90420000\n\t.word 0x2463B89C\n\t.word 0x3045007F\n\t.word 0x30420080\n\t.word 0xACC200F8\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C450014\n\t.word 0x3C0300FF\n\t.word 0x00452821\n\t.word 0x00041080\n\t.word 0x00A21021\n\t.word 0x8C480000\n\t.word 0x3463FFFF\n\t.word 0x01031824\n\t.word 0x00651821\n\t.word 0xACC300FC\n\t.word 0x8CE20098\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xACC400F0\n\t.word 0x94820000\n\t.word 0x94830002\n\t.word 0x30420FC0\n\t.word 0x00024182\n\t.word 0x30630100\n\t.word 0x00031C00\n\t.word 0x00031D03\n\t.word 0x3C02801C\n\t.word 0x00031C00\n\t.word 0x8C42BE1C\n\t.word 0x00032C03\n\t.word 0x94420092\n\t.word 0x8CC300F8\n\t.word 0x30420060\n\t.word 0x00481025\n\t.word 0x00451025\n\t.word 0x00431025\n\t.word 0x03E00008\n\t.word 0xACC200F4"); /* 0xC4 */

__asm__(".globl func_80191D04\nfunc_80191D04:\n\t.word 0x3C02801C\n\t.word 0x8C46BE08\n\t.word 0x00000000\n\t.word 0x8CC200A8\n\t.word 0x3C03801C\n\t.word 0x00441021\n\t.word 0x90470000\n\t.word 0x2463B89C\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0x00431821\n\t.word 0x00041080\n\t.word 0x00621021\n\t.word 0x8C470000\n\t.word 0x3C02801C\n\t.word 0x8C45BE00\n\t.word 0x00E31821\n\t.word 0xACA300FC\n\t.word 0x8CC2009C\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x03E00008\n\t.word 0xACA400F0"); /* 0x6C */

__asm__(".globl func_80191D70\nfunc_80191D70:\n\t.word 0x3C02801C\n\t.word 0x8C42BE08\n\t.word 0x3C07801C\n\t.word 0x8C4300A4\n\t.word 0x8C420098\n\t.word 0x00641821\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x3C02801C\n\t.word 0x8C48BE00\n\t.word 0x80660000\n\t.word 0x94850000\n\t.word 0x8CE3BE1C\n\t.word 0x94820002\n\t.word 0x30C60080\n\t.word 0x30A50FC0\n\t.word 0x00052982\n\t.word 0x30420100\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x00021400\n\t.word 0x94630092\n\t.word 0x00021403\n\t.word 0xAD0000F8\n\t.word 0x30630060\n\t.word 0x00661825\n\t.word 0x00651825\n\t.word 0x00621825\n\t.word 0x03E00008\n\t.word 0xAD0300FC"); /* 0x78 */

extern s16 * D_801BBE08;
s32 func_80191DE8(s32 arg0) {
    u32 base = *(u32 *)(((u8 *)D_801BBE08) + 0x9C);
    u16 *ptr = (u16 *)((arg0 << 3) + base);
    return ((ptr[0] & 0x3F0) >> 4) | ((ptr[1] & 0x1FF) << 6);
}

__asm__(".globl func_80191E20\nfunc_80191E20:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C064710\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C46BE00\n\t.word 0x00000000\n\t.word 0x8CC500F0\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0x30440038\n\t.word 0x94A20002\n\t.word 0x000421C0\n\t.word 0x304300F8\n\t.word 0x00031B00\n\t.word 0x00832025\n\t.word 0x8CC200F8\n\t.word 0x84A30004\n\t.word 0x30420080\n\t.word 0x10400003\n\t.word 0x00031027\n\t.word 0x00031840\n\t.word 0x00031027\n\t.L80191E80:\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x000218C3\n\t.word 0x84A20006\n\t.word 0x00832025\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x00021880\n\t.word 0x00832025\n\t.word 0x3C02E200\n\t.word 0x00821025\n\t.word 0x8FBF0010\n\t.word 0xACC200F8\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

__asm__(".globl func_80191EC0\nfunc_80191EC0:\n\t.word 0x3C02801C\n\t.word 0x8C43BE00\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L80191EE4:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L80191F00:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L80191F10:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L80191F20:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L80191F28:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080647D6\n\t.word 0x2404001F\n\t.L80191F4C:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L80191F58:\n\t.word 0x306203E0\n\t.L80191F5C:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x080647E0\n\t.word 0x240503E0\n\t.L80191F74:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L80191F80:\n\t.word 0x30627C00\n\t.L80191F84:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x080647EA\n\t.word 0x24067C00\n\t.L80191F9C:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L80191FA8:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L80191FCC:\n\t.word 0x3C02801C\n\t.word 0x8C43BE00\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C064708\n\t.word 0x00000000\n\t.word 0x08064804\n\t.word 0x00000000\n\t.L80192000:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C0646E5\n\t.word 0x00000000\n\t.L80192010:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

__asm__(".globl func_80192020\nfunc_80192020:\n\t.word 0x3C02801C\n\t.word 0x8C42BE00\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L80192060:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08064821\n\t.word 0x240300FF\n\t.L80192078:\n\t.word 0x1C600003\n\t.word 0x3C02801C\n\t.word 0x00001821\n\t.L80192084:\n\t.word 0x3C02801C\n\t.L80192088:\n\t.word 0x8C42BE00\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801920B0:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08064834\n\t.word 0x240500FF\n\t.L801920C4:\n\t.word 0x1CA00003\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L801920D0:\n\t.word 0x3C02801C\n\t.L801920D4:\n\t.word 0x8C42BE00\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801920FC:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08064847\n\t.word 0x240400FF\n\t.L80192110:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L8019211C:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801C\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C42BE00\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x120 */

__asm__(".globl func_80192140\nfunc_80192140:\n\t.word 0x3C04801C\n\t.word 0x8C83BE00\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C83BE00\n\t.L80192168:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L80192180:\n\t.word 0x8C82BE00\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801921BC:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08064878\n\t.word 0x240300FF\n\t.L801921D4:\n\t.word 0x1C600003\n\t.word 0x3C02801C\n\t.word 0x00001821\n\t.L801921E0:\n\t.word 0x3C02801C\n\t.L801921E4:\n\t.word 0x8C42BE00\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L8019220C:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806488B\n\t.word 0x240500FF\n\t.L80192220:\n\t.word 0x1CA00003\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L8019222C:\n\t.word 0x3C02801C\n\t.L80192230:\n\t.word 0x8C42BE00\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L80192258:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806489E\n\t.word 0x240400FF\n\t.L8019226C:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L80192278:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801C\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C42BE00\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */

__asm__(".globl func_8019229C\nfunc_8019229C:\n\t.word 0x00803021\n\t.word 0x00052900\n\t.word 0x48854000\n\t.word 0x00C00821\n\t.word 0x00C01021\n\t.word 0x00C01821\n\t.word 0x00C02021\n\t.word 0x302100FF\n\t.word 0x00021202\n\t.word 0x304200FF\n\t.word 0x00031C02\n\t.word 0x306300FF\n\t.word 0x48814800\n\t.word 0x48825000\n\t.word 0x48835800\n\t.word 0x00042602\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x00042600\n\t.word 0x48014800\n\t.word 0x48025000\n\t.word 0x48035800\n\t.word 0x302100FF\n\t.word 0x304200FF\n\t.word 0x00021200\n\t.word 0x306300FF\n\t.word 0x00031C00\n\t.word 0x00203021\n\t.word 0x00C23025\n\t.word 0x00C33025\n\t.word 0x00C43025\n\t.word 0x03E00008\n\t.word 0x00C01021"); /* 0x84 */

__asm__(".globl func_80192320\nfunc_80192320:\n\t.word 0x3C02801C\n\t.word 0x8C42BE00\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x00000000\n\t.word 0x28C20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080648D5\n\t.word 0x240600FF\n\t.L80192348:\n\t.word 0x04C10003\n\t.word 0x3C02801C\n\t.word 0x00003021\n\t.L80192354:\n\t.word 0x3C02801C\n\t.L80192358:\n\t.word 0x8C42BE00\n\t.word 0x00000000\n\t.word 0x8C4500F4\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080648E2\n\t.word 0x240500FF\n\t.L8019237C:\n\t.word 0x04A10003\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L80192388:\n\t.word 0x3C02801C\n\t.L8019238C:\n\t.word 0x8C42BE00\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080648EF\n\t.word 0x240300FF\n\t.L801923B0:\n\t.word 0x04610003\n\t.word 0x3C02801C\n\t.word 0x00001821\n\t.L801923BC:\n\t.word 0x3C02801C\n\t.L801923C0:\n\t.word 0x8C44BE00\n\t.word 0x00051200\n\t.word 0x00C21025\n\t.word 0xAC8300F8\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0xAC8600F0\n\t.word 0xAC8500F4\n\t.word 0x03E00008\n\t.word 0xAC8200FC"); /* 0xC8 */

void func_801923E8(void) {
}

__asm__(".globl func_801923F0\nfunc_801923F0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00E58823\n\t.word 0x02310018\n\t.word 0x00001012\n\t.word 0xAFB00010\n\t.word 0x00C48023\n\t.word 0x02100018\n\t.word 0xAFBF0018\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00432021\n\t.word 0x3C03801C\n\t.word 0x02002021\n\t.word 0x8C63BE00\n\t.word 0x02202821\n\t.word 0x0C0107A1\n\t.word 0xAC6200FC\n\t.word 0x30420FFF\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_80192454\nfunc_80192454:\n\t.word 0x3C02801C\n\t.word 0x8C48BE00\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x8C820004\n\t.word 0xAD0000C0\n\t.word 0x8C430000\n\t.word 0x28A200F0\n\t.word 0x14400005\n\t.word 0x24640010\n\t.word 0x00651021\n\t.word 0x9045FF14\n\t.word 0x00000000\n\t.word 0x30A5007F\n\t.L80192490:\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00021100\n\t.word 0x00822821\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x0460000B\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0x08064937\n\t.word 0xA50200C4\n\t.L801924D8:\n\t.word 0xA50000C4\n\t.L801924DC:\n\t.word 0x00E02021\n\t.word 0x3C10801C\n\t.word 0x8E06BE00\n\t.word 0x24A50010\n\t.word 0x0C00FF09\n\t.word 0x24C600D0\n\t.word 0x8E04BE00\n\t.word 0x0C0101A9\n\t.word 0x248400D0\n\t.word 0x8E04BE00\n\t.word 0x0C0101CD\n\t.word 0x248400D0\n\t.word 0x8E06BE00\n\t.word 0x00000000\n\t.word 0x24C400C0\n\t.word 0x24C500F0\n\t.word 0x0C01039D\n\t.word 0x24C600FC\n\t.word 0x8E02BE00\n\t.word 0x00000000\n\t.word 0x244200D0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF0 */

__asm__(".globl func_80192544\nfunc_80192544:\n\t.word 0x27BDFFD0\n\t.word 0x3C02801C\n\t.word 0xAFB50024\n\t.word 0x8C55BE00\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84A20000\n\t.word 0x86830000\n\t.word 0x26B000D0\n\t.word 0x00431023\n\t.word 0x26B30100\n\t.word 0xAE020030\n\t.word 0x84A20002\n\t.word 0x86830002\n\t.word 0x02602021\n\t.word 0x00431023\n\t.word 0xAE020034\n\t.word 0x84A20004\n\t.word 0x86830004\n\t.word 0x02602821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAE020038\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x26B100E0\n\t.word 0x8E020030\n\t.word 0x02202021\n\t.word 0xAEC00014\n\t.word 0x00021023\n\t.word 0xAEC20018\n\t.word 0x8E020038\n\t.word 0x02202821\n\t.word 0x0C00FD75\n\t.word 0xAEC20010\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x26B100F0\n\t.word 0x0C010306\n\t.word 0x02203021\n\t.word 0x02202021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96020010\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96020014\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96020020\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96020030\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96020034\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96020038\n\t.word 0x00000000\n\t.word 0xA6420010\n\t.word 0x86820000\n\t.word 0x02402021\n\t.word 0x00021023\n\t.word 0xAEA200D0\n\t.word 0x86820002\n\t.word 0x02002821\n\t.word 0x00021023\n\t.word 0xACA20004\n\t.word 0x86820004\n\t.word 0x24860014\n\t.word 0x00021023\n\t.word 0x0C00FF61\n\t.word 0xACA20008\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801926D8\nfunc_801926D8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x3C02801C\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C870000\n\t.word 0x8C880004\n\t.word 0x8C42BE00\n\t.word 0x8C860008\n\t.word 0x080649D2\n\t.word 0x245100D0\n\t.L80192710:\n\t.word 0x000717C2\n\t.L80192714:\n\t.word 0x00E21021\n\t.word 0x00021043\n\t.word 0x00623821\n\t.word 0x31030001\n\t.word 0x000817C2\n\t.word 0x01021021\n\t.word 0x00021043\n\t.word 0x00624021\n\t.word 0x30C30001\n\t.word 0x000617C2\n\t.word 0x00C21021\n\t.word 0x00021043\n\t.word 0x00623021\n\t.L80192748:\n\t.word 0x04E10002\n\t.word 0x00E01021\n\t.word 0x00021023\n\t.L80192754:\n\t.word 0x28422711\n\t.word 0x1040FFED\n\t.word 0x30E30001\n\t.word 0x05010002\n\t.word 0x01001021\n\t.word 0x00021023\n\t.L8019276C:\n\t.word 0x28422711\n\t.word 0x1040FFE8\n\t.word 0x000717C2\n\t.word 0x04C10002\n\t.word 0x00C01021\n\t.word 0x00021023\n\t.L80192784:\n\t.word 0x28422711\n\t.word 0x1040FFE2\n\t.word 0x000717C2\n\t.word 0x26300020\n\t.word 0x02002021\n\t.word 0x02002821\n\t.word 0xAE270020\n\t.word 0xAE280024\n\t.word 0x0C00FD75\n\t.word 0xAE260028\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x02202021\n\t.word 0x8E230028\n\t.word 0x8E220020\n\t.word 0x02202821\n\t.word 0xAE200004\n\t.word 0x00021023\n\t.word 0xAE230000\n\t.word 0x0C00FD75\n\t.word 0xAE220008\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x26300010\n\t.word 0x0C010306\n\t.word 0x02003021\n\t.word 0x02002021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96230028\n\t.word 0x02601021\n\t.word 0xA6430010\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

s32 func_801926D8(s16 *, s32);
s32 ApplyMatrixLV(s32, s16 *, u8 *);

s32 func_80192884(s16 *arg0, s16 *arg1, s32 arg2) {
    s32 temp_v0;

    *(s32 *)(D_801BBE00 + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801BBE00 + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801BBE00 + 0xF8) = arg1[2] - arg0[2];
    temp_v0 = func_801926D8((s16 *)(D_801BBE00 + 0xF0), arg2);
    *(s32 *)(D_801BBE00 + 0xF0) = -arg0[0];
    *(s32 *)(D_801BBE00 + 0xF4) = -arg0[1];
    *(s32 *)(D_801BBE00 + 0xF8) = -arg0[2];
    ApplyMatrixLV(arg2, (s16 *)(D_801BBE00 + 0xF0), (u8 *)(arg2 + 0x14));
    return temp_v0;
}

s32 func_801923F0(s16, s16, s16, s16);

s32 func_80192944(s16 *arg0, s16 *arg1, s32 arg2) {
    s32 angle;
    s32 biased;
    s32 ret;

    *(s32 *)(D_801BBE00 + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801BBE00 + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801BBE00 + 0xF8) = arg1[2] - arg0[2];
    angle = func_801923F0(arg0[0], arg0[2], arg1[0], arg1[2]);
    biased = angle + 0x400;
    angle = biased & 0xFFF;
    if (angle < 0x800) {
        *(s32 *)(D_801BBE00 + 0xF4) = ~*(s32 *)(D_801BBE00 + 0xF4) + 1;
    }
    *(s32 *)(D_801BBE00 + 0xF8) = ~*(s32 *)(D_801BBE00 + 0xF8) + 1;
    angle = func_801923F0(arg0[1], arg0[2], arg1[1], arg1[2]);
    ret = 0;
    if (angle < 0x401) {
        ret = 0; // keeps this comparison separate in the generated code
    } else if (angle < 0xC00) {
        ret = -1;
    }
    func_801926D8((s16 *)(D_801BBE00 + 0xF0), arg2);
    return ret;
}

__asm__(".globl func_80192A74\nfunc_80192A74:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x9204CCEA\n\t.word 0x2442CCEC\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC09\n\t.word 0xA4820006\n\t.word 0x9202CCEA\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA202CCEA\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_80192AF0\nfunc_80192AF0:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x9204CCEA\n\t.word 0x2442CCEC\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC37\n\t.word 0xA4820006\n\t.word 0x9202CCEA\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA202CCEA\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_80192B6C\nfunc_80192B6C:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x2442CCEC\n\t.word 0x9204CCEA\n\t.word 0x00052C00\n\t.word 0xAFBF0014\n\t.word 0x94E30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94E20002\n\t.word 0x00063400\n\t.word 0xA4820002\n\t.word 0x94E20004\n\t.word 0x00052C03\n\t.word 0xA4820004\n\t.word 0x94E20006\n\t.word 0x00063403\n\t.word 0x0C02EC50\n\t.word 0xA4820006\n\t.word 0x9202CCEA\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA202CCEA\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_80192BF0(void) {
}

extern void *func_801913B4(u16);

void *func_80192BF8(void) {

    u8 *v0 = func_801913B4(*(u16 *)(D_801BBE1C + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801BBE1C + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    return D_801BBE1C + 0x94;
}


__asm__(".globl func_80192CA4\nfunc_80192CA4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02BE1C\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E06BE1C\n\t.word 0x00000000\n\t.word 0x24C30094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C04801C\n\t.word 0x84C3008C\n\t.word 0x8C85BE00\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_80192E10\nfunc_80192E10:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02BE1C\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E03BE1C\n\t.word 0x00000000\n\t.word 0x24630094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C03801C\n\t.word 0x8C65BE00\n\t.word 0x00000000\n\t.word 0x8CA300F0\n\t.word 0x8CA400F4\n\t.word 0x8CA600F8\n\t.word 0xACA300D4\n\t.word 0xACA400D8\n\t.word 0xACA600DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300D0\n\t.word 0x8C430004\n\t.word 0x24A400D0\n\t.word 0xAC830004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAC830008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAC83000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAC830010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAC830014\n\t.word 0x8C430018\n\t.word 0x00000000\n\t.word 0xAC830018\n\t.word 0x8C42001C\n\t.word 0x24A500F0\n\t.word 0x0C010159\n\t.word 0xAC82001C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x134 */

__asm__(".globl func_80192F44\nfunc_80192F44:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02BE1C\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C07801C\n\t.word 0x24E7BF2C\n\t.word 0xC8E00000\n\t.word 0xC8E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E06BE1C\n\t.word 0x3C04801C\n\t.word 0x84C3008C\n\t.word 0x8C85BE00\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_801930B0\nfunc_801930B0:\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00A09021\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C11801C\n\t.word 0x8E26BE00\n\t.word 0x02602021\n\t.word 0x24C500F4\n\t.word 0x0C01039D\n\t.word 0x24C600D4\n\t.word 0x8E23BE00\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xAC6200E0\n\t.word 0x8E020004\n\t.word 0x246400E0\n\t.word 0xAC820004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x8E020010\n\t.word 0x246500D4\n\t.word 0xAC820010\n\t.word 0xAC7200DC\n\t.word 0xAC7200D8\n\t.word 0x0C010159\n\t.word 0xAC7200D4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

void func_8019317C(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern u8 *D_801BBE00;
    void func_80191440(s32, s32);
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotTrans(void *, void *, void *);
    void MulMatrix2(void *, void *);
    void ScaleMatrix(void *, void *);
    u8 *temp_v0;

    func_80191440(arg1, arg3);
    temp_v0 = func_801913B4(*(u16 *)(D_801BBE1C + 0x9C));
    SetRotMatrix(temp_v0);
    SetTransMatrix(temp_v0);
    RotTrans(arg0, D_801BBE00 + 0xF4, D_801BBE00 + 0xC0);
    MulMatrix2(temp_v0, D_801BBE00 + 0xE0);
    *(s32 *)(D_801BBE00 + 0xC8) = arg2;
    *(s32 *)(D_801BBE00 + 0xC4) = arg2;
    *(s32 *)(D_801BBE00 + 0xC0) = arg2;
    ScaleMatrix(D_801BBE00 + 0xE0, D_801BBE00 + 0xC0);
    SetRotMatrix(D_801BBE00 + 0xE0);
    SetTransMatrix(D_801BBE00 + 0xE0);
}



































extern u8 *func_801911DC__b12(void) __asm__("func_801911DC");


void func_80193250(void) {
    u8 *s = func_801911DC__b12();
    u8 *v0 = func_801913B4(*(u16 *)(D_801BBE1C + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(s + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}


__asm__(".globl func_801932FC\nfunc_801932FC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8E06BE1C\n\t.word 0x8C44BE00\n\t.word 0x8C63BE08\n\t.word 0xAFBF0014\n\t.word 0x8CC500D8\n\t.word 0x3C07801C\n\t.word 0xACE5BE24\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC82006C\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC820064\n\t.word 0x94C4009C\n\t.word 0x24A50004\n\t.word 0x0C0644ED\n\t.word 0xACE5BE24\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E02BE1C\n\t.word 0x00000000\n\t.word 0x24420094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

__asm__(".globl func_801933E0\nfunc_801933E0:\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x48800000\n\t.word 0x48800800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_80193478\nfunc_80193478:\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L8019348C:\n\t.word 0x3C06801C\n\t.word 0x8CC4BE04\n\t.word 0x3C02801C\n\t.word 0x90830044\n\t.word 0x2442BE2C\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C02801C\n\t.L801934CC:\n\t.word 0x3102007F\n\t.word 0x3C05801C\n\t.word 0xA0820042\n\t.word 0x3C02801C\n\t.word 0x8CC3BE04\n\t.word 0x8C44BE08\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA4BE1C\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L8019354C:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA4BE1C\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L80193598:\n\t.word 0x8CA2BE1C\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801A\n\t.word 0x24632C24\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.L80193640:\n\t.word 0x8C43BE04\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08064D23\n\t.word 0xA0620044\n\t.L8019365C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_8019366C(void) {
    s16 *p = *(s16 **)0x801BBE1C;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_80193694(void) {
    s16 *p = *(s16 **)0x801BBE1C;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

__asm__(".globl func_801936BC\nfunc_801936BC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02BE1C\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E04BE1C\n\t.word 0x94430094\n\t.word 0x00000000\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0xA4830096\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_80193720\nfunc_80193720:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02BE1C\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E04BE1C\n\t.word 0x94430094\n\t.word 0x8485005E\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0x84850062\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0xA4830096\n\t.word 0x84830066\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_8019379C\nfunc_8019379C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02BE1C\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C03801C\n\t.word 0x8E02BE1C\n\t.word 0x8C63BE00\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L801937F4:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C10801C\n\t.word 0x8E04BE1C\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801A\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x24632C24\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C42BE00\n\t.word 0x8E03BE1C\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L801938B4:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

extern s32 rsin_p5(s32) __asm__("rsin");
extern s32 rcos_p5(s32) __asm__("rcos");
extern s32 func_801911DC_p5(s16) __asm__("func_801911DC");

void func_801938E4(void) {
    s32 ret;
    s16 angle;
    s32 a;
    s32 extra;

    ret = func_801911DC_p5(*(s16 *)(D_801BBE1C + 0xB0));
    angle = *(s16 *)(D_801BBE1C + 0x66);
    a = rcos_p5(angle) >> 4;
    a = a * (*(s32 *)(D_801BBE1C + 0x5C) >> 8);
    *(u16 *)(D_801BBE1C + 0x98) = *(u16 *)(ret + 0x98) + (a >> 16);
    a = rsin_p5(angle) >> 4;
    a = a * (*(s32 *)(D_801BBE1C + 0x5C) >> 8);
    extra = *(s16 *)(D_801BBE1C + 0x62);
    *(u16 *)(D_801BBE1C + 0x94) = *(u16 *)(ret + 0x94) + (a >> 16);
    *(u16 *)(D_801BBE1C + 0x96) = *(u16 *)(ret + 0x96) + extra;
}

void func_801939B4(void) {
}

void func_801939BC(void) {
}

__asm__(".globl func_801939C4\nfunc_801939C4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E22BE1C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C5000A0\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x86040002\n\t.word 0x0C064477\n\t.word 0x00408021\n\t.word 0x00403021\n\t.word 0x84C40094\n\t.word 0x8E25BE1C\n\t.word 0x86020094\n\t.word 0x84A30052\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020094\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L80193A2C:\n\t.word 0x00042203\n\t.word 0x84A3005E\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20094\n\t.word 0x84C40096\n\t.word 0x86020096\n\t.word 0x84A30056\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020096\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L80193A68:\n\t.word 0x00042203\n\t.word 0x84A30062\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20096\n\t.word 0x84C40098\n\t.word 0x86020098\n\t.word 0x84A3005A\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020098\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L80193AA4:\n\t.word 0x00042203\n\t.word 0x84A30066\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20098\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

void func_80193AD0(void) {
}

__asm__(".globl func_80193AD8\nfunc_80193AD8:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C44BE1C\n\t.word 0x8C63BE10\n\t.word 0x9082001B\n\t.word 0x8485005E\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x8C8300A0\n\t.word 0x8C420064\n\t.word 0x84660000\n\t.word 0x8C430000\n\t.word 0x30C21000\n\t.word 0x84670002\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x84620008\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L80193B38:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08064ED3\n\t.word 0xA4820094\n\t.L80193B48:\n\t.word 0xA4850094\n\t.L80193B4C:\n\t.word 0x84850062\n\t.word 0x30C20800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000A\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L80193B78:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08064EE3\n\t.word 0xA4820096\n\t.L80193B88:\n\t.word 0xA4850096\n\t.L80193B8C:\n\t.word 0x84850066\n\t.word 0x30C20400\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L80193BB8:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08064EF3\n\t.word 0xA4820098\n\t.L80193BC8:\n\t.word 0xA4850098\n\t.L80193BCC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

void func_80193BD4(void) {
    s16 *p = *(s16 **)0x801BBE1C;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_80193BFC(void) {
}

__asm__(".globl func_80193C04\nfunc_80193C04:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x8E42BE1C\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C5000B8\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C064710\n\t.word 0x3C13801C\n\t.word 0x8E62BE00\n\t.word 0x8E44BE1C\n\t.word 0x8C4300FC\n\t.word 0x00000000\n\t.word 0xAC430064\n\t.word 0x8C8300BC\n\t.word 0x8C5100F0\n\t.word 0x1460000B\n\t.word 0x00000000\n\t.word 0x86260004\n\t.word 0x86220006\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004012\n\t.word 0x0C064581\n\t.word 0x00082040\n\t.word 0x8E43BE1C\n\t.word 0x00000000\n\t.word 0xAC6200BC\n\t.L80193C84:\n\t.word 0x8E42BE1C\n\t.word 0x8E63BE00\n\t.word 0x8C4200BC\n\t.word 0x00000000\n\t.word 0xAC620060\n\t.word 0x0C0646C8\n\t.word 0xAC620080\n\t.word 0x8E63BE00\n\t.word 0x00000000\n\t.word 0xAC620068\n\t.word 0x96030002\n\t.word 0x00000000\n\t.word 0xA4430000\n\t.word 0x96030004\n\t.word 0x00000000\n\t.word 0xA4430002\n\t.word 0x96230004\n\t.word 0x8E65BE00\n\t.word 0xA4430004\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0xACA30078\n\t.word 0x96240006\n\t.word 0x00603021\n\t.word 0xA4440006\n\t.word 0x00042400\n\t.word 0x8E42BE1C\n\t.word 0x00042403\n\t.word 0xACA4007C\n\t.word 0x24C4FFFF\n\t.word 0xACA4006C\n\t.word 0x84430094\n\t.word 0x00061040\n\t.word 0xACA20084\n\t.word 0x8CA2007C\n\t.word 0x00641824\n\t.word 0x1840002B\n\t.word 0xACA30070\n\t.word 0x02603821\n\t.L80193D20:\n\t.word 0x8CE2BE00\n\t.word 0x00000000\n\t.word 0x8C500060\n\t.word 0x8C430070\n\t.word 0x8C510064\n\t.word 0x8C420078\n\t.word 0x00032840\n\t.word 0x00433023\n\t.word 0x18C00007\n\t.word 0x02058021\n\t.L80193D48:\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x24C6FFFF\n\t.word 0xA6020000\n\t.word 0x1CC0FFFB\n\t.word 0x26100002\n\t.L80193D60:\n\t.word 0x8CE2BE00\n\t.word 0x00000000\n\t.word 0x8C460070\n\t.word 0x8C500060\n\t.word 0x18C00007\n\t.word 0x00000000\n\t.L80193D78:\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x24C6FFFF\n\t.word 0xA6020000\n\t.word 0x1CC0FFFB\n\t.word 0x26100002\n\t.L80193D90:\n\t.word 0x8CE3BE00\n\t.word 0x00000000\n\t.word 0x8C650084\n\t.word 0x8C620060\n\t.word 0x8C64007C\n\t.word 0x00451021\n\t.word 0xAC620060\n\t.word 0x8C620064\n\t.word 0x2484FFFF\n\t.word 0xAC64007C\n\t.word 0x00451021\n\t.word 0x1C80FFD8\n\t.word 0xAC620064\n\t.L80193DC4:\n\t.word 0x3C02801C\n\t.word 0x8C42BE00\n\t.word 0x00000000\n\t.word 0x8C440068\n\t.word 0x8C450080\n\t.word 0x0C02EC09\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1FC */

void func_80193E00(void) {
}

__asm__(".globl func_80193E08\nfunc_80193E08:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E22BE1C\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8C5000B8\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C064710\n\t.word 0x3C12801C\n\t.word 0x8E44BE00\n\t.word 0x00000000\n\t.word 0x8C8200FC\n\t.word 0x8C8300F0\n\t.word 0xAC820064\n\t.word 0x84620004\n\t.word 0x86130002\n\t.word 0x86100004\n\t.word 0xAC820078\n\t.word 0x84620006\n\t.word 0x8E23BE1C\n\t.word 0xAC82007C\n\t.word 0x84630096\n\t.word 0x2442FFFF\n\t.word 0xAC830070\n\t.word 0x00621824\n\t.word 0x0C0646C8\n\t.word 0xAC830070\n\t.word 0x00403021\n\t.word 0xA4D30000\n\t.word 0xA4D00002\n\t.word 0x8E44BE00\n\t.word 0x00000000\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C20006\n\t.word 0x8C820070\n\t.word 0x8C830078\n\t.word 0x00021040\n\t.word 0x00620018\n\t.word 0x8C850064\n\t.word 0x00C02021\n\t.word 0x00003812\n\t.word 0x0C02EC09\n\t.word 0x00E52821\n\t.word 0x8E42BE00\n\t.word 0x00000000\n\t.word 0x8C420070\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x0C0646C8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xA4530000\n\t.word 0x8E44BE00\n\t.word 0x00000000\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00501021\n\t.word 0xA4C20002\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x94820070\n\t.word 0x00000000\n\t.word 0xA4C20006\n\t.word 0x8C850064\n\t.word 0x0C02EC09\n\t.word 0x00C02021\n\t.L80193F48:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

void func_80193F68(void) {
}

void func_80193F70(void) {
}

void func_80193F78(void) {
}

void func_80193F80(void) {
}

void func_80193F88(void) {
}

void func_80193F90(void) {
}

void func_80193F98(void) {
}

void func_80193FA0(void) {
}

void func_80193FA8(void) {
}

void func_80193FB0(void) {
}

void func_80193FB8(void) {
}

void func_80193FC0(void) {
}


extern u8 *func_801916FC(s32 arg);


void *func_80193FC8(s16 arg0) {
    u8 *src = func_801916FC(arg0 & 0xFF);
    u8 *entity = func_80191604(0x80);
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

__asm__(".globl func_801940A0\nfunc_801940A0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x24040080\n\t.word 0xAFBF0018\n\t.word 0x0C064581\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C065098\n\t.word 0xAE11000C\n\t.word 0x3C0200D0\n\t.word 0x34420140\n\t.word 0x26040040\n\t.word 0xAE000054\n\t.word 0xAE020058\n\t.word 0x8E220028\n\t.word 0x2403FFFF\n\t.word 0xAE020078\n\t.word 0xAC82001C\n\t.word 0x8E25007C\n\t.word 0x02001021\n\t.word 0xAC830010\n\t.word 0x24430020\n\t.word 0xA4800024\n\t.word 0xAC800028\n\t.word 0xAC850020\n\t.word 0xA4400000\n\t.word 0xA4400002\n\t.word 0xA0600001\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_80194130\nfunc_80194130:\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x26110010\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400019\n\t.word 0x26120020\n\t.word 0x96030002\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x14400014\n\t.word 0x00000000\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x30620002\n\t.word 0x1440000E\n\t.word 0x02202021\n\t.word 0x0C02F28F\n\t.word 0x02402821\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x02202021\n\t.word 0x92060009\n\t.word 0x0C02F3DB\n\t.word 0x02402821\n\t.L801941B0:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08065073\n\t.word 0xA6020000\n\t.L801941C4:\n\t.word 0x0C02F108\n\t.word 0x02202021\n\t.L801941CC:\n\t.word 0x3C02801C\n\t.word 0x8C45BE00\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x24A500E0\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020000\n\t.L801941F8:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

void func_80194214(u8 *a0) {
    extern void func_80192CA4(u8 *), func_80194130(u8 *);
    func_80192CA4(a0);
    *(u16 *)(a0 + 2) &= 0xFFFD;
    func_80194130(a0);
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

void func_80194260(Fam4Ctx *arg0) {
    Fam4Vec *p = arg0->b;

    *(Fam4V3 *)((u8 *)arg0 + 0x10) = *(Fam4V3 *)((u8 *)p + 0x60);
    p = *(Fam4Vec **)((u8 *)p + 0x64);
    *(Fam4V4 *)((u8 *)arg0 + 0x30) = *(Fam4V4 *)p;
}

void func_801942B0(void) {
    extern s32 D_801BBE20;
    s32 r = func_80193FC8(*(s16 *)(D_801BBE20 + 0x2));
    *(s32 *)(D_801BBE1C + 0xBC) = r;
    func_80191188(3);
    D_801BBE20 += 4;
}

__asm__(".globl func_80194308\nfunc_80194308:\n\t.word 0x3C08801C\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C42BE04\n\t.word 0x8D06BE20\n\t.word 0x9442004A\n\t.word 0x84C70002\n\t.word 0x00022302\n\t.word 0x8C62BE1C\n\t.word 0x24030001\n\t.word 0x8C4500BC\n\t.word 0x1083000D\n\t.word 0x24C20002\n\t.word 0x28820002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10800012\n\t.word 0x00073827\n\t.word 0x080650EA\n\t.word 0x00000000\n\t.L80194358:\n\t.word 0x24020008\n\t.word 0x10820009\n\t.word 0x24C30004\n\t.word 0x080650EA\n\t.word 0x00000000\n\t.L8019436C:\n\t.word 0xACA2007C\n\t.word 0x94A20002\n\t.word 0x24C30006\n\t.word 0xAD03BE20\n\t.word 0x080650E9\n\t.word 0x34420004\n\t.L80194384:\n\t.word 0x94A20002\n\t.word 0xAD03BE20\n\t.word 0x080650E9\n\t.word 0x00471025\n\t.L80194394:\n\t.word 0x94A20002\n\t.word 0x24C30004\n\t.word 0xAD03BE20\n\t.word 0x00471024\n\t.L801943A4:\n\t.word 0xA4A20002\n\t.L801943A8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

extern s32 D_801BBE20;
void func_801943B0(void) {
    func_80194214(*(s32 *)((u8 *)D_801BBE1C + 0xBC));
    D_801BBE20 += 0x2;
}

void func_801943EC(void) {
}

__asm__(".globl func_801943F4\nfunc_801943F4:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB1001C\n\t.word 0x0C064B29\n\t.word 0xAFB00018\n\t.word 0x3C10801C\n\t.word 0x8E02BE1C\n\t.word 0x00000000\n\t.word 0x8C4400BC\n\t.word 0x0C06504C\n\t.word 0x3C11801C\n\t.word 0x3C03801C\n\t.word 0x8E02BE1C\n\t.word 0x8E27BE08\n\t.word 0x8C63BE04\n\t.word 0x8C4400BC\n\t.word 0x8CE20074\n\t.word 0x24850040\n\t.word 0x24840030\n\t.word 0xACA20004\n\t.word 0x8C66004C\n\t.word 0x8CE2007C\n\t.word 0x24070004\n\t.word 0x0C02EC6D\n\t.word 0xAFA20010\n\t.word 0x8E23BE08\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_8019447C(void) {
}


void func_80194484(void) {
    D_801BBE20 += 8;
}

void func_8019449C(void) {
}

void func_801944A4(void) {
}

void func_801944AC(void) {
}

void func_801944B4(void) {
}

void func_801944BC(void) {
}

__asm__(".globl func_801944C4\nfunc_801944C4:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C02801C\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C42BE08\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L80194540:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801945E4:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801945F8:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L8019460C:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801946D4:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L801946EC:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L80194710:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801947DC:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801947F0:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L80194804:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L80194818:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L801948BC:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801948FC:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L80194920:\n\t.word 0x3C02801C\n\t.word 0x8C42BE08\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

void func_80194964(void) {
}

void func_8019496C(void) {
}

void func_80194974(void) {
}

void func_8019497C(void) {
}

void func_80194984(void) {
}

void func_8019498C(void) {
}

__asm__(".globl func_80194994\nfunc_80194994:\n\t.word 0x28820FFF\n\t.word 0x10400015\n\t.word 0x00A04021\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x00000000\n\t.word 0x8C43004C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D050000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD050000\n\t.word 0x8C440000\n\t.word 0x01064024\n\t.word 0x00872024\n\t.word 0x00882025\n\t.word 0xAC440000\n\t.L801949F0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801949F8(void) {
}

void func_80194A00(void) {
}

void func_80194A08(void) {
}

void func_80194A10(void) {
}

void func_80194A18(void) {
}

void func_80194A20(void) {
}

void func_80194A28(void) {
}

void func_80194A30(void) {
}

void func_80194A38(void) {
}

void func_80194A40(void) {
}

void func_80194A48(void) {
}

void func_80194A50(void) {
}

void func_80194A58(void) {
}

void func_80194A60(void) {
}

void func_80194A68(void) {
}

void func_80194A70(void) {
}

__asm__(".globl func_80194A78\nfunc_80194A78:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x3C17801C\n\t.word 0x8EE5BE1C\n\t.word 0xAFBF0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CA200BC\n\t.word 0x00000000\n\t.word 0x144000A1\n\t.word 0x0040A821\n\t.word 0x8CB300B8\n\t.word 0x00000000\n\t.word 0x96710008\n\t.word 0x00000000\n\t.word 0x001120C0\n\t.word 0x00912021\n\t.word 0x000420C0\n\t.word 0x0C064581\n\t.word 0x24840020\n\t.word 0x0040A821\n\t.word 0x8EE3BE1C\n\t.word 0x24020001\n\t.word 0xAC7500BC\n\t.word 0xA6B10002\n\t.word 0xA6A20000\n\t.word 0xA6A20004\n\t.word 0x9662000E\n\t.word 0x00000000\n\t.word 0xA6A20008\n\t.word 0x9662000A\n\t.word 0x00000000\n\t.word 0xA6A2000A\n\t.word 0x9662000C\n\t.word 0xA6A0000E\n\t.word 0xA6A2000C\n\t.word 0x96620010\n\t.word 0x00000000\n\t.word 0xA6A20010\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x0C064477\n\t.word 0xA6A20006\n\t.word 0x3C11801C\n\t.word 0x8E23BE00\n\t.word 0x8EE7BE1C\n\t.word 0x0040B021\n\t.word 0xAC760098\n\t.word 0x84E80094\n\t.word 0x84F20096\n\t.word 0x84F00098\n\t.word 0x26B40020\n\t.word 0xA6A80020\n\t.word 0xA6920002\n\t.word 0xA6900004\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400011\n\t.word 0x02002821\n\t.word 0x01002021\n\t.word 0x84E60076\n\t.word 0x84E7007E\n\t.word 0x00863021\n\t.word 0x0C0648FC\n\t.word 0x02073821\n\t.word 0x02002821\n\t.word 0x26B00068\n\t.word 0x8EE3BE1C\n\t.word 0x30420FFF\n\t.word 0xA6020006\n\t.word 0xA6820006\n\t.word 0x8466007A\n\t.word 0x8467007E\n\t.word 0x080652FE\n\t.word 0x02402021\n\t.L80194BC0:\n\t.word 0x01002021\n\t.word 0x86660002\n\t.word 0x86670006\n\t.word 0x00863021\n\t.word 0x0C0648FC\n\t.word 0x02073821\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x26B00068\n\t.word 0x30420FFF\n\t.word 0xA6020006\n\t.word 0xA6820006\n\t.word 0x86660004\n\t.word 0x86670006\n\t.L80194BF8:\n\t.word 0x00863021\n\t.word 0x0C0648FC\n\t.word 0x00A73821\n\t.word 0x00409021\n\t.word 0x02402021\n\t.word 0x30820FFF\n\t.word 0xA602000E\n\t.word 0x0C00FB59\n\t.word 0xA682000E\n\t.word 0x8E23BE00\n\t.word 0x00000000\n\t.word 0xA46200D2\n\t.word 0x86920006\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x8E23BE00\n\t.word 0x02402021\n\t.word 0x0C00FB59\n\t.word 0xA46200D4\n\t.word 0x8E23BE00\n\t.word 0x00000000\n\t.word 0xA46200D0\n\t.word 0x3C04801C\n\t.word 0x3C10801C\n\t.word 0x8E06BE00\n\t.word 0x2484BF2C\n\t.word 0x24C500D0\n\t.word 0x0C064A51\n\t.word 0x24C600A0\n\t.word 0x8E04BE00\n\t.word 0x00408821\n\t.word 0x0C0101A9\n\t.word 0x248400A0\n\t.word 0x86810000\n\t.word 0x86820002\n\t.word 0x86830004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x00002821\n\t.word 0x3C10801C\n\t.word 0x8E02BE1C\n\t.word 0x02803021\n\t.word 0x84440090\n\t.word 0x0C0656F4\n\t.word 0x02203821\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400004\n\t.word 0x00009021\n\t.word 0x8E02BE1C\n\t.word 0x00000000\n\t.word 0x8452008C\n\t.L80194CD0:\n\t.word 0x00000000\n\t.word 0x02402821\n\t.word 0x3C02801C\n\t.word 0x26900048\n\t.word 0x8C42BE1C\n\t.word 0x02003021\n\t.word 0x84440090\n\t.word 0x0C0656F4\n\t.word 0x02203821\n\t.word 0x3C11801C\n\t.word 0x8E23BE00\n\t.word 0x00000000\n\t.word 0xAC740068\n\t.word 0xAC70006C\n\t.word 0x96B20000\n\t.word 0x00000000\n\t.word 0xAC720080\n\t.word 0x96A20004\n\t.word 0x00000000\n\t.word 0xAC620078\n\t.word 0x96A40008\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E23BE00\n\t.word 0x0806543A\n\t.word 0xAC62009C\n\t.L80194D38:\n\t.word 0x96A40006\n\t.word 0x0C064477\n\t.word 0x3C10801C\n\t.word 0x8E03BE00\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x96A40008\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8E04BE00\n\t.word 0x8C63BE04\n\t.word 0xAC82009C\n\t.word 0x80620045\n\t.word 0x00000000\n\t.word 0x144000DD\n\t.word 0x3C02801C\n\t.word 0x8EE2BE1C\n\t.word 0x00000000\n\t.word 0x8443008C\n\t.word 0x00000000\n\t.word 0x0461001C\n\t.word 0x2402FFFE\n\t.word 0x10620008\n\t.word 0x00000000\n\t.word 0x96A2000E\n\t.word 0x96A30002\n\t.word 0x24420001\n\t.word 0x3052FFFF\n\t.word 0x0243182A\n\t.word 0x106002C9\n\t.word 0xA6A2000E\n\t.L80194DB8:\n\t.word 0x96A20000\n\t.word 0x96A30002\n\t.word 0x00000000\n\t.word 0x0043001B\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80194DD4:\n\t.word 0x00001810\n\t.word 0x8E04BE00\n\t.word 0x000310C0\n\t.word 0x00431021\n\t.word 0x8EE3BE1C\n\t.word 0x000210C0\n\t.word 0x8C6300BC\n\t.word 0x24420020\n\t.word 0x00621821\n\t.word 0x0806543A\n\t.word 0xAC83006C\n\t.L80194E00:\n\t.word 0x96A20004\n\t.word 0x96A30002\n\t.word 0x24520001\n\t.word 0x96A20000\n\t.word 0x0243182A\n\t.word 0x24420001\n\t.word 0x10600002\n\t.word 0xA6A20000\n\t.word 0xA6B20004\n\t.L80194E24:\n\t.word 0x8EE5BE1C\n\t.word 0x00000000\n\t.word 0x8CB500BC\n\t.word 0x8E03BE00\n\t.word 0x96B20000\n\t.word 0x00000000\n\t.word 0xAC720080\n\t.word 0x96B10002\n\t.word 0x00000000\n\t.word 0x0251001A\n\t.word 0x16200002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80194E58:\n\t.word 0x2401FFFF\n\t.word 0x16210004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80194E70:\n\t.word 0x00003810\n\t.word 0x2652FFFF\n\t.word 0x000710C0\n\t.word 0x00471021\n\t.word 0x0251001A\n\t.word 0x16200002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80194E90:\n\t.word 0x2401FFFF\n\t.word 0x16210004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80194EA8:\n\t.word 0x00003810\n\t.word 0x8C760098\n\t.word 0x26B40020\n\t.word 0x000210C0\n\t.word 0x02821021\n\t.word 0xAC62006C\n\t.word 0x8C73006C\n\t.word 0x000710C0\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x02821021\n\t.word 0xAC620068\n\t.word 0x96A20004\n\t.word 0x00000000\n\t.word 0xAC620078\n\t.word 0x96A20010\n\t.word 0x8C740068\n\t.word 0x30420001\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x24A40094\n\t.word 0x02802821\n\t.word 0x0C0656CF\n\t.word 0x02603021\n\t.word 0x8E03BE00\n\t.word 0x080653C9\n\t.word 0xAC620094\n\t.L80194F14:\n\t.word 0x26C40094\n\t.word 0x02802821\n\t.word 0x0C06565B\n\t.word 0x02603021\n\t.L80194F24:\n\t.word 0x3C12801C\n\t.word 0x3C04801C\n\t.word 0x8E46BE00\n\t.word 0x2484BF2C\n\t.word 0x24C500E0\n\t.word 0x0C064A51\n\t.word 0x24C600A0\n\t.word 0x8E44BE00\n\t.word 0x00408821\n\t.word 0x0C0101A9\n\t.word 0x248400A0\n\t.word 0x86810000\n\t.word 0x86820002\n\t.word 0x86830004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400024\n\t.word 0x02603021\n\t.word 0x3C10801C\n\t.word 0x8E02BE1C\n\t.word 0x8E43BE00\n\t.word 0x84440090\n\t.word 0x8C650094\n\t.word 0x0C0656F4\n\t.word 0x02203821\n\t.word 0x00004021\n\t.word 0x26660004\n\t.word 0x8E02BE1C\n\t.word 0x86630000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x00839023\n\t.word 0x86630002\n\t.word 0x84440098\n\t.word 0x86620004\n\t.word 0x00A38823\n\t.word 0x00823823\n\t.L80194FC8:\n\t.word 0x96620000\n\t.word 0x25080001\n\t.word 0x00521021\n\t.word 0xA6620000\n\t.word 0x26730008\n\t.word 0x94C2FFFE\n\t.word 0x94C30000\n\t.word 0x00511021\n\t.word 0x00671821\n\t.word 0xA4C2FFFE\n\t.word 0xA4C30000\n\t.word 0x29020009\n\t.word 0x1440FFF3\n\t.word 0x24C60008\n\t.word 0x0806543B\n\t.word 0x3C02801C\n\t.L80195008:\n\t.word 0x3C10801C\n\t.word 0x8E02BE1C\n\t.word 0x00000000\n\t.word 0x84440090\n\t.word 0x8445008C\n\t.word 0x0C0656F4\n\t.word 0x02203821\n\t.word 0x86720000\n\t.word 0x8E03BE1C\n\t.word 0x00121400\n\t.word 0xA4720094\n\t.word 0xAC62005C\n\t.word 0x86710002\n\t.word 0x00000000\n\t.word 0x00111400\n\t.word 0xA4710096\n\t.word 0xAC620060\n\t.word 0x86670004\n\t.word 0x00000000\n\t.word 0x00071400\n\t.word 0xA4670098\n\t.word 0xAC620064\n\t.word 0x86C20094\n\t.word 0x00000000\n\t.word 0x00529023\n\t.word 0x02520018\n\t.word 0x86C20096\n\t.word 0x00009012\n\t.word 0x00518823\n\t.word 0x00000000\n\t.word 0x02310018\n\t.word 0x86C20098\n\t.word 0x00008812\n\t.word 0x00473823\n\t.word 0x00000000\n\t.word 0x00E70018\n\t.word 0x02512021\n\t.word 0x00003812\n\t.word 0x0C00FD29\n\t.word 0x00872021\n\t.word 0x86C3008E\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x14600006\n\t.word 0x00000000\n\t.word 0x8E03BE1C\n\t.word 0x00000000\n\t.word 0x9462004A\n\t.word 0x08065439\n\t.word 0x34420001\n\t.L801950D0:\n\t.word 0x8E03BE1C\n\t.word 0x00000000\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x3042FFFE\n\t.L801950E4:\n\t.word 0xA462004A\n\t.L801950E8:\n\t.word 0x3C02801C\n\t.L801950EC:\n\t.word 0x8C43BE1C\n\t.word 0x00000000\n\t.word 0x8C7500BC\n\t.word 0x00000000\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x3C02801C\n\t.word 0x8463008E\n\t.word 0x08065448\n\t.word 0x00000000\n\t.L8019511C:\n\t.word 0x86C3008C\n\t.L80195120:\n\t.word 0x8C42BE00\n\t.word 0x00031900\n\t.word 0xAC430090\n\t.word 0x3C11801C\n\t.word 0x3C10801C\n\t.word 0x8E23BE00\n\t.word 0x8E02BE08\n\t.word 0x8C670090\n\t.word 0x8C76009C\n\t.word 0x8C420074\n\t.word 0x86C40094\n\t.word 0x86C80096\n\t.word 0x86C90098\n\t.word 0x86C5008C\n\t.word 0x86CA008E\n\t.word 0x86CB0090\n\t.word 0x24420100\n\t.word 0xAC620084\n\t.word 0x00403021\n\t.word 0x96A2000A\n\t.word 0x00084200\n\t.word 0x00882025\n\t.word 0x00094C00\n\t.word 0x00892025\n\t.word 0x3C080200\n\t.word 0x00882025\n\t.word 0x000A5200\n\t.word 0x00AA2825\n\t.word 0x000B5C00\n\t.word 0xAC6200F0\n\t.word 0x96A2000C\n\t.word 0x00AB2825\n\t.word 0xAC6200F4\n\t.word 0x96A20002\n\t.word 0x00A82825\n\t.word 0x0C065763\n\t.word 0xAC6200F8\n\t.word 0x0C064CF8\n\t.word 0x00009021\n\t.word 0x96A20000\n\t.word 0x96A30002\n\t.word 0x00000000\n\t.word 0x0043001B\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801951D8:\n\t.word 0x00002010\n\t.word 0x8E05BE08\n\t.word 0x02208021\n\t.word 0x3C03801C\n\t.word 0x8C63BE1C\n\t.word 0x8CB1007C\n\t.word 0x8C6300BC\n\t.word 0x000410C0\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x24420020\n\t.word 0x00621821\n\t.word 0x8E02BE00\n\t.word 0x0060A021\n\t.word 0xAC54006C\n\t.word 0x8CB30074\n\t.L80195218:\n\t.word 0x02802021\n\t.word 0x02602821\n\t.word 0x26940008\n\t.word 0x8E06BE00\n\t.word 0x26520001\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0xAE620004\n\t.word 0x2A420009\n\t.word 0x1440FFF5\n\t.word 0x26730008\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C45BE00\n\t.word 0x8C64BE1C\n\t.word 0xACA0007C\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C033800\n\t.word 0x00431025\n\t.word 0xACA20060\n\t.word 0x84820092\n\t.word 0x3C03E100\n\t.word 0x00431025\n\t.word 0xACA20064\n\t.word 0x96A30004\n\t.word 0x00000000\n\t.word 0xACA30088\n\t.word 0x96A2000E\n\t.word 0x8CB60084\n\t.word 0x10400005\n\t.word 0x00409021\n\t.word 0x001210C0\n\t.word 0x02C2B021\n\t.word 0x00721023\n\t.word 0xACA20088\n\t.L801952B0:\n\t.word 0x3C02801C\n\t.L801952B4:\n\t.word 0x8C45BE00\n\t.word 0x00000000\n\t.word 0x8CA3007C\n\t.word 0x8CA20088\n\t.word 0x24640001\n\t.word 0x0044102A\n\t.word 0x1440017E\n\t.word 0xACA4007C\n\t.word 0x96A20000\n\t.word 0x96A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801952F0:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80195308:\n\t.word 0x00003810\n\t.word 0x00801021\n\t.word 0x3C03801C\n\t.word 0x8C63BE1C\n\t.word 0x30520001\n\t.word 0x8C6300BC\n\t.word 0x000710C0\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x24420020\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x8C42BE08\n\t.word 0x0060A021\n\t.word 0xACB40068\n\t.word 0x8C430074\n\t.word 0x001211C0\n\t.word 0x16400005\n\t.word 0x00629821\n\t.word 0x24620080\n\t.word 0xACA30070\n\t.word 0x080654DC\n\t.word 0xACA20074\n\t.L80195364:\n\t.word 0x24620080\n\t.word 0xACA30074\n\t.word 0xACA20070\n\t.L80195370:\n\t.word 0x00009021\n\t.L80195374:\n\t.word 0x96810000\n\t.word 0x96820002\n\t.word 0x96830004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA6E0000\n\t.word 0x26620004\n\t.word 0x48019800\n\t.word 0x00000000\n\t.word 0xA4410000\n\t.word 0x26730008\n\t.word 0x26520001\n\t.word 0x2A420009\n\t.word 0x1440FFED\n\t.word 0x26940008\n\t.word 0x3C10801C\n\t.word 0x8E03BE00\n\t.word 0x00000000\n\t.word 0x8C730070\n\t.word 0x8C740074\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820008\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820018\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620008\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620018\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684000C\n\t.word 0x9682001C\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662000C\n\t.word 0x9663001C\n\t.word 0x00822021\n\t.word 0x0C065642\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E03BE00\n\t.word 0x00000000\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820020\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620010\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620020\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x96840014\n\t.word 0x96820024\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620014\n\t.word 0x96630024\n\t.word 0x00822021\n\t.word 0x0C065642\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E02BE00\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820018\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620018\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684001C\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662001C\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C065642\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E02BE00\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820020\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620020\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x96840024\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620024\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C065642\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E03BE00\n\t.word 0x00000000\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820028\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820038\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620028\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620038\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684002C\n\t.word 0x9682003C\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662002C\n\t.word 0x9663003C\n\t.word 0x00822021\n\t.word 0x0C065642\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E03BE00\n\t.word 0x00000000\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820030\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820040\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620030\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620040\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x96840034\n\t.word 0x96820044\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620034\n\t.word 0x96630044\n\t.word 0x00822021\n\t.word 0x0C065642\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E02BE00\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820038\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620038\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684003C\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662003C\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C065642\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E02BE00\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820040\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620040\n\t.word 0x02202821\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x26D60008\n\t.word 0xAE220028\n\t.word 0x96840044\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620044\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C065642\n\t.word 0x00832021\n\t.word 0x080654AD\n\t.word 0x3C02801C\n\t.L801958C8:\n\t.word 0x3C02801C\n\t.word 0x8C42BE08\n\t.word 0x00000000\n\t.word 0xAC51007C\n\t.L801958D8:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE90 */

__asm__(".globl func_80195908\nfunc_80195908:\n\t.word 0x04810002\n\t.word 0x00A04021\n\t.word 0x24840003\n\t.L80195914:\n\t.word 0x3C02801C\n\t.word 0x8C43BE04\n\t.word 0x00041183\n\t.word 0x8C63004C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D050000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD050000\n\t.word 0x8C440000\n\t.word 0x01064024\n\t.word 0x00872024\n\t.word 0x00882025\n\t.word 0xAC440000\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

extern s32 func_801923F0(s16, s16, s16, s16);
extern s16 func_80195AAC(s16, s32, s16);
extern s32 rsin(s16);
extern s32 rcos(s16);

void func_8019596C(u8 *arg0, u8 *arg1, u8 *arg2) {
    s32 s7 = *(s16 *)arg1;
    s32 s5 = *(s16 *)(arg1 + 4);
    s32 s3 = *(s16 *)(arg0 + 4);
    s32 s2 = *(s16 *)(arg1 + 2);
    s32 s4 = *(s16 *)(arg0 + 2);
    s16 v;
    s16 s0;
    s32 r;
    u8 *base;
    u8 *b;
    u8 *a;

    *(s16 *)(arg2 + 6) = func_80195AAC(*(s16 *)(arg1 + 6), func_801923F0(s7, *(s16 *)(arg1 + 4), *(s16 *)arg0, s3), *(s16 *)(D_801BBE1C + 0x8E));
    v = func_80195AAC(*(s16 *)(arg1 + 0xE), func_801923F0(s2, s5, s4, s3), *(s16 *)(D_801BBE1C + 0x8E));
    *(s16 *)(arg2 + 0xE) = v;
    base = D_801BBE00;
    r = (rsin(v) << 12) >> 12;
    a = base + 0xE0;
    b = base + 0xF0;
    *(s16 *)(a + 2) = r;
    *(s16 *)(b + 2) = r + s2;
    s0 = *(s16 *)(arg2 + 6);
    r = (rcos(s0) << 12) >> 12;
    *(s16 *)(a + 4) = r;
    *(s16 *)(b + 4) = r + s5;
    r = (rsin(s0) << 12) >> 12;
    *(s16 *)(base + 0xE0) = r;
    *(s16 *)b = r + s7;
}

__asm__(".globl func_80195AAC\nfunc_80195AAC:\n\t.word 0x30840FFF\n\t.word 0x30A50FFF\n\t.word 0x00A01821\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00641023\n\t.word 0x24631000\n\t.word 0x00641023\n\t.L80195ACC:\n\t.word 0x28420800\n\t.word 0x1440000D\n\t.word 0x00A01821\n\t.word 0x00861023\n\t.word 0x30440FFF\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00641023\n\t.word 0x24631000\n\t.word 0x00641023\n\t.L80195AF4:\n\t.word 0x28420800\n\t.word 0x1040000E\n\t.word 0x00000000\n\t.word 0x080656CD\n\t.word 0x00602021\n\t.L80195B08:\n\t.word 0x00861021\n\t.word 0x30440FFF\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00641023\n\t.word 0x24631000\n\t.word 0x00641023\n\t.L80195B24:\n\t.word 0x28420800\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x00602021\n\t.L80195B34:\n\t.word 0x03E00008\n\t.word 0x30820FFF"); /* 0x90 */

__asm__(".globl func_80195B3C\nfunc_80195B3C:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84AB0000\n\t.word 0x84830000\n\t.word 0x00000000\n\t.word 0x006B3823\n\t.word 0x00E70018\n\t.word 0x84AA0002\n\t.word 0x84880002\n\t.word 0x00005812\n\t.word 0x010A3023\n\t.word 0x00000000\n\t.word 0x00C60018\n\t.word 0x84A90004\n\t.word 0x84850004\n\t.word 0x00005012\n\t.word 0x3C02801C\n\t.word 0x00A92023\n\t.word 0x00840018\n\t.word 0x8C42BE00\n\t.word 0x00000000\n\t.word 0xA44300F0\n\t.word 0x244300F0\n\t.word 0xA4680002\n\t.word 0xA4650004\n\t.word 0xA44700E0\n\t.word 0x244200E0\n\t.word 0xA4460002\n\t.word 0xA4440004\n\t.word 0x016A2021\n\t.word 0x00004812\n\t.word 0x0C00FD29\n\t.word 0x00892021\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_80195BD0\nfunc_80195BD0:\n\t.word 0x27BDFFC0\n\t.word 0xAFB60030\n\t.word 0x3C16801C\n\t.word 0xAFB30024\n\t.word 0x8ED3BE00\n\t.word 0xAFB40028\n\t.word 0x0080A021\n\t.word 0xAFB5002C\n\t.word 0x00C0A821\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x96A80006\n\t.word 0x00A01821\n\t.word 0xA7A80010\n\t.word 0x96A8000E\n\t.word 0x267200F0\n\t.word 0x10E00003\n\t.word 0xA7A80012\n\t.word 0x00141027\n\t.word 0x24540001\n\t.L80195C30:\n\t.word 0x02402021\n\t.word 0x02A02821\n\t.word 0x266600FC\n\t.word 0x0003B823\n\t.word 0xA66000F0\n\t.word 0xA6400002\n\t.word 0x0C010339\n\t.word 0xA6570004\n\t.word 0x02402021\n\t.word 0xA67400F0\n\t.word 0xA6400002\n\t.word 0xA6570004\n\t.word 0x8EC6BE00\n\t.word 0x26A50008\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0x0014F023\n\t.word 0xA67E00F0\n\t.word 0x8EC6BE00\n\t.word 0x26A50010\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x00141040\n\t.word 0x00541021\n\t.word 0x00021240\n\t.word 0x04410002\n\t.word 0x02402021\n\t.word 0x24420FFF\n\t.L80195CA4:\n\t.word 0x00028303\n\t.word 0xA67000F0\n\t.word 0x8EC6BE00\n\t.word 0x26A50018\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0x00108823\n\t.word 0xA67100F0\n\t.word 0x8EC6BE00\n\t.word 0x26A50020\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA66000F0\n\t.word 0xA6540002\n\t.word 0xA6570004\n\t.word 0x8EC6BE00\n\t.word 0x26A50028\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA65E0002\n\t.word 0x8EC6BE00\n\t.word 0x26A50030\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA6500002\n\t.word 0x8EC6BE00\n\t.word 0x26A50038\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA4910002\n\t.word 0x8EC6BE00\n\t.word 0x26A50040\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x97A80010\n\t.word 0x00000000\n\t.word 0xA6A80006\n\t.word 0x97A80012\n\t.word 0x00000000\n\t.word 0xA6A8000E\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1BC */

__asm__(".globl func_80195D8C\nfunc_80195D8C:\n\t.word 0x3C0B3A00\n\t.word 0x488B3000\n\t.word 0x00C04021\n\t.word 0x3C0602FF\n\t.word 0x3C02801C\n\t.word 0x34C6FFFF\n\t.word 0x00862024\n\t.word 0x3C033800\n\t.word 0x00832025\n\t.word 0x00A62824\n\t.word 0x00A32825\n\t.word 0x8C42BE00\n\t.word 0x2406003A\n\t.word 0x244A00E0\n\t.word 0x8C4700F0\n\t.word 0x244900E4\n\t.word 0xAC4400E0\n\t.word 0x10E00038\n\t.word 0xAC4500E4\n\t.word 0x24021000\n\t.word 0x0047001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80195DEC:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80195E04:\n\t.word 0x00002812\n\t.word 0x18E0002A\n\t.word 0x00001821\n\t.word 0x25040007\n\t.L80195E14:\n\t.word 0x48834000\n\t.word 0x914C0000\n\t.word 0x914D0001\n\t.word 0x914E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA10C0000\n\t.word 0xA10D0001\n\t.word 0xA10E0002\n\t.word 0xA086FFFC\n\t.word 0x48834000\n\t.word 0x912C0000\n\t.word 0x912D0001\n\t.word 0x912E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x25020004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0xA0860000\n\t.word 0x24840008\n\t.word 0x25080008\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD9\n\t.word 0x00651821\n\t.L80195EB4:\n\t.word 0x3C02801C\n\t.word 0x8C42BE00\n\t.word 0x00000000\n\t.word 0x8C4400F4\n\t.word 0x8C4300F0\n\t.word 0x00000000\n\t.word 0x00833823\n\t.word 0x8C4300E0\n\t.word 0x8C4200E4\n\t.word 0x18E00006\n\t.word 0x00000000\n\t.L80195EE0:\n\t.word 0xAD030000\n\t.word 0xAD020004\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFFC\n\t.word 0x25080008\n\t.L80195EF4:\n\t.word 0x3C02801C\n\t.word 0x8C42BE00\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00623823\n\t.word 0x10E0003A\n\t.word 0x3C02801C\n\t.word 0x24031000\n\t.word 0x00601021\n\t.word 0x0047001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80195F30:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80195F48:\n\t.word 0x00002812\n\t.word 0x18E0002B\n\t.word 0x3C02801C\n\t.word 0x25040007\n\t.L80195F58:\n\t.word 0x48834000\n\t.word 0x914C0000\n\t.word 0x914D0001\n\t.word 0x914E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA10C0000\n\t.word 0xA10D0001\n\t.word 0xA10E0002\n\t.word 0xA086FFFC\n\t.word 0x48834000\n\t.word 0x912C0000\n\t.word 0x912D0001\n\t.word 0x912E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x25020004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0xA0860000\n\t.word 0x24840008\n\t.word 0x25080008\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD9\n\t.word 0x00651823\n\t.word 0x3C02801C\n\t.L80195FFC:\n\t.word 0x8C42BE00\n\t.word 0x00000000\n\t.word 0x8C4700F8\n\t.word 0x00000000\n\t.word 0x18E00007\n\t.word 0x00000000\n\t.word 0x3C023A00\n\t.L80196018:\n\t.word 0xAD020000\n\t.word 0xAD020004\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFFC\n\t.word 0x25080008\n\t.L8019602C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A8 */

void func_80196034(void) {
}

void func_8019603C(void) {
}

void func_80196044(void) {
}

void func_8019604C(void) {
}

void func_80196054(void) {
}

void func_8019605C(void) {
}

void func_80196064(void) {
}

void func_8019606C(void) {
}

void func_80196074(void) {
    extern u8 *D_801BBE1C;
    extern s32 D_801BBE20;
    extern void func_80191188(s32);
    *(u8 *)(D_801BBE1C + 0x18) = 0;
    *(u16 *)(D_801BBE1C + 0x48) = 0;
    func_80191188(0x4);
    D_801BBE20 += 2;
}

__asm__(".globl func_801960B8\nfunc_801960B8:\n\t.word 0x3C02801C\n\t.word 0x8C43BE1C\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L801960F0:\n\t.word 0x3C02801C\n\t.word 0x8C47BE00\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L80196124:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L80196130:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C02801C\n\t.word 0x8C43BE00\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L80196150:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L8019615C:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C02801C\n\t.word 0x8C43BE00\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L8019617C:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L80196188:\n\t.word 0x00042200\n\t.word 0x3C13801C\n\t.word 0x8E62BE08\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C10801C\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E02BE04\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C02801C\n\t.word 0x8C42BE00\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E02BE04\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E62BE08\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L801962A0:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

__asm__(".globl func_801962C0\nfunc_801962C0:\n\t.word 0x27BDFFC0\n\t.word 0xAFB1001C\n\t.word 0x3C11801C\n\t.word 0x8E22BE1C\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB00018\n\t.word 0x8C5300B8\n\t.word 0x00000000\n\t.word 0x86720000\n\t.word 0x0C06475C\n\t.word 0x02402021\n\t.word 0x3C10801C\n\t.word 0x8E02BE00\n\t.word 0x00000000\n\t.word 0x8C4300FC\n\t.word 0x02402021\n\t.word 0x0C06477A\n\t.word 0xAC430068\n\t.word 0x8E03BE00\n\t.word 0x8E24BE1C\n\t.word 0xAC62006C\n\t.word 0x908200DE\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400002\n\t.word 0x2402FFFF\n\t.word 0x8C8200C0\n\t.L80196348:\n\t.word 0x0C064BD1\n\t.word 0xAC620064\n\t.word 0x0000B821\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x00609021\n\t.word 0x8C42BE08\n\t.word 0x8E44BE00\n\t.word 0x8C530074\n\t.word 0x3C02801C\n\t.word 0x8C43BE1C\n\t.word 0x24020800\n\t.word 0xA48200C4\n\t.word 0x26700014\n\t.word 0x84750098\n\t.word 0x84620096\n\t.word 0x84740094\n\t.word 0x00028900\n\t.L80196390:\n\t.word 0x0C00FB59\n\t.word 0x02202021\n\t.word 0x00540018\n\t.word 0x02602821\n\t.word 0x02358821\n\t.word 0x26F70001\n\t.word 0x8E43BE00\n\t.word 0x2402F810\n\t.word 0x246400C0\n\t.word 0x246600F8\n\t.word 0x246700FC\n\t.word 0xA46200C0\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C010379\n\t.word 0xA46200C2\n\t.word 0xA602FFF0\n\t.word 0x8E42BE00\n\t.word 0x26650008\n\t.word 0x244400C0\n\t.word 0x244600F8\n\t.word 0x244700FC\n\t.word 0x0C010379\n\t.word 0xA44000C0\n\t.word 0x26650010\n\t.word 0xA602FFF8\n\t.word 0x8E43BE00\n\t.word 0x240207F0\n\t.word 0x246400C0\n\t.word 0x246600F8\n\t.word 0x246700FC\n\t.word 0x0C010379\n\t.word 0xA46200C0\n\t.word 0xA6020000\n\t.word 0x8E43BE00\n\t.word 0x26730018\n\t.word 0x946200C4\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA46200C4\n\t.word 0x2AE2007F\n\t.word 0x1440FFD6\n\t.word 0x26100018\n\t.word 0x24150001\n\t.word 0x0000B821\n\t.word 0x241E007F\n\t.word 0x3C02801C\n\t.word 0x8C43BE08\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x8C74007C\n\t.word 0x8C730074\n\t.word 0x8C4300CC\n\t.word 0x3C022C00\n\t.word 0x00621825\n\t.word 0x2671002C\n\t.word 0x26900048\n\t.word 0xAFA30010\n\t.L80196478:\n\t.word 0x34020009\n\t.word 0xA2820003\n\t.word 0x26960028\n\t.word 0x34020009\n\t.word 0xA2C20003\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0xAE08FFE4\n\t.word 0xAE08FFBC\n\t.word 0x3C08801C\n\t.word 0x8D03BE00\n\t.word 0x00000000\n\t.word 0x94620068\n\t.word 0x00000000\n\t.word 0xA602FFF6\n\t.word 0xA602FFCE\n\t.word 0x9463006C\n\t.word 0x26A20002\n\t.word 0xA200FFD4\n\t.word 0xA200FFC4\n\t.word 0xA21EFFDC\n\t.word 0xA21EFFCC\n\t.word 0xA200FFFC\n\t.word 0xA200FFEC\n\t.word 0xA21E0004\n\t.word 0xA21EFFF4\n\t.word 0xA215FFF5\n\t.word 0xA215FFED\n\t.word 0xA215FFCD\n\t.word 0xA215FFC5\n\t.word 0xA2020005\n\t.word 0xA202FFFD\n\t.word 0xA202FFDD\n\t.word 0xA202FFD5\n\t.word 0xA603FFEE\n\t.word 0xA603FFC6\n\t.word 0x8E620000\n\t.word 0x00000000\n\t.word 0xAE02FFC0\n\t.word 0x8E22FFDC\n\t.word 0x00000000\n\t.word 0xAE02FFC8\n\t.word 0x8E22FFEC\n\t.word 0x00000000\n\t.word 0xAE02FFD0\n\t.word 0x8E22FFF4\n\t.word 0x00000000\n\t.word 0xAE02FFD8\n\t.word 0x8E22FFE4\n\t.word 0x00000000\n\t.word 0xAE02FFE8\n\t.word 0x8E22FFDC\n\t.word 0x00000000\n\t.word 0xAE02FFF0\n\t.word 0x8E22FFFC\n\t.word 0x00000000\n\t.word 0xAE02FFF8\n\t.word 0x8E22FFF4\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x8D02BE00\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0x04410027\n\t.word 0x3C08801C\n\t.word 0x8623FFD8\n\t.word 0x8622FFE0\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x8622FFF0\n\t.word 0x8624FFF8\n\t.word 0x00621821\n\t.word 0x00649021\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420003\n\t.L801965AC:\n\t.word 0x00021103\n\t.word 0x3C08801C\n\t.word 0x8D03BE04\n\t.word 0x00029080\n\t.word 0x8C64004C\n\t.word 0x02802821\n\t.word 0x0C013561\n\t.word 0x02442021\n\t.word 0x8623FFE0\n\t.word 0x8622FFE8\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x8622FFF8\n\t.word 0x86240000\n\t.word 0x00621821\n\t.word 0x00649021\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420003\n\t.L801965F8:\n\t.word 0x00021103\n\t.word 0x3C08801C\n\t.word 0x8D03BE04\n\t.word 0x00029080\n\t.word 0x8C64004C\n\t.word 0x02C02821\n\t.word 0x08065990\n\t.word 0x02442021\n\t.L80196618:\n\t.word 0x00021083\n\t.word 0x8D03BE04\n\t.word 0x00029080\n\t.word 0x8C62004C\n\t.word 0x02802821\n\t.word 0x02429021\n\t.word 0x0C013561\n\t.word 0x02402021\n\t.word 0x02402021\n\t.word 0x02C02821\n\t.L80196640:\n\t.word 0x0C013561\n\t.word 0x26100050\n\t.word 0x26940050\n\t.word 0x26310018\n\t.word 0x26730018\n\t.word 0x26F70001\n\t.word 0x2AE2007E\n\t.word 0x1440FF86\n\t.word 0x26B50002\n\t.word 0x3C02801C\n\t.word 0x8C42BE08\n\t.word 0x00000000\n\t.word 0xAC54007C\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3E8 */

void func_801966A8(void) {
}

__asm__(".globl func_801966B0\nfunc_801966B0:\n\t.word 0x27BDFFC0\n\t.word 0xAFB00018\n\t.word 0x3C10801C\n\t.word 0x8E03BE1C\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x8C6200BC\n\t.word 0x00000000\n\t.word 0x144000FA\n\t.word 0x3C12801C\n\t.word 0x8C7200B8\n\t.word 0x00000000\n\t.word 0x86510002\n\t.word 0x00000000\n\t.word 0x001120C0\n\t.word 0x0C064581\n\t.word 0x24840020\n\t.word 0x8E03BE1C\n\t.word 0x00409821\n\t.word 0xAC7300BC\n\t.word 0xA6710004\n\t.word 0x86510000\n\t.word 0x0C06475C\n\t.word 0x02202021\n\t.word 0x3C10801C\n\t.word 0x8E02BE00\n\t.word 0x00000000\n\t.word 0x944200FC\n\t.word 0x02202021\n\t.word 0x0C06477A\n\t.word 0xA6620008\n\t.word 0xA662000A\n\t.word 0x96420008\n\t.word 0x00000000\n\t.word 0xA6620018\n\t.word 0x86440004\n\t.word 0x0C0645BF\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x8C620014\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0xAE62000C\n\t.word 0x94620018\n\t.word 0x00000000\n\t.word 0xA6620014\n\t.word 0x86440006\n\t.word 0x0C0645BF\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x8C620014\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0xAE620010\n\t.word 0x94620018\n\t.word 0x8E03BE00\n\t.word 0xA6620016\n\t.word 0x8642000E\n\t.word 0x00000000\n\t.word 0xAC620074\n\t.word 0x9242000A\n\t.word 0x00000000\n\t.word 0xA262001A\n\t.word 0x9242000C\n\t.word 0x00000000\n\t.word 0xA262001B\n\t.word 0x8E04BE00\n\t.word 0xA6600002\n\t.word 0x8C820074\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400030\n\t.word 0x00000000\n\t.word 0x86620014\n\t.word 0x86630004\n\t.word 0x00021200\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019680C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196824:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC820078\n\t.word 0x86620016\n\t.word 0x86630004\n\t.word 0x00021200\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196854:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019686C:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC82007C\n\t.word 0x86620014\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x00021200\n\t.word 0xAC820080\n\t.word 0x86620016\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x00021200\n\t.word 0x08065A4C\n\t.word 0xAC820084\n\t.L801968AC:\n\t.word 0x86620014\n\t.word 0x86630004\n\t.word 0x00021200\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801968C8:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801968E0:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xAC820078\n\t.word 0x86620016\n\t.word 0x86630004\n\t.word 0x00021200\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196908:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196920:\n\t.word 0x00001012\n\t.word 0xAC800080\n\t.word 0xAC800084\n\t.word 0xAC82007C\n\t.L80196930:\n\t.word 0x3C11801C\n\t.word 0x3C02801C\n\t.word 0x8E25BE00\n\t.word 0x8C42BE1C\n\t.word 0xACA00088\n\t.word 0x84420096\n\t.word 0x86630004\n\t.word 0x00021200\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196960:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196978:\n\t.word 0x00001012\n\t.word 0x26740020\n\t.word 0xACA2008C\n\t.word 0x8E77000C\n\t.word 0x8E7E0010\n\t.word 0x86620018\n\t.word 0x24040100\n\t.word 0x0C0645B3\n\t.word 0xACA200F0\n\t.word 0x24040100\n\t.word 0x0C0645B3\n\t.word 0x0040B021\n\t.word 0x24040100\n\t.word 0x0C0645B3\n\t.word 0x0040A821\n\t.word 0x86700004\n\t.word 0x00000000\n\t.word 0x1A000045\n\t.word 0x00404021\n\t.word 0x8E26BE00\n\t.word 0x26670026\n\t.L801969CC:\n\t.word 0x8CC20080\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0x000288C0\n\t.word 0x8CC20084\n\t.word 0x02F19021\n\t.word 0x00021203\n\t.word 0x000288C0\n\t.word 0x03D12021\n\t.word 0x86510000\n\t.word 0x84830000\n\t.word 0x00000000\n\t.word 0x00711023\n\t.word 0x02C20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00021A03\n\t.word 0x244200FF\n\t.word 0x00021A03\n\t.L80196A18:\n\t.word 0x02231021\n\t.word 0xA6820000\n\t.word 0x86510002\n\t.word 0x84830002\n\t.word 0x00000000\n\t.word 0x00711023\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00021A03\n\t.word 0x244200FF\n\t.word 0x00021A03\n\t.L80196A48:\n\t.word 0x8CC20088\n\t.word 0x02231821\n\t.word 0x00021203\n\t.word 0x00621821\n\t.word 0xA4E3FFFC\n\t.word 0x86510004\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x00711023\n\t.word 0x01020018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00021A03\n\t.word 0x244200FF\n\t.word 0x00021A03\n\t.L80196A84:\n\t.word 0x26940008\n\t.word 0x02231021\n\t.word 0xA4E2FFFE\n\t.word 0x94C200F0\n\t.word 0x2610FFFF\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x8CC20080\n\t.word 0x8CC30078\n\t.word 0x8CC4007C\n\t.word 0x8CC5008C\n\t.word 0x00431021\n\t.word 0xACC20080\n\t.word 0x8CC20084\n\t.word 0x8CC30088\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xACC20084\n\t.word 0x1E00FFBF\n\t.word 0xACC30088\n\t.L80196AD4:\n\t.word 0x3C12801C\n\t.L80196AD8:\n\t.word 0x3C11801C\n\t.word 0x8E42BE1C\n\t.word 0x8E23BE00\n\t.word 0x8C5300BC\n\t.word 0x3C02801C\n\t.word 0x8C42BE08\n\t.word 0x26740020\n\t.word 0xAC740060\n\t.word 0x8C550074\n\t.word 0x0C064BD1\n\t.word 0x00000000\n\t.word 0x86700004\n\t.word 0x8E22BE00\n\t.word 0x00000000\n\t.word 0xAC500064\n\t.word 0xA44000C4\n\t.word 0xA44000C2\n\t.word 0x8E42BE1C\n\t.word 0x86630004\n\t.word 0x84420094\n\t.word 0x00000000\n\t.word 0x245E0001\n\t.word 0x021E102A\n\t.word 0x10400002\n\t.word 0x2477FFFF\n\t.word 0x0200F021\n\t.L80196B40:\n\t.word 0x1A00005E\n\t.word 0x3C02801C\n\t.word 0x0220B021\n\t.word 0x26B20014\n\t.L80196B50:\n\t.word 0x86620004\n\t.word 0x00000000\n\t.word 0x02E2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196B68:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x16E10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196B80:\n\t.word 0x00001810\n\t.word 0x8EC2BE00\n\t.word 0x00000000\n\t.word 0x244400E0\n\t.word 0x8C420060\n\t.word 0x000318C0\n\t.word 0x0C0101A9\n\t.word 0x0062A021\n\t.word 0x8EC4BE00\n\t.word 0x0C0101CD\n\t.word 0x248400E0\n\t.word 0x02802021\n\t.word 0x8EC7BE00\n\t.word 0x02A02821\n\t.word 0x24E60098\n\t.word 0x0C010379\n\t.word 0x24E7009C\n\t.word 0x00408821\n\t.word 0x8EC6BE00\n\t.word 0x02802021\n\t.word 0xA651FFF0\n\t.word 0x24C500D4\n\t.word 0x0C01039D\n\t.word 0x24C6009C\n\t.word 0x3C04801C\n\t.word 0x0C0101A9\n\t.word 0x2484C96C\n\t.word 0x8EC4BE00\n\t.word 0x0C0101CD\n\t.word 0x248400C0\n\t.word 0x8EC2BE00\n\t.word 0x96830006\n\t.word 0x244400C0\n\t.word 0x24450094\n\t.word 0x24460098\n\t.word 0x2447009C\n\t.word 0x0C010379\n\t.word 0xA44300C0\n\t.word 0x8EC2BE00\n\t.word 0x96A30000\n\t.word 0x94420094\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA642FFFC\n\t.word 0x2A020005\n\t.word 0x10400008\n\t.word 0x3C09801C\n\t.word 0x8D22BE1C\n\t.word 0x2605FFFF\n\t.word 0x8C4400CC\n\t.word 0x0C0648A7\n\t.word 0x00052980\n\t.word 0x08065B29\n\t.word 0xAE420000\n\t.L80196C58:\n\t.word 0x03D0102A\n\t.word 0x14400003\n\t.word 0x2A220004\n\t.word 0x03D08823\n\t.word 0x2A220004\n\t.L80196C6C:\n\t.word 0x10400008\n\t.word 0x3C09801C\n\t.word 0x8D22BE1C\n\t.word 0x00000000\n\t.word 0x8C4400CC\n\t.word 0x0C0648A7\n\t.word 0x00112980\n\t.word 0x08065B29\n\t.word 0xAE420000\n\t.L80196C90:\n\t.word 0x8D22BE1C\n\t.word 0x00000000\n\t.word 0x8C4200CC\n\t.word 0x00000000\n\t.word 0xAE420000\n\t.L80196CA4:\n\t.word 0x26F7FFFF\n\t.word 0x26520020\n\t.word 0x2610FFFF\n\t.word 0x1E00FFA7\n\t.word 0x26B50020\n\t.word 0x3C02801C\n\t.L80196CBC:\n\t.word 0x8C44BE1C\n\t.word 0x00000000\n\t.word 0x84820094\n\t.word 0x86630004\n\t.word 0x24500001\n\t.word 0x0070102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00608021\n\t.L80196CE0:\n\t.word 0x84820098\n\t.word 0x9267001B\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00701023\n\t.word 0x00028940\n\t.word 0x3C02801C\n\t.word 0x8C42BE08\n\t.word 0x02002021\n\t.word 0x8C460074\n\t.word 0x02602821\n\t.word 0x00003812\n\t.word 0x0C065B53\n\t.word 0x02263021\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x69C */

__asm__(".globl func_80196D4C\nfunc_80196D4C:\n\t.word 0x3C02801C\n\t.word 0x8C42BE00\n\t.word 0x27BDFFC0\n\t.word 0xAFB30024\n\t.word 0x00C09821\n\t.word 0xAFB5002C\n\t.word 0x00E0A821\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB40028\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0xAFA50044\n\t.word 0xAC5300F0\n\t.word 0x86640002\n\t.word 0x86650000\n\t.word 0x86660022\n\t.word 0x86670020\n\t.word 0x0C0648FC\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x26160400\n\t.word 0x86740010\n\t.word 0x0C00FB8D\n\t.word 0x02C02021\n\t.word 0x02820018\n\t.word 0x02C02021\n\t.word 0x00004012\n\t.word 0x0C00FB59\n\t.word 0x00089303\n\t.word 0x02820018\n\t.word 0x0200F021\n\t.word 0x8FA80040\n\t.word 0x96620000\n\t.word 0x2517FFFF\n\t.word 0x00401821\n\t.word 0x00521021\n\t.word 0xA6620008\n\t.word 0x96620002\n\t.word 0x00721823\n\t.word 0xA663000C\n\t.word 0x00401821\n\t.word 0x00004012\n\t.word 0x00082B03\n\t.word 0x00451021\n\t.word 0x00651823\n\t.word 0xA662000A\n\t.word 0xA663000E\n\t.word 0x2AE20002\n\t.word 0x1440002B\n\t.word 0x26730020\n\t.word 0x2671000E\n\t.L80196E2C:\n\t.word 0x8624FFF4\n\t.word 0x86650000\n\t.word 0x86260014\n\t.word 0x86270012\n\t.word 0x0C0648FC\n\t.word 0x27D40800\n\t.word 0x00408021\n\t.word 0x0200F021\n\t.word 0x03C02021\n\t.word 0x02802821\n\t.word 0x0C065C7D\n\t.word 0x02C03021\n\t.word 0x0040B021\n\t.word 0x86300002\n\t.word 0x0C00FB8D\n\t.word 0x02C02021\n\t.word 0x02020018\n\t.word 0x02C02021\n\t.word 0x00004012\n\t.word 0x0C00FB59\n\t.word 0x00089303\n\t.word 0x02020018\n\t.word 0x96620000\n\t.word 0x26F7FFFF\n\t.word 0x00521021\n\t.word 0xA622FFFA\n\t.word 0x9622FFF4\n\t.word 0x00004012\n\t.word 0x00082B03\n\t.word 0x00451021\n\t.word 0xA622FFFC\n\t.word 0x96630000\n\t.word 0x9622FFF4\n\t.word 0x26730020\n\t.word 0x00451023\n\t.word 0x00721823\n\t.word 0xA6220000\n\t.word 0xA623FFFE\n\t.word 0x2AE20002\n\t.word 0x1040FFD8\n\t.word 0x26310020\n\t.L80196ED0:\n\t.word 0x86700010\n\t.word 0x0C00FB8D\n\t.word 0x02C02021\n\t.word 0x02020018\n\t.word 0x02C02021\n\t.word 0x00004012\n\t.word 0x0C00FB59\n\t.word 0x00089303\n\t.word 0x02020018\n\t.word 0x96620000\n\t.word 0x3C04801C\n\t.word 0x00401821\n\t.word 0x00521021\n\t.word 0x00721823\n\t.word 0xA663000C\n\t.word 0x3C03801C\n\t.word 0xA6620008\n\t.word 0x96620002\n\t.word 0x00004012\n\t.word 0x00082B03\n\t.word 0x00451021\n\t.word 0xA662000A\n\t.word 0x96620002\n\t.word 0x8C63BE08\n\t.word 0x00451023\n\t.word 0xA662000E\n\t.word 0x8C65007C\n\t.word 0x8FA80044\n\t.word 0x8C83BE00\n\t.word 0x85020008\n\t.word 0x00000000\n\t.word 0xAC620068\n\t.word 0x8502000A\n\t.word 0x00000000\n\t.word 0xAC62006C\n\t.word 0x9102001A\n\t.word 0x32B500FF\n\t.word 0x2442FFFF\n\t.word 0xAC6200F4\n\t.word 0x9102001B\n\t.word 0x8FA80040\n\t.word 0x8C7300F0\n\t.word 0x2517FFFF\n\t.word 0x1AE0008C\n\t.word 0xAC6200F8\n\t.word 0x0080B021\n\t.word 0x24060001\n\t.word 0x241E00FF\n\t.word 0x26710024\n\t.L80196F94:\n\t.word 0x8E23FFF0\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0x14620034\n\t.word 0x00A02021\n\t.word 0x34020009\n\t.word 0xA0A20003\n\t.word 0x8EC3BE00\n\t.word 0x00000000\n\t.word 0x94620068\n\t.word 0x00000000\n\t.word 0xA4A20016\n\t.word 0x9462006C\n\t.word 0x00000000\n\t.word 0xA4A2000E\n\t.word 0x8E22FFF0\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xACA20004\n\t.word 0x8E22FFE4\n\t.word 0x00000000\n\t.word 0xACA20008\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xACA20010\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xACA20018\n\t.word 0x8E220008\n\t.word 0xA0A6001C\n\t.word 0xA0A6000C\n\t.word 0xACA20020\n\t.word 0x8EC2BE00\n\t.word 0x00000000\n\t.word 0x904200F4\n\t.word 0xA0B50015\n\t.word 0xA0B5000D\n\t.word 0xA0A20024\n\t.word 0xA0A20014\n\t.word 0x8EC2BE00\n\t.word 0x00000000\n\t.word 0x8C4200F8\n\t.word 0x00000000\n\t.word 0x02A2A821\n\t.word 0x2AA20100\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x0000A821\n\t.word 0xA0BE0025\n\t.word 0x08065C1A\n\t.word 0xA0BE001D\n\t.L80197060:\n\t.word 0xA0B50025\n\t.word 0xA0B5001D\n\t.L80197068:\n\t.word 0x00A08021\n\t.word 0x08065C54\n\t.word 0x26140028\n\t.L80197074:\n\t.word 0x3402000C\n\t.word 0xA0820003\n\t.word 0x8EC3BE00\n\t.word 0x00000000\n\t.word 0x94620068\n\t.word 0x00000000\n\t.word 0xA4A2001A\n\t.word 0x9462006C\n\t.word 0x00000000\n\t.word 0xA4A2000E\n\t.word 0x8E23FFF0\n\t.word 0x3C023C00\n\t.word 0x00621825\n\t.word 0xACA30010\n\t.word 0xACA30004\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0xACA20028\n\t.word 0xACA2001C\n\t.word 0x8E22FFE4\n\t.word 0x00000000\n\t.word 0xACA20008\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xACA20014\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xACA20020\n\t.word 0x8E220008\n\t.word 0xA0A60024\n\t.word 0xA0A6000C\n\t.word 0xACA2002C\n\t.word 0x8EC2BE00\n\t.word 0x00000000\n\t.word 0x904200F4\n\t.word 0xA0B50019\n\t.word 0xA0B5000D\n\t.word 0xA0A20030\n\t.word 0xA0A20018\n\t.word 0x8EC2BE00\n\t.word 0x00000000\n\t.word 0x8C4200F8\n\t.word 0x00000000\n\t.word 0x02A2A821\n\t.word 0x2AA20100\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x0000A821\n\t.word 0xA0BE0031\n\t.word 0x08065C52\n\t.word 0xA0BE0025\n\t.L80197140:\n\t.word 0xA0B50031\n\t.word 0xA0B50025\n\t.L80197148:\n\t.word 0x00808021\n\t.word 0x26140034\n\t.L80197150:\n\t.word 0x02002821\n\t.word 0x8623FFE0\n\t.word 0x86220000\n\t.word 0x26310020\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x000318C3\n\t.word 0x8C44004C\n\t.word 0x00039080\n\t.word 0xAFA60010\n\t.word 0x0C013561\n\t.word 0x02442021\n\t.word 0x8EC3BE00\n\t.word 0x26F7FFFF\n\t.word 0x8C620070\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620070\n\t.word 0x8FA60010\n\t.word 0x1EE0FF7A\n\t.word 0x02802821\n\t.L801971B0:\n\t.word 0x3C02801C\n\t.word 0x8C42BE08\n\t.word 0x00000000\n\t.word 0xAC45007C\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A8 */

__asm__(".globl func_801971F4\nfunc_801971F4:\n\t.word 0x30840FFF\n\t.word 0x30A50FFF\n\t.word 0x00A4102A\n\t.word 0x10400003\n\t.word 0x00A01821\n\t.word 0x00802821\n\t.word 0x00602021\n\t.L80197210:\n\t.word 0x00A41823\n\t.word 0x28620800\n\t.word 0x10400005\n\t.word 0x000317C2\n\t.word 0x00621021\n\t.word 0x00021843\n\t.word 0x08065C92\n\t.word 0x00642021\n\t.L80197230:\n\t.word 0x24021000\n\t.word 0x00431823\n\t.word 0x000317C2\n\t.word 0x00621021\n\t.word 0x00021843\n\t.word 0x00652021\n\t.L80197248:\n\t.word 0x30870FFF\n\t.word 0x00C7102A\n\t.word 0x10400003\n\t.word 0x00C01821\n\t.word 0x00E03021\n\t.word 0x00603821\n\t.L80197260:\n\t.word 0x00C71823\n\t.word 0x28620400\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x28620C00\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24840800\n\t.L80197280:\n\t.word 0x03E00008\n\t.word 0x30820FFF"); /* 0x94 */

void func_80197288(void) {
}

extern void func_8019751C(s32);
void func_80197290(void) {
    u8 *p=D_801BBE00, *q=D_801BBE1C;
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    func_80192BF8();
    func_8019751C(0);
}

void func_801972D8(void) {
    extern u8 *D_801BBE00;
    extern u8 *D_801BBE1C;
    extern void func_80192CA4(void);
    extern void func_8019751C(s32);
    u8 *p = D_801BBE00;
    u8 *q = D_801BBE1C;
    s32 v = *(s32 *)(q + 0xBC);
    *(s32 *)(p + 0x48) = 0;
    *(s32 *)(p + 0x44) = 0;
    *(s32 *)(p + 0x40) = 0;
    *(s32 *)(p + 0x4C) = v;
    func_80192CA4();
    func_8019751C(0);
}

__asm__(".globl func_80197320\nfunc_80197320:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E03BE1C\n\t.word 0x8E22BE00\n\t.word 0xAFBF0018\n\t.word 0x8C6300BC\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x0C064BD1\n\t.word 0xAC43004C\n\t.word 0x8E03BE1C\n\t.word 0x8E24BE00\n\t.word 0x94620094\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94620096\n\t.word 0x24840020\n\t.word 0xA4820002\n\t.word 0x94620098\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x946200C2\n\t.word 0x0C065D47\n\t.word 0xA4820006\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

extern u8 D_801BBFAC[];

void func_801973A8(void) {
    u8 *rot;
    s32 value;
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);

    SetRotMatrix(D_801BBFAC);
    SetTransMatrix(D_801BBFAC);
    gte_ldv0(D_801BBE1C + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    rot = D_801BBE00 + 0x20;
    RotMatrix(D_801BBE1C + 0x8C, rot);
    MulMatrix2(D_801BBFAC, rot);
    SetRotMatrix(rot);
    value = *(s32 *)(D_801BBE1C + 0xB8);
    *(s32 *)(D_801BBE00 + 0x48) = value;
    *(s32 *)(D_801BBE00 + 0x44) = value;
    *(s32 *)(D_801BBE00 + 0x40) = value;
    *(s32 *)(D_801BBE00 + 0x4C) = *(s32 *)(D_801BBE1C + 0xBC);
    func_8019751C(0);
}

__asm__(".globl func_8019748C\nfunc_8019748C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E22BE1C\n\t.word 0x8E05BE00\n\t.word 0xAFBF0018\n\t.word 0x9443008C\n\t.word 0x00003821\n\t.word 0xA4A30090\n\t.word 0x9443008E\n\t.word 0x24A50090\n\t.word 0xA4A00004\n\t.word 0xA4A30002\n\t.word 0x84460090\n\t.word 0x24440094\n\t.word 0x0C064C5F\n\t.word 0x00063100\n\t.word 0x8E02BE00\n\t.word 0x8E23BE1C\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x8C6300BC\n\t.word 0x00002021\n\t.word 0x0C065D47\n\t.word 0xAC43004C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_80197514(void) {
}

__asm__(".globl func_8019751C\nfunc_8019751C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C14801C\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C47BE08\n\t.word 0x8E84BE00\n\t.word 0x8C65BE1C\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801C\n\t.word 0x8CA300CC\n\t.word 0x8C42BE04\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C064477\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0645BF\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0645BF\n\t.word 0x00409021\n\t.word 0x8E84BE00\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C07801C\n\t.word 0x8CE7BE00\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L80197710:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L80197794:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E83BE00\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L801977DC:\n\t.word 0x85840000\n\t.word 0x8DA2BE00\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L8019780C:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA6BE00\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L80197844:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L80197878:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L801978A0:\n\t.word 0x1260003F\n\t.word 0x3C02801C\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C02801C\n\t.word 0x8C42BE00\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C02801C\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801978F4:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08065E45\n\t.word 0xA4A4FFFE\n\t.L80197910:\n\t.word 0xA4A3FFFE\n\t.L80197914:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x08065E68\n\t.word 0x3C02801C\n\t.L80197944:\n\t.word 0x19200016\n\t.word 0x3C02801C\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L80197954:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08065E5D\n\t.word 0xA4A4FFFE\n\t.L80197970:\n\t.word 0xA4A3FFFE\n\t.L80197974:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L8019799C:\n\t.word 0x3C02801C\n\t.L801979A0:\n\t.word 0x8C42BE00\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C07801C\n\t.word 0x8CE7BE00\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L80197A10:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08065E9A\n\t.word 0x004E1020\n\t.L80197A5C:\n\t.word 0x08065E9A\n\t.word 0x01C01021\n\t.L80197A64:\n\t.word 0x00021083\n\t.L80197A68:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x08065F17\n\t.word 0x3C02801C\n\t.L80197A88:\n\t.word 0x3C07801C\n\t.word 0x8CE7BE00\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L80197AB8:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08065EC5\n\t.word 0x35080002\n\t.L80197B10:\n\t.word 0x35080008\n\t.L80197B14:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08065ECD\n\t.word 0x35080001\n\t.L80197B30:\n\t.word 0x35080004\n\t.L80197B34:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08065ED8\n\t.word 0x004E1020\n\t.L80197B54:\n\t.word 0x08065ED8\n\t.word 0x01C01021\n\t.L80197B5C:\n\t.word 0x00021083\n\t.L80197B60:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x08065F17\n\t.word 0x3C02801C\n\t.L80197B78:\n\t.word 0x3C07801C\n\t.word 0x8CE7BE00\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L80197BB4:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08065F10\n\t.word 0x004E1020\n\t.L80197C34:\n\t.word 0x08065F10\n\t.word 0x01C01021\n\t.L80197C3C:\n\t.word 0x00021083\n\t.L80197C40:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C02801C\n\t.L80197C5C:\n\t.word 0x8C42BE1C\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C02801C\n\t.word 0x8C44BE00\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C07801C\n\t.word 0x8CE7BE00\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L80197CB8:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L80197CE0:\n\t.word 0x3C10801C\n\t.word 0x8E04BE00\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C03801C\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801A\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x24422D5C\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L80197D60:\n\t.word 0x10400002\n\t.word 0x3C03801A\n\t.word 0x24A50028\n\t.L80197D6C:\n\t.word 0x24632C6C\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E03BE00\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x08065F38\n\t.word 0xAC62006C\n\t.L80197D9C:\n\t.word 0x3C02801C\n\t.word 0x8C42BE00\n\t.word 0x8C63BE08\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

void func_80197DD8(void) {
}

void func_80197DE0(void) {
}

void func_80197DE8(void) {
}

void func_80197DF0(void) {
}

void func_80197DF8(void) {
}

void func_80197E00(void) {
}

void func_80197E08(void) {
}

__asm__(".globl func_80197E10\nfunc_80197E10:\n\t.word 0x3C02801C\n\t.word 0x8C42BE00\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06627F\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEFBE00\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80197E58:\n\t.word 0x8DE2007C\n\t.word 0x95C9000C\n\t.word 0x95CA000E\n\t.word 0x95CB0010\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60010\n\t.word 0xACA70018\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440003E\n\t.L80197EB8:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020035\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010008\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3000\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50024\n\t.L80197FB0:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA8\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C4 */

__asm__(".globl func_80197FD4\nfunc_80197FD4:\n\t.word 0x3C02801C\n\t.word 0x8C42BE00\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06627F\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEFBE00\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L8019801C:\n\t.word 0x8DE2007C\n\t.word 0x95C9000A\n\t.word 0x95CA000C\n\t.word 0x95CB000E\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400042\n\t.L8019807C:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020039\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60012\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20010\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0x3C0A2400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L80198184:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA4\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801981A8\nfunc_801981A8:\n\t.word 0x3C02801C\n\t.word 0x8C42BE00\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06627F\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEFBE00\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801981F0:\n\t.word 0x8DE2007C\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70014\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440004A\n\t.L80198250:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020041\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C6001A\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20018\n\t.word 0x95C6000C\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000E\n\t.word 0x95C80010\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0x3C0A3400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L80198378:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF9C\n\t.word 0x25CE001C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_8019839C(void) {
}

void func_801983A4(void) {
}

void func_801983AC(void) {
}

void func_801983B4(void) {
}

void func_801983BC(void) {
}

void func_801983C4(void) {
}

void func_801983CC(void) {
}

__asm__(".globl func_801983D4\nfunc_801983D4:\n\t.word 0x3C02801C\n\t.word 0x8C42BE00\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06627F\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEFBE00\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L8019841C:\n\t.word 0x8DE2007C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40018\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA70028\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L8019848C:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000A\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5002C\n\t.L80198590:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA1\n\t.word 0x25CE0018\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

__asm__(".globl func_801985B4\nfunc_801985B4:\n\t.word 0x3C02801C\n\t.word 0x8C42BE00\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06627F\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEFBE00\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801985FC:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L8019866C:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60016\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20014\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x95C9000A\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0x3C0A2C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xE8B60004\n\t.word 0x24A50028\n\t.L80198770:\n\t.word 0x25CE0018\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA0\n\t.word 0x00000000\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E4 */

__asm__(".globl func_80198798\nfunc_80198798:\n\t.word 0x3C02801C\n\t.word 0x8C42BE00\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06627F\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEFBE00\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801987E0:\n\t.word 0x8DE2007C\n\t.word 0x95C80018\n\t.word 0x95C9001A\n\t.word 0x95CA001C\n\t.word 0x95CB001E\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40014\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA7002C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400054\n\t.L80198850:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x1402004A\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000C\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60022\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20020\n\t.word 0x95C60010\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70012\n\t.word 0x95C80014\n\t.word 0x95C90016\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0xA4A90030\n\t.word 0x3C0A3C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60028\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50034\n\t.L801989A0:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF8E\n\t.word 0x25CE0024\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

void func_801989C4(void) {
}

void func_801989CC(void) {
}

void func_801989D4(void) {
}

void func_801989DC(void) {
}

void func_801989E4(void) {
}

void func_801989EC(void) {
}

void func_801989F4(void) {
}

extern u8 *D_801BBE00;
extern void SetLightMatrix(void *);
extern void SetColorMatrix(void *);
extern void SetBackColor(s32, s32, s32);

void func_801989FC(s32 arg0) {
    *(s32 *)(D_801BBE00 + 0xE0) = 0x1000;
    *(s32 *)(D_801BBE00 + 0xE4) = 0x10000000;
    *(s32 *)(D_801BBE00 + 0xE8) = 0;
    *(s32 *)(D_801BBE00 + 0xEC) = 0x1000;
    *(s32 *)(D_801BBE00 + 0xF0) = 0;
    SetLightMatrix(D_801BBE00 + 0xE0);

    *(s32 *)(D_801BBE00 + 0xE0) = (arg0 & 0xFF) << 5;
    *(s32 *)(D_801BBE00 + 0xE4) = (arg0 & 0xFF00) << 13;
    *(s32 *)(D_801BBE00 + 0xEC) = ((u32)arg0 >> 11) & 0x1FE0;
    SetColorMatrix(D_801BBE00 + 0xE0);

    SetBackColor(0, 0, 0);

    *(s32 *)(D_801BBE00 + 0xE0) = 0x10001000;
    *(s32 *)(D_801BBE00 + 0xE4) = 0x1000;
    gte_ldv0(D_801BBE00 + 0xE0);
}

void func_80198ABC(void) {
}

void func_80198AC4(void) {
}

void func_80198ACC(void) {
}

void func_80198AD4(void) {
}

__asm__(".globl func_80198ADC\nfunc_80198ADC:\n\t.word 0x27BDFFC0\n\t.word 0xAFB00018\n\t.word 0x3C10801C\n\t.word 0x8E03BE1C\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x8C6200BC\n\t.word 0x00000000\n\t.word 0x14400054\n\t.word 0x3C02801C\n\t.word 0x8C7200B8\n\t.word 0x00000000\n\t.word 0x86510000\n\t.word 0x00000000\n\t.word 0x00112100\n\t.word 0x0C064581\n\t.word 0x34840004\n\t.word 0x8E03BE1C\n\t.word 0x00408021\n\t.word 0x3C02801C\n\t.word 0xAC7000BC\n\t.word 0xA6110002\n\t.word 0x8C7600CC\n\t.word 0x86460004\n\t.word 0x8C43BE00\n\t.word 0x32D700FF\n\t.word 0x32C4FF00\n\t.word 0x00162C02\n\t.word 0x86560002\n\t.word 0x26130004\n\t.word 0xAFA60010\n\t.word 0x86460006\n\t.word 0x0004AA03\n\t.word 0xAFA60014\n\t.word 0x86540008\n\t.word 0x8642000A\n\t.word 0x30BE00FF\n\t.word 0x1A200036\n\t.word 0xAC6200F0\n\t.word 0x26120011\n\t.L80198B98:\n\t.word 0x02C02021\n\t.word 0xA640FFF9\n\t.word 0x0C06459D\n\t.word 0xA640FFFF\n\t.word 0x8FA40010\n\t.word 0x0C06459D\n\t.word 0xA6620000\n\t.word 0x8FA40014\n\t.word 0x0C06459D\n\t.word 0xA642FFF5\n\t.word 0x02802021\n\t.word 0x0C06459D\n\t.word 0xA642FFF7\n\t.word 0x00578021\n\t.word 0x0C06459D\n\t.word 0x02802021\n\t.word 0x00551021\n\t.word 0x00021200\n\t.word 0x02028025\n\t.word 0x0C06459D\n\t.word 0x02802021\n\t.word 0x005E1021\n\t.word 0x00021400\n\t.word 0x02028025\n\t.word 0x24040100\n\t.word 0x3C026800\n\t.word 0x02021025\n\t.word 0x0C0645B3\n\t.word 0xAE42FFFB\n\t.word 0x3C03801C\n\t.word 0x8C63BE00\n\t.word 0x00000000\n\t.word 0x8C6300F0\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x1040000C\n\t.word 0x24040040\n\t.word 0x9642FFF9\n\t.word 0x00000000\n\t.word 0x34420001\n\t.word 0x0C06459D\n\t.word 0xA642FFF9\n\t.word 0x00408021\n\t.word 0x1A000003\n\t.word 0x00101027\n\t.word 0x08066316\n\t.word 0xA250FFFF\n\t.L80198C54:\n\t.word 0xA2420000\n\t.L80198C58:\n\t.word 0x26520010\n\t.word 0x2631FFFF\n\t.word 0x1E20FFCD\n\t.word 0x26730010\n\t.L80198C68:\n\t.word 0x3C02801C\n\t.L80198C6C:\n\t.word 0x8C43BE1C\n\t.word 0x3C02801C\n\t.word 0x8C7000BC\n\t.word 0x8C44BE00\n\t.word 0x26130004\n\t.word 0xAC930060\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020000\n\t.word 0x947100C0\n\t.word 0x00000000\n\t.word 0x16200003\n\t.word 0x3C02801C\n\t.word 0x08066331\n\t.word 0xAC800064\n\t.L80198CAC:\n\t.word 0x8C42BE04\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x32233FFC\n\t.word 0x00431021\n\t.word 0xAC820064\n\t.L80198CC4:\n\t.word 0x0C064AFE\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C42BE08\n\t.word 0x86150002\n\t.word 0x8C520074\n\t.word 0x1AA00011\n\t.word 0x3C02801C\n\t.L80198CE4:\n\t.word 0xCA600000\n\t.word 0xCA610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA4E0000\n\t.word 0x26420004\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x26730010\n\t.word 0x26B5FFFF\n\t.word 0x1EA0FFF2\n\t.word 0x26520008\n\t.word 0x3C02801C\n\t.L80198D24:\n\t.word 0x3C03801C\n\t.word 0x86150002\n\t.word 0x8C42BE00\n\t.word 0x8C63BE08\n\t.word 0x8C530060\n\t.word 0x8C74007C\n\t.word 0x8C720074\n\t.word 0x1AA0003D\n\t.word 0x3C02801C\n\t.word 0x26700008\n\t.word 0x26930008\n\t.L80198D50:\n\t.word 0x9602FFFE\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400017\n\t.word 0x00000000\n\t.word 0x92020004\n\t.word 0x00000000\n\t.word 0x1440000C\n\t.word 0x2442FFFF\n\t.word 0x92020005\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x305100FF\n\t.word 0x1E200027\n\t.word 0xA2020005\n\t.word 0x0C0645B3\n\t.word 0x24040040\n\t.word 0xA2000005\n\t.word 0x08066389\n\t.word 0xA2020004\n\t.L80198DA0:\n\t.word 0x305100FF\n\t.word 0x1E200005\n\t.word 0xA2020004\n\t.word 0x0C0645B3\n\t.word 0x24040040\n\t.word 0xA2000004\n\t.word 0xA2020005\n\t.L80198DBC:\n\t.word 0x34020002\n\t.word 0xA2820003\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xAE62FFFC\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0xAE620000\n\t.word 0x3C02801C\n\t.word 0x8C42BE00\n\t.word 0x00000000\n\t.word 0x8C440064\n\t.word 0x00000000\n\t.word 0x14800009\n\t.word 0x02802821\n\t.word 0x3C02801C\n\t.word 0x96430004\n\t.word 0x8C42BE04\n\t.word 0x00031C00\n\t.word 0x00031C83\n\t.word 0x8C44004C\n\t.word 0x00038880\n\t.word 0x02242021\n\t.L80198E18:\n\t.word 0x0C013561\n\t.word 0x2673000C\n\t.word 0x2694000C\n\t.L80198E24:\n\t.word 0x26100010\n\t.word 0x26B5FFFF\n\t.word 0x1EA0FFC8\n\t.word 0x26520008\n\t.word 0x3C02801C\n\t.L80198E38:\n\t.word 0x8C42BE08\n\t.word 0x00000000\n\t.word 0xAC54007C\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x39C */

__asm__(".globl func_80198E78\nfunc_80198E78:\n\t.word 0x27BDFFB0\n\t.word 0xAFB00028\n\t.word 0x3C10801C\n\t.word 0x8E02BE1C\n\t.word 0xAFB20030\n\t.word 0x3C12801C\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB1002C\n\t.word 0x8C5500B8\n\t.word 0x8E43BE00\n\t.word 0x86A20004\n\t.word 0x00000000\n\t.word 0xAC620060\n\t.word 0x86A20006\n\t.word 0x00000000\n\t.word 0xAC620064\n\t.word 0x86B10002\n\t.word 0x0C06475C\n\t.word 0x02202021\n\t.word 0x8E42BE00\n\t.word 0x00000000\n\t.word 0x8C4300FC\n\t.word 0x02202021\n\t.word 0x0C06477A\n\t.word 0xAC430068\n\t.word 0x8E44BE00\n\t.word 0x8E06BE1C\n\t.word 0x8C830060\n\t.word 0xAC82006C\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x00031843\n\t.word 0x00031900\n\t.word 0x00031827\n\t.word 0x94C20098\n\t.word 0x24710001\n\t.word 0x00021102\n\t.word 0x304300F0\n\t.word 0x8C820064\n\t.word 0x02232823\n\t.word 0xAC850070\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x00021100\n\t.word 0x00021027\n\t.word 0x8C830060\n\t.word 0x24510001\n\t.word 0x24630001\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x94C30094\n\t.word 0x00021080\n\t.word 0xAC820078\n\t.word 0x00031902\n\t.word 0x306300F0\n\t.word 0x02231023\n\t.word 0xAC820074\n\t.word 0x86A40000\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E04BE1C\n\t.word 0x00000000\n\t.word 0x908300DE\n\t.word 0x00000000\n\t.word 0x30630020\n\t.word 0x10600005\n\t.word 0x00409821\n\t.word 0x8E43BE00\n\t.word 0x8C8200C0\n\t.word 0x080663EF\n\t.word 0xAC62007C\n\t.L80198FB0:\n\t.word 0x8E43BE00\n\t.word 0x2402FFFF\n\t.word 0xAC62007C\n\t.L80198FBC:\n\t.word 0x3C10801C\n\t.word 0x8E03BE1C\n\t.word 0x00000000\n\t.word 0x8471008E\n\t.word 0x24021000\n\t.word 0x0C064BD1\n\t.word 0xA462008E\n\t.word 0x8E02BE1C\n\t.word 0x00000000\n\t.word 0x8C4400CC\n\t.word 0x0C06627F\n\t.word 0xA451008E\n\t.word 0x86A40008\n\t.word 0x86A5000A\n\t.word 0x0C00FCC1\n\t.word 0x24060200\n\t.word 0x8E7200CC\n\t.word 0x00000000\n\t.word 0x325100FF\n\t.word 0x02202021\n\t.word 0x3245FF00\n\t.word 0x00052A02\n\t.word 0x00123402\n\t.word 0x0C010229\n\t.word 0x30C600FF\n\t.word 0x3C02801C\n\t.word 0x3C063C80\n\t.word 0x3C07801C\n\t.word 0x8C42BE08\n\t.word 0x8E05BE1C\n\t.word 0x8CE4BE00\n\t.word 0x8C550074\n\t.word 0x8C820064\n\t.word 0x90B70094\n\t.word 0x00404821\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x00028A00\n\t.word 0x02F1B823\n\t.word 0xA49700C0\n\t.word 0x90A80098\n\t.word 0x8C820060\n\t.word 0x34C68080\n\t.word 0xA48000C2\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x00028A00\n\t.word 0x94A30096\n\t.word 0x01114023\n\t.word 0xA48000CA\n\t.word 0xA48000CC\n\t.word 0xAC8600E0\n\t.word 0x00031900\n\t.word 0xA48300C8\n\t.word 0x8CA200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C033C00\n\t.word 0x0520002A\n\t.word 0x00439825\n\t.word 0x00E08821\n\t.L801990B8:\n\t.word 0x8E22BE00\n\t.word 0x00000000\n\t.word 0x8C520060\n\t.word 0x00000000\n\t.word 0x0640001C\n\t.word 0xA44800C4\n\t.word 0x26B00008\n\t.L801990D4:\n\t.word 0x8E22BE00\n\t.word 0x02A03821\n\t.word 0xAFB00010\n\t.word 0xAFA8001C\n\t.word 0xAFA90020\n\t.word 0x244400C0\n\t.word 0x244500C8\n\t.word 0x244600E0\n\t.word 0x244200FC\n\t.word 0x0C0103D5\n\t.word 0xAFA20014\n\t.word 0x8E030000\n\t.word 0x26B5000C\n\t.word 0xA602FFFC\n\t.word 0x00731825\n\t.word 0xAE030000\n\t.word 0x8E23BE00\n\t.word 0x2652FFFF\n\t.word 0x946200C4\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xA46200C4\n\t.word 0x8FA8001C\n\t.word 0x8FA90020\n\t.word 0x0641FFE7\n\t.word 0x2610000C\n\t.L8019913C:\n\t.word 0x8E23BE00\n\t.word 0x00000000\n\t.word 0x946200C0\n\t.word 0x2529FFFF\n\t.word 0x24420100\n\t.word 0x0521FFD9\n\t.word 0xA46200C0\n\t.L80199158:\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C43BE08\n\t.word 0x8C82BE00\n\t.word 0x8C7E007C\n\t.word 0x8C750074\n\t.word 0x8C570074\n\t.word 0x8C430078\n\t.word 0x8C490064\n\t.word 0x00000000\n\t.word 0x1920006B\n\t.word 0x02A3B021\n\t.word 0x00803021\n\t.L8019918C:\n\t.word 0x8CC2BE00\n\t.word 0x00000000\n\t.word 0x8C520060\n\t.word 0x8C480070\n\t.word 0x1A40005F\n\t.word 0x00000000\n\t.word 0x27D0002C\n\t.word 0x26D40010\n\t.word 0x26B30010\n\t.L801991B0:\n\t.word 0x3402000C\n\t.word 0xA3C20003\n\t.word 0x8E62FFF8\n\t.word 0x00000000\n\t.word 0xAE02FFD8\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0xAE02FFE4\n\t.word 0x8E82FFF8\n\t.word 0x00000000\n\t.word 0xAE02FFF0\n\t.word 0x8E820004\n\t.word 0x00000000\n\t.word 0xAE02FFFC\n\t.word 0x8CC3BE00\n\t.word 0x00000000\n\t.word 0x94620068\n\t.word 0x00000000\n\t.word 0xA602FFEE\n\t.word 0x9462006C\n\t.word 0x25110010\n\t.word 0xA208FFF8\n\t.word 0xA208FFE0\n\t.word 0xA602FFE2\n\t.word 0x322200F0\n\t.word 0x14400002\n\t.word 0x02204021\n\t.word 0x241100FF\n\t.L80199220:\n\t.word 0xA2110004\n\t.word 0xA211FFEC\n\t.word 0x26F10010\n\t.word 0x322200F0\n\t.word 0xA217FFED\n\t.word 0x14400002\n\t.word 0xA217FFE1\n\t.word 0x241100FF\n\t.L80199240:\n\t.word 0xA2110005\n\t.word 0xA211FFF9\n\t.word 0x8EA20000\n\t.word 0x00000000\n\t.word 0xAE02FFDC\n\t.word 0x8E62FFFC\n\t.word 0x00000000\n\t.word 0xAE02FFE8\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE02FFF4\n\t.word 0x8E82FFFC\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x8CC2BE00\n\t.word 0x00000000\n\t.word 0x8C44007C\n\t.word 0x00000000\n\t.word 0x0481000D\n\t.word 0x00808821\n\t.word 0x8662FFF4\n\t.word 0x86630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x8683FFF4\n\t.word 0x86840000\n\t.word 0x00431021\n\t.word 0x00448821\n\t.word 0x06210002\n\t.word 0x02201021\n\t.word 0x26220003\n\t.L801992BC:\n\t.word 0x00028883\n\t.L801992C0:\n\t.word 0x00111083\n\t.word 0x00028880\n\t.word 0x03C02821\n\t.word 0x2673000C\n\t.word 0x26B5000C\n\t.word 0x2694000C\n\t.word 0x26D6000C\n\t.word 0x26100034\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x27DE0034\n\t.word 0x8C44004C\n\t.word 0x2652FFFF\n\t.word 0xAFA60018\n\t.word 0xAFA8001C\n\t.word 0xAFA90020\n\t.word 0x0C013561\n\t.word 0x02242021\n\t.word 0x8FA60018\n\t.word 0x8FA8001C\n\t.word 0x8FA90020\n\t.word 0x1E40FFA6\n\t.word 0x00000000\n\t.L8019931C:\n\t.word 0x26F70010\n\t.word 0x26B5000C\n\t.word 0x2529FFFF\n\t.word 0x1D20FF98\n\t.word 0x26D6000C\n\t.L80199330:\n\t.word 0x3C02801C\n\t.word 0x8C42BE08\n\t.word 0x00000000\n\t.word 0xAC5E007C\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4FC */

void func_80199374(void) {
}

void func_8019937C(void) {
}

void func_80199384(void) {
}

void func_8019938C(void) {
}

void func_80199394(void) {
}

void func_8019939C(void) {
}

void func_801993A4(void) {
}

void func_801993AC(void) {
}

void func_801993B4(void) {
}

void func_801993BC(void) {
    void SetRotMatrix(void *);
    extern u8 * D_801BBE1C;
    extern u8 D_801BC96C;
    u8 *p;
    u8 *base;

    p = D_801BBE1C;
    base = &D_801BC96C;
    SetRotMatrix(base + (((*(u8 *)(p + 0xDE)) & 3) << 5));
}



































void func_801993F8(void) {
    u8 *base;
    u8 *dst;
    s32 i;
    s32 scale;

    base = &D_801BC96C;
    base += (*(u8 *)(D_801BBE1C + 0xDE) & 3) << 5;
    dst = D_801BBE00 + 0xD0;
    for (i = 0; i < 0x14; i += 4) {
        *(s32 *)(dst + i) = *(s32 *)(base + i);
    }
    scale = *(s32 *)(D_801BBE1C + 0xB8) << 4;
    *(s32 *)(D_801BBE00 + 0xF8) = scale;
    *(s32 *)(D_801BBE00 + 0xF4) = scale;
    *(s32 *)(D_801BBE00 + 0xF0) = scale;
    ScaleMatrix(dst, D_801BBE00 + 0xF0);
    SetRotMatrix(dst);
}


void func_801994A0(void) {
}

void func_801994A8(void) {
}

void func_801994B0(void) {
}

void func_801994B8(void) {
    extern u8 *D_801BBE1C;
    extern u8 *D_801BBE00;
    extern void *func_801913B4(u16);
    extern void RotMatrix(void *, void *);
    extern void ScaleMatrix(void *, void *);
    extern void SetRotMatrix(void *);
    u8 *temp_s2, *temp_a0, *temp_s1;
    void *temp_s0;

    temp_s2 = D_801BBE00;
    temp_s0 = func_801913B4(*(u16 *)(D_801BBE1C + 0x9C));
    temp_a0 = temp_s2 + 0xC0;
    temp_s1 = D_801BBE00 + 0xE0;
    *(s32 *)(temp_a0 + 0x10) = *(s16 *)(D_801BBE1C + 0x8C) << 4;
    *(s32 *)(temp_a0 + 0x14) = *(s16 *)(D_801BBE1C + 0x8E) << 4;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(u16 *)(temp_s2 + 0xC0) = 0x400;
    *(u16 *)(temp_a0 + 0x2) = 0;
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801BBE1C + 0x90);
    RotMatrix(temp_a0, temp_s1);
    MulMatrix2(temp_s0, temp_s1);
    ScaleMatrix(temp_s1, temp_s2 + 0xD0);
    SetRotMatrix(temp_s1);
}

void func_80199574(void) {
    void *func_80191440(u8 *, s32, u8 *);
    s32 v1, v3;
    void *temp_v0;
    void *temp_v0_2;
    u8 *temp_a0;
    u8 *temp_s1;
    temp_s1 = D_801BBE00;
    temp_v0 = func_801913B4(*(u16 *)(D_801BBE1C + 0x9C));
    temp_a0 = temp_s1 + 0x20;
    v1 = *(s16 *)(D_801BBE1C + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x10) = v1;
    v3 = *(s16 *)(D_801BBE1C + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(s32 *)(temp_a0 + 0x14) = v3;
    *(u16 *)(temp_s1 + 0x20) = 0;
    *(u16 *)(temp_a0 + 0x2) = *(u16 *)(D_801BBE1C + 0x8E);
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801BBE1C + 0x90);
    temp_v0_2 = func_80191440(temp_a0, 1, D_801BBE1C);
    MulMatrix2(temp_v0, temp_v0_2);
    ScaleMatrix(temp_v0_2, temp_s1 + 0x30);
    SetRotMatrix(temp_v0_2);
}

    temp_s1 = D_801BBE00;
    temp_v0 = func_801913B4(*(u16 *)(D_801BBE1C + 0x9C));
    temp_a0 = temp_s1 + 0x20;
    v1 = *(s16 *)(D_801BBE1C + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x10) = v1;
    v3 = *(s16 *)(D_801BBE1C + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(s32 *)(temp_a0 + 0x14) = v3;
    *(u16 *)(temp_s1 + 0x20) = 0;
    *(u16 *)(temp_a0 + 0x2) = *(u16 *)(D_801BBE1C + 0x8E);
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801BBE1C + 0x90);
    temp_v0_2 = func_80191440(temp_a0, 1, D_801BBE1C);
    MulMatrix2(temp_v0, temp_v0_2);
    ScaleMatrix(temp_v0_2, temp_s1 + 0x30);
    SetRotMatrix(temp_v0_2);
}


void func_80199628(void) {
    u8 *q = D_801BBE00;
    u8 *p = D_801BBE1C;
    u8 *a0 = q + 0xC0;
    u8 *s0;
    s32 t;

    t = *(s16 *)(p + 0x8C) << 4;
    *(s32 *)(a0 + 0x10) = t;
    t = *(s16 *)(p + 0x8E) << 4;
    *(s32 *)(a0 + 0x18) = 0x1000;
    *(s32 *)(a0 + 0x14) = t;
    *(u16 *)(q + 0xC0) = 0;
    *(u16 *)(a0 + 0x2) = 0;
    s0 = q + 0xE0;
    *(u16 *)(a0 + 0x4) = *(u16 *)(p + 0x90);
    t = (s32)(&D_801BC96C + ((*(u8 *)(p + 0xDE) & 3) << 5));
    RotMatrix(a0, s0);
    MulMatrix2((void *)t, s0);
    ScaleMatrix(s0, q + 0xD0);
    SetRotMatrix(s0);
}

__asm__(".globl func_801996E0\nfunc_801996E0:\n\t.word 0x3C07801C\n\t.word 0x8CE2BE04\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801C\n\t.word 0x3C02801C\n\t.word 0x8C45BE1C\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE2BE04\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C06443B\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C43BE00\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x08066629\n\t.word 0xAC620000\n\t.L801997BC:\n\t.word 0x14820005\n\t.word 0x3C02801C\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L801997D0:\n\t.word 0x3C02801C\n\t.L801997D4:\n\t.word 0x8C43BE1C\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C11801C\n\t.L801997E4:\n\t.word 0x8E22BE1C\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E23BE1C\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801A\n\t.word 0x24632D70\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8E23BE1C\n\t.word 0x8C44BE00\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C06662F\n\t.word 0xAC82009C\n\t.L801998A4:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_801998BC\nfunc_801998BC:\n\t.word 0x3C04801C\n\t.word 0x3C02801C\n\t.word 0x8C83BE00\n\t.word 0x8C42BE08\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C10801C\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L80199910:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F02BE00\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x08066661\n\t.word 0x00591025\n\t.L80199934:\n\t.word 0x8E03BE1C\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F02BE00\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x08066661\n\t.word 0x00591025\n\t.L80199964:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L80199984:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L801999E4:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L80199A34:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F02BE00\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F02BE00\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F08BE00\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E02BE1C\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x080666EB\n\t.word 0x3045FFFF\n\t.L80199BA0:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L80199BAC:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x080666FC\n\t.word 0x256B0028\n\t.L80199BD4:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L80199BF0:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L80199C00:\n\t.word 0x3C02801C\n\t.word 0x8C42BE08\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

__asm__(".globl func_80199C20\nfunc_80199C20:\n\t.word 0x27BDFFD8\n\t.word 0x3C03801C\n\t.word 0xAFB3001C\n\t.word 0x3C13801C\n\t.word 0x8E62BE08\n\t.word 0x8C64BE1C\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C50007C\n\t.word 0x8C9200B8\n\t.word 0x34020009\n\t.word 0xA2020003\n\t.word 0x8C8200CC\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xAE020004\n\t.word 0x94820092\n\t.word 0x00000000\n\t.word 0xA6020016\n\t.word 0x9482009A\n\t.word 0x0C064AFE\n\t.word 0xA602000E\n\t.word 0x3C04801C\n\t.word 0x3C11801C\n\t.word 0x8E26BE00\n\t.word 0x2484BF2C\n\t.word 0x24C500D0\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0x00021103\n\t.word 0x96430004\n\t.word 0x8E27BE00\n\t.word 0x96450006\n\t.word 0x00031C00\n\t.word 0x00033403\n\t.word 0x00031FC2\n\t.word 0x00C33021\n\t.word 0x00063043\n\t.word 0x00052C00\n\t.word 0x00052403\n\t.word 0x94E300D0\n\t.word 0x00052FC2\n\t.word 0x00661823\n\t.word 0xA6030018\n\t.word 0xA6030008\n\t.word 0x94E300D0\n\t.word 0x00852021\n\t.word 0x00661821\n\t.word 0xA6030020\n\t.word 0xA6030010\n\t.word 0x94E300D2\n\t.word 0x00042043\n\t.word 0x00641823\n\t.word 0xA6030012\n\t.word 0xA603000A\n\t.word 0x94E300D2\n\t.word 0x00063040\n\t.word 0x00641821\n\t.word 0xA6030022\n\t.word 0xA603001A\n\t.word 0x86430000\n\t.word 0x86450002\n\t.word 0x00042040\n\t.word 0xA203001C\n\t.word 0xA203000C\n\t.word 0x00661821\n\t.word 0xA2050015\n\t.word 0xA205000D\n\t.word 0x00A42821\n\t.word 0xA2030024\n\t.word 0xA2030014\n\t.word 0x3C03801C\n\t.word 0xA2050025\n\t.word 0xA205001D\n\t.word 0x8C63BE04\n\t.word 0x00021080\n\t.word 0x8C64004C\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x00442021\n\t.word 0x8E62BE08\n\t.word 0x26100028\n\t.word 0xAC50007C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_80199D98(void) {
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
} Ent__b14_56;
extern void func_80191188__b14_56(s32) __asm__("func_80191188");
extern u8 *func_80191604__b14_56(s32) __asm__("func_80191604");
extern u8 *D_801BBE1C__b14_56 __asm__("D_801BBE1C");
extern u8 *D_801BBE20__b14_56 __asm__("D_801BBE20");

void func_80199DA0(void) {
    s32 n;
    u8 *p;
    u8 *a0;
    Ent__b14_56 *e;

    n = *(s16 *)(D_801BBE20__b14_56 + 2);
    p = func_80191604__b14_56(n * 0x50 + 0x10);
    e = (Ent__b14_56 *)p;
    *(u32 *)(D_801BBE1C__b14_56 + 0xB8) = (u32)p;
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
    func_80191188__b14_56(6);
    D_801BBE20__b14_56 += 4;
}


__asm__(".globl func_80199E4C\nfunc_80199E4C:\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C10801C\n\t.word 0x8E02BE20\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C63BE08\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C03801C\n\t.word 0x8E02BE20\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x080667B0\n\t.word 0xAE02BE20\n\t.L80199EB8:\n\t.word 0x3C02801C\n\t.word 0x8C48BE1C\n\t.L80199EC0:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80199EE8:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80199F00:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C02801C\n\t.word 0x8C42BE20\n\t.word 0x3C03801C\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C63BE00\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L80199F60:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C02801C\n\t.word 0x8C43BE1C\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C03801C\n\t.L80199FE0:\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62BE20\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_8019A004\nfunc_8019A004:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C14801C\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E82BE04\n\t.word 0x8E23BE00\n\t.word 0x8E04BE1C\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8E23BE00\n\t.word 0x8E04BE1C\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C15801C\n\t.word 0x3C02801A\n\t.word 0x24562D9C\n\t.word 0x24B10058\n\t.L8019A0C0:\n\t.word 0x8E43BE00\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E82BE04\n\t.word 0xAEB0BE20\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x080668E2\n\t.word 0x00000000\n\t.L8019A12C:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x08066872\n\t.word 0xA630FFBA\n\t.L8019A150:\n\t.word 0x8EA2BE20\n\t.word 0x3C03801A\n\t.word 0x84500000\n\t.word 0x8E82BE04\n\t.word 0x24632DB0\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E84BE04\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E42BE00\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA3BE20\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L8019A1C8:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L8019A284:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L8019A290:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L8019A2B0:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L8019A2BC:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L8019A2DC:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L8019A2E8:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E42BE00\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L8019A324:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L8019A36C:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L8019A384:\n\t.word 0xAE22FFC0\n\t.L8019A388:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E42BE00\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E42BE00\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E42BE00\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801C\n\t.word 0x2484C96C\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L8019A430:\n\t.word 0x8E43BE00\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C06662F\n\t.word 0xAC62009C\n\t.L8019A464:\n\t.word 0x8E43BE00\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L8019A484:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

__asm__(".globl func_8019A4B0\nfunc_8019A4B0:\n\t.word 0x3C02801C\n\t.word 0x8C43BE00\n\t.word 0x00000000\n\t.word 0x8C650044\n\t.word 0x00000000\n\t.word 0x8CA20014\n\t.word 0x94640038\n\t.word 0x00021203\n\t.word 0x00441023\n\t.word 0xA46200A0\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA46200A2\n\t.word 0x8CA2001C\n\t.word 0x9464003C\n\t.word 0x00021203\n\t.word 0x00441023\n\t.word 0x03E00008\n\t.word 0xA46200A4"); /* 0x50 */

extern s32 rcos__b51(s32) __asm__("rcos");
extern s32 rsin__b51(s32) __asm__("rsin");

void func_8019A500(void) {
    u8 *q = *(u8 **)(D_801BBE00 + 0x44);
    s32 angle = (*(s32 *)(q + 0x1C) >> 4) & 0xFFF;
    s32 scale = *(s32 *)(q + 0x14) >> 4;
    s32 cos = (rcos__b51(angle) * scale) >> 16;
    s32 sin = (rsin__b51(angle) * scale) >> 16;

    *(u16 *)(D_801BBE00 + 0xA0) = *(u16 *)(q + 0x42) + sin - *(u16 *)(D_801BBE00 + 0x38);
    *(u16 *)(D_801BBE00 + 0xA2) = *(u16 *)(q + 0x44) + (*(s32 *)(q + 0x18) >> 8);
    *(u16 *)(D_801BBE00 + 0xA4) = *(u16 *)(q + 0x46) + cos - *(u16 *)(D_801BBE00 + 0x3C);
}

__asm__(".globl func_8019A5C4\nfunc_8019A5C4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x8E43BE00\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E43BE00\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019A680:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019A698:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E44BE00\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019A704:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019A71C:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E44BE00\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 * D_801BBE00;
extern u8 * D_801BBE04;
void func_8019A778(void) {
    u8 *x; u8 *y; u8 *p; u16 v;
    x = D_801BBE00; y = D_801BBE04;
    p = *(u8 **)(x + 0x44);
    *(u16 *)(p + 0x0) = 0;
    v = *(u16 *)(x + 0x24);
    D_801BBE20 = 0;
    *(u16 *)(y + 0x3E) = v;
    *(u32 *)(p + 0x30) = 0;
    *(u32 *)(p + 0x8) = 0;
}

extern u8 *D_801BBE04;
void func_8019A7B0(void) {
    u8 *p = D_801BBE04;
    u16 v = *(u16 *)(p + 0x4A);
    D_801BBE20 += 2;
    *(u16 *)(p + 0x3E) = (v >> 8) << 7;
}

void func_8019A7DC(void) {
    D_801BBE20 += *(s16 *)(D_801BBE20 + 0x2);
}


__asm__(".globl func_8019A7FC\nfunc_8019A7FC:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x3C03801C\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9444004A\n\t.word 0x8C62BE00\n\t.word 0x00000000\n\t.word 0x8C500044\n\t.word 0x0C06459D\n\t.word 0x00042202\n\t.word 0x000211C0\n\t.word 0x3C05801C\n\t.word 0x8CA4BE20\n\t.word 0x96030002\n\t.word 0x24840002\n\t.word 0xACA4BE20\n\t.word 0x00621821\n\t.word 0xA6030002\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_8019A860\nfunc_8019A860:\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x00000000\n\t.word 0x9448004A\n\t.word 0x3C02801C\n\t.word 0x8C42BE00\n\t.word 0x31030300\n\t.word 0x8C440044\n\t.word 0x14600005\n\t.word 0x24020100\n\t.word 0x24830010\n\t.word 0x24070004\n\t.word 0x08066A2B\n\t.word 0x24090008\n\t.L8019A898:\n\t.word 0x14620002\n\t.word 0x24830028\n\t.word 0x24830020\n\t.L8019A8A4:\n\t.word 0x24070002\n\t.word 0x00004821\n\t.L8019A8AC:\n\t.word 0x3C02801C\n\t.word 0x8C42BE20\n\t.word 0x00002821\n\t.word 0x00075080\n\t.word 0x11400016\n\t.word 0x24460002\n\t.word 0x240C7654\n\t.word 0x240B0002\n\t.word 0x00602021\n\t.L8019A8D0:\n\t.word 0x00081400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x84C30000\n\t.word 0x00000000\n\t.word 0x106C0006\n\t.word 0x00000000\n\t.word 0x10EB0003\n\t.word 0x01231004\n\t.word 0x08066A40\n\t.word 0xAC820000\n\t.L8019A8FC:\n\t.word 0xA4820000\n\t.L8019A900:\n\t.word 0x24C60002\n\t.L8019A904:\n\t.word 0x00084040\n\t.word 0x00A72821\n\t.word 0x00AA102A\n\t.word 0x1440FFEF\n\t.word 0x00872021\n\t.L8019A918:\n\t.word 0x3C02801C\n\t.word 0x03E00008\n\t.word 0xAC46BE20"); /* 0xC4 */

__asm__(".globl func_8019A924\nfunc_8019A924:\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801C\n\t.word 0x8C42BE00\n\t.word 0x32840300\n\t.word 0x8C430044\n\t.word 0x14800005\n\t.word 0x24020100\n\t.word 0x24630010\n\t.word 0x24130004\n\t.word 0x08066A67\n\t.word 0x24150008\n\t.L8019A980:\n\t.word 0x14820003\n\t.word 0x00000000\n\t.word 0x08066A65\n\t.word 0x24630020\n\t.L8019A990:\n\t.word 0x24630028\n\t.L8019A994:\n\t.word 0x24130002\n\t.word 0x0000A821\n\t.L8019A99C:\n\t.word 0x3C02801C\n\t.word 0x8C42BE20\n\t.word 0x00008821\n\t.word 0x0013B080\n\t.word 0x12C0001D\n\t.word 0x24520002\n\t.word 0x24170002\n\t.word 0x00608021\n\t.L8019A9BC:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x1080000E\n\t.word 0x00000000\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x12770006\n\t.word 0x00402021\n\t.word 0x8E020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0x08066A83\n\t.word 0xAE020000\n\t.L8019A9FC:\n\t.word 0x96020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.L8019AA0C:\n\t.word 0x26520002\n\t.L8019AA10:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0236102A\n\t.word 0x1440FFE7\n\t.word 0x02138021\n\t.L8019AA24:\n\t.word 0x3C02801C\n\t.word 0xAC52BE20\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x138 */

__asm__(".globl func_8019AA5C\nfunc_8019AA5C:\n\t.word 0x00002821\n\t.word 0x3C02801C\n\t.word 0x24097654\n\t.word 0x8C42BE20\n\t.word 0x3C03801C\n\t.word 0x24460002\n\t.word 0x3C02801C\n\t.word 0x8C42BE00\n\t.word 0x8C63BE04\n\t.word 0x8C420044\n\t.word 0x9467004A\n\t.word 0x24480010\n\t.L8019AA8C:\n\t.word 0x00071400\n\t.word 0x0441000A\n\t.word 0x00000000\n\t.word 0x84C40000\n\t.word 0x00000000\n\t.word 0x10890005\n\t.word 0x01051021\n\t.word 0x8C430000\n\t.word 0x00042200\n\t.word 0x00641821\n\t.word 0xAC430000\n\t.L8019AAB8:\n\t.word 0x24C60002\n\t.L8019AABC:\n\t.word 0x24A50004\n\t.word 0x28A20010\n\t.word 0x1440FFF1\n\t.word 0x00073840\n\t.word 0x3C02801C\n\t.word 0x03E00008\n\t.word 0xAC46BE20"); /* 0x7C */

extern void (*D_801A2D9C[])(void);

void func_8019AAD8(void) {
    u8 *p = *(u8 **)(D_801BBE00 + 0x44);
    s32 idx = *(s8 *)(p + 0x37);
    s32 sum;

    *(u16 *)(p + 0x42) = 0;
    *(u16 *)(p + 0x44) = 0;
    *(u16 *)(p + 0x46) = 0;
    D_801A2D9C[idx]();
    *(u16 *)(p + 0x42) = *(u16 *)(D_801BBE00 + 0xA0) + *(u16 *)(D_801BBE00 + 0x38);
    *(u16 *)(p + 0x44) = *(u16 *)(D_801BBE00 + 0xA2);
    sum = *(u16 *)(D_801BBE00 + 0xA4) + *(u16 *)(D_801BBE00 + 0x3C);
    D_801BBE20 += 2;
    *(u16 *)(p + 0x46) = sum;
extern u8 * D_801BBE00;
extern u8 * D_801BBE1C;
void func_8019ABB0(void) {
    u8 *p, *q, *r;
    u16 v;
    p = *(u8 **)(D_801BBE00 + 0x44);
    *(p + 0x37) = 3;
    r = D_801BBE1C;
    q = ((u8 *)D_801BBE20);
    v = *(u16 *)(q + 2);
    ((u8 *)D_801BBE20) = q + 4;
    *(u16 *)(r + 0xB6) = v;
}

extern u8 *D_801BBE00;
void func_8019AB80(void) {
    *(u8 *)(*(u8 **)(D_801BBE00 + 0x44) + 0x37) = 2;
    D_801BBE20 += 2;
}

extern u8 * D_801BBE00;
extern u8 * D_801BBE1C;
void func_8019ABB0(void) {
    u8 *p, *q, *r;
    u16 v;
    p = *(u8 **)(D_801BBE00 + 0x44);
    *(p + 0x37) = 3;
    r = D_801BBE1C;
    q = ((u8 *)D_801BBE20);
    v = *(u16 *)(q + 2);
    ((u8 *)D_801BBE20) = q + 4;
    *(u16 *)(r + 0xB6) = v;
}

__asm__(".globl func_8019ABE8\nfunc_8019ABE8:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801C\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8C42BE04\n\t.word 0x8E23BE00\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9445004A\n\t.word 0x8C700044\n\t.word 0x30A200FF\n\t.word 0x2442FFF9\n\t.word 0x00052202\n\t.word 0x0C064671\n\t.word 0xA202004A\n\t.word 0x8E24BE00\n\t.word 0x00000000\n\t.word 0x8C8300FC\n\t.word 0x00402821\n\t.word 0xAE050008\n\t.word 0xAE05000C\n\t.word 0xAE03004C\n\t.word 0x8CA50000\n\t.word 0x8C8200FC\n\t.word 0x3C04801C\n\t.word 0x00A21021\n\t.word 0xAE020030\n\t.word 0x3C02801C\n\t.word 0x8C43BE1C\n\t.word 0x8C82BE20\n\t.word 0x946300CA\n\t.word 0x24420002\n\t.word 0xAC82BE20\n\t.word 0xA6030034\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

void func_8019AC88(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801BBE00 + 0x44);
    dst[0x38] = *(u16 *)(D_801BBE04 + 0x4A) >> 8;
    v = *(u16 *)(D_801BBE20 + 0x2);
    dst[0x39] = v;
    dst[0x3A] = v >> 8;
    D_801BBE20 = D_801BBE20 + 4;
}
; /* 0x54 */

void func_8019ACDC(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801BBE00 + 0x44);
    dst[0x3C] = *(u16 *)(D_801BBE04 + 0x4A) >> 8;
    v = *(u16 *)(D_801BBE20 + 0x2);
    dst[0x3D] = v;
    dst[0x3E] = v >> 8;
    D_801BBE20 = D_801BBE20 + 4;
}
; /* 0x54 */

__asm__(".globl func_8019AD30\nfunc_8019AD30:\n\t.word 0x27BDFFE0\n\t.word 0x3C03801C\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E22BE20\n\t.word 0x8C63BE00\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94440002\n\t.word 0x8C700044\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x84460094\n\t.word 0x8E040014\n\t.word 0x84470098\n\t.word 0x8E05001C\n\t.word 0x00063200\n\t.word 0x0C0648FC\n\t.word 0x00073A00\n\t.word 0x8E23BE20\n\t.word 0x00021100\n\t.word 0xAE02001C\n\t.word 0x24630004\n\t.word 0xAE23BE20\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_8019ADA8(void) {

    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_80191674(0x100);
    g = (void **)&D_801BBE20;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

__asm__(".globl func_8019AE04\nfunc_8019AE04:\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022202\n\t.word 0x3C02801C\n\t.word 0x8C42BE00\n\t.word 0x30830080\n\t.word 0x8C500044\n\t.word 0x10600004\n\t.word 0x00000000\n\t.word 0x0C0645B3\n\t.word 0x3084007F\n\t.word 0x00402021\n\t.L8019AE48:\n\t.word 0x8E03000C\n\t.word 0x000410C0\n\t.word 0x00621821\n\t.word 0xAE030008\n\t.word 0x8C640000\n\t.word 0x8E02004C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x3C04801C\n\t.word 0xAE020030\n\t.word 0x8C82BE20\n\t.word 0x94630004\n\t.word 0x24420002\n\t.word 0xAC82BE20\n\t.word 0xA6030034\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_8019AE98\nfunc_8019AE98:\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x8C84BE00\n\t.word 0x24420002\n\t.word 0xAC62BE20\n\t.word 0x8C830044\n\t.word 0x24027F80\n\t.word 0x03E00008\n\t.word 0xA4620034"); /* 0x28 */

__asm__(".globl func_8019AEC0\nfunc_8019AEC0:\n\t.word 0x3C02801C\n\t.word 0x8C42BE20\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00009821\n\t.word 0x24520094\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x8C63BE00\n\t.word 0x9442004A\n\t.word 0x8C630044\n\t.word 0x00028840\n\t.word 0x24700014\n\t.L8019AF10:\n\t.word 0x00111400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x10800007\n\t.word 0x00000000\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x8E030000\n\t.word 0x00021200\n\t.word 0x00621821\n\t.word 0xAE030000\n\t.L8019AF44:\n\t.word 0x26100004\n\t.word 0x26520002\n\t.word 0x26730001\n\t.word 0x2A620003\n\t.word 0x1440FFEE\n\t.word 0x00118840\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62BE20\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

__asm__(".globl func_8019AF90\nfunc_8019AF90:\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9450004A\n\t.word 0x8E22BE00\n\t.word 0x00108202\n\t.word 0x8C520044\n\t.word 0x0C06475C\n\t.word 0x02002021\n\t.word 0x8E22BE00\n\t.word 0x00000000\n\t.word 0x944200FC\n\t.word 0x02002021\n\t.word 0x0C06477A\n\t.word 0xA6420040\n\t.word 0x3C04801C\n\t.word 0x8C83BE20\n\t.word 0xA6420048\n\t.word 0x24630002\n\t.word 0xAC83BE20\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_8019B010\nfunc_8019B010:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C42BE20\n\t.word 0x8C63BE00\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C63BE04\n\t.word 0x00402021\n\t.word 0x8462004A\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x24860094\n\t.word 0x26070010\n\t.word 0x08066C1D\n\t.word 0x2486008C\n\t.L8019B06C:\n\t.word 0x26070014\n\t.word 0x00052840\n\t.L8019B074:\n\t.word 0x00002021\n\t.L8019B078:\n\t.word 0x00051400\n\t.word 0x04410005\n\t.word 0x00E41821\n\t.word 0x84C20000\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xAC620000\n\t.L8019B094:\n\t.word 0x24C60002\n\t.word 0x24840004\n\t.word 0x28820010\n\t.word 0x1440FFF5\n\t.word 0x00052840\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62BE20\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_8019B0D0\nfunc_8019B0D0:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C42BE20\n\t.word 0x8C63BE00\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C064477\n\t.word 0x26100022\n\t.word 0x3C03801C\n\t.word 0x8C63BE04\n\t.word 0x24460094\n\t.word 0x9462004A\n\t.word 0x00002021\n\t.word 0x00022840\n\t.L8019B114:\n\t.word 0x00051400\n\t.word 0x04410004\n\t.word 0x00C41021\n\t.word 0x84430000\n\t.word 0x02041021\n\t.word 0xA4430000\n\t.L8019B12C:\n\t.word 0x24840002\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x00052840\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62BE20\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_8019B164(void) {
}

__asm__(".globl func_8019B16C\nfunc_8019B16C:\n\t.word 0x3C05801C\n\t.word 0x3C06801C\n\t.word 0x8CA3BE00\n\t.word 0x8CC2BE08\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C04801C\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x2491BEAC\n\t.word 0x00511021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1062004E\n\t.word 0x3C14801C\n\t.word 0x00A08021\n\t.word 0x3C15801C\n\t.word 0x00C09821\n\t.word 0x3C02801A\n\t.word 0x24522E10\n\t.L8019B1DC:\n\t.word 0x8E02BE00\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8E83BE04\n\t.word 0x02221021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8E84BE04\n\t.word 0x8E65BE08\n\t.word 0x90820042\n\t.word 0x8CA30090\n\t.word 0x00021200\n\t.word 0x00433021\n\t.word 0x94C20048\n\t.word 0x8C830038\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0xAC82004C\n\t.word 0x94C2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400019\n\t.word 0xAEA6BE1C\n\t.word 0x8E03BE00\n\t.word 0x8CA2007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8CA200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E63BE08\n\t.word 0x8E04BE00\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x08066CB4\n\t.word 0xAC62007C\n\t.L8019B2A0:\n\t.word 0x8CA2007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L8019B2D0:\n\t.word 0x8E03BE00\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02221021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FFB9\n\t.word 0x00000000\n\t.L8019B2FC:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */


void func_8019B324(void) {
    D_801BBE20 += 2;
}

void func_8019B33C(void) {
    D_801BBE20 += *(s16 *)(D_801BBE20 + 0x2);
}


__asm__(".globl func_8019B35C\nfunc_8019B35C:\n\t.word 0x3C08801C\n\t.word 0x3C05801C\n\t.word 0x8CA3BE04\n\t.word 0x8D02BE1C\n\t.word 0x90630043\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90440044\n\t.word 0x3C07801C\n\t.word 0x24830001\n\t.word 0x00042600\n\t.word 0x00042583\n\t.word 0xA0430044\n\t.word 0x8CE3BE20\n\t.word 0x8CA2BE04\n\t.word 0x8D05BE1C\n\t.word 0x90420043\n\t.word 0x24660004\n\t.word 0x000210C0\n\t.word 0x00451021\n\t.word 0x84650002\n\t.word 0x00441021\n\t.word 0xAC460024\n\t.word 0x00651821\n\t.word 0x03E00008\n\t.word 0xACE3BE20"); /* 0x68 */

void func_8019B3C4(void) {
    u8 v;
    u8 *b = D_801BBE1C;
    u8 *q = b + D_801BBE04[0x43];
    v = *(u8 *)(q + 0x44) - 1;
    *(u8 *)(q + 0x44) = v;
    D_801BBE20 = *(s32 *)(D_801BBE1C + D_801BBE04[0x43] * 8 + ((s32)(v << 24) >> 22) + 0x24);
}

void func_8019B420(void) {
    extern u8 *D_801BBE04;
    extern u8 *D_801BBE1C;
    extern s32 D_801BBE20;
    u16 shift = *(u16 *)((u8 *)D_801BBE04 + 0x4A);
    u8 *dst = D_801BBE1C + (shift >> 14);
    register s32 val asm("a0");

    val = *(s16 *)((u8 *)D_801BBE20 + 0x2);
    *(s8 *)(dst + 0x20) = val;
    D_801BBE20 += 4;
}



extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}

extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}

extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}

extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}

extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}

extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}

extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}

extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}

extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}

extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}

extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}

extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}

extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}

extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}

extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}

extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}

extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}

extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}

extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}

extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}

extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}

extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}

extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}

extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}

extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}

extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}

extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}

extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}

extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}

extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}

extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}

extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}

extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}

void func_8019B460(void) {
    D_801BBE20 += 4;
}
extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}


void func_8019B478(void) {
    D_801BBE20 += 4;
}

extern u8 * D_801BBE10;
void func_8019B490(void) {
    s16 a = *(s16 *)((u8 *)D_801BBE20 + 2);
    s32 b = *(s16 *)((u8 *)D_801BBE20 + 4);
    *(u8 *)((u8 *)((s16 *)D_801BBE10) + a + 0x14) = b;
    D_801BBE20 += 6;
}


void func_8019B4C4(void) {

    register s32 a0 asm("a0");
    u8 *dst = D_801BBE1C + (*(u16 *)(D_801BBE04 + 0x4A) >> 14);
    u8 v = *(u8 *)(dst + 0x20) - 1;
    *(u8 *)(dst + 0x20) = v;
    if ((v << 24) != 0) { a0 = *(s16 *)(D_801BBE20 + 2); D_801BBE20 += a0; }
    else D_801BBE20 += 4;
}


void func_8019B524(void) {
    register s32 *p asm("a0");
    s16 a;
    u8 *dst;
    u8 v;
    s16 add;

    p = &D_801BBE20;
    a = *(s16 *)(*p + 2);
    dst = D_801BBE10 + a;
    v = *(u8 *)(dst + 0x14) - 1;
    *(u8 *)(dst + 0x14) = v;
    if ((v << 24) != 0) {
        add = *(s16 *)(*p + 4);
        *p += add;
    } else *p += 6;
}

__asm__(".globl func_8019B584\nfunc_8019B584:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C82BE20\n\t.word 0x8C65BE1C\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC82BE20\n\t.word 0x03E00008\n\t.word 0xA4A30012"); /* 0x24 */

extern u8 *D_801BBE1C;
void func_8019B5A8(void) {
    u8 *p = D_801BBE1C;
    u32 b = *(u8 *)(p + 0x1B);
    u32 v = *(u16 *)(D_801BBE20 + 2);
    D_801BBE20 += 4;
    *(u16 *)(p + 0x12) = v + b;
}

void func_8019B5D4(void) {

    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_80191674(0x100);
    g = (void **)&D_801BBE20;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_8019B630(void) {
}

void func_8019B638(void) {
}

void func_8019B640(void) {
    u16 flags = *(u16 *)(D_801BBE04 + 0x4A);

    if (flags & 0x8000) {
        *(u8 *)(D_801BBE1C + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801BBE08 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801BBE1C + 0x1B) = *(u8 *)(D_801BBE20 + 2);
        D_801BBE20 += 2;
    } else {
        *(u8 *)(D_801BBE1C + 0x1B) = *(u8 *)(D_801BBE10 + 0x48);
    }
    D_801BBE20 += 2;
}




































void func_8019B6E8(void) {
    D_801BBE20 += 2;
}

extern s16 *D_801BBE18;
void func_8019B700(void) {
    *(u8 *)((u8 *)D_801BBE18 + 0x6) = (u8)(*(u8 *)((u8 *)D_801BBE20 + 0x2));
    D_801BBE20 += 4;
}

__asm__(".globl func_8019B730\nfunc_8019B730:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C82BE20\n\t.word 0x8C65BE1C\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC82BE20\n\t.word 0x03E00008\n\t.word 0xA4A30048"); /* 0x24 */

void func_8019B754(void) {
}

__asm__(".globl func_8019B75C\nfunc_8019B75C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02BE20\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C064462\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8E05BE20\n\t.word 0x8C42BE1C\n\t.word 0x84A40004\n\t.word 0x24A30006\n\t.word 0xAC4300B8\n\t.word 0xAC4000BC\n\t.word 0xAC4000C0\n\t.word 0xAC4000C4\n\t.word 0x00042040\n\t.word 0x24840006\n\t.word 0x00A42821\n\t.word 0xAE05BE20\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_8019B7C4\nfunc_8019B7C4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02BE20\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C064462\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8E04BE20\n\t.word 0x8C45BE1C\n\t.word 0x84830004\n\t.word 0x24820006\n\t.word 0xACA200B8\n\t.word 0xACA000BC\n\t.word 0x00031840\n\t.word 0x24630006\n\t.word 0x00832021\n\t.word 0xAE04BE20\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_8019B824(void) {
}

void func_8019B82C(void) {
}

__asm__(".globl func_8019B834\nfunc_8019B834:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C42BE08\n\t.word 0x8C63BE1C\n\t.word 0x8C4200CC\n\t.word 0x9066001B\n\t.word 0x90430010\n\t.word 0x8C440008\n\t.word 0x18600008\n\t.word 0x3C02801C\n\t.L8019B85C:\n\t.word 0x90850000\n\t.word 0x00000000\n\t.word 0x10A60003\n\t.word 0x2463FFFF\n\t.word 0x1C60FFFB\n\t.word 0x24840018\n\t.L8019B874:\n\t.word 0x3C02801C\n\t.L8019B878:\n\t.word 0x8C42BE04\n\t.word 0x90860003\n\t.word 0x9442004A\n\t.word 0x90850002\n\t.word 0x00021A42\n\t.word 0x24020002\n\t.word 0x10620023\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620024\n\t.word 0x30C20004\n\t.word 0x08066E51\n\t.word 0x00000000\n\t.L8019B8B0:\n\t.word 0x24020003\n\t.word 0x10620015\n\t.word 0x24020004\n\t.word 0x14620021\n\t.word 0x30C20004\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x3C04800F\n\t.word 0x9043001B\n\t.word 0x2484D148\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C42001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400013\n\t.word 0x3C03801C\n\t.word 0x08066E58\n\t.word 0x00000000\n\t.L8019B90C:\n\t.word 0x30C20002\n\t.word 0x1440000E\n\t.word 0x3C03801C\n\t.word 0x08066E58\n\t.word 0x00000000\n\t.L8019B920:\n\t.word 0x30A20008\n\t.word 0x14400009\n\t.word 0x3C03801C\n\t.word 0x08066E58\n\t.word 0x00000000\n\t.L8019B934:\n\t.word 0x14400005\n\t.word 0x3C03801C\n\t.word 0x08066E58\n\t.word 0x00000000\n\t.L8019B944:\n\t.word 0x14400006\n\t.word 0x3C03801C\n\t.L8019B94C:\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x08066E5B\n\t.word 0x00461021\n\t.L8019B960:\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L8019B96C:\n\t.word 0x03E00008\n\t.word 0xAC62BE20"); /* 0x140 */

__asm__(".globl func_8019B974\nfunc_8019B974:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C42BE04\n\t.word 0x8C63BE08\n\t.word 0x9442004A\n\t.word 0x8C6500C0\n\t.word 0x00022242\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x28820003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10820018\n\t.word 0x3C02801C\n\t.word 0x08066E89\n\t.word 0x00000000\n\t.L8019B9B4:\n\t.word 0x24020003\n\t.word 0x1482001A\n\t.word 0x3C02801C\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400020\n\t.word 0x30620002\n\t.word 0x14400019\n\t.word 0x3C03801C\n\t.word 0x08066E95\n\t.word 0x00000000\n\t.L8019B9E4:\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400017\n\t.word 0x30620002\n\t.word 0x14400016\n\t.word 0x3C03801C\n\t.word 0x08066E8F\n\t.word 0x00000000\n\t.L8019BA08:\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x1082000E\n\t.word 0x3C03801C\n\t.word 0x08066E8F\n\t.word 0x00000000\n\t.L8019BA24:\n\t.word 0x8C42BE08\n\t.word 0x00000000\n\t.word 0x904200D0\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.L8019BA3C:\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x08066E98\n\t.word 0x00441021\n\t.L8019BA50:\n\t.word 0x3C03801C\n\t.L8019BA54:\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L8019BA60:\n\t.word 0x03E00008\n\t.word 0xAC62BE20"); /* 0xF4 */

s32 func_8019BA68(void) {
    s32 p, delta, q;
    p = D_801BBE20;
    delta = *(s16 *)(p + 2);
    D_801BBE20 = p + 4;
    q = (s32)((u8 *)D_801BBE08);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

__asm__(".globl func_8019BA98\nfunc_8019BA98:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C42BE20\n\t.word 0x8C63BE04\n\t.word 0x94460002\n\t.word 0x94420004\n\t.word 0x9463004A\n\t.word 0x00021400\n\t.word 0x00C23025\n\t.word 0x30628000\n\t.word 0x10400007\n\t.word 0x27BDFFF8\n\t.word 0x3C02801C\n\t.word 0x8C45B8A0\n\t.word 0x00000000\n\t.word 0x8CA2001C\n\t.word 0x08066EBA\n\t.word 0x00A22821\n\t.L8019BAE0:\n\t.word 0x3C02801A\n\t.word 0x24450000\n\t.L8019BAE8:\n\t.word 0x30627000\n\t.word 0x00021B03\n\t.word 0x24020001\n\t.word 0x10620005\n\t.word 0x24020002\n\t.word 0x10620008\n\t.word 0x3C02801C\n\t.word 0x08066EDA\n\t.word 0x00000000\n\t.L8019BB0C:\n\t.word 0x3C02801C\n\t.word 0x8C43BE08\n\t.word 0x00C51021\n\t.word 0x08066EDE\n\t.word 0xAC6200B8\n\t.L8019BB20:\n\t.word 0x8C44BE08\n\t.word 0x00C51021\n\t.word 0xAC8200D4\n\t.word 0x3C02801C\n\t.word 0x8C42BE20\n\t.word 0x3C03801C\n\t.word 0x84420006\n\t.word 0x8C63BE04\n\t.word 0x000231C0\n\t.word 0xAC8600DC\n\t.word 0x80620041\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x8C8200D4\n\t.word 0x00003812\n\t.word 0x00471021\n\t.word 0x08066EDE\n\t.word 0xAC8200D8\n\t.L8019BB68:\n\t.word 0x8C43BE08\n\t.word 0x00C51021\n\t.word 0xAC620074\n\t.word 0xAC620070\n\t.L8019BB78:\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAC62BE20\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

extern void func_800C00D8(u8 *, s32);
extern void func_800BFE1C(void *);

void func_8019BB98(void) {
    u8 *ptr;
    s32 count, id;
    void *a0;

    a0 = *(void **)(((u8 *)D_801BBE08) + 0xCC);
    ptr = *(u8 **)((u8 *)a0 + 8);
    count = *(s8 *)((u8 *)a0 + 0x10);
    if (*(u16 *)(D_801BBE04 + 0x4A) >> 12 == 8) {
        func_800C00D8(ptr, count);
    } else {
        id = *(u8 *)(D_801BBE1C + 0x1B);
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
    D_801BBE20 += 2;
}

void func_8019BC3C(void) {
}

__asm__(".globl func_8019BC44\nfunc_8019BC44:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431821\n\t.word 0x00003021\n\t.word 0x3C02801C\n\t.word 0x00042040\n\t.word 0x8C42BE10\n\t.word 0x2484004E\n\t.word 0x18A0000F\n\t.word 0x00442021\n\t.L8019BC80:\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.L8019BCA4:\n\t.word 0x24840002\n\t.word 0x24C60001\n\t.word 0x00C5102A\n\t.word 0x1440FFF3\n\t.word 0x2463009C\n\t.L8019BCB8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801A264C:\n\t.word .L8019BDD8\n\t.word .L8019BDC8\n\t.word .L8019BD6C\n\t.word .L8019BD60\n\t.word .L8019BD34\n\t.section .text\n\t.globl func_8019BCC0\n\tfunc_8019BCC0:\n\t.word 0x3C02801C\n\t.word 0x8C42BE08\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L8019BCF0:\n\t.word 0x3C02801C\n\t.word 0x8C42BE20\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801A\n\t.word 0x2442264C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L8019BD34:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L8019BD40:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x08066F96\n\t.word 0x3C03801C\n\t.L8019BD60:\n\t.word 0x00002021\n\t.word 0x08066F93\n\t.word 0x24050007\n\t.L8019BD6C:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x08066F61\n\t.word 0x24050003\n\t.L8019BD80:\n\t.word 0x24050004\n\t.L8019BD84:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L8019BDA8:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x08066F96\n\t.word 0x3C03801C\n\t.L8019BDC8:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x08066F93\n\t.word 0x24050004\n\t.L8019BDD8:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x08066F7C\n\t.word 0x24050003\n\t.L8019BDE8:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L8019BDF0:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L8019BE14:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x08066F96\n\t.word 0x3C03801C\n\t.L8019BE34:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L8019BE3C:\n\t.word 0x00002021\n\t.word 0x08066F93\n\t.word 0x24050003\n\t.L8019BE48:\n\t.word 0x24050004\n\t.L8019BE4C:\n\t.word 0x0C066F11\n\t.word 0x00000000\n\t.L8019BE54:\n\t.word 0x3C03801C\n\t.L8019BE58:\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC62BE20\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x200 + table */

void func_8019BE74(void) {
}

__asm__(".globl func_8019BE7C\nfunc_8019BE7C:\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801A\n\t.word 0x24422664\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x0806702D\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C50B89C\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x0806702D\n\t.word 0x3C03801C\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x24060080\n\t.word 0x8C42BE20\n\t.word 0x8C70B89C\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C03801C\n\t.word 0x8C64BE10\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x0806702C\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C12801C\n\t.L8019BF4C:\n\t.word 0x8E43BE10\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L8019BF70:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C03801C\n\t.word 0x0806702D\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x0806702C\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x0806702D\n\t.word 0x3C03801C\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x0806702D\n\t.word 0x3C03801C\n\t.L8019C02C:\n\t.word 0x3C02801C\n\t.word 0x8C42BE18\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C44BE1C\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C02801C\n\t.word 0x9483008E\n\t.word 0x8C44BE20\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L8019C0B0:\n\t.word 0x3C03801C\n\t.L8019C0B4:\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62BE20\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

void func_8019C0E0(void) {
    extern s32 D_801BBE20;
    extern u8 *D_801BBE1C;
    s32 p2, w;
    u8 *p1 = D_801BBE1C;
    p2 = D_801BBE20;
    {
        s32 t = *(s16 *)(p2 + 2);
        p2 += 6;
        *(s32 *)(p1 + (t << 2) + 0xB8) = p2;
    }
    w = (*(s16 *)(D_801BBE20 + 4) << 1) + 6;
    D_801BBE20 += w;
}

__asm__(".globl func_8019C128\nfunc_8019C128:\n\t.word 0x3C02801C\n\t.word 0x8C42BE20\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400007\n\t.word 0x3C02801C\n\t.word 0x8C43BE18\n\t.word 0x30847FFF\n\t.word 0x94620008\n\t.word 0x00042027\n\t.word 0x0806705D\n\t.word 0x00441024\n\t.L8019C160:\n\t.word 0x8C43BE18\n\t.word 0x00000000\n\t.word 0x94620008\n\t.word 0x30847FFF\n\t.word 0x00441025\n\t.L8019C174:\n\t.word 0xA4620008\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC62BE20"); /* 0x68 */

void func_8019C190(void) {
    extern u8 *D_801BBE1C;
    extern s32 D_801BBE20;
    extern u16 D_800F02C0[];
    register u8 *p asm("v1");
    u16 f1, f2;

    p = D_801BBE1C;
    D_801BBE20 += 2;
    D_800F02C0[0] = *(u16 *)(p + 0x94);
    f1 = *(u16 *)(p + 0x96);
    f2 = *(u16 *)(p + 0x98);
    D_800F02C0[1] = f1;
    D_800F02C0[2] = f2;
}

__asm__(".globl func_8019C1CC\nfunc_8019C1CC:\n\t.word 0x3C04801C\n\t.word 0x9082CCE8\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x8C63BE04\n\t.word 0x944200C8\n\t.word 0x080670E1\n\t.word 0xA462003E\n\t.L8019C1FC:\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA082CCE8\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C02801C\n\t.word 0x30637FFF\n\t.word 0x8C42BE08\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C02801C\n\t.word 0x30C6001F\n\t.word 0x080670CC\n\t.word 0x24C6016B\n\t.L8019C248:\n\t.word 0x3C02801C\n\t.word 0x8C42BE20\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C02801C\n\t.word 0x8C42BE08\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x080670C0\n\t.word 0x3C02801C\n\t.L8019C280:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C02801C\n\t.word 0x3063007F\n\t.word 0x2442B89C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x080670BF\n\t.word 0x00A72821\n\t.L8019C2AC:\n\t.word 0x2442B89C\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801A\n\t.word 0x24422698\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L8019C2FC:\n\t.word 0x3C02801C\n\t.L8019C300:\n\t.word 0x8C44BE08\n\t.word 0x3C03801C\n\t.word 0x908200A2\n\t.word 0x2463B89C\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C02801C\n\t.L8019C330:\n\t.word 0x3C07801A\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C42BE08\n\t.word 0x24E7C394\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x080670E0\n\t.word 0x24420004\n\t.L8019C374:\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L8019C380:\n\t.word 0xAC62BE20\n\t.L8019C384:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern u8 D_801BCCE8;

void func_8019C394(void) {
    D_801BCCE8 = 0;
}

extern s16 *D_801BBE08;
void func_8019C3A0(void) {
    *(u8 *)((u8 *)D_801BBE08 + 0xA2) = (u8)(*(u8 *)((u8 *)D_801BBE20 + 0x2));
    D_801BBE20 += 4;
}

__asm__(".globl func_8019C3D0\nfunc_8019C3D0:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801C\n\t.word 0x9043CCE9\n\t.word 0x2445CCE9\n\t.word 0x14600008\n\t.word 0xAFBF0010\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x8C63BE04\n\t.word 0x944200C8\n\t.word 0x0806710C\n\t.word 0xA462003E\n\t.L8019C404:\n\t.word 0x3C02801C\n\t.word 0x8C42BE08\n\t.word 0x00000000\n\t.word 0x8C4400B8\n\t.word 0x0C02CBFE\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC62BE20\n\t.L8019C430:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern u8 D_801BCCE9;

void func_8019C440(void) {
    if (D_801BCCE8 == 0) {
        if (D_801BCCE9 != 0) {
            D_801BBE20 += 2;
            return;
        }
    }
    *(u16 *)(D_801BBE04 + 0x3E) = *(u16 *)(D_801BBE1C + 0xC8);
}


__asm__(".globl func_8019C4A0\nfunc_8019C4A0:\n\t.word 0x3C05801C\n\t.word 0x8CA3BE04\n\t.word 0x00000000\n\t.word 0x9464004A\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400002\n\t.word 0x2402FFFF\n\t.word 0xA0620045\n\t.L8019C4C4:\n\t.word 0x30824000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA2BE04\n\t.word 0x00000000\n\t.word 0xA0400045\n\t.L8019C4DC:\n\t.word 0x8CA2BE04\n\t.word 0x3C03801C\n\t.word 0x90440044\n\t.word 0x2463BE2C\n\t.word 0x00831821\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x34420080\n\t.word 0xA0620000\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC62BE20"); /* 0x78 */

extern u16 D_800EF724;

void func_8019C518(void) {
    D_800EF724 |= 0x8000;
    D_801BBE20 += 2;
}

__asm__(".globl func_8019C53C\nfunc_8019C53C:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x3C06801C\n\t.word 0x8C42BE1C\n\t.word 0x8C65BE10\n\t.word 0x9044001B\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x00041880\n\t.word 0x00651821\n\t.word 0x00042040\n\t.word 0x00852021\n\t.word 0x9442004A\n\t.word 0x24050001\n\t.word 0x00023B02\n\t.word 0x8CC2BE20\n\t.word 0x8C660060\n\t.word 0x84430002\n\t.word 0x8482004E\n\t.word 0x10E50010\n\t.word 0x00431024\n\t.word 0x28E20002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10E00008\n\t.word 0x00000000\n\t.word 0x0806717A\n\t.word 0x3C03801C\n\t.L8019C5AC:\n\t.word 0x24020008\n\t.word 0x10E20008\n\t.word 0x00000000\n\t.word 0x0806717A\n\t.word 0x3C03801C\n\t.L8019C5C0:\n\t.word 0x94C20000\n\t.word 0x08067178\n\t.word 0x00431025\n\t.L8019C5CC:\n\t.word 0x14400005\n\t.word 0x00000000\n\t.L8019C5D4:\n\t.word 0x94C20000\n\t.word 0x00031827\n\t.word 0x00431024\n\t.L8019C5E0:\n\t.word 0xA4C20000\n\t.L8019C5E4:\n\t.word 0x3C03801C\n\t.L8019C5E8:\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC62BE20"); /* 0xC0 */

__asm__(".globl func_8019C5FC\nfunc_8019C5FC:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C42BE20\n\t.word 0x8C63BE1C\n\t.word 0x8C84BE10\n\t.word 0x84450002\n\t.word 0x3C02801C\n\t.word 0x9063001B\n\t.word 0x8C42BE04\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C03801C\n\t.word 0x080671A1\n\t.word 0x00000000\n\t.L8019C65C:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.L8019C670:\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x080671A4\n\t.word 0x00451021\n\t.L8019C684:\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L8019C690:\n\t.word 0x03E00008\n\t.word 0xAC62BE20"); /* 0x9C */

__asm__(".globl func_8019C698\nfunc_8019C698:\n\t.word 0x3C03800F\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x2463F738\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1040000A\n\t.word 0x24040004\n\t.word 0x2405FDFF\n\t.L8019C6C0:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x00451024\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x080671BF\n\t.word 0x3C03801C\n\t.L8019C6E0:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x34420200\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x3C03801C\n\t.L8019C6FC:\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC62BE20"); /* 0x78 */

__asm__(".globl func_8019C710\nfunc_8019C710:\n\t.word 0x3C02801C\n\t.word 0x3C06801C\n\t.word 0x8C45BE1C\n\t.word 0x3C02801C\n\t.word 0x8CC4BE20\n\t.word 0x8C42BE04\n\t.word 0x84830002\n\t.word 0x9442004A\n\t.word 0x00A32821\n\t.word 0x00021242\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x00000000\n\t.word 0x84820004\n\t.word 0x080671D7\n\t.word 0xA4A20000\n\t.L8019C750:\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0xA0A20000\n\t.L8019C75C:\n\t.word 0x8CC2BE20\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xACC2BE20"); /* 0x60 */


void func_8019C770(void) {
    D_801BBE20 += 4;
}


void func_8019C788(void) {
    D_801BBE20 += 6;
}

__asm__(".globl func_8019C7A0\nfunc_8019C7A0:\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x30647000\n\t.word 0x00042283\n\t.word 0x00441021\n\t.word 0x84440052\n\t.word 0x3C02801C\n\t.word 0x8C42BE20\n\t.word 0x30638000\n\t.word 0x84420002\n\t.word 0x10600003\n\t.word 0x00000000\n\t.word 0x080671FB\n\t.word 0x0044102A\n\t.L8019C7E8:\n\t.word 0x0082102A\n\t.L8019C7EC:\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x08067209\n\t.word 0xAC62BE20\n\t.L8019C808:\n\t.word 0x3C02801C\n\t.word 0x8C43BE20\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0xAC43BE20\n\t.L8019C824:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_8019C82C\nfunc_8019C82C:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C42BE20\n\t.word 0x8C63BE10\n\t.word 0x84460002\n\t.word 0x94650038\n\t.word 0x00000000\n\t.word 0x00C52023\n\t.word 0x1880000E\n\t.word 0x3C02801C\n\t.word 0x8C42BE08\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.word 0x00051200\n\t.word 0x00621821\n\t.L8019C868:\n\t.word 0xAC600000\n\t.word 0x2484FFFF\n\t.word 0x1C80FFFD\n\t.word 0x24630100\n\t.word 0x3C02801C\n\t.word 0x8C42BE10\n\t.word 0x00000000\n\t.word 0xA4460038\n\t.L8019C888:\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC62BE20"); /* 0x74 */

__asm__(".globl func_8019C8A0\nfunc_8019C8A0:\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021B02\n\t.word 0x24020002\n\t.word 0x10620012\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620016\n\t.word 0x3C03801C\n\t.word 0x08067258\n\t.word 0x3C04801C\n\t.L8019C8E4:\n\t.word 0x24020003\n\t.word 0x1462001C\n\t.word 0x3C03801C\n\t.word 0x0C03415B\n\t.word 0x00002021\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x08067267\n\t.word 0xAC62BE20\n\t.L8019C910:\n\t.word 0x3C10801C\n\t.word 0x8E02BE20\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E3F9\n\t.word 0x00000000\n\t.word 0x08067252\n\t.word 0x00000000\n\t.L8019C930:\n\t.word 0x3C10801C\n\t.word 0x8E02BE20\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E412\n\t.word 0x00000000\n\t.L8019C948:\n\t.word 0x8E02BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x08067267\n\t.word 0xAE02BE20\n\t.L8019C95C:\n\t.word 0x3C04801C\n\t.L8019C960:\n\t.word 0x8C82BE20\n\t.word 0x8C63BE08\n\t.word 0x90420002\n\t.word 0x8C6300C0\n\t.word 0x24420001\n\t.word 0xA062000B\n\t.word 0x8C82BE20\n\t.word 0x00000000\n\t.word 0x90420004\n\t.word 0x00000000\n\t.word 0xA0620009\n\t.word 0x8C82BE20\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC82BE20\n\t.L8019C99C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_8019C9B0\nfunc_8019C9B0:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C42BE20\n\t.word 0x8C63BE1C\n\t.word 0x8C84BE10\n\t.word 0x84450002\n\t.word 0x3C02801C\n\t.word 0x9063001B\n\t.word 0x8C42BE04\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8C62007C\n\t.word 0x00052827\n\t.word 0x08067284\n\t.word 0x00451024\n\t.L8019CA04:\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0x00451025\n\t.L8019CA10:\n\t.word 0xAC62007C\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC62BE20"); /* 0x7C */

void func_8019CA2C(void) {
}

void func_8019CA34(void) {
}

void func_8019CA3C(void) {
}

__asm__(".globl func_8019CA44\nfunc_8019CA44:\n\t.word 0x3C0E801C\n\t.word 0x8DCEBE04\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D801C\n\t.word 0x8DADBE20\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801A\n\t.word 0x2463CA8C\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x8019CAA4\n\t.word 0x8019CAB4\n\t.word 0x8019CAC8\n\t.word 0x8019CAE4\n\t.word 0x8019CB00\n\t.word 0x8019CB30\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x080672D1\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x080672D1\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x080672D1\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x080672D1\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L8019CB0C:\n\t.word 0x3C04801C\n\t.word 0x8C84BE1C\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x080672D1\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x080672C3\n\t.word 0x00000000\n\t.L8019CB44:\n\t.word 0x3C01801C\n\t.word 0xAC2DBE20\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_8019CB54\nfunc_8019CB54:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C46BE1C\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x8C63BE20\n\t.word 0x94C5004A\n\t.word 0x9442004A\n\t.word 0x84640002\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400022\n\t.word 0x3C02801A\n\t.word 0x24422684\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440002A\n\t.word 0x3C03801C\n\t.word 0x0806730F\n\t.word 0x3C03801C\n\t.word 0x00A41024\n\t.word 0x1440001E\n\t.word 0x3C03801C\n\t.word 0x08067316\n\t.word 0x3C03801C\n\t.word 0x00A41024\n\t.word 0x14400016\n\t.word 0x3C03801C\n\t.word 0x08067307\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440000C\n\t.word 0x3C03801C\n\t.word 0x0806730C\n\t.word 0x00000000\n\t.word 0x00042027\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x00A42824\n\t.word 0x08067315\n\t.word 0xA445004A\n\t.L8019CC10:\n\t.word 0x00A42825\n\t.word 0x08067315\n\t.word 0xA4C5004A\n\t.L8019CC1C:\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x08067319\n\t.word 0x00451021\n\t.L8019CC30:\n\t.word 0x8C62BE20\n\t.word 0x08067319\n\t.word 0x24420006\n\t.L8019CC3C:\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x8C63BE04\n\t.word 0x944200C8\n\t.word 0x0806731A\n\t.word 0xA462003E\n\t.L8019CC54:\n\t.word 0x3C03801C\n\t.L8019CC58:\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L8019CC64:\n\t.word 0xAC62BE20\n\t.L8019CC68:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

extern s32 func_801911DC(s16);

void func_8019CC70(void) {
    void *ret;
    u16 raw;
    s32 a1;
    s32 f;
    s32 flag;

    ret = func_801911DC(*(s16 *)((u8 *)D_801BBE20 + 2));
    raw = *(u16 *)((u8 *)D_801BBE20 + 4);
    a1 = raw & 0x3FFF;
    f = *(u16 *)((u8 *)ret + 0x4A);
    flag = *(u16 *)((u8 *)D_801BBE04 + 0x4A);
    a1 = a1 & f;
    if ((flag & 0x1000) == 0) goto else_block;
    if (a1 != 0) goto set_3e;
    goto add_6;
else_block:
    if (a1 != 0) goto add_6;
set_3e:
    *(u16 *)((u8 *)D_801BBE04 + 0x3E) = *(u16 *)((u8 *)D_801BBE1C + 0xC8);
    return;
add_6:
    D_801BBE20 = (u8 *)D_801BBE20 + 6;
}



void func_8019CD1C(void) {
    D_801BBE20 += 4;
}

__asm__(".globl func_8019CD34\nfunc_8019CD34:\n\t.word 0x3C06801C\n\t.word 0x3C02801C\n\t.word 0x8CC4BE20\n\t.word 0x8C45BE1C\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801C\n\t.word 0x8C43BE04\n\t.word 0x94A200C8\n\t.word 0x08067360\n\t.word 0xA462003E\n\t.L8019CD7C:\n\t.word 0xACC2BE20\n\t.L8019CD80:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_8019CD88\nfunc_8019CD88:\n\t.word 0x3C06801C\n\t.word 0x3C02801C\n\t.word 0x8CC4BE20\n\t.word 0x8C45BE1C\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801C\n\t.word 0x8C43BE04\n\t.word 0x94A200C8\n\t.word 0x08067375\n\t.word 0xA462003E\n\t.L8019CDD0:\n\t.word 0xACC2BE20\n\t.L8019CDD4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_8019CDDC\nfunc_8019CDDC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E22BE20\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x84440004\n\t.word 0x84500002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x00501021\n\t.word 0x8C64BE1C\n\t.word 0x8442008C\n\t.word 0x00901821\n\t.word 0x8463008C\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x14600005\n\t.word 0x3C02801C\n\t.word 0x8C43BE04\n\t.word 0x948200C8\n\t.word 0x08067393\n\t.word 0xA462003E\n\t.L8019CE3C:\n\t.word 0x8E22BE20\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE22BE20\n\t.L8019CE4C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_8019CE64\nfunc_8019CE64:\n\t.word 0x3C02801C\n\t.word 0x3C06801C\n\t.word 0x8CC4BE20\n\t.word 0x8C42BE1C\n\t.word 0x84830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x8443008C\n\t.word 0x84820004\n\t.word 0x84850006\n\t.word 0x0062102A\n\t.word 0x14400008\n\t.word 0x00A3102A\n\t.word 0x14400007\n\t.word 0x3C03801C\n\t.word 0x84830008\n\t.word 0x00000000\n\t.word 0x00831021\n\t.word 0x080673B2\n\t.word 0xACC2BE20\n\t.L8019CEB4:\n\t.word 0x3C03801C\n\t.L8019CEB8:\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAC62BE20\n\t.L8019CEC8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

void func_8019CED0(void) {
    register s32 *p asm("a2");
    u16 x;
    register s32 v asm("a1");
    s32 step;
    u16 *field;

    p = &D_801BBE20;
    v = *(s16 *)(*p + 2);
    if (*(u16 *)(0x4A + D_801BBE04) & 0x8000) {
        v = ~v;
        field = (u16 *)(D_801BBE1C + 0x4C);
        *field &= v;
    }
    x = v;
    step = 4;
    field = (u16 *)D_801BBE1C;
    field[0x26] |= x;
    *p += step;
}

void func_8019CF30(void) {
}


void func_8019CF38(void) {
    D_801BBE20 += 2;
}

__asm__(".globl func_8019CF50\nfunc_8019CF50:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02BE20\n\t.word 0x8C83BE1C\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8C82BE1C\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24632C24\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E02BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE02BE20\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_8019CFC4\nfunc_8019CFC4:\n\t.word 0x27BDFFE8\n\t.word 0x00002021\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x24030005\n\t.word 0xAFBF0010\n\t.word 0x24420050\n\t.L8019CFE0:\n\t.word 0xAC440000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x3C03801A\n\t.word 0x90440018\n\t.word 0x24632C24\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D9B\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC62BE20\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_8019D044\nfunc_8019D044:\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801A\n\t.word 0x24422F84\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x9070FFF6\n\t.word 0x8C44BE00\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801A\n\t.word 0x24422F94\n\t.word 0x0202A821\n\t.word 0x3C02801C\n\t.word 0x8C46BE20\n\t.word 0x3C02801C\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C42BE1C\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L8019D120:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L8019D134:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x0806745A\n\t.word 0xAC620000\n\t.L8019D160:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L8019D168:\n\t.word 0x26B50002\n\t.L8019D16C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x08067500\n\t.word 0x3C02801C\n\t.L8019D188:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x0806746B\n\t.word 0x02C28007\n\t.L8019D1A0:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L8019D1AC:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L8019D1BC:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x08067477\n\t.word 0xAC700000\n\t.L8019D1D8:\n\t.word 0xA4700000\n\t.L8019D1DC:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x080674FF\n\t.word 0x26B50002\n\t.L8019D1F8:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L8019D20C:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08067495\n\t.word 0xAC820000\n\t.L8019D244:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L8019D254:\n\t.word 0x26B50002\n\t.L8019D258:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x08067500\n\t.word 0x3C02801C\n\t.L8019D274:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L8019D280:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C06459D\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x080674B4\n\t.word 0xAE420000\n\t.L8019D2C0:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L8019D2D0:\n\t.word 0x26B50002\n\t.L8019D2D4:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x08067500\n\t.word 0x3C02801C\n\t.L8019D2F0:\n\t.word 0x84C40002\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x080674C4\n\t.word 0x02D08007\n\t.L8019D30C:\n\t.word 0x02D08004\n\t.L8019D310:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L8019D320:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x080674D6\n\t.word 0xAC620000\n\t.L8019D348:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L8019D358:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L8019D36C:\n\t.word 0x080674FF\n\t.word 0x26B50002\n\t.L8019D374:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L8019D37C:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C06459D\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L8019D3A8:\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x080674F9\n\t.word 0xAE420000\n\t.L8019D3D4:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L8019D3E4:\n\t.word 0x26B50004\n\t.L8019D3E8:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L8019D3FC:\n\t.word 0x3C02801C\n\t.L8019D400:\n\t.word 0x8C43BE00\n\t.word 0x3C02801C\n\t.word 0xAC55BE20\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24632C24\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D9B\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L8019D454:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C067A60\n\t.word 0x00000000\n\t.L8019D464:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

__asm__(".globl func_8019D498\nfunc_8019D498:\n\t.word 0x27BDFFE8\n\t.word 0x3C08801C\n\t.word 0x3C03801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8D06BE1C\n\t.word 0x24057654\n\t.word 0xAFBF0014\n\t.word 0x90C2001B\n\t.word 0x8C63BE10\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8E03BE20\n\t.word 0x8C420060\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x10850006\n\t.word 0x2447001C\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xACC2005C\n\t.L8019D4F4:\n\t.word 0x8E02BE20\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x10850007\n\t.word 0x00000000\n\t.word 0x84E20002\n\t.word 0x8D03BE1C\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xAC620060\n\t.word 0x8E02BE20\n\t.L8019D524:\n\t.word 0x00000000\n\t.word 0x84440006\n\t.word 0x00000000\n\t.word 0x10850006\n\t.word 0x00000000\n\t.word 0x84E20004\n\t.word 0x8D03BE1C\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xAC620064\n\t.L8019D54C:\n\t.word 0x8D03BE1C\n\t.word 0x24020001\n\t.word 0xA0620018\n\t.word 0x3C02801A\n\t.word 0x8C422C28\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E02BE20\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE02BE20\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_8019D590\nfunc_8019D590:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801C\n\t.word 0x8C44BE1C\n\t.word 0x3C03801C\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x8C63BE10\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C430060\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x2463000C\n\t.word 0x00021400\n\t.word 0xAC820050\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820054\n\t.word 0x84620004\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x0C064D9B\n\t.word 0xAC820058\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC62BE20\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_8019D610\nfunc_8019D610:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C44BE1C\n\t.word 0x8C63BE10\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x24630084\n\t.word 0x000210C0\n\t.word 0x00621821\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x84620004\n\t.word 0x3C03801A\n\t.word 0x00021400\n\t.word 0xAC820064\n\t.word 0x90820018\n\t.word 0x24632C24\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D9B\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC62BE20\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

void func_8019D6B0(void) {
    extern void func_8019E980(void);
    extern u8 *D_801BBE1C;
    extern s32 D_801BBE20;
    s32 *p = (s32 *)(D_801BBE1C + 0x68);
    s32 i;
    for (i = 8; i >= 0; i--) { *p = 0; p++; }
    func_8019E980();
    D_801BBE20 += 2;
}


__asm__(".globl func_8019D700\nfunc_8019D700:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02BE20\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8E07BE20\n\t.word 0x8C66BE1C\n\t.word 0x8C45005C\n\t.word 0x8CC3005C\n\t.word 0x84E40004\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019D74C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019D764:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30074\n\t.word 0x8C450060\n\t.word 0x8CC30060\n\t.word 0x00000000\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019D790:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019D7A8:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30078\n\t.word 0x8C430064\n\t.word 0x8CC20064\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019D7D4:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019D7EC:\n\t.word 0x00002012\n\t.word 0x24E70006\n\t.word 0xAE07BE20\n\t.word 0xACC4007C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_8019D810\nfunc_8019D810:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02BE1C\n\t.word 0xAFBF0014\n\t.word 0x94440014\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C08801C\n\t.word 0x8D07BE20\n\t.word 0x8E06BE1C\n\t.word 0x8C45005C\n\t.word 0x8CC3005C\n\t.word 0x84E40002\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019D85C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019D874:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30074\n\t.word 0x8C450060\n\t.word 0x8CC30060\n\t.word 0x00000000\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019D8A0:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019D8B8:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30078\n\t.word 0x8C430064\n\t.word 0x8CC20064\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019D8E4:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019D8FC:\n\t.word 0x00002012\n\t.word 0x24E70004\n\t.word 0xAD07BE20\n\t.word 0xACC4007C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_8019D920\nfunc_8019D920:\n\t.word 0x3C02801C\n\t.word 0x8C45BE1C\n\t.word 0x3C03801C\n\t.word 0x90A2001B\n\t.word 0x8C63BE10\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440060\n\t.word 0x3C03801C\n\t.word 0x94820000\n\t.word 0x8C66BE04\n\t.word 0x34421000\n\t.word 0xA4820000\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x00021242\n\t.word 0x3043000F\n\t.word 0x10600009\n\t.word 0x24020001\n\t.word 0x14620016\n\t.word 0x3C03801C\n\t.word 0x8CA2008C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x94A20090\n\t.word 0x08067672\n\t.word 0xA4820010\n\t.L8019D98C:\n\t.word 0x8CA20094\n\t.word 0x24A30094\n\t.word 0xAC82001C\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0xA4820024\n\t.L8019D9C4:\n\t.word 0x3C03801C\n\t.L8019D9C8:\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC62BE20"); /* 0xBC */

void func_8019D9DC(void) {
    register u8 *base asm("v1") = D_801BBE1C + 0x50;
    s16 idx = *(s16 *)(D_801DA3B8__b4 + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx > 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801A2C24[*(u8 *)(D_801BBE1C + 0x18)]();
        goto done;
call_a:
        func_8019366C();
    }
done:
    D_801DA3B8__b4 += 4;
}


extern void func_8019366C(void);

void func_8019DA84(void) {
    register u8 *base asm("v1") = D_801BBE1C + 0x50;
    s16 idx = *(s16 *)(D_801DA3B8__b4 + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx < 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801A2C24[*(u8 *)(D_801BBE1C + 0x18)]();
        goto done;
call_a:
        func_8019366C();
    }
done:
    D_801DA3B8__b4 += 4;
}


__asm__(".globl func_8019DB2C\nfunc_8019DB2C:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02BE20\n\t.word 0x8C83BE1C\n\t.word 0xAFBF0014\n\t.word 0x84420002\n\t.word 0x24630050\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x8C82BE1C\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24632C24\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D9B\n\t.word 0x00000000\n\t.word 0x8E02BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE02BE20\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_8019DBC0(void) {
}

__asm__(".globl func_8019DBC8\nfunc_8019DBC8:\n\t.word 0x27BDFFE8\n\t.word 0x3C05801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02BE20\n\t.word 0x8CA3BE1C\n\t.word 0xAFBF0014\n\t.word 0x94440002\n\t.word 0x24020007\n\t.word 0xA0620018\n\t.word 0x8CA2BE1C\n\t.word 0xA46400B0\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24632C24\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E02BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE02BE20\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_8019DC40(void) {
}

void func_8019DC48(void) {
}

typedef struct { u8 p0[24]; u8 flag; u8 p1[92-25]; s32 s0,s1,s2; u8 p2[148-104]; s16 a,b2,c; } S;
void func_8019DC50(void) {
    S *p=(S*)D_801BBE1C;
    p->flag=0;
    p->s0=p->a<<16;
    p->s1=p->b2<<16;
    p->s2=p->c<<16;
    D_801BBE20+=0x2;
}

typedef struct {
    u8 pad[0x18];
    u8 unk18;
    u8 pad2[0x43];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
} Ent9DC98;
extern u8 *D_801BBE20_b14 __asm__("D_801BBE20");
extern Ent9DC98 *D_801BBE1C_b14 __asm__("D_801BBE1C");
extern void (*D_801A2C24_b14[])(void) __asm__("D_801A2C24");
extern void *func_801911DC_b14(unsigned int) __asm__("func_801911DC");

void func_8019DC98(void) {
    Ent9DC98 *a = func_801911DC_b14(*(s16 *)(D_801BBE20_b14 + 2));
    Ent9DC98 *b = func_801911DC_b14(*(s16 *)(D_801BBE20_b14 + 4));
    s32 x, y, z, new_var;
    int new_var2;

    D_801BBE1C_b14->unk18 = a->unk18;
    x = a->unk5C;
    y = a->unk60;
    z = a->unk64;
    new_var = b->unk5C;
    D_801BBE1C_b14->unk5C = ((new_var - x) / 2) + x;
    D_801BBE1C_b14->unk60 = ((b->unk60 - y) / 2) + y;
    new_var2 = ((b->unk64 - z) / 2) + z;
    D_801BBE1C_b14->unk64 = new_var2;
    D_801BBE20_b14 += 6;
    D_801A2C24_b14[x = D_801BBE1C_b14->unk18]();
}

__asm__(".globl func_8019DD90\nfunc_8019DD90:\n\t.word 0x3C02801C\n\t.word 0x8C42BE20\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440004\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C63BE04\n\t.word 0x00000000\n\t.word 0x9463004A\n\t.word 0x00000000\n\t.word 0x2464FF9F\n\t.word 0x14800006\n\t.word 0x00401821\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x24650050\n\t.word 0x0806777C\n\t.word 0x24430050\n\t.L8019DDE0:\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x24650068\n\t.word 0x24430068\n\t.L8019DDF0:\n\t.word 0x24070001\n\t.word 0x3C02801C\n\t.word 0x8C42BE20\n\t.word 0x00003021\n\t.word 0x84440002\n\t.L8019DE04:\n\t.word 0x00000000\n\t.word 0x00871024\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.L8019DE20:\n\t.word 0x00073840\n\t.word 0x24630004\n\t.word 0x24C60001\n\t.word 0x28C20006\n\t.word 0x1440FFF4\n\t.word 0x24A50004\n\t.word 0x0C064D9B\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x3C03801A\n\t.word 0x90440018\n\t.word 0x24632C24\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC62BE20\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xFC */

__asm__(".globl func_8019DE8C\nfunc_8019DE8C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02BE20\n\t.word 0xAFBF0014\n\t.word 0x84440004\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x2444008C\n\t.word 0x24060001\n\t.word 0x00004021\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x8E03BE20\n\t.word 0x24450050\n\t.word 0x84670002\n\t.L8019DECC:\n\t.word 0x00001821\n\t.L8019DED0:\n\t.word 0x00E61024\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xACA20000\n\t.L8019DEEC:\n\t.word 0x00063040\n\t.word 0x24A50004\n\t.word 0x24630001\n\t.word 0x28620003\n\t.word 0x1440FFF4\n\t.word 0x24840002\n\t.word 0x25080001\n\t.word 0x29020002\n\t.word 0x1440FFEF\n\t.word 0x24840002\n\t.word 0x0C064D9B\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x3C03801A\n\t.word 0x90470018\n\t.word 0x24632C24\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC62BE20\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

void func_8019DF70(void) {
}

void func_8019DF78(void) {
}

__asm__(".globl func_8019DF80\nfunc_8019DF80:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801C\n\t.word 0xAFB3001C\n\t.word 0x3C13801C\n\t.word 0x8EA2BE1C\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C02801C\n\t.word 0x8C43BE10\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E62BE20\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C064915\n\t.word 0x26070040\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C02801C\n\t.word 0x8E62BE20\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C14801C\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L8019E040:\n\t.word 0x00033C03\n\t.word 0x8E82BE00\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA3BE1C\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L8019E088:\n\t.word 0x8E83BE00\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA4BE1C\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E62BE20\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE62BE20\n\t.word 0x00071400\n\t.word 0x08067840\n\t.word 0xAC820060\n\t.L8019E0C0:\n\t.word 0x8C43BE00\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA4BE1C\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E62BE20\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE62BE20\n\t.word 0xAC830064\n\t.L8019E100:\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24632C24\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_8019E154\nfunc_8019E154:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C82BE10\n\t.word 0x8C63BE20\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L8019E1A4:\n\t.word 0x8E83BE10\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C064915\n\t.word 0x24E70040\n\t.word 0x3C02801C\n\t.word 0x8C44BE00\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E82BE10\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L8019E20C:\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C02801C\n\t.word 0x8C42BE10\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019E24C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019E264:\n\t.word 0x00008812\n\t.word 0x3C02801C\n\t.word 0x8C43BE1C\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L8019E27C:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019E294:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019E2AC:\n\t.word 0x00009812\n\t.word 0x3C02801C\n\t.word 0x8C43BE1C\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L8019E2C4:\n\t.word 0x10400011\n\t.word 0x3C02801C\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019E2DC:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019E2F4:\n\t.word 0x00009012\n\t.word 0x3C02801C\n\t.word 0x8C43BE1C\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C02801C\n\t.L8019E30C:\n\t.word 0x8C42BE1C\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24632C24\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62BE20\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

void func_8019E370(void) {
    extern s32 D_801BBE20;
    extern u8 *D_801BBE1C;
    u16 t = *(u16 *)(D_801BBE20 + 2);
    u32 shifted = (u32)t << 16;
    u32 offset = ((shifted >> 15) & 0x1E) + 4;
    *(s8 *)(D_801BBE1C + 0x18) = (s8)((s32)shifted >> 24);
    *(s32 *)(D_801BBE1C + 0xA0) = D_801BBE20 + 4;
    D_801BBE20 += offset;
}

__asm__(".globl func_8019E3B8\nfunc_8019E3B8:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801C\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x3C03801C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C63BE10\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C83BE04\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C064915\n\t.word 0x26070040\n\t.word 0x3C02801C\n\t.word 0x8C42BE00\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L8019E448:\n\t.word 0x10400003\n\t.word 0x3C02801C\n\t.word 0x00809021\n\t.L8019E454:\n\t.word 0x3C02801C\n\t.L8019E458:\n\t.word 0x8C42BE20\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L8019E484:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L8019E494:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24632C24\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D9B\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62BE20\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

__asm__(".globl func_8019E508\nfunc_8019E508:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C42BE20\n\t.word 0x8C63BE04\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x84440002\n\t.word 0x8471004A\n\t.word 0x0C064477\n\t.word 0x00008021\n\t.word 0x2453008C\n\t.word 0x3C02801A\n\t.word 0x24552FAC\n\t.word 0x3C02801C\n\t.word 0x3C03801A\n\t.word 0x8C42BE1C\n\t.word 0x24742FA4\n\t.word 0x24520050\n\t.L8019E568:\n\t.word 0x32228000\n\t.word 0x1040000F\n\t.word 0x02151021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x02631021\n\t.word 0x84440000\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x02141821\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0x02432021\n\t.word 0x8C830000\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAC830000\n\t.L8019E5AC:\n\t.word 0x26100001\n\t.word 0x2A020006\n\t.word 0x1440FFEC\n\t.word 0x00118840\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24632C24\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D9B\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62BE20\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x124 */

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
} func_8019E62C_View;

extern s32 func_80191674__E62C(s32) __asm__("func_80191674");
extern s32 rsin__E62C(s32) __asm__("rsin");
extern s32 rcos__E62C(s32) __asm__("rcos");
extern func_8019E62C_View *D_801BBE20__E62C __asm__("D_801BBE20");
extern func_8019E62C_View *D_801BBE1C__E62C __asm__("D_801BBE1C");

void func_8019E62C(void) {
    s32 v0;
    s32 v1;
    s32 v2;

    v0 = func_80191674__E62C(0x1000);
    v1 = func_80191674__E62C(D_801BBE20__E62C->unk4) + D_801BBE20__E62C->unk2;
    v2 = rcos__E62C(v0) * v1;
    D_801BBE1C__E62C->unk64 = D_801BBE1C__E62C->unk64 + v2 * 0x10;
    v1 = func_80191674__E62C(D_801BBE20__E62C->unk8) + D_801BBE20__E62C->unk6;
    v2 = rsin__E62C(v0) * v1;
    D_801BBE20__E62C = (func_8019E62C_View *)((u8 *)D_801BBE20__E62C + 0xA);
    D_801BBE1C__E62C->unk5C = D_801BBE1C__E62C->unk5C + v2 * 0x10;
}

__asm__(".globl func_8019E70C\nfunc_8019E70C:\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.word 0x8C42BE1C\n\t.word 0x3C04801C\n\t.word 0x24490050\n\t.word 0x24480068\n\t.word 0x3C02801C\n\t.word 0x8C43BE20\n\t.word 0x8C82BE04\n\t.word 0x84670002\n\t.word 0x9442004A\n\t.word 0x84660004\n\t.word 0x00022400\n\t.L8019E740:\n\t.word 0x04810015\n\t.word 0x01251021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00021200\n\t.word 0x00005012\n\t.word 0x01421023\n\t.word 0x00021200\n\t.word 0x0046001A\n\t.word 0x14C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019E774:\n\t.word 0x2401FFFF\n\t.word 0x14C10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019E78C:\n\t.word 0x00001012\n\t.word 0x01051821\n\t.word 0xAC620000\n\t.L8019E798:\n\t.word 0x24A50004\n\t.word 0x28A20018\n\t.word 0x1440FFE7\n\t.word 0x00042040\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC62BE20"); /* 0xB4 */

void func_8019E7C0(void) {
}

__asm__(".globl func_8019E7C8\nfunc_8019E7C8:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801C\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8C42BE04\n\t.word 0x8E23BE20\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x08067A0E\n\t.word 0xAE22BE20\n\t.L8019E81C:\n\t.word 0x84640004\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E23BE20\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE23BE20\n\t.L8019E838:\n\t.word 0x00004021\n\t.word 0x3C02801C\n\t.word 0x3C0A801C\n\t.word 0x8C43BE1C\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L8019E85C:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D43BE20\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019E8A8:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019E8C0:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD43BE20\n\t.word 0x08067A4D\n\t.word 0x000421C3\n\t.L8019E8D4:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019E910:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019E928:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L8019E934:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L8019E93C:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C067A60\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_8019E980\nfunc_8019E980:\n\t.word 0x3C02801C\n\t.word 0x8C45BE1C\n\t.word 0x00000000\n\t.word 0x84A20080\n\t.word 0x84A30082\n\t.word 0x00000000\n\t.word 0x10600002\n\t.word 0x0002202B\n\t.word 0x34840001\n\t.L8019E9A4:\n\t.word 0x84A20084\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840001\n\t.L8019E9B8:\n\t.word 0x84A20086\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L8019E9CC:\n\t.word 0x84A20088\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L8019E9E0:\n\t.word 0x84A2008A\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L8019E9F4:\n\t.word 0x03E00008\n\t.word 0xA0A4001A"); /* 0x7C */

void func_8019E9FC(void) {
    s32 *var_v1;
    s32 var_a2;
    s32 val;
    u8 *p742C;
    u8 *p7410;

    var_a2 = *(s16 *)(D_801BBE20 + 2);
    if (var_a2 == 0) {
        var_a2 = 1;
        var_v1 = (s32 *)(D_801BBE1C + 4);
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
    p742C = D_801BBE1C;
    p7410 = D_801BBE00;
    val = *(s16 *)(D_801BBE20 + 4) + D_801BBE20;
    *(s32 *)(p742C + var_a2 * 4) = val;
    *(s32 *)(p7410 + 0xF0) = var_a2;
    func_8019EF28__call(p7410, p742C, var_a2);
skip:
    D_801BBE20 += 6;
}


__asm__(".globl func_8019EAA4\nfunc_8019EAA4:\n\t.word 0x3C02801C\n\t.word 0x8C42BE20\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84460002\n\t.word 0x00000000\n\t.word 0x14C0000F\n\t.word 0x3C02801C\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x24060001\n\t.word 0x24430004\n\t.L8019EAD4:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x3C02801C\n\t.word 0x24C60001\n\t.word 0x28C20004\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x08067ACF\n\t.word 0x3C03801C\n\t.L8019EAFC:\n\t.word 0x3C047FFF\n\t.word 0x3484FFFF\n\t.word 0x8C42BE20\n\t.word 0x3C05801C\n\t.word 0x84430004\n\t.word 0x8CA5BE1C\n\t.word 0x00621821\n\t.word 0x00641824\n\t.word 0x00061080\n\t.word 0x3C04801C\n\t.word 0x8C84BE00\n\t.word 0x00451021\n\t.word 0xAC430000\n\t.word 0x0C067BCA\n\t.word 0xAC8600F0\n\t.word 0x3C03801C\n\t.L8019EB3C:\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC62BE20\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xB4 */

void func_8019EB58(void) {
    extern u8 *D_801BBE04;
    extern u8 *D_801BBE1C;
    extern s32 D_801BBE20;
    s32 n = *(u16 *)(D_801BBE04 + 0x4A) >> 14;
    if (n == 0) { *(u32 *)(D_801BBE1C + 0x8) = 0; *(u32 *)(D_801BBE1C + 0x4) = 0; }
    else { *(u32 *)(D_801BBE1C + n * 4) = 0; }
    D_801BBE20 += 2;
}

__asm__(".globl func_8019EBB4\nfunc_8019EBB4:\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C82BE20\n\t.word 0x8C63BE1C\n\t.word 0x84450002\n\t.word 0x24420002\n\t.word 0xAC82BE20\n\t.word 0x03E00008\n\t.word 0xA4650012"); /* 0x24 */

__asm__(".globl func_8019EBD8\nfunc_8019EBD8:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801C\n\t.word 0x8C42BE10\n\t.word 0x3C03801C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x2463BE2C\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L8019EC18:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C02801C\n\t.word 0x08067B06\n\t.word 0x24A50001\n\t.L8019EC34:\n\t.word 0x8C42BE08\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L8019EC40:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x08067B10\n\t.word 0x24E70001\n\t.L8019EC60:\n\t.word 0xA0470000\n\t.word 0x3C02801C\n\t.word 0x8C43BE20\n\t.word 0x3C02801C\n\t.word 0x84660002\n\t.word 0x8C44BE10\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C0643ED\n\t.word 0x00E02021\n\t.word 0x3C04801C\n\t.word 0x8C83BE1C\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C83BE1C\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C82BE1C\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L8019ED24:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C10801C\n\t.word 0x8E05BE1C\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C02801C\n\t.word 0x94A30014\n\t.word 0x8C44BE10\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE12BE1C\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801A\n\t.word 0x92460018\n\t.word 0x24632C24\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C064D9B\n\t.word 0x00000000\n\t.word 0xAE11BE1C\n\t.word 0x3C02801C\n\t.L8019EDB0:\n\t.word 0x3C04801C\n\t.word 0x8C43BE00\n\t.word 0x8C82BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC82BE20\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_8019EDE8(void) {
    typedef struct {
        u8 pad[0xFC];
        u8 *unkFC;
    } Src;

    typedef struct {
        u8 pad[0x12];
        u16 unk12;
    } Dst;

void func_8019EE28(void) {
    s32 i;
    s32 n = *(s8 *)(D_801BBE10 + 0x41);

    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}

    extern u8 *D_801BBE00;
    extern s32 D_801BBE20;
    extern void func_8019EBD8(void);

    func_8019EBD8();
    ((Dst *)((Src *)D_801BBE00)->unkFC)->unk12 = *(u16 *)D_801BBE20;
    D_801BBE20 += 2;
}

extern void func_8019EBD8(void);

void func_8019EE28(void) {
    s32 i;
    s32 n = *(s8 *)(D_801BBE10 + 0x41);

    i = 0;
    if (n > 0) {
        do {
            n--;
            func_8019EBD8();
            *(u8 *)(*(u8 **)(D_801BBE00 + 0xFC) + 0x1B) =
                *(u8 *)(D_801BBE10 + i + 0x48);
            i++;
            D_801BBE20 -= 4;
        } while (n > 0);
    }
    D_801BBE20 += 4;
}

void func_8019EED8(void) {
    extern u8 *D_801BBE00;
    extern void func_8019EBD8(void);
    u8 *p, *q;
    func_8019EBD8();
    p = *(u8 **)(D_801BBE00 + 0xFC);
    q = p - 0x100;
    *(u16 *)(p + 0x14) = *(u16 *)(q + 0x12);
    *(u16 *)(p + 0x16) = *(u16 *)(q + 0x14);
}

void func_8019EF20(void) {
}

extern u8 *D_801BBE00;
void func_8019EF28(void) {
    u32 n = *(u32 *)(D_801BBE00 + 0xF0);
    u8 *p = D_801BBE1C;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

__asm__(".globl func_8019EF54\nfunc_8019EF54:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02BE20\n\t.word 0x8C83BE1C\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8E02BE20\n\t.word 0x8C84BE1C\n\t.word 0x94420004\n\t.word 0x3C03801A\n\t.word 0xA48200B0\n\t.word 0x90820018\n\t.word 0x24632C24\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E02BE20\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE02BE20\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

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
} EffectState_func_8019EFD4;

typedef struct {
    u8 pad[0xFC];
    s32 unkFC;
} EffectAux_func_8019EFD4;

void func_8019EFD4(void) {
    extern u8 *D_801BBE20__m1 __asm__("D_801BBE20");
    extern EffectState_func_8019EFD4 *D_801BBE1C__m1 __asm__("D_801BBE1C");
    extern EffectAux_func_8019EFD4 *D_801BBE00__m1 __asm__("D_801BBE00");
    extern void (*D_801A2C24[])(void) __asm__("D_801A2C24");
    extern s32 func_801911DC__m1(s16) __asm__("func_801911DC");
    extern s32 func_801923F0__m1(s16, s16, s16, s16) __asm__("func_801923F0");
    s32 temp_s0;
    s32 temp_a0;
    EffectState_func_8019EFD4 *temp_s1;

    temp_s0 = *(s16 *)(D_801BBE20__m1 + 0x2);
    D_801BBE1C__m1->unk18 = (u8) temp_s0;
    temp_a0 = *(s16 *)(D_801BBE20__m1 + 0x4);
    D_801BBE1C__m1->unkB0 = temp_a0;
    temp_s1 = (EffectState_func_8019EFD4 *)func_801911DC__m1(temp_a0);
    if (temp_s0 == 3) {
        D_801BBE1C__m1->unk64 = func_801923F0__m1(temp_s1->unk94, temp_s1->unk98, D_801BBE1C__m1->unk94, D_801BBE1C__m1->unk98) << 16;
        D_801BBE1C__m1->unk5C = D_801BBE00__m1->unkFC << 16;
        temp_s0 = D_801BBE1C__m1->unk96 - temp_s1->unk96;
        D_801BBE1C__m1->unk60 = temp_s0 << 16;
    }
    D_801A2C24[D_801BBE1C__m1->unk18]();
    D_801BBE20__m1 += 6;
}

void func_8019F0DC(void) {
}

func_8019F0E4(void) {
    extern void func_80191A14(s32);
    extern s32 D_801BBE20;
    extern u8 *D_801BBE1C;
    func_80191A14(*(s16 *)(D_801BBE20 + 2));
    *(u8 *)((u8 *)D_801BBE1C + 0x1E) = 1;
    D_801BBE20 += 4;
}
; /* 0x54 */

void func_8019F138(void) {
    func_8019F0E4();
    D_801BBE1C[0x1C] = 0x16;
}

void func_8019F164(void) {
    func_8019F0E4();
    D_801BBE1C[0x1E] = 0x2;
    { s32 p2=D_801BBE20; u8 *p1=D_801BBE1C; s32 t=*(s16*)p2; D_801BBE20=p2+0x2; *(s32*)(p1+0xB8)=t; }
}

extern u8 * D_801BBE04;
extern u8 * D_801BBE1C;
void func_8019F1AC(void) {
    u16 tmp;
    func_8019F0E4();
    tmp = *(u16 *)((u8 *)((s16 *)D_801BBE04) + 0x4A);
    *(u8 *)(D_801BBE1C + 0x1E) = tmp >> 12;
}

extern u8 *D_801BBE1C;
void func_8019F1E4(void) {
    func_8019F0E4();
    D_801BBE1C[0x1E] = 0x9;
}

void func_8019F210(void) {
    func_8019F0E4();
    D_801BBE1C[0x1C] = 0x5;
}

void func_8019F23C(void) {
    func_8019F0E4();
    D_801BBE1C[0x1C] = 0x6;
}

void func_8019F268(void) {
    extern u8 *D_801BBE04;
    extern u8 *D_801BBE1C;
    extern s32 D_801BBE20;
    register u16 v asm("v0");
    register u8 b asm("v1");

    v = *(u16 *)((u8 *)D_801BBE04 + 0x4A);
    b = *(u8 *)((u8 *)D_801BBE1C + 0xDE);
    *(u8 *)((u8 *)D_801BBE1C + 0xDE) = b & ~(v >> 9);
    D_801BBE20 += 2;
}




































void func_8019F2A8(void) {

    register u32 h asm("v0");
    register s32 v asm("a0");
    h = *(u16 *)(D_801BBE04 + 0x4A);
    v = h >> 9;
    if (v & 3) *(s8 *)(D_801BBE1C + 0xDE) = v;
    else *(s8 *)(D_801BBE1C + 0xDE) = *(u8 *)(D_801BBE1C + 0xDE) | v;
    D_801BBE20 += 2;
}


void func_8019F308(void) {
    extern u8 *D_801BBE04;
    extern u8 *D_801BBE1C;
    extern s32 D_801BBE20;
    s32 x = *(u16 *)(D_801BBE04 + 0x4A) >> 9;
    D_801BBE1C[0xde] |= x;
    *(u16 *)(D_801BBE1C + 0xc0) = *(u16 *)(D_801BBE20 + 0x2);
    D_801BBE20 += 0x4;
}

__asm__(".globl func_8019F34C\nfunc_8019F34C:\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C45BE1C\n\t.word 0x8C82BE20\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC82BE20\n\t.word 0x34638000\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

__asm__(".globl func_8019F374\nfunc_8019F374:\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C45BE1C\n\t.word 0x8C82BE20\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC82BE20\n\t.word 0x30637FFF\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

extern u8 *D_801BBE04;
void func_8019F39C(void) {
    func_801910EC(D_801BBE04[0x42]);
    D_801BBE20 += 0x2;
}


void func_8019F3D8(void) {
    func_801910EC(D_801BBE04[0x42]);
    D_801BBE20 += 0x2;
}


extern void func_8019114C(s32);
void func_8019F414(void) {
    func_8019114C(D_801BBE04[0x42]);
    D_801BBE20 += 0x2;
}

__asm__(".globl func_8019F450\nfunc_8019F450:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C82BE20\n\t.word 0x8C65BE1C\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC82BE20\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x24 */

void func_8019F474(void) {
}

void func_8019F47C(void) {
}

void func_8019F484(void) {
}

extern void *func_800BC060(u16 *, u8 *, s32, void *);
extern u8 *D_801BBE04__b13 __asm__("D_801BBE04");
extern u8 *D_801BBE08__b13 __asm__("D_801BBE08");
extern u8 *D_801BBE10__b13 __asm__("D_801BBE10");
extern u8 *D_801BBE1C__b13 __asm__("D_801BBE1C");
extern u8 *D_801BBE20__b13 __asm__("D_801BBE20");


void func_8019F48C(void) {
    u8 *p = D_801BBE1C__b13;
    u8 *q = D_801BBE10__b13;
    u8 *r = D_801BBE04__b13;
    u16 *field = *(u16 **)(q + *(u8 *)(p + 0x1B) * 4 + 0x60);

    if (!(*(u16 *)(r + 0x4A) & 0x8000)) {
        *field |= 0x20;
        *(void **)(D_801BBE08__b13 + 0x7C) =
            func_800BC060(field, *(u8 **)(r + 0x4C), 4, *(void **)(D_801BBE08__b13 + 0x7C));
    } else {
        *field &= 0xFFDF;
    }
    D_801BBE20__b13 += 2;
}


__asm__(".globl func_8019F538\nfunc_8019F538:\n\t.word 0x3C02801C\n\t.word 0x8C42BE20\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84650094\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067D60\n\t.word 0x240500FF\n\t.L8019F574:\n\t.word 0x04A10002\n\t.word 0x00000000\n\t.word 0x00002821\n\t.L8019F580:\n\t.word 0x84640096\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067D6A\n\t.word 0x240400FF\n\t.L8019F59C:\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L8019F5A8:\n\t.word 0x84630098\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067D74\n\t.word 0x240300FF\n\t.L8019F5C4:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L8019F5D0:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x8C84BE1C\n\t.word 0x24420004\n\t.word 0xAC62BE20\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xE0 */

__asm__(".globl func_8019F618\nfunc_8019F618:\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400009\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x24420004\n\t.word 0xAC62BE20\n\t.word 0x00062200\n\t.word 0x08067D9F\n\t.word 0x00062C00\n\t.L8019F658:\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x84440004\n\t.word 0x84450006\n\t.word 0x24420008\n\t.word 0xAC62BE20\n\t.word 0x00042200\n\t.word 0x00052C00\n\t.L8019F67C:\n\t.word 0x00C41825\n\t.word 0x3C02801C\n\t.word 0x8C44BE1C\n\t.word 0x00653025\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00622824\n\t.word 0x00C51025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0x8C */

__asm__(".globl func_8019F6A4\nfunc_8019F6A4:\n\t.word 0x3C02801C\n\t.word 0x8C42BE20\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x84A6008C\n\t.word 0x84A20094\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x246300FF\n\t.L8019F6E4:\n\t.word 0x84A20096\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00033A03\n\t.word 0x248400FF\n\t.L8019F700:\n\t.word 0x84A20098\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00042203\n\t.word 0x244200FF\n\t.L8019F71C:\n\t.word 0x00021A03\n\t.word 0x28E20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067DD0\n\t.word 0x240700FF\n\t.L8019F734:\n\t.word 0x04E10003\n\t.word 0x28820100\n\t.word 0x00003821\n\t.L8019F740:\n\t.word 0x28820100\n\t.L8019F744:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067DD8\n\t.word 0x240400FF\n\t.L8019F754:\n\t.word 0x04810003\n\t.word 0x28620100\n\t.word 0x00002021\n\t.L8019F760:\n\t.word 0x28620100\n\t.L8019F764:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067DE0\n\t.word 0x240300FF\n\t.L8019F774:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L8019F780:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00E41025\n\t.word 0x00433825\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x8C84BE1C\n\t.word 0x24420004\n\t.word 0xAC62BE20\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00E31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x124 */

__asm__(".globl func_8019F7C8\nfunc_8019F7C8:\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x00000000\n\t.word 0x8445008C\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067DFF\n\t.word 0x240500FF\n\t.L8019F7F0:\n\t.word 0x04A10003\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L8019F7FC:\n\t.word 0x3C02801C\n\t.L8019F800:\n\t.word 0x8C42BE1C\n\t.word 0x00000000\n\t.word 0x8444008E\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067E0C\n\t.word 0x240400FF\n\t.L8019F824:\n\t.word 0x04810003\n\t.word 0x3C02801C\n\t.word 0x00002021\n\t.L8019F830:\n\t.word 0x3C02801C\n\t.L8019F834:\n\t.word 0x8C42BE1C\n\t.word 0x00000000\n\t.word 0x84430090\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067E19\n\t.word 0x240300FF\n\t.L8019F858:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L8019F864:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x8C84BE1C\n\t.word 0x24420002\n\t.word 0xAC62BE20\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0xDC */

__asm__(".globl func_8019F8A4\nfunc_8019F8A4:\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x28A20004\n\t.word 0x1040000D\n\t.word 0x3C02801C\n\t.word 0x8C44BE1C\n\t.word 0x00000000\n\t.word 0x94820092\n\t.word 0x00052940\n\t.word 0x3042019F\n\t.word 0x00A22825\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0xA4850092\n\t.word 0x00431025\n\t.word 0x08067E48\n\t.word 0xAC8200CC\n\t.L8019F8F8:\n\t.word 0x3C04FDFF\n\t.word 0x8C43BE1C\n\t.word 0x3484FFFF\n\t.word 0x84650092\n\t.word 0x8C6200CC\n\t.word 0x30A5FF9F\n\t.word 0x34A50020\n\t.word 0x00441024\n\t.word 0xAC6200CC\n\t.word 0xA4650092\n\t.L8019F920:\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC62BE20"); /* 0x94 */

void func_8019F938(void) {
    extern s32 D_801BBE20;
    extern u8 *D_801BBE10;
    extern u8 *D_801BBE1C;
    s32 t, lo, hi2, hi;
    u16 base;
    u8 *q;
    t = *(s16 *)(D_801BBE20 + 2);
    D_801BBE20 += 4;
    hi2 = t & 0x1F0;
    lo = t & 0xF;
    q = D_801BBE10;
    base = *(u16 *)(q + 0x1C);
    hi = hi2 << 2;
    *(u16 *)(D_801BBE1C + 0x9A) = base + lo + hi;
}

__asm__(".globl func_8019F980\nfunc_8019F980:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E22BE20\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C064741\n\t.word 0x00108400\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x2442CD6C\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C65BE00\n\t.word 0x8E26BE20\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C03801C\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C63BE04\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C02801C\n\t.word 0x08067EAA\n\t.word 0x3C03801C\n\t.L8019FA30:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C0647B0\n\t.word 0x00000000\n\t.word 0x8E22BE20\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x08067EB8\n\t.word 0xAE22BE20\n\t.L8019FA70:\n\t.word 0x3C02801C\n\t.word 0x84C30006\n\t.word 0x8C42BE1C\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C0647B0\n\t.word 0x00000000\n\t.word 0x8E22BE20\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x08067EB8\n\t.word 0xAE22BE20\n\t.L8019FAA8:\n\t.word 0x8C44BE00\n\t.word 0x8C63BE1C\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C0647B0\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC62BE20\n\t.L8019FAE0:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_8019FAF8(void) {
}

void func_8019FB00(void) {
}

extern u8 *D_801BBE04__v8b8 __asm__("D_801BBE04");
extern u8 *D_801BBE1C__v8b8 __asm__("D_801BBE1C");
extern u8 *D_801BBE00__v8b8 __asm__("D_801BBE00");
extern u8 *D_801BBE10__v8b8 __asm__("D_801BBE10");
extern s32 D_801BBE20__v8b8 __asm__("D_801BBE20");
extern u32 D_800E3D10__v8b8 __asm__("D_800E3D10");
extern void func_80192320__v8b8(u8 *, s32, s32, u8 *) __asm__("func_80192320");

void func_8019FB08(void) {
    u32 color = D_800E3D10__v8b8;
    s32 tmp;
    s32 ro;
    s32 go;
    s32 b_off;
    s32 braw;
    u8 *p;

    if ((*(u16 *)(D_801BBE04__v8b8 + 0x4A) >> 9) != 0) {
        p = D_801BBE1C__v8b8 + 0x8C;
    } else {
        p = D_801BBE1C__v8b8 + 0x94;
    }
    tmp = color & 0xFF;
    ro = tmp - 0x80;
    tmp = (s32)(color & 0xFF00) >> 8;
    go = tmp - 0x80;
    braw = color >> 16;
    tmp = braw & 0xFF;
    b_off = tmp - 0x80;
    *(s32 *)(D_801BBE00__v8b8 + 0xF0) = *(s16 *)p + ro;
    *(s32 *)(D_801BBE00__v8b8 + 0xF4) = *(s16 *)(p + 2) + go;
    *(s32 *)(D_801BBE00__v8b8 + 0xF8) = *(s16 *)(p + 4) + b_off;
    func_80192320__v8b8(D_801BBE00__v8b8, go, tmp, p);
    *(s32 *)(*(u8 **)(D_801BBE10__v8b8 + *(u8 *)(D_801BBE1C__v8b8 + 0x1B) * 4 + 0x60) + 0x28) = *(s32 *)(D_801BBE00__v8b8 + 0xFC);
    D_801BBE20__v8b8 += 2;
}

void func_8019FBF0(void) {
    extern void func_80192320(void);
    extern u8 *D_801BBE00;
    extern u8 D_800EF738;
    extern s32 D_801BBE20;
    s32 temp_v0;
    s32 var_a0;
    s32 var_v1;
    s32 var_a1;
    u8 *var_v0;
    u8 *base;

    *(s32 *)((u8 *)D_801BBE00 + 0xF0) = *(s16 *)((u8 *)D_801BBE1C + 0x94);
    *(s32 *)((u8 *)D_801BBE00 + 0xF4) = *(s16 *)((u8 *)D_801BBE1C + 0x96);
    *(s32 *)((u8 *)D_801BBE00 + 0xF8) = *(s16 *)((u8 *)D_801BBE1C + 0x98);
    func_80192320();
    temp_v0 = *(s16 *)((u8 *)D_801BBE1C + 0x8C);
    var_a0 = temp_v0 * 0x10;
    var_a1 = *(s32 *)((u8 *)D_801BBE00 + 0xFC);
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
    D_801BBE20 += 2;
}

__asm__(".globl func_8019FCB8\nfunc_8019FCB8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E05BE20\n\t.word 0x3C03801C\n\t.word 0xAFBF0014\n\t.word 0x84A20002\n\t.word 0x8C64BE1C\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200B8\n\t.word 0x84A20004\n\t.word 0x3C03801C\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200BC\n\t.word 0x84A20006\n\t.word 0x2466CD6C\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200C0\n\t.word 0x84A20008\n\t.word 0x00000000\n\t.word 0xAC8200C4\n\t.word 0x0C064462\n\t.word 0x2404001D\n\t.word 0x8E02BE20\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAE02BE20\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_8019FD44(void) {
}

__asm__(".globl func_8019FD4C\nfunc_8019FD4C:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x2464CD6C\n\t.word 0x8C42BE20\n\t.word 0x00003821\n\t.word 0x84430002\n\t.word 0x84420004\n\t.word 0x00031A40\n\t.word 0x00A32821\n\t.word 0x00021240\n\t.word 0x00C23021\n\t.word 0x00642021\n\t.L8019FD7C:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xAC820000\n\t.word 0xACA20000\n\t.word 0x24A50004\n\t.word 0x28E20080\n\t.word 0x1440FFF8\n\t.word 0x24840004\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC62BE20"); /* 0x6C */

__asm__(".globl func_8019FDB8\nfunc_8019FDB8:\n\t.word 0x3C02801C\n\t.word 0x9042CCE8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x8E03BE20\n\t.word 0x8C42BE08\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E02BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x08067FBC\n\t.word 0xAE02BE20\n\t.L8019FE28:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C02801C\n\t.word 0x8E05BE20\n\t.word 0x8C42BE08\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C03801C\n\t.word 0x2463B89C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E02BE20\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x08067FBC\n\t.word 0xAE02BE20\n\t.L8019FE8C:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x8C42BE08\n\t.word 0x8E04BE20\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E02BE20\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x08067FBC\n\t.word 0xAE02BE20\n\t.L8019FEC4:\n\t.word 0x0C068076\n\t.word 0x00000000\n\t.word 0x08067FBC\n\t.word 0x00000000\n\t.L8019FED4:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x8C63BE04\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L8019FEF0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_801A0264();                                  /* extern */

void func_8019FF04(void) {
    func_801A0264();
}

__asm__(".globl func_8019FF24\nfunc_8019FF24:\n\t.word 0x3C02801C\n\t.word 0x9042CCE8\n\t.word 0x27BDFFE8\n\t.word 0x1440000D\n\t.word 0xAFBF0010\n\t.word 0x0C068076\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C03801C\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C068099\n\t.word 0xAC62BE20\n\t.word 0x10400008\n\t.word 0x00000000\n\t.L8019FF68:\n\t.word 0x3C03801C\n\t.L8019FF6C:\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x8C63BE04\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L8019FF84:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */


void func_8019FF94(void) {
    D_801BBE20 += 8;
}


void func_8019FFAC(void) {
    D_801BBE20 += 6;
}

__asm__(".globl func_8019FFC4\nfunc_8019FFC4:\n\t.word 0x3C02801C\n\t.word 0x8C42BE14\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84420030\n\t.word 0x00000000\n\t.word 0x1440002E\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x3C02801C\n\t.word 0x8C43BE20\n\t.word 0x8C84BE00\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0xA48200D0\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA48200D2\n\t.word 0x94620006\n\t.word 0x3C12801C\n\t.word 0xA48200D4\n\t.word 0x94620008\n\t.word 0x8E43BE08\n\t.word 0xA48200D6\n\t.word 0x8C700074\n\t.word 0x00000000\n\t.word 0xAE000000\n\t.word 0xAE000004\n\t.word 0x8C620074\n\t.word 0x3C11801C\n\t.word 0x244200EC\n\t.word 0xAE020000\n\t.word 0x8C620074\n\t.word 0x8E23BE1C\n\t.word 0x24045BEC\n\t.word 0xAE04000C\n\t.word 0x244210EC\n\t.word 0xAE020008\n\t.word 0xAC6400C4\n\t.word 0x8E04000C\n\t.word 0x0C064581\n\t.word 0x00000000\n\t.word 0x8E42BE08\n\t.word 0x00000000\n\t.word 0x8C420074\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8E26BE1C\n\t.word 0x02002021\n\t.word 0x24C50094\n\t.word 0x0C0645D6\n\t.word 0x24C6008C\n\t.word 0x3C03801C\n\t.L801A00A4:\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAC62BE20\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

void func_801A00D0(void) {
}

extern void func_80191D70(s16);
extern s32 func_80191DE8__b3w2(s16, void *) __asm__("func_80191DE8");

void func_801A00D8(void) {
    s16 angle = *(s16 *)(D_801BBE20 + 2);

    if (angle != -1) {
        func_80191D70(angle);
        *(u16 *)(D_801BBE1C + 0x92) = *(u16 *)(D_801BBE00 + 0xFC);
        *(u16 *)(D_801BBE1C + 0x9E) = *(u16 *)(D_801BBE00 + 0xF8);
        *(u16 *)(D_801BBE1C + 0x9A) = func_80191DE8__b3w2(angle, D_801BBE1C);
    } else {
        *(u16 *)(D_801BBE1C + 0x92) = 0;
        *(u16 *)(D_801BBE1C + 0x9A) = 0;
        *(u16 *)(D_801BBE1C + 0x9E) = 0;
    }
    D_801BBE20 += 4;
}

void func_801A0180(void) {
    u16 temp_v1;
    *(u16 *)((u8 *)D_801BBE1C + 0x92) = (u16)(*(u16 *)((u8 *)D_801BBE20 + 0x2));
    temp_v1 = *(u16 *)((u8 *)D_801BBE20 + 0x4);
    D_801BBE20 += 6;
    *(u16 *)((u8 *)D_801BBE1C + 0x9A) = temp_v1;
}

void func_801A01B0(void) {
}

void func_801A01B8(void) {
}

void func_801A01C0(void) {
}

void func_801A01C8(void) {
}

void func_801A01D0(void) {
}

__asm__(".globl func_801A01D8\nfunc_801A01D8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02BE20\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C064710\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C42BE00\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C0646D3\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800006\n\t.word 0x3C03801C\n\t.word 0x8E02BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x08068093\n\t.word 0xAE02BE20\n\t.L801A0234:\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x8C63BE04\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801A024C:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A0264\nfunc_801A0264:\n\t.word 0x3C02801C\n\t.word 0x9042CCE8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400016\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02BE20\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C064741\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C42BE00\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C0646D3\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800007\n\t.word 0x3C03801C\n\t.word 0x8E02BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x080680BB\n\t.word 0xAE02BE20\n\t.L801A02D0:\n\t.word 0x3C03801C\n\t.L801A02D4:\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x8C63BE04\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801A02EC:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801A0304\nfunc_801A0304:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801C\n\t.word 0x8C44BE1C\n\t.word 0x02002821\n\t.word 0x0C0103F9\n\t.word 0x24840094\n\t.word 0x3C02801C\n\t.word 0x2443BFC0\n\t.word 0x8C42BFC0\n\t.word 0x2464FFEC\n\t.word 0xAE020014\n\t.word 0x8C620004\n\t.word 0x26060014\n\t.word 0xACC20004\n\t.word 0x8C620008\n\t.word 0x02002821\n\t.word 0x0C0100DD\n\t.word 0xACC20008\n\t.word 0x3C03801C\n\t.word 0xA6000048\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62BE20\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_801A0388(void) {
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void RotTrans(void *, void *, void *);
    extern u8 *func_80191324(void);
    extern u8 *D_801BBE1C;
    extern u8 *D_801BBE00;
    extern s32 D_801BBE20;
    extern u8 D_801BBFAC[];
    u8 *s0 = func_80191324();

    SetRotMatrix(D_801BBFAC);
    SetTransMatrix(D_801BBFAC);
    RotTrans(D_801BBE1C + 0x94, s0 + 0x14, D_801BBE00 + 0xF0);
    *(s32 *)(s0 + 0x00) = *(s32 *)(D_801BBFAC + 0x00);
    *(s32 *)(s0 + 0x04) = *(s32 *)(D_801BBFAC + 0x04);
    *(s32 *)(s0 + 0x08) = *(s32 *)(D_801BBFAC + 0x08);
    *(s32 *)(s0 + 0x0C) = *(s32 *)(D_801BBFAC + 0x0C);
    *(s32 *)(s0 + 0x10) = *(s32 *)(D_801BBFAC + 0x10);
    *(u16 *)(s0 + 0x12) = *(u16 *)((u8 *)D_801BBE08 + 0x02);
    D_801BBE20 += 4;
}

void func_801A045C(void) {
    extern u8 *func_80191324(void);
    extern void *func_80191440(void *, s32);
    extern void MulMatrix0(void *, void *, void *);
    extern u8 *D_801BBE04;
    extern u8 *D_801BBE1C;
    extern u8 *D_801BBE08__a045c __asm__("D_801BBE08");
    extern s32 D_801BBE20;
    extern u8 D_801BBFAC[];
    u8 *s0 = func_80191324();
    s32 mode = *(u16 *)(D_801BBE04 + 0x4A) >> 12;

    MulMatrix0(D_801BBFAC, func_80191440(D_801BBE1C + 0x8C, mode), s0);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801BBE1C + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801BBE1C + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801BBE1C + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)((u8 *)D_801BBE08__a045c + 0x2);
    D_801BBE20 += 4;
void func_801A0514(void) {
    u8 *s1 = func_80191324__z2e();

    SetRotMatrix__z2e(D_801BBFAC__z2e);
    SetTransMatrix__z2e(D_801BBFAC__z2e);
    RotTrans__z2e(D_801BBE1C__z2e + 0x94, s1 + 0x14, D_801BBE00__z2e + 0xF0);
    MulMatrix0__z2e(D_801BBFAC__z2e, func_80191440__z2e(D_801BBE1C__z2e + 0x8C, *(u16 *)(D_801BBE04__z2e + 0x4A) >> 12), s1);
    *(s16 *)(s1 + 0x12) = 0;
    D_801BBE20__z2e += 4;
}

extern u8 *func_80191324__z2e(void) __asm__("func_80191324");
extern void *func_80191440__z2e(void *, s32) __asm__("func_80191440");
extern u8 *D_801BBE00__z2e __asm__("D_801BBE00");
extern u8 *D_801BBE04__z2e __asm__("D_801BBE04");
extern u8 *D_801BBE1C__z2e __asm__("D_801BBE1C");
extern s32 D_801BBE20__z2e __asm__("D_801BBE20");
extern u8 D_801BBFAC__z2e[] __asm__("D_801BBFAC");
extern void SetRotMatrix__z2e(void *) __asm__("SetRotMatrix");
extern void SetTransMatrix__z2e(void *) __asm__("SetTransMatrix");
extern void RotTrans__z2e(void *, void *, void *) __asm__("RotTrans");
extern void MulMatrix0__z2e(void *, void *, void *) __asm__("MulMatrix0");

void func_801A0514(void) {
    u8 *s1 = func_80191324__z2e();

    SetRotMatrix__z2e(D_801BBFAC__z2e);
    SetTransMatrix__z2e(D_801BBFAC__z2e);
    RotTrans__z2e(D_801BBE1C__z2e + 0x94, s1 + 0x14, D_801BBE00__z2e + 0xF0);
    MulMatrix0__z2e(D_801BBFAC__z2e, func_80191440__z2e(D_801BBE1C__z2e + 0x8C, *(u16 *)(D_801BBE04__z2e + 0x4A) >> 12), s1);
    *(s16 *)(s1 + 0x12) = 0;
    D_801BBE20__z2e += 4;
}

void func_801A05C8(void) {
    typedef struct { s16 m[3][3]; s32 t[3]; } LocalMatrix;
    extern void *func_80191324(void);
    extern void *func_801913B4__s(s16) __asm__("func_801913B4");
    extern void RotMatrix(void *, void *);
    extern void MulMatrix(void *, void *);
    extern u8 *D_801BBE1C;
    extern u8 *D_801BBE20__p __asm__("D_801BBE20");
    extern u8 D_801BBFAC[];
    LocalMatrix *temp_s1;
    LocalMatrix *temp_s3;
    s32 *temp_a0;
    LocalMatrix *m;

__asm__(".globl func_801A069C\nfunc_801A069C:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801C\n\t.word 0x3C11801C\n\t.word 0x8C42BE04\n\t.word 0x8E24BE1C\n\t.word 0x9445004A\n\t.word 0x2484008C\n\t.word 0x0C064510\n\t.word 0x00052B02\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.word 0x8C430004\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0xAE020010\n\t.word 0x8E23BE1C\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.word 0x3C02801C\n\t.word 0x8C42BE08\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x3C03801C\n\t.word 0xA6020012\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62BE20\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE0 */
    temp_s1 = func_80191324();
    temp_s3 = func_801913B4__s(*(s16 *)((u8 *)D_801BBE20__p + 4));
    m = (LocalMatrix *)&D_801BBFAC;
    RotMatrix((s16 *)((u8 *)D_801BBE1C + 0x8C), temp_s1);
    MulMatrix(temp_s1, m);
    MulMatrix(temp_s1, temp_s3);
    temp_s1->t[0] = *(s16 *)((u8 *)D_801BBE1C + 0x94);
    temp_a0 = temp_s1->t;
    *(s32 *)((u8 *)temp_a0 + 4) = *(s16 *)((u8 *)D_801BBE1C + 0x96);
    *(s32 *)((u8 *)temp_a0 + 8) = *(s16 *)((u8 *)D_801BBE1C + 0x98);
    *(volatile u16 *)((u8 *)temp_s1 + 0x12) = 0;
    D_801BBE20__p += 6;
}










__asm__(".globl func_801A077C\nfunc_801A077C:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x2610BFAC\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0x00408821\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x8E04BE1C\n\t.word 0x8C46BE00\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x8E04BE1C\n\t.word 0x02202821\n\t.word 0x0C0103F9\n\t.word 0x2484008C\n\t.word 0x3C03801C\n\t.word 0xA6200012\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62BE20\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */


void func_801A080C(void) {
    D_801BBE20 += 4;
}

__asm__(".globl func_801A0824\nfunc_801A0824:\n\t.word 0x3C02801C\n\t.word 0x8C42BE20\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84510002\n\t.word 0x0C064477\n\t.word 0x02202021\n\t.word 0x0C0644C9\n\t.word 0x00408021\n\t.word 0x3C03801C\n\t.word 0x8C72BE1C\n\t.word 0xAC70BE1C\n\t.word 0x16200004\n\t.word 0x00408021\n\t.word 0x3C02801C\n\t.word 0x08068220\n\t.word 0x2444BFAC\n\t.L801A0874:\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x00402021\n\t.L801A0880:\n\t.word 0x3C02801C\n\t.word 0x8C42BE20\n\t.word 0x3C03801C\n\t.word 0xAC72BE1C\n\t.word 0x84520004\n\t.word 0x00000000\n\t.word 0x12400004\n\t.word 0x02002821\n\t.word 0x8C62BE1C\n\t.word 0x00000000\n\t.word 0x00522821\n\t.L801A08AC:\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400006\n\t.word 0x3C02801C\n\t.word 0x8C42BE08\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x0806823B\n\t.word 0xA6020012\n\t.L801A08E8:\n\t.word 0xA6000012\n\t.L801A08EC:\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC62BE20\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

extern s32 func_801911DC__b41s6(s16) __asm__("func_801911DC");
extern void *func_80191324__b41s6(void) __asm__("func_80191324");
extern void func_801915C0__b41s6(s32, s32) __asm__("func_801915C0");
extern s32 D_801BBE20__b41s6 __asm__("D_801BBE20");
extern s32 D_801BBE1C__b41s6 __asm__("D_801BBE1C");

void func_801A091C(void) {
    s32 v, prev, s0, a0;
    s16 h4, h6;

    v = func_801911DC__b41s6(*(s16 *)((u8 *)D_801BBE20__b41s6 + 2));
    prev = D_801BBE1C__b41s6;
    D_801BBE1C__b41s6 = v;
    h4 = *(s16 *)((u8 *)D_801BBE20__b41s6 + 4);
    if (h4 == 0) s0 = (s32)func_80191324__b41s6(); else s0 = v + h4;
    D_801BBE1C__b41s6 = prev;
    h6 = *(s16 *)((u8 *)D_801BBE20__b41s6 + 6);
    if (h6 == 0) a0 = (s32)func_80191324__b41s6(); else a0 = prev + h6;
    func_801915C0__b41s6(a0, s0);
    D_801BBE20__b41s6 += 8;
}

__asm__(".globl func_801A09D8\nfunc_801A09D8:\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C82BE20\n\t.word 0x8C63BE1C\n\t.word 0x84450002\n\t.word 0x24420004\n\t.word 0xAC82BE20\n\t.word 0x03E00008\n\t.word 0xA465009C"); /* 0x24 */

__asm__(".globl func_801A09FC\nfunc_801A09FC:\n\t.word 0x3C02801C\n\t.word 0x8C42BE20\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801C\n\t.word 0x8C52BE1C\n\t.word 0x08068291\n\t.word 0x3C02801C\n\t.L801A0A34:\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00409021\n\t.word 0x3C02801C\n\t.L801A0A44:\n\t.word 0x8C42BE20\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801C\n\t.word 0x8C51BE1C\n\t.word 0x0806829D\n\t.word 0x00000000\n\t.L801A0A68:\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00408821\n\t.L801A0A74:\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x26440094\n\t.word 0x26250094\n\t.word 0x00408021\n\t.word 0x0C064A51\n\t.word 0x02003021\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x86220094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86220098\n\t.word 0x080682BE\n\t.word 0xAE02001C\n\t.L801A0AD4:\n\t.word 0x86420094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86420096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86420098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.L801A0AF8:\n\t.word 0x3C04801C\n\t.word 0x2484BFAC\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C03801C\n\t.word 0xA6000012\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC62BE20\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x144 */

extern u8 *D_801BBE1C;
extern u8 *D_801BBE00;
extern s32 D_801BBE20;
extern u8 D_801BBF6C[];
extern u8 D_801BC9EC[];
extern void RotMatrix__h1(void *, void *) __asm__("RotMatrix");
extern void MulMatrix0__h1(void *, void *, void *) __asm__("MulMatrix0");
extern void SetRotMatrix__h1(void *) __asm__("SetRotMatrix");
extern void SetTransMatrix__h1(void *) __asm__("SetTransMatrix");
extern void RotTrans__h1(void *, void *, void *) __asm__("RotTrans");

void func_801A0B40(void) {
    u8 *s2;
    u8 **s5;
    u8 **s4;
    s32 *s3;
    u8 *s0;
    u8 *s1;

    s2 = D_801BC9EC;
    s5 = &D_801BBE1C;
    s4 = &D_801BBE00;
    s3 = &D_801BBE20;
    s0 = D_801BBF6C;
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
    D_801BBE20 += 4;
}

extern u8 *func_80191324__n4(void) __asm__("func_80191324");
extern void *func_80191440__n4(void *, s32) __asm__("func_80191440");
extern void SetRotMatrix__n4(void *) __asm__("SetRotMatrix");
extern void SetTransMatrix__n4(void *) __asm__("SetTransMatrix");
extern void RotTrans__n4(void *, void *, void *) __asm__("RotTrans");
extern void MulMatrix0__n4(void *, void *, void *) __asm__("MulMatrix0");
extern u8 D_801BC9EC__n4[] __asm__("D_801BC9EC");
extern u8 *D_801BBE1C__n4 __asm__("D_801BBE1C");
extern u8 *D_801BBE00__n4 __asm__("D_801BBE00");
extern u8 *D_801BBE04__n4 __asm__("D_801BBE04");
extern u8 *D_801BBE20__n4 __asm__("D_801BBE20");

void func_801A0C1C(void) {
    u8 *s1 = func_80191324__n4();
    u8 *s2 = D_801BC9EC__n4;
    u8 **s3 = &D_801BBE20__n4;

    s2 += *(s16 *)(*s3 + 2) << 5;
    SetRotMatrix__n4(s2);
    SetTransMatrix__n4(s2);
    RotTrans__n4(D_801BBE1C__n4 + 0x94, s1 + 0x14, D_801BBE00__n4 + 0xF0);
    MulMatrix0__n4(s2, func_80191440__n4(D_801BBE1C__n4 + 0x8C, *(u16 *)(D_801BBE04__n4 + 0x4A) >> 12), s1);
    *(u16 *)(s1 + 0x12) = 0;
    *s3 += 6;
}

void func_801A0CE8(void) {
}

void func_801A0CF0(void) {
}

void func_801A0CF8(void) {
}

__asm__(".globl func_801A0D00\nfunc_801A0D00:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C03801C\n\t.word 0x2467BF5C\n\t.word 0x8E04BE20\n\t.word 0x8463BF5C\n\t.word 0x3C05801C\n\t.word 0xAFBF0014\n\t.word 0x84E60002\n\t.word 0x84820002\n\t.word 0x8CA5BE1C\n\t.word 0x00431023\n\t.word 0x84830004\n\t.word 0x84840006\n\t.word 0x00021400\n\t.word 0xACA20050\n\t.word 0x84E20004\n\t.word 0x00661823\n\t.word 0x00031C00\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0xACA30054\n\t.word 0x0C064D9B\n\t.word 0xACA40058\n\t.word 0x8E02BE20\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE02BE20\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

extern u8 *D_801BBE20_b13 __asm__("D_801BBE20");
extern u8 *D_801BBE1C_b13 __asm__("D_801BBE1C");
extern u8 *D_801BBE00_b13 __asm__("D_801BBE00");
extern void (*D_801A2C24_b13[])(void) __asm__("D_801A2C24");
extern void *func_801911DC_b13(s32) __asm__("func_801911DC");
extern void *func_80191440_b13(void *, s16) __asm__("func_80191440");
extern void SetRotMatrix_b13(void *) __asm__("SetRotMatrix");
extern void RotTrans_b13(void *, void *, void *) __asm__("RotTrans");

#define gte_ldtr_sv(r0) __asm__ volatile( \
    "lh $at, 0(%0); lh $v0, 2(%0); lh $v1, 4(%0);" \
    "ctc2 $at, $5; ctc2 $v0, $6; ctc2 $v1, $7" \
    : : "r"(r0) : "at", "$2", "$3")

void func_801A0D88(void) {
    u8 *s1 = D_801BBE1C_b13;
    u8 *v0 = func_801911DC_b13(*(s16 *)(D_801BBE20_b13 + 2));
    u8 *s0;
    u8 *tr;
    u16 a0;
    s32 t;

    a0 = *(u16 *)(v0 + 0x9C);
    // Keep the saved pointer live here so gcc allocates s1 to it.
    KEEP_ALIVE(s1);
    D_801BBE1C_b13 = v0;
    s0 = func_801911DC_b13(a0);
    SetRotMatrix_b13(func_80191440_b13(s0 + 0x8C, *(s16 *)(D_801BBE20_b13 + 4)));
    tr = s0 + 0x94;
    gte_ldtr_sv(tr);
    RotTrans_b13(D_801BBE1C_b13 + 0x94, D_801BBE00_b13 + 0xF0, D_801BBE00_b13 + 0xFC);
    *(s32 *)(s1 + 0x5C) = *(s32 *)(D_801BBE00_b13 + 0xF0) << 16;
    t = *(s32 *)(D_801BBE00_b13 + 0xF4);
    D_801BBE1C_b13 = s1;
    *(s32 *)(s1 + 0x60) = t << 16;
    *(s32 *)(s1 + 0x64) = *(s32 *)(D_801BBE00_b13 + 0xF8) << 16;
    D_801A2C24_b13[*(u8 *)(s1 + 0x18)]();
    D_801BBE20_b13 += 6;
}

__asm__(".globl func_801A0EA4\nfunc_801A0EA4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x8E42BE04\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x3C03801C\n\t.word 0x9042001B\n\t.word 0x8C63BE10\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x080683CF\n\t.word 0x24510040\n\t.L801A0F0C:\n\t.word 0x3C10801C\n\t.word 0x8E02BE20\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L801A0F3C:\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC62BE20\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x080683EB\n\t.word 0x0004A900\n\t.L801A0F88:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C43BE1C\n\t.word 0x8C82BE20\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC82BE20\n\t.L801A0FAC:\n\t.word 0x1620002B\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C45BE00\n\t.word 0x8C62C96C\n\t.word 0x2470C96C\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C02801C\n\t.word 0x8C43BE1C\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L801A105C:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C064915\n\t.word 0x02203821\n\t.word 0x3C03801C\n\t.word 0x8C63BE04\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C02801C\n\t.word 0x16400005\n\t.word 0x3C02801C\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x08068431\n\t.word 0x00408021\n\t.L801A10B8:\n\t.word 0x8C42BE1C\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L801A10C4:\n\t.word 0x02002021\n\t.word 0x0C064570\n\t.word 0x02202821\n\t.word 0x3C02801C\n\t.word 0x8C43BE00\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x0806847B\n\t.word 0xAE02001C\n\t.L801A1100:\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C064570\n\t.word 0x02202821\n\t.word 0x3C02801C\n\t.word 0x8C42BE00\n\t.word 0x3C04801C\n\t.word 0x8C4300F0\n\t.word 0x2484BFAC\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x0806847B\n\t.word 0xA6000012\n\t.L801A1154:\n\t.word 0x8C44BE00\n\t.word 0x3C03801C\n\t.word 0x8C8200F0\n\t.word 0x8C63BE1C\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801A\n\t.word 0x24632C24\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806847B\n\t.word 0x00000000\n\t.L801A11B4:\n\t.word 0x8E42BE04\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E02BE20\n\t.word 0x0806847A\n\t.word 0x24420008\n\t.L801A11DC:\n\t.word 0x8E02BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A11E8:\n\t.word 0xAE02BE20\n\t.L801A11EC:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

void func_801A1214(void) {
}

void func_801A121C(void) {
}

__asm__(".globl func_801A1224\nfunc_801A1224:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E23BE1C\n\t.word 0x8E04BE20\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0645BF\n\t.word 0x00000000\n\t.word 0x8E23BE1C\n\t.word 0x24040001\n\t.word 0x0C064462\n\t.word 0xAC6200D8\n\t.word 0x8E02BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE02BE20\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

extern void func_801A1224(void);
void func_801A12A0(void) {
    func_801A1224();
    D_801BBE1C[0x1C] = 0x2;
}

    extern s32 D_801BBE20;
void func_801A12CC(void) {
    extern u8 *D_801BBE1C;
    extern void func_801A1224(void);
    register u16 v asm("v1");
    func_801A1224();
    D_801BBE1C[0x1C] = 0x9;
    v = *(u16 *)D_801BBE20;
    *(u16 *)(D_801BBE1C + 0xC2) = v;
    D_801BBE20 += 2;
}

__asm__(".globl func_801A1314\nfunc_801A1314:\n\t.word 0x27BDFFE0\n\t.word 0x3C050080\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x34A58080\n\t.word 0x8E24BE1C\n\t.word 0x3C030200\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x3C10801C\n\t.word 0x00431024\n\t.word 0x8E03BE20\n\t.word 0x00451025\n\t.word 0xAC8200CC\n\t.word 0x84640004\n\t.word 0x0C0645BF\n\t.word 0x00000000\n\t.word 0x8E23BE1C\n\t.word 0x8E04BE20\n\t.word 0xAC6200D8\n\t.word 0x84820006\n\t.word 0xAC6000BC\n\t.word 0x00021100\n\t.word 0xAC6200B8\n\t.word 0x84840002\n\t.word 0x0C064462\n\t.word 0x00000000\n\t.word 0x8E02BE20\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE02BE20\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A13AC\nfunc_801A13AC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E23BE1C\n\t.word 0x8E04BE20\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0645BF\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8E24BE1C\n\t.word 0x8C63BE04\n\t.word 0xAC8200D8\n\t.word 0x9464004A\n\t.word 0x0C064462\n\t.word 0x00042242\n\t.word 0x8E02BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE02BE20\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A1434\nfunc_801A1434:\n\t.word 0x3C03801C\n\t.word 0x3C05801C\n\t.word 0x8CA2BE20\n\t.word 0x8C64BE1C\n\t.word 0x24430002\n\t.word 0x24420008\n\t.word 0xAC8300BC\n\t.word 0x03E00008\n\t.word 0xACA2BE20"); /* 0x24 */

void func_801A1458(void) {
}

__asm__(".globl func_801A1460\nfunc_801A1460:\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021A42\n\t.word 0x10600005\n\t.word 0x24020002\n\t.word 0x10620015\n\t.word 0x3C02801C\n\t.word 0x0806854F\n\t.word 0x00000000\n\t.L801A1498:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C42BE1C\n\t.word 0x3C10801C\n\t.word 0x9042001B\n\t.word 0x8C63BE10\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8E03BE20\n\t.word 0x8C440060\n\t.word 0x84650002\n\t.word 0x0C030AAC\n\t.word 0x00000000\n\t.word 0x8E02BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806854F\n\t.word 0xAE02BE20\n\t.L801A14E0:\n\t.word 0x8C42BE1C\n\t.word 0x3C03801C\n\t.word 0x9042001B\n\t.word 0x8C63BE10\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x2442006C\n\t.word 0x90430006\n\t.word 0x90420007\n\t.word 0x00000000\n\t.word 0x14620006\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0806854E\n\t.word 0x00441021\n\t.L801A152C:\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A1538:\n\t.word 0xAC62BE20\n\t.L801A153C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF0 */

void func_801A1550(void) {
}

__asm__(".globl func_801A1558\nfunc_801A1558:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02BE20\n\t.word 0x8E23BE1C\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x24040002\n\t.word 0x0C064462\n\t.word 0xAC6200B8\n\t.word 0x8E24BE1C\n\t.word 0x24020002\n\t.word 0xA082001C\n\t.word 0x8E02BE20\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE02BE20\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

extern void func_801A1558(void);
void func_801A15C0(void) {
    func_801A1558();
    D_801BBE1C[0x1C] = 0x3;
}

__asm__(".globl func_801A15EC\nfunc_801A15EC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C03801C\n\t.word 0x8E02BE20\n\t.word 0x8E24BE1C\n\t.word 0x8C63BE04\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0xAC8200B8\n\t.word 0x90640042\n\t.word 0x0C064453\n\t.word 0x00000000\n\t.word 0x8E24BE1C\n\t.word 0x2402000B\n\t.word 0xA082001C\n\t.word 0x8E02BE20\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE02BE20\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

extern s32 D_801BBE20;
extern u8 *D_801BBE1C;
extern u8 *D_801BBE04;
extern u8 *func_801911DC__ret(s16) __asm__("func_801911DC");
extern void func_8019114C(s32);
extern s32 func_80191674(s32);

void func_801A1664(void) {
    u8 *ret;
    u8 *p;
    s16 val;
    s32 t3;
    s32 newp;

    ret = func_801911DC__ret(*(s32 *)(D_801BBE1C + 0xB8) = *(s16 *)(D_801BBE20 + 2));
    func_8019114C(D_801BBE04[0x42]);
    p = D_801BBE1C;
    p[0x1C] = 4;
    *(u32 *)(p + 0xCC) = (*(u32 *)(p + 0xCC) & 0x02000000) | 0x20000000;
    val = *(s16 *)(ret + 0x8E);
    *(s32 *)(D_801BBE1C + 0xBC) = func_80191674(val);
    *(s32 *)(D_801BBE1C + 0xC0) = func_80191674(val);
    t3 = func_80191674(val);
    newp = D_801BBE20 + 4;
    *(s32 *)(D_801BBE1C + 0xC4) = t3;
    D_801BBE20 = newp;
}

extern u8 *D_801BBE04;
extern u8 *D_801BBE1C;
extern s32 D_801BBE20;
extern void func_8019114C(s32);

void func_801A172C(void) {
    typedef struct { u8 pad[0xC0]; s32 unkC0; } func_801A172C_C0;
    s32 t0;
    s32 t1;
    s32 v0;
    s32 cc;
    u8 *new_var;
    u8 *dst = D_801BBE1C;
    u8 *src = (u8 *)D_801BBE20;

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
    ((func_801A172C_C0 *) dst)->unkC0 = v0 | t1;
    D_801BBE1C[0x18] = 0;
    func_8019114C(*((u8 *) (D_801BBE04 + 0x42)));
    D_801BBE20 = D_801BBE20 + 0x10;
}

void func_801A17F8(void) {
}

void func_801A1800(void) {
    extern u8 *D_801BBE1C;
    extern s32 D_801BBE20;
    s32 var_v1;

    var_v1 = *(s16 *)((u8 *)D_801BBE20 + 0x2);
    if (var_v1 == -1) {
        var_v1 = 0;
    }
    *(u8 *)((u8 *)D_801BBE1C + 0xE1) = var_v1;
    D_801BBE20 += 4;
}

__asm__(".globl func_801A1840\nfunc_801A1840:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02BE1C\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E02BE1C\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FCA5\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC62BE20\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A18A8\nfunc_801A18A8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02BE1C\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E02BE1C\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FC8D\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC62BE20\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A1910\nfunc_801A1910:\n\t.word 0x3C05801C\n\t.word 0x8CA4BE20\n\t.word 0x00000000\n\t.word 0x24820004\n\t.word 0x03E00008\n\t.word 0xACA2BE20"); /* 0x18 */

__asm__(".globl func_801A1928\nfunc_801A1928:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801C\n\t.word 0x8C43BE18\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C02801C\n\t.word 0x8C43BE08\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C02801C\n\t.word 0x8C47B8A0\n\t.word 0x3C02801C\n\t.word 0x2446BEAC\n\t.word 0x8CE8001C\n\t.word 0x3C02801C\n\t.word 0x00E82021\n\t.word 0x2447BE2C\n\t.word 0x2408FFFF\n\t.word 0x3C02801C\n\t.word 0xAC640090\n\t.word 0xAC44BE1C\n\t.L801A1988:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C06801C\n\t.word 0x8CC3BE10\n\t.word 0x3C02801C\n\t.word 0xA040BE2C\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C02801C\n\t.word 0xAC600040\n\t.word 0x8C44BE18\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA040CCE8\n\t.word 0x3C02801C\n\t.word 0x8C43BE04\n\t.word 0x240200FF\n\t.word 0xA082CCE9\n\t.word 0x3C02801C\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C42BE08\n\t.word 0x3C03801C\n\t.word 0xA04000A2\n\t.word 0x8CC2BE10\n\t.word 0x2467C7AC\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L801A1A3C:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C83BE10\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C47BE1C\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L801A1A6C:\n\t.word 0xACE00000\n\t.word 0x8C82BE10\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L801A1A8C:\n\t.word 0x0C0643ED\n\t.word 0x00002021\n\t.word 0x3C02801C\n\t.word 0x8C42BE1C\n\t.word 0x0C068762\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C02801C\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D02BE10\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L801A1AC8:\n\t.word 0x8D03BE10\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C42BE08\n\t.word 0x8C63BE1C\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_801A1928();                                  /* extern */

void func_801A1B54(void) {
    *D_801BBE18 = 1;
    func_801A1928();
}

__asm__(".globl func_801A1B80\nfunc_801A1B80:\n\t.word 0x3C02801C\n\t.word 0x8C43BE08\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x10400013\n\t.word 0x3C10801C\n\t.word 0x3C11801C\n\t.word 0x8E13BE20\n\t.word 0x8E32BE1C\n\t.word 0x24820001\n\t.word 0x0C06864A\n\t.word 0xA06200D0\n\t.word 0x3C04801C\n\t.word 0x02601021\n\t.word 0xAE13BE20\n\t.word 0xAE32BE1C\n\t.word 0x86730002\n\t.word 0x8C83BE04\n\t.word 0x00531021\n\t.word 0xAE02BE20\n\t.word 0xA0600044\n\t.word 0x8C82BE04\n\t.word 0x0806871C\n\t.word 0xA440003E\n\t.L801A1C00:\n\t.word 0x3C02801C\n\t.word 0x2442BE2C\n\t.word 0x2413FFFF\n\t.word 0x2403001F\n\t.L801A1C10:\n\t.word 0xAC530000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801C\n\t.word 0x8C42BE18\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x3C02801C\n\t.word 0x8C43BE1C\n\t.word 0x3C02801C\n\t.word 0xAC40BE20\n\t.word 0x3C02801C\n\t.word 0x8C44BE04\n\t.word 0xAC600008\n\t.word 0xAC600004\n\t.word 0xAC600000\n\t.word 0x3C03801C\n\t.word 0x8C63BE10\n\t.word 0x2402FFFF\n\t.word 0xA482003E\n\t.word 0x24020004\n\t.word 0xA4600018\n\t.word 0xA462001A\n\t.L801A1C70:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801A1C90\nfunc_801A1C90:\n\t.word 0x3C02801C\n\t.word 0x8C43BE10\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8462001A\n\t.word 0x00000000\n\t.word 0x18400003\n\t.word 0x2442FFFF\n\t.word 0x08068739\n\t.word 0xA462001A\n\t.L801A1CB8:\n\t.word 0x0C06875A\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C43BE08\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0xAC600074\n\t.word 0xAC600070\n\t.L801A1CE4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A1CF4\nfunc_801A1CF4:\n\t.word 0x3C02801C\n\t.word 0x8C43BE08\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x14400009\n\t.word 0x24820001\n\t.word 0x3C02801C\n\t.word 0x8C43BE20\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x08068756\n\t.word 0xAC43BE20\n\t.L801A1D3C:\n\t.word 0x0C068762\n\t.word 0xA06200D0\n\t.word 0x3C03801C\n\t.word 0x8C62BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62BE20\n\t.L801A1D58:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801A1D68\nfunc_801A1D68:\n\t.word 0x3C02801C\n\t.word 0x8C43BE18\n\t.word 0x3C02801C\n\t.word 0xAC600008\n\t.word 0x8C42BE10\n\t.word 0xA4600000\n\t.word 0x03E00008\n\t.word 0xA440001A"); /* 0x20 */

__asm__(".globl func_801A1D88\nfunc_801A1D88:\n\t.word 0x3C02801C\n\t.word 0x8C43BE08\n\t.word 0x00000000\n\t.word 0x906400D0\n\t.word 0x8C6500C0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA60004\n\t.word 0x00022080\n\t.word 0x00C43021\n\t.word 0xAC6600CC\n\t.word 0x3C03801C\n\t.word 0x8C64BE10\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0xA0820044\n\t.word 0x8CA20004\n\t.word 0x00003821\n\t.word 0x8C420008\n\t.word 0x8C64BE10\n\t.word 0x90420000\n\t.word 0x3C05800F\n\t.word 0xA0820048\n\t.word 0x8C62BE10\n\t.word 0x24A5F2D0\n\t.word 0x2443004E\n\t.L801A1DF0:\n\t.word 0x94A20000\n\t.word 0x24A5009C\n\t.word 0x24E70001\n\t.word 0xA4620000\n\t.word 0x28E20007\n\t.word 0x1440FFFA\n\t.word 0x24630002\n\t.word 0x00004021\n\t.word 0x90C70010\n\t.word 0x8CC30008\n\t.word 0x18E00014\n\t.word 0x01002821\n\t.word 0x3C09801C\n\t.L801A1E24:\n\t.word 0x90660000\n\t.word 0x24040001\n\t.word 0x00C42004\n\t.word 0x01041024\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8D22BE10\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xA0460048\n\t.word 0x8D22BE10\n\t.word 0x01044025\n\t.word 0x00461021\n\t.word 0xA04500CC\n\t.word 0x24A50001\n\t.L801A1E60:\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFEF\n\t.word 0x24630018\n\t.L801A1E6C:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C82BE10\n\t.word 0x8C63BE1C\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8C82BE10\n\t.word 0x03E00008\n\t.word 0xA0450041"); /* 0x10C */

__asm__(".globl func_801A1E94\nfunc_801A1E94:\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L801A1EBC:\n\t.word 0x3C06801C\n\t.word 0x8CC5BE04\n\t.word 0x3C02801C\n\t.word 0x90A30044\n\t.word 0x2442BE2C\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801C\n\t.L801A1EFC:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801C\n\t.word 0x3C02801C\n\t.word 0x8CC4BE04\n\t.word 0x8C43BE08\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA2BE1C\n\t.word 0xA0800043\n\t.word 0x3C02801C\n\t.L801A1F30:\n\t.word 0x8C44BE04\n\t.word 0x3C03801C\n\t.word 0x90820043\n\t.word 0x8C65BE1C\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801C\n\t.word 0x04600016\n\t.word 0xAC43BE20\n\t.L801A1F58:\n\t.word 0x3C04801C\n\t.word 0x8C83BE04\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C82BE04\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801C\n\t.L801A1F90:\n\t.word 0x8C43BE04\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x080687AF\n\t.word 0xA0620044\n\t.L801A1FAC:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801C\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x080687D6\n\t.word 0xA464000C\n\t.L801A1FE0:\n\t.word 0x3C11801C\n\t.L801A1FE4:\n\t.word 0x3C10801C\n\t.word 0x8E22BE20\n\t.word 0x3C03801A\n\t.word 0x84440000\n\t.word 0x8E02BE04\n\t.word 0x24632FB4\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E06BE04\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801C\n\t.word 0x90C30043\n\t.word 0x8C45BE1C\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E23BE20\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x080687D6\n\t.word 0xAC430000\n\t.L801A2074:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

void func_801A208C(void) {
    u8 *p = D_801BBE04;
    u16 v = *(u16 *)(p + 0x4A);
    D_801BBE20 += 2;
    *(u16 *)(p + 0x3E) = (v >> 9) << 7;
}

__asm__(".globl func_801A20B8\nfunc_801A20B8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x8E44BE04\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x1440002B\n\t.word 0x3C02801C\n\t.word 0x3C10801C\n\t.word 0x8E02BE1C\n\t.word 0x00000000\n\t.word 0xAC400000\n\t.word 0xAC400004\n\t.word 0xAC400008\n\t.word 0xAC40000C\n\t.word 0x90910042\n\t.word 0x0C06440C\n\t.word 0x02202021\n\t.word 0x0C06443B\n\t.word 0x02202021\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x2466C7AC\n\t.word 0x8C44BE10\n\t.word 0x3C03801C\n\t.word 0xAC60BE20\n\t.word 0x94820018\n\t.word 0x8E43BE04\n\t.word 0x2442FFFF\n\t.word 0xA4820018\n\t.word 0x8E04BE1C\n\t.word 0x90620044\n\t.word 0x948400C8\n\t.word 0x2442FFFF\n\t.word 0xA0620044\n\t.word 0x8E02BE1C\n\t.word 0x00002821\n\t.word 0xA464003E\n\t.word 0x94510012\n\t.L801A2160:\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x12220006\n\t.word 0x24A50001\n\t.word 0x28A20040\n\t.word 0x1440FFFA\n\t.word 0x24C60002\n\t.word 0x08068866\n\t.word 0x00000000\n\t.L801A2184:\n\t.word 0x08068866\n\t.word 0xA4C00000\n\t.L801A218C:\n\t.word 0xAC40BE20\n\t.word 0x24028000\n\t.word 0xA482003E\n\t.L801A2198:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

__asm__(".globl func_801A21B4\nfunc_801A21B4:\n\t.word 0x3C02801C\n\t.word 0x8C42BE20\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C63BE08\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00000000\n\t.word 0x14430005\n\t.word 0x3C02801C\n\t.word 0x0C06882E\n\t.word 0x00000000\n\t.word 0x08068882\n\t.word 0x00000000\n\t.L801A21FC:\n\t.word 0x8C43BE04\n\t.word 0x24020080\n\t.word 0xA462003E\n\t.L801A2208:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801A2218(void) {
}

void func_801A2220(void) {
    if (*D_801BBE08 & 0x8000) {
        D_801BBE20 += 4;
        return;
    }
    D_801BBE20 += *(s16 *)(D_801BBE20 + 2);
}

void func_801A2278(void) {
    if (*D_801BBE08 & 0x8000) {
        D_801BBE20 += *(s16 *)(D_801BBE20 + 2);
        return;
    }
    D_801BBE20 += 4;
}


void func_801A22D0(void) {
    D_801BBE20 += 4;
}

void func_801A22E8(void) {
    /* Unsigned halfword read keeps the lhu bit test. */
    if (*(u16 *)D_801BBE08 & 0x2000) {
        D_801BBE20 += 4;
        return;
    }
    D_801BBE20 += *(s16 *)(D_801BBE20 + 2);
}

__asm__(".globl func_801A2340\nfunc_801A2340:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02BE20\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C0645B3\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C63BE1C\n\t.word 0x00000000\n\t.word 0x846300C8\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8E02BE20\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x00001812\n\t.word 0x10600005\n\t.word 0xAE02BE20\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x00000000\n\t.word 0xA443003E\n\t.L801A23A0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801A23B4\nfunc_801A23B4:\n\t.word 0x3C06801C\n\t.word 0x3C05801C\n\t.word 0x3C02801C\n\t.word 0x8CC4BE20\n\t.word 0x8C43BE1C\n\t.word 0x8CA2BE10\n\t.word 0x9065001B\n\t.word 0x84830002\n\t.word 0x00451021\n\t.word 0x904200CC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x24840004\n\t.word 0xACC4BE20\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x00001812\n\t.word 0x000319C0\n\t.word 0x03E00008\n\t.word 0xA443003E"); /* 0x50 */

void func_801A2404(void) {
    extern u8 *D_801BBE00, *D_801BBE1C;
    extern s32 D_801BBE20;
    extern void func_80191638(void);
    *(u32 *)(D_801BBE00 + 0xF0) = *(u32 *)(D_801BBE1C + 0xC4);
    func_80191638();
    D_801BBE20 += 2;
}

__asm__(".globl func_801A2448\nfunc_801A2448:\n\t.word 0x3C02801C\n\t.word 0x8C42BE04\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L801A2468:\n\t.word 0x3C06801C\n\t.word 0x8CC5BE04\n\t.word 0x3C02801C\n\t.word 0x90A30044\n\t.word 0x2442BE2C\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801C\n\t.L801A24A8:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801C\n\t.word 0x3C02801C\n\t.word 0x8CC4BE04\n\t.word 0x8C43BE08\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA2BE1C\n\t.word 0xA0800043\n\t.word 0x3C02801C\n\t.L801A24DC:\n\t.word 0x8C44BE04\n\t.word 0x3C03801C\n\t.word 0x90820043\n\t.word 0x8C65BE1C\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801C\n\t.word 0x1C600016\n\t.word 0xAC43BE20\n\t.L801A2504:\n\t.word 0x3C04801C\n\t.word 0x8C83BE04\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C82BE04\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801C\n\t.L801A253C:\n\t.word 0x8C43BE04\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806891A\n\t.word 0xA0620044\n\t.L801A2558:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801C\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x08068941\n\t.word 0xA464000C\n\t.L801A258C:\n\t.word 0x3C11801C\n\t.L801A2590:\n\t.word 0x3C10801C\n\t.word 0x8E22BE20\n\t.word 0x3C03801A\n\t.word 0x84440000\n\t.word 0x8E02BE04\n\t.word 0x24632FB4\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E06BE04\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801C\n\t.word 0x90C30043\n\t.word 0x8C45BE1C\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E23BE20\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x08068941\n\t.word 0xAC430000\n\t.L801A2620:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801A2638(void) {
    extern s16 * D_801BBE08;
    (*(u16 *)((u8 *)((u8 *)D_801BBE08) + 0xA0)) = 0x23E;
}
