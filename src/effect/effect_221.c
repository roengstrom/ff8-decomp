/**
 * @file effect_221.c
 * @brief Apocalypse
 */
#include "common.h"
extern u8 D_801C6B10;
extern u8 *D_801C5FA4;

extern void *func_801A13B4(u16);

extern u8 D_801C6B10;
extern u8 *D_801C5FA4;

__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C009B3C\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0x24423C0C\n\t.word 0x3C03801C\n\t.word 0xAC625A40\n\t.word 0x3C02801C\n\t.word 0x24426F14\n\t.word 0x02002021\n\t.word 0x24635A40\n\t.word 0x0C068023\n\t.word 0xAC620004\n\t.word 0x0C06CC3B\n\t.word 0x3C10801C\n\t.word 0x0C06C982\n\t.word 0x26105A30\n\t.word 0x02002021\n\t.word 0x3C05801C\n\t.word 0x24A55A20\n\t.word 0x24060010\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50BAC\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_801A008C(u8 *arg0) {
    extern void func_801A0184(void), func_801A00DC(void), func_801A0234(void), func_801A0214(void);
    extern u8 *D_801C5FAC;
    func_801A0184();
    *(u8 **)((u8 *)D_801C5FAC + 0xC0) = arg0;
    *(s32 *)((u8 *)D_801C5FAC + 0xBC) = 0;
    func_801A00DC();
    func_801A0234();
    func_801A0214();
}


extern s16 *D_801C5FAC;

void func_801A00DC(void) {
    *D_801C5FAC = 0x5C00;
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
extern s16 *D_801C5FAC;

void func_801A0120(void) {
    if (*D_801C5FAC & 0x8000) {
        ResetCallback();
        PadInit(0);
        ResetGraph(0);
        InitGeom();
        srand(1);
    }
    func_801A0234();
}

__asm__(".globl func_801A0184\nfunc_801A0184:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C02CDA6\n\t.word 0x24040180\n\t.word 0x3C03801C\n\t.word 0xAC420100\n\t.word 0xAC625FA4\n\t.word 0x24420100\n\t.word 0x3C04801B\n\t.word 0x248432AC\n\t.word 0xAC420004\n\t.word 0x8C850008\n\t.word 0x3C03801C\n\t.word 0xAC625FA8\n\t.word 0xAC450008\n\t.word 0x8C86000C\n\t.word 0x3C03801C\n\t.word 0xAC655FAC\n\t.word 0xAC46000C\n\t.word 0x8C850010\n\t.word 0x3C03801C\n\t.word 0xAC665FB0\n\t.word 0xAC450010\n\t.word 0x8C860014\n\t.word 0x3C03801C\n\t.word 0xAC655FB4\n\t.word 0xAC460014\n\t.word 0x8C840018\n\t.word 0x3C03801C\n\t.word 0xAC665FB8\n\t.word 0xAC440018\n\t.word 0x3C02801C\n\t.word 0x8FBF0010\n\t.word 0xAC445FBC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x90 */



void func_801A0214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_801A0234\nfunc_801A0234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0683CF\n\t.word 0xAFB00010\n\t.word 0x3C02801C\n\t.word 0x244660D0\n\t.word 0x24040007\n\t.L801A0250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C02801C\n\t.word 0x34634000\n\t.word 0x8C445FAC\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C02801C\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C425FA8\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C02801C\n\t.word 0x8C435FB4\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C02801C\n\t.word 0x8C475A40\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801B\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x2466314C\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C62314C\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C02801C\n\t.word 0xA4436100\n\t.word 0x24426100\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C02801C\n\t.word 0x244260F0\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C03801C\n\t.word 0xAC450008\n\t.word 0x3C02801C\n\t.word 0x24706B10\n\t.word 0x8C445FA4\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801A03A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C06801C\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC55FAC\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C02801C\n\t.word 0x8C435FB8\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L801A0488:\n\t.word 0x3C02801C\n\t.word 0x8C435FBC\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C425FBC\n\t.word 0x8CC55FAC\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C02801C\n\t.word 0xAC436050\n\t.word 0x8C840004\n\t.word 0x3C02801C\n\t.word 0xAC435FD0\n\t.word 0xA0A000D0\n\t.word 0x8CC35FAC\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0xA0406E8C\n\t.word 0x240200FF\n\t.word 0xA0626E8D\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

typedef struct {
    s16 unk0;
    s16 unk2;
} func_801A0500_Globals;

void func_801A0500(void) {
    extern u8 D_801C6C90[];
    extern u8 D_801C6D50[];
    extern void SetGeomOffset(s32, s32);
    extern void SetGeomScreen(s32);
    extern void SetGraphDebug(s32 level);
    extern void *SetDefDrawEnv(void *env, s32 x, s32 y, s32 w, s32 h);
    extern void *SetDefDispEnv(void *env, s32 x, s32 y, s32 w, s32 h);
    if (((func_801A0500_Globals *)D_801C5FAC)->unk0 & 0x8000) {
        SetGeomOffset(0xA0, 0x70);
        SetGeomScreen(((func_801A0500_Globals *)D_801C5FAC)->unk2);
        SetGraphDebug(0);
        SetDefDrawEnv(D_801C6C90, 0, 0, 0x140, 0xE0);
        SetDefDrawEnv(D_801C6C90 + 0x5C, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801C6D50, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801C6D50 + 0x14, 0, 0, 0x140, 0xE0);
        *(u8 *)(D_801C6C90 + 0x74) = 1;
        *(u8 *)(D_801C6C90 + 0x18) = 1;
        *(u16 *)(D_801C6D50 + 0x1E) = 8;
        *(u16 *)(D_801C6D50 + 0xA) = 8;
        *(u16 *)(D_801C6D50 + 0x22) = 0xE0;
        *(u16 *)(D_801C6D50 + 0xE) = 0xE0;
    }
}

s32 func_801A0600(void) {
    return 0;
}

__asm__(".globl func_801A0608\nfunc_801A0608:\n\t.word 0x3C02801C\n\t.word 0x8C435FAC\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440010\n\t.word 0x10800042\n\t.word 0x3C02801C\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x24636100\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620002\n\t.L801A0650:\n\t.word 0x30822000\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x24636100\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620002\n\t.L801A0670:\n\t.word 0x30821000\n\t.word 0x10400005\n\t.word 0x3C03801C\n\t.word 0x94626100\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4626100\n\t.L801A068C:\n\t.word 0x30824000\n\t.word 0x10400005\n\t.word 0x3C03801C\n\t.word 0x94626100\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4626100\n\t.L801A06A8:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x24636100\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620004\n\t.L801A06C8:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x24636100\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620004\n\t.L801A06E8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x246360F0\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xAC620008\n\t.L801A0708:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x246360F0\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xAC620008\n\t.L801A0728:\n\t.word 0x3C02801C\n\t.L801A072C:\n\t.word 0x8C435FAC\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440040\n\t.word 0x10800041\n\t.word 0x00000000\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400005\n\t.word 0x3C03801C\n\t.word 0x8C6260F0\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC6260F0\n\t.L801A076C:\n\t.word 0x30822000\n\t.word 0x10400005\n\t.word 0x3C03801C\n\t.word 0x8C6260F0\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC6260F0\n\t.L801A0788:\n\t.word 0x30821000\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x246360F0\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620004\n\t.L801A07A8:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x246360F0\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620004\n\t.L801A07C8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x246360F0\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620008\n\t.L801A07E8:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x246360F0\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620008\n\t.L801A0808:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x246360F0\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFF0\n\t.word 0xAC620008\n\t.L801A0828:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x246360F0\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420010\n\t.word 0xAC620008\n\t.L801A0848:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x248 */

s32 func_801A0850(void) {
    extern s16 * D_801C5FAC;
    return (*(u8 *)((u8 *)((u8 *)D_801C5FAC) + 0x61)) & 1;
}

__asm__(".globl func_801A0868\nfunc_801A0868:\n\t.word 0x27BDFFE8\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8C425FA8\n\t.word 0x8C635FAC\n\t.word 0x24060080\n\t.word 0xAFBF0014\n\t.word 0x9442004A\n\t.word 0x8C6400C4\n\t.word 0x8E035FC4\n\t.word 0x00021242\n\t.word 0x00021080\n\t.word 0x00821021\n\t.word 0x8C420000\n\t.word 0x84650002\n\t.word 0x0C0311D9\n\t.word 0x00822021\n\t.word 0x8E025FC4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE025FC4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801A08D8\nfunc_801A08D8:\n\t.word 0x3C02801C\n\t.word 0x90426E8C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x1440001C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025FA8\n\t.word 0x00000000\n\t.word 0x9444004A\n\t.word 0x00000000\n\t.word 0x00042242\n\t.word 0x0C0682D1\n\t.word 0x3084000F\n\t.word 0x00403021\n\t.word 0x3C02801C\n\t.word 0x8E035FA8\n\t.word 0x8C445FAC\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x248500A3\n\t.word 0x3C02800F\n\t.word 0xA0401B7C\n\t.L801A093C:\n\t.word 0x0C03126A\n\t.word 0x00C02021\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806825E\n\t.word 0xAC625FC4\n\t.L801A095C:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x8C635FA8\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801A0978:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_801A098C\nfunc_801A098C:\n\t.word 0x3C02801C\n\t.word 0x8C425FAC\n\t.word 0x00000000\n\t.word 0x904200A3\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801C\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x8C635FA8\n\t.word 0x944200C8\n\t.word 0x08068275\n\t.word 0xA462003E\n\t.L801A09C4:\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC625FC4\n\t.L801A09D4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801A09DC(void) {
    extern u8 *D_801C5FA8;
    extern s32 D_801C5FC4;
    extern s32 func_800C4A00(s32, s32, s32);

    func_800C4A00(0x80, 1, *(u16 *)(D_801C5FA8 + 0x4A) >> 9);
    D_801C5FC4 += 2;
}

void func_801A0A20(void) {
    extern u8 *D_801C5FA8;
    extern s32 D_801C5FC4;
    s32 v = *(u16 *)(D_801C5FA8 + 0x4A);
    sndCmd21(0, (v >> 9) & 0xf);
    D_801C5FC4 += 0x2;
}

void func_801A0A64(void) {
}

void func_801A0A6C(void) {
}

__asm__(".globl func_801A0A74\nfunc_801A0A74:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C425FA8\n\t.word 0x8C635FC4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x84650002\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00002021\n\t.word 0x0C004DD1\n\t.word 0x00803021\n\t.word 0x080682AF\n\t.word 0x3C03801C\n\t.L801A0AB0:\n\t.word 0x0C026C3E\n\t.word 0x00A02021\n\t.word 0x3C03801C\n\t.L801A0ABC:\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC625FC4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x64 */

__asm__(".globl func_801A0AD8\nfunc_801A0AD8:\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x0C004CDB\n\t.word 0x24040002\n\t.word 0x0C004CDB\n\t.word 0x24040003\n\t.word 0x080682CA\n\t.word 0x3C03801C\n\t.L801A0B14:\n\t.word 0x0C004CC0\n\t.word 0x24040002\n\t.word 0x0C004CC0\n\t.word 0x24040003\n\t.word 0x3C03801C\n\t.L801A0B28:\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC625FC4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x6C */

__asm__(".globl func_801A0B44\nfunc_801A0B44:\n\t.word 0x3C02801C\n\t.word 0x8C465FAC\n\t.word 0x00000000\n\t.word 0x8CC200B0\n\t.word 0x00000000\n\t.word 0x00441821\n\t.word 0x90650000\n\t.word 0x240200FF\n\t.word 0x10A2000E\n\t.word 0x3C03801C\n\t.word 0x24635A40\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x8C620018\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x00041880\n\t.word 0x00431821\n\t.word 0x8C650000\n\t.word 0x080682E9\n\t.word 0x00A22021\n\t.L801A0BA0:\n\t.word 0x8CC400B8\n\t.L801A0BA4:\n\t.word 0x03E00008\n\t.word 0x00801021"); /* 0x68 */

__asm__(".globl func_801A0BAC\nfunc_801A0BAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068061\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E035FAC\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C03801C\n\t.word 0x8C635FA8\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E025FAC\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02801C\n\t.word 0x8C435FB8\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L801A0C20:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E035FAC\n\t.word 0x08068314\n\t.word 0xA0620035\n\t.L801A0C44:\n\t.word 0x8E025FAC\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L801A0C50:\n\t.word 0x3C04801C\n\t.word 0x8C835FA8\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8D5FA8\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C02801C\n\t.word 0xADA30038\n\t.word 0xAC4A6150\n\t.word 0x8D890004\n\t.word 0x244B6150\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C10801C\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C02801C\n\t.word 0xAD63001C\n\t.word 0x244B6110\n\t.word 0xAC4A6110\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E045FAC\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E025FAC\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C10801C\n\t.word 0x0C068182\n\t.word 0x00000000\n\t.L801A0D98:\n\t.word 0x8E025FAC\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E025FAC\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801C\n\t.word 0x0C06CA52\n\t.word 0x00000000\n\t.word 0x0C068C87\n\t.word 0x00000000\n\t.word 0x0C06CBBF\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.L801A0DD8:\n\t.word 0x3C02801C\n\t.word 0x8C425FB8\n\t.word 0x8C635FA8\n\t.word 0xA4400004\n\t.word 0x0C06AE9E\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E025FAC\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C068085\n\t.word 0xAC82A5F0\n\t.word 0x3C02801C\n\t.word 0x8C425FBC\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_801A0E50(void) {
    func_801A0214();
}

__asm__(".globl func_801A0E70\nfunc_801A0E70:\n\t.word 0x3C02801B\n\t.word 0x24433280\n\t.word 0x3C02801C\n\t.word 0x8C425FA4\n\t.word 0x00002021\n\t.word 0x8C4500F0\n\t.L801A0E88:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10450016\n\t.word 0x00000000\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0x24433280\n\t.word 0x00002021\n\t.word 0x3C05801C\n\t.L801A0EB8:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x8CA25FA4\n\t.word 0x00000000\n\t.word 0x8C4200F0\n\t.word 0x080683BB\n\t.word 0xAC620000\n\t.L801A0EDC:\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF4\n\t.word 0x24630004\n\t.L801A0EEC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_801A0EF4(void) {
    extern u8 D_801B3280[];
    extern u8 *D_801C5FA4;
    u32 *p = (u32 *)D_801B3280;
    s32 i;
    for (i = 0; i < 0x8; i++, p++) { if (*p == *(u32 *)(D_801C5FA4 + 0xF0)) { *p = 0; return; } }
}

__asm__(".globl func_801A0F3C\nfunc_801A0F3C:\n\t.word 0x3C02801B\n\t.word 0x24423280\n\t.word 0x24030007\n\t.L801A0F48:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24 */

void func_801A0F60(void) {
}

void func_801A0F68(void) {
}

void func_801A0F70(s32 arg0) {
    extern u8 *D_801C5FA4;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C5FA4)[4]++;
    }
}

__asm__(".globl func_801A0FB4\nfunc_801A0FB4:\n\t.word 0x3C02801C\n\t.word 0x8C425FAC\n\t.word 0x2403003E\n\t.word 0x8C420090\n\t.word 0x00042200\n\t.word 0x00822021\n\t.word 0x24820004\n\t.L801A0FD0:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C030080\n\t.word 0x34638080\n\t.word 0x3C020300\n\t.word 0xAC8300CC\n\t.word 0x3C03801C\n\t.word 0xAC820018\n\t.word 0x94820092\n\t.word 0x8C635FBC\n\t.word 0x34420020\n\t.word 0xA4820092\n\t.word 0x9462000C\n\t.word 0x00000000\n\t.word 0xA48200C8\n\t.word 0x3C02801C\n\t.word 0x9463000E\n\t.word 0x8C425FB4\n\t.word 0xA48300CA\n\t.word 0x9442001C\n\t.word 0x03E00008\n\t.word 0xA482009A"); /* 0x7C */

__asm__(".globl func_801A1030\nfunc_801A1030:\n\t.word 0x00002821\n\t.word 0x3086007F\n\t.word 0x3C02801C\n\t.word 0x24475FD0\n\t.L801A1040:\n\t.word 0x00E51021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x3043007F\n\t.word 0x10660004\n\t.word 0x24A80001\n\t.word 0x08068410\n\t.word 0x24A50001\n\t.L801A1060:\n\t.word 0x24A80001\n\t.L801A1064:\n\t.word 0x00E81021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x306600FF\n\t.word 0x10C20004\n\t.word 0x00E51021\n\t.word 0xA0430000\n\t.word 0x08068418\n\t.word 0x01002821\n\t.L801A1088:\n\t.word 0x00E51821\n\t.word 0x3C02801C\n\t.word 0x24476950\n\t.word 0x00002821\n\t.word 0x3C02801C\n\t.word 0xA0660000\n\t.word 0x8C435FAC\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0x94430012\n\t.word 0x00E51021\n\t.L801A10BC:\n\t.word 0x84460000\n\t.word 0x00000000\n\t.word 0x14660003\n\t.word 0x00000000\n\t.word 0x08068439\n\t.word 0xA4400000\n\t.L801A10D4:\n\t.word 0x24A50002\n\t.word 0x28A20080\n\t.word 0x1440FFF7\n\t.word 0x00E51021\n\t.L801A10E4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

extern u8 D_801C6050[];
extern u8 D_801C6050[];
extern void func_801A10EC(s32 arg0);

void func_801A10EC(s32 arg0) {
    s32 i, j;
    u8 *base;
    u8 c, c2;

    i = 0;
    base = ((u8 *)D_801C6050);
    base = D_801C6050;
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




































extern u8 D_801C6050[];
void func_801A114C(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801C6050;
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

extern u8 *D_801C5FC0;
extern u8 *D_801C5FA8;
extern u8 D_801C6050[];
void func_801A1188(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c, mode;

    *(u8 *)(D_801C5FC0 + 0x1C) = arg0;
    mode = *(u8 *)(D_801C5FA8 + 0x42);
    i = 0;
    base = D_801C6050;
loop:
    p = base + i;
    c = *p;
    if (c != 0xFF) goto check;
    *p = mode;
    return;
check:
    if ((c & 0x7F) == mode) return;
    i++;
    goto loop;
}
; /* 0x54 */

__asm__(".globl func_801A11DC\nfunc_801A11DC:\n\t.word 0x3086FFFF\n\t.word 0x3402FFEF\n\t.word 0x0046102A\n\t.word 0x1040002E\n\t.word 0x00061027\n\t.word 0x30460003\n\t.word 0x14C00007\n\t.word 0x24020001\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x00000000\n\t.word 0x94460014\n\t.word 0x080684B2\n\t.word 0x3C02801C\n\t.L801A1214:\n\t.word 0x14C20007\n\t.word 0x3C02801C\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x00000000\n\t.word 0x94460016\n\t.word 0x080684B2\n\t.word 0x3C02801C\n\t.L801A1234:\n\t.word 0x24475FD0\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x00002821\n\t.word 0x94480016\n\t.L801A1248:\n\t.word 0x00E51021\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082002E\n\t.word 0x3C02801C\n\t.word 0x8C435FAC\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x1448FFF3\n\t.word 0x24A50001\n\t.word 0x24020002\n\t.word 0x14C20004\n\t.word 0x3C02801C\n\t.word 0x94660014\n\t.word 0x080684B3\n\t.word 0x24475FD0\n\t.L801A1298:\n\t.word 0x94660016\n\t.word 0x080684B3\n\t.word 0x24475FD0\n\t.L801A12A4:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x00000000\n\t.word 0x9042001B\n\t.word 0x30863FFF\n\t.word 0x00C23021\n\t.L801A12C4:\n\t.word 0x3C02801C\n\t.L801A12C8:\n\t.word 0x24475FD0\n\t.L801A12CC:\n\t.word 0x00002821\n\t.word 0x00E51021\n\t.L801A12D4:\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082000C\n\t.word 0x3C02801C\n\t.word 0x8C435FAC\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x10460006\n\t.word 0x24A50001\n\t.word 0x080684B5\n\t.word 0x00E51021\n\t.L801A1310:\n\t.word 0x8C425FAC\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.L801A131C:\n\t.word 0x03E00008\n\t.word 0x00601021"); /* 0x148 */

__asm__(".globl func_801A1324\nfunc_801A1324:\n\t.word 0x24040002\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C425FC0\n\t.word 0x24656950\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.L801A1340:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10430015\n\t.word 0x00000000\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF9\n\t.word 0x00A41021\n\t.word 0x24040002\n\t.L801A1364:\n\t.word 0x00A41021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801C\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF8\n\t.word 0x3C02801C\n\t.word 0x2404007E\n\t.L801A138C:\n\t.word 0x8C425FC0\n\t.word 0x00000000\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.word 0xA4430000\n\t.L801A13A0:\n\t.word 0x00042100\n\t.word 0x3C02801C\n\t.word 0x24436150\n\t.word 0x03E00008\n\t.word 0x00831021"); /* 0x90 */

__asm__(".globl func_801A13B4\nfunc_801A13B4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068477\n\t.word 0xAFB00010\n\t.word 0x00001821\n\t.word 0x94440012\n\t.word 0x3C02801C\n\t.word 0x24506950\n\t.word 0x02031021\n\t.L801A13D8:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10440006\n\t.word 0x00000000\n\t.word 0x24630002\n\t.word 0x28620080\n\t.word 0x1440FFF9\n\t.word 0x02031021\n\t.word 0x00001821\n\t.L801A13FC:\n\t.word 0x00031900\n\t.word 0x3C02801C\n\t.word 0x24506150\n\t.word 0x00708021\n\t.word 0x86040012\n\t.word 0x00000000\n\t.word 0x14800002\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.L801A1420:\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A1440\nfunc_801A1440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C02801C\n\t.word 0x24456B10\n\t.word 0x3C02801C\n\t.word 0x8C425FA4\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L801A1488:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C15801C\n\t.word 0x8EB05FA4\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A150C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A1520:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1540:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1560:\n\t.word 0x8EA55FA4\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x08068563\n\t.word 0x3C02801C\n\t.L801A1574:\n\t.word 0x3C02801C\n\t.word 0x8C455FA4\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C02801C\n\t.L801A158C:\n\t.word 0x8C425FA4\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L801A1598:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

__asm__(".globl func_801A15C0\nfunc_801A15C0:\n\t.word 0x8CA20000\n\t.word 0x8CA30004\n\t.word 0xAC820000\n\t.word 0xAC830004\n\t.word 0x8CA20008\n\t.word 0x8CA3000C\n\t.word 0xAC820008\n\t.word 0xAC83000C\n\t.word 0x8CA20010\n\t.word 0x8CA30014\n\t.word 0xAC820010\n\t.word 0xAC830014\n\t.word 0x8CA20018\n\t.word 0x8CA3001C\n\t.word 0xAC820018\n\t.word 0x03E00008\n\t.word 0xAC83001C"); /* 0x44 */

extern s16 * D_801C5FAC;
s32 func_801A1604(s32 arg0) {
    s32 v = *(s32 *)(((u8 *)D_801C5FAC) + 0x74);
    if (arg0 & 3) {
        arg0 += 4;
        arg0 &= ~3;
    }
    *(s32 *)(((u8 *)D_801C5FAC) + 0x74) = v + arg0;
    return v;
}

void func_801A1638(void) {
    extern u8 * D_801C5FA4;
    s32 var_v1;

    var_v1 = (*(u32 *)((u8 *)((u8 *)D_801C5FAC) + 0x74)) - (*(u32 *)((u8 *)((u8 *)D_801C5FA4) + 0xF0));
    if (var_v1 & 3) {
        var_v1 = (var_v1 + 4) & ~3;
    }
    (*(u32 *)((u8 *)((u8 *)D_801C5FAC) + 0x74)) = var_v1;
}

__asm__(".globl func_801A1674\nfunc_801A1674:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x00803821\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00022FC0\n\t.word 0x14A00006\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x080685AF\n\t.word 0x00000000\n\t.L801A16A8:\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x00021027\n\t.word 0x20420001\n\t.L801A16BC:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl func_801A16CC\nfunc_801A16CC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x00803821\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x30 */

__asm__(".globl func_801A16FC\nfunc_801A16FC:\n\t.word 0x3C02801C\n\t.word 0x8C425FAC\n\t.word 0x00000000\n\t.word 0x8C4200AC\n\t.word 0x3C03801C\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x24635A40\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x8CA2000C\n\t.word 0x00042080\n\t.word 0x00A21021\n\t.word 0x00822821\n\t.word 0x8CA30004\n\t.word 0x03E00008\n\t.word 0x00621021"); /* 0x4C */

void func_801A1748(void) {
}

void func_801A1750(void) {
}

void func_801A1758(void) {
}

void func_801A1760(void) {
}

__asm__(".globl func_801A1768\nfunc_801A1768:\n\t.word 0x3C02801C\n\t.word 0x8C425FAC\n\t.word 0x3C03801C\n\t.word 0x8C4200AC\n\t.word 0x24635A40\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x00042080\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x3C02801C\n\t.word 0x8CA3000C\n\t.word 0x8C425FA4\n\t.word 0x00A31821\n\t.word 0x00832821\n\t.word 0xAC4300FC\n\t.word 0x8CA20004\n\t.word 0x03E00008\n\t.word 0x00431021"); /* 0x50 */

__asm__(".globl func_801A17B8\nfunc_801A17B8:\n\t.word 0x27BDFFE0\n\t.word 0x00802821\n\t.word 0x3C0302FF\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E245FC0\n\t.word 0x3463FFFF\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x00A03821\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xAC8200CC\n\t.word 0x30E28000\n\t.word 0x14400014\n\t.word 0x30E47F00\n\t.word 0x0C0685DA\n\t.word 0x00E02021\n\t.word 0x3C03801C\n\t.word 0x00403821\n\t.word 0x8C655FA4\n\t.word 0x8E235FC0\n\t.word 0x8CA400FC\n\t.word 0x946200CA\n\t.word 0xAC6700D0\n\t.word 0xAC6700D4\n\t.word 0xAC6400E4\n\t.word 0x8CE70000\n\t.word 0x8CA400FC\n\t.word 0x30427FFF\n\t.word 0xA46200CA\n\t.word 0xA46200DC\n\t.word 0x00E42021\n\t.word 0x08068629\n\t.word 0xAC6400D8\n\t.L801A184C:\n\t.word 0x00042202\n\t.word 0x0C0685DA\n\t.word 0x30F000FF\n\t.word 0x3C03801C\n\t.word 0x00403821\n\t.word 0x001080C0\n\t.word 0x02078021\n\t.word 0x8C665FA4\n\t.word 0x8E245FC0\n\t.word 0x8CC300FC\n\t.word 0x948200CA\n\t.word 0x24058000\n\t.word 0xAC8700D0\n\t.word 0xAC8700D4\n\t.word 0xAC8300E4\n\t.word 0x8E070000\n\t.word 0x8CC300FC\n\t.word 0x00451025\n\t.word 0xA48200CA\n\t.word 0xA48200DC\n\t.word 0x00E31821\n\t.word 0xAC8300D8\n\t.L801A18A4:\n\t.word 0x0C068462\n\t.word 0x24040005\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

extern u8 *D_801C5FB4;
extern u8 D_801C6C10[];
u8 *func_801A18C4(void) {
    u8 *p = D_801C5FB4;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801C6C10;
    t = t + (v & 0xF) * 8;
    return t;
}

extern s16 *D_801C5FAC;
extern void func_800BB024(s32,s32);
s32 func_801A18F0(s32 x, s32 y) {
    u8 *p=(u8*)D_801C5FAC; u8 v=p[0xD2];
    if (v<0xC) { p[0xD2]=v+1; func_800BB024(x,y); return 0; }
    return 1;
}

__asm__(".globl func_801A1938\nfunc_801A1938:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0x3C08801C\n\t.word 0x3C04801C\n\t.word 0x24846C10\n\t.word 0x8D035FB4\n\t.word 0x30AA00FF\n\t.word 0xAFBF0010\n\t.word 0x90670043\n\t.word 0x30A51F00\n\t.word 0x24E20001\n\t.word 0x30E7000F\n\t.word 0x000738C0\n\t.word 0xA0620043\n\t.word 0x8D025FB4\n\t.word 0x00E42021\n\t.word 0x8443001C\n\t.word 0x24020001\n\t.word 0xA4860004\n\t.word 0xA4820006\n\t.word 0x3062003F\n\t.word 0x00021100\n\t.word 0x30637FC0\n\t.word 0x00031983\n\t.word 0x004A1021\n\t.word 0x00055203\n\t.word 0x006A1821\n\t.word 0x01202821\n\t.word 0xA4820000\n\t.word 0x0C02EC09\n\t.word 0xA4830002\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

extern void func_801A1938(s32, s32, s32);

void func_801A19C4(s32 arg0, s32 arg1) {
    func_801A1938(arg0, arg1, 0x100);
}

__asm__(".globl func_801A19E4\nfunc_801A19E4:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C475FAC\n\t.word 0x8C665FA4\n\t.word 0x8CE200A4\n\t.word 0x3C03801C\n\t.word 0x00441021\n\t.word 0x90420000\n\t.word 0x24635A40\n\t.word 0x3045007F\n\t.word 0x30420080\n\t.word 0xACC200F8\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C450014\n\t.word 0x3C0300FF\n\t.word 0x00452821\n\t.word 0x00041080\n\t.word 0x00A21021\n\t.word 0x8C480000\n\t.word 0x3463FFFF\n\t.word 0x01031824\n\t.word 0x00651821\n\t.word 0xACC300FC\n\t.word 0x8CE20098\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xACC400F0\n\t.word 0x94820000\n\t.word 0x94830002\n\t.word 0x30420FC0\n\t.word 0x00024182\n\t.word 0x30630100\n\t.word 0x00031C00\n\t.word 0x00031D03\n\t.word 0x3C02801C\n\t.word 0x00031C00\n\t.word 0x8C425FC0\n\t.word 0x00032C03\n\t.word 0x94420092\n\t.word 0x8CC300F8\n\t.word 0x30420060\n\t.word 0x00481025\n\t.word 0x00451025\n\t.word 0x00431025\n\t.word 0x03E00008\n\t.word 0xACC200F4"); /* 0xC4 */

__asm__(".globl func_801A1AA8\nfunc_801A1AA8:\n\t.word 0x3C02801C\n\t.word 0x8C465FAC\n\t.word 0x00000000\n\t.word 0x8CC200A8\n\t.word 0x3C03801C\n\t.word 0x00441021\n\t.word 0x90470000\n\t.word 0x24635A40\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0x00431821\n\t.word 0x00041080\n\t.word 0x00621021\n\t.word 0x8C470000\n\t.word 0x3C02801C\n\t.word 0x8C455FA4\n\t.word 0x00E31821\n\t.word 0xACA300FC\n\t.word 0x8CC2009C\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x03E00008\n\t.word 0xACA400F0"); /* 0x6C */

__asm__(".globl func_801A1B14\nfunc_801A1B14:\n\t.word 0x3C02801C\n\t.word 0x8C425FAC\n\t.word 0x3C07801C\n\t.word 0x8C4300A4\n\t.word 0x8C420098\n\t.word 0x00641821\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x3C02801C\n\t.word 0x8C485FA4\n\t.word 0x80660000\n\t.word 0x94850000\n\t.word 0x8CE35FC0\n\t.word 0x94820002\n\t.word 0x30C60080\n\t.word 0x30A50FC0\n\t.word 0x00052982\n\t.word 0x30420100\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x00021400\n\t.word 0x94630092\n\t.word 0x00021403\n\t.word 0xAD0000F8\n\t.word 0x30630060\n\t.word 0x00661825\n\t.word 0x00651825\n\t.word 0x00621825\n\t.word 0x03E00008\n\t.word 0xAD0300FC"); /* 0x78 */

extern s16 * D_801C5FAC;
s32 func_801A1B8C(s32 arg0) {
    u8 *p;
    arg0 <<= 3;
    arg0 += (s32)*(u8 **)(((u8 *)D_801C5FAC) + 0x9C);
    p = (u8 *)arg0;
    return ((*(u16 *)(p + 0) & 0x3F0) >> 4) | ((*(u16 *)(p + 2) & 0x1FF) << 6);
}

__asm__(".globl func_801A1BC4\nfunc_801A1BC4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C068679\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C465FA4\n\t.word 0x00000000\n\t.word 0x8CC500F0\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0x30440038\n\t.word 0x94A20002\n\t.word 0x000421C0\n\t.word 0x304300F8\n\t.word 0x00031B00\n\t.word 0x00832025\n\t.word 0x8CC200F8\n\t.word 0x84A30004\n\t.word 0x30420080\n\t.word 0x10400003\n\t.word 0x00031027\n\t.word 0x00031840\n\t.word 0x00031027\n\t.L801A1C24:\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x000218C3\n\t.word 0x84A20006\n\t.word 0x00832025\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x00021880\n\t.word 0x00832025\n\t.word 0x3C02E200\n\t.word 0x00821025\n\t.word 0x8FBF0010\n\t.word 0xACC200F8\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

__asm__(".globl func_801A1C64\nfunc_801A1C64:\n\t.word 0x3C02801C\n\t.word 0x8C435FA4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L801A1C88:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L801A1CA4:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L801A1CB4:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L801A1CC4:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L801A1CCC:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806873F\n\t.word 0x2404001F\n\t.L801A1CF0:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L801A1CFC:\n\t.word 0x306203E0\n\t.L801A1D00:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x08068749\n\t.word 0x240503E0\n\t.L801A1D18:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L801A1D24:\n\t.word 0x30627C00\n\t.L801A1D28:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x08068753\n\t.word 0x24067C00\n\t.L801A1D40:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L801A1D4C:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L801A1D70:\n\t.word 0x3C02801C\n\t.word 0x8C435FA4\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C068671\n\t.word 0x00000000\n\t.word 0x0806876D\n\t.word 0x00000000\n\t.L801A1DA4:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C06864E\n\t.word 0x00000000\n\t.L801A1DB4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

__asm__(".globl func_801A1DC4\nfunc_801A1DC4:\n\t.word 0x3C02801C\n\t.word 0x8C425FA4\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A1E04:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806878A\n\t.word 0x240300FF\n\t.L801A1E1C:\n\t.word 0x1C600003\n\t.word 0x3C02801C\n\t.word 0x00001821\n\t.L801A1E28:\n\t.word 0x3C02801C\n\t.L801A1E2C:\n\t.word 0x8C425FA4\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A1E54:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806879D\n\t.word 0x240500FF\n\t.L801A1E68:\n\t.word 0x1CA00003\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L801A1E74:\n\t.word 0x3C02801C\n\t.L801A1E78:\n\t.word 0x8C425FA4\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A1EA0:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687B0\n\t.word 0x240400FF\n\t.L801A1EB4:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A1EC0:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801C\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C425FA4\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x120 */

__asm__(".globl func_801A1EE4\nfunc_801A1EE4:\n\t.word 0x3C04801C\n\t.word 0x8C835FA4\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C835FA4\n\t.L801A1F0C:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L801A1F24:\n\t.word 0x8C825FA4\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A1F60:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687E1\n\t.word 0x240300FF\n\t.L801A1F78:\n\t.word 0x1C600003\n\t.word 0x3C02801C\n\t.word 0x00001821\n\t.L801A1F84:\n\t.word 0x3C02801C\n\t.L801A1F88:\n\t.word 0x8C425FA4\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A1FB0:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687F4\n\t.word 0x240500FF\n\t.L801A1FC4:\n\t.word 0x1CA00003\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L801A1FD0:\n\t.word 0x3C02801C\n\t.L801A1FD4:\n\t.word 0x8C425FA4\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A1FFC:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068807\n\t.word 0x240400FF\n\t.L801A2010:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A201C:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801C\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C425FA4\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */

__asm__(".globl func_801A2040\nfunc_801A2040:\n\t.word 0x00803021\n\t.word 0x00052900\n\t.word 0x48854000\n\t.word 0x00C00821\n\t.word 0x00C01021\n\t.word 0x00C01821\n\t.word 0x00C02021\n\t.word 0x302100FF\n\t.word 0x00021202\n\t.word 0x304200FF\n\t.word 0x00031C02\n\t.word 0x306300FF\n\t.word 0x48814800\n\t.word 0x48825000\n\t.word 0x48835800\n\t.word 0x00042602\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x00042600\n\t.word 0x48014800\n\t.word 0x48025000\n\t.word 0x48035800\n\t.word 0x302100FF\n\t.word 0x304200FF\n\t.word 0x00021200\n\t.word 0x306300FF\n\t.word 0x00031C00\n\t.word 0x00203021\n\t.word 0x00C23025\n\t.word 0x00C33025\n\t.word 0x00C43025\n\t.word 0x03E00008\n\t.word 0x00C01021"); /* 0x84 */

__asm__(".globl func_801A20C4\nfunc_801A20C4:\n\t.word 0x3C02801C\n\t.word 0x8C425FA4\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x00000000\n\t.word 0x28C20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806883E\n\t.word 0x240600FF\n\t.L801A20EC:\n\t.word 0x04C10003\n\t.word 0x3C02801C\n\t.word 0x00003021\n\t.L801A20F8:\n\t.word 0x3C02801C\n\t.L801A20FC:\n\t.word 0x8C425FA4\n\t.word 0x00000000\n\t.word 0x8C4500F4\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806884B\n\t.word 0x240500FF\n\t.L801A2120:\n\t.word 0x04A10003\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L801A212C:\n\t.word 0x3C02801C\n\t.L801A2130:\n\t.word 0x8C425FA4\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068858\n\t.word 0x240300FF\n\t.L801A2154:\n\t.word 0x04610003\n\t.word 0x3C02801C\n\t.word 0x00001821\n\t.L801A2160:\n\t.word 0x3C02801C\n\t.L801A2164:\n\t.word 0x8C445FA4\n\t.word 0x00051200\n\t.word 0x00C21025\n\t.word 0xAC8300F8\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0xAC8600F0\n\t.word 0xAC8500F4\n\t.word 0x03E00008\n\t.word 0xAC8200FC"); /* 0xC8 */

void func_801A218C(void) {
}

__asm__(".globl func_801A2194\nfunc_801A2194:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00E58823\n\t.word 0x02310018\n\t.word 0x00001012\n\t.word 0xAFB00010\n\t.word 0x00C48023\n\t.word 0x02100018\n\t.word 0xAFBF0018\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00432021\n\t.word 0x3C03801C\n\t.word 0x02002021\n\t.word 0x8C635FA4\n\t.word 0x02202821\n\t.word 0x0C0107A1\n\t.word 0xAC6200FC\n\t.word 0x30420FFF\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A21F8\nfunc_801A21F8:\n\t.word 0x3C02801C\n\t.word 0x8C485FA4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x8C820004\n\t.word 0xAD0000C0\n\t.word 0x8C430000\n\t.word 0x28A200F0\n\t.word 0x14400005\n\t.word 0x24640010\n\t.word 0x00651021\n\t.word 0x9045FF14\n\t.word 0x00000000\n\t.word 0x30A5007F\n\t.L801A2234:\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00021100\n\t.word 0x00822821\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x0460000B\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0x080688A0\n\t.word 0xA50200C4\n\t.L801A227C:\n\t.word 0xA50000C4\n\t.L801A2280:\n\t.word 0x00E02021\n\t.word 0x3C10801C\n\t.word 0x8E065FA4\n\t.word 0x24A50010\n\t.word 0x0C00FF09\n\t.word 0x24C600D0\n\t.word 0x8E045FA4\n\t.word 0x0C0101A9\n\t.word 0x248400D0\n\t.word 0x8E045FA4\n\t.word 0x0C0101CD\n\t.word 0x248400D0\n\t.word 0x8E065FA4\n\t.word 0x00000000\n\t.word 0x24C400C0\n\t.word 0x24C500F0\n\t.word 0x0C01039D\n\t.word 0x24C600FC\n\t.word 0x8E025FA4\n\t.word 0x00000000\n\t.word 0x244200D0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF0 */

__asm__(".globl func_801A22E8\nfunc_801A22E8:\n\t.word 0x27BDFFD0\n\t.word 0x3C02801C\n\t.word 0xAFB50024\n\t.word 0x8C555FA4\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84A20000\n\t.word 0x86830000\n\t.word 0x26B000D0\n\t.word 0x00431023\n\t.word 0x26B30100\n\t.word 0xAE020030\n\t.word 0x84A20002\n\t.word 0x86830002\n\t.word 0x02602021\n\t.word 0x00431023\n\t.word 0xAE020034\n\t.word 0x84A20004\n\t.word 0x86830004\n\t.word 0x02602821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAE020038\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x26B100E0\n\t.word 0x8E020030\n\t.word 0x02202021\n\t.word 0xAEC00014\n\t.word 0x00021023\n\t.word 0xAEC20018\n\t.word 0x8E020038\n\t.word 0x02202821\n\t.word 0x0C00FD75\n\t.word 0xAEC20010\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x26B100F0\n\t.word 0x0C010306\n\t.word 0x02203021\n\t.word 0x02202021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96020010\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96020014\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96020020\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96020030\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96020034\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96020038\n\t.word 0x00000000\n\t.word 0xA6420010\n\t.word 0x86820000\n\t.word 0x02402021\n\t.word 0x00021023\n\t.word 0xAEA200D0\n\t.word 0x86820002\n\t.word 0x02002821\n\t.word 0x00021023\n\t.word 0xACA20004\n\t.word 0x86820004\n\t.word 0x24860014\n\t.word 0x00021023\n\t.word 0x0C00FF61\n\t.word 0xACA20008\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801A247C\nfunc_801A247C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x3C02801C\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C870000\n\t.word 0x8C880004\n\t.word 0x8C425FA4\n\t.word 0x8C860008\n\t.word 0x0806893B\n\t.word 0x245100D0\n\t.L801A24B4:\n\t.word 0x000717C2\n\t.L801A24B8:\n\t.word 0x00E21021\n\t.word 0x00021043\n\t.word 0x00623821\n\t.word 0x31030001\n\t.word 0x000817C2\n\t.word 0x01021021\n\t.word 0x00021043\n\t.word 0x00624021\n\t.word 0x30C30001\n\t.word 0x000617C2\n\t.word 0x00C21021\n\t.word 0x00021043\n\t.word 0x00623021\n\t.L801A24EC:\n\t.word 0x04E10002\n\t.word 0x00E01021\n\t.word 0x00021023\n\t.L801A24F8:\n\t.word 0x28422711\n\t.word 0x1040FFED\n\t.word 0x30E30001\n\t.word 0x05010002\n\t.word 0x01001021\n\t.word 0x00021023\n\t.L801A2510:\n\t.word 0x28422711\n\t.word 0x1040FFE8\n\t.word 0x000717C2\n\t.word 0x04C10002\n\t.word 0x00C01021\n\t.word 0x00021023\n\t.L801A2528:\n\t.word 0x28422711\n\t.word 0x1040FFE2\n\t.word 0x000717C2\n\t.word 0x26300020\n\t.word 0x02002021\n\t.word 0x02002821\n\t.word 0xAE270020\n\t.word 0xAE280024\n\t.word 0x0C00FD75\n\t.word 0xAE260028\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x02202021\n\t.word 0x8E230028\n\t.word 0x8E220020\n\t.word 0x02202821\n\t.word 0xAE200004\n\t.word 0x00021023\n\t.word 0xAE230000\n\t.word 0x0C00FD75\n\t.word 0xAE220008\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x26300010\n\t.word 0x0C010306\n\t.word 0x02003021\n\t.word 0x02002021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96230028\n\t.word 0x02601021\n\t.word 0xA6430010\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

s32 func_801A247C(s16 *, s32);
s32 ApplyMatrixLV(s32, s16 *, u8 *);

s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s32 temp_v0;

    *(s32 *)(D_801C5FA4 + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801C5FA4 + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801C5FA4 + 0xF8) = arg1[2] - arg0[2];
    temp_v0 = func_801A247C((s16 *)(D_801C5FA4 + 0xF0), arg2);
    *(s32 *)(D_801C5FA4 + 0xF0) = -arg0[0];
    *(s32 *)(D_801C5FA4 + 0xF4) = -arg0[1];
    *(s32 *)(D_801C5FA4 + 0xF8) = -arg0[2];
    ApplyMatrixLV(arg2, (s16 *)(D_801C5FA4 + 0xF0), (u8 *)(arg2 + 0x14));
    return temp_v0;
}

s32 func_801A26E8(s16 *arg0, s16 *arg1, s32 arg2) {
    extern u8 *D_801C5FA4;
    extern s32 func_801A2194(s16, s16, s16, s16);
    s32 temp_v0;
    s32 var_s0;

    *(s32 *)(D_801C5FA4 + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801C5FA4 + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801C5FA4 + 0xF8) = arg1[2] - arg0[2];
    if ((temp_v0 = (func_801A2194(arg0[0], arg0[2], arg1[0], arg1[2]) + 0x400) & 0xFFF) < 0x800) {
        *(s32 *)(D_801C5FA4 + 0xF4) = ~*(s32 *)(D_801C5FA4 + 0xF4) + 1;
    }
    *(s32 *)(D_801C5FA4 + 0xF8) = ~*(s32 *)(D_801C5FA4 + 0xF8) + 1;
    var_s0 = 0;
    temp_v0 = func_801A2194(arg0[1], arg0[2], arg1[1], arg1[2]);
    if (temp_v0 >= 0x401) {
        if (temp_v0 < 0xC00) {
            var_s0 = -1;
        }
    }
    func_801A247C((s16 *)(D_801C5FA4 + 0xF0), arg2);
    return var_s0;
}

__asm__(".globl func_801A2818\nfunc_801A2818:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x92046E8E\n\t.word 0x24426E90\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC09\n\t.word 0xA4820006\n\t.word 0x92026E8E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2026E8E\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A2894\nfunc_801A2894:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x92046E8E\n\t.word 0x24426E90\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC37\n\t.word 0xA4820006\n\t.word 0x92026E8E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2026E8E\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A2910\nfunc_801A2910:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x24426E90\n\t.word 0x92046E8E\n\t.word 0x00052C00\n\t.word 0xAFBF0014\n\t.word 0x94E30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94E20002\n\t.word 0x00063400\n\t.word 0xA4820002\n\t.word 0x94E20004\n\t.word 0x00052C03\n\t.word 0xA4820004\n\t.word 0x94E20006\n\t.word 0x00063403\n\t.word 0x0C02EC50\n\t.word 0xA4820006\n\t.word 0x92026E8E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2026E8E\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_801A2994(void) {
}


void *func_801A299C(void) {
    u8 *v0 = func_801A13B4(*(u16 *)(D_801C5FC0 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801C5FC0 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    return D_801C5FC0 + 0x94;
}


__asm__(".globl func_801A2A48\nfunc_801A2A48:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025FC0\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E065FC0\n\t.word 0x00000000\n\t.word 0x24C30094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C04801C\n\t.word 0x84C3008C\n\t.word 0x8C855FA4\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_801A2BB4\nfunc_801A2BB4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025FC0\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E035FC0\n\t.word 0x00000000\n\t.word 0x24630094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C03801C\n\t.word 0x8C655FA4\n\t.word 0x00000000\n\t.word 0x8CA300F0\n\t.word 0x8CA400F4\n\t.word 0x8CA600F8\n\t.word 0xACA300D4\n\t.word 0xACA400D8\n\t.word 0xACA600DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300D0\n\t.word 0x8C430004\n\t.word 0x24A400D0\n\t.word 0xAC830004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAC830008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAC83000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAC830010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAC830014\n\t.word 0x8C430018\n\t.word 0x00000000\n\t.word 0xAC830018\n\t.word 0x8C42001C\n\t.word 0x24A500F0\n\t.word 0x0C010159\n\t.word 0xAC82001C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x134 */

__asm__(".globl func_801A2CE8\nfunc_801A2CE8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025FC0\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C07801C\n\t.word 0x24E760D0\n\t.word 0xC8E00000\n\t.word 0xC8E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E065FC0\n\t.word 0x3C04801C\n\t.word 0x84C3008C\n\t.word 0x8C855FA4\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_801A2E54\nfunc_801A2E54:\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00A09021\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C11801C\n\t.word 0x8E265FA4\n\t.word 0x02602021\n\t.word 0x24C500F4\n\t.word 0x0C01039D\n\t.word 0x24C600D4\n\t.word 0x8E235FA4\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xAC6200E0\n\t.word 0x8E020004\n\t.word 0x246400E0\n\t.word 0xAC820004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x8E020010\n\t.word 0x246500D4\n\t.word 0xAC820010\n\t.word 0xAC7200DC\n\t.word 0xAC7200D8\n\t.word 0x0C010159\n\t.word 0xAC7200D4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

void SetRotMatrix(void *);
void ScaleMatrix(void *, void *);

void func_801A2F20(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void func_801A1440(s32, s32);
    extern u8 *D_801C5FA4;
    extern u8 *D_801C5FC0;
    u8 *temp_v0;
    func_801A1440(arg1, arg3);
    temp_v0 = func_801A13B4(*(u16 *)(D_801C5FC0 + 0x9C));
    SetRotMatrix(temp_v0);
    SetTransMatrix(temp_v0);
    RotTrans(arg0, D_801C5FA4 + 0xF4, D_801C5FA4 + 0xC0);
    MulMatrix2(temp_v0, D_801C5FA4 + 0xE0);
    *(s32 *)(D_801C5FA4 + 0xC8) = arg2;
    *(s32 *)(D_801C5FA4 + 0xC4) = arg2;
    *(s32 *)(D_801C5FA4 + 0xC0) = arg2;
    ScaleMatrix(D_801C5FA4 + 0xE0, D_801C5FA4 + 0xC0);
    SetRotMatrix(D_801C5FA4 + 0xE0);
    SetTransMatrix(D_801C5FA4 + 0xE0);
}



































    func_801A1440(arg1, arg3);
    temp_v0 = func_801A13B4(*(u16 *)(D_801C5FC0 + 0x9C));
    SetRotMatrix(temp_v0);
    SetTransMatrix(temp_v0);
    RotTrans(arg0, D_801C5FA4 + 0xF4, D_801C5FA4 + 0xC0);
    MulMatrix2(temp_v0, D_801C5FA4 + 0xE0);
    *(s32 *)(D_801C5FA4 + 0xC8) = arg2;
    *(s32 *)(D_801C5FA4 + 0xC4) = arg2;
    *(s32 *)(D_801C5FA4 + 0xC0) = arg2;
    ScaleMatrix(D_801C5FA4 + 0xE0, D_801C5FA4 + 0xC0);
    SetRotMatrix(D_801C5FA4 + 0xE0);
    SetTransMatrix(D_801C5FA4 + 0xE0);
}

extern u8 *func_801A11DC__b12(void) __asm__("func_801A11DC");
extern u8 *func_801A13B4__b12(u16) __asm__("func_801A13B4");


void func_801A2FF4(void) {
    u8 *p = func_801A11DC__b12();
    u8 *v = func_801A13B4__b12(*(u16 *)(D_801C5FC0 + 0x9C));

    gte_SetRotMatrix(v);
    gte_SetTransMatrix(v);
    gte_ldv0(p + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}


__asm__(".globl func_801A30A0\nfunc_801A30A0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8E065FC0\n\t.word 0x8C445FA4\n\t.word 0x8C635FAC\n\t.word 0xAFBF0014\n\t.word 0x8CC500D8\n\t.word 0x3C07801C\n\t.word 0xACE55FC8\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC82006C\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC820064\n\t.word 0x94C4009C\n\t.word 0x24A50004\n\t.word 0x0C0684ED\n\t.word 0xACE55FC8\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E025FC0\n\t.word 0x00000000\n\t.word 0x24420094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

__asm__(".globl func_801A3184\nfunc_801A3184:\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x48800000\n\t.word 0x48800800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A321C\nfunc_801A321C:\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L801A3230:\n\t.word 0x3C06801C\n\t.word 0x8CC45FA8\n\t.word 0x3C02801C\n\t.word 0x90830044\n\t.word 0x24425FD0\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C02801C\n\t.L801A3270:\n\t.word 0x3102007F\n\t.word 0x3C05801C\n\t.word 0xA0820042\n\t.word 0x3C02801C\n\t.word 0x8CC35FA8\n\t.word 0x8C445FAC\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA45FC0\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L801A32F0:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA45FC0\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L801A333C:\n\t.word 0x8CA25FC0\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801B\n\t.word 0x246332DC\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.L801A33E4:\n\t.word 0x8C435FA8\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08068C8C\n\t.word 0xA0620044\n\t.L801A3400:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A3410(void) {
    s16 *p = *(s16 **)0x801C5FC0;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A3438(void) {
    s16 *p = *(s16 **)0x801C5FC0;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

__asm__(".globl func_801A3460\nfunc_801A3460:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025FC0\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E045FC0\n\t.word 0x94430094\n\t.word 0x00000000\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0xA4830096\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A34C4\nfunc_801A34C4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025FC0\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E045FC0\n\t.word 0x94430094\n\t.word 0x8485005E\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0x84850062\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0xA4830096\n\t.word 0x84830066\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A3540\nfunc_801A3540:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025FC0\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C03801C\n\t.word 0x8E025FC0\n\t.word 0x8C635FA4\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L801A3598:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C10801C\n\t.word 0x8E045FC0\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801B\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x246332DC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C425FA4\n\t.word 0x8E035FC0\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L801A3658:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

extern s32 func_801A11DC(s16);

void func_801A3688(void) {
    extern s32 rcos(s32);
    extern s32 rsin(s32);
    s32 ret;
    s16 angle;
    s32 a;
    s32 extra;

    ret = func_801A11DC(*(s16 *)(D_801C5FC0 + 0xB0));
    angle = *(s16 *)(D_801C5FC0 + 0x66);
    a = rcos(angle) >> 4;
    a = a * (*(s32 *)(D_801C5FC0 + 0x5C) >> 8);
    *(u16 *)(D_801C5FC0 + 0x98) = *(u16 *)(ret + 0x98) + (a >> 16);
    a = rsin(angle) >> 4;
    a = a * (*(s32 *)(D_801C5FC0 + 0x5C) >> 8);
    extra = *(s16 *)(D_801C5FC0 + 0x62);
    *(u16 *)(D_801C5FC0 + 0x94) = *(u16 *)(ret + 0x94) + (a >> 16);
    *(u16 *)(D_801C5FC0 + 0x96) = *(u16 *)(ret + 0x96) + extra;
}

void func_801A3758(void) {
    s32 ret;
    s16 angle;
    s32 a;
    s32 extra;

    ret = func_801A11DC(*(s16 *)(D_801C5FC0 + 0xB0));
    angle = *(s16 *)(D_801C5FC0 + 0x62);
    a = rcos(angle) >> 4;
    a = a * (*(s32 *)(D_801C5FC0 + 0x5C) >> 8);
    *(u16 *)(D_801C5FC0 + 0x94) = *(u16 *)(ret + 0x94) + (a >> 16);
    a = rsin(angle) >> 4;
    a = a * (*(s32 *)(D_801C5FC0 + 0x5C) >> 8);
    extra = *(s16 *)(D_801C5FC0 + 0x66);
    *(u16 *)(D_801C5FC0 + 0x96) = *(u16 *)(ret + 0x96) + (a >> 16);
    *(u16 *)(D_801C5FC0 + 0x98) = *(u16 *)(ret + 0x98) + extra;
}

void func_801A3828(void) {
}

__asm__(".globl func_801A3830\nfunc_801A3830:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E225FC0\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C5000A0\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x86040002\n\t.word 0x0C068477\n\t.word 0x00408021\n\t.word 0x00403021\n\t.word 0x84C40094\n\t.word 0x8E255FC0\n\t.word 0x86020094\n\t.word 0x84A30052\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020094\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L801A3898:\n\t.word 0x00042203\n\t.word 0x84A3005E\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20094\n\t.word 0x84C40096\n\t.word 0x86020096\n\t.word 0x84A30056\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020096\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L801A38D4:\n\t.word 0x00042203\n\t.word 0x84A30062\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20096\n\t.word 0x84C40098\n\t.word 0x86020098\n\t.word 0x84A3005A\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020098\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L801A3910:\n\t.word 0x00042203\n\t.word 0x84A30066\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20098\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

void func_801A393C(void) {
}

__asm__(".globl func_801A3944\nfunc_801A3944:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C445FC0\n\t.word 0x8C635FB4\n\t.word 0x9082001B\n\t.word 0x8485005E\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x8C8300A0\n\t.word 0x8C420064\n\t.word 0x84660000\n\t.word 0x8C430000\n\t.word 0x30C21000\n\t.word 0x84670002\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x84620008\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A39A4:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08068E6E\n\t.word 0xA4820094\n\t.L801A39B4:\n\t.word 0xA4850094\n\t.L801A39B8:\n\t.word 0x84850062\n\t.word 0x30C20800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000A\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A39E4:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08068E7E\n\t.word 0xA4820096\n\t.L801A39F4:\n\t.word 0xA4850096\n\t.L801A39F8:\n\t.word 0x84850066\n\t.word 0x30C20400\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A3A24:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08068E8E\n\t.word 0xA4820098\n\t.L801A3A34:\n\t.word 0xA4850098\n\t.L801A3A38:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

void func_801A3A40(void) {
    s16 *p = *(s16 **)0x801C5FC0;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A3A68(void) {
}

void func_801A3A70(void) {
}

void func_801A3A78(void) {
}

__asm__(".globl func_801A3A80\nfunc_801A3A80:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E225FC0\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8C5000B8\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C068679\n\t.word 0x3C12801C\n\t.word 0x8E445FA4\n\t.word 0x00000000\n\t.word 0x8C8200FC\n\t.word 0x8C8300F0\n\t.word 0xAC820064\n\t.word 0x84620004\n\t.word 0x86130002\n\t.word 0x86100004\n\t.word 0xAC820078\n\t.word 0x84620006\n\t.word 0x8E235FC0\n\t.word 0xAC82007C\n\t.word 0x84630096\n\t.word 0x2442FFFF\n\t.word 0xAC830070\n\t.word 0x00621824\n\t.word 0x0C068631\n\t.word 0xAC830070\n\t.word 0x00403021\n\t.word 0xA4D30000\n\t.word 0xA4D00002\n\t.word 0x8E445FA4\n\t.word 0x00000000\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C20006\n\t.word 0x8C820070\n\t.word 0x8C830078\n\t.word 0x00021040\n\t.word 0x00620018\n\t.word 0x8C850064\n\t.word 0x00C02021\n\t.word 0x00003812\n\t.word 0x0C02EC09\n\t.word 0x00E52821\n\t.word 0x8E425FA4\n\t.word 0x00000000\n\t.word 0x8C420070\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x0C068631\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xA4530000\n\t.word 0x8E445FA4\n\t.word 0x00000000\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00501021\n\t.word 0xA4C20002\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x94820070\n\t.word 0x00000000\n\t.word 0xA4C20006\n\t.word 0x8C850064\n\t.word 0x0C02EC09\n\t.word 0x00C02021\n\t.L801A3BC0:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

void func_801A3BE0(void) {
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

void func_801A3C10(void) {
}

void func_801A3C18(void) {
}

void func_801A3C20(void) {
}

void func_801A3C28(void) {
}

void func_801A3C30(void) {
}

void func_801A3C38(void) {
}

void func_801A3C40(void) {
}

void func_801A3C48(void) {
}

void func_801A3C50(void) {
}

void func_801A3C58(void) {
}

void func_801A3C60(void) {
}

void func_801A3C68(void) {
}

void func_801A3C70(void) {
}

void func_801A3C78(void) {
}

void func_801A3C80(void) {
}

void func_801A3C88(void) {
}

void func_801A3C90(void) {
}

extern s32 D_801C5FC4;

void func_801A3C98(void) {
    D_801C5FC4 += 8;
}

void func_801A3CB0(void) {
}

void func_801A3CB8(void) {
}

void func_801A3CC0(void) {
}

void func_801A3CC8(void) {
}

void func_801A3CD0(void) {
}

__asm__(".globl func_801A3CD8\nfunc_801A3CD8:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C02801C\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C425FAC\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L801A3D54:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A3DF8:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A3E0C:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L801A3E20:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A3EE8:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L801A3F00:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L801A3F24:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A3FF0:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A4004:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L801A4018:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L801A402C:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L801A40D0:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A4110:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L801A4134:\n\t.word 0x3C02801C\n\t.word 0x8C425FAC\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

void func_801A4178(void) {
}

void func_801A4180(void) {
}

void func_801A4188(void) {
}

void func_801A4190(void) {
}

__asm__(".globl func_801A4198\nfunc_801A4198:\n\t.word 0x3C02801C\n\t.word 0x8C425FB4\n\t.word 0x00000000\n\t.word 0x80450048\n\t.word 0x00000000\n\t.word 0x28A20003\n\t.word 0x10400003\n\t.word 0x24070003\n\t.word 0x08069072\n\t.word 0x24060007\n\t.L801A41C0:\n\t.word 0x00003821\n\t.word 0x24060003\n\t.L801A41C8:\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x00000000\n\t.word 0x94430094\n\t.word 0x94440096\n\t.word 0x94420098\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0x00021400\n\t.word 0x00024403\n\t.word 0x31028000\n\t.word 0x10400011\n\t.word 0x00000000\n\t.word 0x18C0000F\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C435FB4\n\t.word 0x00071040\n\t.word 0x00432821\n\t.word 0x00071080\n\t.word 0x00432021\n\t.L801A421C:\n\t.word 0x94A2004E\n\t.word 0x24A50002\n\t.word 0x8C830060\n\t.word 0x24840004\n\t.word 0x24E70001\n\t.word 0x24C6FFFF\n\t.word 0x1CC0FFF9\n\t.word 0xA4620000\n\t.L801A423C:\n\t.word 0x1500000F\n\t.word 0x00000000\n\t.word 0x18C0000D\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C435FB4\n\t.word 0x00071080\n\t.word 0x00432021\n\t.L801A425C:\n\t.word 0x8C830060\n\t.word 0x24840004\n\t.word 0x24E70001\n\t.word 0x94620000\n\t.word 0x24C6FFFF\n\t.word 0x3442000C\n\t.word 0x1CC0FFF9\n\t.word 0xA4620000\n\t.L801A427C:\n\t.word 0x1900001B\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x00000000\n\t.word 0x90430096\n\t.word 0x90450094\n\t.word 0x90420098\n\t.word 0x00031A00\n\t.word 0x00A32825\n\t.word 0x00021400\n\t.word 0x00A22825\n\t.word 0x3C020200\n\t.word 0x18C0000F\n\t.word 0x00A22825\n\t.word 0x3C08801C\n\t.L801A42B8:\n\t.word 0x00072080\n\t.word 0x00071040\n\t.word 0x24E70001\n\t.word 0x8D035FB4\n\t.word 0x24C6FFFF\n\t.word 0x00832021\n\t.word 0x00431021\n\t.word 0x9442004E\n\t.word 0x8C830060\n\t.word 0x34420800\n\t.word 0xA4620000\n\t.word 0x1CC0FFF4\n\t.word 0xAC650028\n\t.L801A42EC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x15C */

void func_801A42F4(void) {
}

__asm__(".globl func_801A42FC\nfunc_801A42FC:\n\t.word 0x28820FFF\n\t.word 0x10400015\n\t.word 0x00A04021\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x00000000\n\t.word 0x8C43004C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D050000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD050000\n\t.word 0x8C440000\n\t.word 0x01064024\n\t.word 0x00872024\n\t.word 0x00882025\n\t.word 0xAC440000\n\t.L801A4358:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801A4360(void) {
}

void func_801A4368(void) {
}

void func_801A4370(void) {
}

void func_801A4378(void) {
}

void func_801A4380(void) {
}

__asm__(".globl func_801A4388\nfunc_801A4388:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E035FC0\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8C6200BC\n\t.word 0x00000000\n\t.word 0x14400031\n\t.word 0x00000000\n\t.word 0x8C7500B8\n\t.word 0x00000000\n\t.word 0x96A40000\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x0040A021\n\t.word 0x0C068581\n\t.word 0x24040010\n\t.word 0x8E035FC0\n\t.word 0x00409021\n\t.word 0xAC7200BC\n\t.word 0xAE540000\n\t.word 0x96A30004\n\t.word 0x3402FFFF\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x08069121\n\t.word 0xAE400008\n\t.L801A4410:\n\t.word 0x96A40006\n\t.word 0x0C068581\n\t.word 0x00042080\n\t.word 0xAE420008\n\t.word 0x96A40004\n\t.word 0x0C0686AA\n\t.word 0x00408821\n\t.word 0x3C02801C\n\t.word 0x8C425FA4\n\t.word 0x96B20006\n\t.word 0x8C5000FC\n\t.word 0x1A400011\n\t.word 0x26240003\n\t.L801A4444:\n\t.word 0x86060000\n\t.word 0x26100002\n\t.word 0x2652FFFF\n\t.word 0x30C2001F\n\t.word 0x000218C0\n\t.word 0x30C203E0\n\t.word 0xA2230000\n\t.word 0x00021883\n\t.word 0x30C27C00\n\t.word 0xA083FFFE\n\t.word 0x000219C3\n\t.word 0xA083FFFF\n\t.word 0xA0800000\n\t.word 0x24840004\n\t.word 0x1E40FFF1\n\t.word 0x26310004\n\t.L801A4484:\n\t.word 0x3C10801C\n\t.L801A4488:\n\t.word 0x8E025FC0\n\t.word 0x00000000\n\t.word 0x8C5500B8\n\t.word 0x00000000\n\t.word 0x96A4000A\n\t.word 0x8C5200BC\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x3C06801C\n\t.word 0x8C635FAC\n\t.word 0x8CC55FA4\n\t.word 0x8C710074\n\t.word 0x00000000\n\t.word 0xACB10080\n\t.word 0x8E540000\n\t.word 0x94430094\n\t.word 0x8E560008\n\t.word 0x8E840014\n\t.word 0xA4A300C0\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0xA4A300C2\n\t.word 0x94420098\n\t.word 0x8E035FC0\n\t.word 0xA4A200C4\n\t.word 0x8462008C\n\t.word 0x00000000\n\t.word 0xACA200F0\n\t.word 0x8462008E\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84620090\n\t.word 0x00000000\n\t.word 0xACA200F8\n\t.word 0x84620098\n\t.word 0x00948021\n\t.word 0x1C400003\n\t.word 0xACA200FC\n\t.word 0x24020001\n\t.word 0xACA200FC\n\t.L801A452C:\n\t.word 0x8CC25FA4\n\t.word 0x96A30006\n\t.word 0x00000000\n\t.word 0xAC4300E0\n\t.word 0x96A30008\n\t.word 0x00000000\n\t.word 0xAC4300E4\n\t.word 0x8E920018\n\t.word 0x00000000\n\t.word 0x1A400074\n\t.word 0x00000000\n\t.word 0x00C0B821\n\t.word 0x26130004\n\t.L801A4560:\n\t.word 0x8EE45FA4\n\t.word 0x86030000\n\t.word 0x848200C0\n\t.word 0x00000000\n\t.word 0x00623023\n\t.word 0x00C60018\n\t.word 0x8663FFFE\n\t.word 0x848200C2\n\t.word 0x00002812\n\t.word 0x00621823\n\t.word 0x00000000\n\t.word 0x00630018\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00A82021\n\t.word 0x00420018\n\t.word 0x8EE25FA4\n\t.word 0x86630000\n\t.word 0x844200C4\n\t.word 0x00002012\n\t.word 0x00621823\n\t.word 0x00000000\n\t.word 0x00630018\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x8EE45FA4\n\t.word 0x00000000\n\t.word 0x8C8500F0\n\t.word 0x00403021\n\t.word 0x00A61823\n\t.word 0x1C600003\n\t.word 0x00000000\n\t.word 0x080691C4\n\t.word 0xAE200000\n\t.L801A45EC:\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0045001A\n\t.word 0x14A00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A4614:\n\t.word 0x2401FFFF\n\t.word 0x14A10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A462C:\n\t.word 0x00002812\n\t.word 0x8C8300E4\n\t.word 0x00000000\n\t.word 0x0065102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00602821\n\t.L801A4648:\n\t.word 0x04A10002\n\t.word 0x00000000\n\t.word 0x00002821\n\t.L801A4654:\n\t.word 0x16C00007\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x3C0300FF\n\t.word 0x8C4200CC\n\t.word 0x3463FFFF\n\t.word 0x080691C1\n\t.word 0x00433024\n\t.L801A4674:\n\t.word 0x8C8200FC\n\t.word 0x00000000\n\t.word 0x00C2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A468C:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14C10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A46A4:\n\t.word 0x00001012\n\t.word 0x8C8300F8\n\t.word 0x00000000\n\t.word 0x00431821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801A46C0:\n\t.word 0x8C8200E0\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A46D8:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A46F0:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0x00031880\n\t.word 0x02C31021\n\t.word 0x8C460000\n\t.L801A4704:\n\t.word 0x0C068810\n\t.word 0x00C02021\n\t.word 0xAE220000\n\t.L801A4710:\n\t.word 0x26730008\n\t.word 0x26100008\n\t.word 0x2652FFFF\n\t.word 0x1E40FF90\n\t.word 0x26310004\n\t.L801A4724:\n\t.word 0x3C10801C\n\t.word 0x8E025FA4\n\t.word 0x3C04801C\n\t.word 0xAC510084\n\t.word 0x96A50002\n\t.word 0x248460D0\n\t.word 0x0C068B95\n\t.word 0x00052900\n\t.word 0x8E045FA4\n\t.word 0x0C0101A9\n\t.word 0x248400E0\n\t.word 0x8E920018\n\t.word 0x8E820014\n\t.word 0x8E035FA4\n\t.word 0x00000000\n\t.word 0x8C710084\n\t.word 0x1A400014\n\t.word 0x00548021\n\t.L801A476C:\n\t.word 0x96010000\n\t.word 0x96020002\n\t.word 0x96030004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA2E0000\n\t.word 0x26220004\n\t.word 0x48019800\n\t.word 0x00000000\n\t.word 0xA4410000\n\t.word 0x26100008\n\t.word 0x2652FFFF\n\t.word 0x1E40FFEE\n\t.word 0x26310008\n\t.L801A47B8:\n\t.word 0x8E820008\n\t.word 0x00000000\n\t.word 0x00548821\n\t.L801A47C4:\n\t.word 0x86260000\n\t.word 0x3402FFFF\n\t.word 0x10C2002C\n\t.word 0x24020009\n\t.word 0x14C2000A\n\t.word 0x24020013\n\t.word 0x3C02801C\n\t.word 0x8C425FA4\n\t.word 0x00000000\n\t.word 0x8C450084\n\t.word 0x8C460080\n\t.word 0x0C06922C\n\t.word 0x02202021\n\t.word 0x080691F1\n\t.word 0x00408821\n\t.L801A4800:\n\t.word 0x14C2000A\n\t.word 0x24020008\n\t.word 0x3C02801C\n\t.word 0x8C425FA4\n\t.word 0x00000000\n\t.word 0x8C450084\n\t.word 0x8C460080\n\t.word 0x0C0692DC\n\t.word 0x02202021\n\t.word 0x080691F1\n\t.word 0x00408821\n\t.L801A482C:\n\t.word 0x14C2000A\n\t.word 0x24020012\n\t.word 0x3C02801C\n\t.word 0x8C425FA4\n\t.word 0x00000000\n\t.word 0x8C450084\n\t.word 0x8C460080\n\t.word 0x0C0693A5\n\t.word 0x02202021\n\t.word 0x080691F1\n\t.word 0x00408821\n\t.L801A4858:\n\t.word 0x14C20009\n\t.word 0x3C02801C\n\t.word 0x8C425FA4\n\t.word 0x00000000\n\t.word 0x8C450084\n\t.word 0x8C460080\n\t.word 0x0C06944C\n\t.word 0x02202021\n\t.word 0x080691F1\n\t.word 0x00408821\n\t.L801A4880:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x528 */

__asm__(".globl func_801A48B0\nfunc_801A48B0:\n\t.word 0x27BDFFC0\n\t.word 0xAFB60030\n\t.word 0x0080B021\n\t.word 0xAFB70034\n\t.word 0x26D70004\n\t.word 0x3C02801C\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x86DE0002\n\t.word 0x8C425FAC\n\t.word 0x00A0B021\n\t.word 0x8C55007C\n\t.word 0x3C02801C\n\t.word 0x8C445FC0\n\t.word 0x3C03801C\n\t.word 0x94820092\n\t.word 0x8C655FA4\n\t.word 0x30420060\n\t.word 0xACA200F0\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C033400\n\t.word 0x00431025\n\t.word 0xACA200F4\n\t.word 0x848700C0\n\t.word 0x00000000\n\t.word 0x14E00003\n\t.word 0xAFA60010\n\t.word 0x08069258\n\t.word 0xACA000F8\n\t.L801A4944:\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x00000000\n\t.word 0x8C43004C\n\t.word 0x30E23FFC\n\t.word 0x00431021\n\t.word 0xACA200F8\n\t.L801A4960:\n\t.word 0x1BC00072\n\t.word 0x26C80004\n\t.word 0xAFA80014\n\t.word 0x26F00016\n\t.word 0x26B10024\n\t.L801A4974:\n\t.word 0x9607FFFC\n\t.word 0x00000000\n\t.word 0x02C71021\n\t.word 0x9607FFFE\n\t.word 0x8C540000\n\t.word 0x02C71821\n\t.word 0x02802021\n\t.word 0x96070000\n\t.word 0x8C720000\n\t.word 0x02C71021\n\t.word 0x8C530000\n\t.word 0x02402821\n\t.word 0x0C0103A9\n\t.word 0x02603021\n\t.word 0x1840005B\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA2A20003\n\t.word 0x3C08801C\n\t.word 0x8D035FA4\n\t.word 0x96020004\n\t.word 0x946300F0\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xA622FFF6\n\t.word 0x96020002\n\t.word 0xAE34FFE4\n\t.word 0xAE32FFF0\n\t.word 0xAE33FFFC\n\t.word 0xA622FFEA\n\t.word 0x9602FFFC\n\t.word 0x92E50000\n\t.word 0x8FA80010\n\t.word 0x00023842\n\t.word 0x01071021\n\t.word 0x8C440000\n\t.word 0x0C068810\n\t.word 0x00000000\n\t.word 0x3C08801C\n\t.word 0x8D035FA4\n\t.word 0x00000000\n\t.word 0x8C6300F4\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAE22FFE0\n\t.word 0x9602FFFE\n\t.word 0x9205FFEE\n\t.word 0x8FA80010\n\t.word 0x00023842\n\t.word 0x01071021\n\t.word 0x8C440000\n\t.word 0x0C068810\n\t.word 0x00000000\n\t.word 0xAE22FFEC\n\t.word 0x96020000\n\t.word 0x9205FFF2\n\t.word 0x8FA80010\n\t.word 0x00023842\n\t.word 0x01071021\n\t.word 0x8C440000\n\t.word 0x0C068810\n\t.word 0x00000000\n\t.word 0xAE22FFF8\n\t.word 0x9602FFF6\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x9602FFF8\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x9602FFFA\n\t.word 0x3C08801C\n\t.word 0xA6220000\n\t.word 0x8D025FA4\n\t.word 0x00000000\n\t.word 0x8C4400F8\n\t.word 0x00000000\n\t.word 0x1480001A\n\t.word 0x02A02821\n\t.word 0x3C055555\n\t.word 0x34A55556\n\t.word 0x9602FFFC\n\t.word 0x8FA80014\n\t.word 0x9603FFFE\n\t.word 0x96040000\n\t.word 0x01021021\n\t.word 0x01031821\n\t.word 0x01042021\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x94840000\n\t.word 0x00431021\n\t.word 0x00443821\n\t.word 0x00E50018\n\t.word 0x02A02821\n\t.word 0x000717C3\n\t.word 0x00004010\n\t.word 0x01023823\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x00071903\n\t.word 0x8C44004C\n\t.word 0x00033880\n\t.word 0x00E42021\n\t.L801A4B10:\n\t.word 0x0C013561\n\t.word 0x26310028\n\t.word 0x26B50028\n\t.L801A4B1C:\n\t.word 0x2610001C\n\t.word 0x27DEFFFF\n\t.word 0x1FC0FF93\n\t.word 0x26F7001C\n\t.L801A4B2C:\n\t.word 0x3C02801C\n\t.word 0x8C435FAC\n\t.word 0x02E01021\n\t.word 0xAC75007C\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2C0 */

__asm__(".globl func_801A4B70\nfunc_801A4B70:\n\t.word 0x27BDFFC0\n\t.word 0xAFB5002C\n\t.word 0x0080A821\n\t.word 0x26A80004\n\t.word 0x3C02801C\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA80014\n\t.word 0x86B50002\n\t.word 0x8C425FAC\n\t.word 0x3C03801C\n\t.word 0xAFB50010\n\t.word 0x8C56007C\n\t.word 0x3C02801C\n\t.word 0x8C445FC0\n\t.word 0x00A0A821\n\t.word 0x94820092\n\t.word 0x8C655FA4\n\t.word 0x30420060\n\t.word 0xACA200F0\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C033C00\n\t.word 0x00431025\n\t.word 0xACA200F4\n\t.word 0x848700C0\n\t.word 0x00000000\n\t.word 0x14E00003\n\t.word 0x00C0F021\n\t.word 0x0806930A\n\t.word 0xACA000F8\n\t.L801A4C0C:\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x00000000\n\t.word 0x8C43004C\n\t.word 0x30E23FFC\n\t.word 0x00431021\n\t.word 0xACA200F8\n\t.L801A4C28:\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x19000088\n\t.word 0x3C02801C\n\t.word 0x26B70004\n\t.word 0x8FA80014\n\t.word 0x26D10030\n\t.word 0x2510001E\n\t.L801A4C48:\n\t.word 0x9607FFFA\n\t.word 0x00000000\n\t.word 0x02A71021\n\t.word 0x9607FFFC\n\t.word 0x8C540000\n\t.word 0x02A71821\n\t.word 0x02802021\n\t.word 0x9607FFFE\n\t.word 0x8C720000\n\t.word 0x02A71021\n\t.word 0x8C530000\n\t.word 0x02402821\n\t.word 0x0C0103A9\n\t.word 0x02603021\n\t.word 0x1840006A\n\t.word 0x00000000\n\t.word 0x3402000C\n\t.word 0xA2C20003\n\t.word 0x3C08801C\n\t.word 0x8D035FA4\n\t.word 0x96020004\n\t.word 0x946300F0\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xA622FFEA\n\t.word 0x96020002\n\t.word 0xAE34FFD8\n\t.word 0xAE32FFE4\n\t.word 0xAE33FFF0\n\t.word 0xA622FFDE\n\t.word 0x96070000\n\t.word 0x00000000\n\t.word 0x02A71021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFFC\n\t.word 0x9602FFFA\n\t.word 0x8FA80014\n\t.word 0x00023842\n\t.word 0x03C71021\n\t.word 0x91050000\n\t.word 0x8C440000\n\t.word 0x0C068810\n\t.word 0x00000000\n\t.word 0x3C08801C\n\t.word 0x8D035FA4\n\t.word 0x00000000\n\t.word 0x8C6300F4\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAE22FFD4\n\t.word 0x9602FFFC\n\t.word 0x9205FFE6\n\t.word 0x00023842\n\t.word 0x03C71021\n\t.word 0x8C440000\n\t.word 0x0C068810\n\t.word 0x00000000\n\t.word 0xAE22FFE0\n\t.word 0x9602FFFE\n\t.word 0x9205FFEA\n\t.word 0x00023842\n\t.word 0x03C71021\n\t.word 0x8C440000\n\t.word 0x0C068810\n\t.word 0x00000000\n\t.word 0xAE22FFEC\n\t.word 0x96020000\n\t.word 0x9205FFEE\n\t.word 0x00023842\n\t.word 0x03C71021\n\t.word 0x8C440000\n\t.word 0x0C068810\n\t.word 0x00000000\n\t.word 0xAE22FFF8\n\t.word 0x9602FFF2\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x9602FFF4\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x9602FFF6\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x9602FFF8\n\t.word 0x3C08801C\n\t.word 0xA6220000\n\t.word 0x8D025FA4\n\t.word 0x00000000\n\t.word 0x8C4400F8\n\t.word 0x00000000\n\t.word 0x1480001A\n\t.word 0x02C02821\n\t.word 0x9602FFFA\n\t.word 0x9603FFFC\n\t.word 0x02E21021\n\t.word 0x02E31821\n\t.word 0x94440000\n\t.word 0x94620000\n\t.word 0x96030000\n\t.word 0x00822021\n\t.word 0x9602FFFE\n\t.word 0x02E31821\n\t.word 0x02E21021\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x00822021\n\t.word 0x00833821\n\t.word 0x04E10002\n\t.word 0x00E01821\n\t.word 0x24E30003\n\t.L801A4E04:\n\t.word 0x00031983\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x00033880\n\t.word 0x8C44004C\n\t.word 0x02C02821\n\t.word 0x00E42021\n\t.L801A4E20:\n\t.word 0x0C013561\n\t.word 0x26310034\n\t.word 0x26D60034\n\t.L801A4E2C:\n\t.word 0x8FA80014\n\t.word 0x00000000\n\t.word 0x25080024\n\t.word 0xAFA80014\n\t.word 0x8FA80010\n\t.word 0x26100024\n\t.word 0x2508FFFF\n\t.word 0x1D00FF7F\n\t.word 0xAFA80010\n\t.word 0x3C02801C\n\t.L801A4E54:\n\t.word 0x8C435FAC\n\t.word 0x8FA20014\n\t.word 0xAC76007C\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x324 */

__asm__(".globl func_801A4E94\nfunc_801A4E94:\n\t.word 0x27BDFFC0\n\t.word 0xAFB60030\n\t.word 0x0080B021\n\t.word 0x26C80004\n\t.word 0x3C02801C\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA80014\n\t.word 0x86D70002\n\t.word 0x8C425FAC\n\t.word 0x00A0B021\n\t.word 0x8C55007C\n\t.word 0x3C02801C\n\t.word 0x8C445FC0\n\t.word 0x3C03801C\n\t.word 0x94820092\n\t.word 0x8C655FA4\n\t.word 0x30420060\n\t.word 0xACA200F0\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C033400\n\t.word 0x00431025\n\t.word 0xACA200F4\n\t.word 0x848700C0\n\t.word 0x00000000\n\t.word 0x14E00003\n\t.word 0xAFA60010\n\t.word 0x080693D2\n\t.word 0xACA000F8\n\t.L801A4F2C:\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x00000000\n\t.word 0x8C43004C\n\t.word 0x30E23FFC\n\t.word 0x00431021\n\t.word 0xACA200F8\n\t.L801A4F48:\n\t.word 0x1AE00069\n\t.word 0x3C02801C\n\t.word 0x26DE0004\n\t.word 0x8FA80014\n\t.word 0x26B10024\n\t.word 0x2510000E\n\t.L801A4F60:\n\t.word 0x9607FFFC\n\t.word 0x00000000\n\t.word 0x02C71021\n\t.word 0x9607FFFE\n\t.word 0x8C540000\n\t.word 0x02C71821\n\t.word 0x02802021\n\t.word 0x96070000\n\t.word 0x8C720000\n\t.word 0x02C71021\n\t.word 0x8C530000\n\t.word 0x02402821\n\t.word 0x0C0103A9\n\t.word 0x02603021\n\t.word 0x1840004E\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA2A20003\n\t.word 0x3C02801C\n\t.word 0x8C445FA4\n\t.word 0x96020004\n\t.word 0x948300F0\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xA622FFF6\n\t.word 0x96020002\n\t.word 0xAE34FFE4\n\t.word 0xAE32FFF0\n\t.word 0xAE33FFFC\n\t.word 0xA622FFEA\n\t.word 0x9602FFFC\n\t.word 0x8FA80010\n\t.word 0x00023842\n\t.word 0x01071021\n\t.word 0x8C470000\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00E21025\n\t.word 0xAE22FFE0\n\t.word 0x9602FFFE\n\t.word 0x00000000\n\t.word 0x00023842\n\t.word 0x01071021\n\t.word 0x8C470000\n\t.word 0x00000000\n\t.word 0xAE27FFEC\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x00023842\n\t.word 0x01071021\n\t.word 0x8C470000\n\t.word 0x00000000\n\t.word 0xAE27FFF8\n\t.word 0x9602FFF6\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x9602FFF8\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x9602FFFA\n\t.word 0x00000000\n\t.word 0xA6220000\n\t.word 0x8C8400F8\n\t.word 0x00000000\n\t.word 0x14800019\n\t.word 0x02A02821\n\t.word 0x3C055555\n\t.word 0x34A55556\n\t.word 0x9602FFFC\n\t.word 0x9603FFFE\n\t.word 0x96040000\n\t.word 0x03C21021\n\t.word 0x03C31821\n\t.word 0x03C42021\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x94840000\n\t.word 0x00431021\n\t.word 0x00443821\n\t.word 0x00E50018\n\t.word 0x02A02821\n\t.word 0x000717C3\n\t.word 0x00004010\n\t.word 0x01023823\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x00071903\n\t.word 0x8C44004C\n\t.word 0x00033880\n\t.word 0x00E42021\n\t.L801A50C8:\n\t.word 0x0C013561\n\t.word 0x26310028\n\t.word 0x26B50028\n\t.L801A50D4:\n\t.word 0x26100014\n\t.word 0x8FA80014\n\t.word 0x26F7FFFF\n\t.word 0x25080014\n\t.word 0x1EE0FF9E\n\t.word 0xAFA80014\n\t.word 0x3C02801C\n\t.L801A50F0:\n\t.word 0x8C435FAC\n\t.word 0x8FA20014\n\t.word 0xAC75007C\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x29C */

__asm__(".globl func_801A5130\nfunc_801A5130:\n\t.word 0x27BDFFC0\n\t.word 0xAFB5002C\n\t.word 0x0080A821\n\t.word 0x26A80004\n\t.word 0x3C02801C\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA80014\n\t.word 0x86B50002\n\t.word 0x8C425FAC\n\t.word 0x3C03801C\n\t.word 0xAFB50010\n\t.word 0x8C56007C\n\t.word 0x3C02801C\n\t.word 0x8C445FC0\n\t.word 0x00A0A821\n\t.word 0x94820092\n\t.word 0x8C655FA4\n\t.word 0x30420060\n\t.word 0xACA200F0\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C033C00\n\t.word 0x00431025\n\t.word 0xACA200F4\n\t.word 0x848700C0\n\t.word 0x00000000\n\t.word 0x14E00003\n\t.word 0x00C0F021\n\t.word 0x0806947A\n\t.word 0xACA000F8\n\t.L801A51CC:\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x00000000\n\t.word 0x8C43004C\n\t.word 0x30E23FFC\n\t.word 0x00431021\n\t.word 0xACA200F8\n\t.L801A51E8:\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x19000081\n\t.word 0x3C02801C\n\t.word 0x26B70004\n\t.word 0x8FA80014\n\t.word 0x26D10030\n\t.word 0x25100012\n\t.L801A5208:\n\t.word 0x3C02801C\n\t.word 0x9607FFFA\n\t.word 0x8C425FC0\n\t.word 0x02A72821\n\t.word 0x9607FFFC\n\t.word 0x904200DE\n\t.word 0x8CB20000\n\t.word 0x02A72021\n\t.word 0x30420010\n\t.word 0x9607FFFE\n\t.word 0x8C930000\n\t.word 0x02A71821\n\t.word 0x8C740000\n\t.word 0x14400006\n\t.word 0x02402021\n\t.word 0x02602821\n\t.word 0x0C0103A9\n\t.word 0x02803021\n\t.word 0x1840005F\n\t.word 0x00000000\n\t.L801A5258:\n\t.word 0x3402000C\n\t.word 0xA2C20003\n\t.word 0x3C02801C\n\t.word 0x8C445FA4\n\t.word 0x96020004\n\t.word 0x948300F0\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xA622FFEA\n\t.word 0x96020002\n\t.word 0xAE32FFD8\n\t.word 0xAE33FFE4\n\t.word 0xAE34FFF0\n\t.word 0xA622FFDE\n\t.word 0x96070000\n\t.word 0x00000000\n\t.word 0x02A71021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFFC\n\t.word 0x9602FFFA\n\t.word 0x00000000\n\t.word 0x00023842\n\t.word 0x03C71021\n\t.word 0x8C470000\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00E21025\n\t.word 0xAE22FFD4\n\t.word 0x9602FFFC\n\t.word 0x00000000\n\t.word 0x00023842\n\t.word 0x03C71021\n\t.word 0x8C470000\n\t.word 0x00000000\n\t.word 0xAE27FFE0\n\t.word 0x9602FFFE\n\t.word 0x00000000\n\t.word 0x00023842\n\t.word 0x03C71021\n\t.word 0x8C470000\n\t.word 0x00000000\n\t.word 0xAE27FFEC\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x00023842\n\t.word 0x03C71021\n\t.word 0x8C470000\n\t.word 0x00000000\n\t.word 0xAE27FFF8\n\t.word 0x9602FFF2\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x9602FFF4\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x9602FFF6\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x9602FFF8\n\t.word 0x00000000\n\t.word 0xA6220000\n\t.word 0x8C8400F8\n\t.word 0x00000000\n\t.word 0x1480001A\n\t.word 0x02C02821\n\t.word 0x9602FFFA\n\t.word 0x9603FFFC\n\t.word 0x02E21021\n\t.word 0x02E31821\n\t.word 0x94440000\n\t.word 0x94620000\n\t.word 0x96030000\n\t.word 0x00822021\n\t.word 0x9602FFFE\n\t.word 0x02E31821\n\t.word 0x02E21021\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x00822021\n\t.word 0x00833821\n\t.word 0x04E10002\n\t.word 0x00E01821\n\t.word 0x24E30003\n\t.L801A53A8:\n\t.word 0x00031983\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x00033880\n\t.word 0x8C44004C\n\t.word 0x02C02821\n\t.word 0x00E42021\n\t.L801A53C4:\n\t.word 0x0C013561\n\t.word 0x26310034\n\t.word 0x26D60034\n\t.L801A53D0:\n\t.word 0x8FA80014\n\t.word 0x00000000\n\t.word 0x25080018\n\t.word 0xAFA80014\n\t.word 0x8FA80010\n\t.word 0x26100018\n\t.word 0x2508FFFF\n\t.word 0x1D00FF86\n\t.word 0xAFA80010\n\t.word 0x3C02801C\n\t.L801A53F8:\n\t.word 0x8C435FAC\n\t.word 0x8FA20014\n\t.word 0xAC76007C\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x308 */

void func_801A5438(void) {
}

void func_801A5440(void) {
}

void func_801A5448(void) {
}

void func_801A5450(void) {
}

void func_801A5458(void) {
}

void func_801A5460(void) {
}

void func_801A5468(void) {
}

void func_801A5470(void) {
}

void func_801A5478(void) {
}

void func_801A5480(void) {
}

__asm__(".globl func_801A5488\nfunc_801A5488:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x3C17801C\n\t.word 0x8EE55FC0\n\t.word 0xAFBF0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CA200BC\n\t.word 0x00000000\n\t.word 0x144000A1\n\t.word 0x0040A821\n\t.word 0x8CB300B8\n\t.word 0x00000000\n\t.word 0x96710008\n\t.word 0x00000000\n\t.word 0x001120C0\n\t.word 0x00912021\n\t.word 0x000420C0\n\t.word 0x0C068581\n\t.word 0x24840020\n\t.word 0x0040A821\n\t.word 0x8EE35FC0\n\t.word 0x24020001\n\t.word 0xAC7500BC\n\t.word 0xA6B10002\n\t.word 0xA6A20000\n\t.word 0xA6A20004\n\t.word 0x9662000E\n\t.word 0x00000000\n\t.word 0xA6A20008\n\t.word 0x9662000A\n\t.word 0x00000000\n\t.word 0xA6A2000A\n\t.word 0x9662000C\n\t.word 0xA6A0000E\n\t.word 0xA6A2000C\n\t.word 0x96620010\n\t.word 0x00000000\n\t.word 0xA6A20010\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x0C068477\n\t.word 0xA6A20006\n\t.word 0x3C11801C\n\t.word 0x8E235FA4\n\t.word 0x8EE75FC0\n\t.word 0x0040B021\n\t.word 0xAC760098\n\t.word 0x84E80094\n\t.word 0x84F20096\n\t.word 0x84F00098\n\t.word 0x26B40020\n\t.word 0xA6A80020\n\t.word 0xA6920002\n\t.word 0xA6900004\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400011\n\t.word 0x02002821\n\t.word 0x01002021\n\t.word 0x84E60076\n\t.word 0x84E7007E\n\t.word 0x00863021\n\t.word 0x0C068865\n\t.word 0x02073821\n\t.word 0x02002821\n\t.word 0x26B00068\n\t.word 0x8EE35FC0\n\t.word 0x30420FFF\n\t.word 0xA6020006\n\t.word 0xA6820006\n\t.word 0x8466007A\n\t.word 0x8467007E\n\t.word 0x08069582\n\t.word 0x02402021\n\t.L801A55D0:\n\t.word 0x01002021\n\t.word 0x86660002\n\t.word 0x86670006\n\t.word 0x00863021\n\t.word 0x0C068865\n\t.word 0x02073821\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x26B00068\n\t.word 0x30420FFF\n\t.word 0xA6020006\n\t.word 0xA6820006\n\t.word 0x86660004\n\t.word 0x86670006\n\t.L801A5608:\n\t.word 0x00863021\n\t.word 0x0C068865\n\t.word 0x00A73821\n\t.word 0x00409021\n\t.word 0x02402021\n\t.word 0x30820FFF\n\t.word 0xA602000E\n\t.word 0x0C00FB59\n\t.word 0xA682000E\n\t.word 0x8E235FA4\n\t.word 0x00000000\n\t.word 0xA46200D2\n\t.word 0x86920006\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x8E235FA4\n\t.word 0x02402021\n\t.word 0x0C00FB59\n\t.word 0xA46200D4\n\t.word 0x8E235FA4\n\t.word 0x00000000\n\t.word 0xA46200D0\n\t.word 0x3C04801C\n\t.word 0x3C10801C\n\t.word 0x8E065FA4\n\t.word 0x248460D0\n\t.word 0x24C500D0\n\t.word 0x0C0689BA\n\t.word 0x24C600A0\n\t.word 0x8E045FA4\n\t.word 0x00408821\n\t.word 0x0C0101A9\n\t.word 0x248400A0\n\t.word 0x86810000\n\t.word 0x86820002\n\t.word 0x86830004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x00002821\n\t.word 0x3C10801C\n\t.word 0x8E025FC0\n\t.word 0x02803021\n\t.word 0x84440090\n\t.word 0x0C069978\n\t.word 0x02203821\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400004\n\t.word 0x00009021\n\t.word 0x8E025FC0\n\t.word 0x00000000\n\t.word 0x8452008C\n\t.L801A56E0:\n\t.word 0x00000000\n\t.word 0x02402821\n\t.word 0x3C02801C\n\t.word 0x26900048\n\t.word 0x8C425FC0\n\t.word 0x02003021\n\t.word 0x84440090\n\t.word 0x0C069978\n\t.word 0x02203821\n\t.word 0x3C11801C\n\t.word 0x8E235FA4\n\t.word 0x00000000\n\t.word 0xAC740068\n\t.word 0xAC70006C\n\t.word 0x96B20000\n\t.word 0x00000000\n\t.word 0xAC720080\n\t.word 0x96A20004\n\t.word 0x00000000\n\t.word 0xAC620078\n\t.word 0x96A40008\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E235FA4\n\t.word 0x080696BE\n\t.word 0xAC62009C\n\t.L801A5748:\n\t.word 0x96A40006\n\t.word 0x0C068477\n\t.word 0x3C10801C\n\t.word 0x8E035FA4\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x96A40008\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8E045FA4\n\t.word 0x8C635FA8\n\t.word 0xAC82009C\n\t.word 0x80620045\n\t.word 0x00000000\n\t.word 0x144000DD\n\t.word 0x3C02801C\n\t.word 0x8EE25FC0\n\t.word 0x00000000\n\t.word 0x8443008C\n\t.word 0x00000000\n\t.word 0x0461001C\n\t.word 0x2402FFFE\n\t.word 0x10620008\n\t.word 0x00000000\n\t.word 0x96A2000E\n\t.word 0x96A30002\n\t.word 0x24420001\n\t.word 0x3052FFFF\n\t.word 0x0243182A\n\t.word 0x106002C9\n\t.word 0xA6A2000E\n\t.L801A57C8:\n\t.word 0x96A20000\n\t.word 0x96A30002\n\t.word 0x00000000\n\t.word 0x0043001B\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A57E4:\n\t.word 0x00001810\n\t.word 0x8E045FA4\n\t.word 0x000310C0\n\t.word 0x00431021\n\t.word 0x8EE35FC0\n\t.word 0x000210C0\n\t.word 0x8C6300BC\n\t.word 0x24420020\n\t.word 0x00621821\n\t.word 0x080696BE\n\t.word 0xAC83006C\n\t.L801A5810:\n\t.word 0x96A20004\n\t.word 0x96A30002\n\t.word 0x24520001\n\t.word 0x96A20000\n\t.word 0x0243182A\n\t.word 0x24420001\n\t.word 0x10600002\n\t.word 0xA6A20000\n\t.word 0xA6B20004\n\t.L801A5834:\n\t.word 0x8EE55FC0\n\t.word 0x00000000\n\t.word 0x8CB500BC\n\t.word 0x8E035FA4\n\t.word 0x96B20000\n\t.word 0x00000000\n\t.word 0xAC720080\n\t.word 0x96B10002\n\t.word 0x00000000\n\t.word 0x0251001A\n\t.word 0x16200002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A5868:\n\t.word 0x2401FFFF\n\t.word 0x16210004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A5880:\n\t.word 0x00003810\n\t.word 0x2652FFFF\n\t.word 0x000710C0\n\t.word 0x00471021\n\t.word 0x0251001A\n\t.word 0x16200002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A58A0:\n\t.word 0x2401FFFF\n\t.word 0x16210004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A58B8:\n\t.word 0x00003810\n\t.word 0x8C760098\n\t.word 0x26B40020\n\t.word 0x000210C0\n\t.word 0x02821021\n\t.word 0xAC62006C\n\t.word 0x8C73006C\n\t.word 0x000710C0\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x02821021\n\t.word 0xAC620068\n\t.word 0x96A20004\n\t.word 0x00000000\n\t.word 0xAC620078\n\t.word 0x96A20010\n\t.word 0x8C740068\n\t.word 0x30420001\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x24A40094\n\t.word 0x02802821\n\t.word 0x0C069953\n\t.word 0x02603021\n\t.word 0x8E035FA4\n\t.word 0x0806964D\n\t.word 0xAC620094\n\t.L801A5924:\n\t.word 0x26C40094\n\t.word 0x02802821\n\t.word 0x0C0698DF\n\t.word 0x02603021\n\t.L801A5934:\n\t.word 0x3C12801C\n\t.word 0x3C04801C\n\t.word 0x8E465FA4\n\t.word 0x248460D0\n\t.word 0x24C500E0\n\t.word 0x0C0689BA\n\t.word 0x24C600A0\n\t.word 0x8E445FA4\n\t.word 0x00408821\n\t.word 0x0C0101A9\n\t.word 0x248400A0\n\t.word 0x86810000\n\t.word 0x86820002\n\t.word 0x86830004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400024\n\t.word 0x02603021\n\t.word 0x3C10801C\n\t.word 0x8E025FC0\n\t.word 0x8E435FA4\n\t.word 0x84440090\n\t.word 0x8C650094\n\t.word 0x0C069978\n\t.word 0x02203821\n\t.word 0x00004021\n\t.word 0x26660004\n\t.word 0x8E025FC0\n\t.word 0x86630000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x00839023\n\t.word 0x86630002\n\t.word 0x84440098\n\t.word 0x86620004\n\t.word 0x00A38823\n\t.word 0x00823823\n\t.L801A59D8:\n\t.word 0x96620000\n\t.word 0x25080001\n\t.word 0x00521021\n\t.word 0xA6620000\n\t.word 0x26730008\n\t.word 0x94C2FFFE\n\t.word 0x94C30000\n\t.word 0x00511021\n\t.word 0x00671821\n\t.word 0xA4C2FFFE\n\t.word 0xA4C30000\n\t.word 0x29020009\n\t.word 0x1440FFF3\n\t.word 0x24C60008\n\t.word 0x080696BF\n\t.word 0x3C02801C\n\t.L801A5A18:\n\t.word 0x3C10801C\n\t.word 0x8E025FC0\n\t.word 0x00000000\n\t.word 0x84440090\n\t.word 0x8445008C\n\t.word 0x0C069978\n\t.word 0x02203821\n\t.word 0x86720000\n\t.word 0x8E035FC0\n\t.word 0x00121400\n\t.word 0xA4720094\n\t.word 0xAC62005C\n\t.word 0x86710002\n\t.word 0x00000000\n\t.word 0x00111400\n\t.word 0xA4710096\n\t.word 0xAC620060\n\t.word 0x86670004\n\t.word 0x00000000\n\t.word 0x00071400\n\t.word 0xA4670098\n\t.word 0xAC620064\n\t.word 0x86C20094\n\t.word 0x00000000\n\t.word 0x00529023\n\t.word 0x02520018\n\t.word 0x86C20096\n\t.word 0x00009012\n\t.word 0x00518823\n\t.word 0x00000000\n\t.word 0x02310018\n\t.word 0x86C20098\n\t.word 0x00008812\n\t.word 0x00473823\n\t.word 0x00000000\n\t.word 0x00E70018\n\t.word 0x02512021\n\t.word 0x00003812\n\t.word 0x0C00FD29\n\t.word 0x00872021\n\t.word 0x86C3008E\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x14600006\n\t.word 0x00000000\n\t.word 0x8E035FC0\n\t.word 0x00000000\n\t.word 0x9462004A\n\t.word 0x080696BD\n\t.word 0x34420001\n\t.L801A5AE0:\n\t.word 0x8E035FC0\n\t.word 0x00000000\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x3042FFFE\n\t.L801A5AF4:\n\t.word 0xA462004A\n\t.L801A5AF8:\n\t.word 0x3C02801C\n\t.L801A5AFC:\n\t.word 0x8C435FC0\n\t.word 0x00000000\n\t.word 0x8C7500BC\n\t.word 0x00000000\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x3C02801C\n\t.word 0x8463008E\n\t.word 0x080696CC\n\t.word 0x00000000\n\t.L801A5B2C:\n\t.word 0x86C3008C\n\t.L801A5B30:\n\t.word 0x8C425FA4\n\t.word 0x00031900\n\t.word 0xAC430090\n\t.word 0x3C11801C\n\t.word 0x3C10801C\n\t.word 0x8E235FA4\n\t.word 0x8E025FAC\n\t.word 0x8C670090\n\t.word 0x8C76009C\n\t.word 0x8C420074\n\t.word 0x86C40094\n\t.word 0x86C80096\n\t.word 0x86C90098\n\t.word 0x86C5008C\n\t.word 0x86CA008E\n\t.word 0x86CB0090\n\t.word 0x24420100\n\t.word 0xAC620084\n\t.word 0x00403021\n\t.word 0x96A2000A\n\t.word 0x00084200\n\t.word 0x00882025\n\t.word 0x00094C00\n\t.word 0x00892025\n\t.word 0x3C080200\n\t.word 0x00882025\n\t.word 0x000A5200\n\t.word 0x00AA2825\n\t.word 0x000B5C00\n\t.word 0xAC6200F0\n\t.word 0x96A2000C\n\t.word 0x00AB2825\n\t.word 0xAC6200F4\n\t.word 0x96A20002\n\t.word 0x00A82825\n\t.word 0x0C0699E7\n\t.word 0xAC6200F8\n\t.word 0x0C068C61\n\t.word 0x00009021\n\t.word 0x96A20000\n\t.word 0x96A30002\n\t.word 0x00000000\n\t.word 0x0043001B\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A5BE8:\n\t.word 0x00002010\n\t.word 0x8E055FAC\n\t.word 0x02208021\n\t.word 0x3C03801C\n\t.word 0x8C635FC0\n\t.word 0x8CB1007C\n\t.word 0x8C6300BC\n\t.word 0x000410C0\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x24420020\n\t.word 0x00621821\n\t.word 0x8E025FA4\n\t.word 0x0060A021\n\t.word 0xAC54006C\n\t.word 0x8CB30074\n\t.L801A5C28:\n\t.word 0x02802021\n\t.word 0x02602821\n\t.word 0x26940008\n\t.word 0x8E065FA4\n\t.word 0x26520001\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0xAE620004\n\t.word 0x2A420009\n\t.word 0x1440FFF5\n\t.word 0x26730008\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C455FA4\n\t.word 0x8C645FC0\n\t.word 0xACA0007C\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C033800\n\t.word 0x00431025\n\t.word 0xACA20060\n\t.word 0x84820092\n\t.word 0x3C03E100\n\t.word 0x00431025\n\t.word 0xACA20064\n\t.word 0x96A30004\n\t.word 0x00000000\n\t.word 0xACA30088\n\t.word 0x96A2000E\n\t.word 0x8CB60084\n\t.word 0x10400005\n\t.word 0x00409021\n\t.word 0x001210C0\n\t.word 0x02C2B021\n\t.word 0x00721023\n\t.word 0xACA20088\n\t.L801A5CC0:\n\t.word 0x3C02801C\n\t.L801A5CC4:\n\t.word 0x8C455FA4\n\t.word 0x00000000\n\t.word 0x8CA3007C\n\t.word 0x8CA20088\n\t.word 0x24640001\n\t.word 0x0044102A\n\t.word 0x1440017E\n\t.word 0xACA4007C\n\t.word 0x96A20000\n\t.word 0x96A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A5D00:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A5D18:\n\t.word 0x00003810\n\t.word 0x00801021\n\t.word 0x3C03801C\n\t.word 0x8C635FC0\n\t.word 0x30520001\n\t.word 0x8C6300BC\n\t.word 0x000710C0\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x24420020\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x8C425FAC\n\t.word 0x0060A021\n\t.word 0xACB40068\n\t.word 0x8C430074\n\t.word 0x001211C0\n\t.word 0x16400005\n\t.word 0x00629821\n\t.word 0x24620080\n\t.word 0xACA30070\n\t.word 0x08069760\n\t.word 0xACA20074\n\t.L801A5D74:\n\t.word 0x24620080\n\t.word 0xACA30074\n\t.word 0xACA20070\n\t.L801A5D80:\n\t.word 0x00009021\n\t.L801A5D84:\n\t.word 0x96810000\n\t.word 0x96820002\n\t.word 0x96830004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA6E0000\n\t.word 0x26620004\n\t.word 0x48019800\n\t.word 0x00000000\n\t.word 0xA4410000\n\t.word 0x26730008\n\t.word 0x26520001\n\t.word 0x2A420009\n\t.word 0x1440FFED\n\t.word 0x26940008\n\t.word 0x3C10801C\n\t.word 0x8E035FA4\n\t.word 0x00000000\n\t.word 0x8C730070\n\t.word 0x8C740074\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820008\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820018\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620008\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620018\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684000C\n\t.word 0x9682001C\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662000C\n\t.word 0x9663001C\n\t.word 0x00822021\n\t.word 0x0C0698C6\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E035FA4\n\t.word 0x00000000\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820020\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620010\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620020\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x96840014\n\t.word 0x96820024\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620014\n\t.word 0x96630024\n\t.word 0x00822021\n\t.word 0x0C0698C6\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E025FA4\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820018\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620018\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684001C\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662001C\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C0698C6\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E025FA4\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820020\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620020\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x96840024\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620024\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C0698C6\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E035FA4\n\t.word 0x00000000\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820028\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820038\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620028\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620038\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684002C\n\t.word 0x9682003C\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662002C\n\t.word 0x9663003C\n\t.word 0x00822021\n\t.word 0x0C0698C6\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E035FA4\n\t.word 0x00000000\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820030\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820040\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620030\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620040\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x96840034\n\t.word 0x96820044\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620034\n\t.word 0x96630044\n\t.word 0x00822021\n\t.word 0x0C0698C6\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E025FA4\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820038\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620038\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684003C\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662003C\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C0698C6\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E025FA4\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820040\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620040\n\t.word 0x02202821\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x26D60008\n\t.word 0xAE220028\n\t.word 0x96840044\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620044\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C0698C6\n\t.word 0x00832021\n\t.word 0x08069731\n\t.word 0x3C02801C\n\t.L801A62D8:\n\t.word 0x3C02801C\n\t.word 0x8C425FAC\n\t.word 0x00000000\n\t.word 0xAC51007C\n\t.L801A62E8:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE90 */

__asm__(".globl func_801A6318\nfunc_801A6318:\n\t.word 0x04810002\n\t.word 0x00A04021\n\t.word 0x24840003\n\t.L801A6324:\n\t.word 0x3C02801C\n\t.word 0x8C435FA8\n\t.word 0x00041183\n\t.word 0x8C63004C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D050000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD050000\n\t.word 0x8C440000\n\t.word 0x01064024\n\t.word 0x00872024\n\t.word 0x00882025\n\t.word 0xAC440000\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

extern s32 func_801A2194(s16, s16, s16, s16);
extern s16 func_801A64BC(s16, s32, s16);
extern s32 rsin(s16);
extern s32 rcos(s16);

void func_801A637C(u8 *arg0, u8 *arg1, u8 *arg2) {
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

    *(s16 *)(arg2 + 6) = func_801A64BC(*(s16 *)(arg1 + 6), func_801A2194(s7, *(s16 *)(arg1 + 4), *(s16 *)arg0, s3), *(s16 *)(D_801C5FC0 + 0x8E));
    v = func_801A64BC(*(s16 *)(arg1 + 0xE), func_801A2194(s2, s5, s4, s3), *(s16 *)(D_801C5FC0 + 0x8E));
    *(s16 *)(arg2 + 0xE) = v;
    base = D_801C5FA4;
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

__asm__(".globl func_801A64BC\nfunc_801A64BC:\n\t.word 0x30840FFF\n\t.word 0x30A50FFF\n\t.word 0x00A01821\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00641023\n\t.word 0x24631000\n\t.word 0x00641023\n\t.L801A64DC:\n\t.word 0x28420800\n\t.word 0x1440000D\n\t.word 0x00A01821\n\t.word 0x00861023\n\t.word 0x30440FFF\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00641023\n\t.word 0x24631000\n\t.word 0x00641023\n\t.L801A6504:\n\t.word 0x28420800\n\t.word 0x1040000E\n\t.word 0x00000000\n\t.word 0x08069951\n\t.word 0x00602021\n\t.L801A6518:\n\t.word 0x00861021\n\t.word 0x30440FFF\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00641023\n\t.word 0x24631000\n\t.word 0x00641023\n\t.L801A6534:\n\t.word 0x28420800\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x00602021\n\t.L801A6544:\n\t.word 0x03E00008\n\t.word 0x30820FFF"); /* 0x90 */

__asm__(".globl func_801A654C\nfunc_801A654C:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84AB0000\n\t.word 0x84830000\n\t.word 0x00000000\n\t.word 0x006B3823\n\t.word 0x00E70018\n\t.word 0x84AA0002\n\t.word 0x84880002\n\t.word 0x00005812\n\t.word 0x010A3023\n\t.word 0x00000000\n\t.word 0x00C60018\n\t.word 0x84A90004\n\t.word 0x84850004\n\t.word 0x00005012\n\t.word 0x3C02801C\n\t.word 0x00A92023\n\t.word 0x00840018\n\t.word 0x8C425FA4\n\t.word 0x00000000\n\t.word 0xA44300F0\n\t.word 0x244300F0\n\t.word 0xA4680002\n\t.word 0xA4650004\n\t.word 0xA44700E0\n\t.word 0x244200E0\n\t.word 0xA4460002\n\t.word 0xA4440004\n\t.word 0x016A2021\n\t.word 0x00004812\n\t.word 0x0C00FD29\n\t.word 0x00892021\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A65E0\nfunc_801A65E0:\n\t.word 0x27BDFFC0\n\t.word 0xAFB60030\n\t.word 0x3C16801C\n\t.word 0xAFB30024\n\t.word 0x8ED35FA4\n\t.word 0xAFB40028\n\t.word 0x0080A021\n\t.word 0xAFB5002C\n\t.word 0x00C0A821\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x96A80006\n\t.word 0x00A01821\n\t.word 0xA7A80010\n\t.word 0x96A8000E\n\t.word 0x267200F0\n\t.word 0x10E00003\n\t.word 0xA7A80012\n\t.word 0x00141027\n\t.word 0x24540001\n\t.L801A6640:\n\t.word 0x02402021\n\t.word 0x02A02821\n\t.word 0x266600FC\n\t.word 0x0003B823\n\t.word 0xA66000F0\n\t.word 0xA6400002\n\t.word 0x0C010339\n\t.word 0xA6570004\n\t.word 0x02402021\n\t.word 0xA67400F0\n\t.word 0xA6400002\n\t.word 0xA6570004\n\t.word 0x8EC65FA4\n\t.word 0x26A50008\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0x0014F023\n\t.word 0xA67E00F0\n\t.word 0x8EC65FA4\n\t.word 0x26A50010\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x00141040\n\t.word 0x00541021\n\t.word 0x00021240\n\t.word 0x04410002\n\t.word 0x02402021\n\t.word 0x24420FFF\n\t.L801A66B4:\n\t.word 0x00028303\n\t.word 0xA67000F0\n\t.word 0x8EC65FA4\n\t.word 0x26A50018\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0x00108823\n\t.word 0xA67100F0\n\t.word 0x8EC65FA4\n\t.word 0x26A50020\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA66000F0\n\t.word 0xA6540002\n\t.word 0xA6570004\n\t.word 0x8EC65FA4\n\t.word 0x26A50028\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA65E0002\n\t.word 0x8EC65FA4\n\t.word 0x26A50030\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA6500002\n\t.word 0x8EC65FA4\n\t.word 0x26A50038\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA4910002\n\t.word 0x8EC65FA4\n\t.word 0x26A50040\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x97A80010\n\t.word 0x00000000\n\t.word 0xA6A80006\n\t.word 0x97A80012\n\t.word 0x00000000\n\t.word 0xA6A8000E\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1BC */

__asm__(".globl func_801A679C\nfunc_801A679C:\n\t.word 0x3C0B3A00\n\t.word 0x488B3000\n\t.word 0x00C04021\n\t.word 0x3C0602FF\n\t.word 0x3C02801C\n\t.word 0x34C6FFFF\n\t.word 0x00862024\n\t.word 0x3C033800\n\t.word 0x00832025\n\t.word 0x00A62824\n\t.word 0x00A32825\n\t.word 0x8C425FA4\n\t.word 0x2406003A\n\t.word 0x244A00E0\n\t.word 0x8C4700F0\n\t.word 0x244900E4\n\t.word 0xAC4400E0\n\t.word 0x10E00038\n\t.word 0xAC4500E4\n\t.word 0x24021000\n\t.word 0x0047001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A67FC:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6814:\n\t.word 0x00002812\n\t.word 0x18E0002A\n\t.word 0x00001821\n\t.word 0x25040007\n\t.L801A6824:\n\t.word 0x48834000\n\t.word 0x914C0000\n\t.word 0x914D0001\n\t.word 0x914E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA10C0000\n\t.word 0xA10D0001\n\t.word 0xA10E0002\n\t.word 0xA086FFFC\n\t.word 0x48834000\n\t.word 0x912C0000\n\t.word 0x912D0001\n\t.word 0x912E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x25020004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0xA0860000\n\t.word 0x24840008\n\t.word 0x25080008\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD9\n\t.word 0x00651821\n\t.L801A68C4:\n\t.word 0x3C02801C\n\t.word 0x8C425FA4\n\t.word 0x00000000\n\t.word 0x8C4400F4\n\t.word 0x8C4300F0\n\t.word 0x00000000\n\t.word 0x00833823\n\t.word 0x8C4300E0\n\t.word 0x8C4200E4\n\t.word 0x18E00006\n\t.word 0x00000000\n\t.L801A68F0:\n\t.word 0xAD030000\n\t.word 0xAD020004\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFFC\n\t.word 0x25080008\n\t.L801A6904:\n\t.word 0x3C02801C\n\t.word 0x8C425FA4\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00623823\n\t.word 0x10E0003A\n\t.word 0x3C02801C\n\t.word 0x24031000\n\t.word 0x00601021\n\t.word 0x0047001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6940:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6958:\n\t.word 0x00002812\n\t.word 0x18E0002B\n\t.word 0x3C02801C\n\t.word 0x25040007\n\t.L801A6968:\n\t.word 0x48834000\n\t.word 0x914C0000\n\t.word 0x914D0001\n\t.word 0x914E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA10C0000\n\t.word 0xA10D0001\n\t.word 0xA10E0002\n\t.word 0xA086FFFC\n\t.word 0x48834000\n\t.word 0x912C0000\n\t.word 0x912D0001\n\t.word 0x912E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x25020004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0xA0860000\n\t.word 0x24840008\n\t.word 0x25080008\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD9\n\t.word 0x00651823\n\t.word 0x3C02801C\n\t.L801A6A0C:\n\t.word 0x8C425FA4\n\t.word 0x00000000\n\t.word 0x8C4700F8\n\t.word 0x00000000\n\t.word 0x18E00007\n\t.word 0x00000000\n\t.word 0x3C023A00\n\t.L801A6A28:\n\t.word 0xAD020000\n\t.word 0xAD020004\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFFC\n\t.word 0x25080008\n\t.L801A6A3C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A8 */

void func_801A6A44(void) {
}

void func_801A6A4C(void) {
}

void func_801A6A54(void) {
}

void func_801A6A5C(void) {
}

void func_801A6A64(void) {
}

void func_801A6A6C(void) {
}

void func_801A6A74(void) {
}

void func_801A6A7C(void) {
}

void func_801A6A84(void) {
    extern u8 *D_801C5FC0;
    extern s32 D_801C5FC4;
    extern void func_801A1188(s32);
    *(u8 *)(D_801C5FC0 + 0x18) = 0;
    *(u16 *)(D_801C5FC0 + 0x48) = 0;
    func_801A1188(0x4);
    D_801C5FC4 += 2;
}

__asm__(".globl func_801A6AC8\nfunc_801A6AC8:\n\t.word 0x3C02801C\n\t.word 0x8C435FC0\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L801A6B00:\n\t.word 0x3C02801C\n\t.word 0x8C475FA4\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L801A6B34:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L801A6B40:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C02801C\n\t.word 0x8C435FA4\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L801A6B60:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L801A6B6C:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C02801C\n\t.word 0x8C435FA4\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L801A6B8C:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L801A6B98:\n\t.word 0x00042200\n\t.word 0x3C13801C\n\t.word 0x8E625FAC\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C10801C\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E025FA8\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C02801C\n\t.word 0x8C425FA4\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E025FA8\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E625FAC\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L801A6CB0:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

void func_801A6CD0(void) {
}

void func_801A6CD8(void) {
}

void func_801A6CE0(void) {
}

void func_801A6CE8(void) {
}

extern void *func_801A299C(void);
extern void func_801A6F7C(s32);
extern u8 *D_801C5FC0;
void func_801A6CF0(void) {
    u8 *p=D_801C5FA4, *q=D_801C5FC0;
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    func_801A299C();
    func_801A6F7C(0);
}

void func_801A6D38(void) {
    extern u8 *D_801C5FA4;
    extern u8 *D_801C5FC0;
    extern void func_801A2A48(void);
    extern void func_801A6F7C(s32);
    u8 *s = D_801C5FA4, *r = D_801C5FC0;
    *(u32*)(s+0x4C)=*(u32*)(r+0xBC);
    *(u32*)(s+0x48)=0; *(u32*)(s+0x44)=0; *(u32*)(s+0x40)=0;
    func_801A2A48();
    func_801A6F7C(0);
}

__asm__(".globl func_801A6D80\nfunc_801A6D80:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E035FC0\n\t.word 0x8E225FA4\n\t.word 0xAFBF0018\n\t.word 0x8C6300BC\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x0C068B3A\n\t.word 0xAC43004C\n\t.word 0x8E035FC0\n\t.word 0x8E245FA4\n\t.word 0x94620094\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94620096\n\t.word 0x24840020\n\t.word 0xA4820002\n\t.word 0x94620098\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x946200C2\n\t.word 0x0C069BDF\n\t.word 0xA4820006\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_801A6E08(void) {
    u8 *rot;
    s32 value;
    extern u8 D_801C6150[];
    void RotMatrix(void *, void *);

    SetRotMatrix(D_801C6150);
    SetTransMatrix(D_801C6150);
    gte_ldv0(D_801C5FC0 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    rot = D_801C5FA4 + 0x20;
    RotMatrix(D_801C5FC0 + 0x8C, rot);
    MulMatrix2(D_801C6150, rot);
    SetRotMatrix(rot);
    value = *(s32 *)(D_801C5FC0 + 0xB8);
    *(s32 *)(D_801C5FA4 + 0x48) = value;
    *(s32 *)(D_801C5FA4 + 0x44) = value;
    *(s32 *)(D_801C5FA4 + 0x40) = value;
    *(s32 *)(D_801C5FA4 + 0x4C) = *(s32 *)(D_801C5FC0 + 0xBC);
    func_801A6F7C(0);
}

__asm__(".globl func_801A6EEC\nfunc_801A6EEC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E225FC0\n\t.word 0x8E055FA4\n\t.word 0xAFBF0018\n\t.word 0x9443008C\n\t.word 0x00003821\n\t.word 0xA4A30090\n\t.word 0x9443008E\n\t.word 0x24A50090\n\t.word 0xA4A00004\n\t.word 0xA4A30002\n\t.word 0x84460090\n\t.word 0x24440094\n\t.word 0x0C068BC8\n\t.word 0x00063100\n\t.word 0x8E025FA4\n\t.word 0x8E235FC0\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x8C6300BC\n\t.word 0x00002021\n\t.word 0x0C069BDF\n\t.word 0xAC43004C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_801A6F74(void) {
}

__asm__(".globl func_801A6F7C\nfunc_801A6F7C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C14801C\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C475FAC\n\t.word 0x8E845FA4\n\t.word 0x8C655FC0\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801C\n\t.word 0x8CA300CC\n\t.word 0x8C425FA8\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0685BF\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0685BF\n\t.word 0x00409021\n\t.word 0x8E845FA4\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C07801C\n\t.word 0x8CE75FA4\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L801A7170:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L801A71F4:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E835FA4\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L801A723C:\n\t.word 0x85840000\n\t.word 0x8DA25FA4\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A726C:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA65FA4\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A72A4:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A72D8:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L801A7300:\n\t.word 0x1260003F\n\t.word 0x3C02801C\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C02801C\n\t.word 0x8C425FA4\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C02801C\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A7354:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08069CDD\n\t.word 0xA4A4FFFE\n\t.L801A7370:\n\t.word 0xA4A3FFFE\n\t.L801A7374:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x08069D00\n\t.word 0x3C02801C\n\t.L801A73A4:\n\t.word 0x19200016\n\t.word 0x3C02801C\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A73B4:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08069CF5\n\t.word 0xA4A4FFFE\n\t.L801A73D0:\n\t.word 0xA4A3FFFE\n\t.L801A73D4:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L801A73FC:\n\t.word 0x3C02801C\n\t.L801A7400:\n\t.word 0x8C425FA4\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C07801C\n\t.word 0x8CE75FA4\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A7470:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08069D32\n\t.word 0x004E1020\n\t.L801A74BC:\n\t.word 0x08069D32\n\t.word 0x01C01021\n\t.L801A74C4:\n\t.word 0x00021083\n\t.L801A74C8:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x08069DAF\n\t.word 0x3C02801C\n\t.L801A74E8:\n\t.word 0x3C07801C\n\t.word 0x8CE75FA4\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A7518:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08069D5D\n\t.word 0x35080002\n\t.L801A7570:\n\t.word 0x35080008\n\t.L801A7574:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08069D65\n\t.word 0x35080001\n\t.L801A7590:\n\t.word 0x35080004\n\t.L801A7594:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08069D70\n\t.word 0x004E1020\n\t.L801A75B4:\n\t.word 0x08069D70\n\t.word 0x01C01021\n\t.L801A75BC:\n\t.word 0x00021083\n\t.L801A75C0:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x08069DAF\n\t.word 0x3C02801C\n\t.L801A75D8:\n\t.word 0x3C07801C\n\t.word 0x8CE75FA4\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A7614:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08069DA8\n\t.word 0x004E1020\n\t.L801A7694:\n\t.word 0x08069DA8\n\t.word 0x01C01021\n\t.L801A769C:\n\t.word 0x00021083\n\t.L801A76A0:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C02801C\n\t.L801A76BC:\n\t.word 0x8C425FC0\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C02801C\n\t.word 0x8C445FA4\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C07801C\n\t.word 0x8CE75FA4\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L801A7718:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L801A7740:\n\t.word 0x3C10801C\n\t.word 0x8E045FA4\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C03801C\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x24423414\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L801A77C0:\n\t.word 0x10400002\n\t.word 0x3C03801B\n\t.word 0x24A50028\n\t.L801A77CC:\n\t.word 0x24633324\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E035FA4\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x08069DD0\n\t.word 0xAC62006C\n\t.L801A77FC:\n\t.word 0x3C02801C\n\t.word 0x8C425FA4\n\t.word 0x8C635FAC\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

void func_801A7838(void) {
}

void func_801A7840(void) {
}

void func_801A7848(void) {
}

void func_801A7850(void) {
}

void func_801A7858(void) {
}

void func_801A7860(void) {
}

void func_801A7868(void) {
}

__asm__(".globl func_801A7870\nfunc_801A7870:\n\t.word 0x3C02801C\n\t.word 0x8C425FA4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06A17B\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF5FA4\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A78B8:\n\t.word 0x8DE2007C\n\t.word 0x95C9000C\n\t.word 0x95CA000E\n\t.word 0x95CB0010\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60010\n\t.word 0xACA70018\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440003E\n\t.L801A7918:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020035\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010008\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3000\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50024\n\t.L801A7A10:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA8\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C4 */

__asm__(".globl func_801A7A34\nfunc_801A7A34:\n\t.word 0x3C02801C\n\t.word 0x8C425FA4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06A17B\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF5FA4\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A7A7C:\n\t.word 0x8DE2007C\n\t.word 0x95C9000A\n\t.word 0x95CA000C\n\t.word 0x95CB000E\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400042\n\t.L801A7ADC:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020039\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60012\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20010\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0x3C0A2400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L801A7BE4:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA4\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

void func_801A7C08(void) {
}

void func_801A7C10(void) {
}

void func_801A7C18(void) {
}

void func_801A7C20(void) {
}

void func_801A7C28(void) {
}

void func_801A7C30(void) {
}

void func_801A7C38(void) {
}

__asm__(".globl func_801A7C40\nfunc_801A7C40:\n\t.word 0x3C02801C\n\t.word 0x8C425FA4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06A17B\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF5FA4\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A7C88:\n\t.word 0x8DE2007C\n\t.word 0x95C80004\n\t.word 0x95C90006\n\t.word 0x95CA0008\n\t.word 0x95CB000A\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40014\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA7001C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440002F\n\t.L801A7CF8:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020025\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A2800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x8DE70050\n\t.word 0xE8B6000C\n\t.word 0xACA70004\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L801A7DB4:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB3\n\t.word 0x25CE000C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x198 */

__asm__(".globl func_801A7DD8\nfunc_801A7DD8:\n\t.word 0x3C02801C\n\t.word 0x8C425FA4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06A17B\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF5FA4\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A7E20:\n\t.word 0x8DE2007C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40018\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA70028\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801A7E90:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000A\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5002C\n\t.L801A7F94:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA1\n\t.word 0x25CE0018\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

__asm__(".globl func_801A7FB8\nfunc_801A7FB8:\n\t.word 0x3C02801C\n\t.word 0x8C425FA4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06A17B\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF5FA4\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A8000:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801A8070:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60016\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20014\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x95C9000A\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0x3C0A2C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xE8B60004\n\t.word 0x24A50028\n\t.L801A8174:\n\t.word 0x25CE0018\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA0\n\t.word 0x00000000\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E4 */

__asm__(".globl func_801A819C\nfunc_801A819C:\n\t.word 0x3C02801C\n\t.word 0x8C425FA4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06A17B\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF5FA4\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A81E4:\n\t.word 0x8DE2007C\n\t.word 0x95C80018\n\t.word 0x95C9001A\n\t.word 0x95CA001C\n\t.word 0x95CB001E\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40014\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA7002C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400054\n\t.L801A8254:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x1402004A\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000C\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60022\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20020\n\t.word 0x95C60010\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70012\n\t.word 0x95C80014\n\t.word 0x95C90016\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0xA4A90030\n\t.word 0x3C0A3C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60028\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50034\n\t.L801A83A4:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF8E\n\t.word 0x25CE0024\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

void func_801A83C8(void) {
}

void func_801A83D0(void) {
}

void func_801A83D8(void) {
}

void func_801A83E0(void) {
}

void func_801A83E8(void) {
}

__asm__(".globl func_801A83F0\nfunc_801A83F0:\n\t.word 0x3C02801C\n\t.word 0x8C425FA4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06A17B\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF5FA4\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A8438:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400045\n\t.L801A84A8:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x1402003B\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000A\n\t.word 0xA0A10003\n\t.word 0x3C01E100\n\t.word 0x00000000\n\t.word 0x34210220\n\t.word 0xACA10028\n\t.word 0x8DE20050\n\t.word 0x95C60016\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20014\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x95C9000A\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0x3C0A2C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xE8B60004\n\t.word 0x24A5002C\n\t.L801A85BC:\n\t.word 0x25CE0018\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF9C\n\t.word 0x00000000\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A85E4(void) {
}

void func_801A85EC(s32 arg0) {
    extern u8 *D_801C5FA4;
    extern void SetLightMatrix(void *);
    extern void SetColorMatrix(void *);
    extern void SetBackColor(s32, s32, s32);

    *(s32 *)(D_801C5FA4 + 0xE0) = 0x1000;
    *(s32 *)(D_801C5FA4 + 0xE4) = 0x10000000;
    *(s32 *)(D_801C5FA4 + 0xE8) = 0;
    *(s32 *)(D_801C5FA4 + 0xEC) = 0x1000;
    *(s32 *)(D_801C5FA4 + 0xF0) = 0;
    SetLightMatrix(D_801C5FA4 + 0xE0);

    *(s32 *)(D_801C5FA4 + 0xE0) = (arg0 & 0xFF) << 5;
    *(s32 *)(D_801C5FA4 + 0xE4) = (arg0 & 0xFF00) << 13;
    *(s32 *)(D_801C5FA4 + 0xEC) = ((u32)arg0 >> 11) & 0x1FE0;
    SetColorMatrix(D_801C5FA4 + 0xE0);

    SetBackColor(0, 0, 0);

    *(s32 *)(D_801C5FA4 + 0xE0) = 0x10001000;
    *(s32 *)(D_801C5FA4 + 0xE4) = 0x1000;
    gte_ldv0(D_801C5FA4 + 0xE0);
}

void func_801A86AC(void) {
}

void func_801A86B4(void) {
}

void func_801A86BC(void) {
}

void func_801A86C4(void) {
}

void func_801A86CC(void) {
}

void func_801A86D4(void) {
}

__asm__(".globl func_801A86DC\nfunc_801A86DC:\n\t.word 0x27BDFFB0\n\t.word 0xAFB00028\n\t.word 0x3C10801C\n\t.word 0x8E025FC0\n\t.word 0xAFB20030\n\t.word 0x3C12801C\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB1002C\n\t.word 0x8C5500B8\n\t.word 0x8E435FA4\n\t.word 0x86A20004\n\t.word 0x00000000\n\t.word 0xAC620060\n\t.word 0x86A20006\n\t.word 0x00000000\n\t.word 0xAC620064\n\t.word 0x86B10002\n\t.word 0x0C0686C5\n\t.word 0x02202021\n\t.word 0x8E425FA4\n\t.word 0x00000000\n\t.word 0x8C4300FC\n\t.word 0x02202021\n\t.word 0x0C0686E3\n\t.word 0xAC430068\n\t.word 0x8E445FA4\n\t.word 0x8E065FC0\n\t.word 0x8C830060\n\t.word 0xAC82006C\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x00031843\n\t.word 0x00031940\n\t.word 0x00031827\n\t.word 0x94C20098\n\t.word 0x24710001\n\t.word 0x00021102\n\t.word 0x304301E0\n\t.word 0x8C820064\n\t.word 0x02232823\n\t.word 0xAC850070\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x00021140\n\t.word 0x00021027\n\t.word 0x8C830060\n\t.word 0x24510001\n\t.word 0x24630001\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x94C30094\n\t.word 0x00021080\n\t.word 0xAC820078\n\t.word 0x00031902\n\t.word 0x306301E0\n\t.word 0x02231023\n\t.word 0xAC820074\n\t.word 0x86A40000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E045FC0\n\t.word 0x00000000\n\t.word 0x908300DE\n\t.word 0x00000000\n\t.word 0x30630020\n\t.word 0x10600005\n\t.word 0x00409821\n\t.word 0x8E435FA4\n\t.word 0x8C8200C0\n\t.word 0x0806A208\n\t.word 0xAC62007C\n\t.L801A8814:\n\t.word 0x8E435FA4\n\t.word 0x2402FFFF\n\t.word 0xAC62007C\n\t.L801A8820:\n\t.word 0x3C10801C\n\t.word 0x8E035FC0\n\t.word 0x00000000\n\t.word 0x8471008E\n\t.word 0x24021000\n\t.word 0x0C068B3A\n\t.word 0xA462008E\n\t.word 0x8E025FC0\n\t.word 0x00000000\n\t.word 0x8C4400CC\n\t.word 0x0C06A17B\n\t.word 0xA451008E\n\t.word 0x86A40008\n\t.word 0x86A5000A\n\t.word 0x0C00FCC1\n\t.word 0x24060200\n\t.word 0x8E7200CC\n\t.word 0x00000000\n\t.word 0x325100FF\n\t.word 0x02202021\n\t.word 0x3245FF00\n\t.word 0x00052A02\n\t.word 0x00123402\n\t.word 0x0C010229\n\t.word 0x30C600FF\n\t.word 0x3C02801C\n\t.word 0x3C073C80\n\t.word 0x3C0A801C\n\t.word 0x8C425FAC\n\t.word 0x8D445FA4\n\t.word 0x8E055FC0\n\t.word 0x8C550074\n\t.word 0x8C890064\n\t.word 0x94A30094\n\t.word 0x01201021\n\t.word 0x307601FF\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x00028A40\n\t.word 0x02D1B023\n\t.word 0xA49600C0\n\t.word 0x94A60098\n\t.word 0x8C820060\n\t.word 0x34E78080\n\t.word 0xA48000C2\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x00028A40\n\t.word 0x30C801FF\n\t.word 0x94A30096\n\t.word 0x01114023\n\t.word 0xA48000CA\n\t.word 0xA48000CC\n\t.word 0xAC8700E0\n\t.word 0x00031900\n\t.word 0xA48300C8\n\t.word 0x8CA200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C033C00\n\t.word 0x0520002A\n\t.word 0x00439825\n\t.word 0x01408821\n\t.L801A8924:\n\t.word 0x8E225FA4\n\t.word 0x00000000\n\t.word 0x8C520060\n\t.word 0x00000000\n\t.word 0x0640001C\n\t.word 0xA44800C4\n\t.word 0x26B00008\n\t.L801A8940:\n\t.word 0x8E225FA4\n\t.word 0x02A03821\n\t.word 0xAFB00010\n\t.word 0xAFA8001C\n\t.word 0xAFA90020\n\t.word 0x244400C0\n\t.word 0x244500C8\n\t.word 0x244600E0\n\t.word 0x244200FC\n\t.word 0x0C0103D5\n\t.word 0xAFA20014\n\t.word 0x8E030000\n\t.word 0x26B5000C\n\t.word 0xA602FFFC\n\t.word 0x00731825\n\t.word 0xAE030000\n\t.word 0x8E235FA4\n\t.word 0x2652FFFF\n\t.word 0x946200C4\n\t.word 0x00000000\n\t.word 0x24420200\n\t.word 0xA46200C4\n\t.word 0x8FA8001C\n\t.word 0x8FA90020\n\t.word 0x0641FFE7\n\t.word 0x2610000C\n\t.L801A89A8:\n\t.word 0x8E235FA4\n\t.word 0x00000000\n\t.word 0x946200C0\n\t.word 0x2529FFFF\n\t.word 0x24420200\n\t.word 0x0521FFD9\n\t.word 0xA46200C0\n\t.L801A89C4:\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C435FAC\n\t.word 0x8C825FA4\n\t.word 0x8C7E007C\n\t.word 0x8C750074\n\t.word 0x8C560074\n\t.word 0x8C430078\n\t.word 0x8C490064\n\t.word 0x00000000\n\t.word 0x1920006B\n\t.word 0x02A3B821\n\t.word 0x00803021\n\t.L801A89F8:\n\t.word 0x8CC25FA4\n\t.word 0x00000000\n\t.word 0x8C520060\n\t.word 0x8C480070\n\t.word 0x1A40005F\n\t.word 0x00000000\n\t.word 0x27D0002C\n\t.word 0x26F40010\n\t.word 0x26B30010\n\t.L801A8A1C:\n\t.word 0x3402000C\n\t.word 0xA3C20003\n\t.word 0x8E62FFF8\n\t.word 0x00000000\n\t.word 0xAE02FFD8\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0xAE02FFE4\n\t.word 0x8E82FFF8\n\t.word 0x00000000\n\t.word 0xAE02FFF0\n\t.word 0x8E820004\n\t.word 0x00000000\n\t.word 0xAE02FFFC\n\t.word 0x8CC35FA4\n\t.word 0x00000000\n\t.word 0x94620068\n\t.word 0x00000000\n\t.word 0xA602FFEE\n\t.word 0x9462006C\n\t.word 0x25110020\n\t.word 0xA208FFF8\n\t.word 0xA208FFE0\n\t.word 0xA602FFE2\n\t.word 0x322200F0\n\t.word 0x14400002\n\t.word 0x02204021\n\t.word 0x241100FF\n\t.L801A8A8C:\n\t.word 0xA2110004\n\t.word 0xA211FFEC\n\t.word 0x26D10020\n\t.word 0x322200F0\n\t.word 0xA216FFED\n\t.word 0x14400002\n\t.word 0xA216FFE1\n\t.word 0x241100FF\n\t.L801A8AAC:\n\t.word 0xA2110005\n\t.word 0xA211FFF9\n\t.word 0x8EA20000\n\t.word 0x00000000\n\t.word 0xAE02FFDC\n\t.word 0x8E62FFFC\n\t.word 0x00000000\n\t.word 0xAE02FFE8\n\t.word 0x8EE20000\n\t.word 0x00000000\n\t.word 0xAE02FFF4\n\t.word 0x8E82FFFC\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x8CC25FA4\n\t.word 0x00000000\n\t.word 0x8C44007C\n\t.word 0x00000000\n\t.word 0x0481000D\n\t.word 0x00808821\n\t.word 0x8662FFF4\n\t.word 0x86630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x8683FFF4\n\t.word 0x86840000\n\t.word 0x00431021\n\t.word 0x00448821\n\t.word 0x06210002\n\t.word 0x02201021\n\t.word 0x26220003\n\t.L801A8B28:\n\t.word 0x00028883\n\t.L801A8B2C:\n\t.word 0x00111083\n\t.word 0x00028880\n\t.word 0x03C02821\n\t.word 0x2673000C\n\t.word 0x26B5000C\n\t.word 0x2694000C\n\t.word 0x26F7000C\n\t.word 0x26100034\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x27DE0034\n\t.word 0x8C44004C\n\t.word 0x2652FFFF\n\t.word 0xAFA60018\n\t.word 0xAFA8001C\n\t.word 0xAFA90020\n\t.word 0x0C013561\n\t.word 0x02242021\n\t.word 0x8FA60018\n\t.word 0x8FA8001C\n\t.word 0x8FA90020\n\t.word 0x1E40FFA6\n\t.word 0x00000000\n\t.L801A8B88:\n\t.word 0x26D60020\n\t.word 0x26B5000C\n\t.word 0x2529FFFF\n\t.word 0x1D20FF98\n\t.word 0x26F7000C\n\t.L801A8B9C:\n\t.word 0x3C02801C\n\t.word 0x8C425FAC\n\t.word 0x00000000\n\t.word 0xAC5E007C\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x504 */

__asm__(".globl func_801A8BE0\nfunc_801A8BE0:\n\t.word 0x27BDFFA8\n\t.word 0xAFB00030\n\t.word 0x3C10801C\n\t.word 0x8E025FC0\n\t.word 0xAFB20038\n\t.word 0x3C12801C\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB10034\n\t.word 0x8C5500B8\n\t.word 0x8E435FA4\n\t.word 0x86A20004\n\t.word 0x00000000\n\t.word 0xAC620060\n\t.word 0x86A20006\n\t.word 0x00000000\n\t.word 0xAC620064\n\t.word 0x86B10002\n\t.word 0x0C0686C5\n\t.word 0x02202021\n\t.word 0x8E425FA4\n\t.word 0x00000000\n\t.word 0x8C4300FC\n\t.word 0x02202021\n\t.word 0x0C0686E3\n\t.word 0xAC430068\n\t.word 0x8E445FA4\n\t.word 0x8E065FC0\n\t.word 0x8C830060\n\t.word 0xAC82006C\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x00031843\n\t.word 0x00031940\n\t.word 0x00031827\n\t.word 0x94C20098\n\t.word 0x24710001\n\t.word 0x00021102\n\t.word 0x304301E0\n\t.word 0x8C820064\n\t.word 0x02232823\n\t.word 0xAC850070\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x00021140\n\t.word 0x00021027\n\t.word 0x8C830060\n\t.word 0x24510001\n\t.word 0x24630001\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x94C30094\n\t.word 0x00021080\n\t.word 0xAC820078\n\t.word 0x00031902\n\t.word 0x306303E0\n\t.word 0x02231023\n\t.word 0x00021143\n\t.word 0xAC820074\n\t.word 0x86A40000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E045FC0\n\t.word 0x00000000\n\t.word 0x908300DE\n\t.word 0x00000000\n\t.word 0x30630020\n\t.word 0x10600005\n\t.word 0x00409821\n\t.word 0x8E435FA4\n\t.word 0x8C8200C0\n\t.word 0x0806A34A\n\t.word 0xAC62007C\n\t.L801A8D1C:\n\t.word 0x8E435FA4\n\t.word 0x2402FFFF\n\t.word 0xAC62007C\n\t.L801A8D28:\n\t.word 0x3C10801C\n\t.word 0x8E035FC0\n\t.word 0x00000000\n\t.word 0x8471008E\n\t.word 0x24021000\n\t.word 0x0C068B3A\n\t.word 0xA462008E\n\t.word 0x8E025FC0\n\t.word 0x00000000\n\t.word 0x8C4400CC\n\t.word 0x0C06A17B\n\t.word 0xA451008E\n\t.word 0x86A40008\n\t.word 0x86A5000A\n\t.word 0x0C00FCC1\n\t.word 0x24060200\n\t.word 0x8E7200CC\n\t.word 0x00000000\n\t.word 0x325100FF\n\t.word 0x02202021\n\t.word 0x3245FF00\n\t.word 0x00052A02\n\t.word 0x00123402\n\t.word 0x0C010229\n\t.word 0x30C600FF\n\t.word 0x3C02801C\n\t.word 0x3C073C80\n\t.word 0x3C09801C\n\t.word 0x8C425FAC\n\t.word 0x8D245FA4\n\t.word 0x8E055FC0\n\t.word 0x8C550074\n\t.word 0x8C880064\n\t.word 0x94A30094\n\t.word 0x01001021\n\t.word 0x306601FF\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x00028A40\n\t.word 0x00D13023\n\t.word 0xA48600C0\n\t.word 0x94A60098\n\t.word 0x8C820060\n\t.word 0x34E78080\n\t.word 0xA48000C2\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x00028A40\n\t.word 0x30D701FF\n\t.word 0x94A30096\n\t.word 0x02F1B823\n\t.word 0xA48000CA\n\t.word 0xA48000CC\n\t.word 0xAC8700E0\n\t.word 0x00031900\n\t.word 0xA48300C8\n\t.word 0x8CA200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C033C00\n\t.word 0x05000028\n\t.word 0x00439825\n\t.word 0x01208821\n\t.L801A8E2C:\n\t.word 0x8E225FA4\n\t.word 0x00000000\n\t.word 0x8C520060\n\t.word 0x00000000\n\t.word 0x0640001A\n\t.word 0xA45700C4\n\t.word 0x26B00008\n\t.L801A8E48:\n\t.word 0x8E225FA4\n\t.word 0x02A03821\n\t.word 0xAFB00010\n\t.word 0xAFA80020\n\t.word 0x244400C0\n\t.word 0x244500C8\n\t.word 0x244600E0\n\t.word 0x244200FC\n\t.word 0x0C0103D5\n\t.word 0xAFA20014\n\t.word 0x8E030000\n\t.word 0x26B5000C\n\t.word 0xA602FFFC\n\t.word 0x00731825\n\t.word 0xAE030000\n\t.word 0x8E235FA4\n\t.word 0x2652FFFF\n\t.word 0x946200C4\n\t.word 0x00000000\n\t.word 0x24420200\n\t.word 0xA46200C4\n\t.word 0x8FA80020\n\t.word 0x0641FFE9\n\t.word 0x2610000C\n\t.L801A8EA8:\n\t.word 0x8E235FA4\n\t.word 0x00000000\n\t.word 0x946200C0\n\t.word 0x2508FFFF\n\t.word 0x24420200\n\t.word 0x0501FFDB\n\t.word 0xA46200C0\n\t.L801A8EC4:\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C435FAC\n\t.word 0x8C825FA4\n\t.word 0x8C7E007C\n\t.word 0x8C750074\n\t.word 0x8C480064\n\t.word 0x8C430078\n\t.word 0x8C420074\n\t.word 0x02A3B021\n\t.word 0x19000075\n\t.word 0x3046000F\n\t.word 0x00803821\n\t.word 0x3C02801B\n\t.word 0x244A3434\n\t.L801A8F00:\n\t.word 0x8CE25FA4\n\t.word 0x00000000\n\t.word 0x8C520060\n\t.word 0x8C570070\n\t.word 0x1A400066\n\t.word 0x3C0B801B\n\t.word 0x256B3435\n\t.word 0x00CB4821\n\t.word 0x27D0002C\n\t.word 0x26D40010\n\t.word 0x26B30010\n\t.L801A8F2C:\n\t.word 0x3402000C\n\t.word 0xA3C20003\n\t.word 0x8E62FFF8\n\t.word 0x00000000\n\t.word 0xAE02FFD8\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0xAE02FFE4\n\t.word 0x8E82FFF8\n\t.word 0x00000000\n\t.word 0xAE02FFF0\n\t.word 0x8E820004\n\t.word 0x00000000\n\t.word 0xAE02FFFC\n\t.word 0x8CE35FA4\n\t.word 0x00000000\n\t.word 0x94620068\n\t.word 0x00000000\n\t.word 0xA602FFEE\n\t.word 0x9462006C\n\t.word 0x26F10020\n\t.word 0xA217FFF8\n\t.word 0xA217FFE0\n\t.word 0xA602FFE2\n\t.word 0x322200F0\n\t.word 0x14400002\n\t.word 0x0220B821\n\t.word 0x241100FF\n\t.L801A8F9C:\n\t.word 0x00CA1021\n\t.word 0xA2110004\n\t.word 0xA211FFEC\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA202FFED\n\t.word 0xA202FFE1\n\t.word 0x91220000\n\t.word 0x00000000\n\t.word 0xA2020005\n\t.word 0xA202FFF9\n\t.word 0x8EA20000\n\t.word 0x00000000\n\t.word 0xAE02FFDC\n\t.word 0x8E62FFFC\n\t.word 0x00000000\n\t.word 0xAE02FFE8\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE02FFF4\n\t.word 0x8E82FFFC\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x8CE25FA4\n\t.word 0x00000000\n\t.word 0x8C44007C\n\t.word 0x00000000\n\t.word 0x0481000D\n\t.word 0x00808821\n\t.word 0x8662FFF4\n\t.word 0x86630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x8683FFF4\n\t.word 0x86840000\n\t.word 0x00431021\n\t.word 0x00448821\n\t.word 0x06210002\n\t.word 0x02201021\n\t.word 0x26220003\n\t.L801A903C:\n\t.word 0x00028883\n\t.L801A9040:\n\t.word 0x00111083\n\t.word 0x00028880\n\t.word 0x03C02821\n\t.word 0x2673000C\n\t.word 0x26B5000C\n\t.word 0x2694000C\n\t.word 0x26D6000C\n\t.word 0x26100034\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x27DE0034\n\t.word 0x8C44004C\n\t.word 0x2652FFFF\n\t.word 0xAFA60018\n\t.word 0xAFA7001C\n\t.word 0xAFA80020\n\t.word 0xAFA90024\n\t.word 0xAFAA0028\n\t.word 0x0C013561\n\t.word 0x02242021\n\t.word 0x8FA60018\n\t.word 0x8FA7001C\n\t.word 0x8FA80020\n\t.word 0x8FA90024\n\t.word 0x8FAA0028\n\t.word 0x1E40FFA1\n\t.word 0x00000000\n\t.L801A90AC:\n\t.word 0x24C20001\n\t.word 0x3046000F\n\t.word 0x26B5000C\n\t.word 0x2508FFFF\n\t.word 0x1D00FF90\n\t.word 0x26D6000C\n\t.L801A90C4:\n\t.word 0x3C02801C\n\t.word 0x8C425FAC\n\t.word 0x00000000\n\t.word 0xAC5E007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x528 */

void func_801A9108(void) {
}

void func_801A9110(void) {
}

void func_801A9118(void) {
}

void func_801A9120(void) {
}

void func_801A9128(void) {
}

__asm__(".globl func_801A9130\nfunc_801A9130:\n\t.word 0x27BDFFB8\n\t.word 0xAFB10024\n\t.word 0x3C11801C\n\t.word 0x8E245FC0\n\t.word 0x3C02801C\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0x8C8300BC\n\t.word 0x8C545FA4\n\t.word 0x1460010C\n\t.word 0x3C10801C\n\t.word 0x8C9500B8\n\t.word 0x00000000\n\t.word 0x86A40000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x86A40002\n\t.word 0x0C0685BF\n\t.word 0x0040B021\n\t.word 0x0040B821\n\t.word 0x8EE20008\n\t.word 0x00000000\n\t.word 0x00579821\n\t.word 0x86730002\n\t.word 0x00000000\n\t.word 0x001380C0\n\t.word 0x02132021\n\t.word 0x00042080\n\t.word 0x24840014\n\t.word 0x0C068581\n\t.word 0xAFB30010\n\t.word 0x8E235FC0\n\t.word 0x00409021\n\t.word 0xAC7200BC\n\t.word 0x97A80010\n\t.word 0xAE57000C\n\t.word 0xA648000A\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96A20006\n\t.word 0x269300C0\n\t.word 0xA6400002\n\t.word 0xA6420000\n\t.word 0x96A20004\n\t.word 0x02602021\n\t.word 0xA6420004\n\t.word 0x96C20096\n\t.word 0x3C05801C\n\t.word 0xA6420010\n\t.word 0x96C2008E\n\t.word 0x24A56B10\n\t.word 0x0C068570\n\t.word 0xA6420012\n\t.word 0x8E235FC0\n\t.word 0x00000000\n\t.word 0x8462008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE8200E0\n\t.word 0x8462008E\n\t.word 0x02602021\n\t.word 0x00021100\n\t.word 0xAE8200E4\n\t.word 0x84620090\n\t.word 0x268500E0\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE8200E8\n\t.word 0x0C0101A9\n\t.word 0x02602021\n\t.word 0x8E245FC0\n\t.word 0x00000000\n\t.word 0x24840094\n\t.word 0x84810000\n\t.word 0x84820002\n\t.word 0x84830004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x02002021\n\t.word 0x8EE20014\n\t.word 0x8FBE0010\n\t.word 0x0C068581\n\t.word 0x00579821\n\t.word 0x8E235FC0\n\t.word 0x00408821\n\t.word 0xAC7100C0\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x19000009\n\t.word 0x00000000\n\t.L801A92BC:\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x0C010339\n\t.word 0x268600FC\n\t.word 0x26730008\n\t.word 0x27DEFFFF\n\t.word 0x1FC0FFF9\n\t.word 0x26310008\n\t.L801A92DC:\n\t.word 0x86B00008\n\t.word 0x00000000\n\t.word 0x26020001\n\t.word 0x02020018\n\t.word 0x3C02801C\n\t.word 0x8C435FC0\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0xAE8200F0\n\t.word 0x8C6200C0\n\t.word 0x00000000\n\t.word 0xAE8200F4\n\t.word 0x86C30096\n\t.word 0x86A20008\n\t.word 0x86C4008E\n\t.word 0x2463F000\n\t.word 0x00441023\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A9330:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A9348:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xAE8300F8\n\t.word 0x86C20094\n\t.word 0x00000000\n\t.word 0xAE820070\n\t.word 0x86C2008C\n\t.word 0x26480014\n\t.word 0xAFA80018\n\t.word 0xAE820074\n\t.word 0x86480004\n\t.word 0x8EE20008\n\t.word 0x865E0000\n\t.word 0xAFA80014\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x19000085\n\t.word 0x00571021\n\t.word 0x3C175555\n\t.word 0x36F75556\n\t.word 0x24560012\n\t.word 0x26520036\n\t.L801A93A0:\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0xAD000000\n\t.word 0xAE40FFF6\n\t.word 0xAE40FFFA\n\t.word 0x8E9000F4\n\t.word 0x96C2FFFC\n\t.word 0x96C60000\n\t.word 0x00509821\n\t.word 0x96C2FFFE\n\t.word 0x00D03021\n\t.word 0x00508821\n\t.word 0x86620000\n\t.word 0x86230000\n\t.word 0x84C40000\n\t.word 0x00431021\n\t.word 0x00448021\n\t.word 0x02170018\n\t.word 0x00102FC3\n\t.word 0x00004010\n\t.word 0x01052823\n\t.word 0xA645FFE2\n\t.word 0x86620002\n\t.word 0x86230002\n\t.word 0x84C40002\n\t.word 0x00431021\n\t.word 0x00442021\n\t.word 0x00970018\n\t.word 0x000417C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0xA642FFE4\n\t.word 0x86620004\n\t.word 0x86230004\n\t.word 0x84C40004\n\t.word 0x00431021\n\t.word 0x00448821\n\t.word 0x02370018\n\t.word 0x00052C00\n\t.word 0x00058403\n\t.word 0xA640FFF2\n\t.word 0x001117C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0xA642FFE6\n\t.word 0x00021400\n\t.word 0x86A40010\n\t.word 0x0C06859D\n\t.word 0x00028C03\n\t.word 0x03C02021\n\t.word 0x02003021\n\t.word 0x02203821\n\t.word 0x96A3000E\n\t.word 0x8FA50014\n\t.word 0x00621821\n\t.word 0x0C068865\n\t.word 0xA643FFF4\n\t.word 0xA642FFF0\n\t.word 0x968200FC\n\t.word 0x00000000\n\t.word 0xA642FFEA\n\t.word 0x00021400\n\t.word 0x8E840074\n\t.word 0x0C06859D\n\t.word 0x00028403\n\t.word 0x8E830070\n\t.word 0x00000000\n\t.word 0x00432021\n\t.word 0x86A20008\n\t.word 0x00908823\n\t.word 0x0222001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A94C8:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A94E0:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00021840\n\t.word 0x00021440\n\t.word 0xA643FFEC\n\t.word 0x86A30008\n\t.word 0x00022403\n\t.word 0x00830018\n\t.word 0x8E8200F0\n\t.word 0x00002012\n\t.word 0x02241823\n\t.word 0x00032100\n\t.word 0x0082001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A9520:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A9538:\n\t.word 0x00001012\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0x25080024\n\t.word 0xAFA80018\n\t.word 0xA642FFEE\n\t.word 0x86B0000C\n\t.word 0x26D60014\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C06859D\n\t.word 0xA242FFF9\n\t.word 0x02002021\n\t.word 0x0C06859D\n\t.word 0xA242FFFA\n\t.word 0xA242FFFB\n\t.word 0x24021000\n\t.word 0xA642FFFE\n\t.word 0x8FA80010\n\t.word 0x968200F8\n\t.word 0x2508FFFF\n\t.word 0xAFA80010\n\t.word 0xA6420000\n\t.word 0x1D00FF81\n\t.word 0x26520024\n\t.L801A95A0:\n\t.word 0x3C10801C\n\t.L801A95A4:\n\t.word 0x8E025FC0\n\t.word 0x00000000\n\t.word 0x8C5200BC\n\t.word 0x00000000\n\t.word 0x86440006\n\t.word 0x8C5500B8\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0xAE820088\n\t.word 0x86A30008\n\t.word 0x00000000\n\t.word 0xAE83007C\n\t.word 0x86A3000A\n\t.word 0x00000000\n\t.word 0xAE830080\n\t.word 0x86430012\n\t.word 0x00000000\n\t.word 0xAE830090\n\t.word 0x84450098\n\t.word 0x0C06A590\n\t.word 0x02402021\n\t.word 0x8E025FC0\n\t.word 0x00000000\n\t.word 0x8C4500C0\n\t.word 0x0C06A606\n\t.word 0x02402021\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x510 */

__asm__(".globl func_801A9640\nfunc_801A9640:\n\t.word 0x27BDFFC8\n\t.word 0x3C02801C\n\t.word 0xAFB50024\n\t.word 0x8C555FA4\n\t.word 0xAFB10014\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8493000A\n\t.word 0x8EB40088\n\t.word 0x1A60000F\n\t.word 0x24910014\n\t.word 0x24030001\n\t.L801A9684:\n\t.word 0x86220000\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE230000\n\t.L801A96AC:\n\t.word 0x2673FFFF\n\t.word 0x1E60FFF4\n\t.word 0x26310024\n\t.L801A96B8:\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400045\n\t.word 0x24910014\n\t.word 0x8EB00080\n\t.word 0x00000000\n\t.word 0x26020001\n\t.word 0x02020018\n\t.word 0x00003812\n\t.word 0x000710C0\n\t.word 0xAEA200F0\n\t.word 0x24020400\n\t.word 0x86900090\n\t.word 0x8493000A\n\t.word 0x00503023\n\t.word 0x26050400\n\t.word 0x24020C00\n\t.word 0x0050B823\n\t.word 0x1A600035\n\t.word 0x26160C00\n\t.word 0x24920024\n\t.L801A971C:\n\t.word 0x96230000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x96420002\n\t.word 0x00000000\n\t.word 0x30500FFF\n\t.word 0x0206102A\n\t.word 0x14400006\n\t.word 0x0217102A\n\t.word 0x00B0102A\n\t.word 0x14400003\n\t.word 0x0217102A\n\t.word 0x0806A5DE\n\t.word 0x34620002\n\t.L801A975C:\n\t.word 0x1440001E\n\t.word 0x02D0102A\n\t.word 0x1440001C\n\t.word 0x00000000\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x34420002\n\t.L801A9778:\n\t.word 0xA6220000\n\t.word 0xA640FFFA\n\t.word 0x8684008C\n\t.word 0x8650FFFC\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x86830094\n\t.word 0x00000000\n\t.word 0x00433021\n\t.word 0x8EA20080\n\t.word 0x00D02823\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A97B4:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A97CC:\n\t.word 0x00001012\n\t.word 0xA6400000\n\t.word 0xA642FFFE\n\t.L801A97D8:\n\t.word 0x26520024\n\t.word 0x2673FFFF\n\t.word 0x1E60FFCE\n\t.word 0x26310024\n\t.L801A97E8:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D8 */

__asm__(".globl func_801A9818\nfunc_801A9818:\n\t.word 0x27BDFFB0\n\t.word 0xAFB40038\n\t.word 0x0080A021\n\t.word 0xAFB00028\n\t.word 0x3C10801C\n\t.word 0xAFB30034\n\t.word 0x8E135FA4\n\t.word 0x26890014\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFA50054\n\t.word 0xAFA90014\n\t.word 0x8E92000C\n\t.word 0x0C068A92\n\t.word 0x00000000\n\t.word 0x8E055FA4\n\t.word 0x00000000\n\t.word 0x24A40040\n\t.word 0x0C068570\n\t.word 0x24A500E0\n\t.word 0x8E025FA4\n\t.word 0x8FB10054\n\t.word 0x24420040\n\t.word 0xAE620078\n\t.word 0x3C02801C\n\t.word 0x8C425FAC\n\t.word 0x8E5E0018\n\t.word 0x8C500074\n\t.word 0x1BC00015\n\t.word 0x3C02801C\n\t.L801A98A4:\n\t.word 0x96210000\n\t.word 0x96220002\n\t.word 0x96230004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA0E0000\n\t.word 0x26020004\n\t.word 0x48019800\n\t.word 0x00000000\n\t.word 0xA4410000\n\t.word 0x26310008\n\t.word 0x27DEFFFF\n\t.word 0x1FC0FFEE\n\t.word 0x26100008\n\t.word 0x3C02801C\n\t.L801A98F4:\n\t.word 0x8C425FC0\n\t.word 0x00000000\n\t.word 0x8C4400CC\n\t.word 0x0C06A17B\n\t.word 0x00000000\n\t.word 0x8E420008\n\t.word 0x869E000A\n\t.word 0x00521821\n\t.word 0x3C02801C\n\t.word 0x8C425FAC\n\t.word 0x24690004\n\t.word 0xAFA90018\n\t.word 0x8C57007C\n\t.word 0x8C420074\n\t.word 0x1BC000DF\n\t.word 0xAFA20010\n\t.word 0x266900B0\n\t.word 0xAFA9001C\n\t.word 0x266900C0\n\t.word 0x24760012\n\t.word 0xAFA90020\n\t.word 0x8FA90014\n\t.word 0x26F40018\n\t.word 0x25350008\n\t.L801A9954:\n\t.word 0x34020007\n\t.word 0xA2E20003\n\t.word 0x96C20004\n\t.word 0x00000000\n\t.word 0x34420020\n\t.word 0xA682FFFE\n\t.word 0x96C20002\n\t.word 0x00000000\n\t.word 0xA682FFF6\n\t.word 0x96C2FFF6\n\t.word 0x00000000\n\t.word 0xA682FFF4\n\t.word 0x96C2FFF8\n\t.word 0x00000000\n\t.word 0xA682FFFC\n\t.word 0x96C2FFFA\n\t.word 0x00000000\n\t.word 0xA6820004\n\t.word 0x8FA90014\n\t.word 0x00000000\n\t.word 0x85220000\n\t.word 0x00000000\n\t.word 0x14400026\n\t.word 0x3C032AAA\n\t.word 0x96C2FFFC\n\t.word 0x8FA90010\n\t.word 0x96C30000\n\t.word 0x8FA50018\n\t.word 0x00498821\n\t.word 0x00699021\n\t.word 0x96C2FFFE\n\t.word 0x8E260000\n\t.word 0x8E480000\n\t.word 0x00498021\n\t.word 0x8E070000\n\t.word 0x3C02801C\n\t.word 0xAE86FFF0\n\t.word 0xAE880000\n\t.word 0xAE87FFF8\n\t.word 0x8C445FA4\n\t.word 0x26E60004\n\t.word 0x0C01027E\n\t.word 0x248400E0\n\t.word 0x3C055555\n\t.word 0x34A55556\n\t.word 0x24020026\n\t.word 0xA282FFEF\n\t.word 0x96220004\n\t.word 0x96030004\n\t.word 0x96440004\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x00450018\n\t.word 0x26940020\n\t.word 0x02E02821\n\t.word 0x26F70020\n\t.word 0x000217C3\n\t.word 0x00004810\n\t.word 0x01223023\n\t.word 0x0806A71B\n\t.word 0x3C02801C\n\t.L801A9A48:\n\t.word 0x96A2FFFA\n\t.word 0x3463AAAB\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x00830018\n\t.word 0x000217C3\n\t.word 0x00004810\n\t.word 0x00091883\n\t.word 0x00621823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0x3C02801B\n\t.word 0x24423448\n\t.word 0x00042383\n\t.word 0x00822021\n\t.word 0x8C820000\n\t.word 0x8FA40014\n\t.word 0x0C06A73C\n\t.word 0xAE82FFEC\n\t.word 0x92A20010\n\t.word 0x267100C0\n\t.word 0x00021100\n\t.word 0xA66200B0\n\t.word 0x92A20011\n\t.word 0x8FA4001C\n\t.word 0x00021100\n\t.word 0xA66200B2\n\t.word 0x92A20012\n\t.word 0x02202821\n\t.word 0x00021100\n\t.word 0x0C0103F9\n\t.word 0xA66200B4\n\t.word 0x96A20018\n\t.word 0x8FA5001C\n\t.word 0x02202021\n\t.word 0xAE6200B8\n\t.word 0xAE6200B4\n\t.word 0x0C010159\n\t.word 0xAE6200B0\n\t.word 0x86A4000A\n\t.word 0x0C00FB59\n\t.word 0x00000000\n\t.word 0x86A30004\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0xAE6000D8\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0xAE6200D4\n\t.word 0x86A4000A\n\t.word 0x0C00FB8D\n\t.word 0x00000000\n\t.word 0x86A30004\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x02202821\n\t.word 0x02203021\n\t.word 0x8E640078\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0x0C00FF09\n\t.word 0xAE6200DC\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x86A6FFFC\n\t.word 0x86A7FFFE\n\t.word 0x96C2FFFC\n\t.word 0x86A80000\n\t.word 0x8FA90054\n\t.word 0x96C3FFFE\n\t.word 0x00498821\n\t.word 0x96220000\n\t.word 0x96C40000\n\t.word 0x00461023\n\t.word 0xA66200C0\n\t.word 0x96220002\n\t.word 0x00000000\n\t.word 0x00471023\n\t.word 0xA66200C2\n\t.word 0x96220004\n\t.word 0x00698021\n\t.word 0x00481023\n\t.word 0xA66200C4\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA66200C8\n\t.word 0x96020002\n\t.word 0x00000000\n\t.word 0x00471023\n\t.word 0xA66200CA\n\t.word 0x96020004\n\t.word 0x00899021\n\t.word 0x00481023\n\t.word 0xA66200CC\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA66200D0\n\t.word 0x96420002\n\t.word 0x00000000\n\t.word 0x00471023\n\t.word 0xA66200D2\n\t.word 0x96420004\n\t.word 0x266300C8\n\t.word 0x00481023\n\t.word 0xA66200D4\n\t.word 0x266200D0\n\t.word 0x8FA90020\n\t.word 0x00000000\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x26E30008\n\t.word 0x26E20010\n\t.word 0xE86C0000\n\t.word 0xE84D0000\n\t.word 0xEA8E0000\n\t.word 0x48019800\n\t.word 0x00000000\n\t.word 0xA5210000\n\t.word 0x02E02821\n\t.word 0x26940020\n\t.word 0x26F70020\n\t.word 0x3C02801C\n\t.word 0x966600C0\n\t.L801A9C6C:\n\t.word 0x8C425FA8\n\t.word 0x00061903\n\t.word 0x8C44004C\n\t.word 0x00033080\n\t.word 0x0C013561\n\t.word 0x00C42021\n\t.word 0x26D60014\n\t.word 0x8FA90018\n\t.word 0x26B50024\n\t.word 0x25290014\n\t.word 0xAFA90018\n\t.word 0x8FA90014\n\t.word 0x27DEFFFF\n\t.word 0x25290024\n\t.word 0x1FC0FF2B\n\t.word 0xAFA90014\n\t.L801A9CAC:\n\t.word 0x3C02801C\n\t.word 0x8C425FAC\n\t.word 0x00000000\n\t.word 0xAC57007C\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4D8 */

__asm__(".globl func_801A9CF0\nfunc_801A9CF0:\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x3C03801C\n\t.word 0x80420045\n\t.word 0x8C675FA4\n\t.word 0x14400048\n\t.word 0x00803021\n\t.word 0x94C30002\n\t.word 0x94C20000\n\t.word 0x24630001\n\t.word 0x30420002\n\t.word 0x10400016\n\t.word 0xA4C30002\n\t.word 0x84C2000A\n\t.word 0x8CE30080\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x1040002C\n\t.word 0x00000000\n\t.word 0x94C2000E\n\t.word 0x94C40010\n\t.word 0x94C3000C\n\t.word 0x00441021\n\t.word 0x00621821\n\t.word 0xA4C2000E\n\t.word 0x94C20014\n\t.word 0x94C40016\n\t.word 0xA4C3000C\n\t.word 0x94C3000A\n\t.word 0x00441021\n\t.word 0x24630001\n\t.word 0xA4C20014\n\t.word 0x0806A77A\n\t.word 0xA4C3000A\n\t.L801A9D78:\n\t.word 0x00031400\n\t.word 0x8CE3007C\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x10400017\n\t.word 0x00000000\n\t.word 0x94C4000E\n\t.word 0x94C20010\n\t.word 0x94C30014\n\t.word 0x94C50016\n\t.word 0x00822021\n\t.word 0x94C2000C\n\t.word 0x00651821\n\t.word 0xA4C4000E\n\t.word 0xA4C30014\n\t.word 0x00441021\n\t.word 0xA4C2000C\n\t.word 0x84C20002\n\t.word 0x8CE30090\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x94C20020\n\t.word 0x94C30022\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20020\n\t.L801A9DE8:\n\t.word 0x94C20012\n\t.word 0x94C40014\n\t.word 0x90C30018\n\t.word 0x90C5001B\n\t.word 0x00441021\n\t.word 0xA4C20012\n\t.word 0x90C20019\n\t.word 0x90C4001C\n\t.word 0x00651821\n\t.word 0xA0C30018\n\t.word 0x90C3001A\n\t.word 0x90C5001D\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA0C20019\n\t.word 0xA0C3001A\n\t.L801A9E28:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x140 */

void func_801A9E30(void) {
}

void func_801A9E38(void) {
    void SetRotMatrix(void *);
    extern u8 * D_801C5FC0;
    extern u8 D_801C6B10;
    u8 *p;
    u8 *basep;

    p = D_801C5FC0;
    basep = &D_801C6B10;
    SetRotMatrix(basep + (((*(u8 *)(p + 0xDE)) & 3) << 5));
}



































void func_801A9E74(void) {
    u8 *base;
    u8 *dst;
    s32 i;
    s32 scale;

    base = &D_801C6B10;
    base += (*(u8 *)(D_801C5FC0 + 0xDE) & 3) << 5;
    dst = D_801C5FA4 + 0xD0;
    for (i = 0; i < 0x14; i += 4) {
        *(s32 *)(dst + i) = *(s32 *)(base + i);
    }
    scale = *(s32 *)(D_801C5FC0 + 0xB8) << 4;
    *(s32 *)(D_801C5FA4 + 0xF8) = scale;
    *(s32 *)(D_801C5FA4 + 0xF4) = scale;
    *(s32 *)(D_801C5FA4 + 0xF0) = scale;
    ScaleMatrix(dst, D_801C5FA4 + 0xF0);
    SetRotMatrix(dst);
}


void func_801A9F1C(void) {
}

void func_801A9F24(void) {
}

void func_801A9F2C(void) {
}

extern void RotMatrix(void *, void *);
extern s32 MulMatrix2(s32, void *);

void func_801A9F34(void) {
    u8 *temp_s2, *temp_a0, *temp_s1;
    s32 temp_s0;

    temp_s2 = D_801C5FA4;
    temp_s0 = (s32)func_801A13B4(*(u16 *)(D_801C5FC0 + 0x9C));
    temp_a0 = temp_s2 + 0xC0;
    temp_s1 = D_801C5FA4 + 0xE0;
    *(s32 *)(temp_a0 + 0x10) = *(s16 *)(D_801C5FC0 + 0x8C) << 4;
    *(s32 *)(temp_a0 + 0x14) = *(s16 *)(D_801C5FC0 + 0x8E) << 4;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(u16 *)(temp_s2 + 0xC0) = 0x400;
    *(u16 *)(temp_a0 + 0x2) = 0;
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801C5FC0 + 0x90);
    RotMatrix(temp_a0, temp_s1);
    MulMatrix2(temp_s0, temp_s1);
    ScaleMatrix(temp_s1, temp_s2 + 0xD0);
    SetRotMatrix(temp_s1);
void func_801A9FF0(void) {
    u8 *base = D_801C5FA4;
    u8 *m = base + 0x20;
    void *rot = func_801A13B4(*(u16 *)(D_801C5FC0 + 0x9C));
    void *v;

    *(s32 *)(m + 0x10) = *(s16 *)(D_801C5FC0 + 0x8C) * 0x10;
    *(s32 *)(m + 0x14) = *(s16 *)(D_801C5FC0 + 0x8C) * 0x10;
    *(s32 *)(m + 0x18) = 0x1000;
    *(u16 *)(base + 0x20) = 0;
    *(u16 *)(m + 0x2) = *(u16 *)(D_801C5FC0 + 0x8E);
    *(u16 *)(m + 0x4) = *(u16 *)(D_801C5FC0 + 0x90);
    v = func_801A1440__a9ff0(m, 1);
    MulMatrix2__a9ff0(rot, v);
    ScaleMatrix(v, base + 0x30);
    SetRotMatrix(v);
}

extern u8 *D_801C5FC0;
extern u8 *D_801C5FA4;
extern void *func_801A13B4(u16);
extern void *func_801A1440__a9ff0(void *, s32) __asm__("func_801A1440");
extern void MulMatrix2__a9ff0(void *, void *) __asm__("MulMatrix2");
extern void ScaleMatrix(void *, void *);
extern void SetRotMatrix(void *);

void func_801A9FF0(void) {
    u8 *base = D_801C5FA4;
    u8 *m = base + 0x20;
    void *rot = func_801A13B4(*(u16 *)(D_801C5FC0 + 0x9C));
    void *v;

    *(s32 *)(m + 0x10) = *(s16 *)(D_801C5FC0 + 0x8C) * 0x10;
    *(s32 *)(m + 0x14) = *(s16 *)(D_801C5FC0 + 0x8C) * 0x10;
    *(s32 *)(m + 0x18) = 0x1000;
    *(u16 *)(base + 0x20) = 0;
    *(u16 *)(m + 0x2) = *(u16 *)(D_801C5FC0 + 0x8E);
    *(u16 *)(m + 0x4) = *(u16 *)(D_801C5FC0 + 0x90);
    v = func_801A1440__a9ff0(m, 1);
    MulMatrix2__a9ff0(rot, v);
    ScaleMatrix(v, base + 0x30);
    SetRotMatrix(v);
}

extern u8 D_801C6B10_o3[] __asm__("D_801C6B10");
extern void RotMatrix_o3(void *, void *) __asm__("RotMatrix");
extern s32 MulMatrix2_o3(void *, void *) __asm__("MulMatrix2");
extern void ScaleMatrix_o3(void *, void *) __asm__("ScaleMatrix");
extern void SetRotMatrix_o3(void *) __asm__("SetRotMatrix");

void func_801AA0A4(void) {
    u8 *p;
    u8 *q;
    u8 *a0;
    u8 *s0;
    s32 v;

    p = D_801C5FC0;
    q = D_801C5FA4;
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
    v = (s32)(D_801C6B10_o3 + (((*(u8 *)(p + 0xDE)) & 3) << 5));
    RotMatrix_o3(a0, s0);
    MulMatrix2_o3((void *)v, s0);
    ScaleMatrix_o3(s0, q + 0xD0);
    SetRotMatrix_o3(s0);
}

__asm__(".globl func_801AA15C\nfunc_801AA15C:\n\t.word 0x3C07801C\n\t.word 0x8CE25FA8\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801C\n\t.word 0x3C02801C\n\t.word 0x8C455FC0\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE25FA8\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C06843B\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C435FA4\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x0806A8C8\n\t.word 0xAC620000\n\t.L801AA238:\n\t.word 0x14820005\n\t.word 0x3C02801C\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L801AA24C:\n\t.word 0x3C02801C\n\t.L801AA250:\n\t.word 0x8C435FC0\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C11801C\n\t.L801AA260:\n\t.word 0x8E225FC0\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E235FC0\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801B\n\t.word 0x246334A8\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8E235FC0\n\t.word 0x8C445FA4\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C06A8CE\n\t.word 0xAC82009C\n\t.L801AA320:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_801AA338\nfunc_801AA338:\n\t.word 0x3C04801C\n\t.word 0x3C02801C\n\t.word 0x8C835FA4\n\t.word 0x8C425FAC\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C10801C\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L801AA38C:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F025FA4\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x0806A900\n\t.word 0x00591025\n\t.L801AA3B0:\n\t.word 0x8E035FC0\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F025FA4\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x0806A900\n\t.word 0x00591025\n\t.L801AA3E0:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L801AA400:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L801AA460:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L801AA4B0:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F025FA4\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F025FA4\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F085FA4\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E025FC0\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x0806A98A\n\t.word 0x3045FFFF\n\t.L801AA61C:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L801AA628:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x0806A99B\n\t.word 0x256B0028\n\t.L801AA650:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L801AA66C:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L801AA67C:\n\t.word 0x3C02801C\n\t.word 0x8C425FAC\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

void func_801AA69C(void) {
}

void func_801AA6A4(void) {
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
} Ent__b14_49;

extern u8 *D_801C5FC4__b14_49 __asm__("D_801C5FC4");
extern u8 *D_801C5FC0__b14_49 __asm__("D_801C5FC0");
extern void *func_801A1604__b14_49(s32) __asm__("func_801A1604");
extern void func_801A1188__b14_49(s32) __asm__("func_801A1188");

void func_801AA6AC(void) {
    s32 n;
    u8 *p;
    u8 *a0;
    Ent__b14_49 *e;

    n = *(s16 *)(D_801C5FC4__b14_49 + 2);
    p = func_801A1604__b14_49(n * 0x50 + 0x10);
    e = (Ent__b14_49 *)p;
    *(u32 *)(D_801C5FC0__b14_49 + 0xB8) = (u32)p;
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
    func_801A1188__b14_49(6);
    D_801C5FC4__b14_49 += 4;
}


__asm__(".globl func_801AA758\nfunc_801AA758:\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C10801C\n\t.word 0x8E025FC4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C635FAC\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C03801C\n\t.word 0x8E025FC4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806A9F3\n\t.word 0xAE025FC4\n\t.L801AA7C4:\n\t.word 0x3C02801C\n\t.word 0x8C485FC0\n\t.L801AA7CC:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AA7F4:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AA80C:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C02801C\n\t.word 0x8C425FC4\n\t.word 0x3C03801C\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C635FA4\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L801AA86C:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C02801C\n\t.word 0x8C435FC0\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C03801C\n\t.L801AA8EC:\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC625FC4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801AA910\nfunc_801AA910:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C14801C\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E825FA8\n\t.word 0x8E235FA4\n\t.word 0x8E045FC0\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8E235FA4\n\t.word 0x8E045FC0\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C15801C\n\t.word 0x3C02801B\n\t.word 0x245634D4\n\t.word 0x24B10058\n\t.L801AA9CC:\n\t.word 0x8E435FA4\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E825FA8\n\t.word 0xAEB05FC4\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806AB25\n\t.word 0x00000000\n\t.L801AAA38:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x0806AAB5\n\t.word 0xA630FFBA\n\t.L801AAA5C:\n\t.word 0x8EA25FC4\n\t.word 0x3C03801B\n\t.word 0x84500000\n\t.word 0x8E825FA8\n\t.word 0x246334E8\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E845FA8\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E425FA4\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA35FC4\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L801AAAD4:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801AAB90:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801AAB9C:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801AABBC:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801AABC8:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801AABE8:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801AABF4:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E425FA4\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L801AAC30:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L801AAC78:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L801AAC90:\n\t.word 0xAE22FFC0\n\t.L801AAC94:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E425FA4\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E425FA4\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E425FA4\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801C\n\t.word 0x24846B10\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L801AAD3C:\n\t.word 0x8E435FA4\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C06A8CE\n\t.word 0xAC62009C\n\t.L801AAD70:\n\t.word 0x8E435FA4\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L801AAD90:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

__asm__(".globl func_801AADBC\nfunc_801AADBC:\n\t.word 0x3C02801C\n\t.word 0x8C435FA4\n\t.word 0x00000000\n\t.word 0x8C650044\n\t.word 0x00000000\n\t.word 0x8CA20014\n\t.word 0x94640038\n\t.word 0x00021203\n\t.word 0x00441023\n\t.word 0xA46200A0\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA46200A2\n\t.word 0x8CA2001C\n\t.word 0x9464003C\n\t.word 0x00021203\n\t.word 0x00441023\n\t.word 0x03E00008\n\t.word 0xA46200A4"); /* 0x50 */

void func_801AAE0C(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    u8 *temp_s2;

    temp_s2 = *(u8 **)(D_801C5FA4 + 0x44);
    temp_s0 = (*(s32 *)(temp_s2 + 0x1C) >> 4) & 0xFFF;
    temp_s1 = *(s32 *)(temp_s2 + 0x14) >> 4;
    temp_s0_2 = (rcos(temp_s0) * temp_s1) >> 16;
    *(s16 *)(D_801C5FA4 + 0xA0) = *(u16 *)(temp_s2 + 0x42) + ((rsin(temp_s0) * temp_s1) >> 16) - *(u16 *)(D_801C5FA4 + 0x38);
    *(s16 *)(D_801C5FA4 + 0xA2) = *(u16 *)(temp_s2 + 0x44) + (*(s32 *)(temp_s2 + 0x18) >> 8);
    *(s16 *)(D_801C5FA4 + 0xA4) = *(u16 *)(temp_s2 + 0x46) + temp_s0_2 - *(u16 *)(D_801C5FA4 + 0x3C);
}

__asm__(".globl func_801AAED0\nfunc_801AAED0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x8E435FA4\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E435FA4\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AAF8C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AAFA4:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E445FA4\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB010:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB028:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E445FA4\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 * D_801C5FA4;
extern u8 * D_801C5FA8;
extern s32 D_801C5FC4;
void func_801AB084(void) {
    u8 *pa, *qa, *p;
    u16 v;
    pa = D_801C5FA4;
    qa = D_801C5FA8;
    p = *(u8 **)(pa + 0x44);
    *(u16 *)(p + 0) = 0;
    v = *(u16 *)(pa + 0x24);
    D_801C5FC4 = 0;
    *(u16 *)(qa + 0x3E) = v;
    *(s32 *)(p + 0x30) = 0;
    *(s32 *)(p + 0x8) = 0;
}

extern u8 *D_801C5FA8;
extern s32 D_801C5FC4;
void func_801AB0BC(void) {
    u8 *p = D_801C5FA8;
    u16 v = *(u16 *)(p + 0x4A);
    D_801C5FC4 += 2;
    *(u16 *)(p + 0x3E) = (v >> 8) << 7;
}

extern s32 D_801C5FC4;
void func_801AB0E8(void) {
    D_801C5FC4 += *(s16 *)(D_801C5FC4 + 0x2);
}


__asm__(".globl func_801AB108\nfunc_801AB108:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x3C03801C\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9444004A\n\t.word 0x8C625FA4\n\t.word 0x00000000\n\t.word 0x8C500044\n\t.word 0x0C06859D\n\t.word 0x00042202\n\t.word 0x000211C0\n\t.word 0x3C05801C\n\t.word 0x8CA45FC4\n\t.word 0x96030002\n\t.word 0x24840002\n\t.word 0xACA45FC4\n\t.word 0x00621821\n\t.word 0xA6030002\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801AB16C\nfunc_801AB16C:\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x00000000\n\t.word 0x9448004A\n\t.word 0x3C02801C\n\t.word 0x8C425FA4\n\t.word 0x31030300\n\t.word 0x8C440044\n\t.word 0x14600005\n\t.word 0x24020100\n\t.word 0x24830010\n\t.word 0x24070004\n\t.word 0x0806AC6E\n\t.word 0x24090008\n\t.L801AB1A4:\n\t.word 0x14620002\n\t.word 0x24830028\n\t.word 0x24830020\n\t.L801AB1B0:\n\t.word 0x24070002\n\t.word 0x00004821\n\t.L801AB1B8:\n\t.word 0x3C02801C\n\t.word 0x8C425FC4\n\t.word 0x00002821\n\t.word 0x00075080\n\t.word 0x11400016\n\t.word 0x24460002\n\t.word 0x240C7654\n\t.word 0x240B0002\n\t.word 0x00602021\n\t.L801AB1DC:\n\t.word 0x00081400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x84C30000\n\t.word 0x00000000\n\t.word 0x106C0006\n\t.word 0x00000000\n\t.word 0x10EB0003\n\t.word 0x01231004\n\t.word 0x0806AC83\n\t.word 0xAC820000\n\t.L801AB208:\n\t.word 0xA4820000\n\t.L801AB20C:\n\t.word 0x24C60002\n\t.L801AB210:\n\t.word 0x00084040\n\t.word 0x00A72821\n\t.word 0x00AA102A\n\t.word 0x1440FFEF\n\t.word 0x00872021\n\t.L801AB224:\n\t.word 0x3C02801C\n\t.word 0x03E00008\n\t.word 0xAC465FC4"); /* 0xC4 */

__asm__(".globl func_801AB230\nfunc_801AB230:\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801C\n\t.word 0x8C425FA4\n\t.word 0x32840300\n\t.word 0x8C430044\n\t.word 0x14800005\n\t.word 0x24020100\n\t.word 0x24630010\n\t.word 0x24130004\n\t.word 0x0806ACAA\n\t.word 0x24150008\n\t.L801AB28C:\n\t.word 0x14820003\n\t.word 0x00000000\n\t.word 0x0806ACA8\n\t.word 0x24630020\n\t.L801AB29C:\n\t.word 0x24630028\n\t.L801AB2A0:\n\t.word 0x24130002\n\t.word 0x0000A821\n\t.L801AB2A8:\n\t.word 0x3C02801C\n\t.word 0x8C425FC4\n\t.word 0x00008821\n\t.word 0x0013B080\n\t.word 0x12C0001D\n\t.word 0x24520002\n\t.word 0x24170002\n\t.word 0x00608021\n\t.L801AB2C8:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x1080000E\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x12770006\n\t.word 0x00402021\n\t.word 0x8E020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0x0806ACC6\n\t.word 0xAE020000\n\t.L801AB308:\n\t.word 0x96020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.L801AB318:\n\t.word 0x26520002\n\t.L801AB31C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0236102A\n\t.word 0x1440FFE7\n\t.word 0x02138021\n\t.L801AB330:\n\t.word 0x3C02801C\n\t.word 0xAC525FC4\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x138 */

__asm__(".globl func_801AB368\nfunc_801AB368:\n\t.word 0x00002821\n\t.word 0x3C02801C\n\t.word 0x24097654\n\t.word 0x8C425FC4\n\t.word 0x3C03801C\n\t.word 0x24460002\n\t.word 0x3C02801C\n\t.word 0x8C425FA4\n\t.word 0x8C635FA8\n\t.word 0x8C420044\n\t.word 0x9467004A\n\t.word 0x24480010\n\t.L801AB398:\n\t.word 0x00071400\n\t.word 0x0441000A\n\t.word 0x00000000\n\t.word 0x84C40000\n\t.word 0x00000000\n\t.word 0x10890005\n\t.word 0x01051021\n\t.word 0x8C430000\n\t.word 0x00042200\n\t.word 0x00641821\n\t.word 0xAC430000\n\t.L801AB3C4:\n\t.word 0x24C60002\n\t.L801AB3C8:\n\t.word 0x24A50004\n\t.word 0x28A20010\n\t.word 0x1440FFF1\n\t.word 0x00073840\n\t.word 0x3C02801C\n\t.word 0x03E00008\n\t.word 0xAC465FC4"); /* 0x7C */

typedef void (*Fn)(void);
extern Fn D_801B34D4[];
extern u8 *D_801C5FA4;
extern s32 D_801C5FC4;

void func_801AB3E4(void) {
    u8 *s = *(u8 **)(D_801C5FA4 + 0x44);
    u16 a4;
    s32 counter;
    u16 off3c;

    *(s16 *)(s + 0x42) = 0;
    *(u16 *)(s + 0x44) = 0;
    *(s16 *)(s + 0x46) = 0;
    D_801B34D4[*(s8 *)(s + 0x37)]();
    *(s16 *)(s + 0x42) = *(u16 *)(D_801C5FA4 + 0xA0) + *(u16 *)(D_801C5FA4 + 0x38);
    *(u16 *)(s + 0x44) = *(u16 *)(D_801C5FA4 + 0xA2);
    a4 = *(u16 *)(D_801C5FA4 + 0xA4);
    counter = D_801C5FC4;
    off3c = *(u16 *)(D_801C5FA4 + 0x3C);
    D_801C5FC4 = counter + 2;
    *(s16 *)(s + 0x46) = a4 + off3c;
}


extern u8 *D_801C5FA4;
void func_801AB48C(void) {
    *(u8*)(*(u8**)(D_801C5FA4 + 0x44) + 0x37) = 2;
    D_801C5FC4 += 2;
}

extern u8 * D_801C5FA4;
extern u8 * D_801C5FC0;
extern s32 D_801C5FC4;
void func_801AB4BC(void) {
    u8 *p;
    u16 val;
    p = (u8 *)(*(s32 *)((u8 *)D_801C5FA4 + 0x44));
    *(u8 *)(p + 0x37) = 3;
    *(u16 *)(D_801C5FC0 + 0xB6) = (val = *(u16 *)((u8 *)((u8 *)D_801C5FC4) + 2), ((u8 *)D_801C5FC4) += 4, val);
}

__asm__(".globl func_801AB4F4\nfunc_801AB4F4:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801C\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8C425FA8\n\t.word 0x8E235FA4\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9445004A\n\t.word 0x8C700044\n\t.word 0x30A200FF\n\t.word 0x2442FFF9\n\t.word 0x00052202\n\t.word 0x0C0685DA\n\t.word 0xA202004A\n\t.word 0x8E245FA4\n\t.word 0x00000000\n\t.word 0x8C8300FC\n\t.word 0x00402821\n\t.word 0xAE050008\n\t.word 0xAE05000C\n\t.word 0xAE03004C\n\t.word 0x8CA50000\n\t.word 0x8C8200FC\n\t.word 0x3C04801C\n\t.word 0x00A21021\n\t.word 0xAE020030\n\t.word 0x3C02801C\n\t.word 0x8C435FC0\n\t.word 0x8C825FC4\n\t.word 0x946300CA\n\t.word 0x24420002\n\t.word 0xAC825FC4\n\t.word 0xA6030034\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

void func_801AB594(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801C5FA4 + 0x44);
    dst[0x38] = *(u16 *)(D_801C5FA8 + 0x4A) >> 8;
    v = *(u16 *)(D_801C5FC4 + 0x2);
    dst[0x39] = v;
    dst[0x3A] = v >> 8;
    D_801C5FC4 = D_801C5FC4 + 4;
}
; /* 0x54 */

void func_801AB5E8(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801C5FA4 + 0x44);
    dst[0x3C] = *(u16 *)(D_801C5FA8 + 0x4A) >> 8;
    v = *(u16 *)(D_801C5FC4 + 0x2);
    dst[0x3D] = v;
    dst[0x3E] = v >> 8;
    D_801C5FC4 = D_801C5FC4 + 4;
}
; /* 0x54 */

__asm__(".globl func_801AB63C\nfunc_801AB63C:\n\t.word 0x27BDFFE0\n\t.word 0x3C03801C\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E225FC4\n\t.word 0x8C635FA4\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x84460094\n\t.word 0x8E040014\n\t.word 0x84470098\n\t.word 0x8E05001C\n\t.word 0x00063200\n\t.word 0x0C068865\n\t.word 0x00073A00\n\t.word 0x8E235FC4\n\t.word 0x00021100\n\t.word 0xAE02001C\n\t.word 0x24630004\n\t.word 0xAE235FC4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801AB6B4(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801C5FC4;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

__asm__(".globl func_801AB710\nfunc_801AB710:\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022202\n\t.word 0x3C02801C\n\t.word 0x8C425FA4\n\t.word 0x30830080\n\t.word 0x8C500044\n\t.word 0x10600004\n\t.word 0x00000000\n\t.word 0x0C0685B3\n\t.word 0x3084007F\n\t.word 0x00402021\n\t.L801AB754:\n\t.word 0x8E03000C\n\t.word 0x000410C0\n\t.word 0x00621821\n\t.word 0xAE030008\n\t.word 0x8C640000\n\t.word 0x8E02004C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x3C04801C\n\t.word 0xAE020030\n\t.word 0x8C825FC4\n\t.word 0x94630004\n\t.word 0x24420002\n\t.word 0xAC825FC4\n\t.word 0xA6030034\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801AB7A4\nfunc_801AB7A4:\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x8C845FA4\n\t.word 0x24420002\n\t.word 0xAC625FC4\n\t.word 0x8C830044\n\t.word 0x24027F80\n\t.word 0x03E00008\n\t.word 0xA4620034"); /* 0x28 */

__asm__(".globl func_801AB7CC\nfunc_801AB7CC:\n\t.word 0x3C02801C\n\t.word 0x8C425FC4\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00009821\n\t.word 0x24520094\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x8C635FA4\n\t.word 0x9442004A\n\t.word 0x8C630044\n\t.word 0x00028840\n\t.word 0x24700014\n\t.L801AB81C:\n\t.word 0x00111400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x10800007\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x8E030000\n\t.word 0x00021200\n\t.word 0x00621821\n\t.word 0xAE030000\n\t.L801AB850:\n\t.word 0x26100004\n\t.word 0x26520002\n\t.word 0x26730001\n\t.word 0x2A620003\n\t.word 0x1440FFEE\n\t.word 0x00118840\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC625FC4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

__asm__(".globl func_801AB89C\nfunc_801AB89C:\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9450004A\n\t.word 0x8E225FA4\n\t.word 0x00108202\n\t.word 0x8C520044\n\t.word 0x0C0686C5\n\t.word 0x02002021\n\t.word 0x8E225FA4\n\t.word 0x00000000\n\t.word 0x944200FC\n\t.word 0x02002021\n\t.word 0x0C0686E3\n\t.word 0xA6420040\n\t.word 0x3C04801C\n\t.word 0x8C835FC4\n\t.word 0xA6420048\n\t.word 0x24630002\n\t.word 0xAC835FC4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_801AB91C\nfunc_801AB91C:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C425FC4\n\t.word 0x8C635FA4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C635FA8\n\t.word 0x00402021\n\t.word 0x8462004A\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x24860094\n\t.word 0x26070010\n\t.word 0x0806AE60\n\t.word 0x2486008C\n\t.L801AB978:\n\t.word 0x26070014\n\t.word 0x00052840\n\t.L801AB980:\n\t.word 0x00002021\n\t.L801AB984:\n\t.word 0x00051400\n\t.word 0x04410005\n\t.word 0x00E41821\n\t.word 0x84C20000\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xAC620000\n\t.L801AB9A0:\n\t.word 0x24C60002\n\t.word 0x24840004\n\t.word 0x28820010\n\t.word 0x1440FFF5\n\t.word 0x00052840\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC625FC4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_801AB9DC\nfunc_801AB9DC:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C425FC4\n\t.word 0x8C635FA4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x26100022\n\t.word 0x3C03801C\n\t.word 0x8C635FA8\n\t.word 0x24460094\n\t.word 0x9462004A\n\t.word 0x00002021\n\t.word 0x00022840\n\t.L801ABA20:\n\t.word 0x00051400\n\t.word 0x04410004\n\t.word 0x00C41021\n\t.word 0x84430000\n\t.word 0x02041021\n\t.word 0xA4430000\n\t.L801ABA38:\n\t.word 0x24840002\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x00052840\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC625FC4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801ABA70(void) {
}

__asm__(".globl func_801ABA78\nfunc_801ABA78:\n\t.word 0x3C05801C\n\t.word 0x3C06801C\n\t.word 0x8CA35FA4\n\t.word 0x8CC25FAC\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C04801C\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x24916050\n\t.word 0x00511021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1062004E\n\t.word 0x3C14801C\n\t.word 0x00A08021\n\t.word 0x3C15801C\n\t.word 0x00C09821\n\t.word 0x3C02801B\n\t.word 0x24523548\n\t.L801ABAE8:\n\t.word 0x8E025FA4\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8E835FA8\n\t.word 0x02221021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8E845FA8\n\t.word 0x8E655FAC\n\t.word 0x90820042\n\t.word 0x8CA30090\n\t.word 0x00021200\n\t.word 0x00433021\n\t.word 0x94C20048\n\t.word 0x8C830038\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0xAC82004C\n\t.word 0x94C2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400019\n\t.word 0xAEA65FC0\n\t.word 0x8E035FA4\n\t.word 0x8CA2007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8CA200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E635FAC\n\t.word 0x8E045FA4\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x0806AEF7\n\t.word 0xAC62007C\n\t.L801ABBAC:\n\t.word 0x8CA2007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L801ABBDC:\n\t.word 0x8E035FA4\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02221021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FFB9\n\t.word 0x00000000\n\t.L801ABC08:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

extern s32 D_801C5FC4;

void func_801ABC30(void) {
    D_801C5FC4 += 2;
}

extern s32 D_801C5FC4;
void func_801ABC48(void) {
    D_801C5FC4 += *(s16 *)(D_801C5FC4 + 0x2);
}


__asm__(".globl func_801ABC68\nfunc_801ABC68:\n\t.word 0x3C08801C\n\t.word 0x3C05801C\n\t.word 0x8CA35FA8\n\t.word 0x8D025FC0\n\t.word 0x90630043\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90440044\n\t.word 0x3C07801C\n\t.word 0x24830001\n\t.word 0x00042600\n\t.word 0x00042583\n\t.word 0xA0430044\n\t.word 0x8CE35FC4\n\t.word 0x8CA25FA8\n\t.word 0x8D055FC0\n\t.word 0x90420043\n\t.word 0x24660004\n\t.word 0x000210C0\n\t.word 0x00451021\n\t.word 0x84650002\n\t.word 0x00441021\n\t.word 0xAC460024\n\t.word 0x00651821\n\t.word 0x03E00008\n\t.word 0xACE35FC4"); /* 0x68 */

void func_801ABCD0(void) {
    u8 v;
    u8 *b = D_801C5FC0;
    u8 *q = b + D_801C5FA8[0x43];
    v = *(u8 *)(q + 0x44) - 1;
    *(u8 *)(q + 0x44) = v;
    D_801C5FC4 = *(s32 *)(D_801C5FC0 + D_801C5FA8[0x43] * 8 + ((s32)(v << 24) >> 22) + 0x24);
}

void func_801ABD2C(void) {
    u16 shift = *(u16 *)((u8 *)D_801C5FA8 + 0x4A);
    u8 *dst = D_801C5FC0 + (shift >> 14);
    register s32 val asm("a0");

    val = *(s16 *)((u8 *)D_801C5FC4 + 0x2);
    *(s8 *)(dst + 0x20) = val;
    D_801C5FC4 += 4;
}



































extern s32 D_801C5FC4;

void func_801ABD6C(void) {
    D_801C5FC4 += 4;
}

extern s32 D_801C5FC4;

void func_801ABD84(void) {
    D_801C5FC4 += 4;
}

extern s32 D_801C5FC4;
extern u8 * D_801C5FB4;
void func_801ABD9C(void) {
    s16 a = *(s16 *)((u8 *)D_801C5FC4 + 2);
    s32 b = *(s16 *)((u8 *)D_801C5FC4 + 4);
    *(u8 *)((u8 *)((s16 *)D_801C5FB4) + a + 0x14) = b;
    D_801C5FC4 += 6;
}

void func_801ABDD0(void) {

    register s32 a0 asm("a0");
    u8 *dst = D_801C5FC0 + (*(u16 *)(D_801C5FA8 + 0x4A) >> 14);
    u8 v = *(u8 *)(dst + 0x20) - 1;
    *(u8 *)(dst + 0x20) = v;
    if ((v << 24) != 0) { a0 = *(s16 *)(D_801C5FC4 + 2); D_801C5FC4 += a0; }
    else D_801C5FC4 += 4;
}


void func_801ABE30(void) {
    register s32 *p asm("a0");
    s16 a;
    u8 *dst;
    u8 v;
    s16 add;

    p = &D_801C5FC4;
    a = *(s16 *)(*p + 2);
    dst = D_801C5FB4 + a;
    v = *(u8 *)(dst + 0x14) - 1;
    *(u8 *)(dst + 0x14) = v;
    if ((v << 24) != 0) {
        add = *(s16 *)(*p + 4);
        *p += add;
    } else *p += 6;
}

__asm__(".globl func_801ABE90\nfunc_801ABE90:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C825FC4\n\t.word 0x8C655FC0\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC825FC4\n\t.word 0x03E00008\n\t.word 0xA4A30012"); /* 0x24 */

extern u8 *D_801C5FC0;
extern s32 D_801C5FC4;
void func_801ABEB4(void) {
    u8 *p = D_801C5FC0;
    u32 b = *(u8 *)(p + 0x1B);
    u32 v = *(u16 *)(D_801C5FC4 + 2);
    D_801C5FC4 += 4;
    *(u16 *)(p + 0x12) = v + b;
}

void func_801ABEE0(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801C5FC4;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_801ABF3C(void) {
}

void func_801ABF44(void) {
}

extern u8 *D_801C5FA8;
extern u8 *D_801C5FAC__b3w5 __asm__("D_801C5FAC");
extern u8 *D_801C5FB4;
extern u8 *D_801C5FC0;
extern s32 D_801C5FC4;

void func_801ABF4C(void) {
    u16 temp = *(u16 *)(D_801C5FA8 + 0x4A);

    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}


    if (temp & 0x8000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = **(u8 **)(D_801C5FAC__b3w5 + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FC4 + 2);
        D_801C5FC4 += 2;
    } else {
        *(u8 *)(D_801C5FC0 + 0x1B) = *(u8 *)(D_801C5FB4 + 0x48);
    }
    D_801C5FC4 += 2;
}

extern s32 D_801C5FC4;

void func_801ABFF4(void) {
    D_801C5FC4 += 2;
}

extern s16 *D_801C5FBC;
void func_801AC00C(void) {
    (*(u8 *)((u8 *)((u8 *)D_801C5FBC) + 0x6)) = (u8) (*(u8 *)((u8 *)((u8 *)D_801C5FC4) + 0x2));
    D_801C5FC4 += 4;
}

__asm__(".globl func_801AC03C\nfunc_801AC03C:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C825FC4\n\t.word 0x8C655FC0\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC825FC4\n\t.word 0x03E00008\n\t.word 0xA4A30048"); /* 0x24 */

void func_801AC060(void) {
}

__asm__(".globl func_801AC068\nfunc_801AC068:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025FC4\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8E055FC4\n\t.word 0x8C425FC0\n\t.word 0x84A40004\n\t.word 0x24A30006\n\t.word 0xAC4300B8\n\t.word 0xAC4000BC\n\t.word 0xAC4000C0\n\t.word 0xAC4000C4\n\t.word 0x00042040\n\t.word 0x24840006\n\t.word 0x00A42821\n\t.word 0xAE055FC4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801AC0D0\nfunc_801AC0D0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025FC4\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8E045FC4\n\t.word 0x8C455FC0\n\t.word 0x84830004\n\t.word 0x24820006\n\t.word 0xACA200B8\n\t.word 0xACA000BC\n\t.word 0x00031840\n\t.word 0x24630006\n\t.word 0x00832021\n\t.word 0xAE045FC4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_801AC130(void) {
}

void func_801AC138(void) {
}

__asm__(".globl func_801AC140\nfunc_801AC140:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C425FAC\n\t.word 0x8C635FC0\n\t.word 0x8C4200CC\n\t.word 0x9066001B\n\t.word 0x90430010\n\t.word 0x8C440008\n\t.word 0x18600008\n\t.word 0x3C02801C\n\t.L801AC168:\n\t.word 0x90850000\n\t.word 0x00000000\n\t.word 0x10A60003\n\t.word 0x2463FFFF\n\t.word 0x1C60FFFB\n\t.word 0x24840018\n\t.L801AC180:\n\t.word 0x3C02801C\n\t.L801AC184:\n\t.word 0x8C425FA8\n\t.word 0x90860003\n\t.word 0x9442004A\n\t.word 0x90850002\n\t.word 0x00021A42\n\t.word 0x24020002\n\t.word 0x10620023\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620024\n\t.word 0x30C20004\n\t.word 0x0806B094\n\t.word 0x00000000\n\t.L801AC1BC:\n\t.word 0x24020003\n\t.word 0x10620015\n\t.word 0x24020004\n\t.word 0x14620021\n\t.word 0x30C20004\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x3C04800F\n\t.word 0x9043001B\n\t.word 0x2484D148\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C42001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400013\n\t.word 0x3C03801C\n\t.word 0x0806B09B\n\t.word 0x00000000\n\t.L801AC218:\n\t.word 0x30C20002\n\t.word 0x1440000E\n\t.word 0x3C03801C\n\t.word 0x0806B09B\n\t.word 0x00000000\n\t.L801AC22C:\n\t.word 0x30A20008\n\t.word 0x14400009\n\t.word 0x3C03801C\n\t.word 0x0806B09B\n\t.word 0x00000000\n\t.L801AC240:\n\t.word 0x14400005\n\t.word 0x3C03801C\n\t.word 0x0806B09B\n\t.word 0x00000000\n\t.L801AC250:\n\t.word 0x14400006\n\t.word 0x3C03801C\n\t.L801AC258:\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x0806B09E\n\t.word 0x00461021\n\t.L801AC26C:\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801AC278:\n\t.word 0x03E00008\n\t.word 0xAC625FC4"); /* 0x140 */

__asm__(".globl func_801AC280\nfunc_801AC280:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C425FA8\n\t.word 0x8C635FAC\n\t.word 0x9442004A\n\t.word 0x8C6500C0\n\t.word 0x00022242\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x28820003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10820018\n\t.word 0x3C02801C\n\t.word 0x0806B0CC\n\t.word 0x00000000\n\t.L801AC2C0:\n\t.word 0x24020003\n\t.word 0x1482001A\n\t.word 0x3C02801C\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400020\n\t.word 0x30620002\n\t.word 0x14400019\n\t.word 0x3C03801C\n\t.word 0x0806B0D8\n\t.word 0x00000000\n\t.L801AC2F0:\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400017\n\t.word 0x30620002\n\t.word 0x14400016\n\t.word 0x3C03801C\n\t.word 0x0806B0D2\n\t.word 0x00000000\n\t.L801AC314:\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x1082000E\n\t.word 0x3C03801C\n\t.word 0x0806B0D2\n\t.word 0x00000000\n\t.L801AC330:\n\t.word 0x8C425FAC\n\t.word 0x00000000\n\t.word 0x904200D0\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.L801AC348:\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0806B0DB\n\t.word 0x00441021\n\t.L801AC35C:\n\t.word 0x3C03801C\n\t.L801AC360:\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801AC36C:\n\t.word 0x03E00008\n\t.word 0xAC625FC4"); /* 0xF4 */

extern s32 D_801C5FC4;
extern s16 * D_801C5FAC;
s32 func_801AC374(void) {
    s32 p, delta, q;
    p = D_801C5FC4;
    delta = *(s16 *)(p + 2);
    D_801C5FC4 = p + 4;
    q = (s32)((u8 *)D_801C5FAC);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

__asm__(".globl func_801AC3A4\nfunc_801AC3A4:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C425FC4\n\t.word 0x8C635FA8\n\t.word 0x94460002\n\t.word 0x94420004\n\t.word 0x9463004A\n\t.word 0x00021400\n\t.word 0x00C23025\n\t.word 0x30628000\n\t.word 0x10400007\n\t.word 0x27BDFFF8\n\t.word 0x3C02801C\n\t.word 0x8C455A44\n\t.word 0x00000000\n\t.word 0x8CA2001C\n\t.word 0x0806B0FD\n\t.word 0x00A22821\n\t.L801AC3EC:\n\t.word 0x3C02801A\n\t.word 0x24450000\n\t.L801AC3F4:\n\t.word 0x30627000\n\t.word 0x00021B03\n\t.word 0x24020001\n\t.word 0x10620005\n\t.word 0x24020002\n\t.word 0x10620008\n\t.word 0x3C02801C\n\t.word 0x0806B11D\n\t.word 0x00000000\n\t.L801AC418:\n\t.word 0x3C02801C\n\t.word 0x8C435FAC\n\t.word 0x00C51021\n\t.word 0x0806B121\n\t.word 0xAC6200B8\n\t.L801AC42C:\n\t.word 0x8C445FAC\n\t.word 0x00C51021\n\t.word 0xAC8200D4\n\t.word 0x3C02801C\n\t.word 0x8C425FC4\n\t.word 0x3C03801C\n\t.word 0x84420006\n\t.word 0x8C635FA8\n\t.word 0x000231C0\n\t.word 0xAC8600DC\n\t.word 0x80620041\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x8C8200D4\n\t.word 0x00003812\n\t.word 0x00471021\n\t.word 0x0806B121\n\t.word 0xAC8200D8\n\t.L801AC474:\n\t.word 0x8C435FAC\n\t.word 0x00C51021\n\t.word 0xAC620074\n\t.word 0xAC620070\n\t.L801AC484:\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAC625FC4\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

extern u8 *D_801C5FA8;
extern u8 *D_801C5FC0;
extern s32 D_801C5FC4;
extern void func_800C00D8(u8 *, s32);
extern void func_800BFE1C(u8 *);

void func_801AC4A4(void) {
    u8 *ptr;
    s32 count, id;
    u8 *a0;

    a0 = *(u8 **)((u8 *)D_801C5FAC + 0xCC);
    ptr = *(u8 **)(a0 + 8);
    count = *(s8 *)(a0 + 0x10);
    if (*(u16 *)(D_801C5FA8 + 0x4A) >> 12 == 8) {
        func_800C00D8(ptr, count);
    } else {
        id = *(u8 *)(D_801C5FC0 + 0x1B);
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
    D_801C5FC4 += 2;
}


void func_801AC548(void) {
}

__asm__(".globl func_801AC550\nfunc_801AC550:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431821\n\t.word 0x00003021\n\t.word 0x3C02801C\n\t.word 0x00042040\n\t.word 0x8C425FB4\n\t.word 0x2484004E\n\t.word 0x18A0000F\n\t.word 0x00442021\n\t.L801AC58C:\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.L801AC5B0:\n\t.word 0x24840002\n\t.word 0x24C60001\n\t.word 0x00C5102A\n\t.word 0x1440FFF3\n\t.word 0x2463009C\n\t.L801AC5C4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801B3100:\n\t.word .L801AC6E4\n\t.word .L801AC6D4\n\t.word .L801AC678\n\t.word .L801AC66C\n\t.word .L801AC640\n\t.section .text\n\t.globl func_801AC5CC\n\tfunc_801AC5CC:\n\t.word 0x3C02801C\n\t.word 0x8C425FAC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L801AC5FC:\n\t.word 0x3C02801C\n\t.word 0x8C425FC4\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801B\n\t.word 0x24423100\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801AC640:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L801AC64C:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806B1D9\n\t.word 0x3C03801C\n\t.L801AC66C:\n\t.word 0x00002021\n\t.word 0x0806B1D6\n\t.word 0x24050007\n\t.L801AC678:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x0806B1A4\n\t.word 0x24050003\n\t.L801AC68C:\n\t.word 0x24050004\n\t.L801AC690:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L801AC6B4:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806B1D9\n\t.word 0x3C03801C\n\t.L801AC6D4:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x0806B1D6\n\t.word 0x24050004\n\t.L801AC6E4:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x0806B1BF\n\t.word 0x24050003\n\t.L801AC6F4:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L801AC6FC:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L801AC720:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806B1D9\n\t.word 0x3C03801C\n\t.L801AC740:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L801AC748:\n\t.word 0x00002021\n\t.word 0x0806B1D6\n\t.word 0x24050003\n\t.L801AC754:\n\t.word 0x24050004\n\t.L801AC758:\n\t.word 0x0C06B154\n\t.word 0x00000000\n\t.L801AC760:\n\t.word 0x3C03801C\n\t.L801AC764:\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC625FC4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x200 + table */

void func_801AC780(void) {
}

__asm__(".globl func_801AC788\nfunc_801AC788:\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801B\n\t.word 0x24423118\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x0806B270\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C505A40\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x0806B270\n\t.word 0x3C03801C\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x24060080\n\t.word 0x8C425FC4\n\t.word 0x8C705A40\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C03801C\n\t.word 0x8C645FB4\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x0806B26F\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C12801C\n\t.L801AC858:\n\t.word 0x8E435FB4\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L801AC87C:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C03801C\n\t.word 0x0806B270\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x0806B26F\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x0806B270\n\t.word 0x3C03801C\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x0806B270\n\t.word 0x3C03801C\n\t.L801AC938:\n\t.word 0x3C02801C\n\t.word 0x8C425FBC\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C445FC0\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C02801C\n\t.word 0x9483008E\n\t.word 0x8C445FC4\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L801AC9BC:\n\t.word 0x3C03801C\n\t.L801AC9C0:\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC625FC4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

void func_801AC9EC(void) {
    extern s32 D_801C5FC4;
    extern u8 *D_801C5FC0;
    s32 p2, w;
    u8 *p1 = D_801C5FC0;
    p2 = D_801C5FC4;
    {
        s32 t = *(s16 *)(p2 + 2);
        p2 += 6;
        *(s32 *)(p1 + (t << 2) + 0xB8) = p2;
    }
    w = (*(s16 *)(D_801C5FC4 + 4) << 1) + 6;
    D_801C5FC4 += w;
}

__asm__(".globl func_801ACA34\nfunc_801ACA34:\n\t.word 0x3C02801C\n\t.word 0x8C425FC4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400007\n\t.word 0x3C02801C\n\t.word 0x8C435FBC\n\t.word 0x30847FFF\n\t.word 0x94620008\n\t.word 0x00042027\n\t.word 0x0806B2A0\n\t.word 0x00441024\n\t.L801ACA6C:\n\t.word 0x8C435FBC\n\t.word 0x00000000\n\t.word 0x94620008\n\t.word 0x30847FFF\n\t.word 0x00441025\n\t.L801ACA80:\n\t.word 0xA4620008\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC625FC4"); /* 0x68 */

void func_801ACA9C(void) {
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
    extern u8 *D_801C5FC0;
    extern s32 D_801C5FC4;
    extern D D_800F02C0;
    u16 a, b, c;

    a = ((S *)D_801C5FC0)->unk94;
    D_801C5FC4 += 2;
    D_800F02C0.unk0 = a;
    b = ((S *)D_801C5FC0)->unk96;
    c = ((S *)D_801C5FC0)->unk98;
    D_800F02C0.unk2 = b;
    D_800F02C0.unk4 = c;
}

__asm__(".globl func_801ACAD8\nfunc_801ACAD8:\n\t.word 0x3C04801C\n\t.word 0x90826E8C\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x8C635FA8\n\t.word 0x944200C8\n\t.word 0x0806B324\n\t.word 0xA462003E\n\t.L801ACB08:\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA0826E8C\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C02801C\n\t.word 0x30637FFF\n\t.word 0x8C425FAC\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C02801C\n\t.word 0x30C6001F\n\t.word 0x0806B30F\n\t.word 0x24C6016B\n\t.L801ACB54:\n\t.word 0x3C02801C\n\t.word 0x8C425FC4\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C02801C\n\t.word 0x8C425FAC\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x0806B303\n\t.word 0x3C02801C\n\t.L801ACB8C:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C02801C\n\t.word 0x3063007F\n\t.word 0x24425A40\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x0806B302\n\t.word 0x00A72821\n\t.L801ACBB8:\n\t.word 0x24425A40\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801B\n\t.word 0x2442314C\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L801ACC08:\n\t.word 0x3C02801C\n\t.L801ACC0C:\n\t.word 0x8C445FAC\n\t.word 0x3C03801C\n\t.word 0x908200A2\n\t.word 0x24635A40\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C02801C\n\t.L801ACC3C:\n\t.word 0x3C07801B\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C425FAC\n\t.word 0x24E7CCA0\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x0806B323\n\t.word 0x24420004\n\t.L801ACC80:\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L801ACC8C:\n\t.word 0xAC625FC4\n\t.L801ACC90:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern u8 D_801C6E8C;

void func_801ACCA0(void) {
    D_801C6E8C = 0;
}

void func_801ACCAC(void) {
    (*(u8 *)((u8 *)((u8 *)D_801C5FAC) + 0xA2)) = (u8) (*(u8 *)((u8 *)((u8 *)D_801C5FC4) + 0x2));
    D_801C5FC4 += 4;
}

__asm__(".globl func_801ACCDC\nfunc_801ACCDC:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801C\n\t.word 0x90436E8D\n\t.word 0x24456E8D\n\t.word 0x14600008\n\t.word 0xAFBF0010\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x8C635FA8\n\t.word 0x944200C8\n\t.word 0x0806B34F\n\t.word 0xA462003E\n\t.L801ACD10:\n\t.word 0x3C02801C\n\t.word 0x8C425FAC\n\t.word 0x00000000\n\t.word 0x8C4400B8\n\t.word 0x0C02CBFE\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC625FC4\n\t.L801ACD3C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern u8 D_801C6E8D;

void func_801ACD4C(void) {
    if (D_801C6E8C == 0) {
        if (D_801C6E8D != 0) {
            D_801C5FC4 += 2;
            return;
        }
    }
    *(u16 *)(D_801C5FA8 + 0x3E) = *(u16 *)(D_801C5FC0 + 0xC8);
}


__asm__(".globl func_801ACDAC\nfunc_801ACDAC:\n\t.word 0x3C05801C\n\t.word 0x8CA35FA8\n\t.word 0x00000000\n\t.word 0x9464004A\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400002\n\t.word 0x2402FFFF\n\t.word 0xA0620045\n\t.L801ACDD0:\n\t.word 0x30824000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA25FA8\n\t.word 0x00000000\n\t.word 0xA0400045\n\t.L801ACDE8:\n\t.word 0x8CA25FA8\n\t.word 0x3C03801C\n\t.word 0x90440044\n\t.word 0x24635FD0\n\t.word 0x00831821\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x34420080\n\t.word 0xA0620000\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC625FC4"); /* 0x78 */

extern u16 D_800EF724;
extern s32 D_801C5FC4;

void func_801ACE24(void) {
    D_800EF724 |= 0x8000;
    D_801C5FC4 += 2;
}

__asm__(".globl func_801ACE48\nfunc_801ACE48:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x3C06801C\n\t.word 0x8C425FC0\n\t.word 0x8C655FB4\n\t.word 0x9044001B\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x00041880\n\t.word 0x00651821\n\t.word 0x00042040\n\t.word 0x00852021\n\t.word 0x9442004A\n\t.word 0x24050001\n\t.word 0x00023B02\n\t.word 0x8CC25FC4\n\t.word 0x8C660060\n\t.word 0x84430002\n\t.word 0x8482004E\n\t.word 0x10E50010\n\t.word 0x00431024\n\t.word 0x28E20002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10E00008\n\t.word 0x00000000\n\t.word 0x0806B3BD\n\t.word 0x3C03801C\n\t.L801ACEB8:\n\t.word 0x24020008\n\t.word 0x10E20008\n\t.word 0x00000000\n\t.word 0x0806B3BD\n\t.word 0x3C03801C\n\t.L801ACECC:\n\t.word 0x94C20000\n\t.word 0x0806B3BB\n\t.word 0x00431025\n\t.L801ACED8:\n\t.word 0x14400005\n\t.word 0x00000000\n\t.L801ACEE0:\n\t.word 0x94C20000\n\t.word 0x00031827\n\t.word 0x00431024\n\t.L801ACEEC:\n\t.word 0xA4C20000\n\t.L801ACEF0:\n\t.word 0x3C03801C\n\t.L801ACEF4:\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC625FC4"); /* 0xC0 */

__asm__(".globl func_801ACF08\nfunc_801ACF08:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C425FC4\n\t.word 0x8C635FC0\n\t.word 0x8C845FB4\n\t.word 0x84450002\n\t.word 0x3C02801C\n\t.word 0x9063001B\n\t.word 0x8C425FA8\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C03801C\n\t.word 0x0806B3E4\n\t.word 0x00000000\n\t.L801ACF68:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.L801ACF7C:\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806B3E7\n\t.word 0x00451021\n\t.L801ACF90:\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L801ACF9C:\n\t.word 0x03E00008\n\t.word 0xAC625FC4"); /* 0x9C */

__asm__(".globl func_801ACFA4\nfunc_801ACFA4:\n\t.word 0x3C03800F\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x2463F738\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1040000A\n\t.word 0x24040004\n\t.word 0x2405FDFF\n\t.L801ACFCC:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x00451024\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x0806B402\n\t.word 0x3C03801C\n\t.L801ACFEC:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x34420200\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x3C03801C\n\t.L801AD008:\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC625FC4"); /* 0x78 */

__asm__(".globl func_801AD01C\nfunc_801AD01C:\n\t.word 0x3C02801C\n\t.word 0x3C06801C\n\t.word 0x8C455FC0\n\t.word 0x3C02801C\n\t.word 0x8CC45FC4\n\t.word 0x8C425FA8\n\t.word 0x84830002\n\t.word 0x9442004A\n\t.word 0x00A32821\n\t.word 0x00021242\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x00000000\n\t.word 0x84820004\n\t.word 0x0806B41A\n\t.word 0xA4A20000\n\t.L801AD05C:\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0xA0A20000\n\t.L801AD068:\n\t.word 0x8CC25FC4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xACC25FC4"); /* 0x60 */

extern s32 D_801C5FC4;

void func_801AD07C(void) {
    D_801C5FC4 += 4;
}

extern s32 D_801C5FC4;

void func_801AD094(void) {
    D_801C5FC4 += 6;
}

__asm__(".globl func_801AD0AC\nfunc_801AD0AC:\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x30647000\n\t.word 0x00042283\n\t.word 0x00441021\n\t.word 0x84440052\n\t.word 0x3C02801C\n\t.word 0x8C425FC4\n\t.word 0x30638000\n\t.word 0x84420002\n\t.word 0x10600003\n\t.word 0x00000000\n\t.word 0x0806B43E\n\t.word 0x0044102A\n\t.L801AD0F4:\n\t.word 0x0082102A\n\t.L801AD0F8:\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x0806B44C\n\t.word 0xAC625FC4\n\t.L801AD114:\n\t.word 0x3C02801C\n\t.word 0x8C435FC4\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0xAC435FC4\n\t.L801AD130:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801AD138\nfunc_801AD138:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C425FC4\n\t.word 0x8C635FB4\n\t.word 0x84460002\n\t.word 0x94650038\n\t.word 0x00000000\n\t.word 0x00C52023\n\t.word 0x1880000E\n\t.word 0x3C02801C\n\t.word 0x8C425FAC\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.word 0x00051200\n\t.word 0x00621821\n\t.L801AD174:\n\t.word 0xAC600000\n\t.word 0x2484FFFF\n\t.word 0x1C80FFFD\n\t.word 0x24630100\n\t.word 0x3C02801C\n\t.word 0x8C425FB4\n\t.word 0x00000000\n\t.word 0xA4460038\n\t.L801AD194:\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC625FC4"); /* 0x74 */

__asm__(".globl func_801AD1AC\nfunc_801AD1AC:\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021B02\n\t.word 0x24020002\n\t.word 0x10620012\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620016\n\t.word 0x3C03801C\n\t.word 0x0806B49B\n\t.word 0x3C04801C\n\t.L801AD1F0:\n\t.word 0x24020003\n\t.word 0x1462001C\n\t.word 0x3C03801C\n\t.word 0x0C03415B\n\t.word 0x00002021\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806B4AA\n\t.word 0xAC625FC4\n\t.L801AD21C:\n\t.word 0x3C10801C\n\t.word 0x8E025FC4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E3F9\n\t.word 0x00000000\n\t.word 0x0806B495\n\t.word 0x00000000\n\t.L801AD23C:\n\t.word 0x3C10801C\n\t.word 0x8E025FC4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E412\n\t.word 0x00000000\n\t.L801AD254:\n\t.word 0x8E025FC4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806B4AA\n\t.word 0xAE025FC4\n\t.L801AD268:\n\t.word 0x3C04801C\n\t.L801AD26C:\n\t.word 0x8C825FC4\n\t.word 0x8C635FAC\n\t.word 0x90420002\n\t.word 0x8C6300C0\n\t.word 0x24420001\n\t.word 0xA062000B\n\t.word 0x8C825FC4\n\t.word 0x00000000\n\t.word 0x90420004\n\t.word 0x00000000\n\t.word 0xA0620009\n\t.word 0x8C825FC4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC825FC4\n\t.L801AD2A8:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801AD2BC\nfunc_801AD2BC:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C425FC4\n\t.word 0x8C635FC0\n\t.word 0x8C845FB4\n\t.word 0x84450002\n\t.word 0x3C02801C\n\t.word 0x9063001B\n\t.word 0x8C425FA8\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8C62007C\n\t.word 0x00052827\n\t.word 0x0806B4C7\n\t.word 0x00451024\n\t.L801AD310:\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0x00451025\n\t.L801AD31C:\n\t.word 0xAC62007C\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC625FC4"); /* 0x7C */

void func_801AD338(void) {
}

void func_801AD340(void) {
}

void func_801AD348(void) {
}

__asm__(".globl func_801AD350\nfunc_801AD350:\n\t.word 0x3C0E801C\n\t.word 0x8DCE5FA8\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D801C\n\t.word 0x8DAD5FC4\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801B\n\t.word 0x2463D398\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x801AD3B0\n\t.word 0x801AD3C0\n\t.word 0x801AD3D4\n\t.word 0x801AD3F0\n\t.word 0x801AD40C\n\t.word 0x801AD43C\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x0806B514\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x0806B514\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806B514\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806B514\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L801AD418:\n\t.word 0x3C04801C\n\t.word 0x8C845FC0\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x0806B514\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x0806B506\n\t.word 0x00000000\n\t.L801AD450:\n\t.word 0x3C01801C\n\t.word 0xAC2D5FC4\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801AD460\nfunc_801AD460:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C465FC0\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x8C635FC4\n\t.word 0x94C5004A\n\t.word 0x9442004A\n\t.word 0x84640002\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400022\n\t.word 0x3C02801B\n\t.word 0x24423138\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440002A\n\t.word 0x3C03801C\n\t.word 0x0806B552\n\t.word 0x3C03801C\n\t.word 0x00A41024\n\t.word 0x1440001E\n\t.word 0x3C03801C\n\t.word 0x0806B559\n\t.word 0x3C03801C\n\t.word 0x00A41024\n\t.word 0x14400016\n\t.word 0x3C03801C\n\t.word 0x0806B54A\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440000C\n\t.word 0x3C03801C\n\t.word 0x0806B54F\n\t.word 0x00000000\n\t.word 0x00042027\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x00A42824\n\t.word 0x0806B558\n\t.word 0xA445004A\n\t.L801AD51C:\n\t.word 0x00A42825\n\t.word 0x0806B558\n\t.word 0xA4C5004A\n\t.L801AD528:\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806B55C\n\t.word 0x00451021\n\t.L801AD53C:\n\t.word 0x8C625FC4\n\t.word 0x0806B55C\n\t.word 0x24420006\n\t.L801AD548:\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x8C635FA8\n\t.word 0x944200C8\n\t.word 0x0806B55D\n\t.word 0xA462003E\n\t.L801AD560:\n\t.word 0x3C03801C\n\t.L801AD564:\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801AD570:\n\t.word 0xAC625FC4\n\t.L801AD574:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

extern s32 func_801A11DC(s16);

void func_801AD57C(void) {
    void *ret;
    u16 raw;
    s32 a1;
    s32 f;
    s32 flag;

    ret = func_801A11DC(*(s16 *)((u8 *)D_801C5FC4 + 2));
    raw = *(u16 *)((u8 *)D_801C5FC4 + 4);
    a1 = raw & 0x3FFF;
    f = *(u16 *)((u8 *)ret + 0x4A);
    flag = *(u16 *)((u8 *)D_801C5FA8 + 0x4A);
    a1 = a1 & f;
    if ((flag & 0x1000) == 0) goto else_block;
    if (a1 != 0) goto set_3e;
    goto add_6;
else_block:
    if (a1 != 0) goto add_6;
set_3e:
    *(u16 *)((u8 *)D_801C5FA8 + 0x3E) = *(u16 *)((u8 *)D_801C5FC0 + 0xC8);
    return;
add_6:
    D_801C5FC4 = (u8 *)D_801C5FC4 + 6;
}


extern s32 D_801C5FC4;

void func_801AD628(void) {
    D_801C5FC4 += 4;
}

__asm__(".globl func_801AD640\nfunc_801AD640:\n\t.word 0x3C06801C\n\t.word 0x3C02801C\n\t.word 0x8CC45FC4\n\t.word 0x8C455FC0\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801C\n\t.word 0x8C435FA8\n\t.word 0x94A200C8\n\t.word 0x0806B5A3\n\t.word 0xA462003E\n\t.L801AD688:\n\t.word 0xACC25FC4\n\t.L801AD68C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801AD694\nfunc_801AD694:\n\t.word 0x3C06801C\n\t.word 0x3C02801C\n\t.word 0x8CC45FC4\n\t.word 0x8C455FC0\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801C\n\t.word 0x8C435FA8\n\t.word 0x94A200C8\n\t.word 0x0806B5B8\n\t.word 0xA462003E\n\t.L801AD6DC:\n\t.word 0xACC25FC4\n\t.L801AD6E0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801AD6E8\nfunc_801AD6E8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E225FC4\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x84440004\n\t.word 0x84500002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x00501021\n\t.word 0x8C645FC0\n\t.word 0x8442008C\n\t.word 0x00901821\n\t.word 0x8463008C\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x14600005\n\t.word 0x3C02801C\n\t.word 0x8C435FA8\n\t.word 0x948200C8\n\t.word 0x0806B5D6\n\t.word 0xA462003E\n\t.L801AD748:\n\t.word 0x8E225FC4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE225FC4\n\t.L801AD758:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801AD770\nfunc_801AD770:\n\t.word 0x3C02801C\n\t.word 0x3C06801C\n\t.word 0x8CC45FC4\n\t.word 0x8C425FC0\n\t.word 0x84830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x8443008C\n\t.word 0x84820004\n\t.word 0x84850006\n\t.word 0x0062102A\n\t.word 0x14400008\n\t.word 0x00A3102A\n\t.word 0x14400007\n\t.word 0x3C03801C\n\t.word 0x84830008\n\t.word 0x00000000\n\t.word 0x00831021\n\t.word 0x0806B5F5\n\t.word 0xACC25FC4\n\t.L801AD7C0:\n\t.word 0x3C03801C\n\t.L801AD7C4:\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAC625FC4\n\t.L801AD7D4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

void func_801AD7DC(void) {
    register s32 *p asm("a2");
    u16 x;
    register s32 v asm("a1");
    s32 step;
    u16 *field;

    p = &D_801C5FC4;
    v = *(s16 *)(*p + 2);
    if (*(u16 *)(0x4A + D_801C5FA8) & 0x8000) {
        v = ~v;
        field = (u16 *)(D_801C5FC0 + 0x4C);
        *field &= v;
    }
    x = v;
    step = 4;
    field = (u16 *)D_801C5FC0;
    field[0x26] |= x;
    *p += step;
}

void func_801AD83C(void) {
}

extern s32 D_801C5FC4;

void func_801AD844(void) {
    D_801C5FC4 += 2;
}

__asm__(".globl func_801AD85C\nfunc_801AD85C:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025FC4\n\t.word 0x8C835FC0\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8C825FC0\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246332DC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E025FC4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE025FC4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801AD8D0\nfunc_801AD8D0:\n\t.word 0x27BDFFE8\n\t.word 0x00002021\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x24030005\n\t.word 0xAFBF0010\n\t.word 0x24420050\n\t.L801AD8EC:\n\t.word 0xAC440000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x3C03801B\n\t.word 0x90440018\n\t.word 0x246332DC\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC625FC4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_801AD950\nfunc_801AD950:\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801B\n\t.word 0x244236BC\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x9070FFF6\n\t.word 0x8C445FA4\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801B\n\t.word 0x244236CC\n\t.word 0x0202A821\n\t.word 0x3C02801C\n\t.word 0x8C465FC4\n\t.word 0x3C02801C\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C425FC0\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L801ADA2C:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801ADA40:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x0806B69D\n\t.word 0xAC620000\n\t.L801ADA6C:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L801ADA74:\n\t.word 0x26B50002\n\t.L801ADA78:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x0806B743\n\t.word 0x3C02801C\n\t.L801ADA94:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x0806B6AE\n\t.word 0x02C28007\n\t.L801ADAAC:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L801ADAB8:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801ADAC8:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x0806B6BA\n\t.word 0xAC700000\n\t.L801ADAE4:\n\t.word 0xA4700000\n\t.L801ADAE8:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x0806B742\n\t.word 0x26B50002\n\t.L801ADB04:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L801ADB18:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806B6D8\n\t.word 0xAC820000\n\t.L801ADB50:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L801ADB60:\n\t.word 0x26B50002\n\t.L801ADB64:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x0806B743\n\t.word 0x3C02801C\n\t.L801ADB80:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L801ADB8C:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x0806B6F7\n\t.word 0xAE420000\n\t.L801ADBCC:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801ADBDC:\n\t.word 0x26B50002\n\t.L801ADBE0:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x0806B743\n\t.word 0x3C02801C\n\t.L801ADBFC:\n\t.word 0x84C40002\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x0806B707\n\t.word 0x02D08007\n\t.L801ADC18:\n\t.word 0x02D08004\n\t.L801ADC1C:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801ADC2C:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x0806B719\n\t.word 0xAC620000\n\t.L801ADC54:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L801ADC64:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L801ADC78:\n\t.word 0x0806B742\n\t.word 0x26B50002\n\t.L801ADC80:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L801ADC88:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L801ADCB4:\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806B73C\n\t.word 0xAE420000\n\t.L801ADCE0:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801ADCF0:\n\t.word 0x26B50004\n\t.L801ADCF4:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L801ADD08:\n\t.word 0x3C02801C\n\t.L801ADD0C:\n\t.word 0x8C435FA4\n\t.word 0x3C02801C\n\t.word 0xAC555FC4\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246332DC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801ADD60:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C06BCA3\n\t.word 0x00000000\n\t.L801ADD70:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

__asm__(".globl func_801ADDA4\nfunc_801ADDA4:\n\t.word 0x27BDFFE8\n\t.word 0x3C08801C\n\t.word 0x3C03801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8D065FC0\n\t.word 0x24057654\n\t.word 0xAFBF0014\n\t.word 0x90C2001B\n\t.word 0x8C635FB4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8E035FC4\n\t.word 0x8C420060\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x10850006\n\t.word 0x2447001C\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xACC2005C\n\t.L801ADE00:\n\t.word 0x8E025FC4\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x10850007\n\t.word 0x00000000\n\t.word 0x84E20002\n\t.word 0x8D035FC0\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xAC620060\n\t.word 0x8E025FC4\n\t.L801ADE30:\n\t.word 0x00000000\n\t.word 0x84440006\n\t.word 0x00000000\n\t.word 0x10850006\n\t.word 0x00000000\n\t.word 0x84E20004\n\t.word 0x8D035FC0\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xAC620064\n\t.L801ADE58:\n\t.word 0x8D035FC0\n\t.word 0x24020001\n\t.word 0xA0620018\n\t.word 0x3C02801B\n\t.word 0x8C4232E0\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E025FC4\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE025FC4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_801ADE9C\nfunc_801ADE9C:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801C\n\t.word 0x8C445FC0\n\t.word 0x3C03801C\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x8C635FB4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C430060\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x2463000C\n\t.word 0x00021400\n\t.word 0xAC820050\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820054\n\t.word 0x84620004\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x0C068D04\n\t.word 0xAC820058\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC625FC4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_801ADF1C\nfunc_801ADF1C:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C445FC0\n\t.word 0x8C635FB4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x24630084\n\t.word 0x000210C0\n\t.word 0x00621821\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x84620004\n\t.word 0x3C03801B\n\t.word 0x00021400\n\t.word 0xAC820064\n\t.word 0x90820018\n\t.word 0x246332DC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC625FC4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

void func_801ADFBC(void) {
    extern void func_801AF28C(void);
    extern u8 *D_801C5FC0;
    extern s32 D_801C5FC4;
    s32 *p = (s32 *)(D_801C5FC0 + 0x68);
    s32 i;
    for (i = 8; i >= 0; i--) { *p = 0; p++; }
    func_801AF28C();
    D_801C5FC4 += 2;
}


__asm__(".globl func_801AE00C\nfunc_801AE00C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025FC4\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8E075FC4\n\t.word 0x8C665FC0\n\t.word 0x8C45005C\n\t.word 0x8CC3005C\n\t.word 0x84E40004\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AE058:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AE070:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30074\n\t.word 0x8C450060\n\t.word 0x8CC30060\n\t.word 0x00000000\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AE09C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AE0B4:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30078\n\t.word 0x8C430064\n\t.word 0x8CC20064\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AE0E0:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AE0F8:\n\t.word 0x00002012\n\t.word 0x24E70006\n\t.word 0xAE075FC4\n\t.word 0xACC4007C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801AE11C\nfunc_801AE11C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025FC0\n\t.word 0xAFBF0014\n\t.word 0x94440014\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C08801C\n\t.word 0x8D075FC4\n\t.word 0x8E065FC0\n\t.word 0x8C45005C\n\t.word 0x8CC3005C\n\t.word 0x84E40002\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AE168:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AE180:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30074\n\t.word 0x8C450060\n\t.word 0x8CC30060\n\t.word 0x00000000\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AE1AC:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AE1C4:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30078\n\t.word 0x8C430064\n\t.word 0x8CC20064\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AE1F0:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AE208:\n\t.word 0x00002012\n\t.word 0x24E70004\n\t.word 0xAD075FC4\n\t.word 0xACC4007C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801AE22C\nfunc_801AE22C:\n\t.word 0x3C02801C\n\t.word 0x8C455FC0\n\t.word 0x3C03801C\n\t.word 0x90A2001B\n\t.word 0x8C635FB4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440060\n\t.word 0x3C03801C\n\t.word 0x94820000\n\t.word 0x8C665FA8\n\t.word 0x34421000\n\t.word 0xA4820000\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x00021242\n\t.word 0x3043000F\n\t.word 0x10600009\n\t.word 0x24020001\n\t.word 0x14620016\n\t.word 0x3C03801C\n\t.word 0x8CA2008C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x94A20090\n\t.word 0x0806B8B5\n\t.word 0xA4820010\n\t.L801AE298:\n\t.word 0x8CA20094\n\t.word 0x24A30094\n\t.word 0xAC82001C\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0xA4820024\n\t.L801AE2D0:\n\t.word 0x3C03801C\n\t.L801AE2D4:\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC625FC4"); /* 0xBC */

extern s32 D_801C5FC4;
extern u8 *D_801C5FC0;
extern void (*D_801B32DC[])(void);

void func_801AE2E8(void) {
    register u8 *base asm("v1") = (u8 *)D_801C5FC0 + 0x50;
    s16 idx = *(s16 *)(D_801C5FC4 + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx > 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801B32DC[*(u8 *)((u8 *)D_801C5FC0 + 0x18)]();
        goto done;
call_a:
        func_801A3410();
    }
done:
    D_801C5FC4 += 4;
}

void func_801AE390(void) {
    register u8 *base asm("v1") = (u8 *)D_801C5FC0 + 0x50;
    s16 idx = *(s16 *)(D_801C5FC4 + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx < 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801B32DC[*(u8 *)((u8 *)D_801C5FC0 + 0x18)]();
        goto done;
call_a:
        func_801A3410();
    }
done:
    D_801C5FC4 += 4;
}

__asm__(".globl func_801AE438\nfunc_801AE438:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025FC4\n\t.word 0x8C835FC0\n\t.word 0xAFBF0014\n\t.word 0x84420002\n\t.word 0x24630050\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x8C825FC0\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246332DC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x8E025FC4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE025FC4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801AE4CC(void) {
}

__asm__(".globl func_801AE4D4\nfunc_801AE4D4:\n\t.word 0x27BDFFE8\n\t.word 0x3C05801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025FC4\n\t.word 0x8CA35FC0\n\t.word 0xAFBF0014\n\t.word 0x94440002\n\t.word 0x24020007\n\t.word 0xA0620018\n\t.word 0x8CA25FC0\n\t.word 0xA46400B0\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246332DC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E025FC4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE025FC4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801AE54C(void) {
}

void func_801AE554(void) {
}

extern u8 *D_801C5FC0;
extern s32 D_801C5FC4;
typedef struct { u8 p0[24]; u8 flag; u8 p1[92-25]; s32 s0,s1,s2; u8 p2[148-104]; s16 a,b2,c; } S;
void func_801AE55C(void) {
    S *p=(S*)D_801C5FC0;
    p->flag=0;
    p->s0=p->a<<16;
    p->s1=p->b2<<16;
    p->s2=p->c<<16;
    D_801C5FC4+=0x2;
}

typedef struct { u8 pad[0x18]; u8 unk18; u8 pad2[0x43]; s32 unk5C; s32 unk60; s32 unk64; } EntV2_801AE5A4;
extern u8 *D_801C5FC4_v2 __asm__("D_801C5FC4");
extern EntV2_801AE5A4 *D_801C5FC0_v2 __asm__("D_801C5FC0");
extern void (*D_801B32DC_v2[])(void) __asm__("D_801B32DC");
extern void *func_801A11DC_v2(unsigned int) __asm__("func_801A11DC");

void func_801AE5A4(void) {
    EntV2_801AE5A4 *a = func_801A11DC_v2(*(s16 *)(D_801C5FC4_v2 + 2));
    EntV2_801AE5A4 *b = func_801A11DC_v2(*(s16 *)(D_801C5FC4_v2 + 4));
    s32 x, y, z, new_var;
    int new_var2;

    D_801C5FC0_v2->unk18 = a->unk18;
    x = a->unk5C;
    y = a->unk60;
    z = a->unk64;
    new_var = b->unk5C;
    D_801C5FC0_v2->unk5C = ((new_var - x) / 2) + x;
    D_801C5FC0_v2->unk60 = ((b->unk60 - y) / 2) + y;
    new_var2 = ((b->unk64 - z) / 2) + z;
    D_801C5FC0_v2->unk64 = new_var2;
    D_801C5FC4_v2 += 6;
    D_801B32DC_v2[x = D_801C5FC0_v2->unk18]();
}

__asm__(".globl func_801AE69C\nfunc_801AE69C:\n\t.word 0x3C02801C\n\t.word 0x8C425FC4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C635FA8\n\t.word 0x00000000\n\t.word 0x9463004A\n\t.word 0x00000000\n\t.word 0x2464FF9F\n\t.word 0x14800006\n\t.word 0x00401821\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x24650050\n\t.word 0x0806B9BF\n\t.word 0x24430050\n\t.L801AE6EC:\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x24650068\n\t.word 0x24430068\n\t.L801AE6FC:\n\t.word 0x24070001\n\t.word 0x3C02801C\n\t.word 0x8C425FC4\n\t.word 0x00003021\n\t.word 0x84440002\n\t.L801AE710:\n\t.word 0x00000000\n\t.word 0x00871024\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.L801AE72C:\n\t.word 0x00073840\n\t.word 0x24630004\n\t.word 0x24C60001\n\t.word 0x28C20006\n\t.word 0x1440FFF4\n\t.word 0x24A50004\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x3C03801B\n\t.word 0x90440018\n\t.word 0x246332DC\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC625FC4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xFC */

__asm__(".globl func_801AE798\nfunc_801AE798:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025FC4\n\t.word 0xAFBF0014\n\t.word 0x84440004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x2444008C\n\t.word 0x24060001\n\t.word 0x00004021\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x8E035FC4\n\t.word 0x24450050\n\t.word 0x84670002\n\t.L801AE7D8:\n\t.word 0x00001821\n\t.L801AE7DC:\n\t.word 0x00E61024\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xACA20000\n\t.L801AE7F8:\n\t.word 0x00063040\n\t.word 0x24A50004\n\t.word 0x24630001\n\t.word 0x28620003\n\t.word 0x1440FFF4\n\t.word 0x24840002\n\t.word 0x25080001\n\t.word 0x29020002\n\t.word 0x1440FFEF\n\t.word 0x24840002\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x3C03801B\n\t.word 0x90470018\n\t.word 0x246332DC\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC625FC4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

void func_801AE87C(void) {
}

void func_801AE884(void) {
}

__asm__(".globl func_801AE88C\nfunc_801AE88C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801C\n\t.word 0xAFB3001C\n\t.word 0x3C13801C\n\t.word 0x8EA25FC0\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C02801C\n\t.word 0x8C435FB4\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E625FC4\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C02801C\n\t.word 0x8E625FC4\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C14801C\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801AE94C:\n\t.word 0x00033C03\n\t.word 0x8E825FA4\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA35FC0\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L801AE994:\n\t.word 0x8E835FA4\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA45FC0\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E625FC4\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE625FC4\n\t.word 0x00071400\n\t.word 0x0806BA83\n\t.word 0xAC820060\n\t.L801AE9CC:\n\t.word 0x8C435FA4\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA45FC0\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E625FC4\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE625FC4\n\t.word 0xAC830064\n\t.L801AEA0C:\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246332DC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801AEA60\nfunc_801AEA60:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C825FB4\n\t.word 0x8C635FC4\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L801AEAB0:\n\t.word 0x8E835FB4\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C06887E\n\t.word 0x24E70040\n\t.word 0x3C02801C\n\t.word 0x8C445FA4\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E825FB4\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L801AEB18:\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C02801C\n\t.word 0x8C425FB4\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AEB58:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AEB70:\n\t.word 0x00008812\n\t.word 0x3C02801C\n\t.word 0x8C435FC0\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L801AEB88:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AEBA0:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AEBB8:\n\t.word 0x00009812\n\t.word 0x3C02801C\n\t.word 0x8C435FC0\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L801AEBD0:\n\t.word 0x10400011\n\t.word 0x3C02801C\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AEBE8:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AEC00:\n\t.word 0x00009012\n\t.word 0x3C02801C\n\t.word 0x8C435FC0\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C02801C\n\t.L801AEC18:\n\t.word 0x8C425FC0\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246332DC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC625FC4\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

void func_801AEC7C(void) {
    extern s32 D_801C5FC4;
    extern u8 *D_801C5FC0;
    u16 v;
    s32 t;
    u32 u;
    s32 off;
    v = *(u16 *)((u8 *)D_801C5FC4 + 2);
    t = v << 16;
    *(s8 *)((u8 *)D_801C5FC0 + 0x18) = (s8)(t >> 24);
    u = (u32)t;
    off = ((u >> 15) & 0x1E) + 4;
    *(s32 *)((u8 *)D_801C5FC0 + 0xA0) = D_801C5FC4 + 4;
    D_801C5FC4 = D_801C5FC4 + off;
}

__asm__(".globl func_801AECC4\nfunc_801AECC4:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801C\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x3C03801C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C635FB4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C835FA8\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801C\n\t.word 0x8C425FA4\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L801AED54:\n\t.word 0x10400003\n\t.word 0x3C02801C\n\t.word 0x00809021\n\t.L801AED60:\n\t.word 0x3C02801C\n\t.L801AED64:\n\t.word 0x8C425FC4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L801AED90:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L801AEDA0:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246332DC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC625FC4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

__asm__(".globl func_801AEE14\nfunc_801AEE14:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C425FC4\n\t.word 0x8C635FA8\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x84440002\n\t.word 0x8471004A\n\t.word 0x0C068477\n\t.word 0x00008021\n\t.word 0x2453008C\n\t.word 0x3C02801B\n\t.word 0x245536E4\n\t.word 0x3C02801C\n\t.word 0x3C03801B\n\t.word 0x8C425FC0\n\t.word 0x247436DC\n\t.word 0x24520050\n\t.L801AEE74:\n\t.word 0x32228000\n\t.word 0x1040000F\n\t.word 0x02151021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x02631021\n\t.word 0x84440000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x02141821\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0x02432021\n\t.word 0x8C830000\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAC830000\n\t.L801AEEB8:\n\t.word 0x26100001\n\t.word 0x2A020006\n\t.word 0x1440FFEC\n\t.word 0x00118840\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246332DC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC625FC4\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x124 */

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
} func_801AEF38_View;

extern s32 func_801A1674__EF38(s32) __asm__("func_801A1674");
extern s32 rsin__EF38(s32) __asm__("rsin");
extern s32 rcos__EF38(s32) __asm__("rcos");
extern func_801AEF38_View *D_801C5FC4__EF38 __asm__("D_801C5FC4");
extern func_801AEF38_View *D_801C5FC0__EF38 __asm__("D_801C5FC0");

void func_801AEF38(void) {
    s32 v0;
    s32 v1;
    s32 v2;

    v0 = func_801A1674__EF38(0x1000);
    v1 = func_801A1674__EF38(D_801C5FC4__EF38->unk4) + D_801C5FC4__EF38->unk2;
    v2 = rcos__EF38(v0) * v1;
    D_801C5FC0__EF38->unk64 = D_801C5FC0__EF38->unk64 + v2 * 0x10;
    v1 = func_801A1674__EF38(D_801C5FC4__EF38->unk8) + D_801C5FC4__EF38->unk6;
    v2 = rsin__EF38(v0) * v1;
    D_801C5FC4__EF38 = (func_801AEF38_View *)((u8 *)D_801C5FC4__EF38 + 0xA);
    D_801C5FC0__EF38->unk5C = D_801C5FC0__EF38->unk5C + v2 * 0x10;
}

__asm__(".globl func_801AF018\nfunc_801AF018:\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.word 0x8C425FC0\n\t.word 0x3C04801C\n\t.word 0x24490050\n\t.word 0x24480068\n\t.word 0x3C02801C\n\t.word 0x8C435FC4\n\t.word 0x8C825FA8\n\t.word 0x84670002\n\t.word 0x9442004A\n\t.word 0x84660004\n\t.word 0x00022400\n\t.L801AF04C:\n\t.word 0x04810015\n\t.word 0x01251021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00021200\n\t.word 0x00005012\n\t.word 0x01421023\n\t.word 0x00021200\n\t.word 0x0046001A\n\t.word 0x14C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AF080:\n\t.word 0x2401FFFF\n\t.word 0x14C10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AF098:\n\t.word 0x00001012\n\t.word 0x01051821\n\t.word 0xAC620000\n\t.L801AF0A4:\n\t.word 0x24A50004\n\t.word 0x28A20018\n\t.word 0x1440FFE7\n\t.word 0x00042040\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC625FC4"); /* 0xB4 */

void func_801AF0CC(void) {
}

__asm__(".globl func_801AF0D4\nfunc_801AF0D4:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801C\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8C425FA8\n\t.word 0x8E235FC4\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x0806BC51\n\t.word 0xAE225FC4\n\t.L801AF128:\n\t.word 0x84640004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E235FC4\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE235FC4\n\t.L801AF144:\n\t.word 0x00004021\n\t.word 0x3C02801C\n\t.word 0x3C0A801C\n\t.word 0x8C435FC0\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L801AF168:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D435FC4\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AF1B4:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AF1CC:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD435FC4\n\t.word 0x0806BC90\n\t.word 0x000421C3\n\t.L801AF1E0:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AF21C:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AF234:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L801AF240:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L801AF248:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C06BCA3\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801AF28C\nfunc_801AF28C:\n\t.word 0x3C02801C\n\t.word 0x8C455FC0\n\t.word 0x00000000\n\t.word 0x84A20080\n\t.word 0x84A30082\n\t.word 0x00000000\n\t.word 0x10600002\n\t.word 0x0002202B\n\t.word 0x34840001\n\t.L801AF2B0:\n\t.word 0x84A20084\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840001\n\t.L801AF2C4:\n\t.word 0x84A20086\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801AF2D8:\n\t.word 0x84A20088\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801AF2EC:\n\t.word 0x84A2008A\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801AF300:\n\t.word 0x03E00008\n\t.word 0xA0A4001A"); /* 0x7C */

extern void func_801AF834__b4call(u8 *, u8 *, s32) __asm__("func_801AF834");

void func_801AF308(void) {
    s32 i = *(s16 *)((u8 *)D_801C5FC4 + 2);
    s32 *p;

    if (i == 0) {
        i = 1;
        p = (s32 *)((u8 *)D_801C5FC0 + 4);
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
            u8 *r = (u8 *)D_801C5FC4;
            u8 *o = (u8 *)D_801C5FC0;
            u8 *c = (u8 *)D_801C5FA4;
            s32 v = *(s16 *)(r + 4) + (s32)r;

            *(s32 *)(o + i * 4) = v;
            *(s32 *)(c + 0xF0) = i;
            func_801AF834__b4call(c, o, i);
        }
    }
    D_801C5FC4 += 6;
}

__asm__(".globl func_801AF3B0\nfunc_801AF3B0:\n\t.word 0x3C02801C\n\t.word 0x8C425FC4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84460002\n\t.word 0x00000000\n\t.word 0x14C0000F\n\t.word 0x3C02801C\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x24060001\n\t.word 0x24430004\n\t.L801AF3E0:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x3C02801C\n\t.word 0x24C60001\n\t.word 0x28C20004\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x0806BD12\n\t.word 0x3C03801C\n\t.L801AF408:\n\t.word 0x3C047FFF\n\t.word 0x3484FFFF\n\t.word 0x8C425FC4\n\t.word 0x3C05801C\n\t.word 0x84430004\n\t.word 0x8CA55FC0\n\t.word 0x00621821\n\t.word 0x00641824\n\t.word 0x00061080\n\t.word 0x3C04801C\n\t.word 0x8C845FA4\n\t.word 0x00451021\n\t.word 0xAC430000\n\t.word 0x0C06BE0D\n\t.word 0xAC8600F0\n\t.word 0x3C03801C\n\t.L801AF448:\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC625FC4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xB4 */

void func_801AF464(void) {
    extern u8 *D_801C5FA8;
    extern u8 *D_801C5FC0;
    extern s32 D_801C5FC4;
    s32 n = *(u16 *)(D_801C5FA8 + 0x4A) >> 14;
    if (n == 0) { *(u32 *)(D_801C5FC0 + 0x8) = 0; *(u32 *)(D_801C5FC0 + 0x4) = 0; }
    else { *(u32 *)(D_801C5FC0 + n * 4) = 0; }
    D_801C5FC4 += 2;
}

__asm__(".globl func_801AF4C0\nfunc_801AF4C0:\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C825FC4\n\t.word 0x8C635FC0\n\t.word 0x84450002\n\t.word 0x24420002\n\t.word 0xAC825FC4\n\t.word 0x03E00008\n\t.word 0xA4650012"); /* 0x24 */

__asm__(".globl func_801AF4E4\nfunc_801AF4E4:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801C\n\t.word 0x8C425FB4\n\t.word 0x3C03801C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x24635FD0\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L801AF524:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C02801C\n\t.word 0x0806BD49\n\t.word 0x24A50001\n\t.L801AF540:\n\t.word 0x8C425FAC\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L801AF54C:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x0806BD53\n\t.word 0x24E70001\n\t.L801AF56C:\n\t.word 0xA0470000\n\t.word 0x3C02801C\n\t.word 0x8C435FC4\n\t.word 0x3C02801C\n\t.word 0x84660002\n\t.word 0x8C445FB4\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C0683ED\n\t.word 0x00E02021\n\t.word 0x3C04801C\n\t.word 0x8C835FC0\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C835FC0\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C825FC0\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L801AF630:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C10801C\n\t.word 0x8E055FC0\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C02801C\n\t.word 0x94A30014\n\t.word 0x8C445FB4\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE125FC0\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801B\n\t.word 0x92460018\n\t.word 0x246332DC\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0xAE115FC0\n\t.word 0x3C02801C\n\t.L801AF6BC:\n\t.word 0x3C04801C\n\t.word 0x8C435FA4\n\t.word 0x8C825FC4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC825FC4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_801AF6F4(void) {
    extern void func_801AF4E4(void);
    extern u8 * D_801C5FA4;
    extern s32 D_801C5FC4;
    u8 *dst;
    u16 v;

    func_801AF4E4();
    dst = *(u8 **)((u8 *)D_801C5FA4 + 0xFC);
    v = *(u16 *)((u8 *)D_801C5FC4);
    D_801C5FC4 += 2;
    *(u16 *)(dst + 0x12) = v;
}

extern void func_801AF4E4(void);

void func_801AF734(void) {
    s32 i;
    s32 n = *(s8 *)(D_801C5FB4 + 0x41);

    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801AF4E4();
            *(u8 *)(*(u8 **)(D_801C5FA4 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5FB4 + i + 0x48);
            i++;
            D_801C5FC4 -= 4;
        } while (n > 0);
    }
    D_801C5FC4 += 4;
}

extern u8 *D_801C5FA4;
void func_801AF7E4(void) {
    func_801AF4E4();
    { u8 *p = D_801C5FA4; u8 *q = *(u8 **)(p + 0xFC); u8 *r = q - 0x100;
       *(u16*)(q+0x14)=*(u16*)(r+0x12); *(u16*)(q+0x16)=*(u16*)(r+0x14); }
}

void func_801AF82C(void) {
}

extern u8 *D_801C5FA4;
extern u8 *D_801C5FC0;
void func_801AF834(void) {
    u32 n = *(u32 *)(D_801C5FA4 + 0xF0);
    u8 *p = D_801C5FC0;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

__asm__(".globl func_801AF860\nfunc_801AF860:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025FC4\n\t.word 0x8C835FC0\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8E025FC4\n\t.word 0x8C845FC0\n\t.word 0x94420004\n\t.word 0x3C03801B\n\t.word 0xA48200B0\n\t.word 0x90820018\n\t.word 0x246332DC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E025FC4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE025FC4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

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
} EffectState_func_801AF8E0;

typedef struct {
    u8 pad[0xFC];
    s32 unkFC;
} EffectAux_func_801AF8E0;

void func_801AF8E0(void) {
    extern u8 *D_801C5FC4__a801AF8E0 __asm__("D_801C5FC4");
    extern EffectState_func_801AF8E0 *D_801C5FC0__a801AF8E0 __asm__("D_801C5FC0");
    extern EffectAux_func_801AF8E0 *D_801C5FA4__a801AF8E0 __asm__("D_801C5FA4");
    extern void (*D_801B32DC[])(void);
    extern s32 func_801A11DC(s16);
    extern s32 func_801A2194(s16, s16, s16, s16);
    s32 temp_s0;
    s32 temp_a0;
    EffectState_func_801AF8E0 *temp_s1;

    temp_s0 = *(s16 *)(D_801C5FC4__a801AF8E0 + 0x2);
    D_801C5FC0__a801AF8E0->unk18 = (u8) temp_s0;
    temp_a0 = *(s16 *)(D_801C5FC4__a801AF8E0 + 0x4);
    D_801C5FC0__a801AF8E0->unkB0 = temp_a0;
    temp_s1 = (EffectState_func_801AF8E0 *)func_801A11DC(temp_a0);
    if (temp_s0 == 3) {
        D_801C5FC0__a801AF8E0->unk64 = func_801A2194(temp_s1->unk94, temp_s1->unk98, D_801C5FC0__a801AF8E0->unk94, D_801C5FC0__a801AF8E0->unk98) << 16;
        D_801C5FC0__a801AF8E0->unk5C = D_801C5FA4__a801AF8E0->unkFC << 16;
        temp_s0 = D_801C5FC0__a801AF8E0->unk96 - temp_s1->unk96;
        D_801C5FC0__a801AF8E0->unk60 = temp_s0 << 16;
    }
    D_801B32DC[D_801C5FC0__a801AF8E0->unk18]();
    D_801C5FC4__a801AF8E0 += 6;
}

void func_801AF9E8(void) {
}

func_801AF9F0(void) {
    extern void func_801A17B8(s32);
    extern s32 D_801C5FC4;
    extern u8 *D_801C5FC0;
    func_801A17B8(*(s16 *)(D_801C5FC4 + 2));
    *(u8 *)((u8 *)D_801C5FC0 + 0x1E) = 1;
    D_801C5FC4 += 4;
}
; /* 0x54 */

extern u8 *D_801C5FC0;
void func_801AFA44(void) {
    func_801AF9F0();
    D_801C5FC0[0x1C] = 0x16;
}

extern u8 *D_801C5FC0;
extern s32 D_801C5FC4;
void func_801AFA70(void) {
    func_801AF9F0();
    D_801C5FC0[0x1E] = 0x2;
    { s32 p2=D_801C5FC4; u8 *p1=D_801C5FC0; s32 t=*(s16*)p2; D_801C5FC4=p2+0x2; *(s32*)(p1+0xB8)=t; }
}

extern u8 * D_801C5FA8;
extern u8 * D_801C5FC0;
void func_801AFAB8(void) {
    u16 tmp;
    func_801AF9F0();
    tmp = *(u16 *)((u8 *)((s16 *)D_801C5FA8) + 0x4A);
    *(u8 *)(D_801C5FC0 + 0x1E) = tmp >> 12;
}

extern u8 *D_801C5FC0;
void func_801AFAF0(void) {
    func_801AF9F0();
    D_801C5FC0[0x1E] = 0x9;
}

extern u8 *D_801C5FC0;
void func_801AFB1C(void) {
    func_801AF9F0();
    D_801C5FC0[0x1C] = 0x5;
}

extern u8 *D_801C5FC0;
void func_801AFB48(void) {
    func_801AF9F0();
    D_801C5FC0[0x1C] = 0x6;
}

void func_801AFB74(void) {
    extern u8 * D_801C5FA8;
    extern u8 * D_801C5FC0;
    extern s32 D_801C5FC4;
    register u16 v asm("v0");
    register u8 b asm("v1");

    v = *(u16 *)((u8 *)D_801C5FA8 + 0x4A);
    b = *(u8 *)((u8 *)D_801C5FC0 + 0xDE);
    *(u8 *)((u8 *)D_801C5FC0 + 0xDE) = b & ~(v >> 9);
    D_801C5FC4 += 2;
}



































void func_801AFBB4(void) {
    extern u8 *D_801C5FA8;
    extern s32 D_801C5FC4;
    extern u8 *D_801C5FC0; extern s32 D_801C5FC4; extern u8 *D_801C5FA8;

    register u32 h asm("v0");
    register s32 v asm("a0");
    h = *(u16 *)(D_801C5FA8 + 0x4A);
    v = h >> 9;
    if (v & 3) *(s8 *)(D_801C5FC0 + 0xDE) = v;
    else *(s8 *)(D_801C5FC0 + 0xDE) = *(u8 *)(D_801C5FC0 + 0xDE) | v;
    D_801C5FC4 += 2;
}


void func_801AFC14(void) {
    extern u8 *D_801C5FA8;
    extern u8 *D_801C5FC0;
    extern s32 D_801C5FC4;
    s32 x = *(u16 *)(D_801C5FA8 + 0x4A) >> 9;
    D_801C5FC0[0xde] |= x;
    *(u16 *)(D_801C5FC0 + 0xc0) = *(u16 *)(D_801C5FC4 + 0x2);
    D_801C5FC4 += 0x4;
}

__asm__(".globl func_801AFC58\nfunc_801AFC58:\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C455FC0\n\t.word 0x8C825FC4\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC825FC4\n\t.word 0x34638000\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

__asm__(".globl func_801AFC80\nfunc_801AFC80:\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C455FC0\n\t.word 0x8C825FC4\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC825FC4\n\t.word 0x30637FFF\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

extern u8 *D_801C5FA8;
extern s32 D_801C5FC4;
extern void func_801A10EC(s32 arg0);
void func_801AFCA8(void) {
    func_801A10EC(D_801C5FA8[0x42]);
    D_801C5FC4 += 0x2;
}


extern u8 *D_801C5FA8;
extern s32 D_801C5FC4;
extern void func_801A10EC(s32 arg0);
void func_801AFCE4(void) {
    func_801A10EC(D_801C5FA8[0x42]);
    D_801C5FC4 += 0x2;
}


extern u8 *D_801C5FA8;
extern s32 D_801C5FC4;
extern void func_801A114C(s32);
void func_801AFD20(void) {
    func_801A114C(D_801C5FA8[0x42]);
    D_801C5FC4 += 0x2;
}

__asm__(".globl func_801AFD5C\nfunc_801AFD5C:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C825FC4\n\t.word 0x8C655FC0\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC825FC4\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x24 */

void func_801AFD80(void) {
}

void func_801AFD88(void) {
}

void func_801AFD90(void) {
}

extern s32 func_800BC060(u16 *, s32, s32, s32);
extern u8 *D_801C5FC0__b13 __asm__("D_801C5FC0");
extern u8 *D_801C5FB4__b13 __asm__("D_801C5FB4");
extern u8 *D_801C5FA8__b13 __asm__("D_801C5FA8");
extern u8 *D_801C5FAC__b13 __asm__("D_801C5FAC");
extern u8 *D_801C5FC4__b13 __asm__("D_801C5FC4");


void func_801AFD98(void) {
    u16 *temp_a0 = *(u16 **)(D_801C5FC0__b13[0x1B] * 4 + D_801C5FB4__b13 + 0x60);
    u8 *p = D_801C5FA8__b13;

    if (!(*(u16 *)(p + 0x4A) & 0x8000)) {
        *temp_a0 |= 0x20;
        *(s32 *)(D_801C5FAC__b13 + 0x7C) = func_800BC060(temp_a0, *(s32 *)(p + 0x4C), 4, *(s32 *)(D_801C5FAC__b13 + 0x7C));
    } else {
        *temp_a0 &= 0xFFDF;
    }
    D_801C5FC4__b13 += 2;
}


__asm__(".globl func_801AFE44\nfunc_801AFE44:\n\t.word 0x3C02801C\n\t.word 0x8C425FC4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84650094\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806BFA3\n\t.word 0x240500FF\n\t.L801AFE80:\n\t.word 0x04A10002\n\t.word 0x00000000\n\t.word 0x00002821\n\t.L801AFE8C:\n\t.word 0x84640096\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806BFAD\n\t.word 0x240400FF\n\t.L801AFEA8:\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801AFEB4:\n\t.word 0x84630098\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806BFB7\n\t.word 0x240300FF\n\t.L801AFED0:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801AFEDC:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x8C845FC0\n\t.word 0x24420004\n\t.word 0xAC625FC4\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xE0 */

__asm__(".globl func_801AFF24\nfunc_801AFF24:\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400009\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x24420004\n\t.word 0xAC625FC4\n\t.word 0x00062200\n\t.word 0x0806BFE2\n\t.word 0x00062C00\n\t.L801AFF64:\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x84440004\n\t.word 0x84450006\n\t.word 0x24420008\n\t.word 0xAC625FC4\n\t.word 0x00042200\n\t.word 0x00052C00\n\t.L801AFF88:\n\t.word 0x00C41825\n\t.word 0x3C02801C\n\t.word 0x8C445FC0\n\t.word 0x00653025\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00622824\n\t.word 0x00C51025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0x8C */

__asm__(".globl func_801AFFB0\nfunc_801AFFB0:\n\t.word 0x3C02801C\n\t.word 0x8C425FC4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x84A6008C\n\t.word 0x84A20094\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x246300FF\n\t.L801AFFF0:\n\t.word 0x84A20096\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00033A03\n\t.word 0x248400FF\n\t.L801B000C:\n\t.word 0x84A20098\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00042203\n\t.word 0x244200FF\n\t.L801B0028:\n\t.word 0x00021A03\n\t.word 0x28E20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806C013\n\t.word 0x240700FF\n\t.L801B0040:\n\t.word 0x04E10003\n\t.word 0x28820100\n\t.word 0x00003821\n\t.L801B004C:\n\t.word 0x28820100\n\t.L801B0050:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806C01B\n\t.word 0x240400FF\n\t.L801B0060:\n\t.word 0x04810003\n\t.word 0x28620100\n\t.word 0x00002021\n\t.L801B006C:\n\t.word 0x28620100\n\t.L801B0070:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806C023\n\t.word 0x240300FF\n\t.L801B0080:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801B008C:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00E41025\n\t.word 0x00433825\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x8C845FC0\n\t.word 0x24420004\n\t.word 0xAC625FC4\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00E31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x124 */

__asm__(".globl func_801B00D4\nfunc_801B00D4:\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x00000000\n\t.word 0x8445008C\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806C042\n\t.word 0x240500FF\n\t.L801B00FC:\n\t.word 0x04A10003\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L801B0108:\n\t.word 0x3C02801C\n\t.L801B010C:\n\t.word 0x8C425FC0\n\t.word 0x00000000\n\t.word 0x8444008E\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806C04F\n\t.word 0x240400FF\n\t.L801B0130:\n\t.word 0x04810003\n\t.word 0x3C02801C\n\t.word 0x00002021\n\t.L801B013C:\n\t.word 0x3C02801C\n\t.L801B0140:\n\t.word 0x8C425FC0\n\t.word 0x00000000\n\t.word 0x84430090\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806C05C\n\t.word 0x240300FF\n\t.L801B0164:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801B0170:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x8C845FC0\n\t.word 0x24420002\n\t.word 0xAC625FC4\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0xDC */

__asm__(".globl func_801B01B0\nfunc_801B01B0:\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x28A20004\n\t.word 0x1040000D\n\t.word 0x3C02801C\n\t.word 0x8C445FC0\n\t.word 0x00000000\n\t.word 0x94820092\n\t.word 0x00052940\n\t.word 0x3042019F\n\t.word 0x00A22825\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0xA4850092\n\t.word 0x00431025\n\t.word 0x0806C08B\n\t.word 0xAC8200CC\n\t.L801B0204:\n\t.word 0x3C04FDFF\n\t.word 0x8C435FC0\n\t.word 0x3484FFFF\n\t.word 0x84650092\n\t.word 0x8C6200CC\n\t.word 0x30A5FF9F\n\t.word 0x34A50020\n\t.word 0x00441024\n\t.word 0xAC6200CC\n\t.word 0xA4650092\n\t.L801B022C:\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC625FC4"); /* 0x94 */

void func_801B0244(void) {
    extern s32 D_801C5FC4;
    extern u8 *D_801C5FB4;
    extern u8 *D_801C5FC0;
    s32 t, lo, hi2, hi;
    u16 base;
    u8 *q;
    t = *(s16 *)(D_801C5FC4 + 2);
    D_801C5FC4 += 4;
    hi2 = t & 0x1F0;
    lo = t & 0xF;
    q = D_801C5FB4;
    base = *(u16 *)(q + 0x1C);
    hi = hi2 << 2;
    *(u16 *)(D_801C5FC0 + 0x9A) = base + lo + hi;
}

__asm__(".globl func_801B028C\nfunc_801B028C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E225FC4\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C0686AA\n\t.word 0x00108400\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x24426F10\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C655FA4\n\t.word 0x8E265FC4\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C03801C\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C635FA8\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C02801C\n\t.word 0x0806C0ED\n\t.word 0x3C03801C\n\t.L801B033C:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E225FC4\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806C0FB\n\t.word 0xAE225FC4\n\t.L801B037C:\n\t.word 0x3C02801C\n\t.word 0x84C30006\n\t.word 0x8C425FC0\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E225FC4\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806C0FB\n\t.word 0xAE225FC4\n\t.L801B03B4:\n\t.word 0x8C445FA4\n\t.word 0x8C635FC0\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC625FC4\n\t.L801B03EC:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_801B0404(void) {
}

void func_801B040C(void) {
}

void func_801B0414(void) {
    extern u8 *D_801C5FA8_p47 __asm__("D_801C5FA8");
    extern u8 *D_801C5FC0_p47 __asm__("D_801C5FC0");
    extern u8 *D_801C5FA4_p47 __asm__("D_801C5FA4");
    extern u8 *D_801C5FB4_p47 __asm__("D_801C5FB4");
    extern s32 D_801C5FC4_p47 __asm__("D_801C5FC4");
    extern u32 D_800E3D10_p47 __asm__("D_800E3D10");
    extern void func_801A20C4_p47(u8 *, s32, s32, u8 *) __asm__("func_801A20C4");

    u32 color = D_800E3D10_p47;
    s32 tmp;
    s32 ro;
    s32 go;
    s32 b_off;
    s32 braw;
    u8 *p;

    if ((*(u16 *)(D_801C5FA8_p47 + 0x4A) >> 9) != 0) {
        p = D_801C5FC0_p47 + 0x8C;
    } else {
        p = D_801C5FC0_p47 + 0x94;
    }
    tmp = color & 0xFF;
    ro = tmp - 0x80;
    tmp = (s32)(color & 0xFF00) >> 8;
    go = tmp - 0x80;
    braw = color >> 16;
    tmp = braw & 0xFF;
    b_off = tmp - 0x80;
    *(s32 *)(D_801C5FA4_p47 + 0xF0) = *(s16 *)p + ro;
    *(s32 *)(D_801C5FA4_p47 + 0xF4) = *(s16 *)(p + 2) + go;
    *(s32 *)(D_801C5FA4_p47 + 0xF8) = *(s16 *)(p + 4) + b_off;
    func_801A20C4_p47(D_801C5FA4_p47, go, tmp, p);
    *(s32 *)(*(u8 **)(D_801C5FB4_p47 + *(u8 *)(D_801C5FC0_p47 + 0x1B) * 4 + 0x60) + 0x28) = *(s32 *)(D_801C5FA4_p47 + 0xFC);
    D_801C5FC4_p47 += 2;
}

void func_801B04FC(void) {
    extern u8 *D_801C5FA4;
    extern u8 *D_801C5FC0;
    extern s32 D_801C5FC4;
    extern void func_801A20C4(void);
    extern u8 D_800EF738;
    s32 temp_v0;
    s32 var_a0;
    s32 var_v1;
    s32 var_a1;
    u8 *var_v0;
    u8 *base;

    *(s32 *)((u8 *)D_801C5FA4 + 0xF0) = *(s16 *)((u8 *)D_801C5FC0 + 0x94);
    *(s32 *)((u8 *)D_801C5FA4 + 0xF4) = *(s16 *)((u8 *)D_801C5FC0 + 0x96);
    *(s32 *)((u8 *)D_801C5FA4 + 0xF8) = *(s16 *)((u8 *)D_801C5FC0 + 0x98);
    func_801A20C4();
    temp_v0 = *(s16 *)((u8 *)D_801C5FC0 + 0x8C);
    var_a0 = temp_v0 * 0x10;
    var_a1 = *(s32 *)((u8 *)D_801C5FA4 + 0xFC);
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
    D_801C5FC4 += 2;
}

__asm__(".globl func_801B05C4\nfunc_801B05C4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E055FC4\n\t.word 0x3C03801C\n\t.word 0xAFBF0014\n\t.word 0x84A20002\n\t.word 0x8C645FC0\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200B8\n\t.word 0x84A20004\n\t.word 0x3C03801C\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200BC\n\t.word 0x84A20006\n\t.word 0x24666F10\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200C0\n\t.word 0x84A20008\n\t.word 0x00000000\n\t.word 0xAC8200C4\n\t.word 0x0C068462\n\t.word 0x2404001D\n\t.word 0x8E025FC4\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAE025FC4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_801B0650(void) {
}

__asm__(".globl func_801B0658\nfunc_801B0658:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x24646F10\n\t.word 0x8C425FC4\n\t.word 0x00003821\n\t.word 0x84430002\n\t.word 0x84420004\n\t.word 0x00031A40\n\t.word 0x00A32821\n\t.word 0x00021240\n\t.word 0x00C23021\n\t.word 0x00642021\n\t.L801B0688:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xAC820000\n\t.word 0xACA20000\n\t.word 0x24A50004\n\t.word 0x28E20080\n\t.word 0x1440FFF8\n\t.word 0x24840004\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC625FC4"); /* 0x6C */

__asm__(".globl func_801B06C4\nfunc_801B06C4:\n\t.word 0x3C02801C\n\t.word 0x90426E8C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x8E035FC4\n\t.word 0x8C425FAC\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E025FC4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806C1FF\n\t.word 0xAE025FC4\n\t.L801B0734:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C02801C\n\t.word 0x8E055FC4\n\t.word 0x8C425FAC\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C03801C\n\t.word 0x24635A40\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E025FC4\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806C1FF\n\t.word 0xAE025FC4\n\t.L801B0798:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x8C425FAC\n\t.word 0x8E045FC4\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E025FC4\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806C1FF\n\t.word 0xAE025FC4\n\t.L801B07D0:\n\t.word 0x0C06C27C\n\t.word 0x00000000\n\t.word 0x0806C1FF\n\t.word 0x00000000\n\t.L801B07E0:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x8C635FA8\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801B07FC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_801B0A7C();                                  /* extern */

void func_801B0810(void) {
    func_801B0A7C();
}

__asm__(".globl func_801B0830\nfunc_801B0830:\n\t.word 0x3C02801C\n\t.word 0x90426E8C\n\t.word 0x27BDFFE8\n\t.word 0x1440000D\n\t.word 0xAFBF0010\n\t.word 0x0C06C27C\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C03801C\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C06C29F\n\t.word 0xAC625FC4\n\t.word 0x10400008\n\t.word 0x00000000\n\t.L801B0874:\n\t.word 0x3C03801C\n\t.L801B0878:\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x8C635FA8\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801B0890:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern s32 D_801C5FC4;

void func_801B08A0(void) {
    D_801C5FC4 += 8;
}

extern s32 D_801C5FC4;

void func_801B08B8(void) {
    D_801C5FC4 += 6;
}

extern s32 D_801C5FC4;

void func_801B08D0(void) {
    D_801C5FC4 += 0xA;
}

void func_801B08E8(void) {
}

extern void func_801A1B14(s16);

void func_801B08F0(void) {
    s16 angle = *(s16 *)(D_801C5FC4 + 2);

    if (angle != -1) {
        func_801A1B14(angle);
        *(u16 *)(D_801C5FC0 + 0x92) = *(u16 *)(D_801C5FA4 + 0xFC);
        *(u16 *)(D_801C5FC0 + 0x9E) = *(u16 *)(D_801C5FA4 + 0xF8);
        *(u16 *)(D_801C5FC0 + 0x9A) = func_801A1B8C(angle);
    } else {
        *(u16 *)(D_801C5FC0 + 0x92) = 0;
        *(u16 *)(D_801C5FC0 + 0x9A) = 0;
        *(u16 *)(D_801C5FC0 + 0x9E) = 0;
    }
    D_801C5FC4 += 4;
}

void func_801B0998(void) {
    u16 temp_v1;
    (*(u16 *)((u8 *)((u8 *)D_801C5FC0) + 0x92)) = (u16) (*(u16 *)((u8 *)((u8 *)D_801C5FC4) + 0x2));
    temp_v1 = (*(u16 *)((u8 *)((u8 *)D_801C5FC4) + 0x4));
    D_801C5FC4 += 6;
    (*(u16 *)((u8 *)((u8 *)D_801C5FC0) + 0x9A)) = temp_v1;
}

void func_801B09C8(void) {
}

void func_801B09D0(void) {
}

void func_801B09D8(void) {
}

void func_801B09E0(void) {
}

void func_801B09E8(void) {
}

__asm__(".globl func_801B09F0\nfunc_801B09F0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025FC4\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068679\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C425FA4\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C06863C\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800006\n\t.word 0x3C03801C\n\t.word 0x8E025FC4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806C299\n\t.word 0xAE025FC4\n\t.L801B0A4C:\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x8C635FA8\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801B0A64:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801B0A7C\nfunc_801B0A7C:\n\t.word 0x3C02801C\n\t.word 0x90426E8C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400016\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025FC4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C0686AA\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C425FA4\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C06863C\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800007\n\t.word 0x3C03801C\n\t.word 0x8E025FC4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806C2C1\n\t.word 0xAE025FC4\n\t.L801B0AE8:\n\t.word 0x3C03801C\n\t.L801B0AEC:\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x8C635FA8\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801B0B04:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801B0B1C\nfunc_801B0B1C:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801C\n\t.word 0x8C445FC0\n\t.word 0x02002821\n\t.word 0x0C0103F9\n\t.word 0x24840094\n\t.word 0x3C02801C\n\t.word 0x24436164\n\t.word 0x8C426164\n\t.word 0x2464FFEC\n\t.word 0xAE020014\n\t.word 0x8C620004\n\t.word 0x26060014\n\t.word 0xACC20004\n\t.word 0x8C620008\n\t.word 0x02002821\n\t.word 0x0C0100DD\n\t.word 0xACC20008\n\t.word 0x3C03801C\n\t.word 0xA6000048\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC625FC4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_801B0BA0(void) {
    extern void *func_801A1324(void);
    extern u8 *D_801C5FC0;
    extern u8 *D_801C5FA4;
    extern s16 *D_801C5FAC;
    extern s32 D_801C5FC4;
    extern u8 D_801C6150[];
    u8 *temp_s0 = func_801A1324();
    u8 *base = D_801C6150;

    SetRotMatrix(base);
    SetTransMatrix(base);
    RotTrans((s16 *)((u8 *)D_801C5FC0 + 0x94), temp_s0 + 0x14, (s32 *)((u8 *)D_801C5FA4 + 0xF0));
    *(s32 *)(temp_s0 + 0x00) = *(s32 *)(base + 0x00);
    *(s32 *)(temp_s0 + 0x04) = *(s32 *)(base + 0x04);
    *(s32 *)(temp_s0 + 0x08) = *(s32 *)(base + 0x08);
    *(s32 *)(temp_s0 + 0x0C) = *(s32 *)(base + 0x0C);
    *(s32 *)(temp_s0 + 0x10) = *(s32 *)(base + 0x10);
    *(u16 *)(temp_s0 + 0x12) = *(u16 *)((u8 *)D_801C5FAC + 0x02);
    D_801C5FC4 += 4;
}

extern u8 *func_801A1324__u4(void) __asm__("func_801A1324");
extern void *func_801A1440__u4(void *, s32) __asm__("func_801A1440");
extern void MulMatrix0__u4(void *, void *, void *) __asm__("MulMatrix0");
extern u8 *D_801C5FA8__u4 __asm__("D_801C5FA8");
extern u8 *D_801C5FAC__u4 __asm__("D_801C5FAC");
extern u8 *D_801C5FC0__u4 __asm__("D_801C5FC0");
extern s32 D_801C5FC4__u4 __asm__("D_801C5FC4");
extern u8 D_801C6150__u4[] __asm__("D_801C6150");

void func_801B0C74(void) {
    u8 *s0 = func_801A1324__u4();
    s32 mode = *(u16 *)(D_801C5FA8__u4 + 0x4A) >> 12;
    u8 *v0 = func_801A1440__u4(D_801C5FC0__u4 + 0x8C, mode);

    MulMatrix0__u4(D_801C6150__u4, v0, s0);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801C5FC0__u4 + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801C5FC0__u4 + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801C5FC0__u4 + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)(D_801C5FAC__u4 + 0x2);
    D_801C5FC4__u4 += 4;
typedef struct {
    s16 vx, vy, vz, pad;
} GteSVector;

extern s32 D_801C5FC4;
extern GteMatrix *func_801A1324__mat(void) __asm__("func_801A1324");
extern void *func_801A13B4__s16(s16) __asm__("func_801A13B4");
extern GteMatrix *RotMatrix__gte(GteSVector *, GteMatrix *) __asm__("RotMatrix");
extern GteMatrix *MulMatrix__gte(GteMatrix *, GteMatrix *) __asm__("MulMatrix");

void func_801B0DE0(void) {
    extern u8 *D_801C5FC0;
    extern GteMatrix D_801C6150;
    GteMatrix *temp_s1;
    GteMatrix *temp_s3;
    s32 *temp_a0;
    GteMatrix *m;

    temp_s1 = func_801A1324__mat();
    temp_s3 = func_801A13B4__s16(*(s16 *)((u8 *)D_801C5FC4 + 4));
    m = &D_801C6150;
    RotMatrix__gte((GteSVector *)((u8 *)D_801C5FC0 + 0x8C), temp_s1);
    MulMatrix__gte(temp_s1, m);
    MulMatrix__gte(temp_s1, temp_s3);
    temp_s1->t[0] = *(s16 *)((u8 *)D_801C5FC0 + 0x94);
    temp_a0 = temp_s1->t;
    *(temp_a0 + 1) = *(s16 *)((u8 *)D_801C5FC0 + 0x96);
    *(temp_a0 + 2) = *(s16 *)((u8 *)D_801C5FC0 + 0x98);
    *(volatile u16 *)((u8 *)temp_s1 + 0x12) = 0;
    D_801C5FC4 += 6;
}

void func_801B0D2C(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(s32, u32);
    extern u8 *D_801C5FA4;
    extern u8 *D_801C5FA8;
    extern u8 *D_801C5FC0;
    extern s32 D_801C5FC4;
    extern u8 D_801C6150[];
    u8 *s1 = func_801A1324();

    SetRotMatrix(D_801C6150);
    SetTransMatrix(D_801C6150);
    RotTrans(D_801C5FC0 + 0x94, s1 + 0x14, D_801C5FA4 + 0xF0);
    MulMatrix0(D_801C6150,
               func_801A1440((s32)(D_801C5FC0 + 0x8C), *(u16 *)(D_801C5FA8 + 0x4A) >> 12),
               s1);
    *(u16 *)(s1 + 0x12) = 0;
    D_801C5FC4 += 4;
}

typedef struct {
    s16 m[3][3];
    s32 t[3];
} GteMatrix;

typedef struct {
    s16 vx, vy, vz, pad;
} GteSVector;

extern s32 D_801C5FC4;
extern GteMatrix *func_801A1324__mat(void) __asm__("func_801A1324");
extern void *func_801A13B4__s16(s16) __asm__("func_801A13B4");
extern GteMatrix *RotMatrix__gte(GteSVector *, GteMatrix *) __asm__("RotMatrix");
extern GteMatrix *MulMatrix__gte(GteMatrix *, GteMatrix *) __asm__("MulMatrix");

void func_801B0DE0(void) {
    extern u8 *D_801C5FC0;
    extern GteMatrix D_801C6150;
    GteMatrix *temp_s1;
    GteMatrix *temp_s3;
    s32 *temp_a0;
    GteMatrix *m;

    temp_s1 = func_801A1324__mat();
    temp_s3 = func_801A13B4__s16(*(s16 *)((u8 *)D_801C5FC4 + 4));
    m = &D_801C6150;
    RotMatrix__gte((GteSVector *)((u8 *)D_801C5FC0 + 0x8C), temp_s1);
    MulMatrix__gte(temp_s1, m);
    MulMatrix__gte(temp_s1, temp_s3);
    temp_s1->t[0] = *(s16 *)((u8 *)D_801C5FC0 + 0x94);
    temp_a0 = temp_s1->t;
    *(temp_a0 + 1) = *(s16 *)((u8 *)D_801C5FC0 + 0x96);
    *(temp_a0 + 2) = *(s16 *)((u8 *)D_801C5FC0 + 0x98);
    *(volatile u16 *)((u8 *)temp_s1 + 0x12) = 0;
    D_801C5FC4 += 6;
}

void func_801B0EB4(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(void *, s32);
    extern u8 *D_801C5FAC__b0eb4 __asm__("D_801C5FAC");
    extern s32 D_801C5FC4;
    extern u8 *D_801C5FA8;
    extern u8 *D_801C5FC0;
    u8 *s0 = func_801A1324();
    s32 mode = *(u16 *)(D_801C5FA8 + 0x4A) >> 12;
    u8 *v0 = func_801A1440(D_801C5FC0 + 0x8C, mode);

    *(s32 *)(s0 + 0x00) = *(s32 *)(v0 + 0x00);
    *(s32 *)(s0 + 0x04) = *(s32 *)(v0 + 0x04);
    *(s32 *)(s0 + 0x08) = *(s32 *)(v0 + 0x08);
    *(s32 *)(s0 + 0x0C) = *(s32 *)(v0 + 0x0C);
    *(s32 *)(s0 + 0x10) = *(s32 *)(v0 + 0x10);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801C5FC0 + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801C5FC0 + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801C5FC0 + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)((u8 *)D_801C5FAC__b0eb4 + 0x2);
    D_801C5FC4 += 4;
}

__asm__(".globl func_801B0F94\nfunc_801B0F94:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x26106150\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0x00408821\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x8E045FC0\n\t.word 0x8C465FA4\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x8E045FC0\n\t.word 0x02202821\n\t.word 0x0C0103F9\n\t.word 0x2484008C\n\t.word 0x3C03801C\n\t.word 0xA6200012\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC625FC4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

extern s32 D_801C5FC4;

void func_801B1024(void) {
    D_801C5FC4 += 4;
}

__asm__(".globl func_801B103C\nfunc_801B103C:\n\t.word 0x3C02801C\n\t.word 0x8C425FC4\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84510002\n\t.word 0x0C068477\n\t.word 0x02202021\n\t.word 0x0C0684C9\n\t.word 0x00408021\n\t.word 0x3C03801C\n\t.word 0x8C725FC0\n\t.word 0xAC705FC0\n\t.word 0x16200004\n\t.word 0x00408021\n\t.word 0x3C02801C\n\t.word 0x0806C426\n\t.word 0x24446150\n\t.L801B108C:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00402021\n\t.L801B1098:\n\t.word 0x3C02801C\n\t.word 0x8C425FC4\n\t.word 0x3C03801C\n\t.word 0xAC725FC0\n\t.word 0x84520004\n\t.word 0x00000000\n\t.word 0x12400004\n\t.word 0x02002821\n\t.word 0x8C625FC0\n\t.word 0x00000000\n\t.word 0x00522821\n\t.L801B10C4:\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400006\n\t.word 0x3C02801C\n\t.word 0x8C425FAC\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x0806C441\n\t.word 0xA6020012\n\t.L801B1100:\n\t.word 0xA6000012\n\t.L801B1104:\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC625FC4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

extern s32 func_801A11DC_p5(s16) __asm__("func_801A11DC");
extern s32 func_801A1324_p5(void) __asm__("func_801A1324");
extern void func_801A15C0_p5(s32, s32) __asm__("func_801A15C0");

void func_801B1134(void) {
    s32 v, prev, s0, a0;
    s16 h4, h6;

    v = func_801A11DC_p5(*(s16 *)(D_801C5FC4 + 2));
    prev = (s32)D_801C5FC0;
    D_801C5FC0 = (u8 *)v;
    h4 = *(s16 *)(D_801C5FC4 + 4);
    if (h4 == 0) s0 = func_801A1324_p5(); else s0 = v + h4;
    D_801C5FC0 = (u8 *)prev;
    h6 = *(s16 *)(D_801C5FC4 + 6);
    if (h6 == 0) a0 = func_801A1324_p5(); else a0 = prev + h6;
    func_801A15C0_p5(a0, s0);
    D_801C5FC4 += 8;
}

__asm__(".globl func_801B11F0\nfunc_801B11F0:\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C825FC4\n\t.word 0x8C635FC0\n\t.word 0x84450002\n\t.word 0x24420004\n\t.word 0xAC825FC4\n\t.word 0x03E00008\n\t.word 0xA465009C"); /* 0x24 */

__asm__(".globl func_801B1214\nfunc_801B1214:\n\t.word 0x3C02801C\n\t.word 0x8C425FC4\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801C\n\t.word 0x8C525FC0\n\t.word 0x0806C497\n\t.word 0x3C02801C\n\t.L801B124C:\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00409021\n\t.word 0x3C02801C\n\t.L801B125C:\n\t.word 0x8C425FC4\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801C\n\t.word 0x8C515FC0\n\t.word 0x0806C4A3\n\t.word 0x00000000\n\t.L801B1280:\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00408821\n\t.L801B128C:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x26440094\n\t.word 0x26250094\n\t.word 0x00408021\n\t.word 0x0C0689BA\n\t.word 0x02003021\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x86220094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86220098\n\t.word 0x0806C4C4\n\t.word 0xAE02001C\n\t.L801B12EC:\n\t.word 0x86420094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86420096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86420098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.L801B1310:\n\t.word 0x3C04801C\n\t.word 0x24846150\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C03801C\n\t.word 0xA6000012\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC625FC4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x144 */

extern u8 D_801C6B90[];
extern u8 D_801C6110[];
extern u8 *D_801C5FC0;
extern u8 *D_801C5FA4;
extern s32 D_801C5FC4;

void func_801B1358(void) {
    u8 *s2;
    u8 **s5;
    u8 **s4;
    s32 *s3;
    u8 *s0;
    u8 *s1;

    s2 = D_801C6B90;
    s5 = &D_801C5FC0;
    s4 = &D_801C5FA4;
    s3 = &D_801C5FC4;
    s0 = D_801C6110;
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
    D_801C5FC4 += 4;
}

extern u8 *func_801A1324__b1434(void) __asm__("func_801A1324");
extern void *func_801A1440__b1434(s32, u32) __asm__("func_801A1440");
extern void SetRotMatrix__b1434(void *) __asm__("SetRotMatrix");
extern void SetTransMatrix__b1434(void *) __asm__("SetTransMatrix");
extern void RotTrans__b1434(void *, void *, void *) __asm__("RotTrans");
extern void MulMatrix0__b1434(void *, void *, void *) __asm__("MulMatrix0");

void func_801B1434(void) {
    u8 *s1 = func_801A1324__b1434();
    u8 *s0 = D_801C6B90;

    s0 += *(s16 *)(D_801C5FC4 + 2) << 5;
    SetRotMatrix__b1434(s0);
    SetTransMatrix__b1434(s0);
    RotTrans__b1434(D_801C5FC0 + 0x94, s1 + 0x14, D_801C5FA4 + 0xF0);
    MulMatrix0__b1434(s0, func_801A1440__b1434((s32)(D_801C5FC0 + 0x8C), *(u16 *)(D_801C5FA8 + 0x4A) >> 12), s1);
    *(u16 *)(s1 + 0x12) = 0;
    D_801C5FC4 += 6;
}

void func_801B1500(void) {
}

void func_801B1508(void) {
}

void func_801B1510(void) {
}

__asm__(".globl func_801B1518\nfunc_801B1518:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C03801C\n\t.word 0x24676100\n\t.word 0x8E045FC4\n\t.word 0x84636100\n\t.word 0x3C05801C\n\t.word 0xAFBF0014\n\t.word 0x84E60002\n\t.word 0x84820002\n\t.word 0x8CA55FC0\n\t.word 0x00431023\n\t.word 0x84830004\n\t.word 0x84840006\n\t.word 0x00021400\n\t.word 0xACA20050\n\t.word 0x84E20004\n\t.word 0x00661823\n\t.word 0x00031C00\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0xACA30054\n\t.word 0x0C068D04\n\t.word 0xACA40058\n\t.word 0x8E025FC4\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE025FC4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

extern void *func_801A11DC__b13(s32) __asm__("func_801A11DC");
extern void *func_801A1440__b13(s32, s16) __asm__("func_801A1440");
extern void SetRotMatrix__b13(void *) __asm__("SetRotMatrix");
extern void RotTrans__b13(void *, void *, void *) __asm__("RotTrans");

void func_801B15A0(void) {
    s32 new_var;
    u8 *q = D_801C5FC0;
    void *v;
    u8 *s;
    u8 *t;
    void (*f)(void);
    u16 new_var2;

    v = func_801A11DC__b13(*(s16 *)(D_801C5FC4 + 2));
    new_var2 = *(u16 *)(v + 0x9C);
    D_801C5FC0 = v;
    s = func_801A11DC__b13(new_var2);
    SetRotMatrix__b13(func_801A1440__b13((s32)(s + 0x8C), *(s16 *)(D_801C5FC4 + 4)));
    t = s + 0x94;
    __asm__ volatile("lh $1, 0(%0);lh $2, 2(%0);lh $3, 4(%0);ctc2 $1, $5;ctc2 $2, $6;ctc2 $3, $7" : : "r"(t) : "$1", "$2", "$3");
    RotTrans__b13(D_801C5FC0 + 0x94, D_801C5FA4 + 0xF0, D_801C5FA4 + 0xFC);
    *(s32 *)(q + 0x5C) = *(s32 *)(D_801C5FA4 + 0xF0) << 16;
    new_var = *(s32 *)(D_801C5FA4 + 0xF4);
    D_801C5FC0 = q;
    *(s32 *)(q + 0x60) = new_var << 16;
    do {
        *(s32 *)(q + 0x64) = *(s32 *)(D_801C5FA4 + 0xF8) << 16;
        f = D_801B32DC[*(u8 *)(q + 0x18)];
        f();
    } while (0);
    D_801C5FC4 += 6;
}

__asm__(".globl func_801B16BC\nfunc_801B16BC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x8E425FA8\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x3C03801C\n\t.word 0x9042001B\n\t.word 0x8C635FB4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x0806C5D5\n\t.word 0x24510040\n\t.L801B1724:\n\t.word 0x3C10801C\n\t.word 0x8E025FC4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L801B1754:\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC625FC4\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x0806C5F1\n\t.word 0x0004A900\n\t.L801B17A0:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C435FC0\n\t.word 0x8C825FC4\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC825FC4\n\t.L801B17C4:\n\t.word 0x1620002B\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C455FA4\n\t.word 0x8C626B10\n\t.word 0x24706B10\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C02801C\n\t.word 0x8C435FC0\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L801B1874:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C06887E\n\t.word 0x02203821\n\t.word 0x3C03801C\n\t.word 0x8C635FA8\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C02801C\n\t.word 0x16400005\n\t.word 0x3C02801C\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x0806C637\n\t.word 0x00408021\n\t.L801B18D0:\n\t.word 0x8C425FC0\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L801B18DC:\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801C\n\t.word 0x8C435FA4\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x0806C681\n\t.word 0xAE02001C\n\t.L801B1918:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801C\n\t.word 0x8C425FA4\n\t.word 0x3C04801C\n\t.word 0x8C4300F0\n\t.word 0x24846150\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x0806C681\n\t.word 0xA6000012\n\t.L801B196C:\n\t.word 0x8C445FA4\n\t.word 0x3C03801C\n\t.word 0x8C8200F0\n\t.word 0x8C635FC0\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801B\n\t.word 0x246332DC\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806C681\n\t.word 0x00000000\n\t.L801B19CC:\n\t.word 0x8E425FA8\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E025FC4\n\t.word 0x0806C680\n\t.word 0x24420008\n\t.L801B19F4:\n\t.word 0x8E025FC4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801B1A00:\n\t.word 0xAE025FC4\n\t.L801B1A04:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

void func_801B1A2C(void) {
}

void func_801B1A34(void) {
}

__asm__(".globl func_801B1A3C\nfunc_801B1A3C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E235FC0\n\t.word 0x8E045FC4\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x8E235FC0\n\t.word 0x24040001\n\t.word 0x0C068462\n\t.word 0xAC6200D8\n\t.word 0x8E025FC4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE025FC4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

extern void func_801B1A3C(void);
extern u8 *D_801C5FC0;
void func_801B1AB8(void) {
    func_801B1A3C();
    D_801C5FC0[0x1C] = 0x2;
}

extern void func_801B1A3C(void);
extern u8 *D_801C5FC0;
extern s32 D_801C5FC4;
void func_801B1AE4(void) {
    func_801B1A3C();
    D_801C5FC0[0x1C] = 0x9;
    { s32 p2=D_801C5FC4; u8 *p1=D_801C5FC0; u16 t=*(u16*)p2; *(u16*)(p1+0xC2)=t; D_801C5FC4=p2+0x2; }
}

__asm__(".globl func_801B1B2C\nfunc_801B1B2C:\n\t.word 0x27BDFFE0\n\t.word 0x3C050080\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x34A58080\n\t.word 0x8E245FC0\n\t.word 0x3C030200\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x3C10801C\n\t.word 0x00431024\n\t.word 0x8E035FC4\n\t.word 0x00451025\n\t.word 0xAC8200CC\n\t.word 0x84640004\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x8E235FC0\n\t.word 0x8E045FC4\n\t.word 0xAC6200D8\n\t.word 0x84820006\n\t.word 0xAC6000BC\n\t.word 0x00021100\n\t.word 0xAC6200B8\n\t.word 0x84840002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x8E025FC4\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE025FC4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801B1BC4\nfunc_801B1BC4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E235FC0\n\t.word 0x8E045FC4\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8E245FC0\n\t.word 0x8C635FA8\n\t.word 0xAC8200D8\n\t.word 0x9464004A\n\t.word 0x0C068462\n\t.word 0x00042242\n\t.word 0x8E025FC4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE025FC4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801B1C4C\nfunc_801B1C4C:\n\t.word 0x3C03801C\n\t.word 0x3C05801C\n\t.word 0x8CA25FC4\n\t.word 0x8C645FC0\n\t.word 0x24430002\n\t.word 0x24420008\n\t.word 0xAC8300BC\n\t.word 0x03E00008\n\t.word 0xACA25FC4"); /* 0x24 */

__asm__(".globl func_801B1C70\nfunc_801B1C70:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801C\n\t.word 0xAFB40020\n\t.word 0x3C14801C\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x8E645FA4\n\t.word 0x8E825FC0\n\t.word 0x8E435FC4\n\t.word 0xAFBF0024\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC820060\n\t.word 0x84640002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C635FA8\n\t.word 0x00000000\n\t.word 0x9463004A\n\t.word 0x00000000\n\t.word 0x30638000\n\t.word 0x1460006F\n\t.word 0xAE825FC0\n\t.word 0x8C5000BC\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x86040002\n\t.word 0x0C0685BF\n\t.word 0x00408821\n\t.word 0x86040004\n\t.word 0x0C0685BF\n\t.word 0x00408021\n\t.word 0x8E030014\n\t.word 0x00000000\n\t.word 0x00708021\n\t.word 0x8E435FC4\n\t.word 0x8C440014\n\t.word 0x84630004\n\t.word 0x00822021\n\t.word 0x000338C0\n\t.word 0x02078021\n\t.word 0x00872021\n\t.word 0x84830000\n\t.word 0x86050000\n\t.word 0x86220094\n\t.word 0x00653823\n\t.word 0x00E20018\n\t.word 0x8E665FA4\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801B1D50:\n\t.word 0x00021203\n\t.word 0x00451021\n\t.word 0xACC200E0\n\t.word 0x84830002\n\t.word 0x86050002\n\t.word 0x86220096\n\t.word 0x00653823\n\t.word 0x00E20018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801B1D80:\n\t.word 0x00021203\n\t.word 0x00451021\n\t.word 0xACC200E4\n\t.word 0x84830004\n\t.word 0x86040004\n\t.word 0x86220098\n\t.word 0x00643823\n\t.word 0x00E20018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801B1DB0:\n\t.word 0x00021203\n\t.word 0x8E885FC0\n\t.word 0x00441021\n\t.word 0xACC200E8\n\t.word 0x8502008C\n\t.word 0x8CC300E0\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801B1DE0:\n\t.word 0x00021303\n\t.word 0xACC200E0\n\t.word 0x8502008E\n\t.word 0x8CC300E4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801B1E08:\n\t.word 0x00021303\n\t.word 0xACC200E4\n\t.word 0x85020090\n\t.word 0x8CC300E8\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801B1E30:\n\t.word 0x00021303\n\t.word 0xACC200E8\n\t.word 0x9504009C\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0x8E655FA4\n\t.word 0x86230094\n\t.word 0x8E425FC4\n\t.word 0x8CA400E0\n\t.word 0x24420006\n\t.word 0xAE425FC4\n\t.word 0x86220096\n\t.word 0x00832021\n\t.word 0x00043C00\n\t.word 0x8CA300E4\n\t.word 0x86240098\n\t.word 0x00621821\n\t.word 0x8CA200E8\n\t.word 0x00032C00\n\t.word 0x00441021\n\t.word 0x0806C7E4\n\t.word 0x00022400\n\t.L801B1E8C:\n\t.word 0x9444009C\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E435FC4\n\t.word 0x00408821\n\t.word 0x84650006\n\t.word 0x0C068510\n\t.word 0x2624008C\n\t.word 0x8E855FC0\n\t.word 0x00408021\n\t.word 0x84A2008C\n\t.word 0x8E635FA4\n\t.word 0x00021100\n\t.word 0xAC620080\n\t.word 0x84A2008E\n\t.word 0x02002021\n\t.word 0x00021100\n\t.word 0xAC620084\n\t.word 0x84A20090\n\t.word 0x24650080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAC620088\n\t.word 0x86220094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86220098\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0xAE02001C\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26050014\n\t.word 0x8E845FC0\n\t.word 0x8E665FA4\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C60080\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E665FA4\n\t.word 0x8E825FC0\n\t.word 0x8E435FC4\n\t.word 0x24C500F0\n\t.word 0x24C600FC\n\t.word 0x8C4400D8\n\t.word 0x84620004\n\t.word 0x8C830014\n\t.word 0x000238C0\n\t.word 0x00648021\n\t.word 0x0C01039D\n\t.word 0x02072021\n\t.word 0x8E635FA4\n\t.word 0x8E425FC4\n\t.word 0x8C6400F0\n\t.word 0x24420008\n\t.word 0xAE425FC4\n\t.word 0x8C6200F4\n\t.word 0x8C6300F8\n\t.word 0x00043C00\n\t.word 0x00022C00\n\t.word 0x00032400\n\t.L801B1F90:\n\t.word 0x3C02801C\n\t.word 0x8C425FA4\n\t.word 0x00000000\n\t.word 0x8C420060\n\t.word 0x3C03801C\n\t.word 0xAC625FC0\n\t.word 0x3C03801B\n\t.word 0xAC47005C\n\t.word 0x90470018\n\t.word 0x246332DC\n\t.word 0xAC450060\n\t.word 0xAC440064\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x38C */

void func_801B1FFC(void) {
}

void func_801B2004(void) {
}

__asm__(".globl func_801B200C\nfunc_801B200C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025FC4\n\t.word 0x8E235FC0\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x24040002\n\t.word 0x0C068462\n\t.word 0xAC6200B8\n\t.word 0x8E245FC0\n\t.word 0x24020002\n\t.word 0xA082001C\n\t.word 0x8E025FC4\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE025FC4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

extern void func_801B200C(void);
extern u8 *D_801C5FC0;
void func_801B2074(void) {
    func_801B200C();
    D_801C5FC0[0x1C] = 0x3;
}

__asm__(".globl func_801B20A0\nfunc_801B20A0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C03801C\n\t.word 0x8E025FC4\n\t.word 0x8E245FC0\n\t.word 0x8C635FA8\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0xAC8200B8\n\t.word 0x90640042\n\t.word 0x0C068453\n\t.word 0x00000000\n\t.word 0x8E245FC0\n\t.word 0x2402000B\n\t.word 0xA082001C\n\t.word 0x8E025FC4\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE025FC4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

extern s32 D_801C5FC4;
extern u8 *D_801C5FC0;
extern u8 *D_801C5FA8;
extern u8 *func_801A11DC__ret(s16) __asm__("func_801A11DC");
extern void func_801A114C(s32);
extern s32 func_801A1674(s32);

void func_801B2118(void) {
    u8 *ret;
    u8 *p;
    s16 val;
    s32 t3;
    s32 newp;

    ret = func_801A11DC__ret(*(s32 *)(D_801C5FC0 + 0xB8) = *(s16 *)(D_801C5FC4 + 2));
    func_801A114C(D_801C5FA8[0x42]);
    p = D_801C5FC0;
    p[0x1C] = 4;
    *(u32 *)(p + 0xCC) = (*(u32 *)(p + 0xCC) & 0x02000000) | 0x20000000;
    val = *(s16 *)(ret + 0x8E);
    *(s32 *)(D_801C5FC0 + 0xBC) = func_801A1674(val);
    *(s32 *)(D_801C5FC0 + 0xC0) = func_801A1674(val);
    t3 = func_801A1674(val);
    newp = D_801C5FC4 + 4;
    *(s32 *)(D_801C5FC0 + 0xC4) = t3;
    D_801C5FC4 = newp;
}

void func_801B21E0(void) {
    typedef struct { u8 pad[0xC0]; s32 unkC0; } func_801B21E0_C0;
    s32 t0;
    s32 t1;
    s32 v0;
    s32 cc;
    u8 *new_var;
    u8 *dst = D_801C5FC0;
    u8 *src = (u8 *)D_801C5FC4;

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
    ((func_801B21E0_C0 *) dst)->unkC0 = v0 | t1;
    D_801C5FC0[0x18] = 0;
    func_801A114C(*((u8 *) (D_801C5FA8 + 0x42)));
    D_801C5FC4 = (s32)((u8 *)D_801C5FC4 + 0x10);
}

void func_801B22AC(void) {
}

void func_801B22B4(void) {
    s32 var_v1;

    var_v1 = (*(s16 *)((u8 *)(D_801C5FC4) + 0x2));
    if (var_v1 == -1) {
        var_v1 = 0;
    }
    (*(u8 *)((u8 *)(D_801C5FC0) + 0xE1)) = (u8) var_v1;
    D_801C5FC4 += 4;
}

__asm__(".globl func_801B22F4\nfunc_801B22F4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025FC0\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E025FC0\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FCA5\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC625FC4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801B235C\nfunc_801B235C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025FC0\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E025FC0\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FC8D\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC625FC4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801B23C4\nfunc_801B23C4:\n\t.word 0x3C05801C\n\t.word 0x8CA45FC4\n\t.word 0x00000000\n\t.word 0x24820004\n\t.word 0x03E00008\n\t.word 0xACA25FC4"); /* 0x18 */

__asm__(".globl func_801B23DC\nfunc_801B23DC:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801C\n\t.word 0x8C435FBC\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C02801C\n\t.word 0x8C435FAC\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C02801C\n\t.word 0x8C475A44\n\t.word 0x3C02801C\n\t.word 0x24466050\n\t.word 0x8CE8001C\n\t.word 0x3C02801C\n\t.word 0x00E82021\n\t.word 0x24475FD0\n\t.word 0x2408FFFF\n\t.word 0x3C02801C\n\t.word 0xAC640090\n\t.word 0xAC445FC0\n\t.L801B243C:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C06801C\n\t.word 0x8CC35FB4\n\t.word 0x3C02801C\n\t.word 0xA0405FD0\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C02801C\n\t.word 0xAC600040\n\t.word 0x8C445FBC\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA0406E8C\n\t.word 0x3C02801C\n\t.word 0x8C435FA8\n\t.word 0x240200FF\n\t.word 0xA0826E8D\n\t.word 0x3C02801C\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C425FAC\n\t.word 0x3C03801C\n\t.word 0xA04000A2\n\t.word 0x8CC25FB4\n\t.word 0x24676950\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L801B24F0:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C835FB4\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C475FC0\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L801B2520:\n\t.word 0xACE00000\n\t.word 0x8C825FB4\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L801B2540:\n\t.word 0x0C0683ED\n\t.word 0x00002021\n\t.word 0x3C02801C\n\t.word 0x8C425FC0\n\t.word 0x0C06CA0F\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C02801C\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D025FB4\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L801B257C:\n\t.word 0x8D035FB4\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C425FAC\n\t.word 0x8C635FC0\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_801B23DC();                                  /* extern */
extern s16 *D_801C5FBC;

void func_801B2608(void) {
    *D_801C5FBC = 1;
    func_801B23DC();
}

__asm__(".globl func_801B2634\nfunc_801B2634:\n\t.word 0x3C02801C\n\t.word 0x8C435FAC\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x10400013\n\t.word 0x3C10801C\n\t.word 0x3C11801C\n\t.word 0x8E135FC4\n\t.word 0x8E325FC0\n\t.word 0x24820001\n\t.word 0x0C06C8F7\n\t.word 0xA06200D0\n\t.word 0x3C04801C\n\t.word 0x02601021\n\t.word 0xAE135FC4\n\t.word 0xAE325FC0\n\t.word 0x86730002\n\t.word 0x8C835FA8\n\t.word 0x00531021\n\t.word 0xAE025FC4\n\t.word 0xA0600044\n\t.word 0x8C825FA8\n\t.word 0x0806C9C9\n\t.word 0xA440003E\n\t.L801B26B4:\n\t.word 0x3C02801C\n\t.word 0x24425FD0\n\t.word 0x2413FFFF\n\t.word 0x2403001F\n\t.L801B26C4:\n\t.word 0xAC530000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801C\n\t.word 0x8C425FBC\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x3C02801C\n\t.word 0x8C435FC0\n\t.word 0x3C02801C\n\t.word 0xAC405FC4\n\t.word 0x3C02801C\n\t.word 0x8C445FA8\n\t.word 0xAC600008\n\t.word 0xAC600004\n\t.word 0xAC600000\n\t.word 0x3C03801C\n\t.word 0x8C635FB4\n\t.word 0x2402FFFF\n\t.word 0xA482003E\n\t.word 0x24020004\n\t.word 0xA4600018\n\t.word 0xA462001A\n\t.L801B2724:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801B2744\nfunc_801B2744:\n\t.word 0x3C02801C\n\t.word 0x8C435FB4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8462001A\n\t.word 0x00000000\n\t.word 0x18400003\n\t.word 0x2442FFFF\n\t.word 0x0806C9E6\n\t.word 0xA462001A\n\t.L801B276C:\n\t.word 0x0C06CA07\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C435FAC\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0xAC600074\n\t.word 0xAC600070\n\t.L801B2798:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801B27A8\nfunc_801B27A8:\n\t.word 0x3C02801C\n\t.word 0x8C435FAC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x14400009\n\t.word 0x24820001\n\t.word 0x3C02801C\n\t.word 0x8C435FC4\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x0806CA03\n\t.word 0xAC435FC4\n\t.L801B27F0:\n\t.word 0x0C06CA0F\n\t.word 0xA06200D0\n\t.word 0x3C03801C\n\t.word 0x8C625FC4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC625FC4\n\t.L801B280C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801B281C\nfunc_801B281C:\n\t.word 0x3C02801C\n\t.word 0x8C435FBC\n\t.word 0x3C02801C\n\t.word 0xAC600008\n\t.word 0x8C425FB4\n\t.word 0xA4600000\n\t.word 0x03E00008\n\t.word 0xA440001A"); /* 0x20 */

__asm__(".globl func_801B283C\nfunc_801B283C:\n\t.word 0x3C02801C\n\t.word 0x8C435FAC\n\t.word 0x00000000\n\t.word 0x906400D0\n\t.word 0x8C6500C0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA60004\n\t.word 0x00022080\n\t.word 0x00C43021\n\t.word 0xAC6600CC\n\t.word 0x3C03801C\n\t.word 0x8C645FB4\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0xA0820044\n\t.word 0x8CA20004\n\t.word 0x00003821\n\t.word 0x8C420008\n\t.word 0x8C645FB4\n\t.word 0x90420000\n\t.word 0x3C05800F\n\t.word 0xA0820048\n\t.word 0x8C625FB4\n\t.word 0x24A5F2D0\n\t.word 0x2443004E\n\t.L801B28A4:\n\t.word 0x94A20000\n\t.word 0x24A5009C\n\t.word 0x24E70001\n\t.word 0xA4620000\n\t.word 0x28E20007\n\t.word 0x1440FFFA\n\t.word 0x24630002\n\t.word 0x00004021\n\t.word 0x90C70010\n\t.word 0x8CC30008\n\t.word 0x18E00014\n\t.word 0x01002821\n\t.word 0x3C09801C\n\t.L801B28D8:\n\t.word 0x90660000\n\t.word 0x24040001\n\t.word 0x00C42004\n\t.word 0x01041024\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8D225FB4\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xA0460048\n\t.word 0x8D225FB4\n\t.word 0x01044025\n\t.word 0x00461021\n\t.word 0xA04500CC\n\t.word 0x24A50001\n\t.L801B2914:\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFEF\n\t.word 0x24630018\n\t.L801B2920:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C825FB4\n\t.word 0x8C635FC0\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8C825FB4\n\t.word 0x03E00008\n\t.word 0xA0450041"); /* 0x10C */

__asm__(".globl func_801B2948\nfunc_801B2948:\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L801B2970:\n\t.word 0x3C06801C\n\t.word 0x8CC55FA8\n\t.word 0x3C02801C\n\t.word 0x90A30044\n\t.word 0x24425FD0\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801C\n\t.L801B29B0:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801C\n\t.word 0x3C02801C\n\t.word 0x8CC45FA8\n\t.word 0x8C435FAC\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA25FC0\n\t.word 0xA0800043\n\t.word 0x3C02801C\n\t.L801B29E4:\n\t.word 0x8C445FA8\n\t.word 0x3C03801C\n\t.word 0x90820043\n\t.word 0x8C655FC0\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801C\n\t.word 0x04600016\n\t.word 0xAC435FC4\n\t.L801B2A0C:\n\t.word 0x3C04801C\n\t.word 0x8C835FA8\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C825FA8\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801C\n\t.L801B2A44:\n\t.word 0x8C435FA8\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806CA5C\n\t.word 0xA0620044\n\t.L801B2A60:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801C\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806CA83\n\t.word 0xA464000C\n\t.L801B2A94:\n\t.word 0x3C11801C\n\t.L801B2A98:\n\t.word 0x3C10801C\n\t.word 0x8E225FC4\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E025FA8\n\t.word 0x246336EC\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E065FA8\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801C\n\t.word 0x90C30043\n\t.word 0x8C455FC0\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E235FC4\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806CA83\n\t.word 0xAC430000\n\t.L801B2B28:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

extern u8 *D_801C5FA8;
extern s32 D_801C5FC4;
void func_801B2B40(void) {
    u8 *p = D_801C5FA8;
    u16 v = *(u16 *)(p + 0x4A);
    D_801C5FC4 += 2;
    *(u16 *)(p + 0x3E) = (v >> 9) << 7;
}

__asm__(".globl func_801B2B6C\nfunc_801B2B6C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x8E445FA8\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x1440002B\n\t.word 0x3C02801C\n\t.word 0x3C10801C\n\t.word 0x8E025FC0\n\t.word 0x00000000\n\t.word 0xAC400000\n\t.word 0xAC400004\n\t.word 0xAC400008\n\t.word 0xAC40000C\n\t.word 0x90910042\n\t.word 0x0C06840C\n\t.word 0x02202021\n\t.word 0x0C06843B\n\t.word 0x02202021\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x24666950\n\t.word 0x8C445FB4\n\t.word 0x3C03801C\n\t.word 0xAC605FC4\n\t.word 0x94820018\n\t.word 0x8E435FA8\n\t.word 0x2442FFFF\n\t.word 0xA4820018\n\t.word 0x8E045FC0\n\t.word 0x90620044\n\t.word 0x948400C8\n\t.word 0x2442FFFF\n\t.word 0xA0620044\n\t.word 0x8E025FC0\n\t.word 0x00002821\n\t.word 0xA464003E\n\t.word 0x94510012\n\t.L801B2C14:\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x12220006\n\t.word 0x24A50001\n\t.word 0x28A20040\n\t.word 0x1440FFFA\n\t.word 0x24C60002\n\t.word 0x0806CB13\n\t.word 0x00000000\n\t.L801B2C38:\n\t.word 0x0806CB13\n\t.word 0xA4C00000\n\t.L801B2C40:\n\t.word 0xAC405FC4\n\t.word 0x24028000\n\t.word 0xA482003E\n\t.L801B2C4C:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

__asm__(".globl func_801B2C68\nfunc_801B2C68:\n\t.word 0x3C02801C\n\t.word 0x8C425FC4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C635FAC\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00000000\n\t.word 0x14430005\n\t.word 0x3C02801C\n\t.word 0x0C06CADB\n\t.word 0x00000000\n\t.word 0x0806CB2F\n\t.word 0x00000000\n\t.L801B2CB0:\n\t.word 0x8C435FA8\n\t.word 0x24020080\n\t.word 0xA462003E\n\t.L801B2CBC:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801B2CCC(void) {
}

void func_801B2CD4(void) {
    if (*D_801C5FAC & 0x8000) {
        D_801C5FC4 += 4;
    } else {
        D_801C5FC4 += *(s16 *)(D_801C5FC4 + 2);
    }
}

void func_801B2D2C(void) {
    if (*D_801C5FAC & 0x8000) {
        D_801C5FC4 += *(s16 *)(D_801C5FC4 + 2);
    } else {
        D_801C5FC4 += 4;
    }
}

extern s32 D_801C5FC4;

void func_801B2D84(void) {
    D_801C5FC4 += 4;
}

void func_801B2D9C(void) {
    /* Cast to u16 selects the unsigned halfword load (lhu) used by the mask test. */
    if (*(u16 *)D_801C5FAC & 0x2000) {
        D_801C5FC4 += 4;
    } else {
        D_801C5FC4 += *(s16 *)(D_801C5FC4 + 2);
    }
}

__asm__(".globl func_801B2DF4\nfunc_801B2DF4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025FC4\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C0685B3\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C635FC0\n\t.word 0x00000000\n\t.word 0x846300C8\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8E025FC4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x00001812\n\t.word 0x10600005\n\t.word 0xAE025FC4\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x00000000\n\t.word 0xA443003E\n\t.L801B2E54:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801B2E68\nfunc_801B2E68:\n\t.word 0x3C06801C\n\t.word 0x3C05801C\n\t.word 0x3C02801C\n\t.word 0x8CC45FC4\n\t.word 0x8C435FC0\n\t.word 0x8CA25FB4\n\t.word 0x9065001B\n\t.word 0x84830002\n\t.word 0x00451021\n\t.word 0x904200CC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x24840004\n\t.word 0xACC45FC4\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x00001812\n\t.word 0x000319C0\n\t.word 0x03E00008\n\t.word 0xA443003E"); /* 0x50 */

void func_801B2EB8(void) {
    extern u8 *D_801C5FA4, *D_801C5FC0;
    extern s32 D_801C5FC4;
    extern void func_801A1638(void);
    *(u32 *)(D_801C5FA4 + 0xF0) = *(u32 *)(D_801C5FC0 + 0xC4);
    func_801A1638();
    D_801C5FC4 += 2;
}

__asm__(".globl func_801B2EFC\nfunc_801B2EFC:\n\t.word 0x3C02801C\n\t.word 0x8C425FA8\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L801B2F1C:\n\t.word 0x3C06801C\n\t.word 0x8CC55FA8\n\t.word 0x3C02801C\n\t.word 0x90A30044\n\t.word 0x24425FD0\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801C\n\t.L801B2F5C:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801C\n\t.word 0x3C02801C\n\t.word 0x8CC45FA8\n\t.word 0x8C435FAC\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA25FC0\n\t.word 0xA0800043\n\t.word 0x3C02801C\n\t.L801B2F90:\n\t.word 0x8C445FA8\n\t.word 0x3C03801C\n\t.word 0x90820043\n\t.word 0x8C655FC0\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801C\n\t.word 0x1C600016\n\t.word 0xAC435FC4\n\t.L801B2FB8:\n\t.word 0x3C04801C\n\t.word 0x8C835FA8\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C825FA8\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801C\n\t.L801B2FF0:\n\t.word 0x8C435FA8\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806CBC7\n\t.word 0xA0620044\n\t.L801B300C:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801C\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806CBEE\n\t.word 0xA464000C\n\t.L801B3040:\n\t.word 0x3C11801C\n\t.L801B3044:\n\t.word 0x3C10801C\n\t.word 0x8E225FC4\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E025FA8\n\t.word 0x246336EC\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E065FA8\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801C\n\t.word 0x90C30043\n\t.word 0x8C455FC0\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E235FC4\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806CBEE\n\t.word 0xAC430000\n\t.L801B30D4:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801B30EC(void) {
    extern s16 * D_801C5FAC;
    (*(u16 *)((u8 *)((u8 *)D_801C5FAC) + 0xA0)) = 0x233;
}
