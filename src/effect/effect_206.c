/**
 * @file effect_206.c
 * @brief Eden Summon (Eternal Breath)
 */
#include "common.h"
void SetTransMatrix(void *);
extern s32 D_801DA3B8__b4 __asm__("D_801C5B40");
extern void (*D_801A8D5C[])(void);
extern void func_801A4A50__call(u8 *, u8 *, s32) __asm__("func_801A4A50");

extern void *func_80191414(u16);
extern u8 *D_801C5B3C;

extern s32 D_801DA3B8__b4 __asm__("D_801C5B40");
extern void (*D_801A8D5C[])(void);
extern void func_801A4A50__call(u8 *, u8 *, s32) __asm__("func_801A4A50");

typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;


__asm__(".globl func_80190000\nfunc_80190000:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C009B3C\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0x24429644\n\t.word 0x3C03801C\n\t.word 0xAC6255BC\n\t.word 0x3C02801C\n\t.word 0x24426A90\n\t.word 0x02002021\n\t.word 0x246355BC\n\t.word 0x0C064023\n\t.word 0xAC620004\n\t.word 0x0C06A0E9\n\t.word 0x3C10801C\n\t.word 0x0C069E30\n\t.word 0x261055AC\n\t.word 0x02002021\n\t.word 0x3C05801C\n\t.word 0x24A5559C\n\t.word 0x24060010\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02002021\n\t.word 0x3C058019\n\t.word 0x0C02CAA1\n\t.word 0x24A50C0C\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_8019008C(u8 *arg0) {
    extern void func_80190184(void), func_801900DC(void), func_80190234(void), func_80190214(void);
    extern u8 *D_801C5B28;
    func_80190184();
    *(u8 **)((u8 *)D_801C5B28 + 0xC0) = arg0;
    *(s32 *)((u8 *)D_801C5B28 + 0xBC) = 0;
    func_801900DC();
    func_80190234();
    func_80190214();
}


extern s16 *D_801C5B28;

void func_801900DC(void) {
    *D_801C5B28 = 0x5C00;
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
extern s16 *D_801C5B28;

void func_80190120(void) {
    if (*D_801C5B28 & 0x8000) {
        ResetCallback();
        PadInit(0);
        ResetGraph(0);
        InitGeom();
        srand(1);
    }
    func_80190234();
}

__asm__(".globl func_80190184\nfunc_80190184:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C02CDA6\n\t.word 0x24040180\n\t.word 0x3C03801C\n\t.word 0xAC420100\n\t.word 0xAC625B20\n\t.word 0x24420100\n\t.word 0x3C04801B\n\t.word 0x24848D2C\n\t.word 0xAC420004\n\t.word 0x8C850008\n\t.word 0x3C03801C\n\t.word 0xAC625B24\n\t.word 0xAC450008\n\t.word 0x8C86000C\n\t.word 0x3C03801C\n\t.word 0xAC655B28\n\t.word 0xAC46000C\n\t.word 0x8C850010\n\t.word 0x3C03801C\n\t.word 0xAC665B2C\n\t.word 0xAC450010\n\t.word 0x8C860014\n\t.word 0x3C03801C\n\t.word 0xAC655B30\n\t.word 0xAC460014\n\t.word 0x8C840018\n\t.word 0x3C03801C\n\t.word 0xAC665B34\n\t.word 0xAC440018\n\t.word 0x3C02801C\n\t.word 0x8FBF0010\n\t.word 0xAC445B38\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x90 */



void func_80190214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_80190234\nfunc_80190234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0643E7\n\t.word 0xAFB00010\n\t.word 0x3C02801C\n\t.word 0x24465C4C\n\t.word 0x24040007\n\t.L80190250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C02801C\n\t.word 0x34634000\n\t.word 0x8C445B28\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C02801C\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C425B24\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C02801C\n\t.word 0x8C435B30\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C02801C\n\t.word 0x8C4755BC\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801B\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x24668404\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C628404\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C02801C\n\t.word 0xA4435C7C\n\t.word 0x24425C7C\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C02801C\n\t.word 0x24425C6C\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C03801C\n\t.word 0xAC450008\n\t.word 0x3C02801C\n\t.word 0x2470668C\n\t.word 0x8C445B20\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801903A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C06801C\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC55B28\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C02801C\n\t.word 0x8C435B34\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L80190488:\n\t.word 0x3C02801C\n\t.word 0x8C435B38\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C425B38\n\t.word 0x8CC55B28\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C02801C\n\t.word 0xAC435BCC\n\t.word 0x8C840004\n\t.word 0x3C02801C\n\t.word 0xAC435B4C\n\t.word 0xA0A000D0\n\t.word 0x8CC35B28\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0xA0406A08\n\t.word 0x240200FF\n\t.word 0xA0626A09\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

typedef struct {
    s16 unk0;
    s16 unk2;
} func_80190500_Globals;

void func_80190500(void) {
    extern u8 D_801C680C[];
    extern u8 D_801C68CC[];
    extern void SetGeomOffset(s32, s32);
    extern void SetGeomScreen(s32);
    extern void SetGraphDebug(s32 level);
    extern void *SetDefDrawEnv(void *env, s32 x, s32 y, s32 w, s32 h);
    extern void *SetDefDispEnv(void *env, s32 x, s32 y, s32 w, s32 h);
    if (((func_80190500_Globals *)D_801C5B28)->unk0 & 0x8000) {
        SetGeomOffset(0xA0, 0x70);
        SetGeomScreen(((func_80190500_Globals *)D_801C5B28)->unk2);
        SetGraphDebug(0);
        SetDefDrawEnv(D_801C680C, 0, 0, 0x140, 0xE0);
        SetDefDrawEnv(D_801C680C + 0x5C, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801C68CC, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801C68CC + 0x14, 0, 0, 0x140, 0xE0);
        *(u8 *)(D_801C680C + 0x74) = 1;
        *(u8 *)(D_801C680C + 0x18) = 1;
        *(u16 *)(D_801C68CC + 0x1E) = 8;
        *(u16 *)(D_801C68CC + 0xA) = 8;
        *(u16 *)(D_801C68CC + 0x22) = 0xE0;
        *(u16 *)(D_801C68CC + 0xE) = 0xE0;
    }
}

s32 func_80190600(void) {
    return 0;
}

__asm__(".globl func_80190608\nfunc_80190608:\n\t.word 0x3C02801C\n\t.word 0x8C435B28\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440010\n\t.word 0x10800042\n\t.word 0x3C02801C\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x24635C7C\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620002\n\t.L80190650:\n\t.word 0x30822000\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x24635C7C\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620002\n\t.L80190670:\n\t.word 0x30821000\n\t.word 0x10400005\n\t.word 0x3C03801C\n\t.word 0x94625C7C\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4625C7C\n\t.L8019068C:\n\t.word 0x30824000\n\t.word 0x10400005\n\t.word 0x3C03801C\n\t.word 0x94625C7C\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4625C7C\n\t.L801906A8:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x24635C7C\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620004\n\t.L801906C8:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x24635C7C\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620004\n\t.L801906E8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x24635C6C\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xAC620008\n\t.L80190708:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x24635C6C\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xAC620008\n\t.L80190728:\n\t.word 0x3C02801C\n\t.L8019072C:\n\t.word 0x8C435B28\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440040\n\t.word 0x10800041\n\t.word 0x00000000\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400005\n\t.word 0x3C03801C\n\t.word 0x8C625C6C\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC625C6C\n\t.L8019076C:\n\t.word 0x30822000\n\t.word 0x10400005\n\t.word 0x3C03801C\n\t.word 0x8C625C6C\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC625C6C\n\t.L80190788:\n\t.word 0x30821000\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x24635C6C\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620004\n\t.L801907A8:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x24635C6C\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620004\n\t.L801907C8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x24635C6C\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620008\n\t.L801907E8:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x24635C6C\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620008\n\t.L80190808:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x24635C6C\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFF0\n\t.word 0xAC620008\n\t.L80190828:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x24635C6C\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420010\n\t.word 0xAC620008\n\t.L80190848:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x248 */

s32 func_80190850(void) {
    extern s16 * D_801C5B28;
    return (*(u8 *)((u8 *)((u8 *)D_801C5B28) + 0x61)) & 1;
}

__asm__(".globl func_80190868\nfunc_80190868:\n\t.word 0x27BDFFE8\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8C425B24\n\t.word 0x8C635B28\n\t.word 0x24060080\n\t.word 0xAFBF0014\n\t.word 0x9442004A\n\t.word 0x8C6400C4\n\t.word 0x8E035B40\n\t.word 0x00021242\n\t.word 0x00021080\n\t.word 0x00821021\n\t.word 0x8C420000\n\t.word 0x84650002\n\t.word 0x0C0311D9\n\t.word 0x00822021\n\t.word 0x8E025B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE025B40\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801908D8\nfunc_801908D8:\n\t.word 0x3C02801C\n\t.word 0x90426A08\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x1440001C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025B24\n\t.word 0x00000000\n\t.word 0x9444004A\n\t.word 0x00000000\n\t.word 0x00042242\n\t.word 0x0C0642E9\n\t.word 0x3084000F\n\t.word 0x00403021\n\t.word 0x3C02801C\n\t.word 0x8E035B24\n\t.word 0x8C445B28\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x248500A3\n\t.word 0x3C02800F\n\t.word 0xA0401B7C\n\t.L8019093C:\n\t.word 0x0C03126A\n\t.word 0x00C02021\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806425E\n\t.word 0xAC625B40\n\t.L8019095C:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x8C635B24\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L80190978:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_8019098C\nfunc_8019098C:\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x00000000\n\t.word 0x904200A3\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801C\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x8C635B24\n\t.word 0x944200C8\n\t.word 0x08064275\n\t.word 0xA462003E\n\t.L801909C4:\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC625B40\n\t.L801909D4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801909DC(void) {
    extern u8 *D_801C5B24;
    extern s32 D_801C5B40;
    extern s32 func_800C4A00(s32, s32, s32);

    func_800C4A00(0x80, 1, *(u16 *)(D_801C5B24 + 0x4A) >> 9);
    D_801C5B40 += 2;
}

void func_80190A20(void) {
    extern u8 *D_801C5B24;
    extern s32 D_801C5B40;
    s32 v = *(u16 *)(D_801C5B24 + 0x4A);
    sndCmd21(0, (v >> 9) & 0xf);
    D_801C5B40 += 0x2;
}

void func_80190A64(void) {
}

__asm__(".globl func_80190A6C\nfunc_80190A6C:\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021B02\n\t.word 0x24020001\n\t.word 0x1462000B\n\t.word 0x3C10801C\n\t.word 0x8E025B40\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x84450004\n\t.word 0x0C0050E6\n\t.word 0x00000000\n\t.word 0x8E025B40\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE025B40\n\t.L80190AC0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_80190AD4\nfunc_80190AD4:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C425B24\n\t.word 0x8C635B40\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x84650002\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00002021\n\t.word 0x0C004DD1\n\t.word 0x00803021\n\t.word 0x080642C7\n\t.word 0x3C03801C\n\t.L80190B10:\n\t.word 0x0C026C3E\n\t.word 0x00A02021\n\t.word 0x3C03801C\n\t.L80190B1C:\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC625B40\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x64 */

__asm__(".globl func_80190B38\nfunc_80190B38:\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x0C004CDB\n\t.word 0x24040002\n\t.word 0x0C004CDB\n\t.word 0x24040003\n\t.word 0x080642E2\n\t.word 0x3C03801C\n\t.L80190B74:\n\t.word 0x0C004CC0\n\t.word 0x24040002\n\t.word 0x0C004CC0\n\t.word 0x24040003\n\t.word 0x3C03801C\n\t.L80190B88:\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC625B40\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x6C */

__asm__(".globl func_80190BA4\nfunc_80190BA4:\n\t.word 0x3C02801C\n\t.word 0x8C465B28\n\t.word 0x00000000\n\t.word 0x8CC200B0\n\t.word 0x00000000\n\t.word 0x00441821\n\t.word 0x90650000\n\t.word 0x240200FF\n\t.word 0x10A2000E\n\t.word 0x3C03801C\n\t.word 0x246355BC\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x8C620018\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x00041880\n\t.word 0x00431821\n\t.word 0x8C650000\n\t.word 0x08064301\n\t.word 0x00A22021\n\t.L80190C00:\n\t.word 0x8CC400B8\n\t.L80190C04:\n\t.word 0x03E00008\n\t.word 0x00801021"); /* 0x68 */

__asm__(".globl func_80190C0C\nfunc_80190C0C:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C064061\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E035B28\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C03801C\n\t.word 0x8C635B24\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E025B28\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02801C\n\t.word 0x8C435B34\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L80190C80:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E035B28\n\t.word 0x0806432C\n\t.word 0xA0620035\n\t.L80190CA4:\n\t.word 0x8E025B28\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L80190CB0:\n\t.word 0x3C04801C\n\t.word 0x8C835B24\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8D5B24\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C02801C\n\t.word 0xADA30038\n\t.word 0xAC4A5CCC\n\t.word 0x8D890004\n\t.word 0x244B5CCC\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C10801C\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C02801C\n\t.word 0xAD63001C\n\t.word 0x244B5C8C\n\t.word 0xAC4A5C8C\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E045B28\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E025B28\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C10801C\n\t.word 0x0C064182\n\t.word 0x00000000\n\t.L80190DF8:\n\t.word 0x8E025B28\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E025B28\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801C\n\t.word 0x0C069F00\n\t.word 0x00000000\n\t.word 0x0C064C9F\n\t.word 0x00000000\n\t.word 0x0C06A06D\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.L80190E38:\n\t.word 0x3C02801C\n\t.word 0x8C425B34\n\t.word 0x8C635B24\n\t.word 0xA4400004\n\t.word 0x0C06828D\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E025B28\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C064085\n\t.word 0xAC82A5F0\n\t.word 0x3C02801C\n\t.word 0x8C425B38\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_80190EB0(void) {
    func_80190214();
}

__asm__(".globl func_80190ED0\nfunc_80190ED0:\n\t.word 0x3C02801B\n\t.word 0x24438D00\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x00002021\n\t.word 0x8C4500F0\n\t.L80190EE8:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10450016\n\t.word 0x00000000\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0x24438D00\n\t.word 0x00002021\n\t.word 0x3C05801C\n\t.L80190F18:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x8CA25B20\n\t.word 0x00000000\n\t.word 0x8C4200F0\n\t.word 0x080643D3\n\t.word 0xAC620000\n\t.L80190F3C:\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF4\n\t.word 0x24630004\n\t.L80190F4C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_80190F54(void) {
    extern u8 D_801A8D00[];
    extern u8 *D_801C5B20;
    u32 *p = (u32 *)D_801A8D00;
    s32 i;
    for (i = 0; i < 0x8; i++, p++) { if (*p == *(u32 *)(D_801C5B20 + 0xF0)) { *p = 0; return; } }
}

__asm__(".globl func_80190F9C\nfunc_80190F9C:\n\t.word 0x3C02801B\n\t.word 0x24428D00\n\t.word 0x24030007\n\t.L80190FA8:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24 */

void func_80190FC0(void) {
}

void func_80190FC8(void) {
}

extern void SystemError(s32, s32);
void func_80190FD0(s32 arg0) {
    extern u8 *D_801C5B20;
    u8 *p;
    SystemError(0x6F, arg0);
    p = D_801C5B20;
loop_1:
    *(s32 *)(p + 0x10) = *(s32 *)(p + 0x10) + 1;
    goto loop_1;
}

__asm__(".globl func_80191014\nfunc_80191014:\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x2403003E\n\t.word 0x8C420090\n\t.word 0x00042200\n\t.word 0x00822021\n\t.word 0x24820004\n\t.L80191030:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C030080\n\t.word 0x34638080\n\t.word 0x3C020300\n\t.word 0xAC8300CC\n\t.word 0x3C03801C\n\t.word 0xAC820018\n\t.word 0x94820092\n\t.word 0x8C635B38\n\t.word 0x34420020\n\t.word 0xA4820092\n\t.word 0x9462000C\n\t.word 0x00000000\n\t.word 0xA48200C8\n\t.word 0x3C02801C\n\t.word 0x9463000E\n\t.word 0x8C425B30\n\t.word 0xA48300CA\n\t.word 0x9442001C\n\t.word 0x03E00008\n\t.word 0xA482009A"); /* 0x7C */

__asm__(".globl func_80191090\nfunc_80191090:\n\t.word 0x00002821\n\t.word 0x3086007F\n\t.word 0x3C02801C\n\t.word 0x24475B4C\n\t.L801910A0:\n\t.word 0x00E51021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x3043007F\n\t.word 0x10660004\n\t.word 0x24A80001\n\t.word 0x08064428\n\t.word 0x24A50001\n\t.L801910C0:\n\t.word 0x24A80001\n\t.L801910C4:\n\t.word 0x00E81021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x306600FF\n\t.word 0x10C20004\n\t.word 0x00E51021\n\t.word 0xA0430000\n\t.word 0x08064430\n\t.word 0x01002821\n\t.L801910E8:\n\t.word 0x00E51821\n\t.word 0x3C02801C\n\t.word 0x244764CC\n\t.word 0x00002821\n\t.word 0x3C02801C\n\t.word 0xA0660000\n\t.word 0x8C435B28\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0x94430012\n\t.word 0x00E51021\n\t.L8019111C:\n\t.word 0x84460000\n\t.word 0x00000000\n\t.word 0x14660003\n\t.word 0x00000000\n\t.word 0x08064451\n\t.word 0xA4400000\n\t.L80191134:\n\t.word 0x24A50002\n\t.word 0x28A20080\n\t.word 0x1440FFF7\n\t.word 0x00E51021\n\t.L80191144:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

extern u8 D_801C5BCC[];
extern u8 D_801C5BCC[];
extern void func_8019114C(s32 arg0);

void func_8019114C(s32 arg0) {
    s32 i, j;
    u8 *base;
    u8 c, c2;

    i = 0;
    base = ((u8 *)D_801C5BCC);
    base = D_801C5BCC;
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




































extern u8 D_801C5BCC[];
void func_801911AC(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801C5BCC;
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

extern u8 *D_801C5B3C__b3alias __asm__("D_801C5B3C");
extern u8 *D_801C5B24__b3alias __asm__("D_801C5B24");
extern u8 D_801C5BCC__b3alias[] __asm__("D_801C5BCC");

void func_801911E8(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;
    u8 val;

    *(u8 *)(D_801C5B3C__b3alias + 0x1C) = arg0;
    val = *(u8 *)(D_801C5B24__b3alias + 0x42);
    i = 0;
    base = D_801C5BCC__b3alias;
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


__asm__(".globl func_8019123C\nfunc_8019123C:\n\t.word 0x3086FFFF\n\t.word 0x3402FFEF\n\t.word 0x0046102A\n\t.word 0x1040002E\n\t.word 0x00061027\n\t.word 0x30460003\n\t.word 0x14C00007\n\t.word 0x24020001\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x00000000\n\t.word 0x94460014\n\t.word 0x080644CA\n\t.word 0x3C02801C\n\t.L80191274:\n\t.word 0x14C20007\n\t.word 0x3C02801C\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x00000000\n\t.word 0x94460016\n\t.word 0x080644CA\n\t.word 0x3C02801C\n\t.L80191294:\n\t.word 0x24475B4C\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x00002821\n\t.word 0x94480016\n\t.L801912A8:\n\t.word 0x00E51021\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082002E\n\t.word 0x3C02801C\n\t.word 0x8C435B28\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x1448FFF3\n\t.word 0x24A50001\n\t.word 0x24020002\n\t.word 0x14C20004\n\t.word 0x3C02801C\n\t.word 0x94660014\n\t.word 0x080644CB\n\t.word 0x24475B4C\n\t.L801912F8:\n\t.word 0x94660016\n\t.word 0x080644CB\n\t.word 0x24475B4C\n\t.L80191304:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x00000000\n\t.word 0x9042001B\n\t.word 0x30863FFF\n\t.word 0x00C23021\n\t.L80191324:\n\t.word 0x3C02801C\n\t.L80191328:\n\t.word 0x24475B4C\n\t.L8019132C:\n\t.word 0x00002821\n\t.word 0x00E51021\n\t.L80191334:\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082000C\n\t.word 0x3C02801C\n\t.word 0x8C435B28\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x10460006\n\t.word 0x24A50001\n\t.word 0x080644CD\n\t.word 0x00E51021\n\t.L80191370:\n\t.word 0x8C425B28\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.L8019137C:\n\t.word 0x03E00008\n\t.word 0x00601021"); /* 0x148 */

__asm__(".globl func_80191384\nfunc_80191384:\n\t.word 0x24040002\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C425B3C\n\t.word 0x246564CC\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.L801913A0:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10430015\n\t.word 0x00000000\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF9\n\t.word 0x00A41021\n\t.word 0x24040002\n\t.L801913C4:\n\t.word 0x00A41021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801C\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF8\n\t.word 0x3C02801C\n\t.word 0x2404007E\n\t.L801913EC:\n\t.word 0x8C425B3C\n\t.word 0x00000000\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.word 0xA4430000\n\t.L80191400:\n\t.word 0x00042100\n\t.word 0x3C02801C\n\t.word 0x24435CCC\n\t.word 0x03E00008\n\t.word 0x00831021"); /* 0x90 */

__asm__(".globl func_80191414\nfunc_80191414:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C06448F\n\t.word 0xAFB00010\n\t.word 0x00001821\n\t.word 0x94440012\n\t.word 0x3C02801C\n\t.word 0x245064CC\n\t.word 0x02031021\n\t.L80191438:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10440006\n\t.word 0x00000000\n\t.word 0x24630002\n\t.word 0x28620080\n\t.word 0x1440FFF9\n\t.word 0x02031021\n\t.word 0x00001821\n\t.L8019145C:\n\t.word 0x00031900\n\t.word 0x3C02801C\n\t.word 0x24505CCC\n\t.word 0x00708021\n\t.word 0x86040012\n\t.word 0x00000000\n\t.word 0x14800002\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.L80191480:\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801914A0\nfunc_801914A0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C02801C\n\t.word 0x2445668C\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L801914E8:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C15801C\n\t.word 0x8EB05B20\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x0806457E\n\t.word 0x00000000\n\t.L8019156C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x0806457E\n\t.word 0x00000000\n\t.L80191580:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x0806457E\n\t.word 0x02001021\n\t.L801915A0:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x0806457E\n\t.word 0x02001021\n\t.L801915C0:\n\t.word 0x8EA55B20\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x0806457B\n\t.word 0x3C02801C\n\t.L801915D4:\n\t.word 0x3C02801C\n\t.word 0x8C455B20\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C02801C\n\t.L801915EC:\n\t.word 0x8C425B20\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L801915F8:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

__asm__(".globl func_80191620\nfunc_80191620:\n\t.word 0x8CA20000\n\t.word 0x8CA30004\n\t.word 0xAC820000\n\t.word 0xAC830004\n\t.word 0x8CA20008\n\t.word 0x8CA3000C\n\t.word 0xAC820008\n\t.word 0xAC83000C\n\t.word 0x8CA20010\n\t.word 0x8CA30014\n\t.word 0xAC820010\n\t.word 0xAC830014\n\t.word 0x8CA20018\n\t.word 0x8CA3001C\n\t.word 0xAC820018\n\t.word 0x03E00008\n\t.word 0xAC83001C"); /* 0x44 */

extern s16 * D_801C5B28;
s32 func_80191664(s32 arg0) {
    s32 v = arg0;
    s32 old = *(s32 *)(((u8 *)D_801C5B28) + 0x74);
    if (v & 3) {
        v += 4;
        v &= -4;
    }
    *(s32 *)(((u8 *)D_801C5B28) + 0x74) = old + v;
    return old;
}

extern s16 * D_801C5B28;
extern u8 * D_801C5B20;
void func_80191698(void) {
    s32 var_v1;

    var_v1 = (*(u32 *)((u8 *)((u8 *)D_801C5B28) + 0x74)) - (*(u32 *)((u8 *)((u8 *)D_801C5B20) + 0xF0));
    if (var_v1 & 3) {
        var_v1 = (var_v1 + 4) & ~3;
    }
    (*(u32 *)((u8 *)((u8 *)D_801C5B28) + 0x74)) = var_v1;
}

s32 func_801916D4(s32 arg0) {
    extern s32 rand(void);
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

__asm__(".globl func_8019172C\nfunc_8019172C:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x00803821\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x30 */

__asm__(".globl func_8019175C\nfunc_8019175C:\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x00000000\n\t.word 0x8C4200AC\n\t.word 0x3C03801C\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x246355BC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x8CA2000C\n\t.word 0x00042080\n\t.word 0x00A21021\n\t.word 0x00822821\n\t.word 0x8CA30004\n\t.word 0x03E00008\n\t.word 0x00621021"); /* 0x4C */

void func_801917A8(void) {
}

void func_801917B0(void) {
}

void func_801917B8(void) {
}

void func_801917C0(void) {
}

__asm__(".globl func_801917C8\nfunc_801917C8:\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x3C03801C\n\t.word 0x8C4200AC\n\t.word 0x246355BC\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x00042080\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x3C02801C\n\t.word 0x8CA3000C\n\t.word 0x8C425B20\n\t.word 0x00A31821\n\t.word 0x00832821\n\t.word 0xAC4300FC\n\t.word 0x8CA20004\n\t.word 0x03E00008\n\t.word 0x00431021"); /* 0x50 */

__asm__(".globl func_80191818\nfunc_80191818:\n\t.word 0x27BDFFE0\n\t.word 0x00802821\n\t.word 0x3C0302FF\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E245B3C\n\t.word 0x3463FFFF\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x00A03821\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xAC8200CC\n\t.word 0x30E28000\n\t.word 0x14400014\n\t.word 0x30E47F00\n\t.word 0x0C0645F2\n\t.word 0x00E02021\n\t.word 0x3C03801C\n\t.word 0x00403821\n\t.word 0x8C655B20\n\t.word 0x8E235B3C\n\t.word 0x8CA400FC\n\t.word 0x946200CA\n\t.word 0xAC6700D0\n\t.word 0xAC6700D4\n\t.word 0xAC6400E4\n\t.word 0x8CE70000\n\t.word 0x8CA400FC\n\t.word 0x30427FFF\n\t.word 0xA46200CA\n\t.word 0xA46200DC\n\t.word 0x00E42021\n\t.word 0x08064641\n\t.word 0xAC6400D8\n\t.L801918AC:\n\t.word 0x00042202\n\t.word 0x0C0645F2\n\t.word 0x30F000FF\n\t.word 0x3C03801C\n\t.word 0x00403821\n\t.word 0x001080C0\n\t.word 0x02078021\n\t.word 0x8C665B20\n\t.word 0x8E245B3C\n\t.word 0x8CC300FC\n\t.word 0x948200CA\n\t.word 0x24058000\n\t.word 0xAC8700D0\n\t.word 0xAC8700D4\n\t.word 0xAC8300E4\n\t.word 0x8E070000\n\t.word 0x8CC300FC\n\t.word 0x00451025\n\t.word 0xA48200CA\n\t.word 0xA48200DC\n\t.word 0x00E31821\n\t.word 0xAC8300D8\n\t.L80191904:\n\t.word 0x0C06447A\n\t.word 0x24040005\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

extern u8 *D_801C5B30;
extern u8 D_801C678C[];
u8 *func_80191924(void) {
    u8 *p = D_801C5B30;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801C678C;
    t = t + (v & 0xF) * 8;
    return t;
}

extern s16 *D_801C5B28;
extern void func_800BB024(s32,s32);
s32 func_80191950(s32 x, s32 y) {
    u8 *p=(u8*)D_801C5B28; u8 v=p[0xD2];
    if (v<0xC) { p[0xD2]=v+1; func_800BB024(x,y); return 0; }
    return 1;
}

__asm__(".globl func_80191998\nfunc_80191998:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0x3C08801C\n\t.word 0x3C04801C\n\t.word 0x2484678C\n\t.word 0x8D035B30\n\t.word 0x30AA00FF\n\t.word 0xAFBF0010\n\t.word 0x90670043\n\t.word 0x30A51F00\n\t.word 0x24E20001\n\t.word 0x30E7000F\n\t.word 0x000738C0\n\t.word 0xA0620043\n\t.word 0x8D025B30\n\t.word 0x00E42021\n\t.word 0x8443001C\n\t.word 0x24020001\n\t.word 0xA4860004\n\t.word 0xA4820006\n\t.word 0x3062003F\n\t.word 0x00021100\n\t.word 0x30637FC0\n\t.word 0x00031983\n\t.word 0x004A1021\n\t.word 0x00055203\n\t.word 0x006A1821\n\t.word 0x01202821\n\t.word 0xA4820000\n\t.word 0x0C02EC09\n\t.word 0xA4830002\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

extern void func_80191998(s32, s32, s32);

void func_80191A24(s32 arg0, s32 arg1) {
    func_80191998(arg0, arg1, 0x100);
}

__asm__(".globl func_80191A44\nfunc_80191A44:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C475B28\n\t.word 0x8C665B20\n\t.word 0x8CE200A4\n\t.word 0x3C03801C\n\t.word 0x00441021\n\t.word 0x90420000\n\t.word 0x246355BC\n\t.word 0x3045007F\n\t.word 0x30420080\n\t.word 0xACC200F8\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C450014\n\t.word 0x3C0300FF\n\t.word 0x00452821\n\t.word 0x00041080\n\t.word 0x00A21021\n\t.word 0x8C480000\n\t.word 0x3463FFFF\n\t.word 0x01031824\n\t.word 0x00651821\n\t.word 0xACC300FC\n\t.word 0x8CE20098\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xACC400F0\n\t.word 0x94820000\n\t.word 0x94830002\n\t.word 0x30420FC0\n\t.word 0x00024182\n\t.word 0x30630100\n\t.word 0x00031C00\n\t.word 0x00031D03\n\t.word 0x3C02801C\n\t.word 0x00031C00\n\t.word 0x8C425B3C\n\t.word 0x00032C03\n\t.word 0x94420092\n\t.word 0x8CC300F8\n\t.word 0x30420060\n\t.word 0x00481025\n\t.word 0x00451025\n\t.word 0x00431025\n\t.word 0x03E00008\n\t.word 0xACC200F4"); /* 0xC4 */

__asm__(".globl func_80191B08\nfunc_80191B08:\n\t.word 0x3C02801C\n\t.word 0x8C465B28\n\t.word 0x00000000\n\t.word 0x8CC200A8\n\t.word 0x3C03801C\n\t.word 0x00441021\n\t.word 0x90470000\n\t.word 0x246355BC\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0x00431821\n\t.word 0x00041080\n\t.word 0x00621021\n\t.word 0x8C470000\n\t.word 0x3C02801C\n\t.word 0x8C455B20\n\t.word 0x00E31821\n\t.word 0xACA300FC\n\t.word 0x8CC2009C\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x03E00008\n\t.word 0xACA400F0"); /* 0x6C */

__asm__(".globl func_80191B74\nfunc_80191B74:\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x3C07801C\n\t.word 0x8C4300A4\n\t.word 0x8C420098\n\t.word 0x00641821\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x3C02801C\n\t.word 0x8C485B20\n\t.word 0x80660000\n\t.word 0x94850000\n\t.word 0x8CE35B3C\n\t.word 0x94820002\n\t.word 0x30C60080\n\t.word 0x30A50FC0\n\t.word 0x00052982\n\t.word 0x30420100\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x00021400\n\t.word 0x94630092\n\t.word 0x00021403\n\t.word 0xAD0000F8\n\t.word 0x30630060\n\t.word 0x00661825\n\t.word 0x00651825\n\t.word 0x00621825\n\t.word 0x03E00008\n\t.word 0xAD0300FC"); /* 0x78 */

extern s16 * D_801C5B28;
u32 func_80191BEC(s32 arg0) {
    u8 *e = *(u8 **)(((u8 *)D_801C5B28) + 0x9C);
    u8 *p = (u8 *)((u32)arg0 * 8 + (u32)e);
    return ((*(u16 *)p & 0x3F0) >> 4) | ((*(u16 *)(p + 2) & 0x1FF) << 6);
}

__asm__(".globl func_80191C24\nfunc_80191C24:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C064691\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C465B20\n\t.word 0x00000000\n\t.word 0x8CC500F0\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0x30440038\n\t.word 0x94A20002\n\t.word 0x000421C0\n\t.word 0x304300F8\n\t.word 0x00031B00\n\t.word 0x00832025\n\t.word 0x8CC200F8\n\t.word 0x84A30004\n\t.word 0x30420080\n\t.word 0x10400003\n\t.word 0x00031027\n\t.word 0x00031840\n\t.word 0x00031027\n\t.L80191C84:\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x000218C3\n\t.word 0x84A20006\n\t.word 0x00832025\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x00021880\n\t.word 0x00832025\n\t.word 0x3C02E200\n\t.word 0x00821025\n\t.word 0x8FBF0010\n\t.word 0xACC200F8\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

__asm__(".globl func_80191CC4\nfunc_80191CC4:\n\t.word 0x3C02801C\n\t.word 0x8C435B20\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L80191CE8:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L80191D04:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L80191D14:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L80191D24:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L80191D2C:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08064757\n\t.word 0x2404001F\n\t.L80191D50:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L80191D5C:\n\t.word 0x306203E0\n\t.L80191D60:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x08064761\n\t.word 0x240503E0\n\t.L80191D78:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L80191D84:\n\t.word 0x30627C00\n\t.L80191D88:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x0806476B\n\t.word 0x24067C00\n\t.L80191DA0:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L80191DAC:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L80191DD0:\n\t.word 0x3C02801C\n\t.word 0x8C435B20\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C064689\n\t.word 0x00000000\n\t.word 0x08064785\n\t.word 0x00000000\n\t.L80191E04:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C064666\n\t.word 0x00000000\n\t.L80191E14:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

__asm__(".globl func_80191E24\nfunc_80191E24:\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L80191E64:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080647A2\n\t.word 0x240300FF\n\t.L80191E7C:\n\t.word 0x1C600003\n\t.word 0x3C02801C\n\t.word 0x00001821\n\t.L80191E88:\n\t.word 0x3C02801C\n\t.L80191E8C:\n\t.word 0x8C425B20\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L80191EB4:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080647B5\n\t.word 0x240500FF\n\t.L80191EC8:\n\t.word 0x1CA00003\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L80191ED4:\n\t.word 0x3C02801C\n\t.L80191ED8:\n\t.word 0x8C425B20\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L80191F00:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080647C8\n\t.word 0x240400FF\n\t.L80191F14:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L80191F20:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801C\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C425B20\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x120 */

__asm__(".globl func_80191F44\nfunc_80191F44:\n\t.word 0x3C04801C\n\t.word 0x8C835B20\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C835B20\n\t.L80191F6C:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L80191F84:\n\t.word 0x8C825B20\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L80191FC0:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080647F9\n\t.word 0x240300FF\n\t.L80191FD8:\n\t.word 0x1C600003\n\t.word 0x3C02801C\n\t.word 0x00001821\n\t.L80191FE4:\n\t.word 0x3C02801C\n\t.L80191FE8:\n\t.word 0x8C425B20\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L80192010:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806480C\n\t.word 0x240500FF\n\t.L80192024:\n\t.word 0x1CA00003\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L80192030:\n\t.word 0x3C02801C\n\t.L80192034:\n\t.word 0x8C425B20\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L8019205C:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806481F\n\t.word 0x240400FF\n\t.L80192070:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L8019207C:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801C\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C425B20\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */

__asm__(".globl func_801920A0\nfunc_801920A0:\n\t.word 0x00803021\n\t.word 0x00052900\n\t.word 0x48854000\n\t.word 0x00C00821\n\t.word 0x00C01021\n\t.word 0x00C01821\n\t.word 0x00C02021\n\t.word 0x302100FF\n\t.word 0x00021202\n\t.word 0x304200FF\n\t.word 0x00031C02\n\t.word 0x306300FF\n\t.word 0x48814800\n\t.word 0x48825000\n\t.word 0x48835800\n\t.word 0x00042602\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x00042600\n\t.word 0x48014800\n\t.word 0x48025000\n\t.word 0x48035800\n\t.word 0x302100FF\n\t.word 0x304200FF\n\t.word 0x00021200\n\t.word 0x306300FF\n\t.word 0x00031C00\n\t.word 0x00203021\n\t.word 0x00C23025\n\t.word 0x00C33025\n\t.word 0x00C43025\n\t.word 0x03E00008\n\t.word 0x00C01021"); /* 0x84 */

__asm__(".globl func_80192124\nfunc_80192124:\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x00000000\n\t.word 0x28C20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08064856\n\t.word 0x240600FF\n\t.L8019214C:\n\t.word 0x04C10003\n\t.word 0x3C02801C\n\t.word 0x00003021\n\t.L80192158:\n\t.word 0x3C02801C\n\t.L8019215C:\n\t.word 0x8C425B20\n\t.word 0x00000000\n\t.word 0x8C4500F4\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08064863\n\t.word 0x240500FF\n\t.L80192180:\n\t.word 0x04A10003\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L8019218C:\n\t.word 0x3C02801C\n\t.L80192190:\n\t.word 0x8C425B20\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08064870\n\t.word 0x240300FF\n\t.L801921B4:\n\t.word 0x04610003\n\t.word 0x3C02801C\n\t.word 0x00001821\n\t.L801921C0:\n\t.word 0x3C02801C\n\t.L801921C4:\n\t.word 0x8C445B20\n\t.word 0x00051200\n\t.word 0x00C21025\n\t.word 0xAC8300F8\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0xAC8600F0\n\t.word 0xAC8500F4\n\t.word 0x03E00008\n\t.word 0xAC8200FC"); /* 0xC8 */

void func_801921EC(void) {
}

__asm__(".globl func_801921F4\nfunc_801921F4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00E58823\n\t.word 0x02310018\n\t.word 0x00001012\n\t.word 0xAFB00010\n\t.word 0x00C48023\n\t.word 0x02100018\n\t.word 0xAFBF0018\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00432021\n\t.word 0x3C03801C\n\t.word 0x02002021\n\t.word 0x8C635B20\n\t.word 0x02202821\n\t.word 0x0C0107A1\n\t.word 0xAC6200FC\n\t.word 0x30420FFF\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_80192258\nfunc_80192258:\n\t.word 0x3C02801C\n\t.word 0x8C485B20\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x8C820004\n\t.word 0xAD0000C0\n\t.word 0x8C430000\n\t.word 0x28A200F0\n\t.word 0x14400005\n\t.word 0x24640010\n\t.word 0x00651021\n\t.word 0x9045FF14\n\t.word 0x00000000\n\t.word 0x30A5007F\n\t.L80192294:\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00021100\n\t.word 0x00822821\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x0460000B\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0x080648B8\n\t.word 0xA50200C4\n\t.L801922DC:\n\t.word 0xA50000C4\n\t.L801922E0:\n\t.word 0x00E02021\n\t.word 0x3C10801C\n\t.word 0x8E065B20\n\t.word 0x24A50010\n\t.word 0x0C00FF09\n\t.word 0x24C600D0\n\t.word 0x8E045B20\n\t.word 0x0C0101A9\n\t.word 0x248400D0\n\t.word 0x8E045B20\n\t.word 0x0C0101CD\n\t.word 0x248400D0\n\t.word 0x8E065B20\n\t.word 0x00000000\n\t.word 0x24C400C0\n\t.word 0x24C500F0\n\t.word 0x0C01039D\n\t.word 0x24C600FC\n\t.word 0x8E025B20\n\t.word 0x00000000\n\t.word 0x244200D0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF0 */

__asm__(".globl func_80192348\nfunc_80192348:\n\t.word 0x27BDFFD0\n\t.word 0x3C02801C\n\t.word 0xAFB50024\n\t.word 0x8C555B20\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84A20000\n\t.word 0x86830000\n\t.word 0x26B000D0\n\t.word 0x00431023\n\t.word 0x26B30100\n\t.word 0xAE020030\n\t.word 0x84A20002\n\t.word 0x86830002\n\t.word 0x02602021\n\t.word 0x00431023\n\t.word 0xAE020034\n\t.word 0x84A20004\n\t.word 0x86830004\n\t.word 0x02602821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAE020038\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x26B100E0\n\t.word 0x8E020030\n\t.word 0x02202021\n\t.word 0xAEC00014\n\t.word 0x00021023\n\t.word 0xAEC20018\n\t.word 0x8E020038\n\t.word 0x02202821\n\t.word 0x0C00FD75\n\t.word 0xAEC20010\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x26B100F0\n\t.word 0x0C010306\n\t.word 0x02203021\n\t.word 0x02202021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96020010\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96020014\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96020020\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96020030\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96020034\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96020038\n\t.word 0x00000000\n\t.word 0xA6420010\n\t.word 0x86820000\n\t.word 0x02402021\n\t.word 0x00021023\n\t.word 0xAEA200D0\n\t.word 0x86820002\n\t.word 0x02002821\n\t.word 0x00021023\n\t.word 0xACA20004\n\t.word 0x86820004\n\t.word 0x24860014\n\t.word 0x00021023\n\t.word 0x0C00FF61\n\t.word 0xACA20008\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801924DC\nfunc_801924DC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x3C02801C\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C870000\n\t.word 0x8C880004\n\t.word 0x8C425B20\n\t.word 0x8C860008\n\t.word 0x08064953\n\t.word 0x245100D0\n\t.L80192514:\n\t.word 0x000717C2\n\t.L80192518:\n\t.word 0x00E21021\n\t.word 0x00021043\n\t.word 0x00623821\n\t.word 0x31030001\n\t.word 0x000817C2\n\t.word 0x01021021\n\t.word 0x00021043\n\t.word 0x00624021\n\t.word 0x30C30001\n\t.word 0x000617C2\n\t.word 0x00C21021\n\t.word 0x00021043\n\t.word 0x00623021\n\t.L8019254C:\n\t.word 0x04E10002\n\t.word 0x00E01021\n\t.word 0x00021023\n\t.L80192558:\n\t.word 0x28422711\n\t.word 0x1040FFED\n\t.word 0x30E30001\n\t.word 0x05010002\n\t.word 0x01001021\n\t.word 0x00021023\n\t.L80192570:\n\t.word 0x28422711\n\t.word 0x1040FFE8\n\t.word 0x000717C2\n\t.word 0x04C10002\n\t.word 0x00C01021\n\t.word 0x00021023\n\t.L80192588:\n\t.word 0x28422711\n\t.word 0x1040FFE2\n\t.word 0x000717C2\n\t.word 0x26300020\n\t.word 0x02002021\n\t.word 0x02002821\n\t.word 0xAE270020\n\t.word 0xAE280024\n\t.word 0x0C00FD75\n\t.word 0xAE260028\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x02202021\n\t.word 0x8E230028\n\t.word 0x8E220020\n\t.word 0x02202821\n\t.word 0xAE200004\n\t.word 0x00021023\n\t.word 0xAE230000\n\t.word 0x0C00FD75\n\t.word 0xAE220008\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x26300010\n\t.word 0x0C010306\n\t.word 0x02003021\n\t.word 0x02002021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96230028\n\t.word 0x02601021\n\t.word 0xA6430010\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

s32 func_801924DC(s16 *, s32);
s32 ApplyMatrixLV(s32, s16 *, u8 *);

s32 func_80192688(s16 *arg0, s16 *arg1, s32 arg2) {
    s32 temp_v0;

    *(s32 *)(D_801C5B20 + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801C5B20 + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801C5B20 + 0xF8) = arg1[2] - arg0[2];
    temp_v0 = func_801924DC((s16 *)(D_801C5B20 + 0xF0), arg2);
    *(s32 *)(D_801C5B20 + 0xF0) = -arg0[0];
    *(s32 *)(D_801C5B20 + 0xF4) = -arg0[1];
    *(s32 *)(D_801C5B20 + 0xF8) = -arg0[2];
    ApplyMatrixLV(arg2, (s16 *)(D_801C5B20 + 0xF0), (u8 *)(arg2 + 0x14));
    return temp_v0;
}

s32 func_80192748(s16 *arg0, s16 *arg1, s32 arg2) {
    extern u8 *D_801C5B20;
    extern s32 func_801921F4(s16, s16, s16, s16);
    s32 temp_v0;
    s32 var_s0;

    *(s32 *)(D_801C5B20 + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801C5B20 + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801C5B20 + 0xF8) = arg1[2] - arg0[2];
    if ((temp_v0 = (func_801921F4(arg0[0], arg0[2], arg1[0], arg1[2]) + 0x400) & 0xFFF) < 0x800) {
        *(s32 *)(D_801C5B20 + 0xF4) = ~*(s32 *)(D_801C5B20 + 0xF4) + 1;
    }
    *(s32 *)(D_801C5B20 + 0xF8) = ~*(s32 *)(D_801C5B20 + 0xF8) + 1;
    var_s0 = 0;
    temp_v0 = func_801921F4(arg0[1], arg0[2], arg1[1], arg1[2]);
    if (temp_v0 >= 0x401) {
        if (temp_v0 < 0xC00) {
            var_s0 = -1;
        }
    }
    func_801924DC((s16 *)(D_801C5B20 + 0xF0), arg2);
    return var_s0;
}

__asm__(".globl func_80192878\nfunc_80192878:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x92046A0A\n\t.word 0x24426A0C\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC09\n\t.word 0xA4820006\n\t.word 0x92026A0A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2026A0A\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801928F4\nfunc_801928F4:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x92046A0A\n\t.word 0x24426A0C\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC37\n\t.word 0xA4820006\n\t.word 0x92026A0A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2026A0A\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_80192970\nfunc_80192970:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x24426A0C\n\t.word 0x92046A0A\n\t.word 0x00052C00\n\t.word 0xAFBF0014\n\t.word 0x94E30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94E20002\n\t.word 0x00063400\n\t.word 0xA4820002\n\t.word 0x94E20004\n\t.word 0x00052C03\n\t.word 0xA4820004\n\t.word 0x94E20006\n\t.word 0x00063403\n\t.word 0x0C02EC50\n\t.word 0xA4820006\n\t.word 0x92026A0A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2026A0A\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_801929F4(void) {
}


void *func_801929FC(void) {
    u8 *v0 = func_80191414(*(u16 *)(D_801C5B3C + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801C5B3C + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    return D_801C5B3C + 0x94;
}


__asm__(".globl func_80192AA8\nfunc_80192AA8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025B3C\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C064505\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E065B3C\n\t.word 0x00000000\n\t.word 0x24C30094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C04801C\n\t.word 0x84C3008C\n\t.word 0x8C855B20\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_80192C14\nfunc_80192C14:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025B3C\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C064505\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E035B3C\n\t.word 0x00000000\n\t.word 0x24630094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C03801C\n\t.word 0x8C655B20\n\t.word 0x00000000\n\t.word 0x8CA300F0\n\t.word 0x8CA400F4\n\t.word 0x8CA600F8\n\t.word 0xACA300D4\n\t.word 0xACA400D8\n\t.word 0xACA600DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300D0\n\t.word 0x8C430004\n\t.word 0x24A400D0\n\t.word 0xAC830004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAC830008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAC83000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAC830010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAC830014\n\t.word 0x8C430018\n\t.word 0x00000000\n\t.word 0xAC830018\n\t.word 0x8C42001C\n\t.word 0x24A500F0\n\t.word 0x0C010159\n\t.word 0xAC82001C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x134 */

__asm__(".globl func_80192D48\nfunc_80192D48:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025B3C\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C064505\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C07801C\n\t.word 0x24E75C4C\n\t.word 0xC8E00000\n\t.word 0xC8E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E065B3C\n\t.word 0x3C04801C\n\t.word 0x84C3008C\n\t.word 0x8C855B20\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_80192EB4\nfunc_80192EB4:\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9444009C\n\t.word 0x0C064505\n\t.word 0x00A09021\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C11801C\n\t.word 0x8E265B20\n\t.word 0x02602021\n\t.word 0x24C500F4\n\t.word 0x0C01039D\n\t.word 0x24C600D4\n\t.word 0x8E235B20\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xAC6200E0\n\t.word 0x8E020004\n\t.word 0x246400E0\n\t.word 0xAC820004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x8E020010\n\t.word 0x246500D4\n\t.word 0xAC820010\n\t.word 0xAC7200DC\n\t.word 0xAC7200D8\n\t.word 0x0C010159\n\t.word 0xAC7200D4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

void func_80192F80(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void func_801914A0(s32, s32);
    extern u8 *D_801C5B20;
    extern u8 *D_801C5B3C;
    u8 *temp_v0;

    func_801914A0(arg1, arg3);
    temp_v0 = func_80191414(*(u16 *)(D_801C5B3C + 0x9C));
    SetRotMatrix(temp_v0);
    SetTransMatrix(temp_v0);
    RotTrans(arg0, D_801C5B20 + 0xF4, D_801C5B20 + 0xC0);
    MulMatrix2(temp_v0, D_801C5B20 + 0xE0);
    *(s32 *)(D_801C5B20 + 0xC8) = arg2;
    *(s32 *)(D_801C5B20 + 0xC4) = arg2;
    *(s32 *)(D_801C5B20 + 0xC0) = arg2;
    ScaleMatrix(D_801C5B20 + 0xE0, D_801C5B20 + 0xC0);
    SetRotMatrix(D_801C5B20 + 0xE0);
    SetTransMatrix(D_801C5B20 + 0xE0);
}



































extern u8 *func_8019123C__b12(void) __asm__("func_8019123C");
extern u8 *func_80191414__b12(u16) __asm__("func_80191414");


void func_80193054(void) {
    u8 *p = func_8019123C__b12();
    u8 *v = func_80191414__b12(*(u16 *)(D_801C5B3C + 0x9C));

    gte_SetRotMatrix(v);
    gte_SetTransMatrix(v);
    gte_ldv0(p + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}


__asm__(".globl func_80193100\nfunc_80193100:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8E065B3C\n\t.word 0x8C445B20\n\t.word 0x8C635B28\n\t.word 0xAFBF0014\n\t.word 0x8CC500D8\n\t.word 0x3C07801C\n\t.word 0xACE55B44\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC82006C\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC820064\n\t.word 0x94C4009C\n\t.word 0x24A50004\n\t.word 0x0C064505\n\t.word 0xACE55B44\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E025B3C\n\t.word 0x00000000\n\t.word 0x24420094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

__asm__(".globl func_801931E4\nfunc_801931E4:\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9444009C\n\t.word 0x0C064505\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x48800000\n\t.word 0x48800800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_8019327C\nfunc_8019327C:\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L80193290:\n\t.word 0x3C06801C\n\t.word 0x8CC45B24\n\t.word 0x3C02801C\n\t.word 0x90830044\n\t.word 0x24425B4C\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C02801C\n\t.L801932D0:\n\t.word 0x3102007F\n\t.word 0x3C05801C\n\t.word 0xA0820042\n\t.word 0x3C02801C\n\t.word 0x8CC35B24\n\t.word 0x8C445B28\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA45B3C\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L80193350:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA45B3C\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L8019339C:\n\t.word 0x8CA25B3C\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801B\n\t.word 0x24638D5C\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.L80193444:\n\t.word 0x8C435B24\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08064CA4\n\t.word 0xA0620044\n\t.L80193460:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_80193470(void) {
    s16 *p = *(s16 **)0x801C5B3C;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_80193498(void) {
    s16 *p = *(s16 **)0x801C5B3C;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

__asm__(".globl func_801934C0\nfunc_801934C0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025B3C\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C06448F\n\t.word 0x00000000\n\t.word 0x8E045B3C\n\t.word 0x94430094\n\t.word 0x00000000\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0xA4830096\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_80193524\nfunc_80193524:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025B3C\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C06448F\n\t.word 0x00000000\n\t.word 0x8E045B3C\n\t.word 0x94430094\n\t.word 0x8485005E\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0x84850062\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0xA4830096\n\t.word 0x84830066\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801935A0\nfunc_801935A0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025B3C\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C06448F\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C03801C\n\t.word 0x8E025B3C\n\t.word 0x8C635B20\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L801935F8:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C10801C\n\t.word 0x8E045B3C\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801B\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x24638D5C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x8E035B3C\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L801936B8:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

extern s32 func_8019123C(s16);
extern s32 rcos(s16);
extern s32 rsin__b10(s16, u8 *, s32) __asm__("rsin");

void func_801936E8(void) {
    s32 ret;
    s16 angle;
    s32 a;
    s32 extra;

    ret = func_8019123C(*(s16 *)(D_801C5B3C + 0xB0));
    angle = *(s16 *)(D_801C5B3C + 0x66);
    a = rcos(angle) >> 4;
    D_801C5B3C = D_801C5B3C;
    a = a * (*(s32 *)(D_801C5B3C + 0x5C) >> 8);
    *(u16 *)(D_801C5B3C + 0x98) = *(u16 *)((u8 *)ret + 0x98) + (a >> 16);
    a = rsin__b10(angle, D_801C5B3C, a) >> 4;
    a = a * (*(s32 *)(D_801C5B3C + 0x5C) >> 8);
    extra = *(s16 *)(D_801C5B3C + 0x62);
    *(u16 *)(D_801C5B3C + 0x94) = *(u16 *)((u8 *)ret + 0x94) + (a >> 16);
    *(u16 *)(D_801C5B3C + 0x96) = *(u16 *)((u8 *)ret + 0x96) + extra;
}

void func_801937B8(void) {
}

void func_801937C0(void) {
}

__asm__(".globl func_801937C8\nfunc_801937C8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E225B3C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C5000A0\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C06448F\n\t.word 0x00000000\n\t.word 0x86040002\n\t.word 0x0C06448F\n\t.word 0x00408021\n\t.word 0x00403021\n\t.word 0x84C40094\n\t.word 0x8E255B3C\n\t.word 0x86020094\n\t.word 0x84A30052\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020094\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L80193830:\n\t.word 0x00042203\n\t.word 0x84A3005E\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20094\n\t.word 0x84C40096\n\t.word 0x86020096\n\t.word 0x84A30056\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020096\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L8019386C:\n\t.word 0x00042203\n\t.word 0x84A30062\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20096\n\t.word 0x84C40098\n\t.word 0x86020098\n\t.word 0x84A3005A\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020098\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L801938A8:\n\t.word 0x00042203\n\t.word 0x84A30066\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20098\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

void func_801938D4(void) {
}

__asm__(".globl func_801938DC\nfunc_801938DC:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C445B3C\n\t.word 0x8C635B30\n\t.word 0x9082001B\n\t.word 0x8485005E\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x8C8300A0\n\t.word 0x8C420064\n\t.word 0x84660000\n\t.word 0x8C430000\n\t.word 0x30C21000\n\t.word 0x84670002\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x84620008\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L8019393C:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08064E54\n\t.word 0xA4820094\n\t.L8019394C:\n\t.word 0xA4850094\n\t.L80193950:\n\t.word 0x84850062\n\t.word 0x30C20800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000A\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L8019397C:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08064E64\n\t.word 0xA4820096\n\t.L8019398C:\n\t.word 0xA4850096\n\t.L80193990:\n\t.word 0x84850066\n\t.word 0x30C20400\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801939BC:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08064E74\n\t.word 0xA4820098\n\t.L801939CC:\n\t.word 0xA4850098\n\t.L801939D0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

void func_801939D8(void) {
    s16 *p = *(s16 **)0x801C5B3C;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_80193A00(void) {
}

void func_80193A08(void) {
}

void func_80193A10(void) {
}

__asm__(".globl func_80193A18\nfunc_80193A18:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E225B3C\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8C5000B8\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C064691\n\t.word 0x3C12801C\n\t.word 0x8E445B20\n\t.word 0x00000000\n\t.word 0x8C8200FC\n\t.word 0x8C8300F0\n\t.word 0xAC820064\n\t.word 0x84620004\n\t.word 0x86130002\n\t.word 0x86100004\n\t.word 0xAC820078\n\t.word 0x84620006\n\t.word 0x8E235B3C\n\t.word 0xAC82007C\n\t.word 0x84630096\n\t.word 0x2442FFFF\n\t.word 0xAC830070\n\t.word 0x00621824\n\t.word 0x0C064649\n\t.word 0xAC830070\n\t.word 0x00403021\n\t.word 0xA4D30000\n\t.word 0xA4D00002\n\t.word 0x8E445B20\n\t.word 0x00000000\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C20006\n\t.word 0x8C820070\n\t.word 0x8C830078\n\t.word 0x00021040\n\t.word 0x00620018\n\t.word 0x8C850064\n\t.word 0x00C02021\n\t.word 0x00003812\n\t.word 0x0C02EC09\n\t.word 0x00E52821\n\t.word 0x8E425B20\n\t.word 0x00000000\n\t.word 0x8C420070\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x0C064649\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xA4530000\n\t.word 0x8E445B20\n\t.word 0x00000000\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00501021\n\t.word 0xA4C20002\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x94820070\n\t.word 0x00000000\n\t.word 0xA4C20006\n\t.word 0x8C850064\n\t.word 0x0C02EC09\n\t.word 0x00C02021\n\t.L80193B58:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

void func_80193B78(void) {
}

void func_80193B80(void) {
}

void func_80193B88(void) {
}

void func_80193B90(void) {
}

void func_80193B98(void) {
}

__asm__(".globl func_80193BA0\nfunc_80193BA0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x24040030\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0x0C02CDA6\n\t.word 0xAFB10014\n\t.word 0x8E030004\n\t.word 0x00000000\n\t.word 0x8C730000\n\t.word 0x00408821\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x14400040\n\t.word 0x26750010\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0x10400098\n\t.word 0x0000A021\n\t.word 0x02A09021\n\t.L80193C04:\n\t.word 0x86430000\n\t.word 0x2402FFFF\n\t.word 0x14620021\n\t.word 0x26440004\n\t.word 0x26500010\n\t.word 0x0C01049D\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x86620002\n\t.word 0x26250020\n\t.word 0xAE220028\n\t.word 0xAE220024\n\t.word 0x0C010159\n\t.word 0xAE220020\n\t.word 0x86630008\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE420024\n\t.word 0x8663000A\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE420028\n\t.word 0x8663000C\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0x08064F34\n\t.word 0xAE42002C\n\t.L80193C94:\n\t.word 0x0C01049D\n\t.word 0x02202821\n\t.word 0x02202821\n\t.word 0x86420000\n\t.word 0x26460010\n\t.word 0xAE200014\n\t.word 0xAE200018\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031900\n\t.word 0x02A31821\n\t.word 0x84620002\n\t.word 0x24640010\n\t.word 0x0C00FF09\n\t.word 0xAE22001C\n\t.L80193CD0:\n\t.word 0x92620000\n\t.word 0x26940001\n\t.word 0x0282102A\n\t.word 0x1440FFC9\n\t.word 0x26520030\n\t.word 0x08064F97\n\t.word 0x00000000\n\t.L80193CEC:\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0x10400059\n\t.word 0x0000A021\n\t.word 0x26320020\n\t.word 0x02A08021\n\t.L80193D04:\n\t.word 0x26040004\n\t.word 0x0C01049D\n\t.word 0x02202821\n\t.word 0x8602000A\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8602000C\n\t.word 0x02202021\n\t.word 0xAE220024\n\t.word 0x8602000E\n\t.word 0x02402821\n\t.word 0x0C01000D\n\t.word 0xAE220028\n\t.word 0x86030000\n\t.word 0x2402FFFF\n\t.word 0x1462002F\n\t.word 0x00031040\n\t.word 0x02202021\n\t.word 0x86620002\n\t.word 0x02402821\n\t.word 0xAE220028\n\t.word 0xAE220024\n\t.word 0x0C010159\n\t.word 0xAE220020\n\t.word 0x86630008\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE220014\n\t.word 0x8663000A\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE220018\n\t.word 0x8663000C\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE22001C\n\t.word 0x8E220000\n\t.word 0x8E230004\n\t.word 0x8E240008\n\t.word 0x8E25000C\n\t.word 0xAE020010\n\t.word 0xAE030014\n\t.word 0xAE040018\n\t.word 0xAE05001C\n\t.word 0x8E220010\n\t.word 0x8E230014\n\t.word 0x8E240018\n\t.word 0x8E25001C\n\t.word 0xAE020020\n\t.word 0xAE030024\n\t.word 0xAE040028\n\t.word 0xAE05002C\n\t.word 0x08064F8C\n\t.word 0x26040010\n\t.L80193E00:\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02A21821\n\t.word 0x24640010\n\t.word 0x02202821\n\t.word 0xAE200014\n\t.word 0xAE200018\n\t.word 0x84620002\n\t.word 0x26060010\n\t.word 0x0C00FF09\n\t.word 0xAE22001C\n\t.word 0x26040010\n\t.L80193E30:\n\t.word 0x26250020\n\t.word 0x24024000\n\t.word 0xAE220028\n\t.word 0xAE220024\n\t.word 0x0C010159\n\t.word 0xAE220020\n\t.word 0x92620000\n\t.word 0x26940001\n\t.word 0x0282102A\n\t.word 0x1440FFAB\n\t.word 0x26100030\n\t.L80193E5C:\n\t.word 0x0C02CDAE\n\t.word 0x24040030\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2EC */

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

__asm__(".globl func_80193F08\nfunc_80193F08:\n\t.word 0x3C02801C\n\t.word 0x8C435B20\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xAC6200F0\n\t.word 0xAC6400F4\n\t.word 0xAC6500F8\n\t.word 0x3C07801C\n\t.word 0x8CE75B20\n\t.word 0x00000000\n\t.word 0x8CE400F4\n\t.word 0x8CE500F8\n\t.word 0x8CE600F0\n\t.L80193F3C:\n\t.word 0x94810000\n\t.word 0x94820002\n\t.word 0x94830004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840006\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0x24A50008\n\t.word 0x1CC0FFF0\n\t.word 0xACA20004\n\t.word 0xACE500FC\n\t.word 0xACE400F8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_80193F90\nfunc_80193F90:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C465B20\n\t.word 0x8C820000\n\t.word 0x8C685B3C\n\t.word 0xACC200F0\n\t.word 0xACC700F4\n\t.word 0x910200DE\n\t.word 0xACC500E0\n\t.word 0xACC200FC\n\t.word 0x8C820004\n\t.word 0x3C0302FF\n\t.word 0xACC200E4\n\t.word 0x8D0200CC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0x3C032400\n\t.word 0x00431025\n\t.word 0xACC200E8\n\t.word 0x94820008\n\t.word 0x00000000\n\t.word 0xA4C200D0\n\t.word 0x9482000A\n\t.word 0x00000000\n\t.word 0xA4C200D2\n\t.word 0x3C0F801C\n\t.word 0x8DEF5B20\n\t.word 0x00000000\n\t.word 0x8DE500F4\n\t.word 0x8DEE00F0\n\t.word 0x8DEC00E0\n\t.word 0x95ED00D0\n\t.word 0xADF000F0\n\t.word 0x8DF000FC\n\t.L80194018:\n\t.word 0x8DE200E4\n\t.word 0x95C90000\n\t.word 0x95CA0002\n\t.word 0x95CB0004\n\t.word 0x31290FFF\n\t.word 0x314A0FFF\n\t.word 0x316B0FFF\n\t.word 0x000948C0\n\t.word 0x000A50C0\n\t.word 0x000B58C0\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440002B\n\t.L80194090:\n\t.word 0x3C035555\n\t.word 0x95260004\n\t.word 0x95470004\n\t.word 0x95680004\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x95C2000E\n\t.word 0x95C3000A\n\t.word 0xA4A20016\n\t.word 0x95C60008\n\t.word 0xA4A3000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000C\n\t.word 0x95C80006\n\t.word 0x8DE200E8\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xACA20004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x00021102\n\t.word 0x00021080\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L8019413C:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB5\n\t.word 0x25CE0010\n\t.word 0x3C0302FF\n\t.word 0x3404FFFF\n\t.word 0x8DE200E8\n\t.word 0x00641825\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xADE200E8\n\t.word 0x95ED00D2\n\t.L8019416C:\n\t.word 0x8DE200E4\n\t.word 0x95C80000\n\t.word 0x95C90002\n\t.word 0x95CA0004\n\t.word 0x95CB0006\n\t.word 0x31080FFF\n\t.word 0x31290FFF\n\t.word 0x314A0FFF\n\t.word 0x316B0FFF\n\t.word 0x000840C0\n\t.word 0x000948C0\n\t.word 0x000A50C0\n\t.word 0x000B58C0\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400029\n\t.L801941FC:\n\t.word 0x95030004\n\t.word 0x95240004\n\t.word 0x95460004\n\t.word 0x95670004\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031982\n\t.word 0x00031880\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x95C2000E\n\t.word 0x95C3000A\n\t.word 0xA4A20016\n\t.word 0xA4A3000E\n\t.word 0x95C60008\n\t.word 0x95C7000C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x8DE200E8\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0xACA20004\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L801942A0:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB1\n\t.word 0x25CE0014\n\t.word 0x8DF000F0\n\t.word 0xADE500F4\n\t.word 0xADEE00F0\n\t.word 0x00A01021\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x334 */

__asm__(".globl func_801942C4\nfunc_801942C4:\n\t.word 0x27BDFFC0\n\t.word 0xAFBE0038\n\t.word 0x8FBE0050\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFB70034\n\t.word 0x0000B821\n\t.word 0xAFBF003C\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0xAFA60048\n\t.word 0xAFA7004C\n\t.word 0x8C960004\n\t.word 0x9284001C\n\t.word 0x9285001D\n\t.word 0x8FA80040\n\t.word 0x9286001E\n\t.word 0x8D020000\n\t.word 0x8EC80000\n\t.word 0x24420010\n\t.word 0xAFA80014\n\t.word 0x0C010229\n\t.word 0xAFA20010\n\t.word 0x8FA80014\n\t.word 0x00000000\n\t.word 0x19000041\n\t.word 0x26D60004\n\t.L80194344:\n\t.word 0x8FA80040\n\t.word 0x8EC20000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x00628821\n\t.word 0x24020001\n\t.word 0x8E830020\n\t.word 0x02E21004\n\t.word 0x00621824\n\t.word 0x10600031\n\t.word 0x26D60004\n\t.word 0x86350000\n\t.word 0x26310002\n\t.word 0x8E930004\n\t.word 0x1AA00018\n\t.word 0x00009021\n\t.L80194384:\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0x8FA80010\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x01108021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x0C064FC2\n\t.word 0x02602821\n\t.word 0x3C08801C\n\t.word 0x8D025B20\n\t.word 0x26520001\n\t.word 0x8C5100F8\n\t.word 0x8C5300FC\n\t.word 0x0255102A\n\t.word 0x1440FFEA\n\t.word 0x00000000\n\t.L801943E0:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x02802021\n\t.word 0x8FA50048\n\t.word 0x8FA6004C\n\t.word 0x03C03821\n\t.word 0xA6820008\n\t.word 0x96230000\n\t.word 0x2631000A\n\t.word 0x2402FFFF\n\t.word 0xA680000C\n\t.word 0xA680000E\n\t.word 0xAE910000\n\t.word 0xAE820010\n\t.word 0x0C064FE4\n\t.word 0xA683000A\n\t.word 0x0040F021\n\t.L80194430:\n\t.word 0x8FA80014\n\t.word 0x26F70001\n\t.word 0x02E8102A\n\t.word 0x1440FFC1\n\t.word 0x00000000\n\t.L80194444:\n\t.word 0x03C01021\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_8019447C\nfunc_8019447C:\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x00005821\n\t.word 0xAC4000FC\n\t.word 0xAC4000F8\n\t.word 0x8C890004\n\t.word 0x01605021\n\t.word 0x8D2C0000\n\t.word 0x00000000\n\t.word 0x19800026\n\t.word 0x25290004\n\t.word 0x240DFFFC\n\t.word 0x00404021\n\t.L801944B0:\n\t.word 0x8D230000\n\t.word 0x25290004\n\t.word 0x8C820004\n\t.word 0x00003021\n\t.word 0x00431821\n\t.word 0x84670000\n\t.word 0x00000000\n\t.word 0x18E0000C\n\t.word 0x24630002\n\t.L801944D4:\n\t.word 0x24630002\n\t.word 0x84650000\n\t.word 0x24630002\n\t.word 0x24C60001\n\t.word 0x01455021\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00022840\n\t.word 0x00C7102A\n\t.word 0x1440FFF6\n\t.word 0x00651821\n\t.L80194500:\n\t.word 0x24620003\n\t.word 0x004D1824\n\t.word 0x84650000\n\t.word 0x8D0200FC\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xAD0200FC\n\t.word 0x84630002\n\t.word 0x8D0200F8\n\t.word 0x256B0001\n\t.word 0x00431021\n\t.word 0xAD0200F8\n\t.word 0x016C102A\n\t.word 0x1440FFDE\n\t.word 0x00000000\n\t.L8019453C:\n\t.word 0x03E00008\n\t.word 0x01401021"); /* 0xC8 */

__asm__(".globl func_80194544\nfunc_80194544:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0xAFB10024\n\t.word 0x00A08821\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0x0C02F108\n\t.word 0xAFB20028\n\t.word 0x8E100004\n\t.word 0xAFA00014\n\t.word 0x02002021\n\t.word 0x0C06511F\n\t.word 0xAFB00018\n\t.word 0x0220B021\n\t.word 0x3C03801C\n\t.word 0x8FA80018\n\t.word 0x000210C0\n\t.word 0x8D1E0004\n\t.word 0x8C635B28\n\t.word 0x8FC90000\n\t.word 0x27DE0004\n\t.word 0xAFA9001C\n\t.word 0x8C630074\n\t.word 0x8D040000\n\t.word 0x0062A821\n\t.word 0x24840010\n\t.word 0x192000B1\n\t.word 0xAFA40010\n\t.L801945CC:\n\t.word 0x8FC30000\n\t.word 0x27DE0004\n\t.word 0x8FA80018\n\t.word 0x02A09021\n\t.word 0x8D020004\n\t.word 0x00009821\n\t.word 0x00438821\n\t.word 0x86340000\n\t.word 0x00000000\n\t.word 0x1A800029\n\t.word 0x26310002\n\t.L801945F8:\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0x8FA90010\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x01308021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x86300000\n\t.word 0x00000000\n\t.word 0x1A000015\n\t.word 0x26250002\n\t.L80194638:\n\t.word 0x94A10000\n\t.word 0x94A20002\n\t.word 0x94A30004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x4801C800\n\t.word 0x4802D000\n\t.word 0xA6410000\n\t.word 0x4801D800\n\t.word 0xA6420002\n\t.word 0xA6410004\n\t.word 0x26520008\n\t.word 0x2610FFFF\n\t.word 0x1E00FFED\n\t.word 0x24A50006\n\t.L80194688:\n\t.word 0x26730001\n\t.word 0x0274102A\n\t.word 0x1440FFD9\n\t.word 0x00A08821\n\t.L80194698:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x86300000\n\t.word 0x26310002\n\t.word 0x86370000\n\t.word 0x2631000A\n\t.word 0x1A000037\n\t.word 0x0220A021\n\t.word 0x26330004\n\t.L801946C0:\n\t.word 0x9663FFFE\n\t.word 0x96640000\n\t.word 0x26730010\n\t.word 0x96820000\n\t.word 0x26940010\n\t.word 0x3C08801C\n\t.word 0x2610FFFF\n\t.word 0x8D075B20\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00559021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x00752821\n\t.word 0x84A20000\n\t.word 0x86430000\n\t.word 0x30840FFF\n\t.word 0x00431023\n\t.word 0xACE200E0\n\t.word 0x84A20002\n\t.word 0x86430002\n\t.word 0x000420C0\n\t.word 0x00431023\n\t.word 0xACE200E4\n\t.word 0x84A20004\n\t.word 0x86430004\n\t.word 0x00953021\n\t.word 0x00431023\n\t.word 0xACE200E8\n\t.word 0x84C20000\n\t.word 0x86430000\n\t.word 0x24E400E0\n\t.word 0x00431023\n\t.word 0xACE200F0\n\t.word 0x84C20002\n\t.word 0x86430002\n\t.word 0x24E500F0\n\t.word 0x00431023\n\t.word 0xACE200F4\n\t.word 0x84C20004\n\t.word 0x86430004\n\t.word 0x00A03021\n\t.word 0x00431023\n\t.word 0x0C010306\n\t.word 0xACE200F8\n\t.word 0x02C02821\n\t.word 0x3C09801C\n\t.word 0x8D245B20\n\t.word 0x26D60008\n\t.word 0x0C00FD70\n\t.word 0x248400F0\n\t.word 0x1E00FFCC\n\t.word 0x00000000\n\t.L80194794:\n\t.word 0x1AE00037\n\t.word 0x02809821\n\t.word 0x26700004\n\t.L801947A0:\n\t.word 0x9603FFFE\n\t.word 0x96040000\n\t.word 0x26100014\n\t.word 0x96620000\n\t.word 0x26730014\n\t.word 0x3C08801C\n\t.word 0x26F7FFFF\n\t.word 0x8D075B20\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00559021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x00752821\n\t.word 0x84A20000\n\t.word 0x86430000\n\t.word 0x30840FFF\n\t.word 0x00431023\n\t.word 0xACE200E0\n\t.word 0x84A20002\n\t.word 0x86430002\n\t.word 0x000420C0\n\t.word 0x00431023\n\t.word 0xACE200E4\n\t.word 0x84A20004\n\t.word 0x86430004\n\t.word 0x00953021\n\t.word 0x00431023\n\t.word 0xACE200E8\n\t.word 0x84C20000\n\t.word 0x86430000\n\t.word 0x24E400E0\n\t.word 0x00431023\n\t.word 0xACE200F0\n\t.word 0x84C20002\n\t.word 0x86430002\n\t.word 0x24E500F0\n\t.word 0x00431023\n\t.word 0xACE200F4\n\t.word 0x84C20004\n\t.word 0x86430004\n\t.word 0x00A03021\n\t.word 0x00431023\n\t.word 0x0C010306\n\t.word 0xACE200F8\n\t.word 0x02C02821\n\t.word 0x3C09801C\n\t.word 0x8D245B20\n\t.word 0x26D60008\n\t.word 0x0C00FD70\n\t.word 0x248400F0\n\t.word 0x1EE0FFCC\n\t.word 0x00000000\n\t.L80194874:\n\t.word 0x8FA80014\n\t.word 0x8FA9001C\n\t.word 0x25080001\n\t.word 0x0109102A\n\t.word 0x1440FF51\n\t.word 0xAFA80014\n\t.L8019488C:\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x37C */

__asm__(".globl func_801948C0\nfunc_801948C0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0x324400FF\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0x0C0645D7\n\t.word 0xAFB00010\n\t.word 0x24040080\n\t.word 0x0C064599\n\t.word 0x00408021\n\t.word 0x3C0500D0\n\t.word 0x00408821\n\t.word 0x26240010\n\t.word 0x26230030\n\t.word 0xA6320008\n\t.word 0xAC830004\n\t.word 0x8E020004\n\t.word 0x34A50140\n\t.word 0x02021021\n\t.word 0xAE220030\n\t.word 0x8E020008\n\t.word 0x3C060080\n\t.word 0x02021021\n\t.word 0xAC620004\n\t.word 0x8E02000C\n\t.word 0x34C68080\n\t.word 0x02028021\n\t.word 0x26220040\n\t.word 0xAC700008\n\t.word 0x2403FFFF\n\t.word 0xAE250058\n\t.word 0x26250020\n\t.word 0xAE200054\n\t.word 0xAC46001C\n\t.word 0xAC430020\n\t.word 0xA4400024\n\t.word 0xAC400028\n\t.word 0xAC430010\n\t.word 0xA6200000\n\t.word 0xA6200002\n\t.word 0xA0A00001\n\t.word 0xAE260078\n\t.word 0x92260009\n\t.word 0x0C02F3DB\n\t.word 0x00000000\n\t.word 0x02201021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD8 */

__asm__(".globl func_80194998\nfunc_80194998:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x24040080\n\t.word 0xAFBF0018\n\t.word 0x0C064599\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C0652D6\n\t.word 0xAE11000C\n\t.word 0x3C0200D0\n\t.word 0x34420140\n\t.word 0x26040040\n\t.word 0xAE000054\n\t.word 0xAE020058\n\t.word 0x8E220028\n\t.word 0x2403FFFF\n\t.word 0xAE020078\n\t.word 0xAC82001C\n\t.word 0x8E25007C\n\t.word 0x02001021\n\t.word 0xAC830010\n\t.word 0x24430020\n\t.word 0xA4800024\n\t.word 0xAC800028\n\t.word 0xAC850020\n\t.word 0xA4400000\n\t.word 0xA4400002\n\t.word 0xA0600001\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_80194A28\nfunc_80194A28:\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x26110010\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400019\n\t.word 0x26120020\n\t.word 0x96030002\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x14400014\n\t.word 0x00000000\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x30620002\n\t.word 0x1440000E\n\t.word 0x02202021\n\t.word 0x0C02F28F\n\t.word 0x02402821\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x02202021\n\t.word 0x92060009\n\t.word 0x0C02F3DB\n\t.word 0x02402821\n\t.L80194AA8:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x080652B1\n\t.word 0xA6020000\n\t.L80194ABC:\n\t.word 0x0C02F108\n\t.word 0x02202021\n\t.L80194AC4:\n\t.word 0x3C02801C\n\t.word 0x8C455B20\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x24A500E0\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020000\n\t.L80194AF0:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

void func_80194B0C(u8 *a0) {
    extern void func_80192AA8(u8 *), func_80194A28(u8 *);
    func_80192AA8(a0);
    *(u16 *)(a0 + 2) &= 0xFFFD;
    func_80194A28(a0);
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

void func_80194B58(Fam4Ctx *arg0) {
    Fam4Vec *p = arg0->b;

    *(Fam4V3 *)((u8 *)arg0 + 0x10) = *(Fam4V3 *)((u8 *)p + 0x60);
    p = *(Fam4Vec **)((u8 *)p + 0x64);
    *(Fam4V4 *)((u8 *)arg0 + 0x30) = *(Fam4V4 *)p;
}

extern s32 func_801948C0(s16);
void func_80194BA8(void) {
    extern s32 D_801C5B40;
    extern u8 *D_801C5B3C__b3alias __asm__("D_801C5B3C");
    extern u8 *D_801C5B3C;
    s32 r = func_801948C0(*(s16 *)(D_801C5B40 + 0x2));
    *(s32 *)(D_801C5B3C + 0xBC) = r;
    func_801911E8(3);
    D_801C5B40 += 4;
}

__asm__(".globl func_80194C00\nfunc_80194C00:\n\t.word 0x3C08801C\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C425B24\n\t.word 0x8D065B40\n\t.word 0x9442004A\n\t.word 0x84C70002\n\t.word 0x00022302\n\t.word 0x8C625B3C\n\t.word 0x24030001\n\t.word 0x8C4500BC\n\t.word 0x1083000D\n\t.word 0x24C20002\n\t.word 0x28820002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10800012\n\t.word 0x00073827\n\t.word 0x08065328\n\t.word 0x00000000\n\t.L80194C50:\n\t.word 0x24020008\n\t.word 0x10820009\n\t.word 0x24C30004\n\t.word 0x08065328\n\t.word 0x00000000\n\t.L80194C64:\n\t.word 0xACA2007C\n\t.word 0x94A20002\n\t.word 0x24C30006\n\t.word 0xAD035B40\n\t.word 0x08065327\n\t.word 0x34420004\n\t.L80194C7C:\n\t.word 0x94A20002\n\t.word 0xAD035B40\n\t.word 0x08065327\n\t.word 0x00471025\n\t.L80194C8C:\n\t.word 0x94A20002\n\t.word 0x24C30004\n\t.word 0xAD035B40\n\t.word 0x00471024\n\t.L80194C9C:\n\t.word 0xA4A20002\n\t.L80194CA0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

extern u8 * D_801C5B3C;
extern s32 D_801C5B40;
void func_80194CA8(void) {
    func_80194B0C(*(s32 *)((u8 *)D_801C5B3C + 0xBC));
    D_801C5B40 += 0x2;
}

void func_80194CE4(void) {
}

__asm__(".globl func_80194CEC\nfunc_80194CEC:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB1001C\n\t.word 0x0C064AAA\n\t.word 0xAFB00018\n\t.word 0x3C10801C\n\t.word 0x8E025B3C\n\t.word 0x00000000\n\t.word 0x8C4400BC\n\t.word 0x0C06528A\n\t.word 0x3C11801C\n\t.word 0x3C03801C\n\t.word 0x8E025B3C\n\t.word 0x8E275B28\n\t.word 0x8C635B24\n\t.word 0x8C4400BC\n\t.word 0x8CE20074\n\t.word 0x24850040\n\t.word 0x24840030\n\t.word 0xACA20004\n\t.word 0x8C66004C\n\t.word 0x8CE2007C\n\t.word 0x24070004\n\t.word 0x0C02EC6D\n\t.word 0xAFA20010\n\t.word 0x8E235B28\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_80194D74(void) {
}

__asm__(".globl func_80194D7C\nfunc_80194D7C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025B40\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C0645D7\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C635B3C\n\t.word 0x8E055B40\n\t.word 0x84630094\n\t.word 0x84A40006\n\t.word 0x00000000\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80194DC4:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80194DDC:\n\t.word 0x00003010\n\t.word 0x3C07801C\n\t.word 0x84A50004\n\t.word 0x8C430010\n\t.word 0x3C04801B\n\t.word 0x00431021\n\t.word 0x00451821\n\t.word 0x90630000\n\t.word 0x24848DA4\n\t.word 0x00431021\n\t.word 0x3C03801B\n\t.word 0x90450000\n\t.word 0x24638DB0\n\t.word 0x00052840\n\t.word 0x00A42021\n\t.word 0x00A32821\n\t.word 0x94880000\n\t.word 0x94A90000\n\t.word 0x00063040\n\t.word 0x24C60005\n\t.word 0x00463021\n\t.word 0x90C30000\n\t.word 0x8CE55B20\n\t.word 0x00681821\n\t.word 0xA4A300A0\n\t.word 0x90C30001\n\t.word 0x00000000\n\t.word 0x00691821\n\t.word 0xA4A300A2\n\t.word 0x90430003\n\t.word 0x00000000\n\t.word 0xA4A300A4\n\t.word 0x90430004\n\t.word 0x24A400A0\n\t.word 0xA4A300A6\n\t.word 0x90450001\n\t.word 0x90460002\n\t.word 0x01052821\n\t.word 0x0C064A5C\n\t.word 0x01263021\n\t.word 0x8E025B40\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE025B40\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x124 */

void func_80194EA0(void) {
}

void func_80194EA8(void) {
}

void func_80194EB0(void) {
}

void func_80194EB8(void) {
}

void func_80194EC0(void) {
}

__asm__(".globl func_80194EC8\nfunc_80194EC8:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C02801C\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C425B28\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L80194F44:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L80194FE8:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L80194FFC:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L80195010:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801950D8:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L801950F0:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L80195114:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801951E0:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801951F4:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L80195208:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L8019521C:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L801952C0:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L80195300:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L80195324:\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

void func_80195368(void) {
}

__asm__(".globl func_80195370\nfunc_80195370:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFBE0030\n\t.word 0x249E0060\n\t.word 0xAFBF0034\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFA40038\n\t.word 0xAFA60040\n\t.word 0x94820000\n\t.word 0x8FA80038\n\t.word 0x34420020\n\t.word 0xA5020000\n\t.word 0x3C02801C\n\t.word 0x8C525B20\n\t.word 0x0C02F108\n\t.word 0x03C02021\n\t.word 0x03C02021\n\t.word 0x0C02F46D\n\t.word 0x02002821\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x8D020064\n\t.word 0x00000000\n\t.word 0x8C550000\n\t.word 0x00000000\n\t.word 0x26A20010\n\t.word 0x8C430024\n\t.word 0x8C44002C\n\t.word 0x24110001\n\t.word 0xAE4000D0\n\t.word 0x92A20000\n\t.word 0x2473FE0C\n\t.word 0x247601F4\n\t.word 0x2497FE0C\n\t.word 0x0222102A\n\t.word 0x10400025\n\t.word 0x249401F4\n\t.word 0x26B00050\n\t.L80195424:\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x264400D0\n\t.word 0x264500D8\n\t.word 0x9602FFF2\n\t.word 0x264600FC\n\t.word 0x0C010339\n\t.word 0xA64200D4\n\t.word 0x864300D8\n\t.word 0x00000000\n\t.word 0x0073102A\n\t.word 0x10400003\n\t.word 0x02C3102A\n\t.word 0x0806551D\n\t.word 0x00609821\n\t.L80195468:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x0060B021\n\t.L80195474:\n\t.word 0x864300DC\n\t.word 0x00000000\n\t.word 0x0077102A\n\t.word 0x10400003\n\t.word 0x0283102A\n\t.word 0x08065527\n\t.word 0x0060B821\n\t.L80195490:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x0060A021\n\t.L8019549C:\n\t.word 0x92A20000\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFDE\n\t.word 0x26100030\n\t.L801954B0:\n\t.word 0x02761021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00028843\n\t.word 0x02D1B023\n\t.word 0x3C10801C\n\t.word 0x26105CCC\n\t.word 0x02002021\n\t.word 0x02F41021\n\t.word 0x8FA80040\n\t.word 0x00021FC2\n\t.word 0x95050000\n\t.word 0x00431021\n\t.word 0x00B12821\n\t.word 0x00028843\n\t.word 0xA64500D0\n\t.word 0x95020004\n\t.word 0x0291A023\n\t.word 0xA64000D2\n\t.word 0x00511021\n\t.word 0x0C0101A9\n\t.word 0xA64200D4\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x264400D0\n\t.word 0x265000D8\n\t.word 0x02002821\n\t.word 0x265100FC\n\t.word 0x0C010339\n\t.word 0x02203021\n\t.word 0x86010000\n\t.word 0x86020002\n\t.word 0x86030004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x0C00FB8D\n\t.word 0x24040200\n\t.word 0x0040A821\n\t.word 0x265000B0\n\t.word 0x02009821\n\t.word 0x0220B821\n\t.word 0x00141023\n\t.word 0xA64000B0\n\t.word 0xA6020024\n\t.word 0x00161023\n\t.word 0x02D50018\n\t.word 0xA6000002\n\t.word 0xA6140004\n\t.word 0xA600000A\n\t.word 0xA6160010\n\t.word 0xA6000012\n\t.word 0xA6000014\n\t.word 0xA600001A\n\t.word 0xA6000020\n\t.word 0xA6000022\n\t.word 0xA600002A\n\t.word 0xA6020030\n\t.word 0x00001812\n\t.word 0xA6000032\n\t.word 0xA6000034\n\t.word 0x02950018\n\t.word 0xA600003A\n\t.word 0xA6000040\n\t.word 0xA6000042\n\t.word 0xA6000044\n\t.word 0x00038B03\n\t.word 0x00111823\n\t.word 0xA6110008\n\t.word 0xA6110018\n\t.word 0x00008821\n\t.word 0xA6030028\n\t.word 0xA6030038\n\t.word 0x00004812\n\t.word 0x0009A303\n\t.word 0x00141023\n\t.word 0xA614000C\n\t.word 0xA602001C\n\t.word 0xA602002C\n\t.word 0xA614003C\n\t.L801955F0:\n\t.word 0x02602021\n\t.word 0x02602821\n\t.word 0x02E03021\n\t.word 0x0C010379\n\t.word 0x02E03821\n\t.word 0x26310001\n\t.word 0x2A220009\n\t.word 0x1440FFF8\n\t.word 0x26730008\n\t.word 0x02009821\n\t.word 0x8E640000\n\t.word 0x8E650010\n\t.word 0x8E660020\n\t.word 0x0C0103A9\n\t.word 0x00000000\n\t.word 0x18400029\n\t.word 0x3C028010\n\t.word 0x3C14E100\n\t.word 0x36940040\n\t.word 0x00008821\n\t.word 0x8C56A5E8\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x8FA80038\n\t.word 0x26D64064\n\t.word 0x8C52007C\n\t.word 0x8D15002C\n\t.word 0x26500020\n\t.L80195660:\n\t.word 0x34020008\n\t.word 0xA2420003\n\t.word 0xAE400008\n\t.word 0x02C02021\n\t.word 0x02402821\n\t.word 0xAE14FFE4\n\t.word 0xAE15FFEC\n\t.word 0xAE00FFF4\n\t.word 0xAE00FFFC\n\t.word 0x8E620040\n\t.word 0x26520024\n\t.word 0xAE02FFF0\n\t.word 0x02711021\n\t.word 0x8C420000\n\t.word 0x26230008\n\t.word 0xAE02FFF8\n\t.word 0x30620038\n\t.word 0x02621021\n\t.word 0x8C420000\n\t.word 0x00608821\n\t.word 0x0C013561\n\t.word 0xAE020000\n\t.word 0x2A220040\n\t.word 0x1440FFE8\n\t.word 0x26100024\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x00000000\n\t.word 0xAC52007C\n\t.L801956D4:\n\t.word 0x0C02F108\n\t.word 0x03C02021\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A0 */

void func_80195710(void) {
}

__asm__(".globl func_80195718\nfunc_80195718:\n\t.word 0x3C02801C\n\t.word 0x8C465B3C\n\t.word 0x3C02801C\n\t.word 0x8CC400B8\n\t.word 0x8C475B20\n\t.word 0x84820000\n\t.word 0x3C03801C\n\t.word 0xACE200F0\n\t.word 0x90C2001B\n\t.word 0x8C685B30\n\t.word 0x00021080\n\t.word 0x00481021\n\t.word 0x8C450060\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0x34421000\n\t.word 0xA4A20000\n\t.word 0x94C20094\n\t.word 0x00000000\n\t.word 0xA4A2001C\n\t.word 0x94C20096\n\t.word 0x00000000\n\t.word 0xA4A2001E\n\t.word 0x94C20098\n\t.word 0x00000000\n\t.word 0xA4A20020\n\t.word 0x90C2001B\n\t.word 0x25040120\n\t.word 0x000210C0\n\t.word 0x00822021\n\t.word 0x84830000\n\t.word 0x8CE200F0\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00021A03\n\t.word 0x244200FF\n\t.word 0x00021A03\n\t.L801957B8:\n\t.word 0xA4A30094\n\t.word 0x84830002\n\t.word 0x8CE200F0\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00021A03\n\t.word 0x244200FF\n\t.word 0x00021A03\n\t.L801957E0:\n\t.word 0xA4A30096\n\t.word 0x84830004\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00021A03\n\t.word 0x244200FF\n\t.word 0x00021A03\n\t.L80195808:\n\t.word 0xA4A30098\n\t.word 0x90C2001B\n\t.word 0x250400D8\n\t.word 0xA4A0000C\n\t.word 0x000210C0\n\t.word 0x00822021\n\t.word 0x94C2008E\n\t.word 0x84830002\n\t.word 0x00021100\n\t.word 0x00621021\n\t.word 0xA4A2000E\n\t.word 0x94C20090\n\t.word 0x84830004\n\t.word 0x00021100\n\t.word 0x00621021\n\t.word 0x03E00008\n\t.word 0xA4A20010"); /* 0x134 */

__asm__(".globl func_8019584C\nfunc_8019584C:\n\t.word 0x27BDFFC8\n\t.word 0xAFBE0030\n\t.word 0x3C1E801C\n\t.word 0x3C08801C\n\t.word 0x8FC55B3C\n\t.word 0x8D045B30\n\t.word 0xAFBF0034\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x90A2001B\n\t.word 0x8CA300C4\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C560060\n\t.word 0x14600037\n\t.word 0x3C10801C\n\t.word 0x2402FFFF\n\t.word 0xACA200C4\n\t.word 0x96C20000\n\t.word 0x96C3001C\n\t.word 0x34421000\n\t.word 0xA6C20000\n\t.word 0x96C20054\n\t.word 0x8E065B20\n\t.word 0x00431023\n\t.word 0xA4C200C0\n\t.word 0x96C20058\n\t.word 0x96C3001E\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C200C2\n\t.word 0x96C2005C\n\t.word 0x96C30020\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C200C4\n\t.word 0x90A2001B\n\t.word 0x249500D8\n\t.word 0x000210C0\n\t.word 0x02A2A821\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xA4C200D0\n\t.word 0x96A20002\n\t.word 0x24C400D0\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xA4C200D2\n\t.word 0x96A20004\n\t.word 0x24C50060\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0x0C01049D\n\t.word 0xA4C200D4\n\t.word 0x8E045B20\n\t.word 0x0C0101A9\n\t.word 0x24840060\n\t.word 0x3C04801C\n\t.word 0x0C0101CD\n\t.word 0x24845C4C\n\t.word 0x8E065B20\n\t.word 0x8FC55B3C\n\t.word 0x24C400C0\n\t.word 0x24A500BC\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x3C08801C\n\t.word 0x3C10801C\n\t.L8019597C:\n\t.word 0x8D025B30\n\t.word 0x8FC35B3C\n\t.word 0x8E055B20\n\t.word 0x245500D8\n\t.word 0x24A50060\n\t.word 0x9062001B\n\t.word 0x247700BC\n\t.word 0x000210C0\n\t.word 0x02A2A821\n\t.word 0x0C01049D\n\t.word 0x02A02021\n\t.word 0x8E035B20\n\t.word 0x8FC25B3C\n\t.word 0x24640060\n\t.word 0x84420090\n\t.word 0x246500F0\n\t.word 0xAC6200F8\n\t.word 0xAC6200F4\n\t.word 0x0C010159\n\t.word 0xAC6200F0\n\t.word 0x8E065B20\n\t.word 0x02E02821\n\t.word 0x24C40060\n\t.word 0x0C010121\n\t.word 0x24C60074\n\t.word 0x26D40060\n\t.word 0x0C02F108\n\t.word 0x02802021\n\t.word 0x02802021\n\t.word 0x240500F1\n\t.word 0x8E075B20\n\t.word 0x24061000\n\t.word 0x0C064896\n\t.word 0x24E70060\n\t.word 0x8E035B20\n\t.word 0x8FC55B3C\n\t.word 0x96A20000\n\t.word 0x8C7100F0\n\t.word 0x8C7200F4\n\t.word 0x94A4008C\n\t.word 0x8C7300F8\n\t.word 0x00441021\n\t.word 0xA46200D0\n\t.word 0xA6C2000C\n\t.word 0x96A20002\n\t.word 0x94A5008E\n\t.word 0x246400D0\n\t.word 0x00451021\n\t.word 0xA46200D2\n\t.word 0xA6C2000E\n\t.word 0x96A20004\n\t.word 0x24650060\n\t.word 0xA46200D4\n\t.word 0x0C01049D\n\t.word 0xA6C20010\n\t.word 0x8E035B20\n\t.word 0x8FC25B3C\n\t.word 0x24640060\n\t.word 0x84420090\n\t.word 0x246500F0\n\t.word 0xAC6200F8\n\t.word 0xAC6200F4\n\t.word 0x0C010159\n\t.word 0xAC6200F0\n\t.word 0x8E065B20\n\t.word 0x02E02821\n\t.word 0x24C40060\n\t.word 0x0C010121\n\t.word 0x24C60074\n\t.word 0x02802021\n\t.word 0x240500F1\n\t.word 0x8E075B20\n\t.word 0x24061000\n\t.word 0x0C064896\n\t.word 0x24E70060\n\t.word 0x3C08801C\n\t.word 0x8E075B20\n\t.word 0x8FC65B3C\n\t.word 0x8D055B30\n\t.word 0x24F50050\n\t.word 0x24A50120\n\t.word 0x8CE200F0\n\t.word 0x8CE300F4\n\t.word 0x02228823\n\t.word 0x94C20094\n\t.word 0x8CE400F8\n\t.word 0x00511021\n\t.word 0xA4E20050\n\t.word 0xA6C2001C\n\t.word 0x94C20096\n\t.word 0x02439023\n\t.word 0x00521021\n\t.word 0xA6A20002\n\t.word 0xA6C2001E\n\t.word 0x94C20098\n\t.word 0x02649823\n\t.word 0x00531021\n\t.word 0xA6A20004\n\t.word 0xA6C20020\n\t.word 0x90C2001B\n\t.word 0x84C30090\n\t.word 0x000210C0\n\t.word 0x00A22821\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L80195B34:\n\t.word 0x00021303\n\t.word 0xA6C20094\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L80195B58:\n\t.word 0x00021303\n\t.word 0xA6C20096\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L80195B7C:\n\t.word 0x00021303\n\t.word 0xA6C20098\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400007\n\t.word 0x02C02021\n\t.word 0x24E50060\n\t.word 0x02A03021\n\t.word 0x0C0654DC\n\t.word 0x24071000\n\t.word 0x080656F0\n\t.word 0x00000000\n\t.L80195BB0:\n\t.word 0x96C20000\n\t.word 0x00000000\n\t.word 0x3042EFFF\n\t.word 0xA6C20000\n\t.L80195BC0:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A8 */

void func_80195BF4(void) {
}

void func_80195BFC(void) {
}

__asm__(".globl func_80195C04\nfunc_80195C04:\n\t.word 0x28820FFF\n\t.word 0x10400015\n\t.word 0x00A04021\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00000000\n\t.word 0x8C43004C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D050000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD050000\n\t.word 0x8C440000\n\t.word 0x01064024\n\t.word 0x00872024\n\t.word 0x00882025\n\t.word 0xAC440000\n\t.L80195C60:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_80195C68(void) {
}

__asm__(".globl func_80195C70\nfunc_80195C70:\n\t.word 0x27BDFFB8\n\t.word 0xAFB10024\n\t.word 0x3C11801C\n\t.word 0x8E225B3C\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0x8C4200BC\n\t.word 0x00000000\n\t.word 0x1440001D\n\t.word 0x3C02801C\n\t.word 0x0C064599\n\t.word 0x240401B8\n\t.word 0x00408021\n\t.word 0x8E225B3C\n\t.word 0x26170008\n\t.word 0x8C4900B8\n\t.word 0x0000A821\n\t.word 0xAFA90014\n\t.word 0xAC5000BC\n\t.word 0x85340004\n\t.L80195CDC:\n\t.word 0x0C0645B5\n\t.word 0x02802021\n\t.word 0x02F51821\n\t.word 0xA4620000\n\t.word 0x26B50002\n\t.word 0x2AA201B0\n\t.word 0x1440FFF9\n\t.word 0x00000000\n\t.word 0x0C0645B5\n\t.word 0x3404EA60\n\t.word 0x3404EA60\n\t.word 0x0C0645B5\n\t.word 0xA6020000\n\t.word 0x3404EA60\n\t.word 0x0C0645B5\n\t.word 0xA6020002\n\t.word 0xA6020004\n\t.word 0x3C02801C\n\t.L80195D24:\n\t.word 0x8C435B3C\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x8C6900B8\n\t.word 0x0000A821\n\t.word 0xAFA90014\n\t.word 0x8C7000BC\n\t.word 0x84740098\n\t.word 0x8C460074\n\t.word 0x26170008\n\t.word 0x02F51021\n\t.L80195D50:\n\t.word 0x84530000\n\t.word 0x00000000\n\t.word 0x02740018\n\t.word 0x00D51021\n\t.word 0x26B50002\n\t.word 0x00004812\n\t.word 0xA4490000\n\t.word 0x2AA201B0\n\t.word 0x1440FFF7\n\t.word 0x02F51021\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C425B28\n\t.word 0x8C635B3C\n\t.word 0x8C420074\n\t.word 0x84740096\n\t.word 0x2457026C\n\t.word 0x1A800012\n\t.word 0x2446036C\n\t.word 0x2413FF94\n\t.word 0x001410C0\n\t.word 0x00541023\n\t.word 0x00021080\n\t.word 0x00541023\n\t.word 0x00021080\n\t.word 0x00022023\n\t.L80195DB8:\n\t.word 0x00044203\n\t.word 0x02F31021\n\t.word 0x00D31821\n\t.word 0x26730001\n\t.word 0xA0400000\n\t.word 0x2502006C\n\t.word 0xA0620000\n\t.word 0x2A62006C\n\t.word 0x1440FFF7\n\t.word 0x00942021\n\t.L80195DE0:\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x00000000\n\t.word 0x84430096\n\t.word 0x00000000\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x0002A183\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x2403006C\n\t.word 0x8C420074\n\t.word 0x00749823\n\t.word 0x24570200\n\t.word 0x1A600008\n\t.word 0x244602D7\n\t.word 0x2402FF80\n\t.L80195E2C:\n\t.word 0xA0C20000\n\t.word 0xA2E20000\n\t.word 0x26F70001\n\t.word 0x2673FFFF\n\t.word 0x1E60FFFB\n\t.word 0x24C6FFFF\n\t.L80195E44:\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x00000000\n\t.word 0x84420096\n\t.word 0x00000000\n\t.word 0x04410012\n\t.word 0x3C11801C\n\t.word 0x00009821\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x2405FF80\n\t.word 0x8C420074\n\t.word 0x2404006C\n\t.word 0x24570200\n\t.word 0x24460300\n\t.L80195E80:\n\t.word 0x02F31021\n\t.word 0x00D31821\n\t.word 0x26730001\n\t.word 0xA0450000\n\t.word 0x2A6200D8\n\t.word 0x1440FFFA\n\t.word 0xA0640000\n\t.word 0xA2E0006C\n\t.word 0x3C11801C\n\t.L80195EA4:\n\t.word 0x8FA90014\n\t.word 0x96020000\n\t.word 0x95230006\n\t.word 0x8E265B20\n\t.word 0x00431021\n\t.word 0x3054FFFF\n\t.word 0xA6020000\n\t.word 0x00141203\n\t.word 0xACC20080\n\t.word 0x96020002\n\t.word 0x95230008\n\t.word 0x3C072480\n\t.word 0x00431021\n\t.word 0x3054FFFF\n\t.word 0xA6020002\n\t.word 0x00141203\n\t.word 0xACC20084\n\t.word 0x96020004\n\t.word 0x9523000A\n\t.word 0x34E74040\n\t.word 0x00431021\n\t.word 0x3054FFFF\n\t.word 0xA6020004\n\t.word 0x00141203\n\t.word 0x3C10801C\n\t.word 0xACC20088\n\t.word 0x95220000\n\t.word 0x8E055B3C\n\t.word 0x30420FC0\n\t.word 0x0002A182\n\t.word 0x94A30092\n\t.word 0x95220002\n\t.word 0x30680060\n\t.word 0x30420100\n\t.word 0x00021102\n\t.word 0x02821025\n\t.word 0x00481025\n\t.word 0x34420100\n\t.word 0xACC20064\n\t.word 0x8CA400CC\n\t.word 0x3C020200\n\t.word 0x00822024\n\t.word 0xACC4006C\n\t.word 0x84A5008E\n\t.word 0x0C064828\n\t.word 0x00872025\n\t.word 0x3C062440\n\t.word 0x8E235B20\n\t.word 0x34C64060\n\t.word 0xAC620070\n\t.word 0x8E025B3C\n\t.word 0x8C64006C\n\t.word 0x8445008E\n\t.word 0x0C064828\n\t.word 0x00862025\n\t.word 0x8E235B20\n\t.word 0x8E045B3C\n\t.word 0xAC620074\n\t.word 0x84950094\n\t.word 0x00000000\n\t.word 0x2AA200A0\n\t.word 0x1040002C\n\t.word 0x3C13801C\n\t.word 0x240200A0\n\t.word 0x8E635B28\n\t.word 0x0055A023\n\t.word 0x8C72007C\n\t.word 0x06810002\n\t.word 0x00000000\n\t.word 0x0040A021\n\t.L80195FBC:\n\t.word 0x34020005\n\t.word 0xA2420003\n\t.word 0x3C102800\n\t.word 0x3C0200D0\n\t.word 0xAE420010\n\t.word 0x02821021\n\t.word 0x3C11801C\n\t.word 0xAE500004\n\t.word 0xAE400008\n\t.word 0xAE54000C\n\t.word 0xAE420014\n\t.word 0x8E225B24\n\t.word 0x02402821\n\t.word 0x8C44004C\n\t.word 0x0C013561\n\t.word 0x26520018\n\t.word 0x34020005\n\t.word 0xA2420003\n\t.word 0x3C0300D0\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE420008\n\t.word 0x00541023\n\t.word 0xAE430010\n\t.word 0x00741823\n\t.word 0xAE500004\n\t.word 0xAE42000C\n\t.word 0xAE430014\n\t.word 0x8E225B24\n\t.word 0x00000000\n\t.word 0x8C44004C\n\t.word 0x0C013561\n\t.word 0x02402821\n\t.word 0x8E625B28\n\t.word 0x26520018\n\t.word 0xAC52007C\n\t.L8019604C:\n\t.word 0x0000F021\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x240700FF\n\t.word 0x8444008C\n\t.word 0x3C09801C\n\t.word 0x2482FEC0\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x0002A843\n\t.word 0x3C02801C\n\t.word 0x8D235B20\n\t.word 0x8C425B28\n\t.word 0x0015A823\n\t.word 0xAC640060\n\t.word 0x8C570074\n\t.word 0x8C56007C\n\t.word 0x26E60200\n\t.word 0x26E90300\n\t.word 0x26D2001D\n\t.word 0xAFA90010\n\t.L801960A0:\n\t.word 0x8FA90010\n\t.word 0x00000000\n\t.word 0x013E1021\n\t.word 0x90530000\n\t.word 0x00000000\n\t.word 0x00D31821\n\t.word 0x80740000\n\t.word 0x90620000\n\t.word 0x1680004F\n\t.word 0x34420001\n\t.word 0x26710001\n\t.word 0xA0620000\n\t.word 0xA653FFF5\n\t.word 0xA653FFED\n\t.word 0xA651FFFD\n\t.word 0x34020007\n\t.word 0xA2C20003\n\t.word 0x3C09801C\n\t.word 0x8D235B20\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x02C02821\n\t.word 0xAE42FFE7\n\t.word 0x94620064\n\t.word 0x26D60020\n\t.word 0xA642FFF9\n\t.word 0x96E20000\n\t.word 0x27D00001\n\t.word 0x00021400\n\t.word 0x00021603\n\t.word 0x02A2A021\n\t.word 0xA654FFEB\n\t.word 0x94620060\n\t.word 0x3C09801C\n\t.word 0xA240FFEF\n\t.word 0xA247FFFF\n\t.word 0xA247FFF7\n\t.word 0xA25EFFF8\n\t.word 0xA25EFFF0\n\t.word 0xA2500000\n\t.word 0x8D235B24\n\t.word 0x00541021\n\t.word 0xA642FFFB\n\t.word 0xA642FFF3\n\t.word 0x8C64004C\n\t.word 0x26520020\n\t.word 0xAFA60018\n\t.word 0x0C013561\n\t.word 0xAFA7001C\n\t.word 0x34020007\n\t.word 0xA2C20003\n\t.word 0x3C09801C\n\t.word 0x8D235B20\n\t.word 0x00000000\n\t.word 0x8C620074\n\t.word 0x00000000\n\t.word 0xAE42FFE7\n\t.word 0x94620064\n\t.word 0x00000000\n\t.word 0xA642FFF9\n\t.word 0x96E20000\n\t.word 0x02C02821\n\t.word 0x00021400\n\t.word 0x00021643\n\t.word 0x02A2A021\n\t.word 0xA654FFEB\n\t.word 0x94620060\n\t.word 0x26D60020\n\t.word 0xA653FFF5\n\t.word 0xA653FFED\n\t.word 0xA651FFFD\n\t.word 0xA240FFEF\n\t.word 0x8FA7001C\n\t.word 0x3C09801C\n\t.word 0xA25EFFF8\n\t.word 0xA25EFFF0\n\t.word 0xA2500000\n\t.word 0xA247FFFF\n\t.word 0xA247FFF7\n\t.word 0x8D235B24\n\t.word 0x00541021\n\t.word 0xA642FFFB\n\t.word 0xA642FFF3\n\t.word 0x8C64004C\n\t.word 0x0C013561\n\t.word 0x26520020\n\t.word 0x8FA7001C\n\t.word 0x8FA60018\n\t.L80196200:\n\t.word 0x27DE0001\n\t.word 0x2BC200D8\n\t.word 0x1440FFA5\n\t.word 0x26F70002\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x00000000\n\t.word 0xAC56007C\n\t.word 0x8FA90014\n\t.word 0x00000000\n\t.word 0x85220006\n\t.word 0x00000000\n\t.word 0x1040000B\n\t.word 0x3C032C70\n\t.word 0x3463B0B0\n\t.word 0x24050001\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x02A03021\n\t.word 0x8C47006C\n\t.word 0x8C440080\n\t.word 0x0C0658C2\n\t.word 0x00E33825\n\t.word 0x8FA90014\n\t.L80196260:\n\t.word 0x00000000\n\t.word 0x85220008\n\t.word 0x00000000\n\t.word 0x1040000A\n\t.word 0x3C032E70\n\t.word 0x3463C070\n\t.word 0x24050001\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x02A03021\n\t.word 0x8C47006C\n\t.word 0x8C440084\n\t.word 0x0C0658C2\n\t.word 0x00E33825\n\t.L80196298:\n\t.word 0x8FA90014\n\t.word 0x00000000\n\t.word 0x8522000A\n\t.word 0x00000000\n\t.word 0x1040000A\n\t.word 0x3C032EF0\n\t.word 0x3463F0F0\n\t.word 0x24050001\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x02A03021\n\t.word 0x8C47006C\n\t.word 0x8C440088\n\t.word 0x0C0658C2\n\t.word 0x00E33825\n\t.L801962D4:\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x698 */

__asm__(".globl func_80196308\nfunc_80196308:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E235B28\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C620074\n\t.word 0x00804821\n\t.word 0x00491021\n\t.word 0x80480200\n\t.word 0x00000000\n\t.word 0x05000027\n\t.word 0x00000000\n\t.word 0x8C70007C\n\t.word 0x34020009\n\t.word 0xA2020003\n\t.word 0x3C02801C\n\t.word 0xAE070004\n\t.word 0x8C425B20\n\t.word 0x00000000\n\t.word 0x94430064\n\t.word 0x24C8FFF0\n\t.word 0xA6080018\n\t.word 0xA6080008\n\t.word 0xA6030016\n\t.word 0x01251821\n\t.word 0x94440060\n\t.word 0x240200FF\n\t.word 0xA2020024\n\t.word 0xA2020014\n\t.word 0x3C02801C\n\t.word 0xA200001C\n\t.word 0xA200000C\n\t.word 0xA2090015\n\t.word 0xA209000D\n\t.word 0xA2030025\n\t.word 0xA203001D\n\t.word 0x8C425B24\n\t.word 0xA6090012\n\t.word 0xA609000A\n\t.word 0xA6030022\n\t.word 0xA603001A\n\t.word 0x00882021\n\t.word 0xA6040020\n\t.word 0xA6040010\n\t.word 0x8C44004C\n\t.word 0x0C013561\n\t.word 0x02002821\n\t.word 0x8E225B28\n\t.word 0x26100028\n\t.word 0xAC50007C\n\t.L801963D4:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

__asm__(".globl func_801963EC\nfunc_801963EC:\n\t.word 0x27BDFFB0\n\t.word 0xAFB00028\n\t.word 0x3C10801C\n\t.word 0x8E035B3C\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0x8C6200BC\n\t.word 0x00000000\n\t.word 0x14400035\n\t.word 0x2404004C\n\t.word 0x8C6300B8\n\t.word 0x0C064599\n\t.word 0xAFA3001C\n\t.word 0x8E035B3C\n\t.word 0xAFA20018\n\t.word 0xAC6200BC\n\t.word 0x8FA8001C\n\t.word 0x00000000\n\t.word 0x85020000\n\t.word 0x8FA80018\n\t.word 0x24030001\n\t.word 0xA5030004\n\t.word 0x8FA8001C\n\t.word 0x00000000\n\t.word 0x00481021\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0xAD020000\n\t.word 0x8FA8001C\n\t.word 0x00000000\n\t.word 0x95040004\n\t.word 0x0C0645D7\n\t.word 0x00009021\n\t.word 0x8FA40018\n\t.word 0x8C430014\n\t.word 0x8FA5001C\n\t.word 0x0062A021\n\t.L8019649C:\n\t.word 0x94A2000A\n\t.word 0x00000000\n\t.word 0x000280C0\n\t.word 0x0214B021\n\t.word 0x96C20000\n\t.word 0x24A50002\n\t.word 0xA4820008\n\t.word 0x96C20004\n\t.word 0x26520001\n\t.word 0xA482002A\n\t.word 0x2A420010\n\t.word 0x1440FFF4\n\t.word 0x24840002\n\t.word 0x8FA8001C\n\t.word 0x00000000\n\t.word 0x9502000A\n\t.word 0x8FA80018\n\t.word 0x000280C0\n\t.word 0x0214B021\n\t.word 0x96C20000\n\t.word 0x00000000\n\t.word 0xA5020028\n\t.word 0x96C20004\n\t.word 0x00000000\n\t.word 0xA502004A\n\t.L80196500:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C465B3C\n\t.word 0x8C635B20\n\t.word 0x8CC200B8\n\t.word 0x00000000\n\t.word 0xAC620080\n\t.word 0x8CC400BC\n\t.word 0xAFA2001C\n\t.word 0xAC640084\n\t.word 0x84C2008E\n\t.word 0x0000F021\n\t.word 0xAFA40018\n\t.word 0x3C04801C\n\t.word 0xAC620070\n\t.word 0x94C20096\n\t.word 0x8C845B28\n\t.word 0x30427FFF\n\t.word 0xAC620074\n\t.word 0x8C850074\n\t.word 0x00402021\n\t.word 0x8C620070\n\t.word 0x00A0A021\n\t.word 0x0082001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019656C:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196584:\n\t.word 0x00008812\n\t.word 0xAC740064\n\t.word 0xAC740060\n\t.word 0x8FA8001C\n\t.word 0x84D30094\n\t.word 0x95030008\n\t.word 0x95020006\n\t.word 0x00000000\n\t.word 0x28420000\n\t.word 0x14400017\n\t.word 0x2463FFFF\n\t.word 0x2404FF80\n\t.word 0x00009021\n\t.L801965B8:\n\t.word 0x03D28021\n\t.word 0x0270102A\n\t.word 0x10400003\n\t.word 0x02131021\n\t.word 0x08065977\n\t.word 0xA2840000\n\t.L801965D0:\n\t.word 0x00511023\n\t.word 0x00431024\n\t.word 0xA2820000\n\t.L801965DC:\n\t.word 0x26520001\n\t.word 0x2A420011\n\t.word 0x1440FFF4\n\t.word 0x26940001\n\t.word 0x8FA8001C\n\t.word 0x00000000\n\t.word 0x95020006\n\t.word 0x27DE0001\n\t.word 0x005E102A\n\t.word 0x1040FFED\n\t.word 0x00009021\n\t.L80196608:\n\t.word 0x3C12801C\n\t.word 0x8E455B20\n\t.word 0x00000000\n\t.word 0x8CA20074\n\t.word 0x8CA30070\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196630:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196648:\n\t.word 0x00009810\n\t.word 0x26840004\n\t.word 0x2402FFFC\n\t.word 0x0082A024\n\t.word 0xACB40068\n\t.word 0x8FA8001C\n\t.word 0x00000000\n\t.word 0x95020006\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001812\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x00031843\n\t.word 0x8CA20070\n\t.word 0x00138B00\n\t.word 0x02631823\n\t.word 0xA4A300D2\n\t.word 0x95030002\n\t.word 0x0222001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801966A4:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801966BC:\n\t.word 0x00008812\n\t.word 0x14600020\n\t.word 0x3C02801C\n\t.word 0x8C435B3C\n\t.word 0x00000000\n\t.word 0x8462008C\n\t.word 0x00000000\n\t.word 0x00028300\n\t.word 0xACB000F8\n\t.word 0x84620090\n\t.word 0x00000000\n\t.word 0x00021B00\n\t.word 0x95020006\n\t.word 0x00701823\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196704:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019671C:\n\t.word 0x00009812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x02710018\n\t.word 0x02001021\n\t.word 0x00008821\n\t.word 0x00004012\n\t.word 0x00088303\n\t.word 0x00501021\n\t.word 0xACA200F8\n\t.L80196744:\n\t.word 0x8FA8001C\n\t.word 0x00000000\n\t.word 0x95030002\n\t.word 0x24020001\n\t.word 0x1462000C\n\t.word 0x3C02801C\n\t.word 0x8C435B3C\n\t.word 0x00000000\n\t.word 0x8462008C\n\t.word 0x8E445B20\n\t.word 0x00021300\n\t.word 0xAC8200F8\n\t.word 0x84620090\n\t.word 0x84630098\n\t.word 0x00029900\n\t.word 0x00038900\n\t.word 0x3C02801C\n\t.L80196788:\n\t.word 0x8C425B3C\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C064505\n\t.word 0x0000F021\n\t.word 0x0040B021\n\t.word 0x8ECC0000\n\t.word 0x8ECD0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8ECC0008\n\t.word 0x8ECD000C\n\t.word 0x8ECE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8ECC0014\n\t.word 0x8ECD0018\n\t.word 0x48CC2800\n\t.word 0x8ECE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C08801C\n\t.word 0x25085C4C\n\t.word 0xC9000000\n\t.word 0xC9010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E435B20\n\t.word 0x24021000\n\t.word 0xAC6200C4\n\t.word 0x8FA8001C\n\t.word 0x00000000\n\t.word 0x95020006\n\t.word 0x00000000\n\t.word 0x28420000\n\t.word 0x1440003A\n\t.word 0x3C02801C\n\t.word 0x0240A821\n\t.L80196840:\n\t.word 0x8EA35B20\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAC6200E0\n\t.word 0x8EC20004\n\t.word 0x00009021\n\t.word 0xAC6200E4\n\t.word 0x8EC20008\n\t.word 0x246400E0\n\t.word 0xAC6200E8\n\t.word 0x8EC2000C\n\t.word 0x246500C0\n\t.word 0xAC6200EC\n\t.word 0x8C6200F8\n\t.word 0x8EC60010\n\t.word 0x00021203\n\t.word 0xAC6200C8\n\t.word 0xAC6200C0\n\t.word 0x0C010159\n\t.word 0xAC6600F0\n\t.word 0x8EA45B20\n\t.word 0x8FB00018\n\t.word 0x0C0101A9\n\t.word 0x248400E0\n\t.L801968A0:\n\t.word 0x02802821\n\t.word 0x26520001\n\t.word 0x8EA65B20\n\t.word 0x96020008\n\t.word 0x24C400D0\n\t.word 0xA4C200D0\n\t.word 0x9602002A\n\t.word 0x26100002\n\t.word 0xA4C200D4\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0xA6820004\n\t.word 0x2A420011\n\t.word 0x1440FFF1\n\t.word 0x26940008\n\t.word 0x8EA45B20\n\t.word 0x02719821\n\t.word 0x8C8200F8\n\t.word 0x948300D2\n\t.word 0x94850070\n\t.word 0x00531021\n\t.word 0x00651821\n\t.word 0xAC8200F8\n\t.word 0xA48300D2\n\t.word 0x8FA8001C\n\t.word 0x00000000\n\t.word 0x95020006\n\t.word 0x27DE0001\n\t.word 0x005E102A\n\t.word 0x1040FFC9\n\t.word 0x3C02801C\n\t.L80196920:\n\t.word 0x8C445B20\n\t.word 0x00000000\n\t.word 0x8C830074\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196944:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019695C:\n\t.word 0x00008010\n\t.word 0x3C030001\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196978:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196990:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00700018\n\t.word 0xAC94006C\n\t.word 0x8FA8001C\n\t.word 0x00000000\n\t.word 0x95020006\n\t.word 0x00000000\n\t.word 0x00029980\n\t.word 0x00409021\n\t.word 0x00001812\n\t.word 0x00031A83\n\t.word 0x06400009\n\t.word 0x02639823\n\t.L801969CC:\n\t.word 0x06610002\n\t.word 0x00000000\n\t.word 0x00009821\n\t.L801969D8:\n\t.word 0xAE930000\n\t.word 0x26940004\n\t.word 0x2652FFFF\n\t.word 0x0641FFF9\n\t.word 0x2673FFC0\n\t.L801969EC:\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C425B28\n\t.word 0x8C835B20\n\t.word 0x8FA8001C\n\t.word 0x8C57007C\n\t.word 0x95020008\n\t.word 0x8C740068\n\t.word 0x2442FFFF\n\t.word 0xAC6200F0\n\t.word 0x95020006\n\t.word 0x8FA80018\n\t.word 0x8C760064\n\t.word 0x8D080000\n\t.word 0x0000F021\n\t.word 0x10400055\n\t.word 0xAFA80010\n\t.L80196A30:\n\t.word 0x00009021\n\t.word 0x3C08801C\n\t.word 0x8D025B20\n\t.word 0x2695000C\n\t.word 0x8C43006C\n\t.word 0x001E1080\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C730000\n\t.word 0x26F10018\n\t.word 0x2A680100\n\t.word 0xAFA80020\n\t.L80196A60:\n\t.word 0x82D00000\n\t.word 0x00000000\n\t.word 0x06000036\n\t.word 0x00101880\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x01031021\n\t.word 0x8FA80020\n\t.word 0x8C430000\n\t.word 0x11000004\n\t.word 0x00602021\n\t.word 0x0C064828\n\t.word 0x02602821\n\t.word 0x00401821\n\t.L80196A98:\n\t.word 0x3C025200\n\t.word 0x00621025\n\t.word 0x3C08801C\n\t.word 0xAE22FFF4\n\t.word 0x8D025B20\n\t.word 0x8FA80010\n\t.word 0x8C4300F0\n\t.word 0x26020001\n\t.word 0x00431824\n\t.word 0x00031880\n\t.word 0x01031021\n\t.word 0x8FA80020\n\t.word 0x8C430000\n\t.word 0x11000006\n\t.word 0x3C02E100\n\t.word 0x00602021\n\t.word 0x0C064828\n\t.word 0x02602821\n\t.word 0x00401821\n\t.word 0x3C02E100\n\t.L80196AE8:\n\t.word 0x34420220\n\t.word 0xAE23FFFC\n\t.word 0xAE22FFEC\n\t.word 0x34020006\n\t.word 0xA2E20003\n\t.word 0xAEE00008\n\t.word 0x8E820000\n\t.word 0x02E02821\n\t.word 0xAE22FFF8\n\t.word 0x8EA2FFFC\n\t.word 0x26F7001C\n\t.word 0xAE220000\n\t.word 0x2631001C\n\t.word 0x3C02801C\n\t.word 0x96B0FFF8\n\t.word 0x96A30000\n\t.word 0x8C425B24\n\t.word 0x02031821\n\t.word 0x000318C3\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.L80196B44:\n\t.word 0x26B50008\n\t.word 0x26940008\n\t.word 0x26520001\n\t.word 0x2A420010\n\t.word 0x1440FFC2\n\t.word 0x26D60001\n\t.word 0x26940008\n\t.word 0x8FA8001C\n\t.word 0x00000000\n\t.word 0x95020006\n\t.word 0x27DE0001\n\t.word 0x03C2102A\n\t.word 0x1440FFAE\n\t.word 0x26D60001\n\t.word 0x3C04801C\n\t.L80196B80:\n\t.word 0x8C825B20\n\t.word 0x00000000\n\t.word 0x8C540068\n\t.word 0x24030088\n\t.word 0xAC4300F4\n\t.word 0x8FA8001C\n\t.word 0x8C560064\n\t.word 0x95020006\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0x8D080000\n\t.word 0x0000F021\n\t.word 0x1040005B\n\t.word 0xAFA80010\n\t.L80196BB8:\n\t.word 0x00009021\n\t.word 0x2695000C\n\t.word 0x3C08801C\n\t.word 0x8D025B20\n\t.word 0x26F10018\n\t.word 0x8C43006C\n\t.word 0x001E1080\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.L80196BDC:\n\t.word 0x82D00000\n\t.word 0x00000000\n\t.word 0x06000040\n\t.word 0x00101880\n\t.word 0x8FA80014\n\t.word 0x00000000\n\t.word 0x8D130000\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x01031021\n\t.word 0x8C430000\n\t.word 0x2A620100\n\t.word 0x10400004\n\t.word 0x00602021\n\t.word 0x0C064828\n\t.word 0x02602821\n\t.word 0x00401821\n\t.L80196C20:\n\t.word 0x3C025200\n\t.word 0x00621025\n\t.word 0x3C08801C\n\t.word 0xAE22FFF4\n\t.word 0x8D025B20\n\t.word 0x8FA80014\n\t.word 0x8C4300F0\n\t.word 0x26020001\n\t.word 0x8D130004\n\t.word 0x8FA80010\n\t.word 0x00431824\n\t.word 0x00031880\n\t.word 0x01031021\n\t.word 0x8C430000\n\t.word 0x2A620100\n\t.word 0x10400006\n\t.word 0x3C02E100\n\t.word 0x00602021\n\t.word 0x0C064828\n\t.word 0x02602821\n\t.word 0x00401821\n\t.word 0x3C02E100\n\t.L80196C78:\n\t.word 0x34420220\n\t.word 0xAE23FFFC\n\t.word 0xAE22FFEC\n\t.word 0x34020006\n\t.word 0xA2E20003\n\t.word 0xAEE00008\n\t.word 0x8E820000\n\t.word 0x3C08801C\n\t.word 0xAE22FFF8\n\t.word 0x8D025B20\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x02E02821\n\t.word 0x02821021\n\t.word 0x8C420000\n\t.word 0x26F7001C\n\t.word 0xAE220000\n\t.word 0x2631001C\n\t.word 0x3C02801C\n\t.word 0x96B0FFF8\n\t.word 0x96A30000\n\t.word 0x8C425B24\n\t.word 0x02031821\n\t.word 0x000318C3\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.L80196CE8:\n\t.word 0x26B50008\n\t.word 0x26940008\n\t.word 0x26520001\n\t.word 0x2A420010\n\t.word 0x1440FFB8\n\t.word 0x26D60001\n\t.word 0x26940008\n\t.word 0x8FA8001C\n\t.word 0x00000000\n\t.word 0x95020006\n\t.word 0x27DE0001\n\t.word 0x03C2102A\n\t.word 0x1440FFA7\n\t.word 0x26D60001\n\t.L80196D20:\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x00000000\n\t.word 0xAC57007C\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x978 */

void func_80196D64(void) {
    extern u8 *D_801C5B3C;
    extern u8 *D_801C5B20;
    extern s32 func_80191664(s32);
    extern void func_80196E80(u8 *, u8 *);
    extern void func_801974C4(u8 *, u8 *);
    u8 *g;
    u8 *h;
    u8 *s0;
    u8 *s1;
    u8 *p;
    s32 i;
    s32 tmp;

    if (*(s32 *)(D_801C5B3C + 0xBC) == 0) {
        s0 = *(u8 **)(D_801C5B3C + 0xB8);
        s1 = (u8 *)func_80191664(0xC);
        *(u8 **)(D_801C5B3C + 0xBC) = s1;
        tmp = *(s16 *)s0;
        tmp += (s32)s0;
        p = (u8 *)tmp;
        *(u8 **)(s1 + 0) = p;
        p = (u8 *)func_80191664(0x80);
        *(u8 **)(s1 + 4) = p;
        for (i = 0; i < 32; i++) {
            *(s32 *)p = -1;
            p += 4;
        }
    }
    h = (u8 *)D_801C5B20;
    g = D_801C5B3C;
    s0 = *(u8 **)(g + 0xB8);
    s1 = *(u8 **)(g + 0xBC);
    *(u32 *)(h + 0x60) = *(u32 *)(g + 0xCC) | 0x40000000;
    *(u32 *)(h + 0x64) = *(u32 *)(g + 0xCC) | 0x50000000;
    *(u32 *)(h + 0x68) = *(u16 *)(s0 + 4);
    *(u32 *)(h + 0x6C) = *(u16 *)(s0 + 6);
    if (*(u16 *)(g + 0x4A) == 0) {
        func_80196E80(s1, s0);
    }
    if ((*(u16 *)(D_801C5B3C + 0x4A) & 3) != 0) {
        func_801974C4(s1, s0);
    }
}

__asm__(".globl func_80196E80\nfunc_80196E80:\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x27BDFFC0\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8C840004\n\t.word 0x00A0F021\n\t.word 0xAFA40010\n\t.word 0x84430098\n\t.word 0x00000000\n\t.word 0x28620010\n\t.word 0x14400002\n\t.word 0x24930010\n\t.word 0x24030010\n\t.L80196ED8:\n\t.word 0x18600012\n\t.word 0x24160001\n\t.word 0x2404FFFF\n\t.word 0x02761021\n\t.L80196EE8:\n\t.word 0x80500000\n\t.word 0x00000000\n\t.word 0x16040002\n\t.word 0x00000000\n\t.word 0xA0400000\n\t.L80196EFC:\n\t.word 0x02761023\n\t.word 0x80500000\n\t.word 0x00000000\n\t.word 0x16040002\n\t.word 0x00000000\n\t.word 0xA0400000\n\t.L80196F14:\n\t.word 0x26D60001\n\t.word 0x0076102A\n\t.word 0x1040FFF2\n\t.word 0x02761021\n\t.L80196F24:\n\t.word 0x18600006\n\t.word 0x2402FFFF\n\t.word 0x82630000\n\t.word 0x00000000\n\t.word 0x14620003\n\t.word 0x3C02801C\n\t.word 0xA2600000\n\t.L80196F40:\n\t.word 0x3C02801C\n\t.L80196F44:\n\t.word 0x8C425B3C\n\t.word 0x8FA70010\n\t.word 0x84430094\n\t.word 0x00000000\n\t.word 0x28620020\n\t.word 0x14400002\n\t.word 0x24F30060\n\t.word 0x24030020\n\t.L80196F64:\n\t.word 0x18600012\n\t.word 0x24160001\n\t.word 0x2404FFFF\n\t.word 0x02761021\n\t.L80196F74:\n\t.word 0x80500000\n\t.word 0x00000000\n\t.word 0x16040002\n\t.word 0x00000000\n\t.word 0xA0400000\n\t.L80196F88:\n\t.word 0x02761023\n\t.word 0x80500000\n\t.word 0x00000000\n\t.word 0x16040002\n\t.word 0x00000000\n\t.word 0xA0400000\n\t.L80196FA0:\n\t.word 0x26D60001\n\t.word 0x0076102A\n\t.word 0x1040FFF2\n\t.word 0x02761021\n\t.L80196FB0:\n\t.word 0x18600006\n\t.word 0x2402FFFF\n\t.word 0x82630000\n\t.word 0x00000000\n\t.word 0x14620002\n\t.word 0x00000000\n\t.word 0xA2600000\n\t.L80196FCC:\n\t.word 0x8FB30010\n\t.word 0x00001821\n\t.word 0x26660040\n\t.L80196FD8:\n\t.word 0x02632021\n\t.word 0x80900000\n\t.word 0x00000000\n\t.word 0x06000003\n\t.word 0x2A020010\n\t.word 0x26100001\n\t.word 0x2A020010\n\t.L80196FF4:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24100010\n\t.L80197000:\n\t.word 0xA0900000\n\t.word 0x00C32021\n\t.word 0x80900000\n\t.word 0x00000000\n\t.word 0x06000003\n\t.word 0x2A020010\n\t.word 0x26100001\n\t.word 0x2A020010\n\t.L80197020:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24100010\n\t.L8019702C:\n\t.word 0x24630001\n\t.word 0x28620030\n\t.word 0x1440FFE8\n\t.word 0xA0900000\n\t.word 0x3C04801C\n\t.word 0x24845C4C\n\t.word 0x0C064BAD\n\t.word 0x24051000\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x3C04801C\n\t.word 0x8C530074\n\t.word 0x97C20004\n\t.word 0x8C835B20\n\t.word 0x00021023\n\t.word 0x00021140\n\t.word 0xAC6200F0\n\t.word 0x97C20006\n\t.word 0x0000B021\n\t.word 0xA46000C2\n\t.word 0x00021023\n\t.word 0x00021100\n\t.word 0xA46200C4\n\t.word 0x97C50004\n\t.word 0x246600C0\n\t.word 0x00052880\n\t.L80197094:\n\t.word 0x97C30006\n\t.word 0x00000000\n\t.word 0x02C30018\n\t.word 0x00031100\n\t.word 0x00621823\n\t.word 0x8C825B20\n\t.word 0x00003812\n\t.word 0x00671821\n\t.word 0xA44300C0\n\t.word 0x97C20004\n\t.word 0x0000A021\n\t.word 0x00021023\n\t.word 0x00028940\n\t.L801970C8:\n\t.word 0xA4D10004\n\t.word 0x94C10000\n\t.word 0x94C20002\n\t.word 0x94C30004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA6E0000\n\t.word 0x26620004\n\t.word 0x48019800\n\t.word 0x00000000\n\t.word 0xA4410000\n\t.word 0x02258821\n\t.word 0x26940001\n\t.word 0x2A82000D\n\t.word 0x1440FFEC\n\t.word 0x26730008\n\t.word 0x26D60001\n\t.word 0x2AC20021\n\t.word 0x1440FFDB\n\t.word 0x3C02801C\n\t.word 0x0000B021\n\t.word 0x8C425B28\n\t.word 0x3C17801C\n\t.word 0x8C55007C\n\t.word 0x8C530074\n\t.L80197140:\n\t.word 0x8FA70010\n\t.word 0x00000000\n\t.word 0x00F61021\n\t.word 0x80500000\n\t.word 0x2402FFFF\n\t.word 0x16020003\n\t.word 0x3C07801B\n\t.word 0x08065C85\n\t.word 0x26730068\n\t.L80197164:\n\t.word 0x24E78DBC\n\t.word 0x02C71021\n\t.word 0x90450000\n\t.word 0x00000000\n\t.word 0x02050018\n\t.word 0x0000A021\n\t.word 0x8EE25B20\n\t.word 0x00000000\n\t.word 0x8C440060\n\t.word 0x00002812\n\t.word 0x0C064828\n\t.word 0x2672000C\n\t.word 0x8EE35B20\n\t.word 0x26B1000C\n\t.word 0xAC6200F4\n\t.L801971A0:\n\t.word 0x34020003\n\t.word 0xA2A20003\n\t.word 0x8EE25B20\n\t.word 0x02A02821\n\t.word 0x8C4200F4\n\t.word 0x26B50010\n\t.word 0xAE22FFF8\n\t.word 0x8E620000\n\t.word 0x26940001\n\t.word 0xAE22FFFC\n\t.word 0x8E42FFFC\n\t.word 0x26730008\n\t.word 0xAE220000\n\t.word 0x26310010\n\t.word 0x9643FFF8\n\t.word 0x96420000\n\t.word 0x26520008\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00031943\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x2A82000C\n\t.word 0x1440FFE5\n\t.word 0x00000000\n\t.word 0x26730008\n\t.L80197214:\n\t.word 0x26D60001\n\t.word 0x2AC20020\n\t.word 0x1440FFC8\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x3C04801C\n\t.word 0x8C530074\n\t.word 0x97C20004\n\t.word 0x8C835B20\n\t.word 0x00021023\n\t.word 0x00021140\n\t.word 0xAC6200F0\n\t.word 0x97C20006\n\t.word 0x0000B021\n\t.word 0xA46000C2\n\t.word 0x00021023\n\t.word 0x00021100\n\t.word 0xA46200C4\n\t.word 0x97C50006\n\t.word 0x246600C0\n\t.word 0x00052880\n\t.L80197268:\n\t.word 0x97C30004\n\t.word 0x00000000\n\t.word 0x02C30018\n\t.word 0x00031140\n\t.word 0x00621823\n\t.word 0x8C825B20\n\t.word 0x00003812\n\t.word 0x00671821\n\t.word 0xA44300C4\n\t.word 0x97C20006\n\t.word 0x0000A021\n\t.word 0x00021023\n\t.word 0x00028900\n\t.L8019729C:\n\t.word 0xA4D10000\n\t.word 0x94C10000\n\t.word 0x94C20002\n\t.word 0x94C30004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA6E0000\n\t.word 0x26620004\n\t.word 0x48019800\n\t.word 0x00000000\n\t.word 0xA4410000\n\t.word 0x02258821\n\t.word 0x26940001\n\t.word 0x2A820009\n\t.word 0x1440FFEC\n\t.word 0x26730008\n\t.word 0x26D60001\n\t.word 0x2AC20031\n\t.word 0x1440FFDB\n\t.word 0x3C02801C\n\t.word 0x8C435B28\n\t.word 0x00000000\n\t.word 0x8C730074\n\t.word 0x0000B021\n\t.word 0xAC75007C\n\t.L80197314:\n\t.word 0x8FA70010\n\t.word 0x00000000\n\t.word 0x00F61021\n\t.word 0x80500040\n\t.word 0x2402FFFF\n\t.word 0x16020003\n\t.word 0x00102900\n\t.word 0x08065D1D\n\t.word 0x26730048\n\t.L80197338:\n\t.word 0x3C07801C\n\t.word 0x8CE25B20\n\t.word 0x3C1E801B\n\t.word 0x27DE8DBF\n\t.word 0x8C440060\n\t.word 0x3C17801B\n\t.word 0x26F78DBC\n\t.word 0x0C064828\n\t.word 0x0000A021\n\t.word 0x3C07801C\n\t.word 0x8CE35B20\n\t.word 0x2672000C\n\t.word 0xAC6200F4\n\t.L8019736C:\n\t.word 0x92E50000\n\t.word 0x93D10000\n\t.word 0x00000000\n\t.word 0x14B1000F\n\t.word 0x00000000\n\t.word 0x34020003\n\t.word 0xA2A20003\n\t.word 0x8E620000\n\t.word 0x00000000\n\t.word 0xAEA20008\n\t.word 0x8E42FFFC\n\t.word 0x3C07801C\n\t.word 0xAEA2000C\n\t.word 0x8CE25B20\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x24110010\n\t.word 0x08065D07\n\t.word 0xAEA20004\n\t.L801973B8:\n\t.word 0x34020004\n\t.word 0xA2A20003\n\t.word 0x02050018\n\t.word 0x8E620000\n\t.word 0x00000000\n\t.word 0xAEA20008\n\t.word 0x8E42FFFC\n\t.word 0x3C07801C\n\t.word 0xAEA20010\n\t.word 0x8CE25B20\n\t.word 0x00000000\n\t.word 0x8C440064\n\t.word 0x00002812\n\t.word 0x0C064828\n\t.word 0x00000000\n\t.word 0x02110018\n\t.word 0x3C07801C\n\t.word 0xAEA20004\n\t.word 0x8CE25B20\n\t.word 0x00000000\n\t.word 0x8C440064\n\t.word 0x00002812\n\t.word 0x0C064828\n\t.word 0x24110014\n\t.word 0xAEA2000C\n\t.L8019741C:\n\t.word 0x02A02821\n\t.word 0x02B1A821\n\t.word 0x9643FFF8\n\t.word 0x96420000\n\t.word 0x26520008\n\t.word 0x26730008\n\t.word 0x27DE0004\n\t.word 0x26F70004\n\t.word 0x26940001\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00031943\n\t.word 0x8C42004C\n\t.word 0x00038080\n\t.word 0x02028021\n\t.word 0x0C013561\n\t.word 0x02002021\n\t.word 0x2A820008\n\t.word 0x1440FFC0\n\t.word 0x00000000\n\t.word 0x26730008\n\t.L80197474:\n\t.word 0x26D60001\n\t.word 0x2AC20030\n\t.word 0x1440FFA5\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x00000000\n\t.word 0xAC55007C\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x644 */

__asm__(".globl func_801974C4\nfunc_801974C4:\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAFA5003C\n\t.word 0x8C510074\n\t.word 0x3C06801C\n\t.word 0xAE200000\n\t.word 0xA6200004\n\t.word 0x8CC55B20\n\t.word 0x3C02801C\n\t.word 0xACA000B0\n\t.word 0x8C425B3C\n\t.word 0x8FA8003C\n\t.word 0x84420096\n\t.word 0x95030004\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019753C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80197554:\n\t.word 0x00001810\n\t.word 0x3C04801C\n\t.word 0x24845C4C\n\t.word 0x0000A021\n\t.word 0x00C08021\n\t.word 0xACA000C0\n\t.word 0x00031823\n\t.word 0xA4A300B4\n\t.word 0x95020004\n\t.word 0x26310010\n\t.word 0xACA000D0\n\t.word 0xA4A000D4\n\t.word 0x00021023\n\t.word 0x0C0101CD\n\t.word 0xA4A200C4\n\t.L80197590:\n\t.word 0x3C02801C\n\t.word 0x8E065B20\n\t.word 0x8C435B3C\n\t.word 0x24C400D0\n\t.word 0x94C200D0\n\t.word 0x9463008E\n\t.word 0x24C500E0\n\t.word 0x00431021\n\t.word 0x0C0103F9\n\t.word 0xA4C200D0\n\t.word 0x8E045B20\n\t.word 0x0C0101A9\n\t.word 0x248400E0\n\t.word 0x8E065B20\n\t.word 0x02202821\n\t.word 0x24C400C0\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x8E065B20\n\t.word 0x2625FFF8\n\t.word 0x24C400B0\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x86210000\n\t.word 0x86220002\n\t.word 0x86230004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x26940001\n\t.word 0x2A820021\n\t.word 0x1440FFE0\n\t.word 0x26310010\n\t.word 0x3C04801C\n\t.word 0x24845C4C\n\t.word 0x24051000\n\t.word 0x3C10801C\n\t.word 0x8E035B20\n\t.word 0x8622FFE2\n\t.word 0x0000A821\n\t.word 0xAC620094\n\t.word 0x0C064BAD\n\t.word 0xAC710090\n\t.word 0x3C06801C\n\t.word 0x8FA8003C\n\t.word 0x8E035B20\n\t.word 0x95020006\n\t.word 0x8C720090\n\t.word 0x00021023\n\t.word 0x00021100\n\t.word 0xA46200C0\n\t.word 0x95050006\n\t.word 0x0000A021\n\t.L80197664:\n\t.word 0x8E045B20\n\t.word 0x8CC35B28\n\t.word 0x948200C0\n\t.word 0x8C710074\n\t.word 0x00451021\n\t.word 0xA48200C0\n\t.L8019767C:\n\t.word 0x8E025B20\n\t.word 0x00000000\n\t.word 0x944200C0\n\t.word 0x00000000\n\t.word 0xA6220000\n\t.word 0x96210000\n\t.word 0x96220002\n\t.word 0x96230004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA4E0000\n\t.word 0x26420004\n\t.word 0x48019800\n\t.word 0x00000000\n\t.word 0xA4410000\n\t.word 0x26310010\n\t.word 0x26940001\n\t.word 0x2A820021\n\t.word 0x1440FFE8\n\t.word 0x26520008\n\t.word 0x26B50001\n\t.word 0x2AA20021\n\t.word 0x1440FFDE\n\t.word 0x0000A021\n\t.word 0x0000A821\n\t.word 0x3C02801C\n\t.word 0x0040B021\n\t.word 0x3C02801B\n\t.word 0x24578DBC\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x8EC35B20\n\t.word 0x8C51007C\n\t.word 0x8C720090\n\t.L80197718:\n\t.word 0x0000A021\n\t.word 0x2653000C\n\t.word 0x02B71021\n\t.word 0x8EC35B20\n\t.word 0x90450000\n\t.word 0x8C640060\n\t.word 0x0C064828\n\t.word 0x00052900\n\t.word 0x8EC35B20\n\t.word 0x2630000C\n\t.word 0xAC6200F4\n\t.L80197744:\n\t.word 0x34020003\n\t.word 0xA2220003\n\t.word 0x8EC25B20\n\t.word 0x02202821\n\t.word 0x8C4200F4\n\t.word 0x26310010\n\t.word 0xAE02FFF8\n\t.word 0x8E420000\n\t.word 0x26940001\n\t.word 0xAE02FFFC\n\t.word 0x8E62FFFC\n\t.word 0x26520008\n\t.word 0xAE020000\n\t.word 0x26100010\n\t.word 0x9663FFF8\n\t.word 0x96620000\n\t.word 0x26730008\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00031943\n\t.word 0x8C44004C\n\t.word 0x00033080\n\t.word 0x0C013561\n\t.word 0x00C42021\n\t.word 0x2A820020\n\t.word 0x1440FFE5\n\t.word 0x00000000\n\t.word 0x26B50001\n\t.word 0x2AA20020\n\t.word 0x1440FFD6\n\t.word 0x26520008\n\t.word 0x3C04801C\n\t.word 0x24845C4C\n\t.word 0x3C10801C\n\t.word 0x8E025B28\n\t.word 0x24051000\n\t.word 0x0C064BAD\n\t.word 0xAC51007C\n\t.word 0x0000A021\n\t.word 0x8FA8003C\n\t.word 0x8E035B28\n\t.word 0x95020006\n\t.word 0x8C630074\n\t.word 0x00022880\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x24710008\n\t.word 0x8C520090\n\t.L80197808:\n\t.word 0x8FA8003C\n\t.word 0x00000000\n\t.word 0x95020006\n\t.word 0x0000A821\n\t.word 0x00021023\n\t.word 0x00028100\n\t.L80197820:\n\t.word 0xA6300000\n\t.word 0x96210000\n\t.word 0x96220002\n\t.word 0x96230004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA4E0000\n\t.word 0x26420004\n\t.word 0x48019800\n\t.word 0x00000000\n\t.word 0xA4410000\n\t.word 0x26520008\n\t.word 0x26B50001\n\t.word 0x2AA20009\n\t.word 0x1440FFEC\n\t.word 0x02058021\n\t.word 0x26940001\n\t.word 0x2A820021\n\t.word 0x1440FFE2\n\t.word 0x26310010\n\t.word 0x0000A821\n\t.word 0x3C02801C\n\t.word 0x0040F021\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x8FC35B20\n\t.word 0x8C51007C\n\t.word 0x8C720090\n\t.L801978A4:\n\t.word 0x0000A021\n\t.word 0x3C17801B\n\t.word 0x26F78DBF\n\t.word 0x3C16801B\n\t.word 0x26D68DBC\n\t.word 0x2653000C\n\t.L801978BC:\n\t.word 0x92C50000\n\t.word 0x92F00000\n\t.word 0x00000000\n\t.word 0x14B0000E\n\t.word 0x00000000\n\t.word 0x34020003\n\t.word 0xA2220003\n\t.word 0x8FC25B20\n\t.word 0x00000000\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E62FFFC\n\t.word 0x08065E54\n\t.word 0x24100010\n\t.L80197904:\n\t.word 0x34020004\n\t.word 0xA2220003\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E62FFFC\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8FC25B20\n\t.word 0x00000000\n\t.word 0x8C440064\n\t.word 0x0C064828\n\t.word 0x00052900\n\t.word 0xAE220004\n\t.word 0x8FC25B20\n\t.word 0x00102900\n\t.word 0x8C440064\n\t.word 0x0C064828\n\t.word 0x24100014\n\t.L80197950:\n\t.word 0xAE22000C\n\t.word 0x02202821\n\t.word 0x02308821\n\t.word 0x9663FFF8\n\t.word 0x96620000\n\t.word 0x26730008\n\t.word 0x26520008\n\t.word 0x26F70004\n\t.word 0x26D60004\n\t.word 0x26940001\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00031943\n\t.word 0x8C44004C\n\t.word 0x00033080\n\t.word 0x0C013561\n\t.word 0x00C42021\n\t.word 0x2A820008\n\t.word 0x1440FFC7\n\t.word 0x00000000\n\t.word 0x26B50001\n\t.word 0x2AA20020\n\t.word 0x1440FFBD\n\t.word 0x26520008\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x8E035B28\n\t.word 0x8C425B3C\n\t.word 0xAC71007C\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x104000FF\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x24845C4C\n\t.word 0x0C064BAD\n\t.word 0x24051000\n\t.word 0x8E025B28\n\t.word 0x00000000\n\t.word 0x8C520074\n\t.word 0x3C02801C\n\t.word 0x8C435B20\n\t.word 0x0000A821\n\t.word 0xA46000C2\n\t.word 0x8FA8003C\n\t.word 0x00402021\n\t.word 0x95020004\n\t.word 0x247100C0\n\t.word 0x00022880\n\t.L80197A1C:\n\t.word 0x8FA8003C\n\t.word 0x00000000\n\t.word 0x95030006\n\t.word 0x00000000\n\t.word 0x02A30018\n\t.word 0x00008021\n\t.word 0x0200A021\n\t.word 0x00031100\n\t.word 0x00621823\n\t.word 0x8C825B20\n\t.word 0x00004012\n\t.word 0x00681821\n\t.word 0xA44300C0\n\t.L80197A50:\n\t.word 0x8C825B20\n\t.word 0x00000000\n\t.word 0xA45000C4\n\t.word 0x96210000\n\t.word 0x96220002\n\t.word 0x96230004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA4E0000\n\t.word 0x26420004\n\t.word 0x48019800\n\t.word 0x00000000\n\t.word 0xA4410000\n\t.word 0x26520008\n\t.word 0x26940001\n\t.word 0x2A820005\n\t.word 0x1440FFEA\n\t.word 0x02058021\n\t.word 0x26B50001\n\t.word 0x2AA20021\n\t.word 0x1440FFD9\n\t.word 0x3C02801C\n\t.word 0x0000A821\n\t.word 0x3C16801C\n\t.word 0x3C03801B\n\t.word 0x8C425B28\n\t.word 0x24778DBC\n\t.word 0x8C51007C\n\t.word 0x8C520074\n\t.L80197AD8:\n\t.word 0x0000A021\n\t.word 0x2653000C\n\t.word 0x02B71021\n\t.word 0x8EC35B20\n\t.word 0x90450000\n\t.word 0x8C640060\n\t.word 0x0C064828\n\t.word 0x00052900\n\t.word 0x8EC35B20\n\t.word 0x2630000C\n\t.word 0xAC6200F4\n\t.L80197B04:\n\t.word 0x34020003\n\t.word 0xA2220003\n\t.word 0x8EC25B20\n\t.word 0x02202821\n\t.word 0x8C4200F4\n\t.word 0x26310010\n\t.word 0xAE02FFF8\n\t.word 0x8E420000\n\t.word 0x26940001\n\t.word 0xAE02FFFC\n\t.word 0x8E62FFFC\n\t.word 0x26520008\n\t.word 0xAE020000\n\t.word 0x26100010\n\t.word 0x9663FFF8\n\t.word 0x96620000\n\t.word 0x26730008\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00031943\n\t.word 0x8C44004C\n\t.word 0x00033080\n\t.word 0x0C013561\n\t.word 0x00C42021\n\t.word 0x2A820004\n\t.word 0x1440FFE5\n\t.word 0x00000000\n\t.word 0x26B50001\n\t.word 0x2AA20020\n\t.word 0x1440FFD6\n\t.word 0x26520008\n\t.word 0x3C02801C\n\t.word 0x3C05801C\n\t.word 0x8C435B28\n\t.word 0x3C02801C\n\t.word 0x8CA45B20\n\t.word 0x8C425B3C\n\t.word 0x8C720074\n\t.word 0xAC71007C\n\t.word 0xA48000C2\n\t.word 0x8FA8003C\n\t.word 0x84420096\n\t.word 0x95030004\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80197BC8:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80197BE0:\n\t.word 0x00003010\n\t.word 0x0000A021\n\t.word 0x00A03821\n\t.word 0x00661823\n\t.word 0xA48300C4\n\t.word 0x95020006\n\t.word 0x249100C0\n\t.word 0x00022880\n\t.L80197C00:\n\t.word 0x8FA8003C\n\t.word 0x00000000\n\t.word 0x95020006\n\t.word 0x0000A821\n\t.word 0x00021023\n\t.word 0x00028100\n\t.L80197C18:\n\t.word 0x8CE25B20\n\t.word 0x00000000\n\t.word 0xA45000C0\n\t.word 0x96210000\n\t.word 0x96220002\n\t.word 0x96230004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA4E0000\n\t.word 0x26420004\n\t.word 0x48019800\n\t.word 0x00000000\n\t.word 0xA4410000\n\t.word 0x26520008\n\t.word 0x26B50001\n\t.word 0x2AA20009\n\t.word 0x1440FFEA\n\t.word 0x02058021\n\t.word 0x8CE45B20\n\t.word 0x8FA8003C\n\t.word 0x948200C4\n\t.word 0x95030004\n\t.word 0x26940001\n\t.word 0x00431021\n\t.word 0xA48200C4\n\t.word 0x2A820011\n\t.word 0x1440FFDA\n\t.word 0x3C02801C\n\t.word 0x0000A021\n\t.word 0x8C425B28\n\t.word 0x3C1E801C\n\t.word 0x8C51007C\n\t.word 0x8C520074\n\t.L80197CB0:\n\t.word 0x0000A821\n\t.word 0x3C17801B\n\t.word 0x26F78DBF\n\t.word 0x3C16801B\n\t.word 0x26D68DBC\n\t.word 0x2653000C\n\t.L80197CC8:\n\t.word 0x92C50000\n\t.word 0x92F00000\n\t.word 0x00000000\n\t.word 0x14B0000E\n\t.word 0x00000000\n\t.word 0x34020003\n\t.word 0xA2220003\n\t.word 0x8FC25B20\n\t.word 0x00000000\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E62FFFC\n\t.word 0x08065F57\n\t.word 0x24100010\n\t.L80197D10:\n\t.word 0x34020004\n\t.word 0xA2220003\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E62FFFC\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8FC25B20\n\t.word 0x00000000\n\t.word 0x8C440064\n\t.word 0x0C064828\n\t.word 0x00052900\n\t.word 0xAE220004\n\t.word 0x8FC25B20\n\t.word 0x00102900\n\t.word 0x8C440064\n\t.word 0x0C064828\n\t.word 0x24100014\n\t.L80197D5C:\n\t.word 0xAE22000C\n\t.word 0x02202821\n\t.word 0x02308821\n\t.word 0x9663FFF8\n\t.word 0x96620000\n\t.word 0x26730008\n\t.word 0x26520008\n\t.word 0x26F70004\n\t.word 0x26D60004\n\t.word 0x26B50001\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00031943\n\t.word 0x8C44004C\n\t.word 0x00033080\n\t.word 0x0C013561\n\t.word 0x00C42021\n\t.word 0x2AA20008\n\t.word 0x1440FFC7\n\t.word 0x00000000\n\t.word 0x26940001\n\t.word 0x2A820010\n\t.word 0x1440FFBD\n\t.word 0x26520008\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x00000000\n\t.word 0xAC51007C\n\t.word 0x3C02801C\n\t.L80197DD4:\n\t.word 0x8C425B3C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x104000FC\n\t.word 0x3C04801C\n\t.word 0x3C02801C\n\t.word 0x8C435B28\n\t.word 0x8C825B20\n\t.word 0x8C720074\n\t.word 0x94430094\n\t.word 0x00000000\n\t.word 0xA44300C2\n\t.word 0x8FA8003C\n\t.word 0x0000A821\n\t.word 0x95030004\n\t.word 0x245100C0\n\t.word 0x00032880\n\t.L80197E20:\n\t.word 0x8FA8003C\n\t.word 0x00000000\n\t.word 0x95030006\n\t.word 0x00000000\n\t.word 0x02A30018\n\t.word 0x00031100\n\t.word 0x00621823\n\t.word 0x8C825B20\n\t.word 0x00004012\n\t.word 0x00681821\n\t.word 0xA44300C0\n\t.word 0x8FA8003C\n\t.word 0x0000A021\n\t.word 0x95100004\n\t.L80197E58:\n\t.word 0x8C825B20\n\t.word 0x00000000\n\t.word 0xA45000C4\n\t.word 0x96210000\n\t.word 0x96220002\n\t.word 0x96230004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA4E0000\n\t.word 0x26420004\n\t.word 0x48019800\n\t.word 0x00000000\n\t.word 0xA4410000\n\t.word 0x26520008\n\t.word 0x26940001\n\t.word 0x2A820005\n\t.word 0x1440FFEA\n\t.word 0x02058021\n\t.word 0x26B50001\n\t.word 0x2AA20021\n\t.word 0x1440FFD8\n\t.word 0x3C02801C\n\t.word 0x0000A821\n\t.word 0x3C16801C\n\t.word 0x3C03801B\n\t.word 0x8C425B28\n\t.word 0x24778DBC\n\t.word 0x8C51007C\n\t.word 0x8C520074\n\t.L80197EE0:\n\t.word 0x0000A021\n\t.word 0x2653000C\n\t.word 0x02B71021\n\t.word 0x8EC35B20\n\t.word 0x90450000\n\t.word 0x8C640060\n\t.word 0x0C064828\n\t.word 0x00052900\n\t.word 0x8EC35B20\n\t.word 0x2630000C\n\t.word 0xAC6200F4\n\t.L80197F0C:\n\t.word 0x34020003\n\t.word 0xA2220003\n\t.word 0x8EC25B20\n\t.word 0x02202821\n\t.word 0x8C4200F4\n\t.word 0x26310010\n\t.word 0xAE02FFF8\n\t.word 0x8E420000\n\t.word 0x26940001\n\t.word 0xAE02FFFC\n\t.word 0x8E62FFFC\n\t.word 0x26520008\n\t.word 0xAE020000\n\t.word 0x26100010\n\t.word 0x9663FFF8\n\t.word 0x96620000\n\t.word 0x26730008\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00031943\n\t.word 0x8C44004C\n\t.word 0x00033080\n\t.word 0x0C013561\n\t.word 0x00C42021\n\t.word 0x2A820004\n\t.word 0x1440FFE5\n\t.word 0x00000000\n\t.word 0x26B50001\n\t.word 0x2AA20020\n\t.word 0x1440FFD6\n\t.word 0x26520008\n\t.word 0x3C02801C\n\t.word 0x3C05801C\n\t.word 0x8C425B28\n\t.word 0x8CA45B20\n\t.word 0x8C520074\n\t.word 0xAC51007C\n\t.word 0x3C02801C\n\t.word 0x94830094\n\t.word 0x8C425B3C\n\t.word 0xA48300C2\n\t.word 0x8FA8003C\n\t.word 0x84420096\n\t.word 0x95030004\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80197FD4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80197FEC:\n\t.word 0x00003010\n\t.word 0x0000A021\n\t.word 0x00A03821\n\t.word 0x00661821\n\t.word 0xA48300C4\n\t.word 0x95020006\n\t.word 0x249100C0\n\t.word 0x00022880\n\t.L8019800C:\n\t.word 0x8FA8003C\n\t.word 0x00000000\n\t.word 0x95020006\n\t.word 0x0000A821\n\t.word 0x00021023\n\t.word 0x00028100\n\t.L80198024:\n\t.word 0x8CE25B20\n\t.word 0x00000000\n\t.word 0xA45000C0\n\t.word 0x96210000\n\t.word 0x96220002\n\t.word 0x96230004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA4E0000\n\t.word 0x26420004\n\t.word 0x48019800\n\t.word 0x00000000\n\t.word 0xA4410000\n\t.word 0x26520008\n\t.word 0x26B50001\n\t.word 0x2AA20009\n\t.word 0x1440FFEA\n\t.word 0x02058021\n\t.word 0x8CE45B20\n\t.word 0x8FA8003C\n\t.word 0x948200C4\n\t.word 0x95030004\n\t.word 0x26940001\n\t.word 0x00431021\n\t.word 0xA48200C4\n\t.word 0x2A820011\n\t.word 0x1440FFDA\n\t.word 0x3C02801C\n\t.word 0x0000A021\n\t.word 0x8C425B28\n\t.word 0x3C1E801C\n\t.word 0x8C51007C\n\t.word 0x8C520074\n\t.L801980BC:\n\t.word 0x0000A821\n\t.word 0x3C17801B\n\t.word 0x26F78DBF\n\t.word 0x3C16801B\n\t.word 0x26D68DBC\n\t.word 0x2653000C\n\t.L801980D4:\n\t.word 0x92C50000\n\t.word 0x92F00000\n\t.word 0x00000000\n\t.word 0x14B0000E\n\t.word 0x00000000\n\t.word 0x34020003\n\t.word 0xA2220003\n\t.word 0x8FC25B20\n\t.word 0x00000000\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E62FFFC\n\t.word 0x0806605A\n\t.word 0x24100010\n\t.L8019811C:\n\t.word 0x34020004\n\t.word 0xA2220003\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E62FFFC\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8FC25B20\n\t.word 0x00000000\n\t.word 0x8C440064\n\t.word 0x0C064828\n\t.word 0x00052900\n\t.word 0xAE220004\n\t.word 0x8FC25B20\n\t.word 0x00102900\n\t.word 0x8C440064\n\t.word 0x0C064828\n\t.word 0x24100014\n\t.L80198168:\n\t.word 0xAE22000C\n\t.word 0x02202821\n\t.word 0x02308821\n\t.word 0x9663FFF8\n\t.word 0x96620000\n\t.word 0x26730008\n\t.word 0x26520008\n\t.word 0x26F70004\n\t.word 0x26D60004\n\t.word 0x26B50001\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00031943\n\t.word 0x8C44004C\n\t.word 0x00033080\n\t.word 0x0C013561\n\t.word 0x00C42021\n\t.word 0x2AA20008\n\t.word 0x1440FFC7\n\t.word 0x00000000\n\t.word 0x26940001\n\t.word 0x2A820010\n\t.word 0x1440FFBD\n\t.word 0x26520008\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x00000000\n\t.word 0xAC51007C\n\t.L801981DC:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4C */

__asm__(".globl func_80198210\nfunc_80198210:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E055B3C\n\t.word 0x3C03801C\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x90A2001B\n\t.word 0x8C665B30\n\t.word 0x00021080\n\t.word 0x00461021\n\t.word 0x8C520060\n\t.word 0x00000000\n\t.word 0x96420000\n\t.word 0x3C14801C\n\t.word 0x34421000\n\t.word 0xA6420000\n\t.word 0x8CA200B8\n\t.word 0x8E845B20\n\t.word 0x84430002\n\t.word 0x00000000\n\t.word 0xAC830084\n\t.word 0x90A2001B\n\t.word 0x24C70120\n\t.word 0x000210C0\n\t.word 0x00E23821\n\t.word 0x84E20000\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00088B03\n\t.word 0xA6510094\n\t.word 0x84E30002\n\t.word 0x8C820084\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x00088B03\n\t.word 0xA6510096\n\t.word 0x84E30004\n\t.word 0x8C820084\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x00088B03\n\t.word 0xA6510098\n\t.word 0x90A2001B\n\t.word 0x24C70084\n\t.word 0x000210C0\n\t.word 0x00E23821\n\t.word 0x84F10000\n\t.word 0x8C820084\n\t.word 0x00000000\n\t.word 0x02220018\n\t.word 0xA48000A2\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA48200A0\n\t.word 0x84F10004\n\t.word 0x8C820084\n\t.word 0x26310800\n\t.word 0x02220018\n\t.word 0x3402FC00\n\t.word 0x00004012\n\t.word 0x00088B03\n\t.word 0x02221021\n\t.word 0xA48200A4\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00021023\n\t.word 0xAC82006C\n\t.word 0x84A2008E\n\t.word 0xAC850080\n\t.word 0x00021100\n\t.word 0xAC820064\n\t.word 0x8CA200B8\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C06448F\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C06448F\n\t.word 0xAE025B3C\n\t.word 0x8E035B3C\n\t.word 0x8E855B20\n\t.word 0x8C6300B8\n\t.word 0x8CA40064\n\t.word 0x94630004\n\t.word 0x00000000\n\t.word 0xACA30060\n\t.word 0x8CA3006C\n\t.word 0x84420098\n\t.word 0x00838821\n\t.word 0x00021823\n\t.word 0x0071102A\n\t.word 0x10400064\n\t.word 0xACA30068\n\t.word 0x8CA20060\n\t.word 0x00000000\n\t.word 0x00021140\n\t.word 0x00621021\n\t.word 0x0222102A\n\t.word 0x10400066\n\t.word 0x00008021\n\t.word 0x8CA20060\n\t.word 0x02238823\n\t.word 0x0222001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801983D4:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801983EC:\n\t.word 0x00001810\n\t.word 0x8CA20060\n\t.word 0x00000000\n\t.word 0x0222001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80198408:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80198420:\n\t.word 0x00009812\n\t.word 0x94A20060\n\t.word 0xACA000B0\n\t.word 0xACA000C0\n\t.word 0xACA000D0\n\t.word 0xA4A000D4\n\t.word 0xACA000E0\n\t.word 0xACA000E4\n\t.word 0x00021023\n\t.word 0xA4A200C4\n\t.word 0x00031823\n\t.word 0x0660001E\n\t.word 0xA4A300B4\n\t.word 0x02808821\n\t.word 0x3C02801C\n\t.L8019845C:\n\t.word 0x8E245B20\n\t.word 0x8C435B3C\n\t.word 0x948200D0\n\t.word 0x9463008E\n\t.word 0x248500E0\n\t.word 0x00431021\n\t.word 0xA48200D0\n\t.word 0x84A10000\n\t.word 0x84A20002\n\t.word 0x84A30004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x0C0103F9\n\t.word 0x248400D0\n\t.word 0x8E245B20\n\t.word 0x0C0101A9\n\t.word 0x248400E0\n\t.word 0x8E265B20\n\t.word 0x26100001\n\t.word 0x24C400C0\n\t.word 0x24C500E0\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x0270102A\n\t.word 0x1040FFE6\n\t.word 0x3C02801C\n\t.L801984C8:\n\t.word 0x3C10801C\n\t.word 0x8E065B20\n\t.word 0x00000000\n\t.word 0x24C400B0\n\t.word 0x24C500C0\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x8E035B20\n\t.word 0x00000000\n\t.word 0x946200C2\n\t.word 0x00000000\n\t.word 0xA642001E\n\t.word 0x847100C4\n\t.word 0x8C620068\n\t.word 0x00000000\n\t.word 0x02221023\n\t.word 0xA6420020\n\t.word 0x946200A0\n\t.word 0x00000000\n\t.word 0xA642001C\n\t.word 0x946200D0\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0x0806618D\n\t.word 0xA642000C\n\t.L8019852C:\n\t.word 0x94A20068\n\t.word 0x00718823\n\t.word 0xA640001E\n\t.word 0x02221023\n\t.word 0xA6420020\n\t.word 0x94A200A0\n\t.word 0xA640000C\n\t.word 0x0806618D\n\t.word 0xA642001C\n\t.L80198550:\n\t.word 0x94A20060\n\t.word 0x02809821\n\t.word 0xACA000C0\n\t.word 0xACA000D0\n\t.word 0xA4A000D4\n\t.word 0xACA000E0\n\t.word 0xACA000E4\n\t.word 0x00021023\n\t.word 0xA4A200C4\n\t.word 0x3C02801C\n\t.L80198578:\n\t.word 0x8E645B20\n\t.word 0x8C435B3C\n\t.word 0x948200D0\n\t.word 0x9463008E\n\t.word 0x248500E0\n\t.word 0x00431021\n\t.word 0xA48200D0\n\t.word 0x84A10000\n\t.word 0x84A20002\n\t.word 0x84A30004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x0C0103F9\n\t.word 0x248400D0\n\t.word 0x8E645B20\n\t.word 0x0C0101A9\n\t.word 0x248400E0\n\t.word 0x8E665B20\n\t.word 0x26100001\n\t.word 0x24C400C0\n\t.word 0x24C500E0\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x2A020020\n\t.word 0x1440FFE6\n\t.word 0x3C02801C\n\t.word 0x3C02801C\n\t.word 0x8C445B20\n\t.word 0x00000000\n\t.word 0x8C820060\n\t.word 0x8C830068\n\t.word 0x00021140\n\t.word 0x00621821\n\t.word 0x02238823\n\t.word 0x94820068\n\t.word 0x94830060\n\t.word 0x02221023\n\t.word 0x00621821\n\t.word 0xA6430020\n\t.word 0x948200E2\n\t.word 0x00000000\n\t.word 0xA642001E\n\t.word 0x948300A0\n\t.word 0x24020800\n\t.word 0xA642000C\n\t.word 0xA643001C\n\t.L80198634:\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x8651001C\n\t.word 0x8C430080\n\t.word 0x00111400\n\t.word 0xA4710094\n\t.word 0xAC62005C\n\t.word 0x8651001E\n\t.word 0x00000000\n\t.word 0x00111400\n\t.word 0xA4710096\n\t.word 0xAC620060\n\t.word 0x86510020\n\t.word 0x3C02801C\n\t.word 0xAC435B3C\n\t.word 0x00111400\n\t.word 0xA4710098\n\t.word 0xAC620064\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x490 */

__asm__(".globl func_801986A0\nfunc_801986A0:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E035B3C\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8C6200BC\n\t.word 0x00000000\n\t.word 0x14400031\n\t.word 0x00000000\n\t.word 0x8C7500B8\n\t.word 0x00000000\n\t.word 0x96A40000\n\t.word 0x0C0645D7\n\t.word 0x00000000\n\t.word 0x0040A021\n\t.word 0x0C064599\n\t.word 0x24040010\n\t.word 0x8E035B3C\n\t.word 0x00409021\n\t.word 0xAC7200BC\n\t.word 0xAE540000\n\t.word 0x96A30004\n\t.word 0x3402FFFF\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x080661E7\n\t.word 0xAE400008\n\t.L80198728:\n\t.word 0x96A40006\n\t.word 0x0C064599\n\t.word 0x00042080\n\t.word 0xAE420008\n\t.word 0x96A40004\n\t.word 0x0C0646C2\n\t.word 0x00408821\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x96B20006\n\t.word 0x8C5000FC\n\t.word 0x1A400011\n\t.word 0x26240003\n\t.L8019875C:\n\t.word 0x86060000\n\t.word 0x26100002\n\t.word 0x2652FFFF\n\t.word 0x30C2001F\n\t.word 0x000218C0\n\t.word 0x30C203E0\n\t.word 0xA2230000\n\t.word 0x00021883\n\t.word 0x30C27C00\n\t.word 0xA083FFFE\n\t.word 0x000219C3\n\t.word 0xA083FFFF\n\t.word 0xA0800000\n\t.word 0x24840004\n\t.word 0x1E40FFF1\n\t.word 0x26310004\n\t.L8019879C:\n\t.word 0x3C10801C\n\t.L801987A0:\n\t.word 0x8E025B3C\n\t.word 0x00000000\n\t.word 0x8C5500B8\n\t.word 0x00000000\n\t.word 0x96A4000A\n\t.word 0x8C5200BC\n\t.word 0x0C06448F\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x3C06801C\n\t.word 0x8C635B28\n\t.word 0x8CC55B20\n\t.word 0x8C710074\n\t.word 0x00000000\n\t.word 0xACB10080\n\t.word 0x8E540000\n\t.word 0x94430094\n\t.word 0x8E560008\n\t.word 0x8E840014\n\t.word 0xA4A300C0\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0xA4A300C2\n\t.word 0x94420098\n\t.word 0x8E035B3C\n\t.word 0xA4A200C4\n\t.word 0x8462008C\n\t.word 0x00000000\n\t.word 0xACA200F0\n\t.word 0x8462008E\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84620090\n\t.word 0x00000000\n\t.word 0xACA200F8\n\t.word 0x84620098\n\t.word 0x00948021\n\t.word 0x1C400003\n\t.word 0xACA200FC\n\t.word 0x24020001\n\t.word 0xACA200FC\n\t.L80198844:\n\t.word 0x8CC25B20\n\t.word 0x96A30006\n\t.word 0x00000000\n\t.word 0xAC4300E0\n\t.word 0x96A30008\n\t.word 0x00000000\n\t.word 0xAC4300E4\n\t.word 0x8E920018\n\t.word 0x00000000\n\t.word 0x1A400074\n\t.word 0x00000000\n\t.word 0x00C0B821\n\t.word 0x26130004\n\t.L80198878:\n\t.word 0x8EE45B20\n\t.word 0x86030000\n\t.word 0x848200C0\n\t.word 0x00000000\n\t.word 0x00623023\n\t.word 0x00C60018\n\t.word 0x8663FFFE\n\t.word 0x848200C2\n\t.word 0x00002812\n\t.word 0x00621823\n\t.word 0x00000000\n\t.word 0x00630018\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00A82021\n\t.word 0x00420018\n\t.word 0x8EE25B20\n\t.word 0x86630000\n\t.word 0x844200C4\n\t.word 0x00002012\n\t.word 0x00621823\n\t.word 0x00000000\n\t.word 0x00630018\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x8EE45B20\n\t.word 0x00000000\n\t.word 0x8C8500F0\n\t.word 0x00403021\n\t.word 0x00A61823\n\t.word 0x1C600003\n\t.word 0x00000000\n\t.word 0x0806628A\n\t.word 0xAE200000\n\t.L80198904:\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0045001A\n\t.word 0x14A00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019892C:\n\t.word 0x2401FFFF\n\t.word 0x14A10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80198944:\n\t.word 0x00002812\n\t.word 0x8C8300E4\n\t.word 0x00000000\n\t.word 0x0065102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00602821\n\t.L80198960:\n\t.word 0x04A10002\n\t.word 0x00000000\n\t.word 0x00002821\n\t.L8019896C:\n\t.word 0x16C00007\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x3C0300FF\n\t.word 0x8C4200CC\n\t.word 0x3463FFFF\n\t.word 0x08066287\n\t.word 0x00433024\n\t.L8019898C:\n\t.word 0x8C8200FC\n\t.word 0x00000000\n\t.word 0x00C2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801989A4:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14C10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801989BC:\n\t.word 0x00001012\n\t.word 0x8C8300F8\n\t.word 0x00000000\n\t.word 0x00431821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801989D8:\n\t.word 0x8C8200E0\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801989F0:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80198A08:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0x00031880\n\t.word 0x02C31021\n\t.word 0x8C460000\n\t.L80198A1C:\n\t.word 0x0C064828\n\t.word 0x00C02021\n\t.word 0xAE220000\n\t.L80198A28:\n\t.word 0x26730008\n\t.word 0x26100008\n\t.word 0x2652FFFF\n\t.word 0x1E40FF90\n\t.word 0x26310004\n\t.L80198A3C:\n\t.word 0x3C10801C\n\t.word 0x8E025B20\n\t.word 0x3C04801C\n\t.word 0xAC510084\n\t.word 0x96A50002\n\t.word 0x24845C4C\n\t.word 0x0C064BAD\n\t.word 0x00052900\n\t.word 0x8E045B20\n\t.word 0x0C0101A9\n\t.word 0x248400E0\n\t.word 0x8E920018\n\t.word 0x8E820014\n\t.word 0x8E035B20\n\t.word 0x00000000\n\t.word 0x8C710084\n\t.word 0x1A400014\n\t.word 0x00548021\n\t.L80198A84:\n\t.word 0x96010000\n\t.word 0x96020002\n\t.word 0x96030004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA2E0000\n\t.word 0x26220004\n\t.word 0x48019800\n\t.word 0x00000000\n\t.word 0xA4410000\n\t.word 0x26100008\n\t.word 0x2652FFFF\n\t.word 0x1E40FFEE\n\t.word 0x26310008\n\t.L80198AD0:\n\t.word 0x8E820008\n\t.word 0x00000000\n\t.word 0x00548821\n\t.L80198ADC:\n\t.word 0x86260000\n\t.word 0x3402FFFF\n\t.word 0x10C2002C\n\t.word 0x24020009\n\t.word 0x14C2000A\n\t.word 0x24020013\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x00000000\n\t.word 0x8C450084\n\t.word 0x8C460080\n\t.word 0x0C0662F2\n\t.word 0x02202021\n\t.word 0x080662B7\n\t.word 0x00408821\n\t.L80198B18:\n\t.word 0x14C2000A\n\t.word 0x24020008\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x00000000\n\t.word 0x8C450084\n\t.word 0x8C460080\n\t.word 0x0C0663A2\n\t.word 0x02202021\n\t.word 0x080662B7\n\t.word 0x00408821\n\t.L80198B44:\n\t.word 0x14C2000A\n\t.word 0x24020012\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x00000000\n\t.word 0x8C450084\n\t.word 0x8C460080\n\t.word 0x0C06646B\n\t.word 0x02202021\n\t.word 0x080662B7\n\t.word 0x00408821\n\t.L80198B70:\n\t.word 0x14C20009\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x00000000\n\t.word 0x8C450084\n\t.word 0x8C460080\n\t.word 0x0C066512\n\t.word 0x02202021\n\t.word 0x080662B7\n\t.word 0x00408821\n\t.L80198B98:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x528 */

__asm__(".globl func_80198BC8\nfunc_80198BC8:\n\t.word 0x27BDFFC0\n\t.word 0xAFB60030\n\t.word 0x0080B021\n\t.word 0xAFB70034\n\t.word 0x26D70004\n\t.word 0x3C02801C\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x86DE0002\n\t.word 0x8C425B28\n\t.word 0x00A0B021\n\t.word 0x8C55007C\n\t.word 0x3C02801C\n\t.word 0x8C445B3C\n\t.word 0x3C03801C\n\t.word 0x94820092\n\t.word 0x8C655B20\n\t.word 0x30420060\n\t.word 0xACA200F0\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C033400\n\t.word 0x00431025\n\t.word 0xACA200F4\n\t.word 0x848700C0\n\t.word 0x00000000\n\t.word 0x14E00003\n\t.word 0xAFA60010\n\t.word 0x0806631E\n\t.word 0xACA000F8\n\t.L80198C5C:\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00000000\n\t.word 0x8C43004C\n\t.word 0x30E23FFC\n\t.word 0x00431021\n\t.word 0xACA200F8\n\t.L80198C78:\n\t.word 0x1BC00072\n\t.word 0x26C80004\n\t.word 0xAFA80014\n\t.word 0x26F00016\n\t.word 0x26B10024\n\t.L80198C8C:\n\t.word 0x9607FFFC\n\t.word 0x00000000\n\t.word 0x02C71021\n\t.word 0x9607FFFE\n\t.word 0x8C540000\n\t.word 0x02C71821\n\t.word 0x02802021\n\t.word 0x96070000\n\t.word 0x8C720000\n\t.word 0x02C71021\n\t.word 0x8C530000\n\t.word 0x02402821\n\t.word 0x0C0103A9\n\t.word 0x02603021\n\t.word 0x1840005B\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA2A20003\n\t.word 0x3C08801C\n\t.word 0x8D035B20\n\t.word 0x96020004\n\t.word 0x946300F0\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xA622FFF6\n\t.word 0x96020002\n\t.word 0xAE34FFE4\n\t.word 0xAE32FFF0\n\t.word 0xAE33FFFC\n\t.word 0xA622FFEA\n\t.word 0x9602FFFC\n\t.word 0x92E50000\n\t.word 0x8FA80010\n\t.word 0x00023842\n\t.word 0x01071021\n\t.word 0x8C440000\n\t.word 0x0C064828\n\t.word 0x00000000\n\t.word 0x3C08801C\n\t.word 0x8D035B20\n\t.word 0x00000000\n\t.word 0x8C6300F4\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAE22FFE0\n\t.word 0x9602FFFE\n\t.word 0x9205FFEE\n\t.word 0x8FA80010\n\t.word 0x00023842\n\t.word 0x01071021\n\t.word 0x8C440000\n\t.word 0x0C064828\n\t.word 0x00000000\n\t.word 0xAE22FFEC\n\t.word 0x96020000\n\t.word 0x9205FFF2\n\t.word 0x8FA80010\n\t.word 0x00023842\n\t.word 0x01071021\n\t.word 0x8C440000\n\t.word 0x0C064828\n\t.word 0x00000000\n\t.word 0xAE22FFF8\n\t.word 0x9602FFF6\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x9602FFF8\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x9602FFFA\n\t.word 0x3C08801C\n\t.word 0xA6220000\n\t.word 0x8D025B20\n\t.word 0x00000000\n\t.word 0x8C4400F8\n\t.word 0x00000000\n\t.word 0x1480001A\n\t.word 0x02A02821\n\t.word 0x3C055555\n\t.word 0x34A55556\n\t.word 0x9602FFFC\n\t.word 0x8FA80014\n\t.word 0x9603FFFE\n\t.word 0x96040000\n\t.word 0x01021021\n\t.word 0x01031821\n\t.word 0x01042021\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x94840000\n\t.word 0x00431021\n\t.word 0x00443821\n\t.word 0x00E50018\n\t.word 0x02A02821\n\t.word 0x000717C3\n\t.word 0x00004010\n\t.word 0x01023823\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00071903\n\t.word 0x8C44004C\n\t.word 0x00033880\n\t.word 0x00E42021\n\t.L80198E28:\n\t.word 0x0C013561\n\t.word 0x26310028\n\t.word 0x26B50028\n\t.L80198E34:\n\t.word 0x2610001C\n\t.word 0x27DEFFFF\n\t.word 0x1FC0FF93\n\t.word 0x26F7001C\n\t.L80198E44:\n\t.word 0x3C02801C\n\t.word 0x8C435B28\n\t.word 0x02E01021\n\t.word 0xAC75007C\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2C0 */

__asm__(".globl func_80198E88\nfunc_80198E88:\n\t.word 0x27BDFFC0\n\t.word 0xAFB5002C\n\t.word 0x0080A821\n\t.word 0x26A80004\n\t.word 0x3C02801C\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA80014\n\t.word 0x86B50002\n\t.word 0x8C425B28\n\t.word 0x3C03801C\n\t.word 0xAFB50010\n\t.word 0x8C56007C\n\t.word 0x3C02801C\n\t.word 0x8C445B3C\n\t.word 0x00A0A821\n\t.word 0x94820092\n\t.word 0x8C655B20\n\t.word 0x30420060\n\t.word 0xACA200F0\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C033C00\n\t.word 0x00431025\n\t.word 0xACA200F4\n\t.word 0x848700C0\n\t.word 0x00000000\n\t.word 0x14E00003\n\t.word 0x00C0F021\n\t.word 0x080663D0\n\t.word 0xACA000F8\n\t.L80198F24:\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00000000\n\t.word 0x8C43004C\n\t.word 0x30E23FFC\n\t.word 0x00431021\n\t.word 0xACA200F8\n\t.L80198F40:\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x19000088\n\t.word 0x3C02801C\n\t.word 0x26B70004\n\t.word 0x8FA80014\n\t.word 0x26D10030\n\t.word 0x2510001E\n\t.L80198F60:\n\t.word 0x9607FFFA\n\t.word 0x00000000\n\t.word 0x02A71021\n\t.word 0x9607FFFC\n\t.word 0x8C540000\n\t.word 0x02A71821\n\t.word 0x02802021\n\t.word 0x9607FFFE\n\t.word 0x8C720000\n\t.word 0x02A71021\n\t.word 0x8C530000\n\t.word 0x02402821\n\t.word 0x0C0103A9\n\t.word 0x02603021\n\t.word 0x1840006A\n\t.word 0x00000000\n\t.word 0x3402000C\n\t.word 0xA2C20003\n\t.word 0x3C08801C\n\t.word 0x8D035B20\n\t.word 0x96020004\n\t.word 0x946300F0\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xA622FFEA\n\t.word 0x96020002\n\t.word 0xAE34FFD8\n\t.word 0xAE32FFE4\n\t.word 0xAE33FFF0\n\t.word 0xA622FFDE\n\t.word 0x96070000\n\t.word 0x00000000\n\t.word 0x02A71021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFFC\n\t.word 0x9602FFFA\n\t.word 0x8FA80014\n\t.word 0x00023842\n\t.word 0x03C71021\n\t.word 0x91050000\n\t.word 0x8C440000\n\t.word 0x0C064828\n\t.word 0x00000000\n\t.word 0x3C08801C\n\t.word 0x8D035B20\n\t.word 0x00000000\n\t.word 0x8C6300F4\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAE22FFD4\n\t.word 0x9602FFFC\n\t.word 0x9205FFE6\n\t.word 0x00023842\n\t.word 0x03C71021\n\t.word 0x8C440000\n\t.word 0x0C064828\n\t.word 0x00000000\n\t.word 0xAE22FFE0\n\t.word 0x9602FFFE\n\t.word 0x9205FFEA\n\t.word 0x00023842\n\t.word 0x03C71021\n\t.word 0x8C440000\n\t.word 0x0C064828\n\t.word 0x00000000\n\t.word 0xAE22FFEC\n\t.word 0x96020000\n\t.word 0x9205FFEE\n\t.word 0x00023842\n\t.word 0x03C71021\n\t.word 0x8C440000\n\t.word 0x0C064828\n\t.word 0x00000000\n\t.word 0xAE22FFF8\n\t.word 0x9602FFF2\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x9602FFF4\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x9602FFF6\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x9602FFF8\n\t.word 0x3C08801C\n\t.word 0xA6220000\n\t.word 0x8D025B20\n\t.word 0x00000000\n\t.word 0x8C4400F8\n\t.word 0x00000000\n\t.word 0x1480001A\n\t.word 0x02C02821\n\t.word 0x9602FFFA\n\t.word 0x9603FFFC\n\t.word 0x02E21021\n\t.word 0x02E31821\n\t.word 0x94440000\n\t.word 0x94620000\n\t.word 0x96030000\n\t.word 0x00822021\n\t.word 0x9602FFFE\n\t.word 0x02E31821\n\t.word 0x02E21021\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x00822021\n\t.word 0x00833821\n\t.word 0x04E10002\n\t.word 0x00E01821\n\t.word 0x24E30003\n\t.L8019911C:\n\t.word 0x00031983\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00033880\n\t.word 0x8C44004C\n\t.word 0x02C02821\n\t.word 0x00E42021\n\t.L80199138:\n\t.word 0x0C013561\n\t.word 0x26310034\n\t.word 0x26D60034\n\t.L80199144:\n\t.word 0x8FA80014\n\t.word 0x00000000\n\t.word 0x25080024\n\t.word 0xAFA80014\n\t.word 0x8FA80010\n\t.word 0x26100024\n\t.word 0x2508FFFF\n\t.word 0x1D00FF7F\n\t.word 0xAFA80010\n\t.word 0x3C02801C\n\t.L8019916C:\n\t.word 0x8C435B28\n\t.word 0x8FA20014\n\t.word 0xAC76007C\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x324 */

__asm__(".globl func_801991AC\nfunc_801991AC:\n\t.word 0x27BDFFC0\n\t.word 0xAFB60030\n\t.word 0x0080B021\n\t.word 0x26C80004\n\t.word 0x3C02801C\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA80014\n\t.word 0x86D70002\n\t.word 0x8C425B28\n\t.word 0x00A0B021\n\t.word 0x8C55007C\n\t.word 0x3C02801C\n\t.word 0x8C445B3C\n\t.word 0x3C03801C\n\t.word 0x94820092\n\t.word 0x8C655B20\n\t.word 0x30420060\n\t.word 0xACA200F0\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C033400\n\t.word 0x00431025\n\t.word 0xACA200F4\n\t.word 0x848700C0\n\t.word 0x00000000\n\t.word 0x14E00003\n\t.word 0xAFA60010\n\t.word 0x08066498\n\t.word 0xACA000F8\n\t.L80199244:\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00000000\n\t.word 0x8C43004C\n\t.word 0x30E23FFC\n\t.word 0x00431021\n\t.word 0xACA200F8\n\t.L80199260:\n\t.word 0x1AE00069\n\t.word 0x3C02801C\n\t.word 0x26DE0004\n\t.word 0x8FA80014\n\t.word 0x26B10024\n\t.word 0x2510000E\n\t.L80199278:\n\t.word 0x9607FFFC\n\t.word 0x00000000\n\t.word 0x02C71021\n\t.word 0x9607FFFE\n\t.word 0x8C540000\n\t.word 0x02C71821\n\t.word 0x02802021\n\t.word 0x96070000\n\t.word 0x8C720000\n\t.word 0x02C71021\n\t.word 0x8C530000\n\t.word 0x02402821\n\t.word 0x0C0103A9\n\t.word 0x02603021\n\t.word 0x1840004E\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA2A20003\n\t.word 0x3C02801C\n\t.word 0x8C445B20\n\t.word 0x96020004\n\t.word 0x948300F0\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xA622FFF6\n\t.word 0x96020002\n\t.word 0xAE34FFE4\n\t.word 0xAE32FFF0\n\t.word 0xAE33FFFC\n\t.word 0xA622FFEA\n\t.word 0x9602FFFC\n\t.word 0x8FA80010\n\t.word 0x00023842\n\t.word 0x01071021\n\t.word 0x8C470000\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00E21025\n\t.word 0xAE22FFE0\n\t.word 0x9602FFFE\n\t.word 0x00000000\n\t.word 0x00023842\n\t.word 0x01071021\n\t.word 0x8C470000\n\t.word 0x00000000\n\t.word 0xAE27FFEC\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x00023842\n\t.word 0x01071021\n\t.word 0x8C470000\n\t.word 0x00000000\n\t.word 0xAE27FFF8\n\t.word 0x9602FFF6\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x9602FFF8\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x9602FFFA\n\t.word 0x00000000\n\t.word 0xA6220000\n\t.word 0x8C8400F8\n\t.word 0x00000000\n\t.word 0x14800019\n\t.word 0x02A02821\n\t.word 0x3C055555\n\t.word 0x34A55556\n\t.word 0x9602FFFC\n\t.word 0x9603FFFE\n\t.word 0x96040000\n\t.word 0x03C21021\n\t.word 0x03C31821\n\t.word 0x03C42021\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x94840000\n\t.word 0x00431021\n\t.word 0x00443821\n\t.word 0x00E50018\n\t.word 0x02A02821\n\t.word 0x000717C3\n\t.word 0x00004010\n\t.word 0x01023823\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00071903\n\t.word 0x8C44004C\n\t.word 0x00033880\n\t.word 0x00E42021\n\t.L801993E0:\n\t.word 0x0C013561\n\t.word 0x26310028\n\t.word 0x26B50028\n\t.L801993EC:\n\t.word 0x26100014\n\t.word 0x8FA80014\n\t.word 0x26F7FFFF\n\t.word 0x25080014\n\t.word 0x1EE0FF9E\n\t.word 0xAFA80014\n\t.word 0x3C02801C\n\t.L80199408:\n\t.word 0x8C435B28\n\t.word 0x8FA20014\n\t.word 0xAC75007C\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x29C */

__asm__(".globl func_80199448\nfunc_80199448:\n\t.word 0x27BDFFC0\n\t.word 0xAFB5002C\n\t.word 0x0080A821\n\t.word 0x26A80004\n\t.word 0x3C02801C\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA80014\n\t.word 0x86B50002\n\t.word 0x8C425B28\n\t.word 0x3C03801C\n\t.word 0xAFB50010\n\t.word 0x8C56007C\n\t.word 0x3C02801C\n\t.word 0x8C445B3C\n\t.word 0x00A0A821\n\t.word 0x94820092\n\t.word 0x8C655B20\n\t.word 0x30420060\n\t.word 0xACA200F0\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C033C00\n\t.word 0x00431025\n\t.word 0xACA200F4\n\t.word 0x848700C0\n\t.word 0x00000000\n\t.word 0x14E00003\n\t.word 0x00C0F021\n\t.word 0x08066540\n\t.word 0xACA000F8\n\t.L801994E4:\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00000000\n\t.word 0x8C43004C\n\t.word 0x30E23FFC\n\t.word 0x00431021\n\t.word 0xACA200F8\n\t.L80199500:\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x19000081\n\t.word 0x3C02801C\n\t.word 0x26B70004\n\t.word 0x8FA80014\n\t.word 0x26D10030\n\t.word 0x25100012\n\t.L80199520:\n\t.word 0x3C02801C\n\t.word 0x9607FFFA\n\t.word 0x8C425B3C\n\t.word 0x02A72821\n\t.word 0x9607FFFC\n\t.word 0x904200DE\n\t.word 0x8CB20000\n\t.word 0x02A72021\n\t.word 0x30420010\n\t.word 0x9607FFFE\n\t.word 0x8C930000\n\t.word 0x02A71821\n\t.word 0x8C740000\n\t.word 0x14400006\n\t.word 0x02402021\n\t.word 0x02602821\n\t.word 0x0C0103A9\n\t.word 0x02803021\n\t.word 0x1840005F\n\t.word 0x00000000\n\t.L80199570:\n\t.word 0x3402000C\n\t.word 0xA2C20003\n\t.word 0x3C02801C\n\t.word 0x8C445B20\n\t.word 0x96020004\n\t.word 0x948300F0\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xA622FFEA\n\t.word 0x96020002\n\t.word 0xAE32FFD8\n\t.word 0xAE33FFE4\n\t.word 0xAE34FFF0\n\t.word 0xA622FFDE\n\t.word 0x96070000\n\t.word 0x00000000\n\t.word 0x02A71021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFFC\n\t.word 0x9602FFFA\n\t.word 0x00000000\n\t.word 0x00023842\n\t.word 0x03C71021\n\t.word 0x8C470000\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00E21025\n\t.word 0xAE22FFD4\n\t.word 0x9602FFFC\n\t.word 0x00000000\n\t.word 0x00023842\n\t.word 0x03C71021\n\t.word 0x8C470000\n\t.word 0x00000000\n\t.word 0xAE27FFE0\n\t.word 0x9602FFFE\n\t.word 0x00000000\n\t.word 0x00023842\n\t.word 0x03C71021\n\t.word 0x8C470000\n\t.word 0x00000000\n\t.word 0xAE27FFEC\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x00023842\n\t.word 0x03C71021\n\t.word 0x8C470000\n\t.word 0x00000000\n\t.word 0xAE27FFF8\n\t.word 0x9602FFF2\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x9602FFF4\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x9602FFF6\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x9602FFF8\n\t.word 0x00000000\n\t.word 0xA6220000\n\t.word 0x8C8400F8\n\t.word 0x00000000\n\t.word 0x1480001A\n\t.word 0x02C02821\n\t.word 0x9602FFFA\n\t.word 0x9603FFFC\n\t.word 0x02E21021\n\t.word 0x02E31821\n\t.word 0x94440000\n\t.word 0x94620000\n\t.word 0x96030000\n\t.word 0x00822021\n\t.word 0x9602FFFE\n\t.word 0x02E31821\n\t.word 0x02E21021\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x00822021\n\t.word 0x00833821\n\t.word 0x04E10002\n\t.word 0x00E01821\n\t.word 0x24E30003\n\t.L801996C0:\n\t.word 0x00031983\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00033880\n\t.word 0x8C44004C\n\t.word 0x02C02821\n\t.word 0x00E42021\n\t.L801996DC:\n\t.word 0x0C013561\n\t.word 0x26310034\n\t.word 0x26D60034\n\t.L801996E8:\n\t.word 0x8FA80014\n\t.word 0x00000000\n\t.word 0x25080018\n\t.word 0xAFA80014\n\t.word 0x8FA80010\n\t.word 0x26100018\n\t.word 0x2508FFFF\n\t.word 0x1D00FF86\n\t.word 0xAFA80010\n\t.word 0x3C02801C\n\t.L80199710:\n\t.word 0x8C435B28\n\t.word 0x8FA20014\n\t.word 0xAC76007C\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x308 */

__asm__(".globl func_80199750\nfunc_80199750:\n\t.word 0x27BDFFC8\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x8E435B3C\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C6200BC\n\t.word 0x00000000\n\t.word 0x1440000D\n\t.word 0x00000000\n\t.word 0x8C7600B8\n\t.word 0x00000000\n\t.word 0x96C40000\n\t.word 0x0C0645D7\n\t.word 0x00000000\n\t.word 0x0040A021\n\t.word 0x0C064599\n\t.word 0x24040010\n\t.word 0x8E435B3C\n\t.word 0x00000000\n\t.word 0xAC6200BC\n\t.word 0xAC540000\n\t.L801997C0:\n\t.word 0x8E425B3C\n\t.word 0x00000000\n\t.word 0x8C5600B8\n\t.word 0x00000000\n\t.word 0x96C40006\n\t.word 0x8C5000BC\n\t.word 0x0C06448F\n\t.word 0x3C13801C\n\t.word 0x3C03801C\n\t.word 0x8C635B28\n\t.word 0x8E645B20\n\t.word 0x8C710074\n\t.word 0x00000000\n\t.word 0xAC910080\n\t.word 0x8E140000\n\t.word 0x94430094\n\t.word 0x8E850014\n\t.word 0xA48300C0\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0xA48300C2\n\t.word 0x94420098\n\t.word 0x8E435B3C\n\t.word 0xA48200C4\n\t.word 0x8462008C\n\t.word 0x00000000\n\t.word 0xAC8200F0\n\t.word 0x8462008E\n\t.word 0x00000000\n\t.word 0xAC8200F4\n\t.word 0x96C20004\n\t.word 0x00B48021\n\t.word 0x0C009B3C\n\t.word 0xAC8200E4\n\t.word 0x8E920018\n\t.word 0x00000000\n\t.word 0x1A400048\n\t.word 0x00000000\n\t.word 0x0260A821\n\t.word 0x24170100\n\t.word 0x26130004\n\t.L80199864:\n\t.word 0x8EA45B20\n\t.word 0x86030000\n\t.word 0x848200C0\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00630018\n\t.word 0x8663FFFE\n\t.word 0x848200C2\n\t.word 0x00002812\n\t.word 0x00621823\n\t.word 0x00000000\n\t.word 0x00630018\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00A82021\n\t.word 0x00420018\n\t.word 0x8EA25B20\n\t.word 0x86630000\n\t.word 0x844200C4\n\t.word 0x00002012\n\t.word 0x00621823\n\t.word 0x00000000\n\t.word 0x00630018\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x8EA55B20\n\t.word 0x00000000\n\t.word 0x8CA400F0\n\t.word 0x00000000\n\t.word 0x00821823\n\t.word 0x1C600003\n\t.word 0x00000000\n\t.word 0x08066658\n\t.word 0xAE370000\n\t.L801998F0:\n\t.word 0x8CA200F4\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0044001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80199918:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80199930:\n\t.word 0x00001812\n\t.word 0x8CA400E4\n\t.word 0x00000000\n\t.word 0x0083102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00801821\n\t.L8019994C:\n\t.word 0x04610003\n\t.word 0x02E31023\n\t.word 0x00001821\n\t.word 0x02E31023\n\t.L8019995C:\n\t.word 0xAE220000\n\t.L80199960:\n\t.word 0x26730008\n\t.word 0x26100008\n\t.word 0x2652FFFF\n\t.word 0x1E40FFBD\n\t.word 0x26310004\n\t.L80199974:\n\t.word 0x3C10801C\n\t.word 0x8E025B20\n\t.word 0x3C04801C\n\t.word 0xAC510084\n\t.word 0x96C50002\n\t.word 0x24845C4C\n\t.word 0x0C064BAD\n\t.word 0x00052900\n\t.word 0x8E045B20\n\t.word 0x0C0101A9\n\t.word 0x248400E0\n\t.word 0x8E920018\n\t.word 0x8E820014\n\t.word 0x8E035B20\n\t.word 0x00000000\n\t.word 0x8C710084\n\t.word 0x1A400014\n\t.word 0x00548021\n\t.L801999BC:\n\t.word 0x96010000\n\t.word 0x96020002\n\t.word 0x96030004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA2E0000\n\t.word 0x26220004\n\t.word 0x48019800\n\t.word 0x00000000\n\t.word 0xA4410000\n\t.word 0x26100008\n\t.word 0x2652FFFF\n\t.word 0x1E40FFEE\n\t.word 0x26310008\n\t.L80199A08:\n\t.word 0x8E820008\n\t.word 0x00000000\n\t.word 0x00548821\n\t.L80199A14:\n\t.word 0x86230000\n\t.word 0x3402FFFF\n\t.word 0x10620016\n\t.word 0x24020009\n\t.word 0x1462000A\n\t.word 0x24020013\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x00000000\n\t.word 0x8C450084\n\t.word 0x8C460080\n\t.word 0x0C0666AA\n\t.word 0x02202021\n\t.word 0x08066685\n\t.word 0x00408821\n\t.L80199A50:\n\t.word 0x14620009\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x00000000\n\t.word 0x8C450084\n\t.word 0x8C460080\n\t.word 0x0C066735\n\t.word 0x02202021\n\t.word 0x08066685\n\t.word 0x00408821\n\t.L80199A78:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x358 */

__asm__(".globl func_80199AA8\nfunc_80199AA8:\n\t.word 0x27BDFFC0\n\t.word 0xAFB5002C\n\t.word 0x0080A821\n\t.word 0xAFB70034\n\t.word 0x26B70004\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x3C09801C\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB60030\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8C56007C\n\t.word 0x3C02801C\n\t.word 0x8C445B3C\n\t.word 0x86BE0002\n\t.word 0x94820092\n\t.word 0x8D275B20\n\t.word 0x30420060\n\t.word 0xACE200F0\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C033400\n\t.word 0x00431025\n\t.word 0xACE200F4\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x848800C0\n\t.word 0x8C42004C\n\t.word 0x00A0A821\n\t.word 0x01021021\n\t.word 0xACE200F8\n\t.word 0x1BC00054\n\t.word 0xAFA60010\n\t.word 0x26F00010\n\t.word 0x26D10024\n\t.L80199B4C:\n\t.word 0x96080002\n\t.word 0x00000000\n\t.word 0x02A81021\n\t.word 0x96080004\n\t.word 0x8C540000\n\t.word 0x02A81821\n\t.word 0x02802021\n\t.word 0x96080006\n\t.word 0x8C720000\n\t.word 0x02A81021\n\t.word 0x8C530000\n\t.word 0x02402821\n\t.word 0x0C0103A9\n\t.word 0x02603021\n\t.word 0x1840003E\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA2C20003\n\t.word 0x3C0A801C\n\t.word 0x8D435B20\n\t.word 0x9602000A\n\t.word 0x946300F0\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xA622FFF6\n\t.word 0x96020008\n\t.word 0xAE34FFE4\n\t.word 0xAE32FFF0\n\t.word 0xAE33FFFC\n\t.word 0xA622FFEA\n\t.word 0x96020002\n\t.word 0x8EE40000\n\t.word 0x8FAA0010\n\t.word 0x00024042\n\t.word 0x01481021\n\t.word 0x8C450000\n\t.word 0x0C064828\n\t.word 0x00000000\n\t.word 0x3C0A801C\n\t.word 0x8D435B20\n\t.word 0x00000000\n\t.word 0x8C6300F4\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAE22FFE0\n\t.word 0x96020004\n\t.word 0x8E04FFF4\n\t.word 0x8FAA0010\n\t.word 0x00024042\n\t.word 0x01481021\n\t.word 0x8C450000\n\t.word 0x0C064828\n\t.word 0x00000000\n\t.word 0xAE22FFEC\n\t.word 0x96020006\n\t.word 0x8E04FFF8\n\t.word 0x8FAA0010\n\t.word 0x00024042\n\t.word 0x01481021\n\t.word 0x8C450000\n\t.word 0x0C064828\n\t.word 0x00000000\n\t.word 0xAE22FFF8\n\t.word 0x9602FFFC\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x9602FFFE\n\t.word 0x02C02821\n\t.word 0xA622FFF4\n\t.word 0x96020000\n\t.word 0x3C0A801C\n\t.word 0xA6220000\n\t.word 0x8D425B20\n\t.word 0x26D60028\n\t.word 0x8C4400F8\n\t.word 0x0C013561\n\t.word 0x26310028\n\t.L80199C80:\n\t.word 0x2610001C\n\t.word 0x27DEFFFF\n\t.word 0x1FC0FFB0\n\t.word 0x26F7001C\n\t.L80199C90:\n\t.word 0x3C02801C\n\t.word 0x8C435B28\n\t.word 0x02E01021\n\t.word 0xAC76007C\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

__asm__(".globl func_80199CD4\nfunc_80199CD4:\n\t.word 0x27BDFFC0\n\t.word 0xAFB5002C\n\t.word 0x0080A821\n\t.word 0xAFBE0038\n\t.word 0x26BE0004\n\t.word 0x3C02801C\n\t.word 0xAFBF003C\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x86B50002\n\t.word 0x8C425B28\n\t.word 0xAFB50010\n\t.word 0x8C57007C\n\t.word 0x3C02801C\n\t.word 0x8C445B3C\n\t.word 0x3C09801C\n\t.word 0x94820092\n\t.word 0x8D275B20\n\t.word 0x30420060\n\t.word 0xACE200F0\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C033C00\n\t.word 0x00431025\n\t.word 0xACE200F4\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x848800C0\n\t.word 0x8C42004C\n\t.word 0x00C0B021\n\t.word 0x01021021\n\t.word 0xACE200F8\n\t.word 0x8FAA0010\n\t.word 0x00000000\n\t.word 0x19400064\n\t.word 0x00A0A821\n\t.word 0x27D00016\n\t.word 0x26F10030\n\t.L80199D84:\n\t.word 0x96080002\n\t.word 0x00000000\n\t.word 0x02A81021\n\t.word 0x96080004\n\t.word 0x8C540000\n\t.word 0x02A81821\n\t.word 0x02802021\n\t.word 0x96080006\n\t.word 0x8C720000\n\t.word 0x02A81021\n\t.word 0x8C530000\n\t.word 0x02402821\n\t.word 0x0C0103A9\n\t.word 0x02603021\n\t.word 0x1840004C\n\t.word 0x00000000\n\t.word 0x3402000C\n\t.word 0xA2E20003\n\t.word 0x3C0A801C\n\t.word 0x8D435B20\n\t.word 0x9602000C\n\t.word 0x946300F0\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xA622FFEA\n\t.word 0x9602000A\n\t.word 0xAE34FFD8\n\t.word 0xAE32FFE4\n\t.word 0xAE33FFF0\n\t.word 0xA622FFDE\n\t.word 0x96080008\n\t.word 0x00000000\n\t.word 0x02A81021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFFC\n\t.word 0x96020002\n\t.word 0x8FC40000\n\t.word 0x00024042\n\t.word 0x02C81021\n\t.word 0x8C450000\n\t.word 0x0C064828\n\t.word 0x00000000\n\t.word 0x3C0A801C\n\t.word 0x8D435B20\n\t.word 0x00000000\n\t.word 0x8C6300F4\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAE22FFD4\n\t.word 0x96020004\n\t.word 0x8E04FFEE\n\t.word 0x00024042\n\t.word 0x02C81021\n\t.word 0x8C450000\n\t.word 0x0C064828\n\t.word 0x00000000\n\t.word 0xAE22FFE0\n\t.word 0x96020006\n\t.word 0x8E04FFF2\n\t.word 0x00024042\n\t.word 0x02C81021\n\t.word 0x8C450000\n\t.word 0x0C064828\n\t.word 0x00000000\n\t.word 0xAE22FFEC\n\t.word 0x96020008\n\t.word 0x8E04FFF6\n\t.word 0x00024042\n\t.word 0x02C81021\n\t.word 0x8C450000\n\t.word 0x0C064828\n\t.word 0x00000000\n\t.word 0xAE22FFF8\n\t.word 0x9602FFFA\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x9602FFFC\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x9602FFFE\n\t.word 0x02E02821\n\t.word 0xA622FFF4\n\t.word 0x96020000\n\t.word 0x3C0A801C\n\t.word 0xA6220000\n\t.word 0x8D425B20\n\t.word 0x26F70034\n\t.word 0x8C4400F8\n\t.word 0x0C013561\n\t.word 0x26310034\n\t.L80199EF0:\n\t.word 0x26100024\n\t.word 0x8FAA0010\n\t.word 0x27DE0024\n\t.word 0x254AFFFF\n\t.word 0x1D40FFA0\n\t.word 0xAFAA0010\n\t.L80199F08:\n\t.word 0x3C02801C\n\t.word 0x8C435B28\n\t.word 0x03C01021\n\t.word 0xAC77007C\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x278 */

__asm__(".globl func_80199F4C\nfunc_80199F4C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB1001C\n\t.word 0x3C11801C\n\t.word 0x8E225B3C\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB00018\n\t.word 0x8C5200B8\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x0C0645D7\n\t.word 0x00000000\n\t.word 0x86440002\n\t.word 0x0C0645D7\n\t.word 0x00409821\n\t.word 0x86440004\n\t.word 0x0C0645D7\n\t.word 0x00408021\n\t.word 0x8E660018\n\t.word 0x8E030014\n\t.word 0x8C440014\n\t.word 0x00709021\n\t.word 0x00822021\n\t.word 0x3C02801C\n\t.word 0x8E235B3C\n\t.word 0x8C425B28\n\t.word 0x84710094\n\t.word 0x8C430074\n\t.word 0x18C0002F\n\t.word 0x24690004\n\t.word 0x24880004\n\t.word 0x26470004\n\t.L80199FD0:\n\t.word 0x86450000\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x00451023\n\t.word 0x00510018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L80199FF4:\n\t.word 0x00021203\n\t.word 0x00451021\n\t.word 0xA4620000\n\t.word 0x84E5FFFE\n\t.word 0x8502FFFE\n\t.word 0x00000000\n\t.word 0x00451023\n\t.word 0x00510018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L8019A024:\n\t.word 0x00021203\n\t.word 0x00451021\n\t.word 0xA522FFFE\n\t.word 0x84E50000\n\t.word 0x85020000\n\t.word 0x00000000\n\t.word 0x00451023\n\t.word 0x00510018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L8019A054:\n\t.word 0x00021203\n\t.word 0x00451021\n\t.word 0xA5220000\n\t.word 0x24E70008\n\t.word 0x26520008\n\t.word 0x25080008\n\t.word 0x24840008\n\t.word 0x25290008\n\t.word 0x24C6FFFF\n\t.word 0x1CC0FFD5\n\t.word 0x24630008\n\t.L8019A080:\n\t.word 0x0C064B52\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x8E660018\n\t.word 0x8C520074\n\t.word 0x18C00014\n\t.word 0x26440004\n\t.L8019A0A0:\n\t.word 0x96410000\n\t.word 0x96420002\n\t.word 0x96430004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA4E0000\n\t.word 0x48019800\n\t.word 0x00000000\n\t.word 0xA4810000\n\t.word 0xA4800002\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x1CC0FFEE\n\t.word 0x26520008\n\t.L8019A0EC:\n\t.word 0x3C05801C\n\t.word 0x3C02801C\n\t.word 0x8C445B3C\n\t.word 0x3C034000\n\t.word 0x8C8200CC\n\t.word 0x8CA65B20\n\t.word 0x00431025\n\t.word 0xACC200F0\n\t.word 0x848500C0\n\t.word 0x00000000\n\t.word 0x14A00003\n\t.word 0x3C02801C\n\t.word 0x0806684F\n\t.word 0xACC000F4\n\t.L8019A124:\n\t.word 0x8C425B24\n\t.word 0x00000000\n\t.word 0x8C43004C\n\t.word 0x30A23FFC\n\t.word 0x00431021\n\t.word 0xACC200F4\n\t.L8019A13C:\n\t.word 0x3C02801C\n\t.word 0x8E630008\n\t.word 0x8C425B28\n\t.word 0x00731821\n\t.word 0x8C520074\n\t.L8019A150:\n\t.word 0x84650000\n\t.word 0x3402FFFF\n\t.word 0x10A2002B\n\t.word 0x24020010\n\t.word 0x14A20014\n\t.word 0x24020012\n\t.word 0x84710002\n\t.word 0x00000000\n\t.word 0x1A200023\n\t.word 0x24730004\n\t.word 0x2470000E\n\t.word 0x02402021\n\t.L8019A180:\n\t.word 0x9605FFFA\n\t.word 0x9606FFFC\n\t.word 0x9607FFFE\n\t.word 0x96020000\n\t.word 0x2610000C\n\t.word 0x2673000C\n\t.word 0x2631FFFF\n\t.word 0x0C06688A\n\t.word 0xAFA20010\n\t.word 0x1E20FFF6\n\t.word 0x02402021\n\t.word 0x08066854\n\t.word 0x02601821\n\t.L8019A1B4:\n\t.word 0x14A20014\n\t.word 0x00000000\n\t.word 0x84710002\n\t.word 0x00000000\n\t.word 0x1A20000E\n\t.word 0x24730004\n\t.word 0x24700016\n\t.word 0x02402021\n\t.L8019A1D4:\n\t.word 0x9605FFFA\n\t.word 0x9606FFFC\n\t.word 0x9607FFFE\n\t.word 0x96020000\n\t.word 0x26100018\n\t.word 0x26730018\n\t.word 0x2631FFFF\n\t.word 0x0C06688A\n\t.word 0xAFA20010\n\t.word 0x1E20FFF6\n\t.word 0x02402021\n\t.L8019A200:\n\t.word 0x08066854\n\t.word 0x02601821\n\t.L8019A208:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2DC */

__asm__(".globl func_8019A228\nfunc_8019A228:\n\t.word 0x27BDFFC0\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB60030\n\t.word 0x00A0B021\n\t.word 0xAFB70034\n\t.word 0x00E0B821\n\t.word 0x26240006\n\t.word 0xAFB30024\n\t.word 0x00969821\n\t.word 0xAFB40028\n\t.word 0xAFA60048\n\t.word 0x0086A021\n\t.word 0xAFB00018\n\t.word 0x00978021\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB5002C\n\t.word 0xAFB20020\n\t.word 0x92670000\n\t.word 0x92880000\n\t.word 0x8FBE0050\n\t.word 0x30E50002\n\t.word 0x31020001\n\t.word 0xAFA80010\n\t.word 0x3C08801C\n\t.word 0x00A22825\n\t.word 0x009E9021\n\t.word 0x8D035B28\n\t.word 0x92150000\n\t.word 0x92480000\n\t.word 0x8C66007C\n\t.word 0x24020003\n\t.word 0x10A2000B\n\t.word 0xAFA80014\n\t.word 0x02362021\n\t.word 0x8FA80048\n\t.word 0x34E20002\n\t.word 0xA2620000\n\t.word 0x92820000\n\t.word 0x02282821\n\t.word 0x34420001\n\t.word 0x0C0668F7\n\t.word 0xA2820000\n\t.word 0x00403021\n\t.L8019A2DC:\n\t.word 0x8FA80014\n\t.word 0x32A20008\n\t.word 0x31030004\n\t.word 0x00432825\n\t.word 0x2402000C\n\t.word 0x10A2000B\n\t.word 0x02372021\n\t.word 0x92020000\n\t.word 0x00000000\n\t.word 0x34420008\n\t.word 0xA2020000\n\t.word 0x92420000\n\t.word 0x023E2821\n\t.word 0x34420004\n\t.word 0x0C0668F7\n\t.word 0xA2420000\n\t.word 0x00403021\n\t.L8019A320:\n\t.word 0x92620000\n\t.word 0x02362021\n\t.word 0x34420004\n\t.word 0xA2620000\n\t.word 0x92020000\n\t.word 0x02372821\n\t.word 0x34420001\n\t.word 0x0C0668F7\n\t.word 0xA2020000\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x31030008\n\t.word 0x8FA80014\n\t.word 0x00403021\n\t.word 0x31020002\n\t.word 0x00622825\n\t.word 0x2402000A\n\t.word 0x10A2000C\n\t.word 0x023E2821\n\t.word 0x8FA80048\n\t.word 0x92820000\n\t.word 0x02282021\n\t.word 0x34420008\n\t.word 0xA2820000\n\t.word 0x92420000\n\t.word 0x00000000\n\t.word 0x34420002\n\t.word 0x0C0668F7\n\t.word 0xA2420000\n\t.word 0x00403021\n\t.L8019A398:\n\t.word 0x3C08801C\n\t.word 0x8D025B28\n\t.word 0x00000000\n\t.word 0xAC46007C\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

__asm__(".globl func_8019A3DC\nfunc_8019A3DC:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0xAFB00010\n\t.word 0x00C08021\n\t.word 0xAFBF0014\n\t.word 0x34020003\n\t.word 0xA2020003\n\t.word 0x3C02801C\n\t.word 0x8C435B20\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8CE20000\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAE02000C\n\t.word 0x8C6400F4\n\t.word 0x00000000\n\t.word 0x1480000C\n\t.word 0x00000000\n\t.word 0x94E40004\n\t.word 0x94A20004\n\t.word 0x02002821\n\t.word 0x00822021\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00042143\n\t.word 0x8C42004C\n\t.word 0x00042080\n\t.word 0x0806691A\n\t.word 0x00822021\n\t.L8019A464:\n\t.word 0x02002821\n\t.L8019A468:\n\t.word 0x0C013561\n\t.word 0x00000000\n\t.word 0x26020010\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_8019A488\nfunc_8019A488:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801C\n\t.word 0x8EA45B3C\n\t.word 0x3C03801C\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9082001B\n\t.word 0x8C635B30\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C510060\n\t.word 0x8C9000B8\n\t.word 0x96220000\n\t.word 0x24630084\n\t.word 0x34421000\n\t.word 0xA6220000\n\t.word 0x9082001B\n\t.word 0x86070006\n\t.word 0x000210C0\n\t.word 0x00621821\n\t.word 0x84620000\n\t.word 0x86050004\n\t.word 0x00472023\n\t.word 0x00850018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L8019A510:\n\t.word 0x84620002\n\t.word 0x86060008\n\t.word 0x0087A021\n\t.word 0x00462023\n\t.word 0x00850018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L8019A538:\n\t.word 0x84620004\n\t.word 0x8603000A\n\t.word 0x00869021\n\t.word 0x00432023\n\t.word 0x00850018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L8019A55C:\n\t.word 0x00022203\n\t.word 0x00839821\n\t.word 0x02872023\n\t.word 0x00840018\n\t.word 0x00001012\n\t.word 0x02462023\n\t.word 0x00000000\n\t.word 0x00840018\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00432021\n\t.word 0x00420018\n\t.word 0x8602000A\n\t.word 0x00001812\n\t.word 0x02622023\n\t.word 0x00000000\n\t.word 0x00840018\n\t.word 0x00002812\n\t.word 0x0C00FD29\n\t.word 0x00652021\n\t.word 0x86030002\n\t.word 0x00402021\n\t.word 0x0083102A\n\t.word 0x1040001D\n\t.word 0x00642023\n\t.word 0x86020000\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019A5E8:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019A600:\n\t.word 0x00002012\n\t.word 0x8EA25B3C\n\t.word 0x00000000\n\t.word 0x84420094\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L8019A62C:\n\t.word 0x02449021\n\t.L8019A630:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0xA634001C\n\t.word 0xA632001E\n\t.word 0xA6330020\n\t.word 0x86050004\n\t.word 0x8C425B3C\n\t.word 0x8C635B30\n\t.word 0x9042001B\n\t.word 0x24630120\n\t.word 0x000210C0\n\t.word 0x00621821\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x00450018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L8019A67C:\n\t.word 0x00021203\n\t.word 0xA6220094\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00450018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L8019A6A0:\n\t.word 0x00021203\n\t.word 0xA6220096\n\t.word 0x84620004\n\t.word 0x00000000\n\t.word 0x00450018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L8019A6C4:\n\t.word 0x00021203\n\t.word 0xA6220098\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x26C */

void func_8019A6F4(void) {
}

void func_8019A6FC(void) {
}

void func_8019A704(void) {
}

void func_8019A70C(void) {
}

void func_8019A714(void) {
}

void func_8019A71C(void) {
}

void func_8019A724(void) {
}

__asm__(".globl func_8019A72C\nfunc_8019A72C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x3C17801C\n\t.word 0x8EE55B3C\n\t.word 0xAFBF0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CA200BC\n\t.word 0x00000000\n\t.word 0x144000A1\n\t.word 0x0040A821\n\t.word 0x8CB300B8\n\t.word 0x00000000\n\t.word 0x96710008\n\t.word 0x00000000\n\t.word 0x001120C0\n\t.word 0x00912021\n\t.word 0x000420C0\n\t.word 0x0C064599\n\t.word 0x24840020\n\t.word 0x0040A821\n\t.word 0x8EE35B3C\n\t.word 0x24020001\n\t.word 0xAC7500BC\n\t.word 0xA6B10002\n\t.word 0xA6A20000\n\t.word 0xA6A20004\n\t.word 0x9662000E\n\t.word 0x00000000\n\t.word 0xA6A20008\n\t.word 0x9662000A\n\t.word 0x00000000\n\t.word 0xA6A2000A\n\t.word 0x9662000C\n\t.word 0xA6A0000E\n\t.word 0xA6A2000C\n\t.word 0x96620010\n\t.word 0x00000000\n\t.word 0xA6A20010\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x0C06448F\n\t.word 0xA6A20006\n\t.word 0x3C11801C\n\t.word 0x8E235B20\n\t.word 0x8EE75B3C\n\t.word 0x0040B021\n\t.word 0xAC760098\n\t.word 0x84E80094\n\t.word 0x84F20096\n\t.word 0x84F00098\n\t.word 0x26B40020\n\t.word 0xA6A80020\n\t.word 0xA6920002\n\t.word 0xA6900004\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400011\n\t.word 0x02002821\n\t.word 0x01002021\n\t.word 0x84E60076\n\t.word 0x84E7007E\n\t.word 0x00863021\n\t.word 0x0C06487D\n\t.word 0x02073821\n\t.word 0x02002821\n\t.word 0x26B00068\n\t.word 0x8EE35B3C\n\t.word 0x30420FFF\n\t.word 0xA6020006\n\t.word 0xA6820006\n\t.word 0x8466007A\n\t.word 0x8467007E\n\t.word 0x08066A2B\n\t.word 0x02402021\n\t.L8019A874:\n\t.word 0x01002021\n\t.word 0x86660002\n\t.word 0x86670006\n\t.word 0x00863021\n\t.word 0x0C06487D\n\t.word 0x02073821\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x26B00068\n\t.word 0x30420FFF\n\t.word 0xA6020006\n\t.word 0xA6820006\n\t.word 0x86660004\n\t.word 0x86670006\n\t.L8019A8AC:\n\t.word 0x00863021\n\t.word 0x0C06487D\n\t.word 0x00A73821\n\t.word 0x00409021\n\t.word 0x02402021\n\t.word 0x30820FFF\n\t.word 0xA602000E\n\t.word 0x0C00FB59\n\t.word 0xA682000E\n\t.word 0x8E235B20\n\t.word 0x00000000\n\t.word 0xA46200D2\n\t.word 0x86920006\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x8E235B20\n\t.word 0x02402021\n\t.word 0x0C00FB59\n\t.word 0xA46200D4\n\t.word 0x8E235B20\n\t.word 0x00000000\n\t.word 0xA46200D0\n\t.word 0x3C04801C\n\t.word 0x3C10801C\n\t.word 0x8E065B20\n\t.word 0x24845C4C\n\t.word 0x24C500D0\n\t.word 0x0C0649D2\n\t.word 0x24C600A0\n\t.word 0x8E045B20\n\t.word 0x00408821\n\t.word 0x0C0101A9\n\t.word 0x248400A0\n\t.word 0x86810000\n\t.word 0x86820002\n\t.word 0x86830004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x00002821\n\t.word 0x3C10801C\n\t.word 0x8E025B3C\n\t.word 0x02803021\n\t.word 0x84440090\n\t.word 0x0C066E21\n\t.word 0x02203821\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400004\n\t.word 0x00009021\n\t.word 0x8E025B3C\n\t.word 0x00000000\n\t.word 0x8452008C\n\t.L8019A984:\n\t.word 0x00000000\n\t.word 0x02402821\n\t.word 0x3C02801C\n\t.word 0x26900048\n\t.word 0x8C425B3C\n\t.word 0x02003021\n\t.word 0x84440090\n\t.word 0x0C066E21\n\t.word 0x02203821\n\t.word 0x3C11801C\n\t.word 0x8E235B20\n\t.word 0x00000000\n\t.word 0xAC740068\n\t.word 0xAC70006C\n\t.word 0x96B20000\n\t.word 0x00000000\n\t.word 0xAC720080\n\t.word 0x96A20004\n\t.word 0x00000000\n\t.word 0xAC620078\n\t.word 0x96A40008\n\t.word 0x0C06448F\n\t.word 0x00000000\n\t.word 0x8E235B20\n\t.word 0x08066B67\n\t.word 0xAC62009C\n\t.L8019A9EC:\n\t.word 0x96A40006\n\t.word 0x0C06448F\n\t.word 0x3C10801C\n\t.word 0x8E035B20\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x96A40008\n\t.word 0x0C06448F\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8E045B20\n\t.word 0x8C635B24\n\t.word 0xAC82009C\n\t.word 0x80620045\n\t.word 0x00000000\n\t.word 0x144000DD\n\t.word 0x3C02801C\n\t.word 0x8EE25B3C\n\t.word 0x00000000\n\t.word 0x8443008C\n\t.word 0x00000000\n\t.word 0x0461001C\n\t.word 0x2402FFFE\n\t.word 0x10620008\n\t.word 0x00000000\n\t.word 0x96A2000E\n\t.word 0x96A30002\n\t.word 0x24420001\n\t.word 0x3052FFFF\n\t.word 0x0243182A\n\t.word 0x106002C9\n\t.word 0xA6A2000E\n\t.L8019AA6C:\n\t.word 0x96A20000\n\t.word 0x96A30002\n\t.word 0x00000000\n\t.word 0x0043001B\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019AA88:\n\t.word 0x00001810\n\t.word 0x8E045B20\n\t.word 0x000310C0\n\t.word 0x00431021\n\t.word 0x8EE35B3C\n\t.word 0x000210C0\n\t.word 0x8C6300BC\n\t.word 0x24420020\n\t.word 0x00621821\n\t.word 0x08066B67\n\t.word 0xAC83006C\n\t.L8019AAB4:\n\t.word 0x96A20004\n\t.word 0x96A30002\n\t.word 0x24520001\n\t.word 0x96A20000\n\t.word 0x0243182A\n\t.word 0x24420001\n\t.word 0x10600002\n\t.word 0xA6A20000\n\t.word 0xA6B20004\n\t.L8019AAD8:\n\t.word 0x8EE55B3C\n\t.word 0x00000000\n\t.word 0x8CB500BC\n\t.word 0x8E035B20\n\t.word 0x96B20000\n\t.word 0x00000000\n\t.word 0xAC720080\n\t.word 0x96B10002\n\t.word 0x00000000\n\t.word 0x0251001A\n\t.word 0x16200002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019AB0C:\n\t.word 0x2401FFFF\n\t.word 0x16210004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019AB24:\n\t.word 0x00003810\n\t.word 0x2652FFFF\n\t.word 0x000710C0\n\t.word 0x00471021\n\t.word 0x0251001A\n\t.word 0x16200002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019AB44:\n\t.word 0x2401FFFF\n\t.word 0x16210004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019AB5C:\n\t.word 0x00003810\n\t.word 0x8C760098\n\t.word 0x26B40020\n\t.word 0x000210C0\n\t.word 0x02821021\n\t.word 0xAC62006C\n\t.word 0x8C73006C\n\t.word 0x000710C0\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x02821021\n\t.word 0xAC620068\n\t.word 0x96A20004\n\t.word 0x00000000\n\t.word 0xAC620078\n\t.word 0x96A20010\n\t.word 0x8C740068\n\t.word 0x30420001\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x24A40094\n\t.word 0x02802821\n\t.word 0x0C066DFC\n\t.word 0x02603021\n\t.word 0x8E035B20\n\t.word 0x08066AF6\n\t.word 0xAC620094\n\t.L8019ABC8:\n\t.word 0x26C40094\n\t.word 0x02802821\n\t.word 0x0C066D88\n\t.word 0x02603021\n\t.L8019ABD8:\n\t.word 0x3C12801C\n\t.word 0x3C04801C\n\t.word 0x8E465B20\n\t.word 0x24845C4C\n\t.word 0x24C500E0\n\t.word 0x0C0649D2\n\t.word 0x24C600A0\n\t.word 0x8E445B20\n\t.word 0x00408821\n\t.word 0x0C0101A9\n\t.word 0x248400A0\n\t.word 0x86810000\n\t.word 0x86820002\n\t.word 0x86830004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400024\n\t.word 0x02603021\n\t.word 0x3C10801C\n\t.word 0x8E025B3C\n\t.word 0x8E435B20\n\t.word 0x84440090\n\t.word 0x8C650094\n\t.word 0x0C066E21\n\t.word 0x02203821\n\t.word 0x00004021\n\t.word 0x26660004\n\t.word 0x8E025B3C\n\t.word 0x86630000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x00839023\n\t.word 0x86630002\n\t.word 0x84440098\n\t.word 0x86620004\n\t.word 0x00A38823\n\t.word 0x00823823\n\t.L8019AC7C:\n\t.word 0x96620000\n\t.word 0x25080001\n\t.word 0x00521021\n\t.word 0xA6620000\n\t.word 0x26730008\n\t.word 0x94C2FFFE\n\t.word 0x94C30000\n\t.word 0x00511021\n\t.word 0x00671821\n\t.word 0xA4C2FFFE\n\t.word 0xA4C30000\n\t.word 0x29020009\n\t.word 0x1440FFF3\n\t.word 0x24C60008\n\t.word 0x08066B68\n\t.word 0x3C02801C\n\t.L8019ACBC:\n\t.word 0x3C10801C\n\t.word 0x8E025B3C\n\t.word 0x00000000\n\t.word 0x84440090\n\t.word 0x8445008C\n\t.word 0x0C066E21\n\t.word 0x02203821\n\t.word 0x86720000\n\t.word 0x8E035B3C\n\t.word 0x00121400\n\t.word 0xA4720094\n\t.word 0xAC62005C\n\t.word 0x86710002\n\t.word 0x00000000\n\t.word 0x00111400\n\t.word 0xA4710096\n\t.word 0xAC620060\n\t.word 0x86670004\n\t.word 0x00000000\n\t.word 0x00071400\n\t.word 0xA4670098\n\t.word 0xAC620064\n\t.word 0x86C20094\n\t.word 0x00000000\n\t.word 0x00529023\n\t.word 0x02520018\n\t.word 0x86C20096\n\t.word 0x00009012\n\t.word 0x00518823\n\t.word 0x00000000\n\t.word 0x02310018\n\t.word 0x86C20098\n\t.word 0x00008812\n\t.word 0x00473823\n\t.word 0x00000000\n\t.word 0x00E70018\n\t.word 0x02512021\n\t.word 0x00003812\n\t.word 0x0C00FD29\n\t.word 0x00872021\n\t.word 0x86C3008E\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x14600006\n\t.word 0x00000000\n\t.word 0x8E035B3C\n\t.word 0x00000000\n\t.word 0x9462004A\n\t.word 0x08066B66\n\t.word 0x34420001\n\t.L8019AD84:\n\t.word 0x8E035B3C\n\t.word 0x00000000\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x3042FFFE\n\t.L8019AD98:\n\t.word 0xA462004A\n\t.L8019AD9C:\n\t.word 0x3C02801C\n\t.L8019ADA0:\n\t.word 0x8C435B3C\n\t.word 0x00000000\n\t.word 0x8C7500BC\n\t.word 0x00000000\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x3C02801C\n\t.word 0x8463008E\n\t.word 0x08066B75\n\t.word 0x00000000\n\t.L8019ADD0:\n\t.word 0x86C3008C\n\t.L8019ADD4:\n\t.word 0x8C425B20\n\t.word 0x00031900\n\t.word 0xAC430090\n\t.word 0x3C11801C\n\t.word 0x3C10801C\n\t.word 0x8E235B20\n\t.word 0x8E025B28\n\t.word 0x8C670090\n\t.word 0x8C76009C\n\t.word 0x8C420074\n\t.word 0x86C40094\n\t.word 0x86C80096\n\t.word 0x86C90098\n\t.word 0x86C5008C\n\t.word 0x86CA008E\n\t.word 0x86CB0090\n\t.word 0x24420100\n\t.word 0xAC620084\n\t.word 0x00403021\n\t.word 0x96A2000A\n\t.word 0x00084200\n\t.word 0x00882025\n\t.word 0x00094C00\n\t.word 0x00892025\n\t.word 0x3C080200\n\t.word 0x00882025\n\t.word 0x000A5200\n\t.word 0x00AA2825\n\t.word 0x000B5C00\n\t.word 0xAC6200F0\n\t.word 0x96A2000C\n\t.word 0x00AB2825\n\t.word 0xAC6200F4\n\t.word 0x96A20002\n\t.word 0x00A82825\n\t.word 0x0C066E90\n\t.word 0xAC6200F8\n\t.word 0x0C064C79\n\t.word 0x00009021\n\t.word 0x96A20000\n\t.word 0x96A30002\n\t.word 0x00000000\n\t.word 0x0043001B\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019AE8C:\n\t.word 0x00002010\n\t.word 0x8E055B28\n\t.word 0x02208021\n\t.word 0x3C03801C\n\t.word 0x8C635B3C\n\t.word 0x8CB1007C\n\t.word 0x8C6300BC\n\t.word 0x000410C0\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x24420020\n\t.word 0x00621821\n\t.word 0x8E025B20\n\t.word 0x0060A021\n\t.word 0xAC54006C\n\t.word 0x8CB30074\n\t.L8019AECC:\n\t.word 0x02802021\n\t.word 0x02602821\n\t.word 0x26940008\n\t.word 0x8E065B20\n\t.word 0x26520001\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0xAE620004\n\t.word 0x2A420009\n\t.word 0x1440FFF5\n\t.word 0x26730008\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C455B20\n\t.word 0x8C645B3C\n\t.word 0xACA0007C\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C033800\n\t.word 0x00431025\n\t.word 0xACA20060\n\t.word 0x84820092\n\t.word 0x3C03E100\n\t.word 0x00431025\n\t.word 0xACA20064\n\t.word 0x96A30004\n\t.word 0x00000000\n\t.word 0xACA30088\n\t.word 0x96A2000E\n\t.word 0x8CB60084\n\t.word 0x10400005\n\t.word 0x00409021\n\t.word 0x001210C0\n\t.word 0x02C2B021\n\t.word 0x00721023\n\t.word 0xACA20088\n\t.L8019AF64:\n\t.word 0x3C02801C\n\t.L8019AF68:\n\t.word 0x8C455B20\n\t.word 0x00000000\n\t.word 0x8CA3007C\n\t.word 0x8CA20088\n\t.word 0x24640001\n\t.word 0x0044102A\n\t.word 0x1440017E\n\t.word 0xACA4007C\n\t.word 0x96A20000\n\t.word 0x96A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019AFA4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019AFBC:\n\t.word 0x00003810\n\t.word 0x00801021\n\t.word 0x3C03801C\n\t.word 0x8C635B3C\n\t.word 0x30520001\n\t.word 0x8C6300BC\n\t.word 0x000710C0\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x24420020\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x0060A021\n\t.word 0xACB40068\n\t.word 0x8C430074\n\t.word 0x001211C0\n\t.word 0x16400005\n\t.word 0x00629821\n\t.word 0x24620080\n\t.word 0xACA30070\n\t.word 0x08066C09\n\t.word 0xACA20074\n\t.L8019B018:\n\t.word 0x24620080\n\t.word 0xACA30074\n\t.word 0xACA20070\n\t.L8019B024:\n\t.word 0x00009021\n\t.L8019B028:\n\t.word 0x96810000\n\t.word 0x96820002\n\t.word 0x96830004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA6E0000\n\t.word 0x26620004\n\t.word 0x48019800\n\t.word 0x00000000\n\t.word 0xA4410000\n\t.word 0x26730008\n\t.word 0x26520001\n\t.word 0x2A420009\n\t.word 0x1440FFED\n\t.word 0x26940008\n\t.word 0x3C10801C\n\t.word 0x8E035B20\n\t.word 0x00000000\n\t.word 0x8C730070\n\t.word 0x8C740074\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820008\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820018\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620008\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620018\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684000C\n\t.word 0x9682001C\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662000C\n\t.word 0x9663001C\n\t.word 0x00822021\n\t.word 0x0C066D6F\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E035B20\n\t.word 0x00000000\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820020\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620010\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620020\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x96840014\n\t.word 0x96820024\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620014\n\t.word 0x96630024\n\t.word 0x00822021\n\t.word 0x0C066D6F\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E025B20\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820018\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620018\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684001C\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662001C\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C066D6F\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E025B20\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820020\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620020\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x96840024\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620024\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C066D6F\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E035B20\n\t.word 0x00000000\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820028\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820038\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620028\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620038\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684002C\n\t.word 0x9682003C\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662002C\n\t.word 0x9663003C\n\t.word 0x00822021\n\t.word 0x0C066D6F\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E035B20\n\t.word 0x00000000\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820030\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820040\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620030\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620040\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x96840034\n\t.word 0x96820044\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620034\n\t.word 0x96630044\n\t.word 0x00822021\n\t.word 0x0C066D6F\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E025B20\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820038\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620038\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684003C\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662003C\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C066D6F\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E025B20\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820040\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620040\n\t.word 0x02202821\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x26D60008\n\t.word 0xAE220028\n\t.word 0x96840044\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620044\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C066D6F\n\t.word 0x00832021\n\t.word 0x08066BDA\n\t.word 0x3C02801C\n\t.L8019B57C:\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x00000000\n\t.word 0xAC51007C\n\t.L8019B58C:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE90 */

__asm__(".globl func_8019B5BC\nfunc_8019B5BC:\n\t.word 0x04810002\n\t.word 0x00A04021\n\t.word 0x24840003\n\t.L8019B5C8:\n\t.word 0x3C02801C\n\t.word 0x8C435B24\n\t.word 0x00041183\n\t.word 0x8C63004C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D050000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD050000\n\t.word 0x8C440000\n\t.word 0x01064024\n\t.word 0x00872024\n\t.word 0x00882025\n\t.word 0xAC440000\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

extern s32 func_801921F4(s16, s16, s16, s16);
extern s16 func_8019B760(s16, s32, s16);
extern s32 rsin(s16);
extern s32 rcos(s16);

void func_8019B620(u8 *arg0, u8 *arg1, u8 *arg2) {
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

    *(s16 *)(arg2 + 6) = func_8019B760(*(s16 *)(arg1 + 6), func_801921F4(s7, *(s16 *)(arg1 + 4), *(s16 *)arg0, s3), *(s16 *)(D_801C5B3C + 0x8E));
    v = func_8019B760(*(s16 *)(arg1 + 0xE), func_801921F4(s2, s5, s4, s3), *(s16 *)(D_801C5B3C + 0x8E));
    *(s16 *)(arg2 + 0xE) = v;
    base = D_801C5B20;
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

__asm__(".globl func_8019B760\nfunc_8019B760:\n\t.word 0x30840FFF\n\t.word 0x30A50FFF\n\t.word 0x00A01821\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00641023\n\t.word 0x24631000\n\t.word 0x00641023\n\t.L8019B780:\n\t.word 0x28420800\n\t.word 0x1440000D\n\t.word 0x00A01821\n\t.word 0x00861023\n\t.word 0x30440FFF\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00641023\n\t.word 0x24631000\n\t.word 0x00641023\n\t.L8019B7A8:\n\t.word 0x28420800\n\t.word 0x1040000E\n\t.word 0x00000000\n\t.word 0x08066DFA\n\t.word 0x00602021\n\t.L8019B7BC:\n\t.word 0x00861021\n\t.word 0x30440FFF\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00641023\n\t.word 0x24631000\n\t.word 0x00641023\n\t.L8019B7D8:\n\t.word 0x28420800\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x00602021\n\t.L8019B7E8:\n\t.word 0x03E00008\n\t.word 0x30820FFF"); /* 0x90 */

__asm__(".globl func_8019B7F0\nfunc_8019B7F0:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84AB0000\n\t.word 0x84830000\n\t.word 0x00000000\n\t.word 0x006B3823\n\t.word 0x00E70018\n\t.word 0x84AA0002\n\t.word 0x84880002\n\t.word 0x00005812\n\t.word 0x010A3023\n\t.word 0x00000000\n\t.word 0x00C60018\n\t.word 0x84A90004\n\t.word 0x84850004\n\t.word 0x00005012\n\t.word 0x3C02801C\n\t.word 0x00A92023\n\t.word 0x00840018\n\t.word 0x8C425B20\n\t.word 0x00000000\n\t.word 0xA44300F0\n\t.word 0x244300F0\n\t.word 0xA4680002\n\t.word 0xA4650004\n\t.word 0xA44700E0\n\t.word 0x244200E0\n\t.word 0xA4460002\n\t.word 0xA4440004\n\t.word 0x016A2021\n\t.word 0x00004812\n\t.word 0x0C00FD29\n\t.word 0x00892021\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_8019B884\nfunc_8019B884:\n\t.word 0x27BDFFC0\n\t.word 0xAFB60030\n\t.word 0x3C16801C\n\t.word 0xAFB30024\n\t.word 0x8ED35B20\n\t.word 0xAFB40028\n\t.word 0x0080A021\n\t.word 0xAFB5002C\n\t.word 0x00C0A821\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x96A80006\n\t.word 0x00A01821\n\t.word 0xA7A80010\n\t.word 0x96A8000E\n\t.word 0x267200F0\n\t.word 0x10E00003\n\t.word 0xA7A80012\n\t.word 0x00141027\n\t.word 0x24540001\n\t.L8019B8E4:\n\t.word 0x02402021\n\t.word 0x02A02821\n\t.word 0x266600FC\n\t.word 0x0003B823\n\t.word 0xA66000F0\n\t.word 0xA6400002\n\t.word 0x0C010339\n\t.word 0xA6570004\n\t.word 0x02402021\n\t.word 0xA67400F0\n\t.word 0xA6400002\n\t.word 0xA6570004\n\t.word 0x8EC65B20\n\t.word 0x26A50008\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0x0014F023\n\t.word 0xA67E00F0\n\t.word 0x8EC65B20\n\t.word 0x26A50010\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x00141040\n\t.word 0x00541021\n\t.word 0x00021240\n\t.word 0x04410002\n\t.word 0x02402021\n\t.word 0x24420FFF\n\t.L8019B958:\n\t.word 0x00028303\n\t.word 0xA67000F0\n\t.word 0x8EC65B20\n\t.word 0x26A50018\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0x00108823\n\t.word 0xA67100F0\n\t.word 0x8EC65B20\n\t.word 0x26A50020\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA66000F0\n\t.word 0xA6540002\n\t.word 0xA6570004\n\t.word 0x8EC65B20\n\t.word 0x26A50028\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA65E0002\n\t.word 0x8EC65B20\n\t.word 0x26A50030\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA6500002\n\t.word 0x8EC65B20\n\t.word 0x26A50038\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA4910002\n\t.word 0x8EC65B20\n\t.word 0x26A50040\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x97A80010\n\t.word 0x00000000\n\t.word 0xA6A80006\n\t.word 0x97A80012\n\t.word 0x00000000\n\t.word 0xA6A8000E\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1BC */

__asm__(".globl func_8019BA40\nfunc_8019BA40:\n\t.word 0x3C0B3A00\n\t.word 0x488B3000\n\t.word 0x00C04021\n\t.word 0x3C0602FF\n\t.word 0x3C02801C\n\t.word 0x34C6FFFF\n\t.word 0x00862024\n\t.word 0x3C033800\n\t.word 0x00832025\n\t.word 0x00A62824\n\t.word 0x00A32825\n\t.word 0x8C425B20\n\t.word 0x2406003A\n\t.word 0x244A00E0\n\t.word 0x8C4700F0\n\t.word 0x244900E4\n\t.word 0xAC4400E0\n\t.word 0x10E00038\n\t.word 0xAC4500E4\n\t.word 0x24021000\n\t.word 0x0047001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019BAA0:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019BAB8:\n\t.word 0x00002812\n\t.word 0x18E0002A\n\t.word 0x00001821\n\t.word 0x25040007\n\t.L8019BAC8:\n\t.word 0x48834000\n\t.word 0x914C0000\n\t.word 0x914D0001\n\t.word 0x914E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA10C0000\n\t.word 0xA10D0001\n\t.word 0xA10E0002\n\t.word 0xA086FFFC\n\t.word 0x48834000\n\t.word 0x912C0000\n\t.word 0x912D0001\n\t.word 0x912E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x25020004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0xA0860000\n\t.word 0x24840008\n\t.word 0x25080008\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD9\n\t.word 0x00651821\n\t.L8019BB68:\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x00000000\n\t.word 0x8C4400F4\n\t.word 0x8C4300F0\n\t.word 0x00000000\n\t.word 0x00833823\n\t.word 0x8C4300E0\n\t.word 0x8C4200E4\n\t.word 0x18E00006\n\t.word 0x00000000\n\t.L8019BB94:\n\t.word 0xAD030000\n\t.word 0xAD020004\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFFC\n\t.word 0x25080008\n\t.L8019BBA8:\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00623823\n\t.word 0x10E0003A\n\t.word 0x3C02801C\n\t.word 0x24031000\n\t.word 0x00601021\n\t.word 0x0047001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019BBE4:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019BBFC:\n\t.word 0x00002812\n\t.word 0x18E0002B\n\t.word 0x3C02801C\n\t.word 0x25040007\n\t.L8019BC0C:\n\t.word 0x48834000\n\t.word 0x914C0000\n\t.word 0x914D0001\n\t.word 0x914E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA10C0000\n\t.word 0xA10D0001\n\t.word 0xA10E0002\n\t.word 0xA086FFFC\n\t.word 0x48834000\n\t.word 0x912C0000\n\t.word 0x912D0001\n\t.word 0x912E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x25020004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0xA0860000\n\t.word 0x24840008\n\t.word 0x25080008\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD9\n\t.word 0x00651823\n\t.word 0x3C02801C\n\t.L8019BCB0:\n\t.word 0x8C425B20\n\t.word 0x00000000\n\t.word 0x8C4700F8\n\t.word 0x00000000\n\t.word 0x18E00007\n\t.word 0x00000000\n\t.word 0x3C023A00\n\t.L8019BCCC:\n\t.word 0xAD020000\n\t.word 0xAD020004\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFFC\n\t.word 0x25080008\n\t.L8019BCE0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A8 */

__asm__(".globl func_8019BCE8\nfunc_8019BCE8:\n\t.word 0x27BDFFD0\n\t.word 0x00002821\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x3C03801C\n\t.word 0xAFB50024\n\t.word 0x0060A821\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C51007C\n\t.word 0x3C02800E\n\t.word 0x90423F78\n\t.word 0x02202021\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x0C0126BF\n\t.word 0x02028021\n\t.word 0x8EA25B24\n\t.word 0x02202821\n\t.word 0x8C44004C\n\t.word 0x24B1000C\n\t.word 0x0C013561\n\t.word 0x24840004\n\t.word 0x3C04801C\n\t.word 0x3C0500E0\n\t.word 0x8C825B20\n\t.word 0x96030000\n\t.word 0x8C5200F0\n\t.word 0x8C5400F4\n\t.word 0x34A50040\n\t.word 0xA44300F8\n\t.word 0x96030002\n\t.word 0x00808021\n\t.word 0xAC4500FC\n\t.word 0xA44300FA\n\t.L8019BD9C:\n\t.word 0x02202021\n\t.word 0x02403021\n\t.word 0x8E055B20\n\t.word 0x02803821\n\t.word 0x0C0135D5\n\t.word 0x24A500F8\n\t.word 0x8EA25B24\n\t.word 0x26520040\n\t.word 0x8C44004C\n\t.word 0x02202821\n\t.word 0x0C013561\n\t.word 0x24840004\n\t.word 0x8E035B20\n\t.word 0x26730001\n\t.word 0x8C6200F8\n\t.word 0x00000000\n\t.word 0x24420040\n\t.word 0xAC6200F8\n\t.word 0x2A620005\n\t.word 0x1440FFEC\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x0C0126BF\n\t.word 0x24050001\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00000000\n\t.word 0x8C44004C\n\t.word 0x02202821\n\t.word 0x0C013561\n\t.word 0x24840004\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x2631000C\n\t.word 0xAC51007C\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x168 */

__asm__(".globl func_8019BE50\nfunc_8019BE50:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801C\n\t.word 0x8C465B3C\n\t.word 0x3C07801C\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CC300B8\n\t.word 0x8CE55B20\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0xACA20090\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0xACA40094\n\t.word 0x8CC200C4\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x00009021\n\t.word 0x2402FFFF\n\t.word 0xACC200C4\n\t.word 0x8CA20090\n\t.word 0x8CA30094\n\t.word 0xACA200F0\n\t.word 0x08067005\n\t.word 0xACA300F4\n\t.L8019BEC4:\n\t.word 0x3C02801C\n\t.word 0x8C435B28\n\t.word 0x8CA20090\n\t.word 0x02409821\n\t.word 0x304203C0\n\t.word 0x00021183\n\t.word 0x8C71007C\n\t.word 0x30830100\n\t.word 0x00031903\n\t.word 0x84C40092\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x34420100\n\t.word 0xACA20080\n\t.word 0x8CC200CC\n\t.word 0x3C032E00\n\t.word 0x00431025\n\t.word 0xACA20084\n\t.word 0x84C20094\n\t.word 0x00E0A021\n\t.word 0xACA20060\n\t.word 0x84C20096\n\t.word 0x26300024\n\t.word 0xACA20064\n\t.L8019BF24:\n\t.word 0x34020009\n\t.word 0xA2220003\n\t.word 0x8E835B20\n\t.word 0x00000000\n\t.word 0x8C620084\n\t.word 0x00000000\n\t.word 0xAE02FFE0\n\t.word 0x94620080\n\t.word 0x00000000\n\t.word 0xA602FFF2\n\t.word 0x94620060\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xA602FFF4\n\t.word 0xA602FFE4\n\t.word 0x94620060\n\t.word 0x02202821\n\t.word 0x24420040\n\t.word 0x02421021\n\t.word 0xA602FFFC\n\t.word 0xA602FFEC\n\t.word 0x94620064\n\t.word 0x26310028\n\t.word 0xA602FFEE\n\t.word 0xA602FFE6\n\t.word 0x94630064\n\t.word 0x24020040\n\t.word 0xA602FFF0\n\t.word 0x2402E000\n\t.word 0xA602FFF8\n\t.word 0x2402E040\n\t.word 0xA6020000\n\t.word 0x3C02801C\n\t.word 0xA600FFE8\n\t.word 0x8C425B24\n\t.word 0x246300E0\n\t.word 0xA603FFFE\n\t.word 0xA603FFF6\n\t.word 0x8C44004C\n\t.word 0x26730001\n\t.word 0x0C013561\n\t.word 0x24840008\n\t.word 0x8E835B20\n\t.word 0x26520040\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620080\n\t.word 0x2A620005\n\t.word 0x1440FFCE\n\t.word 0x26100028\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C445B28\n\t.word 0x8C625B20\n\t.word 0xAC91007C\n\t.word 0x8C430090\n\t.word 0x8C440094\n\t.word 0xAC4300F0\n\t.word 0xAC4400F4\n\t.L8019C014:\n\t.word 0x0C066F3A\n\t.word 0x00000000\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_8019C040(void) {
}

void func_8019C048(void) {
}

__asm__(".globl func_8019C050\nfunc_8019C050:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E225B3C\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8C4200BC\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x3C02800E\n\t.word 0x0C064599\n\t.word 0x24040100\n\t.word 0x8E235B3C\n\t.word 0x00000000\n\t.word 0xAC6200BC\n\t.word 0x3C02800E\n\t.L8019C09C:\n\t.word 0x90423F78\n\t.word 0x3C03801C\n\t.word 0x24420001\n\t.word 0x30420001\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x02028021\n\t.word 0x8C625B28\n\t.word 0x8E235B3C\n\t.word 0x8C450074\n\t.word 0x8E020000\n\t.word 0x8C7400B8\n\t.word 0xACA20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xACA20004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xACA20008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xACA2000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xACA20010\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xACA20014\n\t.word 0x8E020018\n\t.word 0x3C13801C\n\t.word 0xACA20018\n\t.word 0x8E625B24\n\t.word 0x8E235B3C\n\t.word 0x80420041\n\t.word 0x8C7200BC\n\t.word 0x96830002\n\t.word 0x000211C0\n\t.word 0x02429021\n\t.word 0xA4A30008\n\t.word 0xA4A30000\n\t.word 0x96820004\n\t.word 0x02402021\n\t.word 0xA4A2000A\n\t.word 0xA4A20002\n\t.word 0x96830006\n\t.word 0x240200E0\n\t.word 0xA4A20006\n\t.word 0x24020101\n\t.word 0xA4A20016\n\t.word 0x24020001\n\t.word 0xA4A30004\n\t.word 0x0C0126DE\n\t.word 0xACA20018\n\t.word 0x26510040\n\t.word 0x02202021\n\t.word 0x0C0126DE\n\t.word 0x02002821\n\t.word 0x02202821\n\t.word 0x8E625B24\n\t.word 0x96840000\n\t.word 0x8C42004C\n\t.word 0x30843FFC\n\t.word 0x0C013561\n\t.word 0x00442021\n\t.word 0x8E625B24\n\t.word 0x00000000\n\t.word 0x8C44004C\n\t.word 0x02402821\n\t.word 0x0C013561\n\t.word 0x24843FC0\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x19C */

__asm__(".globl func_8019C1EC\nfunc_8019C1EC:\n\t.word 0x27BDFFC0\n\t.word 0x3C02800E\n\t.word 0x90423F78\n\t.word 0x3C03801C\n\t.word 0xAFB00018\n\t.word 0x00608021\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x24420001\n\t.word 0x30420001\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x3C028010\n\t.word 0x2442A5C0\n\t.word 0x00621821\n\t.word 0x84720000\n\t.word 0x84760002\n\t.word 0x3C03801C\n\t.word 0x8C655B3C\n\t.word 0x324203C0\n\t.word 0x00021183\n\t.word 0x32C40100\n\t.word 0x00042103\n\t.word 0x00441025\n\t.word 0x84A30092\n\t.word 0x8E045B20\n\t.word 0x00431025\n\t.word 0x34420100\n\t.word 0xAC820080\n\t.word 0x8CA200CC\n\t.word 0x3C032E00\n\t.word 0x00431025\n\t.word 0x0C064AAA\n\t.word 0xAC820084\n\t.word 0x3C02801C\n\t.word 0x0000B021\n\t.word 0x8C425B28\n\t.word 0x8E035B20\n\t.word 0x8C530074\n\t.word 0x2402FF90\n\t.word 0xA46200C2\n\t.word 0xA46000C4\n\t.word 0x00009021\n\t.L8019C2B8:\n\t.word 0x8E035B20\n\t.word 0x2402FF60\n\t.word 0xA46200C0\n\t.L8019C2C4:\n\t.word 0x8E065B20\n\t.word 0x02602821\n\t.word 0x24C400C0\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0x8E035B20\n\t.word 0x00000000\n\t.word 0x946200C0\n\t.word 0x26520001\n\t.word 0x24420040\n\t.word 0xA46200C0\n\t.word 0x2A420006\n\t.word 0x1440FFF2\n\t.word 0x26730004\n\t.word 0x946200C2\n\t.word 0x26D60001\n\t.word 0x24420038\n\t.word 0xA46200C2\n\t.word 0x2AC20005\n\t.word 0x1440FFE8\n\t.word 0x00009021\n\t.word 0x0000B021\n\t.word 0x3C06801C\n\t.word 0x24030040\n\t.word 0x241E0038\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x02C0B821\n\t.word 0x8C54007C\n\t.word 0x8C530074\n\t.L8019C340:\n\t.word 0x00009021\n\t.word 0x2671001C\n\t.word 0x8CC25B20\n\t.word 0x2690001D\n\t.word 0x8C550080\n\t.L8019C354:\n\t.word 0x34020009\n\t.word 0xA2820003\n\t.word 0x8CC25B20\n\t.word 0x00000000\n\t.word 0x8C420084\n\t.word 0x02802821\n\t.word 0xA615FFF9\n\t.word 0xAE02FFE7\n\t.word 0x8E620000\n\t.word 0x26940028\n\t.word 0xAE02FFEB\n\t.word 0x8E22FFE8\n\t.word 0x26520001\n\t.word 0xAE02FFF3\n\t.word 0x8E22FFFC\n\t.word 0x26B50001\n\t.word 0xAE02FFFB\n\t.word 0x8E220000\n\t.word 0x26730004\n\t.word 0xA200FFFF\n\t.word 0xA200FFEF\n\t.word 0xA2030007\n\t.word 0xA203FFF7\n\t.word 0xA217FFF8\n\t.word 0xA217FFF0\n\t.word 0xA21E0008\n\t.word 0xA21E0000\n\t.word 0xAE020003\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x26310004\n\t.word 0x8C44004C\n\t.word 0x26100028\n\t.word 0xAFA30010\n\t.word 0x0C013561\n\t.word 0xAFA60014\n\t.word 0x2A420005\n\t.word 0x8FA30010\n\t.word 0x8FA60014\n\t.word 0x1440FFD8\n\t.word 0x00000000\n\t.word 0x26730004\n\t.word 0x27DE0038\n\t.word 0x26D60001\n\t.word 0x2AC20004\n\t.word 0x1440FFCD\n\t.word 0x26F70038\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x00000000\n\t.word 0xAC54007C\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x268 */

void func_8019C454(void) {
}

void func_8019C45C(void) {
}

void func_8019C464(void) {
    extern u8 *D_801C5B3C;
    extern s32 D_801C5B40;
    extern void func_801911E8(s32);
    *(u8 *)(D_801C5B3C + 0x18) = 0;
    *(u16 *)(D_801C5B3C + 0x48) = 0;
    func_801911E8(0x4);
    D_801C5B40 += 2;
}

__asm__(".globl func_8019C4A8\nfunc_8019C4A8:\n\t.word 0x3C02801C\n\t.word 0x8C435B3C\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L8019C4E0:\n\t.word 0x3C02801C\n\t.word 0x8C475B20\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L8019C514:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L8019C520:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C02801C\n\t.word 0x8C435B20\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L8019C540:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L8019C54C:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C02801C\n\t.word 0x8C435B20\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L8019C56C:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L8019C578:\n\t.word 0x00042200\n\t.word 0x3C13801C\n\t.word 0x8E625B28\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C10801C\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E025B24\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E025B24\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E625B28\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L8019C690:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

void func_8019C6B0(void) {
}

void func_8019C6B8(void) {
}

void func_8019C6C0(void) {
}

void func_8019C6C8(void) {
}

extern void *func_801929FC(void);
extern void func_8019C9DC(s32);
extern u8 *D_801C5B20;
extern u8 *D_801C5B3C;
void func_8019C6D0(void) {
    u8 *p=D_801C5B20, *q=D_801C5B3C;
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    func_801929FC();
    func_8019C9DC(0);
}

void func_8019C718(void) {
    extern u8 *D_801C5B20;
    extern u8 *D_801C5B3C;
    extern void func_80192AA8(void);
    extern void func_8019C9DC(s32);
    u8 *p = D_801C5B20, *q = D_801C5B3C;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    func_80192AA8();
    func_8019C9DC(0);
}

__asm__(".globl func_8019C760\nfunc_8019C760:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E035B3C\n\t.word 0x8E225B20\n\t.word 0xAFBF0018\n\t.word 0x8C6300BC\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x0C064B52\n\t.word 0xAC43004C\n\t.word 0x8E035B3C\n\t.word 0x8E245B20\n\t.word 0x94620094\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94620096\n\t.word 0x24840020\n\t.word 0xA4820002\n\t.word 0x94620098\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x946200C2\n\t.word 0x0C067277\n\t.word 0xA4820006\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

extern u8 D_801C5CCC[];

void func_8019C7E8(void) {
    u8 *rot;
    s32 value;

    SetRotMatrix(D_801C5CCC);
    SetTransMatrix(D_801C5CCC);
    gte_ldv0(D_801C5B3C + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    rot = D_801C5B20 + 0x20;
    RotMatrix(D_801C5B3C + 0x8C, rot);
    MulMatrix2(D_801C5CCC, rot);
    SetRotMatrix(rot);
    value = *(s32 *)(D_801C5B3C + 0xB8);
    *(s32 *)(D_801C5B20 + 0x48) = value;
    *(s32 *)(D_801C5B20 + 0x44) = value;
    *(s32 *)(D_801C5B20 + 0x40) = value;
    *(s32 *)(D_801C5B20 + 0x4C) = *(s32 *)(D_801C5B3C + 0xBC);
    func_8019C9DC(0);
}

__asm__(".globl func_8019C8CC\nfunc_8019C8CC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E225B3C\n\t.word 0x8E055B20\n\t.word 0xAFBF0018\n\t.word 0x9443008C\n\t.word 0x00003821\n\t.word 0xA4A30090\n\t.word 0x9443008E\n\t.word 0x24A50090\n\t.word 0xA4A00004\n\t.word 0xA4A30002\n\t.word 0x84460090\n\t.word 0x24440094\n\t.word 0x0C064BE0\n\t.word 0x00063100\n\t.word 0x8E025B20\n\t.word 0x8E235B3C\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x8C6300BC\n\t.word 0x00002021\n\t.word 0x0C067277\n\t.word 0xAC43004C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_8019C954\nfunc_8019C954:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E225B3C\n\t.word 0x8E055B20\n\t.word 0xAFBF0018\n\t.word 0x9443008C\n\t.word 0x24070003\n\t.word 0xA4A30090\n\t.word 0x9443008E\n\t.word 0x24A50090\n\t.word 0xA4A00004\n\t.word 0xA4A30002\n\t.word 0x84460090\n\t.word 0x24440094\n\t.word 0x0C064BE0\n\t.word 0x00063100\n\t.word 0x8E025B20\n\t.word 0x8E235B3C\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x8C6300BC\n\t.word 0x00002021\n\t.word 0x0C067277\n\t.word 0xAC43004C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_8019C9DC\nfunc_8019C9DC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C14801C\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C475B28\n\t.word 0x8E845B20\n\t.word 0x8C655B3C\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801C\n\t.word 0x8CA300CC\n\t.word 0x8C425B24\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C06448F\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0645D7\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0645D7\n\t.word 0x00409021\n\t.word 0x8E845B20\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C07801C\n\t.word 0x8CE75B20\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L8019CBD0:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L8019CC54:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E835B20\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L8019CC9C:\n\t.word 0x85840000\n\t.word 0x8DA25B20\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L8019CCCC:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA65B20\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L8019CD04:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L8019CD38:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L8019CD60:\n\t.word 0x1260003F\n\t.word 0x3C02801C\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C02801C\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L8019CDB4:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08067375\n\t.word 0xA4A4FFFE\n\t.L8019CDD0:\n\t.word 0xA4A3FFFE\n\t.L8019CDD4:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x08067398\n\t.word 0x3C02801C\n\t.L8019CE04:\n\t.word 0x19200016\n\t.word 0x3C02801C\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L8019CE14:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0806738D\n\t.word 0xA4A4FFFE\n\t.L8019CE30:\n\t.word 0xA4A3FFFE\n\t.L8019CE34:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L8019CE5C:\n\t.word 0x3C02801C\n\t.L8019CE60:\n\t.word 0x8C425B20\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C07801C\n\t.word 0x8CE75B20\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L8019CED0:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x080673CA\n\t.word 0x004E1020\n\t.L8019CF1C:\n\t.word 0x080673CA\n\t.word 0x01C01021\n\t.L8019CF24:\n\t.word 0x00021083\n\t.L8019CF28:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x08067447\n\t.word 0x3C02801C\n\t.L8019CF48:\n\t.word 0x3C07801C\n\t.word 0x8CE75B20\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L8019CF78:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x080673F5\n\t.word 0x35080002\n\t.L8019CFD0:\n\t.word 0x35080008\n\t.L8019CFD4:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x080673FD\n\t.word 0x35080001\n\t.L8019CFF0:\n\t.word 0x35080004\n\t.L8019CFF4:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08067408\n\t.word 0x004E1020\n\t.L8019D014:\n\t.word 0x08067408\n\t.word 0x01C01021\n\t.L8019D01C:\n\t.word 0x00021083\n\t.L8019D020:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x08067447\n\t.word 0x3C02801C\n\t.L8019D038:\n\t.word 0x3C07801C\n\t.word 0x8CE75B20\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L8019D074:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08067440\n\t.word 0x004E1020\n\t.L8019D0F4:\n\t.word 0x08067440\n\t.word 0x01C01021\n\t.L8019D0FC:\n\t.word 0x00021083\n\t.L8019D100:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C02801C\n\t.L8019D11C:\n\t.word 0x8C425B3C\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C02801C\n\t.word 0x8C445B20\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C07801C\n\t.word 0x8CE75B20\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L8019D178:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L8019D1A0:\n\t.word 0x3C10801C\n\t.word 0x8E045B20\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C03801C\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x24428ECC\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L8019D220:\n\t.word 0x10400002\n\t.word 0x3C03801B\n\t.word 0x24A50028\n\t.L8019D22C:\n\t.word 0x24638DDC\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E035B20\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x08067468\n\t.word 0xAC62006C\n\t.L8019D25C:\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x8C635B28\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

void func_8019D298(void) {
}

void func_8019D2A0(void) {
}

void func_8019D2A8(void) {
}

void func_8019D2B0(void) {
}

void func_8019D2B8(void) {
}

void func_8019D2C0(void) {
}

__asm__(".globl func_8019D2C8\nfunc_8019D2C8:\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C067876\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF5B20\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L8019D310:\n\t.word 0x8DE2007C\n\t.word 0x95C90004\n\t.word 0x95CA0006\n\t.word 0x95CB0008\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60010\n\t.word 0xACA70014\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400032\n\t.L8019D370:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020029\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010006\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A2000\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x8DE70050\n\t.word 0xE8B6000C\n\t.word 0xACA70004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5001C\n\t.L8019D438:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB4\n\t.word 0x25CE000C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_8019D45C\nfunc_8019D45C:\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C067876\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF5B20\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L8019D4A4:\n\t.word 0x8DE2007C\n\t.word 0x95C9000C\n\t.word 0x95CA000E\n\t.word 0x95CB0010\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60010\n\t.word 0xACA70018\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440003E\n\t.L8019D504:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020035\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010008\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3000\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50024\n\t.L8019D5FC:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA8\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C4 */

__asm__(".globl func_8019D620\nfunc_8019D620:\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C067876\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF5B20\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L8019D668:\n\t.word 0x8DE2007C\n\t.word 0x95C9000A\n\t.word 0x95CA000C\n\t.word 0x95CB000E\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400042\n\t.L8019D6C8:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020039\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60012\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20010\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0x3C0A2400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L8019D7D0:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA4\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_8019D7F4\nfunc_8019D7F4:\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C067876\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF5B20\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L8019D83C:\n\t.word 0x8DE2007C\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70014\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440004A\n\t.L8019D89C:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020041\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C6001A\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20018\n\t.word 0x95C6000C\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000E\n\t.word 0x95C80010\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0x3C0A3400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L8019D9C4:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF9C\n\t.word 0x25CE001C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_8019D9E8(void) {
}

void func_8019D9F0(void) {
}

void func_8019D9F8(void) {
}

void func_8019DA00(void) {
}

void func_8019DA08(void) {
}

void func_8019DA10(void) {
}

__asm__(".globl func_8019DA18\nfunc_8019DA18:\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C067876\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF5B20\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L8019DA60:\n\t.word 0x8DE2007C\n\t.word 0x95C80004\n\t.word 0x95C90006\n\t.word 0x95CA0008\n\t.word 0x95CB000A\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40014\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA7001C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440002F\n\t.L8019DAD0:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020025\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A2800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x8DE70050\n\t.word 0xE8B6000C\n\t.word 0xACA70004\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L8019DB8C:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB3\n\t.word 0x25CE000C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x198 */

__asm__(".globl func_8019DBB0\nfunc_8019DBB0:\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C067876\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF5B20\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L8019DBF8:\n\t.word 0x8DE2007C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40018\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA70028\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L8019DC68:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000A\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5002C\n\t.L8019DD6C:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA1\n\t.word 0x25CE0018\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

__asm__(".globl func_8019DD90\nfunc_8019DD90:\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C067876\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF5B20\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L8019DDD8:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L8019DE48:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60016\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20014\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x95C9000A\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0x3C0A2C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xE8B60004\n\t.word 0x24A50028\n\t.L8019DF4C:\n\t.word 0x25CE0018\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA0\n\t.word 0x00000000\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E4 */

__asm__(".globl func_8019DF74\nfunc_8019DF74:\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C067876\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF5B20\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L8019DFBC:\n\t.word 0x8DE2007C\n\t.word 0x95C80018\n\t.word 0x95C9001A\n\t.word 0x95CA001C\n\t.word 0x95CB001E\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40014\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA7002C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400054\n\t.L8019E02C:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x1402004A\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000C\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60022\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20020\n\t.word 0x95C60010\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70012\n\t.word 0x95C80014\n\t.word 0x95C90016\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0xA4A90030\n\t.word 0x3C0A3C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60028\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50034\n\t.L8019E17C:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF8E\n\t.word 0x25CE0024\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

void func_8019E1A0(void) {
}

void func_8019E1A8(void) {
}

void func_8019E1B0(void) {
}

void func_8019E1B8(void) {
}

void func_8019E1C0(void) {
}

void func_8019E1C8(void) {
}

void func_8019E1D0(void) {
}

void func_8019E1D8(s32 arg0) {
    extern u8 *D_801C5B20;
    extern void SetLightMatrix(void *);
    extern void SetColorMatrix(void *);
    extern void SetBackColor(s32, s32, s32);

    *(s32 *)(D_801C5B20 + 0xE0) = 0x1000;
    *(s32 *)(D_801C5B20 + 0xE4) = 0x10000000;
    *(s32 *)(D_801C5B20 + 0xE8) = 0;
    *(s32 *)(D_801C5B20 + 0xEC) = 0x1000;
    *(s32 *)(D_801C5B20 + 0xF0) = 0;
    SetLightMatrix(D_801C5B20 + 0xE0);

    *(s32 *)(D_801C5B20 + 0xE0) = (arg0 & 0xFF) << 5;
    *(s32 *)(D_801C5B20 + 0xE4) = (arg0 & 0xFF00) << 13;
    *(s32 *)(D_801C5B20 + 0xEC) = ((u32)arg0 >> 11) & 0x1FE0;
    SetColorMatrix(D_801C5B20 + 0xE0);

    SetBackColor(0, 0, 0);

    *(s32 *)(D_801C5B20 + 0xE0) = 0x10001000;
    *(s32 *)(D_801C5B20 + 0xE4) = 0x1000;
    gte_ldv0(D_801C5B20 + 0xE0);
}

void func_8019E298(void) {
}

void func_8019E2A0(void) {
}

void func_8019E2A8(void) {
}

void func_8019E2B0(void) {
}

__asm__(".globl func_8019E2B8\nfunc_8019E2B8:\n\t.word 0x27BDFFC0\n\t.word 0xAFB00018\n\t.word 0x3C10801C\n\t.word 0x8E035B3C\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x8C6200BC\n\t.word 0x00000000\n\t.word 0x14400054\n\t.word 0x3C02801C\n\t.word 0x8C7200B8\n\t.word 0x00000000\n\t.word 0x86510000\n\t.word 0x00000000\n\t.word 0x00112100\n\t.word 0x0C064599\n\t.word 0x34840004\n\t.word 0x8E035B3C\n\t.word 0x00408021\n\t.word 0x3C02801C\n\t.word 0xAC7000BC\n\t.word 0xA6110002\n\t.word 0x8C7600CC\n\t.word 0x86460004\n\t.word 0x8C435B20\n\t.word 0x32D700FF\n\t.word 0x32C4FF00\n\t.word 0x00162C02\n\t.word 0x86560002\n\t.word 0x26130004\n\t.word 0xAFA60010\n\t.word 0x86460006\n\t.word 0x0004AA03\n\t.word 0xAFA60014\n\t.word 0x86540008\n\t.word 0x8642000A\n\t.word 0x30BE00FF\n\t.word 0x1A200036\n\t.word 0xAC6200F0\n\t.word 0x26120011\n\t.L8019E374:\n\t.word 0x02C02021\n\t.word 0xA640FFF9\n\t.word 0x0C0645B5\n\t.word 0xA640FFFF\n\t.word 0x8FA40010\n\t.word 0x0C0645B5\n\t.word 0xA6620000\n\t.word 0x8FA40014\n\t.word 0x0C0645B5\n\t.word 0xA642FFF5\n\t.word 0x02802021\n\t.word 0x0C0645B5\n\t.word 0xA642FFF7\n\t.word 0x00578021\n\t.word 0x0C0645B5\n\t.word 0x02802021\n\t.word 0x00551021\n\t.word 0x00021200\n\t.word 0x02028025\n\t.word 0x0C0645B5\n\t.word 0x02802021\n\t.word 0x005E1021\n\t.word 0x00021400\n\t.word 0x02028025\n\t.word 0x24040100\n\t.word 0x3C026800\n\t.word 0x02021025\n\t.word 0x0C0645CB\n\t.word 0xAE42FFFB\n\t.word 0x3C03801C\n\t.word 0x8C635B20\n\t.word 0x00000000\n\t.word 0x8C6300F0\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x1040000C\n\t.word 0x24040040\n\t.word 0x9642FFF9\n\t.word 0x00000000\n\t.word 0x34420001\n\t.word 0x0C0645B5\n\t.word 0xA642FFF9\n\t.word 0x00408021\n\t.word 0x1A000003\n\t.word 0x00101027\n\t.word 0x0806790D\n\t.word 0xA250FFFF\n\t.L8019E430:\n\t.word 0xA2420000\n\t.L8019E434:\n\t.word 0x26520010\n\t.word 0x2631FFFF\n\t.word 0x1E20FFCD\n\t.word 0x26730010\n\t.L8019E444:\n\t.word 0x3C02801C\n\t.L8019E448:\n\t.word 0x8C435B3C\n\t.word 0x3C02801C\n\t.word 0x8C7000BC\n\t.word 0x8C445B20\n\t.word 0x26130004\n\t.word 0xAC930060\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020000\n\t.word 0x947100C0\n\t.word 0x00000000\n\t.word 0x16200003\n\t.word 0x3C02801C\n\t.word 0x08067928\n\t.word 0xAC800064\n\t.L8019E488:\n\t.word 0x8C425B24\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x32233FFC\n\t.word 0x00431021\n\t.word 0xAC820064\n\t.L8019E4A0:\n\t.word 0x0C064A7F\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x86150002\n\t.word 0x8C520074\n\t.word 0x1AA00011\n\t.word 0x3C02801C\n\t.L8019E4C0:\n\t.word 0xCA600000\n\t.word 0xCA610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA4E0000\n\t.word 0x26420004\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x26730010\n\t.word 0x26B5FFFF\n\t.word 0x1EA0FFF2\n\t.word 0x26520008\n\t.word 0x3C02801C\n\t.L8019E500:\n\t.word 0x3C03801C\n\t.word 0x86150002\n\t.word 0x8C425B20\n\t.word 0x8C635B28\n\t.word 0x8C530060\n\t.word 0x8C74007C\n\t.word 0x8C720074\n\t.word 0x1AA0003D\n\t.word 0x3C02801C\n\t.word 0x26700008\n\t.word 0x26930008\n\t.L8019E52C:\n\t.word 0x9602FFFE\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400017\n\t.word 0x00000000\n\t.word 0x92020004\n\t.word 0x00000000\n\t.word 0x1440000C\n\t.word 0x2442FFFF\n\t.word 0x92020005\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x305100FF\n\t.word 0x1E200027\n\t.word 0xA2020005\n\t.word 0x0C0645CB\n\t.word 0x24040040\n\t.word 0xA2000005\n\t.word 0x08067980\n\t.word 0xA2020004\n\t.L8019E57C:\n\t.word 0x305100FF\n\t.word 0x1E200005\n\t.word 0xA2020004\n\t.word 0x0C0645CB\n\t.word 0x24040040\n\t.word 0xA2000004\n\t.word 0xA2020005\n\t.L8019E598:\n\t.word 0x34020002\n\t.word 0xA2820003\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xAE62FFFC\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0xAE620000\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x00000000\n\t.word 0x8C440064\n\t.word 0x00000000\n\t.word 0x14800009\n\t.word 0x02802821\n\t.word 0x3C02801C\n\t.word 0x96430004\n\t.word 0x8C425B24\n\t.word 0x00031C00\n\t.word 0x00031C83\n\t.word 0x8C44004C\n\t.word 0x00038880\n\t.word 0x02242021\n\t.L8019E5F4:\n\t.word 0x0C013561\n\t.word 0x2673000C\n\t.word 0x2694000C\n\t.L8019E600:\n\t.word 0x26100010\n\t.word 0x26B5FFFF\n\t.word 0x1EA0FFC8\n\t.word 0x26520008\n\t.word 0x3C02801C\n\t.L8019E614:\n\t.word 0x8C425B28\n\t.word 0x00000000\n\t.word 0xAC54007C\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x39C */

void func_8019E654(void) {
}

void func_8019E65C(void) {
}

void func_8019E664(void) {
}

void func_8019E66C(void) {
}

void func_8019E674(void) {
}

__asm__(".globl func_8019E67C\nfunc_8019E67C:\n\t.word 0x27BDFFC0\n\t.word 0xAFB1001C\n\t.word 0x3C11801C\n\t.word 0x8E235B3C\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB00018\n\t.word 0x8C6200BC\n\t.word 0x00000000\n\t.word 0x1440001A\n\t.word 0x3C02801C\n\t.word 0x8C7E00B8\n\t.word 0x00000000\n\t.word 0x97D00004\n\t.word 0x00000000\n\t.word 0x001020C0\n\t.word 0x00902023\n\t.word 0x00042080\n\t.word 0x0C064599\n\t.word 0x24840010\n\t.word 0x0040B821\n\t.word 0x8E225B3C\n\t.word 0x26F40010\n\t.word 0x1A000006\n\t.word 0xAC5700BC\n\t.word 0x2402FFFF\n\t.L8019E6FC:\n\t.word 0xA2820018\n\t.word 0x2610FFFF\n\t.word 0x1E00FFFD\n\t.word 0x2694001C\n\t.L8019E70C:\n\t.word 0xA6E00002\n\t.word 0x87C20000\n\t.word 0x00000000\n\t.word 0x005E1021\n\t.word 0xAEE20004\n\t.word 0x3C02801C\n\t.L8019E724:\n\t.word 0x8C425B3C\n\t.word 0x00000000\n\t.word 0x8C5E00B8\n\t.word 0x00000000\n\t.word 0x87C40006\n\t.word 0x8C5700BC\n\t.word 0x0C06448F\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x84B6008C\n\t.word 0x87C2000A\n\t.word 0x00000000\n\t.word 0x00560018\n\t.word 0x84B3008E\n\t.word 0x84B10090\n\t.word 0x3C02801C\n\t.word 0x8C445B20\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x24465B20\n\t.word 0x246300FF\n\t.L8019E778:\n\t.word 0x00031203\n\t.word 0xA48200A0\n\t.word 0x87C20012\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L8019E79C:\n\t.word 0x00021203\n\t.word 0xA48200A2\n\t.word 0x87C2001A\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L8019E7C0:\n\t.word 0x00021203\n\t.word 0xA48200A4\n\t.word 0x87C2000C\n\t.word 0x00000000\n\t.word 0x00560018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L8019E7E4:\n\t.word 0x00021203\n\t.word 0xA48200A8\n\t.word 0x87C20014\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L8019E808:\n\t.word 0x00021203\n\t.word 0xA48200AA\n\t.word 0x87C2001C\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L8019E82C:\n\t.word 0x00021203\n\t.word 0xA48200AC\n\t.word 0x87C2000E\n\t.word 0x00000000\n\t.word 0x00560018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L8019E850:\n\t.word 0x00021203\n\t.word 0xA48200B0\n\t.word 0x87C20016\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L8019E874:\n\t.word 0x00021203\n\t.word 0xA48200B2\n\t.word 0x87C2001E\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L8019E898:\n\t.word 0x00021203\n\t.word 0xA48200B4\n\t.word 0x87C20010\n\t.word 0x00000000\n\t.word 0x00560018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L8019E8BC:\n\t.word 0x00021203\n\t.word 0xA48200B8\n\t.word 0x87C20018\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x8CC30000\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L8019E8E4:\n\t.word 0x00021203\n\t.word 0xA46200BA\n\t.word 0x87C20020\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L8019E908:\n\t.word 0x00021203\n\t.word 0xA46200BC\n\t.word 0x26E20010\n\t.word 0xAC6200E0\n\t.word 0x84B60094\n\t.word 0x97D30004\n\t.word 0x96F10002\n\t.word 0x1AC0006D\n\t.word 0x3C02801C\n\t.word 0x3C12801C\n\t.word 0x3C15801C\n\t.L8019E934:\n\t.word 0x0233001A\n\t.word 0x16600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019E944:\n\t.word 0x2401FFFF\n\t.word 0x16610004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019E95C:\n\t.word 0x00008010\n\t.word 0x8EA25B3C\n\t.word 0x8E435B20\n\t.word 0x8444008C\n\t.word 0x8C6300E0\n\t.word 0x001010C0\n\t.word 0x00501023\n\t.word 0x00028080\n\t.word 0x0C0645B5\n\t.word 0x0203A021\n\t.word 0x8EA45B3C\n\t.word 0x00000000\n\t.word 0x84830094\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x00031A00\n\t.word 0xAE830000\n\t.word 0x8484008E\n\t.word 0x0C0645B5\n\t.word 0x26310001\n\t.word 0x8EA45B3C\n\t.word 0x00000000\n\t.word 0x84830096\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x00031A00\n\t.word 0xAE830004\n\t.word 0x84840090\n\t.word 0x0C0645B5\n\t.word 0x26D6FFFF\n\t.word 0x8EA35B3C\n\t.word 0x00000000\n\t.word 0x84630098\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x8E425B20\n\t.word 0x00031A00\n\t.word 0xAE830008\n\t.word 0x844400A8\n\t.word 0x0C0645B5\n\t.word 0x00000000\n\t.word 0x8E445B20\n\t.word 0x00000000\n\t.word 0x948300A0\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA683000C\n\t.word 0x848400B8\n\t.word 0x0C0645B5\n\t.word 0x00000000\n\t.word 0x8E445B20\n\t.word 0x00000000\n\t.word 0x948300B0\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA683000E\n\t.word 0x848400AA\n\t.word 0x0C0645B5\n\t.word 0x00000000\n\t.word 0x8E445B20\n\t.word 0x00000000\n\t.word 0x948300A2\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA6830010\n\t.word 0x848400BA\n\t.word 0x0C0645B5\n\t.word 0x00000000\n\t.word 0x8E445B20\n\t.word 0x00000000\n\t.word 0x948300B2\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA6830012\n\t.word 0x848400AC\n\t.word 0x0C0645B5\n\t.word 0x00000000\n\t.word 0x8E445B20\n\t.word 0x00000000\n\t.word 0x948300A4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA6830014\n\t.word 0x848400BC\n\t.word 0x0C0645B5\n\t.word 0x00000000\n\t.word 0x8E435B20\n\t.word 0x00000000\n\t.word 0x946300B4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA6830016\n\t.word 0x93C20008\n\t.word 0x1EC0FF98\n\t.word 0xA2820018\n\t.word 0x3C02801C\n\t.L8019EADC:\n\t.word 0x8C425B3C\n\t.word 0xA6F10002\n\t.word 0x845000C0\n\t.word 0x00000000\n\t.word 0x16000005\n\t.word 0x3C02801C\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x08067AC8\n\t.word 0xAC400064\n\t.L8019EB04:\n\t.word 0x3C04801C\n\t.word 0x8C435B24\n\t.word 0x32023FFC\n\t.word 0x8C63004C\n\t.word 0x8C845B20\n\t.word 0x00431021\n\t.word 0xAC820064\n\t.L8019EB20:\n\t.word 0x3C10801C\n\t.word 0x8E025B3C\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C064505\n\t.word 0x00000000\n\t.word 0x00409821\n\t.word 0x0C0101A9\n\t.word 0x02602021\n\t.word 0x0C0101CD\n\t.word 0x02602021\n\t.word 0x3C04801C\n\t.word 0x8C835B20\n\t.word 0x8EE20004\n\t.word 0x00000000\n\t.word 0xAC6200E4\n\t.word 0x3C02801C\n\t.word 0x8C7400E0\n\t.word 0x8C425B28\n\t.word 0x97D60004\n\t.word 0x8C57007C\n\t.word 0x1AC00087\n\t.word 0x3C02801C\n\t.word 0x26920018\n\t.word 0x26E80008\n\t.word 0xAFA80010\n\t.L8019EB88:\n\t.word 0x82420000\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1440007A\n\t.word 0x00000000\n\t.word 0x3C08801C\n\t.word 0x9642FFF4\n\t.word 0x9643FFF6\n\t.word 0x8D155B20\n\t.word 0x00431021\n\t.word 0xA642FFF4\n\t.word 0x00021400\n\t.word 0x8E830000\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0xAE830000\n\t.word 0x9642FFF8\n\t.word 0x9643FFFA\n\t.word 0x8E44FFEC\n\t.word 0x9645FFFE\n\t.word 0x00431021\n\t.word 0xA642FFF8\n\t.word 0x00021400\n\t.word 0x00021303\n\t.word 0x00822021\n\t.word 0x9643FFFC\n\t.word 0x8E42FFF0\n\t.word 0xAE44FFEC\n\t.word 0x00651821\n\t.word 0xA643FFFC\n\t.word 0x00031C00\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE42FFF0\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0x1440000D\n\t.word 0x26B300F0\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA6A200F0\n\t.word 0x8E42FFEC\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA6620002\n\t.word 0x8E42FFF0\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA6620004\n\t.L8019EC50:\n\t.word 0x97C30002\n\t.word 0x24020001\n\t.word 0x1462001E\n\t.word 0x00000000\n\t.word 0x8E42FFEC\n\t.word 0x8E830000\n\t.word 0x00021203\n\t.word 0xA6620002\n\t.word 0x8E42FFF0\n\t.word 0x00038203\n\t.word 0x00021203\n\t.word 0x00028900\n\t.word 0x0C00FB59\n\t.word 0x02202021\n\t.word 0x02020018\n\t.word 0x3C08801C\n\t.word 0x8D025B3C\n\t.word 0x02202021\n\t.word 0x94420094\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0x0C00FB8D\n\t.word 0xA6A200F0\n\t.word 0x02020018\n\t.word 0x3C08801C\n\t.word 0x8D025B3C\n\t.word 0x00000000\n\t.word 0x94420098\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA6620004\n\t.L8019ECD4:\n\t.word 0x34020002\n\t.word 0xA2E20003\n\t.word 0x3C08801C\n\t.word 0x8D065B20\n\t.word 0x8FA50010\n\t.word 0x82420000\n\t.word 0x24C400F0\n\t.word 0x00021080\n\t.word 0x8CD300E4\n\t.word 0x24C600FC\n\t.word 0x00C03821\n\t.word 0x02629821\n\t.word 0x8E700000\n\t.word 0x3C026A00\n\t.word 0x02021025\n\t.word 0x0C010379\n\t.word 0xACA2FFFC\n\t.word 0x3C08801C\n\t.word 0x8D035B20\n\t.word 0x00000000\n\t.word 0x8C640064\n\t.word 0x00000000\n\t.word 0x14800009\n\t.word 0x00408821\n\t.word 0x00111883\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00038880\n\t.word 0x8C44004C\n\t.word 0x02E02821\n\t.word 0x08067B56\n\t.word 0x02242021\n\t.L8019ED54:\n\t.word 0x02E02821\n\t.L8019ED58:\n\t.word 0x0C013561\n\t.word 0x26F7000C\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x2508000C\n\t.word 0xAFA80010\n\t.word 0x92420000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA2420000\n\t.L8019ED80:\n\t.word 0x2652001C\n\t.word 0x26D6FFFF\n\t.word 0x1EC0FF7F\n\t.word 0x2694001C\n\t.word 0x3C02801C\n\t.L8019ED94:\n\t.word 0x8C425B28\n\t.word 0x00000000\n\t.word 0xAC57007C\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x758 */

void func_8019EDD4(void) {
}

void func_8019EDDC(void) {
}

void func_8019EDE4(void) {
}

void func_8019EDEC(void) {
}

void func_8019EDF4(void) {
    extern u8 * D_801C5B3C;
    extern u8 D_801C668C;
    u8 *p;
    u8 *base;

    p = D_801C5B3C;
    base = &D_801C668C;
    SetRotMatrix(base + (((*(u8 *)(p + 0xDE)) & 3) << 5));
}

extern u8 D_801C668C[];

void func_8019EE30(void) {
    u8 *base;
    u8 *dst;
    s32 i;
    s32 scale;

    base = D_801C668C;
    base += (*(u8 *)(D_801C5B3C + 0xDE) & 3) << 5;
    dst = D_801C5B20 + 0xD0;
    for (i = 0; i < 0x14; i += 4) {
        *(s32 *)(dst + i) = *(s32 *)(base + i);
    }
    scale = *(s32 *)(D_801C5B3C + 0xB8) << 4;
    *(s32 *)(D_801C5B20 + 0xF8) = scale;
    *(s32 *)(D_801C5B20 + 0xF4) = scale;
    *(s32 *)(D_801C5B20 + 0xF0) = scale;
    ScaleMatrix((void *)dst, (void *)(D_801C5B20 + 0xF0));
    SetRotMatrix((void *)dst);
}

void func_8019EED8(void) {
}

void func_8019EEE0(void) {
}

void func_8019EEE8(void) {
}

void func_8019EEF0(void) {
    u8 *temp_s2 = D_801C5B20;
    u8 *temp_a0 = temp_s2 + 0xC0;
    void *temp_s0 = func_80191414(*(u16 *)(D_801C5B3C + 0x9C));
    u8 *new_var;
    u8 *temp_s1;

    new_var = D_801C5B20;
    *(s32 *)(temp_a0 + 0x10) = *(s16 *)(D_801C5B3C + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x14) = *(s16 *)(D_801C5B3C + 0x8E) * 0x10;
    temp_s1 = new_var + 0xE0;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(u16 *)(temp_s2 + 0xC0) = 0x400;
    *(u16 *)(temp_a0 + 0x2) = 0;
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801C5B3C + 0x90);
    RotMatrix(temp_a0, temp_s1, D_801C5B3C);
    MulMatrix2(temp_s0, temp_s1);
    ScaleMatrix(temp_s1, temp_s2 + 0xD0);
    SetRotMatrix(temp_s1);
}

extern s32 func_801914A0(u8 *, s32, u8 *);
extern s32 MulMatrix2(s32, s32);

void func_8019EFAC(void) {
    u8 *q;
    u8 *mat;
    s32 ret;
    s32 ret2;

    q = D_801C5B20;
    ret = (s32)func_80191414(*(u16 *)(D_801C5B3C + 0x9C));
    mat = q + 0x20;
    *(s32 *)(mat + 0x10) = *(s16 *)(D_801C5B3C + 0x8C) << 4;
    *(s32 *)(mat + 0x14) = *(s16 *)(D_801C5B3C + 0x8C) << 4;
    *(s32 *)(mat + 0x18) = 0x1000;
    *(s16 *)(q + 0x20) = 0;
    *(u16 *)(mat + 2) = *(u16 *)(D_801C5B3C + 0x8E);
    *(u16 *)(mat + 4) = *(u16 *)(D_801C5B3C + 0x90);
    ret2 = func_801914A0(mat, 1, D_801C5B3C);
    MulMatrix2(ret, ret2);
    ScaleMatrix((void *)ret2, q + 0x30);
    SetRotMatrix((void *)ret2);
}

extern u8 D_801C668C_o3[] __asm__("D_801C668C");
extern void RotMatrix_o3(void *, void *) __asm__("RotMatrix");
extern s32 MulMatrix2_o3(void *, void *) __asm__("MulMatrix2");
extern void ScaleMatrix_o3(void *, void *) __asm__("ScaleMatrix");
extern void SetRotMatrix_o3(void *) __asm__("SetRotMatrix");

void func_8019F060(void) {
    u8 *p;
    u8 *q;
    u8 *a0;
    u8 *s0;
    s32 v;

    p = D_801C5B3C;
    q = D_801C5B20;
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
    v = (s32)(D_801C668C_o3 + (((*(u8 *)(p + 0xDE)) & 3) << 5));
    RotMatrix_o3(a0, s0);
    MulMatrix2_o3((void *)v, s0);
    ScaleMatrix_o3(s0, q + 0xD0);
    SetRotMatrix_o3(s0);
}

__asm__(".globl func_8019F118\nfunc_8019F118:\n\t.word 0x3C07801C\n\t.word 0x8CE25B24\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801C\n\t.word 0x3C02801C\n\t.word 0x8C455B3C\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE25B24\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C064453\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C435B20\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x08067CB7\n\t.word 0xAC620000\n\t.L8019F1F4:\n\t.word 0x14820005\n\t.word 0x3C02801C\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L8019F208:\n\t.word 0x3C02801C\n\t.L8019F20C:\n\t.word 0x8C435B3C\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C11801C\n\t.L8019F21C:\n\t.word 0x8E225B3C\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C064505\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E235B3C\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801B\n\t.word 0x24638EE0\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8E235B3C\n\t.word 0x8C445B20\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C067CBD\n\t.word 0xAC82009C\n\t.L8019F2DC:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_8019F2F4\nfunc_8019F2F4:\n\t.word 0x3C04801C\n\t.word 0x3C02801C\n\t.word 0x8C835B20\n\t.word 0x8C425B28\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C10801C\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L8019F348:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F025B20\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x08067CEF\n\t.word 0x00591025\n\t.L8019F36C:\n\t.word 0x8E035B3C\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F025B20\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x08067CEF\n\t.word 0x00591025\n\t.L8019F39C:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L8019F3BC:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L8019F41C:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L8019F46C:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F025B20\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F025B20\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F085B20\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E025B3C\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x08067D79\n\t.word 0x3045FFFF\n\t.L8019F5D8:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L8019F5E4:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x08067D8A\n\t.word 0x256B0028\n\t.L8019F60C:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L8019F628:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L8019F638:\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

void func_8019F658(void) {
}

void func_8019F660(void) {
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
} SpawnEnt__b14_48;

extern void func_801911E8__b14_48(s32) __asm__("func_801911E8");
extern u8 *D_801C5B3C__b14_48 __asm__("D_801C5B3C");
extern u8 *D_801C5B40__b14_48 __asm__("D_801C5B40");
extern u8 *func_80191664__b14_48(s32) __asm__("func_80191664");

void func_8019F668(void) {
    s32 n;
    u8 *p;
    u8 *a0;
    SpawnEnt__b14_48 *e;

    n = *(s16 *)(D_801C5B40__b14_48 + 2);
    p = func_80191664__b14_48(n * 0x50 + 0x10);
    e = (SpawnEnt__b14_48 *)p;
    *(u32 *)(D_801C5B3C__b14_48 + 0xB8) = (u32)p;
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
    func_801911E8__b14_48(6);
    D_801C5B40__b14_48 += 4;
}


__asm__(".globl func_8019F714\nfunc_8019F714:\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C10801C\n\t.word 0x8E025B40\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C06448F\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C635B28\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C03801C\n\t.word 0x8E025B40\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x08067DE2\n\t.word 0xAE025B40\n\t.L8019F780:\n\t.word 0x3C02801C\n\t.word 0x8C485B3C\n\t.L8019F788:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019F7B0:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019F7C8:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C02801C\n\t.word 0x8C425B40\n\t.word 0x3C03801C\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C635B20\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L8019F828:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C02801C\n\t.word 0x8C435B3C\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C03801C\n\t.L8019F8A8:\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC625B40\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_8019F8CC\nfunc_8019F8CC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C14801C\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E825B24\n\t.word 0x8E235B20\n\t.word 0x8E045B3C\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C064505\n\t.word 0x00000000\n\t.word 0x8E235B20\n\t.word 0x8E045B3C\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C15801C\n\t.word 0x3C02801B\n\t.word 0x24568F0C\n\t.word 0x24B10058\n\t.L8019F988:\n\t.word 0x8E435B20\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E825B24\n\t.word 0xAEB05B40\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x08067F14\n\t.word 0x00000000\n\t.L8019F9F4:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x08067EA4\n\t.word 0xA630FFBA\n\t.L8019FA18:\n\t.word 0x8EA25B40\n\t.word 0x3C03801B\n\t.word 0x84500000\n\t.word 0x8E825B24\n\t.word 0x24638F20\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E845B24\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E425B20\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA35B40\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L8019FA90:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L8019FB4C:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L8019FB58:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L8019FB78:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L8019FB84:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L8019FBA4:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L8019FBB0:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E425B20\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L8019FBEC:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L8019FC34:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L8019FC4C:\n\t.word 0xAE22FFC0\n\t.L8019FC50:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E425B20\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E425B20\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E425B20\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801C\n\t.word 0x2484668C\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L8019FCF8:\n\t.word 0x8E435B20\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C067CBD\n\t.word 0xAC62009C\n\t.L8019FD2C:\n\t.word 0x8E435B20\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L8019FD4C:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

__asm__(".globl func_8019FD78\nfunc_8019FD78:\n\t.word 0x3C02801C\n\t.word 0x8C435B20\n\t.word 0x00000000\n\t.word 0x8C650044\n\t.word 0x00000000\n\t.word 0x8CA20014\n\t.word 0x94640038\n\t.word 0x00021203\n\t.word 0x00441023\n\t.word 0xA46200A0\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA46200A2\n\t.word 0x8CA2001C\n\t.word 0x9464003C\n\t.word 0x00021203\n\t.word 0x00441023\n\t.word 0x03E00008\n\t.word 0xA46200A4"); /* 0x50 */

void func_8019FDC8(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    u8 *temp_s2;

    temp_s2 = *(u8 **)(D_801C5B20 + 0x44);
    temp_s0 = (*(s32 *)(temp_s2 + 0x1C) >> 4) & 0xFFF;
    temp_s1 = *(s32 *)(temp_s2 + 0x14) >> 4;
    temp_s0_2 = (rcos(temp_s0) * temp_s1) >> 16;
    *(s16 *)(D_801C5B20 + 0xA0) = *(u16 *)(temp_s2 + 0x42) + ((rsin(temp_s0) * temp_s1) >> 16) - *(u16 *)(D_801C5B20 + 0x38);
    *(s16 *)(D_801C5B20 + 0xA2) = *(u16 *)(temp_s2 + 0x44) + (*(s32 *)(temp_s2 + 0x18) >> 8);
    *(s16 *)(D_801C5B20 + 0xA4) = *(u16 *)(temp_s2 + 0x46) + temp_s0_2 - *(u16 *)(D_801C5B20 + 0x3C);
}

__asm__(".globl func_8019FE8C\nfunc_8019FE8C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x8E435B20\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C06448F\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E435B20\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019FF48:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019FF60:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E445B20\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019FFCC:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019FFE4:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E445B20\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 * D_801C5B20;
extern u8 * D_801C5B24;
extern s32 D_801C5B40;
void func_801A0040(void) {
    u8 *e; u16 v; u8 *a; u8 *b;
    a = D_801C5B20; b = D_801C5B24;
    e = *(u8 **)(a + 0x44);
    *(u16 *)(e + 0x0) = 0;
    v = *(u16 *)(a + 0x24);
    D_801C5B40 = 0;
    *(u16 *)(b + 0x3E) = v;
    *(u32 *)(e + 0x30) = 0;
    *(u32 *)(e + 0x8) = 0;
}

extern u8 *D_801C5B24;
extern s32 D_801C5B40;
void func_801A0078(void) {
    u8 *p = D_801C5B24;
    u16 v = *(u16 *)(p + 0x4A);
    D_801C5B40 += 2;
    *(u16 *)(p + 0x3E) = (v >> 8) << 7;
}

extern s32 D_801C5B40;
void func_801A00A4(void) {
    D_801C5B40 += *(s16 *)(D_801C5B40 + 0x2);
}


__asm__(".globl func_801A00C4\nfunc_801A00C4:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x3C03801C\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9444004A\n\t.word 0x8C625B20\n\t.word 0x00000000\n\t.word 0x8C500044\n\t.word 0x0C0645B5\n\t.word 0x00042202\n\t.word 0x000211C0\n\t.word 0x3C05801C\n\t.word 0x8CA45B40\n\t.word 0x96030002\n\t.word 0x24840002\n\t.word 0xACA45B40\n\t.word 0x00621821\n\t.word 0xA6030002\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A0128\nfunc_801A0128:\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00000000\n\t.word 0x9448004A\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x31030300\n\t.word 0x8C440044\n\t.word 0x14600005\n\t.word 0x24020100\n\t.word 0x24830010\n\t.word 0x24070004\n\t.word 0x0806805D\n\t.word 0x24090008\n\t.L801A0160:\n\t.word 0x14620002\n\t.word 0x24830028\n\t.word 0x24830020\n\t.L801A016C:\n\t.word 0x24070002\n\t.word 0x00004821\n\t.L801A0174:\n\t.word 0x3C02801C\n\t.word 0x8C425B40\n\t.word 0x00002821\n\t.word 0x00075080\n\t.word 0x11400016\n\t.word 0x24460002\n\t.word 0x240C7654\n\t.word 0x240B0002\n\t.word 0x00602021\n\t.L801A0198:\n\t.word 0x00081400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x84C30000\n\t.word 0x00000000\n\t.word 0x106C0006\n\t.word 0x00000000\n\t.word 0x10EB0003\n\t.word 0x01231004\n\t.word 0x08068072\n\t.word 0xAC820000\n\t.L801A01C4:\n\t.word 0xA4820000\n\t.L801A01C8:\n\t.word 0x24C60002\n\t.L801A01CC:\n\t.word 0x00084040\n\t.word 0x00A72821\n\t.word 0x00AA102A\n\t.word 0x1440FFEF\n\t.word 0x00872021\n\t.L801A01E0:\n\t.word 0x3C02801C\n\t.word 0x03E00008\n\t.word 0xAC465B40"); /* 0xC4 */

__asm__(".globl func_801A01EC\nfunc_801A01EC:\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x32840300\n\t.word 0x8C430044\n\t.word 0x14800005\n\t.word 0x24020100\n\t.word 0x24630010\n\t.word 0x24130004\n\t.word 0x08068099\n\t.word 0x24150008\n\t.L801A0248:\n\t.word 0x14820003\n\t.word 0x00000000\n\t.word 0x08068097\n\t.word 0x24630020\n\t.L801A0258:\n\t.word 0x24630028\n\t.L801A025C:\n\t.word 0x24130002\n\t.word 0x0000A821\n\t.L801A0264:\n\t.word 0x3C02801C\n\t.word 0x8C425B40\n\t.word 0x00008821\n\t.word 0x0013B080\n\t.word 0x12C0001D\n\t.word 0x24520002\n\t.word 0x24170002\n\t.word 0x00608021\n\t.L801A0284:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x1080000E\n\t.word 0x00000000\n\t.word 0x0C0645B5\n\t.word 0x00000000\n\t.word 0x12770006\n\t.word 0x00402021\n\t.word 0x8E020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0x080680B5\n\t.word 0xAE020000\n\t.L801A02C4:\n\t.word 0x96020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.L801A02D4:\n\t.word 0x26520002\n\t.L801A02D8:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0236102A\n\t.word 0x1440FFE7\n\t.word 0x02138021\n\t.L801A02EC:\n\t.word 0x3C02801C\n\t.word 0xAC525B40\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x138 */

__asm__(".globl func_801A0324\nfunc_801A0324:\n\t.word 0x00002821\n\t.word 0x3C02801C\n\t.word 0x24097654\n\t.word 0x8C425B40\n\t.word 0x3C03801C\n\t.word 0x24460002\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x8C635B24\n\t.word 0x8C420044\n\t.word 0x9467004A\n\t.word 0x24480010\n\t.L801A0354:\n\t.word 0x00071400\n\t.word 0x0441000A\n\t.word 0x00000000\n\t.word 0x84C40000\n\t.word 0x00000000\n\t.word 0x10890005\n\t.word 0x01051021\n\t.word 0x8C430000\n\t.word 0x00042200\n\t.word 0x00641821\n\t.word 0xAC430000\n\t.L801A0380:\n\t.word 0x24C60002\n\t.L801A0384:\n\t.word 0x24A50004\n\t.word 0x28A20010\n\t.word 0x1440FFF1\n\t.word 0x00073840\n\t.word 0x3C02801C\n\t.word 0x03E00008\n\t.word 0xAC465B40"); /* 0x7C */

extern void (*D_801A8F0C[])(void);
void func_801A03A0(void) {
    u8 *s = *(u8 **)(D_801C5B20 + 0x44);
    u16 a4;
    s32 counter;
    u16 off3c;

    *(s16 *)(s + 0x42) = 0;
    *(u16 *)(s + 0x44) = 0;
    *(s16 *)(s + 0x46) = 0;
    D_801A8F0C[*(s8 *)(s + 0x37)]();
    *(s16 *)(s + 0x42) = *(u16 *)(D_801C5B20 + 0xA0) + *(u16 *)(D_801C5B20 + 0x38);
    *(u16 *)(s + 0x44) = *(u16 *)(D_801C5B20 + 0xA2);
    a4 = *(u16 *)(D_801C5B20 + 0xA4);
    counter = D_801C5B40;
    off3c = *(u16 *)(D_801C5B20 + 0x3C);
    D_801C5B40 = counter + 2;
    *(s16 *)(s + 0x46) = a4 + off3c;
}

extern u8 *D_801C5B20;
extern s32 D_801C5B40;
void func_801A0448(void) {
    u8 *p = D_801C5B20;
    u8 *child = *(u8 **)(p + 0x44);
    child[0x37] = 2;
    D_801C5B40 += 2;
}

extern u8 * D_801C5B20;
extern s32 D_801C5B40;
extern u8 * D_801C5B3C;
void func_801A0478(void) {
    u8 *child;
    u16 v;
    u8 *b;
    child = *(u8 **)(D_801C5B20 + 0x44);
    child[0x37] = 3;
    b = D_801C5B3C;
    v = *(u16 *)((u8 *)D_801C5B40 + 2);
    D_801C5B40 += 4;
    *(u16 *)(b + 0xB6) = v;
}

__asm__(".globl func_801A04B0\nfunc_801A04B0:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801C\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8C425B24\n\t.word 0x8E235B20\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9445004A\n\t.word 0x8C700044\n\t.word 0x30A200FF\n\t.word 0x2442FFF9\n\t.word 0x00052202\n\t.word 0x0C0645F2\n\t.word 0xA202004A\n\t.word 0x8E245B20\n\t.word 0x00000000\n\t.word 0x8C8300FC\n\t.word 0x00402821\n\t.word 0xAE050008\n\t.word 0xAE05000C\n\t.word 0xAE03004C\n\t.word 0x8CA50000\n\t.word 0x8C8200FC\n\t.word 0x3C04801C\n\t.word 0x00A21021\n\t.word 0xAE020030\n\t.word 0x3C02801C\n\t.word 0x8C435B3C\n\t.word 0x8C825B40\n\t.word 0x946300CA\n\t.word 0x24420002\n\t.word 0xAC825B40\n\t.word 0xA6030034\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

void func_801A0550(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801C5B20 + 0x44);
    dst[0x38] = *(u16 *)(D_801C5B24 + 0x4A) >> 8;
    v = *(u16 *)(D_801C5B40 + 0x2);
    dst[0x39] = v;
    dst[0x3A] = v >> 8;
    D_801C5B40 = D_801C5B40 + 4;
}
; /* 0x54 */

void func_801A05A4(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801C5B20 + 0x44);
    dst[0x3C] = *(u16 *)(D_801C5B24 + 0x4A) >> 8;
    v = *(u16 *)(D_801C5B40 + 0x2);
    dst[0x3D] = v;
    dst[0x3E] = v >> 8;
    D_801C5B40 = D_801C5B40 + 4;
}
; /* 0x54 */

__asm__(".globl func_801A05F8\nfunc_801A05F8:\n\t.word 0x27BDFFE0\n\t.word 0x3C03801C\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E225B40\n\t.word 0x8C635B20\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94440002\n\t.word 0x8C700044\n\t.word 0x0C06448F\n\t.word 0x00000000\n\t.word 0x84460094\n\t.word 0x8E040014\n\t.word 0x84470098\n\t.word 0x8E05001C\n\t.word 0x00063200\n\t.word 0x0C06487D\n\t.word 0x00073A00\n\t.word 0x8E235B40\n\t.word 0x00021100\n\t.word 0xAE02001C\n\t.word 0x24630004\n\t.word 0xAE235B40\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801A0670(void) {
    extern s32 func_801916D4(s32);
    extern s32 D_801C5B40;
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801916D4(0x100);
    g = (void **)&D_801C5B40;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

__asm__(".globl func_801A06CC\nfunc_801A06CC:\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022202\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x30830080\n\t.word 0x8C500044\n\t.word 0x10600004\n\t.word 0x00000000\n\t.word 0x0C0645CB\n\t.word 0x3084007F\n\t.word 0x00402021\n\t.L801A0710:\n\t.word 0x8E03000C\n\t.word 0x000410C0\n\t.word 0x00621821\n\t.word 0xAE030008\n\t.word 0x8C640000\n\t.word 0x8E02004C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x3C04801C\n\t.word 0xAE020030\n\t.word 0x8C825B40\n\t.word 0x94630004\n\t.word 0x24420002\n\t.word 0xAC825B40\n\t.word 0xA6030034\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A0760\nfunc_801A0760:\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x8C845B20\n\t.word 0x24420002\n\t.word 0xAC625B40\n\t.word 0x8C830044\n\t.word 0x24027F80\n\t.word 0x03E00008\n\t.word 0xA4620034"); /* 0x28 */

__asm__(".globl func_801A0788\nfunc_801A0788:\n\t.word 0x3C02801C\n\t.word 0x8C425B40\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x0C06448F\n\t.word 0x00009821\n\t.word 0x24520094\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x8C635B20\n\t.word 0x9442004A\n\t.word 0x8C630044\n\t.word 0x00028840\n\t.word 0x24700014\n\t.L801A07D8:\n\t.word 0x00111400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x10800007\n\t.word 0x00000000\n\t.word 0x0C0645B5\n\t.word 0x00000000\n\t.word 0x8E030000\n\t.word 0x00021200\n\t.word 0x00621821\n\t.word 0xAE030000\n\t.L801A080C:\n\t.word 0x26100004\n\t.word 0x26520002\n\t.word 0x26730001\n\t.word 0x2A620003\n\t.word 0x1440FFEE\n\t.word 0x00118840\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC625B40\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

__asm__(".globl func_801A0858\nfunc_801A0858:\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9450004A\n\t.word 0x8E225B20\n\t.word 0x00108202\n\t.word 0x8C520044\n\t.word 0x0C0646DD\n\t.word 0x02002021\n\t.word 0x8E225B20\n\t.word 0x00000000\n\t.word 0x944200FC\n\t.word 0x02002021\n\t.word 0x0C0646FB\n\t.word 0xA6420040\n\t.word 0x3C04801C\n\t.word 0x8C835B40\n\t.word 0xA6420048\n\t.word 0x24630002\n\t.word 0xAC835B40\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_801A08D8\nfunc_801A08D8:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C425B40\n\t.word 0x8C635B20\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C06448F\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C635B24\n\t.word 0x00402021\n\t.word 0x8462004A\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x24860094\n\t.word 0x26070010\n\t.word 0x0806824F\n\t.word 0x2486008C\n\t.L801A0934:\n\t.word 0x26070014\n\t.word 0x00052840\n\t.L801A093C:\n\t.word 0x00002021\n\t.L801A0940:\n\t.word 0x00051400\n\t.word 0x04410005\n\t.word 0x00E41821\n\t.word 0x84C20000\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xAC620000\n\t.L801A095C:\n\t.word 0x24C60002\n\t.word 0x24840004\n\t.word 0x28820010\n\t.word 0x1440FFF5\n\t.word 0x00052840\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC625B40\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_801A0998\nfunc_801A0998:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C425B40\n\t.word 0x8C635B20\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C06448F\n\t.word 0x26100022\n\t.word 0x3C03801C\n\t.word 0x8C635B24\n\t.word 0x24460094\n\t.word 0x9462004A\n\t.word 0x00002021\n\t.word 0x00022840\n\t.L801A09DC:\n\t.word 0x00051400\n\t.word 0x04410004\n\t.word 0x00C41021\n\t.word 0x84430000\n\t.word 0x02041021\n\t.word 0xA4430000\n\t.L801A09F4:\n\t.word 0x24840002\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x00052840\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC625B40\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801A0A2C(void) {
}

__asm__(".globl func_801A0A34\nfunc_801A0A34:\n\t.word 0x3C05801C\n\t.word 0x3C06801C\n\t.word 0x8CA35B20\n\t.word 0x8CC25B28\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C04801C\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x24915BCC\n\t.word 0x00511021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1062004E\n\t.word 0x3C14801C\n\t.word 0x00A08021\n\t.word 0x3C15801C\n\t.word 0x00C09821\n\t.word 0x3C02801B\n\t.word 0x24528F80\n\t.L801A0AA4:\n\t.word 0x8E025B20\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8E835B24\n\t.word 0x02221021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8E845B24\n\t.word 0x8E655B28\n\t.word 0x90820042\n\t.word 0x8CA30090\n\t.word 0x00021200\n\t.word 0x00433021\n\t.word 0x94C20048\n\t.word 0x8C830038\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0xAC82004C\n\t.word 0x94C2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400019\n\t.word 0xAEA65B3C\n\t.word 0x8E035B20\n\t.word 0x8CA2007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8CA200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E635B28\n\t.word 0x8E045B20\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x080682E6\n\t.word 0xAC62007C\n\t.L801A0B68:\n\t.word 0x8CA2007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L801A0B98:\n\t.word 0x8E035B20\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02221021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FFB9\n\t.word 0x00000000\n\t.L801A0BC4:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

extern s32 D_801C5B40;

void func_801A0BEC(void) {
    D_801C5B40 += 2;
}

extern s32 D_801C5B40;
void func_801A0C04(void) {
    D_801C5B40 += *(s16 *)(D_801C5B40 + 0x2);
}


__asm__(".globl func_801A0C24\nfunc_801A0C24:\n\t.word 0x3C08801C\n\t.word 0x3C05801C\n\t.word 0x8CA35B24\n\t.word 0x8D025B3C\n\t.word 0x90630043\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90440044\n\t.word 0x3C07801C\n\t.word 0x24830001\n\t.word 0x00042600\n\t.word 0x00042583\n\t.word 0xA0430044\n\t.word 0x8CE35B40\n\t.word 0x8CA25B24\n\t.word 0x8D055B3C\n\t.word 0x90420043\n\t.word 0x24660004\n\t.word 0x000210C0\n\t.word 0x00451021\n\t.word 0x84650002\n\t.word 0x00441021\n\t.word 0xAC460024\n\t.word 0x00651821\n\t.word 0x03E00008\n\t.word 0xACE35B40"); /* 0x68 */

void func_801A0C8C(void) {
    u8 v;
    u8 *b = D_801C5B3C;
    u8 *q = b + D_801C5B24[0x43];
    v = *(u8 *)(q + 0x44) - 1;
    *(u8 *)(q + 0x44) = v;
    D_801C5B40 = *(s32 *)(D_801C5B3C + D_801C5B24[0x43] * 8 + ((s32)(v << 24) >> 22) + 0x24);
}

void func_801A0CE8(void) {
    u16 shift = *(u16 *)(D_801C5B24 + 0x4A);
    u8 *dst = D_801C5B3C + (shift >> 14);
    register s32 val asm("a0");

    val = *(s16 *)(D_801C5B40 + 0x2);
    *(s8 *)(dst + 0x20) = val;
    D_801C5B40 += 4;
}



































extern s32 D_801C5B40;

void func_801A0D28(void) {
    D_801C5B40 += 4;
}

extern s32 D_801C5B40;

void func_801A0D40(void) {
    D_801C5B40 += 4;
}

extern s32 D_801C5B40;
extern u8 * D_801C5B30;
void func_801A0D58(void) {
    s16 a = *(s16 *)((u8 *)D_801C5B40 + 2);
    s32 b = *(s16 *)((u8 *)D_801C5B40 + 4);
    *(u8 *)((u8 *)((s16 *)D_801C5B30) + a + 0x14) = b;
    D_801C5B40 += 6;
}

void func_801A0D8C(void) {
    extern u8 *D_801C5B24;
    extern s32 D_801C5B40;
    extern u8 *D_801C5B3C; extern s32 D_801C5B40; extern u8 *D_801C5B24;

    register s32 a0 asm("a0");
    u8 *dst = D_801C5B3C + (*(u16 *)(D_801C5B24 + 0x4A) >> 14);
    u8 v = *(u8 *)(dst + 0x20) - 1;
    *(u8 *)(dst + 0x20) = v;
    if ((v << 24) != 0) { a0 = *(s16 *)(D_801C5B40 + 2); D_801C5B40 += a0; }
    else D_801C5B40 += 4;
}


void func_801A0DEC(void) {
    register s32 *p asm("a0");
    s16 a;
    u8 *dst;
    u8 v;
    s16 add;

    p = &D_801C5B40;
    a = *(s16 *)(*p + 2);
    dst = D_801C5B30 + a;
    v = *(u8 *)(dst + 0x14) - 1;
    *(u8 *)(dst + 0x14) = v;
    if ((v << 24) != 0) {
        add = *(s16 *)(*p + 4);
        *p += add;
    } else *p += 6;
}

__asm__(".globl func_801A0E4C\nfunc_801A0E4C:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C825B40\n\t.word 0x8C655B3C\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC825B40\n\t.word 0x03E00008\n\t.word 0xA4A30012"); /* 0x24 */

extern u8 *D_801C5B3C;
extern s32 D_801C5B40;
void func_801A0E70(void) {
    u8 *p = D_801C5B3C;
    u32 b = *(u8 *)(p + 0x1B);
    u32 v = *(u16 *)(D_801C5B40 + 2);
    D_801C5B40 += 4;
    *(u16 *)(p + 0x12) = v + b;
}

void func_801A0E9C(void) {
    extern s32 func_801916D4(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801916D4(0x100);
    g = (void **)&D_801C5B40;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_801A0EF8(void) {
}

void func_801A0F00(void) {
}

void func_801A0F08(void) {
    u16 flags = *(u16 *)(D_801C5B24 + 0x4A);

    if (flags & 0x8000) {
        *(u8 *)(D_801C5B3C + 0x1B) = *(*(u8 **)((u8 *)D_801C5B28 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801C5B3C + 0x1B) = *(u8 *)(D_801C5B40 + 2);
        D_801C5B40 += 2;
    } else {
        *(u8 *)(D_801C5B3C + 0x1B) = *(u8 *)(D_801C5B30 + 0x48);
    }
    D_801C5B40 += 2;
}



































extern s32 D_801C5B40;

void func_801A0FB0(void) {
    D_801C5B40 += 2;
}

extern s16 *D_801C5B38;
extern s32 D_801C5B40;
void func_801A0FC8(void) {
    ((u8 *)D_801C5B38)[0x6] = *(u8 *)((u8 *)D_801C5B40 + 2);
    D_801C5B40 += 4;
}

__asm__(".globl func_801A0FF8\nfunc_801A0FF8:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C825B40\n\t.word 0x8C655B3C\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC825B40\n\t.word 0x03E00008\n\t.word 0xA4A30048"); /* 0x24 */

void func_801A101C(void) {
}

__asm__(".globl func_801A1024\nfunc_801A1024:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025B40\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C06447A\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8E055B40\n\t.word 0x8C425B3C\n\t.word 0x84A40004\n\t.word 0x24A30006\n\t.word 0xAC4300B8\n\t.word 0xAC4000BC\n\t.word 0xAC4000C0\n\t.word 0xAC4000C4\n\t.word 0x00042040\n\t.word 0x24840006\n\t.word 0x00A42821\n\t.word 0xAE055B40\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A108C\nfunc_801A108C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025B40\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C06447A\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8E045B40\n\t.word 0x8C455B3C\n\t.word 0x84830004\n\t.word 0x24820006\n\t.word 0xACA200B8\n\t.word 0xACA000BC\n\t.word 0x00031840\n\t.word 0x24630006\n\t.word 0x00832021\n\t.word 0xAE045B40\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_801A10EC(void) {
}

void func_801A10F4(void) {
}

__asm__(".globl func_801A10FC\nfunc_801A10FC:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C425B28\n\t.word 0x8C635B3C\n\t.word 0x8C4200CC\n\t.word 0x9066001B\n\t.word 0x90430010\n\t.word 0x8C440008\n\t.word 0x18600008\n\t.word 0x3C02801C\n\t.L801A1124:\n\t.word 0x90850000\n\t.word 0x00000000\n\t.word 0x10A60003\n\t.word 0x2463FFFF\n\t.word 0x1C60FFFB\n\t.word 0x24840018\n\t.L801A113C:\n\t.word 0x3C02801C\n\t.L801A1140:\n\t.word 0x8C425B24\n\t.word 0x90860003\n\t.word 0x9442004A\n\t.word 0x90850002\n\t.word 0x00021A42\n\t.word 0x24020002\n\t.word 0x10620023\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620024\n\t.word 0x30C20004\n\t.word 0x08068483\n\t.word 0x00000000\n\t.L801A1178:\n\t.word 0x24020003\n\t.word 0x10620015\n\t.word 0x24020004\n\t.word 0x14620021\n\t.word 0x30C20004\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x3C04800F\n\t.word 0x9043001B\n\t.word 0x2484D148\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C42001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400013\n\t.word 0x3C03801C\n\t.word 0x0806848A\n\t.word 0x00000000\n\t.L801A11D4:\n\t.word 0x30C20002\n\t.word 0x1440000E\n\t.word 0x3C03801C\n\t.word 0x0806848A\n\t.word 0x00000000\n\t.L801A11E8:\n\t.word 0x30A20008\n\t.word 0x14400009\n\t.word 0x3C03801C\n\t.word 0x0806848A\n\t.word 0x00000000\n\t.L801A11FC:\n\t.word 0x14400005\n\t.word 0x3C03801C\n\t.word 0x0806848A\n\t.word 0x00000000\n\t.L801A120C:\n\t.word 0x14400006\n\t.word 0x3C03801C\n\t.L801A1214:\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x0806848D\n\t.word 0x00461021\n\t.L801A1228:\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A1234:\n\t.word 0x03E00008\n\t.word 0xAC625B40"); /* 0x140 */

__asm__(".globl func_801A123C\nfunc_801A123C:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C425B24\n\t.word 0x8C635B28\n\t.word 0x9442004A\n\t.word 0x8C6500C0\n\t.word 0x00022242\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x28820003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10820018\n\t.word 0x3C02801C\n\t.word 0x080684BB\n\t.word 0x00000000\n\t.L801A127C:\n\t.word 0x24020003\n\t.word 0x1482001A\n\t.word 0x3C02801C\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400020\n\t.word 0x30620002\n\t.word 0x14400019\n\t.word 0x3C03801C\n\t.word 0x080684C7\n\t.word 0x00000000\n\t.L801A12AC:\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400017\n\t.word 0x30620002\n\t.word 0x14400016\n\t.word 0x3C03801C\n\t.word 0x080684C1\n\t.word 0x00000000\n\t.L801A12D0:\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x1082000E\n\t.word 0x3C03801C\n\t.word 0x080684C1\n\t.word 0x00000000\n\t.L801A12EC:\n\t.word 0x8C425B28\n\t.word 0x00000000\n\t.word 0x904200D0\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.L801A1304:\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x080684CA\n\t.word 0x00441021\n\t.L801A1318:\n\t.word 0x3C03801C\n\t.L801A131C:\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A1328:\n\t.word 0x03E00008\n\t.word 0xAC625B40"); /* 0xF4 */

extern s32 D_801C5B40;
extern s16 * D_801C5B28;
s32 func_801A1330(void) {
    s32 p, delta, q;
    p = D_801C5B40;
    delta = *(s16 *)(p + 2);
    D_801C5B40 = p + 4;
    q = (s32)((u8 *)D_801C5B28);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

__asm__(".globl func_801A1360\nfunc_801A1360:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C425B40\n\t.word 0x8C635B24\n\t.word 0x94460002\n\t.word 0x94420004\n\t.word 0x9463004A\n\t.word 0x00021400\n\t.word 0x00C23025\n\t.word 0x30628000\n\t.word 0x10400007\n\t.word 0x27BDFFF8\n\t.word 0x3C02801C\n\t.word 0x8C4555C0\n\t.word 0x00000000\n\t.word 0x8CA2001C\n\t.word 0x080684EC\n\t.word 0x00A22821\n\t.L801A13A8:\n\t.word 0x3C02801A\n\t.word 0x24450000\n\t.L801A13B0:\n\t.word 0x30627000\n\t.word 0x00021B03\n\t.word 0x24020001\n\t.word 0x10620005\n\t.word 0x24020002\n\t.word 0x10620008\n\t.word 0x3C02801C\n\t.word 0x0806850C\n\t.word 0x00000000\n\t.L801A13D4:\n\t.word 0x3C02801C\n\t.word 0x8C435B28\n\t.word 0x00C51021\n\t.word 0x08068510\n\t.word 0xAC6200B8\n\t.L801A13E8:\n\t.word 0x8C445B28\n\t.word 0x00C51021\n\t.word 0xAC8200D4\n\t.word 0x3C02801C\n\t.word 0x8C425B40\n\t.word 0x3C03801C\n\t.word 0x84420006\n\t.word 0x8C635B24\n\t.word 0x000231C0\n\t.word 0xAC8600DC\n\t.word 0x80620041\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x8C8200D4\n\t.word 0x00003812\n\t.word 0x00471021\n\t.word 0x08068510\n\t.word 0xAC8200D8\n\t.L801A1430:\n\t.word 0x8C435B28\n\t.word 0x00C51021\n\t.word 0xAC620074\n\t.word 0xAC620070\n\t.L801A1440:\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAC625B40\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

__asm__(".globl func_801A1460\nfunc_801A1460:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x3C03801C\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C5200CC\n\t.word 0x8C625B24\n\t.word 0x8E440008\n\t.word 0x9442004A\n\t.word 0x82510010\n\t.word 0x00021B02\n\t.word 0x24020001\n\t.word 0x10620007\n\t.word 0x24020008\n\t.word 0x14620023\n\t.word 0x3C02801C\n\t.word 0x0C030036\n\t.word 0x02202821\n\t.word 0x0806855E\n\t.word 0x3C03801C\n\t.L801A14C0:\n\t.word 0x3C02801C\n\t.word 0x8C425B30\n\t.word 0x00000000\n\t.word 0x8050017A\n\t.word 0x00000000\n\t.word 0x12000017\n\t.word 0x00000000\n\t.word 0x1A000025\n\t.word 0x24530174\n\t.word 0x02701021\n\t.L801A14E8:\n\t.word 0x9045FFFF\n\t.word 0x8E440008\n\t.word 0x1A20000B\n\t.word 0x02201821\n\t.L801A14F8:\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x10A20005\n\t.word 0x2463FFFF\n\t.word 0x1C60FFFB\n\t.word 0x24840018\n\t.word 0x08068549\n\t.word 0x2610FFFF\n\t.L801A1518:\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A1520:\n\t.word 0x2610FFFF\n\t.L801A1524:\n\t.word 0x1E00FFF0\n\t.word 0x02701021\n\t.word 0x0806855E\n\t.word 0x3C03801C\n\t.L801A1534:\n\t.word 0x3C02801C\n\t.L801A1538:\n\t.word 0x8C425B3C\n\t.word 0x00000000\n\t.word 0x9045001B\n\t.word 0x1A20000C\n\t.word 0x3C03801C\n\t.L801A154C:\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x10A20005\n\t.word 0x2631FFFF\n\t.word 0x1E20FFFB\n\t.word 0x24840018\n\t.word 0x0806855E\n\t.word 0x3C03801C\n\t.L801A156C:\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A1574:\n\t.word 0x3C03801C\n\t.L801A1578:\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC625B40\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

void func_801A15A8(void) {
}

__asm__(".globl func_801A15B0\nfunc_801A15B0:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431821\n\t.word 0x00003021\n\t.word 0x3C02801C\n\t.word 0x00042040\n\t.word 0x8C425B30\n\t.word 0x2484004E\n\t.word 0x18A0000F\n\t.word 0x00442021\n\t.L801A15EC:\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.L801A1610:\n\t.word 0x24840002\n\t.word 0x24C60001\n\t.word 0x00C5102A\n\t.word 0x1440FFF3\n\t.word 0x2463009C\n\t.L801A1624:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801A83B8:\n\t.word .L801A1744\n\t.word .L801A1734\n\t.word .L801A16D8\n\t.word .L801A16CC\n\t.word .L801A16A0\n\t.section .text\n\t.globl func_801A162C\n\tfunc_801A162C:\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L801A165C:\n\t.word 0x3C02801C\n\t.word 0x8C425B40\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801B\n\t.word 0x244283B8\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A16A0:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L801A16AC:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x080685F1\n\t.word 0x3C03801C\n\t.L801A16CC:\n\t.word 0x00002021\n\t.word 0x080685EE\n\t.word 0x24050007\n\t.L801A16D8:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x080685BC\n\t.word 0x24050003\n\t.L801A16EC:\n\t.word 0x24050004\n\t.L801A16F0:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L801A1714:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x080685F1\n\t.word 0x3C03801C\n\t.L801A1734:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x080685EE\n\t.word 0x24050004\n\t.L801A1744:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x080685D7\n\t.word 0x24050003\n\t.L801A1754:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L801A175C:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L801A1780:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x080685F1\n\t.word 0x3C03801C\n\t.L801A17A0:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L801A17A8:\n\t.word 0x00002021\n\t.word 0x080685EE\n\t.word 0x24050003\n\t.L801A17B4:\n\t.word 0x24050004\n\t.L801A17B8:\n\t.word 0x0C06856C\n\t.word 0x00000000\n\t.L801A17C0:\n\t.word 0x3C03801C\n\t.L801A17C4:\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC625B40\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x200 + table */

void func_801A17E0(void) {
}

__asm__(".globl func_801A17E8\nfunc_801A17E8:\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801B\n\t.word 0x244283D0\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x08068688\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C5055BC\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x08068688\n\t.word 0x3C03801C\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x24060080\n\t.word 0x8C425B40\n\t.word 0x8C7055BC\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C03801C\n\t.word 0x8C645B30\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x08068687\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C12801C\n\t.L801A18B8:\n\t.word 0x8E435B30\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L801A18DC:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C03801C\n\t.word 0x08068688\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x08068687\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x08068688\n\t.word 0x3C03801C\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x08068688\n\t.word 0x3C03801C\n\t.L801A1998:\n\t.word 0x3C02801C\n\t.word 0x8C425B38\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C445B3C\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C02801C\n\t.word 0x9483008E\n\t.word 0x8C445B40\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C06448F\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L801A1A1C:\n\t.word 0x3C03801C\n\t.L801A1A20:\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC625B40\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

void func_801A1A4C(void) {
    extern u8 *D_801C5B3C;
    extern s32 D_801C5B40;
    s32 p2, w;
    u8 *p1 = D_801C5B3C;
    p2 = D_801C5B40;
    { s32 t = *(s16 *)(p2 + 2); p2 += 6; *(s32 *)(p1 + (t << 2) + 0xB8) = p2; }
    w = (*(s16 *)(D_801C5B40 + 4) << 1) + 6;
    D_801C5B40 += w;
}

__asm__(".globl func_801A1A94\nfunc_801A1A94:\n\t.word 0x3C02801C\n\t.word 0x8C425B40\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400007\n\t.word 0x3C02801C\n\t.word 0x8C435B38\n\t.word 0x30847FFF\n\t.word 0x94620008\n\t.word 0x00042027\n\t.word 0x080686B8\n\t.word 0x00441024\n\t.L801A1ACC:\n\t.word 0x8C435B38\n\t.word 0x00000000\n\t.word 0x94620008\n\t.word 0x30847FFF\n\t.word 0x00441025\n\t.L801A1AE0:\n\t.word 0xA4620008\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC625B40"); /* 0x68 */

void func_801A1AFC(void) {
    extern u16 D_800F02C0[3];
    u8 *p = D_801C5B3C;
    u16 v2, v3;

    D_801C5B40 += 2;
    D_800F02C0[0] = *(u16 *)((u8 *)p + 0x94);
    v2 = *(u16 *)((u8 *)p + 0x96);
    v3 = *(u16 *)((u8 *)p + 0x98);
    D_800F02C0[1] = v2;
    D_800F02C0[2] = v3;
}

__asm__(".globl func_801A1B38\nfunc_801A1B38:\n\t.word 0x3C04801C\n\t.word 0x90826A08\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x8C635B24\n\t.word 0x944200C8\n\t.word 0x0806873C\n\t.word 0xA462003E\n\t.L801A1B68:\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA0826A08\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C02801C\n\t.word 0x30637FFF\n\t.word 0x8C425B28\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C02801C\n\t.word 0x30C6001F\n\t.word 0x08068727\n\t.word 0x24C6016B\n\t.L801A1BB4:\n\t.word 0x3C02801C\n\t.word 0x8C425B40\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x0806871B\n\t.word 0x3C02801C\n\t.L801A1BEC:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C02801C\n\t.word 0x3063007F\n\t.word 0x244255BC\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x0806871A\n\t.word 0x00A72821\n\t.L801A1C18:\n\t.word 0x244255BC\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801B\n\t.word 0x24428404\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L801A1C68:\n\t.word 0x3C02801C\n\t.L801A1C6C:\n\t.word 0x8C445B28\n\t.word 0x3C03801C\n\t.word 0x908200A2\n\t.word 0x246355BC\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C02801C\n\t.L801A1C9C:\n\t.word 0x3C07801A\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C425B28\n\t.word 0x24E71D00\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x0806873B\n\t.word 0x24420004\n\t.L801A1CE0:\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L801A1CEC:\n\t.word 0xAC625B40\n\t.L801A1CF0:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern u8 D_801C6A08;

void func_801A1D00(void) {
    D_801C6A08 = 0;
}

extern s16 *D_801C5B28;
extern s32 D_801C5B40;
void func_801A1D0C(void) {
    ((u8 *)D_801C5B28)[0xA2] = *(u8 *)((u8 *)D_801C5B40 + 2);
    D_801C5B40 += 4;
}

__asm__(".globl func_801A1D3C\nfunc_801A1D3C:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801C\n\t.word 0x90436A09\n\t.word 0x24456A09\n\t.word 0x14600008\n\t.word 0xAFBF0010\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x8C635B24\n\t.word 0x944200C8\n\t.word 0x08068767\n\t.word 0xA462003E\n\t.L801A1D70:\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x00000000\n\t.word 0x8C4400B8\n\t.word 0x0C02CBFE\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC625B40\n\t.L801A1D9C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern u8 D_801C6A09;

void func_801A1DAC(void) {
    if (D_801C6A08 == 0) {
        if (D_801C6A09 != 0) {
            D_801C5B40 += 2;
            return;
        }
    }
    *(u16 *)(D_801C5B24 + 0x3E) = *(u16 *)(D_801C5B3C + 0xC8);
}


__asm__(".globl func_801A1E0C\nfunc_801A1E0C:\n\t.word 0x3C05801C\n\t.word 0x8CA35B24\n\t.word 0x00000000\n\t.word 0x9464004A\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400002\n\t.word 0x2402FFFF\n\t.word 0xA0620045\n\t.L801A1E30:\n\t.word 0x30824000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA25B24\n\t.word 0x00000000\n\t.word 0xA0400045\n\t.L801A1E48:\n\t.word 0x8CA25B24\n\t.word 0x3C03801C\n\t.word 0x90440044\n\t.word 0x24635B4C\n\t.word 0x00831821\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x34420080\n\t.word 0xA0620000\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC625B40"); /* 0x78 */

extern u16 D_800EF724;
extern s32 D_801C5B40;

void func_801A1E84(void) {
    D_800EF724 |= 0x8000;
    D_801C5B40 += 2;
}

__asm__(".globl func_801A1EA8\nfunc_801A1EA8:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x3C06801C\n\t.word 0x8C425B3C\n\t.word 0x8C655B30\n\t.word 0x9044001B\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00041880\n\t.word 0x00651821\n\t.word 0x00042040\n\t.word 0x00852021\n\t.word 0x9442004A\n\t.word 0x24050001\n\t.word 0x00023B02\n\t.word 0x8CC25B40\n\t.word 0x8C660060\n\t.word 0x84430002\n\t.word 0x8482004E\n\t.word 0x10E50010\n\t.word 0x00431024\n\t.word 0x28E20002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10E00008\n\t.word 0x00000000\n\t.word 0x080687D5\n\t.word 0x3C03801C\n\t.L801A1F18:\n\t.word 0x24020008\n\t.word 0x10E20008\n\t.word 0x00000000\n\t.word 0x080687D5\n\t.word 0x3C03801C\n\t.L801A1F2C:\n\t.word 0x94C20000\n\t.word 0x080687D3\n\t.word 0x00431025\n\t.L801A1F38:\n\t.word 0x14400005\n\t.word 0x00000000\n\t.L801A1F40:\n\t.word 0x94C20000\n\t.word 0x00031827\n\t.word 0x00431024\n\t.L801A1F4C:\n\t.word 0xA4C20000\n\t.L801A1F50:\n\t.word 0x3C03801C\n\t.L801A1F54:\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC625B40"); /* 0xC0 */

__asm__(".globl func_801A1F68\nfunc_801A1F68:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C425B40\n\t.word 0x8C635B3C\n\t.word 0x8C845B30\n\t.word 0x84450002\n\t.word 0x3C02801C\n\t.word 0x9063001B\n\t.word 0x8C425B24\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C03801C\n\t.word 0x080687FC\n\t.word 0x00000000\n\t.L801A1FC8:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.L801A1FDC:\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x080687FF\n\t.word 0x00451021\n\t.L801A1FF0:\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L801A1FFC:\n\t.word 0x03E00008\n\t.word 0xAC625B40"); /* 0x9C */

__asm__(".globl func_801A2004\nfunc_801A2004:\n\t.word 0x3C03800F\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x2463F738\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1040000A\n\t.word 0x24040004\n\t.word 0x2405FDFF\n\t.L801A202C:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x00451024\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x0806881A\n\t.word 0x3C03801C\n\t.L801A204C:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x34420200\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x3C03801C\n\t.L801A2068:\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC625B40"); /* 0x78 */

__asm__(".globl func_801A207C\nfunc_801A207C:\n\t.word 0x3C02801C\n\t.word 0x3C06801C\n\t.word 0x8C455B3C\n\t.word 0x3C02801C\n\t.word 0x8CC45B40\n\t.word 0x8C425B24\n\t.word 0x84830002\n\t.word 0x9442004A\n\t.word 0x00A32821\n\t.word 0x00021242\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x00000000\n\t.word 0x84820004\n\t.word 0x08068832\n\t.word 0xA4A20000\n\t.L801A20BC:\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0xA0A20000\n\t.L801A20C8:\n\t.word 0x8CC25B40\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xACC25B40"); /* 0x60 */

extern s32 D_801C5B40;

void func_801A20DC(void) {
    D_801C5B40 += 4;
}

extern s32 D_801C5B40;

void func_801A20F4(void) {
    D_801C5B40 += 6;
}

__asm__(".globl func_801A210C\nfunc_801A210C:\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x30647000\n\t.word 0x00042283\n\t.word 0x00441021\n\t.word 0x84440052\n\t.word 0x3C02801C\n\t.word 0x8C425B40\n\t.word 0x30638000\n\t.word 0x84420002\n\t.word 0x10600003\n\t.word 0x00000000\n\t.word 0x08068856\n\t.word 0x0044102A\n\t.L801A2154:\n\t.word 0x0082102A\n\t.L801A2158:\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x08068864\n\t.word 0xAC625B40\n\t.L801A2174:\n\t.word 0x3C02801C\n\t.word 0x8C435B40\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0xAC435B40\n\t.L801A2190:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A2198\nfunc_801A2198:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C425B40\n\t.word 0x8C635B30\n\t.word 0x84460002\n\t.word 0x94650038\n\t.word 0x00000000\n\t.word 0x00C52023\n\t.word 0x1880000E\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.word 0x00051200\n\t.word 0x00621821\n\t.L801A21D4:\n\t.word 0xAC600000\n\t.word 0x2484FFFF\n\t.word 0x1C80FFFD\n\t.word 0x24630100\n\t.word 0x3C02801C\n\t.word 0x8C425B30\n\t.word 0x00000000\n\t.word 0xA4460038\n\t.L801A21F4:\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC625B40"); /* 0x74 */

__asm__(".globl func_801A220C\nfunc_801A220C:\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021B02\n\t.word 0x24020002\n\t.word 0x10620012\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620016\n\t.word 0x3C03801C\n\t.word 0x080688B3\n\t.word 0x3C04801C\n\t.L801A2250:\n\t.word 0x24020003\n\t.word 0x1462001C\n\t.word 0x3C03801C\n\t.word 0x0C03415B\n\t.word 0x00002021\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x080688C2\n\t.word 0xAC625B40\n\t.L801A227C:\n\t.word 0x3C10801C\n\t.word 0x8E025B40\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E3F9\n\t.word 0x00000000\n\t.word 0x080688AD\n\t.word 0x00000000\n\t.L801A229C:\n\t.word 0x3C10801C\n\t.word 0x8E025B40\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E412\n\t.word 0x00000000\n\t.L801A22B4:\n\t.word 0x8E025B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x080688C2\n\t.word 0xAE025B40\n\t.L801A22C8:\n\t.word 0x3C04801C\n\t.L801A22CC:\n\t.word 0x8C825B40\n\t.word 0x8C635B28\n\t.word 0x90420002\n\t.word 0x8C6300C0\n\t.word 0x24420001\n\t.word 0xA062000B\n\t.word 0x8C825B40\n\t.word 0x00000000\n\t.word 0x90420004\n\t.word 0x00000000\n\t.word 0xA0620009\n\t.word 0x8C825B40\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC825B40\n\t.L801A2308:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801A231C\nfunc_801A231C:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C425B40\n\t.word 0x8C635B3C\n\t.word 0x8C845B30\n\t.word 0x84450002\n\t.word 0x3C02801C\n\t.word 0x9063001B\n\t.word 0x8C425B24\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8C62007C\n\t.word 0x00052827\n\t.word 0x080688DF\n\t.word 0x00451024\n\t.L801A2370:\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0x00451025\n\t.L801A237C:\n\t.word 0xAC62007C\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC625B40"); /* 0x7C */

void func_801A2398(void) {
}

void func_801A23A0(void) {
}

void func_801A23A8(void) {
}

__asm__(".globl func_801A23B0\nfunc_801A23B0:\n\t.word 0x3C0E801C\n\t.word 0x8DCE5B24\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D801C\n\t.word 0x8DAD5B40\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801A\n\t.word 0x246323F8\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x801A2410\n\t.word 0x801A2420\n\t.word 0x801A2434\n\t.word 0x801A2450\n\t.word 0x801A246C\n\t.word 0x801A249C\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x0806892C\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x0806892C\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806892C\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806892C\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L801A2478:\n\t.word 0x3C04801C\n\t.word 0x8C845B3C\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x0806892C\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x0806891E\n\t.word 0x00000000\n\t.L801A24B0:\n\t.word 0x3C01801C\n\t.word 0xAC2D5B40\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801A24C0\nfunc_801A24C0:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C465B3C\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x8C635B40\n\t.word 0x94C5004A\n\t.word 0x9442004A\n\t.word 0x84640002\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400022\n\t.word 0x3C02801B\n\t.word 0x244283F0\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440002A\n\t.word 0x3C03801C\n\t.word 0x0806896A\n\t.word 0x3C03801C\n\t.word 0x00A41024\n\t.word 0x1440001E\n\t.word 0x3C03801C\n\t.word 0x08068971\n\t.word 0x3C03801C\n\t.word 0x00A41024\n\t.word 0x14400016\n\t.word 0x3C03801C\n\t.word 0x08068962\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440000C\n\t.word 0x3C03801C\n\t.word 0x08068967\n\t.word 0x00000000\n\t.word 0x00042027\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x00A42824\n\t.word 0x08068970\n\t.word 0xA445004A\n\t.L801A257C:\n\t.word 0x00A42825\n\t.word 0x08068970\n\t.word 0xA4C5004A\n\t.L801A2588:\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x08068974\n\t.word 0x00451021\n\t.L801A259C:\n\t.word 0x8C625B40\n\t.word 0x08068974\n\t.word 0x24420006\n\t.L801A25A8:\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x8C635B24\n\t.word 0x944200C8\n\t.word 0x08068975\n\t.word 0xA462003E\n\t.L801A25C0:\n\t.word 0x3C03801C\n\t.L801A25C4:\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A25D0:\n\t.word 0xAC625B40\n\t.L801A25D4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

extern s32 func_8019123C(s16);

void func_801A25DC(void) {
    void *ret;
    u16 raw;
    s32 a1;
    s32 f;
    s32 flag;

    ret = func_8019123C(*(s16 *)((u8 *)D_801C5B40 + 2));
    raw = *(u16 *)((u8 *)D_801C5B40 + 4);
    a1 = raw & 0x3FFF;
    f = *(u16 *)((u8 *)ret + 0x4A);
    flag = *(u16 *)((u8 *)D_801C5B24 + 0x4A);
    a1 = a1 & f;
    if ((flag & 0x1000) == 0) goto else_block;
    if (a1 != 0) goto set_3e;
    goto add_6;
else_block:
    if (a1 != 0) goto add_6;
set_3e:
    *(u16 *)((u8 *)D_801C5B24 + 0x3E) = *(u16 *)((u8 *)D_801C5B3C + 0xC8);
    return;
add_6:
    D_801C5B40 = (u8 *)D_801C5B40 + 6;
}


extern s32 D_801C5B40;

void func_801A2688(void) {
    D_801C5B40 += 4;
}

__asm__(".globl func_801A26A0\nfunc_801A26A0:\n\t.word 0x3C06801C\n\t.word 0x3C02801C\n\t.word 0x8CC45B40\n\t.word 0x8C455B3C\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801C\n\t.word 0x8C435B24\n\t.word 0x94A200C8\n\t.word 0x080689BB\n\t.word 0xA462003E\n\t.L801A26E8:\n\t.word 0xACC25B40\n\t.L801A26EC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801A26F4\nfunc_801A26F4:\n\t.word 0x3C06801C\n\t.word 0x3C02801C\n\t.word 0x8CC45B40\n\t.word 0x8C455B3C\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801C\n\t.word 0x8C435B24\n\t.word 0x94A200C8\n\t.word 0x080689D0\n\t.word 0xA462003E\n\t.L801A273C:\n\t.word 0xACC25B40\n\t.L801A2740:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801A2748\nfunc_801A2748:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E225B40\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x84440004\n\t.word 0x84500002\n\t.word 0x0C06448F\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x00501021\n\t.word 0x8C645B3C\n\t.word 0x8442008C\n\t.word 0x00901821\n\t.word 0x8463008C\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x14600005\n\t.word 0x3C02801C\n\t.word 0x8C435B24\n\t.word 0x948200C8\n\t.word 0x080689EE\n\t.word 0xA462003E\n\t.L801A27A8:\n\t.word 0x8E225B40\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE225B40\n\t.L801A27B8:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A27D0\nfunc_801A27D0:\n\t.word 0x3C02801C\n\t.word 0x3C06801C\n\t.word 0x8CC45B40\n\t.word 0x8C425B3C\n\t.word 0x84830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x8443008C\n\t.word 0x84820004\n\t.word 0x84850006\n\t.word 0x0062102A\n\t.word 0x14400008\n\t.word 0x00A3102A\n\t.word 0x14400007\n\t.word 0x3C03801C\n\t.word 0x84830008\n\t.word 0x00000000\n\t.word 0x00831021\n\t.word 0x08068A0D\n\t.word 0xACC25B40\n\t.L801A2820:\n\t.word 0x3C03801C\n\t.L801A2824:\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAC625B40\n\t.L801A2834:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

void func_801A283C(void) {
    register s32 *p asm("a2");
    u16 x;
    register s32 v asm("a1");
    s32 step;
    u16 *field;

    p = &D_801C5B40;
    v = *(s16 *)(*p + 2);
    if (*(u16 *)(0x4A + D_801C5B24) & 0x8000) {
        v = ~v;
        field = (u16 *)(D_801C5B3C + 0x4C);
        *field &= v;
    }
    x = v;
    step = 4;
    field = (u16 *)D_801C5B3C;
    field[0x26] |= x;
    *p += step;
}

void func_801A289C(void) {
}

extern s32 D_801C5B40;

void func_801A28A4(void) {
    D_801C5B40 += 2;
}

__asm__(".globl func_801A28BC\nfunc_801A28BC:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025B40\n\t.word 0x8C835B3C\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8C825B3C\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x24638D5C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E025B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE025B40\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801A2930\nfunc_801A2930:\n\t.word 0x27BDFFE8\n\t.word 0x00002021\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x24030005\n\t.word 0xAFBF0010\n\t.word 0x24420050\n\t.L801A294C:\n\t.word 0xAC440000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x3C03801B\n\t.word 0x90440018\n\t.word 0x24638D5C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D1C\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC625B40\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_801A29B0\nfunc_801A29B0:\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801B\n\t.word 0x244290F4\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x9070FFF6\n\t.word 0x8C445B20\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801B\n\t.word 0x24429104\n\t.word 0x0202A821\n\t.word 0x3C02801C\n\t.word 0x8C465B40\n\t.word 0x3C02801C\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C425B3C\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L801A2A8C:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801A2AA0:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x08068AB5\n\t.word 0xAC620000\n\t.L801A2ACC:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L801A2AD4:\n\t.word 0x26B50002\n\t.L801A2AD8:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x08068B5B\n\t.word 0x3C02801C\n\t.L801A2AF4:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x08068AC6\n\t.word 0x02C28007\n\t.L801A2B0C:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L801A2B18:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801A2B28:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x08068AD2\n\t.word 0xAC700000\n\t.L801A2B44:\n\t.word 0xA4700000\n\t.L801A2B48:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x08068B5A\n\t.word 0x26B50002\n\t.L801A2B64:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L801A2B78:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068AF0\n\t.word 0xAC820000\n\t.L801A2BB0:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L801A2BC0:\n\t.word 0x26B50002\n\t.L801A2BC4:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x08068B5B\n\t.word 0x3C02801C\n\t.L801A2BE0:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L801A2BEC:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C0645B5\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x08068B0F\n\t.word 0xAE420000\n\t.L801A2C2C:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801A2C3C:\n\t.word 0x26B50002\n\t.L801A2C40:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x08068B5B\n\t.word 0x3C02801C\n\t.L801A2C5C:\n\t.word 0x84C40002\n\t.word 0x0C0645B5\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x08068B1F\n\t.word 0x02D08007\n\t.L801A2C78:\n\t.word 0x02D08004\n\t.L801A2C7C:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801A2C8C:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x08068B31\n\t.word 0xAC620000\n\t.L801A2CB4:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L801A2CC4:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L801A2CD8:\n\t.word 0x08068B5A\n\t.word 0x26B50002\n\t.L801A2CE0:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L801A2CE8:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C0645B5\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L801A2D14:\n\t.word 0x0C0645B5\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068B54\n\t.word 0xAE420000\n\t.L801A2D40:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801A2D50:\n\t.word 0x26B50004\n\t.L801A2D54:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L801A2D68:\n\t.word 0x3C02801C\n\t.L801A2D6C:\n\t.word 0x8C435B20\n\t.word 0x3C02801C\n\t.word 0xAC555B40\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x24638D5C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D1C\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A2DC0:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C0690BB\n\t.word 0x00000000\n\t.L801A2DD0:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

__asm__(".globl func_801A2E04\nfunc_801A2E04:\n\t.word 0x27BDFFE8\n\t.word 0x3C08801C\n\t.word 0x3C03801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8D065B3C\n\t.word 0x24057654\n\t.word 0xAFBF0014\n\t.word 0x90C2001B\n\t.word 0x8C635B30\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8E035B40\n\t.word 0x8C420060\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x10850006\n\t.word 0x2447001C\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xACC2005C\n\t.L801A2E60:\n\t.word 0x8E025B40\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x10850007\n\t.word 0x00000000\n\t.word 0x84E20002\n\t.word 0x8D035B3C\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xAC620060\n\t.word 0x8E025B40\n\t.L801A2E90:\n\t.word 0x00000000\n\t.word 0x84440006\n\t.word 0x00000000\n\t.word 0x10850006\n\t.word 0x00000000\n\t.word 0x84E20004\n\t.word 0x8D035B3C\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xAC620064\n\t.L801A2EB8:\n\t.word 0x8D035B3C\n\t.word 0x24020001\n\t.word 0xA0620018\n\t.word 0x3C02801B\n\t.word 0x8C428D60\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E025B40\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE025B40\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_801A2EFC\nfunc_801A2EFC:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801C\n\t.word 0x8C445B3C\n\t.word 0x3C03801C\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x8C635B30\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C430060\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x2463000C\n\t.word 0x00021400\n\t.word 0xAC820050\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820054\n\t.word 0x84620004\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x0C064D1C\n\t.word 0xAC820058\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC625B40\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_801A2F7C\nfunc_801A2F7C:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C445B3C\n\t.word 0x8C635B30\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x24630084\n\t.word 0x000210C0\n\t.word 0x00621821\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x84620004\n\t.word 0x3C03801B\n\t.word 0x00021400\n\t.word 0xAC820064\n\t.word 0x90820018\n\t.word 0x24638D5C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D1C\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC625B40\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

void func_801A301C(void) {
    extern void func_801A42EC(void);
    extern u8 *D_801C5B3C;
    extern s32 D_801C5B40;
    s32 *p = (s32 *)(D_801C5B3C + 0x68);
    s32 i;
    for (i = 8; i >= 0; i--) { *p = 0; p++; }
    func_801A42EC();
    D_801C5B40 += 2;
}


__asm__(".globl func_801A306C\nfunc_801A306C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025B40\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C06448F\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8E075B40\n\t.word 0x8C665B3C\n\t.word 0x8C45005C\n\t.word 0x8CC3005C\n\t.word 0x84E40004\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A30B8:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A30D0:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30074\n\t.word 0x8C450060\n\t.word 0x8CC30060\n\t.word 0x00000000\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A30FC:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A3114:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30078\n\t.word 0x8C430064\n\t.word 0x8CC20064\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A3140:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A3158:\n\t.word 0x00002012\n\t.word 0x24E70006\n\t.word 0xAE075B40\n\t.word 0xACC4007C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801A317C\nfunc_801A317C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025B3C\n\t.word 0xAFBF0014\n\t.word 0x94440014\n\t.word 0x0C06448F\n\t.word 0x00000000\n\t.word 0x3C08801C\n\t.word 0x8D075B40\n\t.word 0x8E065B3C\n\t.word 0x8C45005C\n\t.word 0x8CC3005C\n\t.word 0x84E40002\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A31C8:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A31E0:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30074\n\t.word 0x8C450060\n\t.word 0x8CC30060\n\t.word 0x00000000\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A320C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A3224:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30078\n\t.word 0x8C430064\n\t.word 0x8CC20064\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A3250:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A3268:\n\t.word 0x00002012\n\t.word 0x24E70004\n\t.word 0xAD075B40\n\t.word 0xACC4007C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801A328C\nfunc_801A328C:\n\t.word 0x3C02801C\n\t.word 0x8C455B3C\n\t.word 0x3C03801C\n\t.word 0x90A2001B\n\t.word 0x8C635B30\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440060\n\t.word 0x3C03801C\n\t.word 0x94820000\n\t.word 0x8C665B24\n\t.word 0x34421000\n\t.word 0xA4820000\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x00021242\n\t.word 0x3043000F\n\t.word 0x10600009\n\t.word 0x24020001\n\t.word 0x14620016\n\t.word 0x3C03801C\n\t.word 0x8CA2008C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x94A20090\n\t.word 0x08068CCD\n\t.word 0xA4820010\n\t.L801A32F8:\n\t.word 0x8CA20094\n\t.word 0x24A30094\n\t.word 0xAC82001C\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0xA4820024\n\t.L801A3330:\n\t.word 0x3C03801C\n\t.L801A3334:\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC625B40"); /* 0xBC */

void func_801A3348(void) {
    register u8 *base asm("v1") = D_801C5B3C + 0x50;
    s16 idx = *(s16 *)(D_801DA3B8__b4 + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx > 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801A8D5C[*(u8 *)(D_801C5B3C + 0x18)]();
        goto done;
call_a:
        func_80193470();
    }
done:
    D_801DA3B8__b4 += 4;
}


extern void func_80193470(void);
extern void (*D_801A8D5C[])(void);

void func_801A33F0(void) {
    register u8 *base asm("v1") = D_801C5B3C + 0x50;
    s16 idx = *(s16 *)(D_801DA3B8__b4 + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx < 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801A8D5C[*(u8 *)(D_801C5B3C + 0x18)]();
        goto done;
call_a:
        func_80193470();
    }
done:
    D_801DA3B8__b4 += 4;
}


__asm__(".globl func_801A3498\nfunc_801A3498:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025B40\n\t.word 0x8C835B3C\n\t.word 0xAFBF0014\n\t.word 0x84420002\n\t.word 0x24630050\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x8C825B3C\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x24638D5C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D1C\n\t.word 0x00000000\n\t.word 0x8E025B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE025B40\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801A352C(void) {
}

__asm__(".globl func_801A3534\nfunc_801A3534:\n\t.word 0x27BDFFE8\n\t.word 0x3C05801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025B40\n\t.word 0x8CA35B3C\n\t.word 0xAFBF0014\n\t.word 0x94440002\n\t.word 0x24020007\n\t.word 0xA0620018\n\t.word 0x8CA25B3C\n\t.word 0xA46400B0\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x24638D5C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E025B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE025B40\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801A35AC(void) {
}

void func_801A35B4(void) {
}

extern u8 *D_801C5B3C;
extern s32 D_801C5B40;
typedef struct { u8 p0[24]; u8 flag; u8 p1[92-25]; s32 s0,s1,s2; u8 p2[148-104]; s16 a,b2,c; } S;
void func_801A35BC(void) {
    S *p=(S*)D_801C5B3C;
    p->flag=0;
    p->s0=p->a<<16;
    p->s1=p->b2<<16;
    p->s2=p->c<<16;
    D_801C5B40+=0x2;
}

typedef struct { u8 pad[0x18]; u8 unk18; u8 pad2[0x43]; s32 unk5C; s32 unk60; s32 unk64; } EntV2_801A3604;
extern u8 *D_801C5B40_v2 __asm__("D_801C5B40");
extern EntV2_801A3604 *D_801C5B3C_v2 __asm__("D_801C5B3C");
extern void (*D_801A8D5C_v2[])(void) __asm__("D_801A8D5C");
extern void *func_8019123C_v2(unsigned int) __asm__("func_8019123C");

void func_801A3604(void) {
    EntV2_801A3604 *a = func_8019123C_v2(*(s16 *)(D_801C5B40_v2 + 2));
    EntV2_801A3604 *b = func_8019123C_v2(*(s16 *)(D_801C5B40_v2 + 4));
    s32 x, y, z, new_var;
    int new_var2;

    D_801C5B3C_v2->unk18 = a->unk18;
    x = a->unk5C;
    y = a->unk60;
    z = a->unk64;
    new_var = b->unk5C;
    D_801C5B3C_v2->unk5C = ((new_var - x) / 2) + x;
    D_801C5B3C_v2->unk60 = ((b->unk60 - y) / 2) + y;
    new_var2 = ((b->unk64 - z) / 2) + z;
    D_801C5B3C_v2->unk64 = new_var2;
    D_801C5B40_v2 += 6;
    D_801A8D5C_v2[x = D_801C5B3C_v2->unk18]();
}

__asm__(".globl func_801A36FC\nfunc_801A36FC:\n\t.word 0x3C02801C\n\t.word 0x8C425B40\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440004\n\t.word 0x0C06448F\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C635B24\n\t.word 0x00000000\n\t.word 0x9463004A\n\t.word 0x00000000\n\t.word 0x2464FF9F\n\t.word 0x14800006\n\t.word 0x00401821\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x24650050\n\t.word 0x08068DD7\n\t.word 0x24430050\n\t.L801A374C:\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x24650068\n\t.word 0x24430068\n\t.L801A375C:\n\t.word 0x24070001\n\t.word 0x3C02801C\n\t.word 0x8C425B40\n\t.word 0x00003021\n\t.word 0x84440002\n\t.L801A3770:\n\t.word 0x00000000\n\t.word 0x00871024\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.L801A378C:\n\t.word 0x00073840\n\t.word 0x24630004\n\t.word 0x24C60001\n\t.word 0x28C20006\n\t.word 0x1440FFF4\n\t.word 0x24A50004\n\t.word 0x0C064D1C\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x3C03801B\n\t.word 0x90440018\n\t.word 0x24638D5C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC625B40\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xFC */

__asm__(".globl func_801A37F8\nfunc_801A37F8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025B40\n\t.word 0xAFBF0014\n\t.word 0x84440004\n\t.word 0x0C06448F\n\t.word 0x00000000\n\t.word 0x2444008C\n\t.word 0x24060001\n\t.word 0x00004021\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x8E035B40\n\t.word 0x24450050\n\t.word 0x84670002\n\t.L801A3838:\n\t.word 0x00001821\n\t.L801A383C:\n\t.word 0x00E61024\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xACA20000\n\t.L801A3858:\n\t.word 0x00063040\n\t.word 0x24A50004\n\t.word 0x24630001\n\t.word 0x28620003\n\t.word 0x1440FFF4\n\t.word 0x24840002\n\t.word 0x25080001\n\t.word 0x29020002\n\t.word 0x1440FFEF\n\t.word 0x24840002\n\t.word 0x0C064D1C\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x3C03801B\n\t.word 0x90470018\n\t.word 0x24638D5C\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC625B40\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

void func_801A38DC(void) {
}

void func_801A38E4(void) {
}

__asm__(".globl func_801A38EC\nfunc_801A38EC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801C\n\t.word 0xAFB3001C\n\t.word 0x3C13801C\n\t.word 0x8EA25B3C\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C02801C\n\t.word 0x8C435B30\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E625B40\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C064896\n\t.word 0x26070040\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C02801C\n\t.word 0x8E625B40\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C14801C\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801A39AC:\n\t.word 0x00033C03\n\t.word 0x8E825B20\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA35B3C\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L801A39F4:\n\t.word 0x8E835B20\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA45B3C\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E625B40\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE625B40\n\t.word 0x00071400\n\t.word 0x08068E9B\n\t.word 0xAC820060\n\t.L801A3A2C:\n\t.word 0x8C435B20\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA45B3C\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E625B40\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE625B40\n\t.word 0xAC830064\n\t.L801A3A6C:\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x24638D5C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801A3AC0\nfunc_801A3AC0:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C825B30\n\t.word 0x8C635B40\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L801A3B10:\n\t.word 0x8E835B30\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C064896\n\t.word 0x24E70040\n\t.word 0x3C02801C\n\t.word 0x8C445B20\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E825B30\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L801A3B78:\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C02801C\n\t.word 0x8C425B30\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A3BB8:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A3BD0:\n\t.word 0x00008812\n\t.word 0x3C02801C\n\t.word 0x8C435B3C\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L801A3BE8:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A3C00:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A3C18:\n\t.word 0x00009812\n\t.word 0x3C02801C\n\t.word 0x8C435B3C\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L801A3C30:\n\t.word 0x10400011\n\t.word 0x3C02801C\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A3C48:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A3C60:\n\t.word 0x00009012\n\t.word 0x3C02801C\n\t.word 0x8C435B3C\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C02801C\n\t.L801A3C78:\n\t.word 0x8C425B3C\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x24638D5C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC625B40\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

void func_801A3CDC(void) {
    extern s32 D_801C5B40;
    extern u8 *D_801C5B3C;
    s32 x = *(u16 *)(D_801C5B40 + 0x2) << 16;
    s32 y = (((u32)x >> 15) & 0x1E) + 4;
    *(s8 *)(D_801C5B3C + 0x18) = x >> 24;
    *(u32 *)(D_801C5B3C + 0xA0) = D_801C5B40 + 4;
    D_801C5B40 += y;
}

__asm__(".globl func_801A3D24\nfunc_801A3D24:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801C\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x3C03801C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C635B30\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C835B24\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C064896\n\t.word 0x26070040\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L801A3DB4:\n\t.word 0x10400003\n\t.word 0x3C02801C\n\t.word 0x00809021\n\t.L801A3DC0:\n\t.word 0x3C02801C\n\t.L801A3DC4:\n\t.word 0x8C425B40\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L801A3DF0:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L801A3E00:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x24638D5C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D1C\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC625B40\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

__asm__(".globl func_801A3E74\nfunc_801A3E74:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C425B40\n\t.word 0x8C635B24\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x84440002\n\t.word 0x8471004A\n\t.word 0x0C06448F\n\t.word 0x00008021\n\t.word 0x2453008C\n\t.word 0x3C02801B\n\t.word 0x2455911C\n\t.word 0x3C02801C\n\t.word 0x3C03801B\n\t.word 0x8C425B3C\n\t.word 0x24749114\n\t.word 0x24520050\n\t.L801A3ED4:\n\t.word 0x32228000\n\t.word 0x1040000F\n\t.word 0x02151021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x02631021\n\t.word 0x84440000\n\t.word 0x0C0645B5\n\t.word 0x00000000\n\t.word 0x02141821\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0x02432021\n\t.word 0x8C830000\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAC830000\n\t.L801A3F18:\n\t.word 0x26100001\n\t.word 0x2A020006\n\t.word 0x1440FFEC\n\t.word 0x00118840\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x24638D5C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D1C\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC625B40\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x124 */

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
} func_801A3F98_View;

extern s32 func_801916D4__3F98(s32) __asm__("func_801916D4");
extern s32 rsin__3F98(s32) __asm__("rsin");
extern s32 rcos__3F98(s32) __asm__("rcos");
extern func_801A3F98_View *D_801C5B40__3F98 __asm__("D_801C5B40");
extern func_801A3F98_View *D_801C5B3C__3F98 __asm__("D_801C5B3C");

void func_801A3F98(void) {
    s32 v0;
    s32 v1;
    s32 v2;

    v0 = func_801916D4__3F98(0x1000);
    v1 = func_801916D4__3F98(D_801C5B40__3F98->unk4) + D_801C5B40__3F98->unk2;
    v2 = rcos__3F98(v0) * v1;
    D_801C5B3C__3F98->unk64 = D_801C5B3C__3F98->unk64 + v2 * 0x10;
    v1 = func_801916D4__3F98(D_801C5B40__3F98->unk8) + D_801C5B40__3F98->unk6;
    v2 = rsin__3F98(v0) * v1;
    D_801C5B40__3F98 = (func_801A3F98_View *)((u8 *)D_801C5B40__3F98 + 0xA);
    D_801C5B3C__3F98->unk5C = D_801C5B3C__3F98->unk5C + v2 * 0x10;
}

__asm__(".globl func_801A4078\nfunc_801A4078:\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.word 0x8C425B3C\n\t.word 0x3C04801C\n\t.word 0x24490050\n\t.word 0x24480068\n\t.word 0x3C02801C\n\t.word 0x8C435B40\n\t.word 0x8C825B24\n\t.word 0x84670002\n\t.word 0x9442004A\n\t.word 0x84660004\n\t.word 0x00022400\n\t.L801A40AC:\n\t.word 0x04810015\n\t.word 0x01251021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00021200\n\t.word 0x00005012\n\t.word 0x01421023\n\t.word 0x00021200\n\t.word 0x0046001A\n\t.word 0x14C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A40E0:\n\t.word 0x2401FFFF\n\t.word 0x14C10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A40F8:\n\t.word 0x00001012\n\t.word 0x01051821\n\t.word 0xAC620000\n\t.L801A4104:\n\t.word 0x24A50004\n\t.word 0x28A20018\n\t.word 0x1440FFE7\n\t.word 0x00042040\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC625B40"); /* 0xB4 */

void func_801A412C(void) {
}

__asm__(".globl func_801A4134\nfunc_801A4134:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801C\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8C425B24\n\t.word 0x8E235B40\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x08069069\n\t.word 0xAE225B40\n\t.L801A4188:\n\t.word 0x84640004\n\t.word 0x0C06448F\n\t.word 0x00000000\n\t.word 0x8E235B40\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE235B40\n\t.L801A41A4:\n\t.word 0x00004021\n\t.word 0x3C02801C\n\t.word 0x3C0A801C\n\t.word 0x8C435B3C\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L801A41C8:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D435B40\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A4214:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A422C:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD435B40\n\t.word 0x080690A8\n\t.word 0x000421C3\n\t.L801A4240:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A427C:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A4294:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L801A42A0:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L801A42A8:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C0690BB\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801A42EC\nfunc_801A42EC:\n\t.word 0x3C02801C\n\t.word 0x8C455B3C\n\t.word 0x00000000\n\t.word 0x84A20080\n\t.word 0x84A30082\n\t.word 0x00000000\n\t.word 0x10600002\n\t.word 0x0002202B\n\t.word 0x34840001\n\t.L801A4310:\n\t.word 0x84A20084\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840001\n\t.L801A4324:\n\t.word 0x84A20086\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801A4338:\n\t.word 0x84A20088\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801A434C:\n\t.word 0x84A2008A\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801A4360:\n\t.word 0x03E00008\n\t.word 0xA0A4001A"); /* 0x7C */

void func_801A4368(void) {
    s32 *var_v1;
    s32 var_a2;
    s32 val;
    u8 *p742C;
    u8 *p7410;

    var_a2 = *(s16 *)(D_801C5B40 + 2);
    if (var_a2 == 0) {
        var_a2 = 1;
        var_v1 = (s32 *)(D_801C5B3C + 4);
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
    p742C = D_801C5B3C;
    p7410 = D_801C5B20;
    val = *(s16 *)(D_801C5B40 + 4) + D_801C5B40;
    *(s32 *)(p742C + var_a2 * 4) = val;
    *(s32 *)(p7410 + 0xF0) = var_a2;
    func_801A4A50__call(p7410, p742C, var_a2);
skip:
    D_801C5B40 += 6;
}


__asm__(".globl func_801A4410\nfunc_801A4410:\n\t.word 0x3C02801C\n\t.word 0x8C425B40\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84460002\n\t.word 0x00000000\n\t.word 0x14C0000F\n\t.word 0x3C02801C\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x24060001\n\t.word 0x24430004\n\t.L801A4440:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x3C02801C\n\t.word 0x24C60001\n\t.word 0x28C20004\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x0806912A\n\t.word 0x3C03801C\n\t.L801A4468:\n\t.word 0x3C047FFF\n\t.word 0x3484FFFF\n\t.word 0x8C425B40\n\t.word 0x3C05801C\n\t.word 0x84430004\n\t.word 0x8CA55B3C\n\t.word 0x00621821\n\t.word 0x00641824\n\t.word 0x00061080\n\t.word 0x3C04801C\n\t.word 0x8C845B20\n\t.word 0x00451021\n\t.word 0xAC430000\n\t.word 0x0C069294\n\t.word 0xAC8600F0\n\t.word 0x3C03801C\n\t.L801A44A8:\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC625B40\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xB4 */

void func_801A44C4(void) {
    extern u8 *D_801C5B24;
    extern u8 *D_801C5B3C;
    extern s32 D_801C5B40;
    s32 n = *(u16 *)(D_801C5B24 + 0x4A) >> 14;
    if (n == 0) { *(u32 *)(D_801C5B3C + 0x8) = 0; *(u32 *)(D_801C5B3C + 0x4) = 0; }
    else { *(u32 *)(D_801C5B3C + n * 4) = 0; }
    D_801C5B40 += 2;
}

__asm__(".globl func_801A4520\nfunc_801A4520:\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C825B40\n\t.word 0x8C635B3C\n\t.word 0x84450002\n\t.word 0x24420002\n\t.word 0xAC825B40\n\t.word 0x03E00008\n\t.word 0xA4650012"); /* 0x24 */

__asm__(".globl func_801A4544\nfunc_801A4544:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801C\n\t.word 0x8C425B30\n\t.word 0x3C03801C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x24635B4C\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L801A4584:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C02801C\n\t.word 0x08069161\n\t.word 0x24A50001\n\t.L801A45A0:\n\t.word 0x8C425B28\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L801A45AC:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x0806916B\n\t.word 0x24E70001\n\t.L801A45CC:\n\t.word 0xA0470000\n\t.word 0x3C02801C\n\t.word 0x8C435B40\n\t.word 0x3C02801C\n\t.word 0x84660002\n\t.word 0x8C445B30\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C064405\n\t.word 0x00E02021\n\t.word 0x3C04801C\n\t.word 0x8C835B3C\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C835B3C\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C825B3C\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L801A4690:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C10801C\n\t.word 0x8E055B3C\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C02801C\n\t.word 0x94A30014\n\t.word 0x8C445B30\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE125B3C\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801B\n\t.word 0x92460018\n\t.word 0x24638D5C\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C064D1C\n\t.word 0x00000000\n\t.word 0xAE115B3C\n\t.word 0x3C02801C\n\t.L801A471C:\n\t.word 0x3C04801C\n\t.word 0x8C435B20\n\t.word 0x8C825B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC825B40\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_801A4754(void) {
    extern u8 *D_801C5B20;
    extern void func_801A4544(void);
    u8 *dst;
    u16 v;

    func_801A4544();
    dst = *(u8 **)((u8 *)D_801C5B20 + 0xFC);
    v = *(u16 *)D_801C5B40;
    D_801C5B40 += 2;
    *(u16 *)(dst + 0x12) = v;
}

extern void func_801A4544(void);
void func_801A4794(void) {
    s32 i;
    s32 n = *(s8 *)(D_801C5B30 + 0x41);

    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}


void func_801A4794(void) {
    s32 i;
    s32 n = *(s8 *)(D_801C5B30 + 0x41);

    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801A4544();
            *(u8 *)(*(u8 **)(D_801C5B20 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C5B30 + i + 0x48);
            i++;
            D_801C5B40 -= 4;
        } while (n > 0);
    }
    D_801C5B40 += 4;
}

void func_801A4844(void) {
    extern u8 *D_801C5B20;
    extern void func_801A4544(void);
    u8 *p, *q;
    func_801A4544();
    p = *(u8 **)(D_801C5B20 + 0xFC);
    q = p - 0x100;
    *(u16 *)(p + 0x14) = *(u16 *)(q + 0x12);
    *(u16 *)(p + 0x16) = *(u16 *)(q + 0x14);
}

__asm__(".globl func_801A488C\nfunc_801A488C:\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021B02\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x10620027\n\t.word 0x3C02801C\n\t.word 0x0806928D\n\t.word 0x00000000\n\t.L801A48CC:\n\t.word 0x3C12801C\n\t.word 0x8E425B3C\n\t.word 0x3C11801C\n\t.word 0x9046001B\n\t.word 0x8E235B30\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C440060\n\t.word 0x00000000\n\t.word 0x8C85008C\n\t.word 0x00000000\n\t.word 0x10A00016\n\t.word 0x24100001\n\t.word 0xA0660174\n\t.word 0x8E225B30\n\t.word 0x0C02CDBA\n\t.word 0xA050017A\n\t.word 0x3C03800F\n\t.word 0x2465F2D0\n\t.word 0x00452823\n\t.word 0x3C033483\n\t.word 0x34634835\n\t.word 0x00051082\n\t.word 0x00430019\n\t.word 0x8E425B3C\n\t.word 0x00004010\n\t.word 0x000828C2\n\t.word 0xA045001B\n\t.word 0x8E225B30\n\t.word 0x00000000\n\t.word 0xA0450048\n\t.word 0x8E225B30\n\t.word 0x08069288\n\t.word 0xA0500041\n\t.L801A4954:\n\t.word 0x08069288\n\t.word 0xA060017A\n\t.L801A495C:\n\t.word 0x8C425B3C\n\t.word 0x3C07801C\n\t.word 0x9042001B\n\t.word 0x8CE65B30\n\t.word 0x00021080\n\t.word 0x00461021\n\t.word 0x8C440060\n\t.word 0x00000000\n\t.word 0x8C85008C\n\t.word 0x00000000\n\t.word 0x10A00025\n\t.word 0x00000000\n\t.word 0x90C30041\n\t.word 0x00000000\n\t.word 0x00031600\n\t.word 0x00022E03\n\t.word 0x18A00009\n\t.word 0xA0C3017A\n\t.word 0x00E03021\n\t.L801A49A8:\n\t.word 0x8CC25B30\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0x90430047\n\t.word 0x24A5FFFF\n\t.word 0x1CA0FFFA\n\t.word 0xA0430173\n\t.L801A49C4:\n\t.word 0x0C02CDBA\n\t.word 0x00000000\n\t.word 0x3C03800F\n\t.word 0x2465F2D0\n\t.word 0x00452823\n\t.word 0x3C033483\n\t.word 0x34634835\n\t.word 0x00051082\n\t.word 0x00430019\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C425B3C\n\t.word 0x00004010\n\t.word 0x000828C2\n\t.word 0xA045001B\n\t.word 0x8C625B30\n\t.word 0x00000000\n\t.word 0xA0450048\n\t.word 0x8C635B30\n\t.word 0x24020001\n\t.word 0x08069288\n\t.word 0xA0620041\n\t.L801A4A1C:\n\t.word 0xA0C0017A\n\t.L801A4A20:\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC625B40\n\t.L801A4A34:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C4 */

extern u8 *D_801C5B20;
extern u8 *D_801C5B3C;
void func_801A4A50(void) {
    u32 n = *(u32 *)(D_801C5B20 + 0xF0);
    u8 *p = D_801C5B3C;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

__asm__(".globl func_801A4A7C\nfunc_801A4A7C:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025B40\n\t.word 0x8C835B3C\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8E025B40\n\t.word 0x8C845B3C\n\t.word 0x94420004\n\t.word 0x3C03801B\n\t.word 0xA48200B0\n\t.word 0x90820018\n\t.word 0x24638D5C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E025B40\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE025B40\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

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
} EffectState_func_801A4AFC;

typedef struct {
    u8 pad[0xFC];
    s32 unkFC;
} EffectAux_func_801A4AFC;

void func_801A4AFC(void) {
    extern u8 *D_801C5B40__a801A4AFC __asm__("D_801C5B40");
    extern EffectState_func_801A4AFC *D_801C5B3C__a801A4AFC __asm__("D_801C5B3C");
    extern EffectAux_func_801A4AFC *D_801C5B20__a801A4AFC __asm__("D_801C5B20");
    extern void (*D_801A8D5C[])(void);
    extern s32 func_8019123C(s16);
    extern s32 func_801921F4(s16, s16, s16, s16);
    s32 temp_s0;
    s32 temp_a0;
    EffectState_func_801A4AFC *temp_s1;

    temp_s0 = *(s16 *)(D_801C5B40__a801A4AFC + 0x2);
    D_801C5B3C__a801A4AFC->unk18 = (u8) temp_s0;
    temp_a0 = *(s16 *)(D_801C5B40__a801A4AFC + 0x4);
    D_801C5B3C__a801A4AFC->unkB0 = temp_a0;
    temp_s1 = (EffectState_func_801A4AFC *)func_8019123C(temp_a0);
    if (temp_s0 == 3) {
        D_801C5B3C__a801A4AFC->unk64 = func_801921F4(temp_s1->unk94, temp_s1->unk98, D_801C5B3C__a801A4AFC->unk94, D_801C5B3C__a801A4AFC->unk98) << 16;
        D_801C5B3C__a801A4AFC->unk5C = D_801C5B20__a801A4AFC->unkFC << 16;
        temp_s0 = D_801C5B3C__a801A4AFC->unk96 - temp_s1->unk96;
        D_801C5B3C__a801A4AFC->unk60 = temp_s0 << 16;
    }
    D_801A8D5C[D_801C5B3C__a801A4AFC->unk18]();
    D_801C5B40__a801A4AFC += 6;
}

void func_801A4C04(void) {
}

func_801A4C0C(void) {
    extern void func_80191818(s32);
    extern s32 D_801C5B40;
    extern u8 *D_801C5B3C;
    func_80191818(*(s16 *)(D_801C5B40 + 2));
    *(u8 *)((u8 *)D_801C5B3C + 0x1E) = 1;
    D_801C5B40 += 4;
}
; /* 0x54 */

extern u8 *D_801C5B3C;
void func_801A4C60(void) {
    func_801A4C0C();
    D_801C5B3C[0x1C] = 0x16;
}

extern u8 *D_801C5B3C;
extern s32 D_801C5B40;
void func_801A4C8C(void) {
    func_801A4C0C();
    D_801C5B3C[0x1E] = 0x2;
    { s32 p2=D_801C5B40; u8 *p1=D_801C5B3C; s32 t=*(s16*)p2; D_801C5B40=p2+0x2; *(s32*)(p1+0xB8)=t; }
}

extern u8 * D_801C5B24;
extern u8 * D_801C5B3C;
void func_801A4CD4(void) {
    u16 tmp;
    func_801A4C0C();
    tmp = *(u16 *)((u8 *)((s16 *)D_801C5B24) + 0x4A);
    *(u8 *)(D_801C5B3C + 0x1E) = tmp >> 12;
}

extern u8 *D_801C5B3C;
void func_801A4D0C(void) {
    func_801A4C0C();
    D_801C5B3C[0x1E] = 0x9;
}

extern u8 *D_801C5B3C;
void func_801A4D38(void) {
    func_801A4C0C();
    D_801C5B3C[0x1C] = 0x5;
}

extern u8 *D_801C5B3C;
void func_801A4D64(void) {
    func_801A4C0C();
    D_801C5B3C[0x1C] = 0x6;
}

void func_801A4D90(void) {
    register u16 v asm("v0");
    register u8 b asm("v1");

    v = *(u16 *)((u8 *)D_801C5B24 + 0x4A);
    b = *(u8 *)((u8 *)D_801C5B3C + 0xDE);
    *(u8 *)((u8 *)D_801C5B3C + 0xDE) = b & ~(v >> 9);
    D_801C5B40 += 2;
}



































void func_801A4DD0(void) {
    extern u8 *D_801C5B24;
    extern s32 D_801C5B40;
    extern u8 *D_801C5B3C; extern s32 D_801C5B40; extern u8 *D_801C5B24;

    register u32 h asm("v0");
    register s32 v asm("a0");
    h = *(u16 *)(D_801C5B24 + 0x4A);
    v = h >> 9;
    if (v & 3) *(s8 *)(D_801C5B3C + 0xDE) = v;
    else *(s8 *)(D_801C5B3C + 0xDE) = *(u8 *)(D_801C5B3C + 0xDE) | v;
    D_801C5B40 += 2;
}


void func_801A4E30(void) {
    extern u8 *D_801C5B24;
    extern u8 *D_801C5B3C;
    extern s32 D_801C5B40;
    s32 x = *(u16 *)(D_801C5B24 + 0x4A) >> 9;
    D_801C5B3C[0xde] |= x;
    *(u16 *)(D_801C5B3C + 0xc0) = *(u16 *)(D_801C5B40 + 0x2);
    D_801C5B40 += 0x4;
}

__asm__(".globl func_801A4E74\nfunc_801A4E74:\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C455B3C\n\t.word 0x8C825B40\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC825B40\n\t.word 0x34638000\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

__asm__(".globl func_801A4E9C\nfunc_801A4E9C:\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C455B3C\n\t.word 0x8C825B40\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC825B40\n\t.word 0x30637FFF\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

extern u8 *D_801C5B24;
extern s32 D_801C5B40;
extern void func_8019114C(s32 arg0);
void func_801A4EC4(void) {
    func_8019114C(D_801C5B24[0x42]);
    D_801C5B40 += 0x2;
}


extern u8 *D_801C5B24;
extern s32 D_801C5B40;
extern void func_8019114C(s32 arg0);
void func_801A4F00(void) {
    func_8019114C(D_801C5B24[0x42]);
    D_801C5B40 += 0x2;
}


extern u8 * D_801C5B24;
extern s32 D_801C5B40;
extern void func_801911AC(s32);
void func_801A4F3C(void) {
    func_801911AC(D_801C5B24[0x42]);
    D_801C5B40 += 0x2;
}

__asm__(".globl func_801A4F78\nfunc_801A4F78:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C825B40\n\t.word 0x8C655B3C\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC825B40\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x24 */

void func_801A4F9C(void) {
}

void func_801A4FA4(void) {
}

void func_801A4FAC(void) {
}

extern s32 func_800BC060(u16 *, s32, s32, s32);
extern u8 *D_801C5B3C__b13 __asm__("D_801C5B3C");
extern u8 *D_801C5B30__b13 __asm__("D_801C5B30");
extern u8 *D_801C5B24__b13 __asm__("D_801C5B24");
extern u8 *D_801C5B28__b13 __asm__("D_801C5B28");
extern u8 *D_801C5B40__b13 __asm__("D_801C5B40");


void func_801A4FB4(void) {
    u16 *temp_a0 = *(u16 **)(D_801C5B3C__b13[0x1B] * 4 + D_801C5B30__b13 + 0x60);
    u8 *p = D_801C5B24__b13;

    if (!(*(u16 *)(p + 0x4A) & 0x8000)) {
        *temp_a0 |= 0x20;
        *(s32 *)(D_801C5B28__b13 + 0x7C) = func_800BC060(temp_a0, *(s32 *)(p + 0x4C), 4, *(s32 *)(D_801C5B28__b13 + 0x7C));
    } else {
        *temp_a0 &= 0xFFDF;
    }
    D_801C5B40__b13 += 2;
}


__asm__(".globl func_801A5060\nfunc_801A5060:\n\t.word 0x3C02801C\n\t.word 0x8C425B40\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C06448F\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84650094\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806942A\n\t.word 0x240500FF\n\t.L801A509C:\n\t.word 0x04A10002\n\t.word 0x00000000\n\t.word 0x00002821\n\t.L801A50A8:\n\t.word 0x84640096\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08069434\n\t.word 0x240400FF\n\t.L801A50C4:\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A50D0:\n\t.word 0x84630098\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806943E\n\t.word 0x240300FF\n\t.L801A50EC:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801A50F8:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x8C845B3C\n\t.word 0x24420004\n\t.word 0xAC625B40\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xE0 */

__asm__(".globl func_801A5140\nfunc_801A5140:\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400009\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x24420004\n\t.word 0xAC625B40\n\t.word 0x00062200\n\t.word 0x08069469\n\t.word 0x00062C00\n\t.L801A5180:\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x84440004\n\t.word 0x84450006\n\t.word 0x24420008\n\t.word 0xAC625B40\n\t.word 0x00042200\n\t.word 0x00052C00\n\t.L801A51A4:\n\t.word 0x00C41825\n\t.word 0x3C02801C\n\t.word 0x8C445B3C\n\t.word 0x00653025\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00622824\n\t.word 0x00C51025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0x8C */

__asm__(".globl func_801A51CC\nfunc_801A51CC:\n\t.word 0x3C02801C\n\t.word 0x8C425B40\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C06448F\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x84A6008C\n\t.word 0x84A20094\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x246300FF\n\t.L801A520C:\n\t.word 0x84A20096\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00033A03\n\t.word 0x248400FF\n\t.L801A5228:\n\t.word 0x84A20098\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00042203\n\t.word 0x244200FF\n\t.L801A5244:\n\t.word 0x00021A03\n\t.word 0x28E20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806949A\n\t.word 0x240700FF\n\t.L801A525C:\n\t.word 0x04E10003\n\t.word 0x28820100\n\t.word 0x00003821\n\t.L801A5268:\n\t.word 0x28820100\n\t.L801A526C:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080694A2\n\t.word 0x240400FF\n\t.L801A527C:\n\t.word 0x04810003\n\t.word 0x28620100\n\t.word 0x00002021\n\t.L801A5288:\n\t.word 0x28620100\n\t.L801A528C:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080694AA\n\t.word 0x240300FF\n\t.L801A529C:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801A52A8:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00E41025\n\t.word 0x00433825\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x8C845B3C\n\t.word 0x24420004\n\t.word 0xAC625B40\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00E31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x124 */

__asm__(".globl func_801A52F0\nfunc_801A52F0:\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x00000000\n\t.word 0x8445008C\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080694C9\n\t.word 0x240500FF\n\t.L801A5318:\n\t.word 0x04A10003\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L801A5324:\n\t.word 0x3C02801C\n\t.L801A5328:\n\t.word 0x8C425B3C\n\t.word 0x00000000\n\t.word 0x8444008E\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080694D6\n\t.word 0x240400FF\n\t.L801A534C:\n\t.word 0x04810003\n\t.word 0x3C02801C\n\t.word 0x00002021\n\t.L801A5358:\n\t.word 0x3C02801C\n\t.L801A535C:\n\t.word 0x8C425B3C\n\t.word 0x00000000\n\t.word 0x84430090\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080694E3\n\t.word 0x240300FF\n\t.L801A5380:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801A538C:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x8C845B3C\n\t.word 0x24420002\n\t.word 0xAC625B40\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0xDC */

__asm__(".globl func_801A53CC\nfunc_801A53CC:\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x28A20004\n\t.word 0x1040000D\n\t.word 0x3C02801C\n\t.word 0x8C445B3C\n\t.word 0x00000000\n\t.word 0x94820092\n\t.word 0x00052940\n\t.word 0x3042019F\n\t.word 0x00A22825\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0xA4850092\n\t.word 0x00431025\n\t.word 0x08069512\n\t.word 0xAC8200CC\n\t.L801A5420:\n\t.word 0x3C04FDFF\n\t.word 0x8C435B3C\n\t.word 0x3484FFFF\n\t.word 0x84650092\n\t.word 0x8C6200CC\n\t.word 0x30A5FF9F\n\t.word 0x34A50020\n\t.word 0x00441024\n\t.word 0xAC6200CC\n\t.word 0xA4650092\n\t.L801A5448:\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC625B40"); /* 0x94 */

void func_801A5460(void) {
    extern s32 D_801C5B40;
    extern u8 *D_801C5B30;
    extern u8 *D_801C5B3C;
    s32 t, lo, hi2, hi;
    u16 base;
    u8 *q;
    t = *(s16 *)(D_801C5B40 + 2);
    D_801C5B40 += 4;
    hi2 = t & 0x1F0;
    lo = t & 0xF;
    q = D_801C5B30;
    base = *(u16 *)(q + 0x1C);
    hi = hi2 << 2;
    *(u16 *)(D_801C5B3C + 0x9A) = base + lo + hi;
}

__asm__(".globl func_801A54A8\nfunc_801A54A8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E225B40\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C0646C2\n\t.word 0x00108400\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x24426A8C\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C655B20\n\t.word 0x8E265B40\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C03801C\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C635B24\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C02801C\n\t.word 0x08069574\n\t.word 0x3C03801C\n\t.L801A5558:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C06448F\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C064731\n\t.word 0x00000000\n\t.word 0x8E225B40\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x08069582\n\t.word 0xAE225B40\n\t.L801A5598:\n\t.word 0x3C02801C\n\t.word 0x84C30006\n\t.word 0x8C425B3C\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C064731\n\t.word 0x00000000\n\t.word 0x8E225B40\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x08069582\n\t.word 0xAE225B40\n\t.L801A55D0:\n\t.word 0x8C445B20\n\t.word 0x8C635B3C\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C064731\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC625B40\n\t.L801A5608:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_801A5620(void) {
}

void func_801A5628(void) {
}

void func_801A5630(void) {
    extern u8 *D_801C5B24_p47 __asm__("D_801C5B24");
    extern u8 *D_801C5B3C_p47 __asm__("D_801C5B3C");
    extern u8 *D_801C5B20_p47 __asm__("D_801C5B20");
    extern u8 *D_801C5B30_p47 __asm__("D_801C5B30");
    extern s32 D_801C5B40_p47 __asm__("D_801C5B40");
    extern u32 D_800E3D10_p47 __asm__("D_800E3D10");
    extern void func_80192124_p47(u8 *, s32, s32, u8 *) __asm__("func_80192124");

    u32 color = D_800E3D10_p47;
    s32 tmp;
    s32 ro;
    s32 go;
    s32 b_off;
    s32 braw;
    u8 *p;

    if ((*(u16 *)(D_801C5B24_p47 + 0x4A) >> 9) != 0) {
        p = D_801C5B3C_p47 + 0x8C;
    } else {
        p = D_801C5B3C_p47 + 0x94;
    }
    tmp = color & 0xFF;
    ro = tmp - 0x80;
    tmp = (s32)(color & 0xFF00) >> 8;
    go = tmp - 0x80;
    braw = color >> 16;
    tmp = braw & 0xFF;
    b_off = tmp - 0x80;
    *(s32 *)(D_801C5B20_p47 + 0xF0) = *(s16 *)p + ro;
    *(s32 *)(D_801C5B20_p47 + 0xF4) = *(s16 *)(p + 2) + go;
    *(s32 *)(D_801C5B20_p47 + 0xF8) = *(s16 *)(p + 4) + b_off;
    func_80192124_p47(D_801C5B20_p47, go, tmp, p);
    *(s32 *)(*(u8 **)(D_801C5B30_p47 + *(u8 *)(D_801C5B3C_p47 + 0x1B) * 4 + 0x60) + 0x28) = *(s32 *)(D_801C5B20_p47 + 0xFC);
    D_801C5B40_p47 += 2;
}

void func_801A5718(void) {
    extern void func_80192124(void);
    extern u8 *D_801C5B20;
    extern u8 D_800EF738;
    extern s32 D_801C5B40;
    s32 temp_v0;
    s32 var_a0;
    s32 var_v1;
    s32 var_a1;
    u8 *var_v0;
    u8 *base;

    *(s32 *)((u8 *)D_801C5B20 + 0xF0) = *(s16 *)((u8 *)D_801C5B3C + 0x94);
    *(s32 *)((u8 *)D_801C5B20 + 0xF4) = *(s16 *)((u8 *)D_801C5B3C + 0x96);
    *(s32 *)((u8 *)D_801C5B20 + 0xF8) = *(s16 *)((u8 *)D_801C5B3C + 0x98);
    func_80192124();
    temp_v0 = *(s16 *)((u8 *)D_801C5B3C + 0x8C);
    var_a0 = temp_v0 * 0x10;
    var_a1 = *(s32 *)((u8 *)D_801C5B20 + 0xFC);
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
    D_801C5B40 += 2;
}

__asm__(".globl func_801A57E0\nfunc_801A57E0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E055B40\n\t.word 0x3C03801C\n\t.word 0xAFBF0014\n\t.word 0x84A20002\n\t.word 0x8C645B3C\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200B8\n\t.word 0x84A20004\n\t.word 0x3C03801C\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200BC\n\t.word 0x84A20006\n\t.word 0x24666A8C\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200C0\n\t.word 0x84A20008\n\t.word 0x00000000\n\t.word 0xAC8200C4\n\t.word 0x0C06447A\n\t.word 0x2404001D\n\t.word 0x8E025B40\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAE025B40\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_801A586C(void) {
}

__asm__(".globl func_801A5874\nfunc_801A5874:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x24646A8C\n\t.word 0x8C425B40\n\t.word 0x00003821\n\t.word 0x84430002\n\t.word 0x84420004\n\t.word 0x00031A40\n\t.word 0x00A32821\n\t.word 0x00021240\n\t.word 0x00C23021\n\t.word 0x00642021\n\t.L801A58A4:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xAC820000\n\t.word 0xACA20000\n\t.word 0x24A50004\n\t.word 0x28E20080\n\t.word 0x1440FFF8\n\t.word 0x24840004\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC625B40"); /* 0x6C */

__asm__(".globl func_801A58E0\nfunc_801A58E0:\n\t.word 0x3C02801C\n\t.word 0x90426A08\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x8E035B40\n\t.word 0x8C425B28\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E025B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x08069686\n\t.word 0xAE025B40\n\t.L801A5950:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C02801C\n\t.word 0x8E055B40\n\t.word 0x8C425B28\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C03801C\n\t.word 0x246355BC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E025B40\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x08069686\n\t.word 0xAE025B40\n\t.L801A59B4:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x8E045B40\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E025B40\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x08069686\n\t.word 0xAE025B40\n\t.L801A59EC:\n\t.word 0x0C06972A\n\t.word 0x00000000\n\t.word 0x08069686\n\t.word 0x00000000\n\t.L801A59FC:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x8C635B24\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801A5A18:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_801A5D34();                                  /* extern */

void func_801A5A2C(void) {
    func_801A5D34();
}

__asm__(".globl func_801A5A4C\nfunc_801A5A4C:\n\t.word 0x3C02801C\n\t.word 0x90426A08\n\t.word 0x27BDFFE8\n\t.word 0x1440000D\n\t.word 0xAFBF0010\n\t.word 0x0C06972A\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C03801C\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C06974D\n\t.word 0xAC625B40\n\t.word 0x10400008\n\t.word 0x00000000\n\t.L801A5A90:\n\t.word 0x3C03801C\n\t.L801A5A94:\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x8C635B24\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801A5AAC:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern s32 D_801C5B40;

void func_801A5ABC(void) {
    D_801C5B40 += 8;
}

extern s32 D_801C5B40;

void func_801A5AD4(void) {
    D_801C5B40 += 6;
}

extern s32 D_801C5B40;

void func_801A5AEC(void) {
    D_801C5B40 += 0xA;
}

void func_801A5B04(void) {
}

extern void func_80191B74(s16);

void func_801A5B0C(void) {
    s16 angle = *(s16 *)(D_801C5B40 + 2);

    if (angle != -1) {
        func_80191B74(angle);
        *(u16 *)(D_801C5B3C + 0x92) = *(u16 *)(D_801C5B20 + 0xFC);
        *(u16 *)(D_801C5B3C + 0x9E) = *(u16 *)(D_801C5B20 + 0xF8);
        *(u16 *)(D_801C5B3C + 0x9A) = func_80191BEC(angle);
    } else {
        *(u16 *)(D_801C5B3C + 0x92) = 0;
        *(u16 *)(D_801C5B3C + 0x9A) = 0;
        *(u16 *)(D_801C5B3C + 0x9E) = 0;
    }
    D_801C5B40 += 4;
}

extern u8 *D_801C5B3C;
extern s32 D_801C5B40;
void func_801A5BB4(void) {
    u16 temp_v1;
    *(u16 *)((u8 *)D_801C5B3C + 0x92) = *(u16 *)((u8 *)D_801C5B40 + 2);
    temp_v1 = *(u16 *)((u8 *)D_801C5B40 + 4);
    D_801C5B40 += 6;
    *(u16 *)((u8 *)D_801C5B3C + 0x9A) = temp_v1;
}

extern void func_8019BCE8__b3alias(void *) __asm__("func_8019BCE8");
extern u8 *D_801C5B20__b3alias __asm__("D_801C5B20");
extern u8 *D_801C5B40__b3alias __asm__("D_801C5B40");

void func_801A5BE4(void) {
    u8 *a0 = D_801C5B20__b3alias;
    u8 *v1 = D_801C5B40__b3alias;
    *(s32 *)(a0 + 0xF0) = *(s16 *)(v1 + 0x2);
    *(s32 *)(a0 + 0xF4) = *(s16 *)(v1 + 0x4);
    func_8019BCE8__b3alias(a0);
    D_801C5B40__b3alias = D_801C5B40__b3alias + 6;
}


void func_801A5C3C(void) {
}

void func_801A5C44(void) {
}

extern s32 D_801C5B40;
extern void func_800BB140(u8 *, s16, s16);
void func_801A5C4C(void) {
    u8 *p = (u8 *)D_801C5B40;
    p += *(s16 *)(p + 0x2);
    func_800BB140(p, *(s16 *)(p + 0x8), *(s16 *)(p + 0xA));
    D_801C5B40 += 4;
}
; /* 0x54 */

void func_801A5CA0(void) {
}

__asm__(".globl func_801A5CA8\nfunc_801A5CA8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025B40\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C064691\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C064654\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800006\n\t.word 0x3C03801C\n\t.word 0x8E025B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x08069747\n\t.word 0xAE025B40\n\t.L801A5D04:\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x8C635B24\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801A5D1C:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A5D34\nfunc_801A5D34:\n\t.word 0x3C02801C\n\t.word 0x90426A08\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400016\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025B40\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C0646C2\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C064654\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800007\n\t.word 0x3C03801C\n\t.word 0x8E025B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806976F\n\t.word 0xAE025B40\n\t.L801A5DA0:\n\t.word 0x3C03801C\n\t.L801A5DA4:\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x8C635B24\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801A5DBC:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801A5DD4\nfunc_801A5DD4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0644E1\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801C\n\t.word 0x8C445B3C\n\t.word 0x02002821\n\t.word 0x0C0103F9\n\t.word 0x24840094\n\t.word 0x3C02801C\n\t.word 0x24435CE0\n\t.word 0x8C425CE0\n\t.word 0x2464FFEC\n\t.word 0xAE020014\n\t.word 0x8C620004\n\t.word 0x26060014\n\t.word 0xACC20004\n\t.word 0x8C620008\n\t.word 0x02002821\n\t.word 0x0C0100DD\n\t.word 0xACC20008\n\t.word 0x3C03801C\n\t.word 0xA6000048\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC625B40\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_801A5E58(void) {
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void RotTrans(void *, void *, void *);
    extern u8 *func_80191384(void);
    extern u8 *D_801C5B3C;
    extern u8 *D_801C5B20;
    extern s32 D_801C5B40;
    extern u8 D_801C5CCC[];
    u8 *s0 = func_80191384();

    SetRotMatrix(D_801C5CCC);
    SetTransMatrix(D_801C5CCC);
    RotTrans(D_801C5B3C + 0x94, s0 + 0x14, D_801C5B20 + 0xF0);
    *(s32 *)(s0 + 0x00) = *(s32 *)(D_801C5CCC + 0x00);
    *(s32 *)(s0 + 0x04) = *(s32 *)(D_801C5CCC + 0x04);
    *(s32 *)(s0 + 0x08) = *(s32 *)(D_801C5CCC + 0x08);
    *(s32 *)(s0 + 0x0C) = *(s32 *)(D_801C5CCC + 0x0C);
    *(s32 *)(s0 + 0x10) = *(s32 *)(D_801C5CCC + 0x10);
    *(u16 *)(s0 + 0x12) = *(u16 *)((u8 *)D_801C5B28 + 0x02);
    D_801C5B40 += 4;
}

void func_801A5F2C(void) {
    extern u8 *func_80191384(void);
    extern void *func_801914A0__a5f2c(void *, s32) __asm__("func_801914A0");
    extern void MulMatrix0(void *, void *, void *);
    extern u8 *D_801C5B24;
    extern u8 *D_801C5B3C;
    extern u8 *D_801C5B28__a5f2c __asm__("D_801C5B28");
    extern s32 D_801C5B40;
    extern u8 D_801C5CCC[];
    u8 *s0 = func_80191384();
    s32 mode = *(u16 *)(D_801C5B24 + 0x4A) >> 12;

    MulMatrix0(D_801C5CCC, func_801914A0__a5f2c(D_801C5B3C + 0x8C, mode), s0);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801C5B3C + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801C5B3C + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801C5B3C + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)((u8 *)D_801C5B28__a5f2c + 0x2);
    D_801C5B40 += 4;
void func_801A5FE4(void) {
    u8 *s1 = func_80191384__z2f();

    SetRotMatrix__z2f(D_801C5CCC__z2f);
    SetTransMatrix__z2f(D_801C5CCC__z2f);
    RotTrans__z2f(D_801C5B3C__z2f + 0x94, s1 + 0x14, D_801C5B20__z2f + 0xF0);
    MulMatrix0__z2f(D_801C5CCC__z2f, func_801914A0__z2f(D_801C5B3C__z2f + 0x8C, *(u16 *)(D_801C5B24__z2f + 0x4A) >> 12), s1);
    *(s16 *)(s1 + 0x12) = 0;
    D_801C5B40__z2f += 4;
}

extern u8 *func_80191384__z2f(void) __asm__("func_80191384");
extern void *func_801914A0__z2f(void *, s32) __asm__("func_801914A0");
extern u8 *D_801C5B20__z2f __asm__("D_801C5B20");
extern u8 *D_801C5B24__z2f __asm__("D_801C5B24");
extern u8 *D_801C5B3C__z2f __asm__("D_801C5B3C");
extern s32 D_801C5B40__z2f __asm__("D_801C5B40");
extern u8 D_801C5CCC__z2f[] __asm__("D_801C5CCC");
extern void SetRotMatrix__z2f(void *) __asm__("SetRotMatrix");
extern void SetTransMatrix__z2f(void *) __asm__("SetTransMatrix");
extern void RotTrans__z2f(void *, void *, void *) __asm__("RotTrans");
extern void MulMatrix0__z2f(void *, void *, void *) __asm__("MulMatrix0");

void func_801A5FE4(void) {
    u8 *s1 = func_80191384__z2f();

    SetRotMatrix__z2f(D_801C5CCC__z2f);
    SetTransMatrix__z2f(D_801C5CCC__z2f);
    RotTrans__z2f(D_801C5B3C__z2f + 0x94, s1 + 0x14, D_801C5B20__z2f + 0xF0);
    MulMatrix0__z2f(D_801C5CCC__z2f, func_801914A0__z2f(D_801C5B3C__z2f + 0x8C, *(u16 *)(D_801C5B24__z2f + 0x4A) >> 12), s1);
    *(s16 *)(s1 + 0x12) = 0;
    D_801C5B40__z2f += 4;
}

void func_801A6098(void) {
    typedef struct { s16 m[3][3]; s32 t[3]; } LocalMatrix;
    extern void *func_80191384(void);
    extern void *func_80191414__s(s16) __asm__("func_80191414");
    extern void RotMatrix(void *, void *);
    extern void MulMatrix(void *, void *);
    extern u8 *D_801C5B3C;
    extern u8 *D_801C5B40__p __asm__("D_801C5B40");
    extern u8 D_801C5CCC[];
    LocalMatrix *temp_s1;
    LocalMatrix *temp_s3;
    s32 *temp_a0;
    LocalMatrix *m;

__asm__(".globl func_801A616C\nfunc_801A616C:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0644E1\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801C\n\t.word 0x3C11801C\n\t.word 0x8C425B24\n\t.word 0x8E245B3C\n\t.word 0x9445004A\n\t.word 0x2484008C\n\t.word 0x0C064528\n\t.word 0x00052B02\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.word 0x8C430004\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0xAE020010\n\t.word 0x8E235B3C\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x3C03801C\n\t.word 0xA6020012\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC625B40\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE0 */
    temp_s1 = func_80191384();
    temp_s3 = func_80191414__s(*(s16 *)((u8 *)D_801C5B40__p + 4));
    m = (LocalMatrix *)&D_801C5CCC;
    RotMatrix((s16 *)((u8 *)D_801C5B3C + 0x8C), temp_s1);
    MulMatrix(temp_s1, m);
    MulMatrix(temp_s1, temp_s3);
    temp_s1->t[0] = *(s16 *)((u8 *)D_801C5B3C + 0x94);
    temp_a0 = temp_s1->t;
    *(s32 *)((u8 *)temp_a0 + 4) = *(s16 *)((u8 *)D_801C5B3C + 0x96);
    *(s32 *)((u8 *)temp_a0 + 8) = *(s16 *)((u8 *)D_801C5B3C + 0x98);
    *(volatile u16 *)((u8 *)temp_s1 + 0x12) = 0;
    D_801C5B40__p += 6;
}










__asm__(".globl func_801A624C\nfunc_801A624C:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0644E1\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x26105CCC\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0x00408821\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x8E045B3C\n\t.word 0x8C465B20\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x8E045B3C\n\t.word 0x02202821\n\t.word 0x0C0103F9\n\t.word 0x2484008C\n\t.word 0x3C03801C\n\t.word 0xA6200012\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC625B40\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

extern s32 D_801C5B40;

void func_801A62DC(void) {
    D_801C5B40 += 4;
}

__asm__(".globl func_801A62F4\nfunc_801A62F4:\n\t.word 0x3C02801C\n\t.word 0x8C425B40\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84510002\n\t.word 0x0C06448F\n\t.word 0x02202021\n\t.word 0x0C0644E1\n\t.word 0x00408021\n\t.word 0x3C03801C\n\t.word 0x8C725B3C\n\t.word 0xAC705B3C\n\t.word 0x16200004\n\t.word 0x00408021\n\t.word 0x3C02801C\n\t.word 0x080698D4\n\t.word 0x24445CCC\n\t.L801A6344:\n\t.word 0x0C0644E1\n\t.word 0x00000000\n\t.word 0x00402021\n\t.L801A6350:\n\t.word 0x3C02801C\n\t.word 0x8C425B40\n\t.word 0x3C03801C\n\t.word 0xAC725B3C\n\t.word 0x84520004\n\t.word 0x00000000\n\t.word 0x12400004\n\t.word 0x02002821\n\t.word 0x8C625B3C\n\t.word 0x00000000\n\t.word 0x00522821\n\t.L801A637C:\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400006\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x080698EF\n\t.word 0xA6020012\n\t.L801A63B8:\n\t.word 0xA6000012\n\t.L801A63BC:\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC625B40\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

extern u8 *D_801C5B40__a63ec __asm__("D_801C5B40");
extern u8 *D_801C5B3C;
extern s32 func_8019123C(s16);
extern u8 *func_80191384(void);
extern void func_80191620(void *, void *);

void func_801A63EC(void) {
    u8 *v = (u8 *)func_8019123C(*(s16 *)(D_801C5B40__a63ec + 2));
    u8 *old = D_801C5B3C;
    s16 off;
    u8 *p;
    u8 *q;

    D_801C5B3C = v;
    off = *(s16 *)(D_801C5B40__a63ec + 4);
    p = off != 0 ? v + off : func_80191384();
    D_801C5B3C = old;
    off = *(s16 *)(D_801C5B40__a63ec + 6);
    if (off == 0) q = func_80191384(); else q = old + off;
    func_80191620(q, p);
    D_801C5B40__a63ec += 8;
}

__asm__(".globl func_801A64A8\nfunc_801A64A8:\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C825B40\n\t.word 0x8C635B3C\n\t.word 0x84450002\n\t.word 0x24420004\n\t.word 0xAC825B40\n\t.word 0x03E00008\n\t.word 0xA465009C"); /* 0x24 */

__asm__(".globl func_801A64CC\nfunc_801A64CC:\n\t.word 0x3C02801C\n\t.word 0x8C425B40\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801C\n\t.word 0x8C525B3C\n\t.word 0x08069945\n\t.word 0x3C02801C\n\t.L801A6504:\n\t.word 0x0C06448F\n\t.word 0x00000000\n\t.word 0x00409021\n\t.word 0x3C02801C\n\t.L801A6514:\n\t.word 0x8C425B40\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801C\n\t.word 0x8C515B3C\n\t.word 0x08069951\n\t.word 0x00000000\n\t.L801A6538:\n\t.word 0x0C06448F\n\t.word 0x00000000\n\t.word 0x00408821\n\t.L801A6544:\n\t.word 0x0C0644E1\n\t.word 0x00000000\n\t.word 0x26440094\n\t.word 0x26250094\n\t.word 0x00408021\n\t.word 0x0C0649D2\n\t.word 0x02003021\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x86220094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86220098\n\t.word 0x08069972\n\t.word 0xAE02001C\n\t.L801A65A4:\n\t.word 0x86420094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86420096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86420098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.L801A65C8:\n\t.word 0x3C04801C\n\t.word 0x24845CCC\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C03801C\n\t.word 0xA6000012\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC625B40\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x144 */

extern u8 D_801C670C[];
extern u8 D_801C5C8C[];
extern u8 *D_801C5B3C;
extern u8 *D_801C5B20;
extern s32 D_801C5B40;

void func_801A6610(void) {
    u8 *s2;
    u8 **s5;
    u8 **s4;
    s32 *s3;
    u8 *s0;
    u8 *s1;

    s2 = D_801C670C;
    s5 = &D_801C5B3C;
    s4 = &D_801C5B20;
    s3 = &D_801C5B40;
    s0 = D_801C5C8C;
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
    D_801C5B40 += 4;
}

extern u8 *func_80191384__n4(void) __asm__("func_80191384");
extern void *func_801914A0__n4(void *, s32) __asm__("func_801914A0");
extern void SetRotMatrix__n4(void *) __asm__("SetRotMatrix");
extern void SetTransMatrix__n4(void *) __asm__("SetTransMatrix");
extern void RotTrans__n4(void *, void *, void *) __asm__("RotTrans");
extern void MulMatrix0__n4(void *, void *, void *) __asm__("MulMatrix0");
extern u8 D_801C670C__n4[] __asm__("D_801C670C");
extern u8 *D_801C5B3C__n4 __asm__("D_801C5B3C");
extern u8 *D_801C5B20__n4 __asm__("D_801C5B20");
extern u8 *D_801C5B24__n4 __asm__("D_801C5B24");
extern u8 *D_801C5B40__n4 __asm__("D_801C5B40");

void func_801A66EC(void) {
    u8 *s1 = func_80191384__n4();
    u8 *s2 = D_801C670C__n4;
    u8 **s3 = &D_801C5B40__n4;

    s2 += *(s16 *)(*s3 + 2) << 5;
    SetRotMatrix__n4(s2);
    SetTransMatrix__n4(s2);
    RotTrans__n4(D_801C5B3C__n4 + 0x94, s1 + 0x14, D_801C5B20__n4 + 0xF0);
    MulMatrix0__n4(s2, func_801914A0__n4(D_801C5B3C__n4 + 0x8C, *(u16 *)(D_801C5B24__n4 + 0x4A) >> 12), s1);
    *(u16 *)(s1 + 0x12) = 0;
    *s3 += 6;
}

void func_801A67B8(void) {
}

void func_801A67C0(void) {
}

void func_801A67C8(void) {
}

__asm__(".globl func_801A67D0\nfunc_801A67D0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C03801C\n\t.word 0x24675C7C\n\t.word 0x8E045B40\n\t.word 0x84635C7C\n\t.word 0x3C05801C\n\t.word 0xAFBF0014\n\t.word 0x84E60002\n\t.word 0x84820002\n\t.word 0x8CA55B3C\n\t.word 0x00431023\n\t.word 0x84830004\n\t.word 0x84840006\n\t.word 0x00021400\n\t.word 0xACA20050\n\t.word 0x84E20004\n\t.word 0x00661823\n\t.word 0x00031C00\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0xACA30054\n\t.word 0x0C064D1C\n\t.word 0xACA40058\n\t.word 0x8E025B40\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE025B40\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

extern void *func_8019123C__b13(s32) __asm__("func_8019123C");
extern void *func_801914A0__b13(s32, s16) __asm__("func_801914A0");
extern void SetRotMatrix__b13(void *) __asm__("SetRotMatrix");
extern void RotTrans__b13(void *, void *, void *) __asm__("RotTrans");

void func_801A6858(void) {
    s32 new_var;
    u8 *q = D_801C5B3C;
    void *v;
    u8 *s;
    u8 *t;
    void (*f)(void);
    u16 new_var2;

    v = func_8019123C__b13(*(s16 *)(D_801C5B40 + 2));
    new_var2 = *(u16 *)(v + 0x9C);
    D_801C5B3C = v;
    s = func_8019123C__b13(new_var2);
    SetRotMatrix__b13(func_801914A0__b13((s32)(s + 0x8C), *(s16 *)(D_801C5B40 + 4)));
    t = s + 0x94;
    __asm__ volatile("lh $1, 0(%0);lh $2, 2(%0);lh $3, 4(%0);ctc2 $1, $5;ctc2 $2, $6;ctc2 $3, $7" : : "r"(t) : "$1", "$2", "$3");
    RotTrans__b13(D_801C5B3C + 0x94, D_801C5B20 + 0xF0, D_801C5B20 + 0xFC);
    *(s32 *)(q + 0x5C) = *(s32 *)(D_801C5B20 + 0xF0) << 16;
    new_var = *(s32 *)(D_801C5B20 + 0xF4);
    D_801C5B3C = q;
    *(s32 *)(q + 0x60) = new_var << 16;
    do {
        *(s32 *)(q + 0x64) = *(s32 *)(D_801C5B20 + 0xF8) << 16;
        f = D_801A8D5C[*(u8 *)(q + 0x18)];
        f();
    } while (0);
    D_801C5B40 += 6;
}

__asm__(".globl func_801A6974\nfunc_801A6974:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x8E425B24\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x3C03801C\n\t.word 0x9042001B\n\t.word 0x8C635B30\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x08069A83\n\t.word 0x24510040\n\t.L801A69DC:\n\t.word 0x3C10801C\n\t.word 0x8E025B40\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C06448F\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L801A6A0C:\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC625B40\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x08069A9F\n\t.word 0x0004A900\n\t.L801A6A58:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C435B3C\n\t.word 0x8C825B40\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC825B40\n\t.L801A6A7C:\n\t.word 0x1620002B\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C455B20\n\t.word 0x8C62668C\n\t.word 0x2470668C\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C02801C\n\t.word 0x8C435B3C\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L801A6B2C:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C064896\n\t.word 0x02203821\n\t.word 0x3C03801C\n\t.word 0x8C635B24\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C02801C\n\t.word 0x16400005\n\t.word 0x3C02801C\n\t.word 0x0C0644E1\n\t.word 0x00000000\n\t.word 0x08069AE5\n\t.word 0x00408021\n\t.L801A6B88:\n\t.word 0x8C425B3C\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L801A6B94:\n\t.word 0x02002021\n\t.word 0x0C064588\n\t.word 0x02202821\n\t.word 0x3C02801C\n\t.word 0x8C435B20\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x08069B2F\n\t.word 0xAE02001C\n\t.L801A6BD0:\n\t.word 0x0C0644E1\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C064588\n\t.word 0x02202821\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x3C04801C\n\t.word 0x8C4300F0\n\t.word 0x24845CCC\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x08069B2F\n\t.word 0xA6000012\n\t.L801A6C24:\n\t.word 0x8C445B20\n\t.word 0x3C03801C\n\t.word 0x8C8200F0\n\t.word 0x8C635B3C\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801B\n\t.word 0x24638D5C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x08069B2F\n\t.word 0x00000000\n\t.L801A6C84:\n\t.word 0x8E425B24\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E025B40\n\t.word 0x08069B2E\n\t.word 0x24420008\n\t.L801A6CAC:\n\t.word 0x8E025B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A6CB8:\n\t.word 0xAE025B40\n\t.L801A6CBC:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

void func_801A6CE4(void) {
}

void func_801A6CEC(void) {
}

__asm__(".globl func_801A6CF4\nfunc_801A6CF4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E235B3C\n\t.word 0x8E045B40\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0645D7\n\t.word 0x00000000\n\t.word 0x8E235B3C\n\t.word 0x24040001\n\t.word 0x0C06447A\n\t.word 0xAC6200D8\n\t.word 0x8E025B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE025B40\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

extern u8 *D_801C5B3C;
extern void func_801A6CF4(void);
void func_801A6D70(void) {
    func_801A6CF4();
    D_801C5B3C[0x1C] = 0x2;
}

    extern s32 D_801C5B40;
void func_801A6D9C(void) {
    extern u8 *D_801C5B3C;
    extern void func_801A6CF4(void);
    register u16 v asm("v1");
    func_801A6CF4();
    D_801C5B3C[0x1C] = 0x9;
    v = *(u16 *)D_801C5B40;
    *(u16 *)(D_801C5B3C + 0xC2) = v;
    D_801C5B40 += 2;
}

__asm__(".globl func_801A6DE4\nfunc_801A6DE4:\n\t.word 0x27BDFFE0\n\t.word 0x3C050080\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x34A58080\n\t.word 0x8E245B3C\n\t.word 0x3C030200\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x3C10801C\n\t.word 0x00431024\n\t.word 0x8E035B40\n\t.word 0x00451025\n\t.word 0xAC8200CC\n\t.word 0x84640004\n\t.word 0x0C0645D7\n\t.word 0x00000000\n\t.word 0x8E235B3C\n\t.word 0x8E045B40\n\t.word 0xAC6200D8\n\t.word 0x84820006\n\t.word 0xAC6000BC\n\t.word 0x00021100\n\t.word 0xAC6200B8\n\t.word 0x84840002\n\t.word 0x0C06447A\n\t.word 0x00000000\n\t.word 0x8E025B40\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE025B40\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A6E7C\nfunc_801A6E7C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E235B3C\n\t.word 0x8E045B40\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0645D7\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8E245B3C\n\t.word 0x8C635B24\n\t.word 0xAC8200D8\n\t.word 0x9464004A\n\t.word 0x0C06447A\n\t.word 0x00042242\n\t.word 0x8E025B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE025B40\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A6F04\nfunc_801A6F04:\n\t.word 0x3C03801C\n\t.word 0x3C05801C\n\t.word 0x8CA25B40\n\t.word 0x8C645B3C\n\t.word 0x24430002\n\t.word 0x24420008\n\t.word 0xAC8300BC\n\t.word 0x03E00008\n\t.word 0xACA25B40"); /* 0x24 */

__asm__(".globl func_801A6F28\nfunc_801A6F28:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801C\n\t.word 0xAFB40020\n\t.word 0x3C14801C\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x8E645B20\n\t.word 0x8E825B3C\n\t.word 0x8E435B40\n\t.word 0xAFBF0024\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC820060\n\t.word 0x84640002\n\t.word 0x0C06448F\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C635B24\n\t.word 0x00000000\n\t.word 0x9463004A\n\t.word 0x00000000\n\t.word 0x30638000\n\t.word 0x1460006F\n\t.word 0xAE825B3C\n\t.word 0x8C5000BC\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C06448F\n\t.word 0x00000000\n\t.word 0x86040002\n\t.word 0x0C0645D7\n\t.word 0x00408821\n\t.word 0x86040004\n\t.word 0x0C0645D7\n\t.word 0x00408021\n\t.word 0x8E030014\n\t.word 0x00000000\n\t.word 0x00708021\n\t.word 0x8E435B40\n\t.word 0x8C440014\n\t.word 0x84630004\n\t.word 0x00822021\n\t.word 0x000338C0\n\t.word 0x02078021\n\t.word 0x00872021\n\t.word 0x84830000\n\t.word 0x86050000\n\t.word 0x86220094\n\t.word 0x00653823\n\t.word 0x00E20018\n\t.word 0x8E665B20\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A7008:\n\t.word 0x00021203\n\t.word 0x00451021\n\t.word 0xACC200E0\n\t.word 0x84830002\n\t.word 0x86050002\n\t.word 0x86220096\n\t.word 0x00653823\n\t.word 0x00E20018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A7038:\n\t.word 0x00021203\n\t.word 0x00451021\n\t.word 0xACC200E4\n\t.word 0x84830004\n\t.word 0x86040004\n\t.word 0x86220098\n\t.word 0x00643823\n\t.word 0x00E20018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A7068:\n\t.word 0x00021203\n\t.word 0x8E885B3C\n\t.word 0x00441021\n\t.word 0xACC200E8\n\t.word 0x8502008C\n\t.word 0x8CC300E0\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A7098:\n\t.word 0x00021303\n\t.word 0xACC200E0\n\t.word 0x8502008E\n\t.word 0x8CC300E4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A70C0:\n\t.word 0x00021303\n\t.word 0xACC200E4\n\t.word 0x85020090\n\t.word 0x8CC300E8\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A70E8:\n\t.word 0x00021303\n\t.word 0xACC200E8\n\t.word 0x9504009C\n\t.word 0x0C06448F\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0x8E655B20\n\t.word 0x86230094\n\t.word 0x8E425B40\n\t.word 0x8CA400E0\n\t.word 0x24420006\n\t.word 0xAE425B40\n\t.word 0x86220096\n\t.word 0x00832021\n\t.word 0x00043C00\n\t.word 0x8CA300E4\n\t.word 0x86240098\n\t.word 0x00621821\n\t.word 0x8CA200E8\n\t.word 0x00032C00\n\t.word 0x00441021\n\t.word 0x08069C92\n\t.word 0x00022400\n\t.L801A7144:\n\t.word 0x9444009C\n\t.word 0x0C06448F\n\t.word 0x00000000\n\t.word 0x8E435B40\n\t.word 0x00408821\n\t.word 0x84650006\n\t.word 0x0C064528\n\t.word 0x2624008C\n\t.word 0x8E855B3C\n\t.word 0x00408021\n\t.word 0x84A2008C\n\t.word 0x8E635B20\n\t.word 0x00021100\n\t.word 0xAC620080\n\t.word 0x84A2008E\n\t.word 0x02002021\n\t.word 0x00021100\n\t.word 0xAC620084\n\t.word 0x84A20090\n\t.word 0x24650080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAC620088\n\t.word 0x86220094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86220098\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0xAE02001C\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26050014\n\t.word 0x8E845B3C\n\t.word 0x8E665B20\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C60080\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E665B20\n\t.word 0x8E825B3C\n\t.word 0x8E435B40\n\t.word 0x24C500F0\n\t.word 0x24C600FC\n\t.word 0x8C4400D8\n\t.word 0x84620004\n\t.word 0x8C830014\n\t.word 0x000238C0\n\t.word 0x00648021\n\t.word 0x0C01039D\n\t.word 0x02072021\n\t.word 0x8E635B20\n\t.word 0x8E425B40\n\t.word 0x8C6400F0\n\t.word 0x24420008\n\t.word 0xAE425B40\n\t.word 0x8C6200F4\n\t.word 0x8C6300F8\n\t.word 0x00043C00\n\t.word 0x00022C00\n\t.word 0x00032400\n\t.L801A7248:\n\t.word 0x3C02801C\n\t.word 0x8C425B20\n\t.word 0x00000000\n\t.word 0x8C420060\n\t.word 0x3C03801C\n\t.word 0xAC625B3C\n\t.word 0x3C03801B\n\t.word 0xAC47005C\n\t.word 0x90470018\n\t.word 0x24638D5C\n\t.word 0xAC450060\n\t.word 0xAC440064\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x38C */

void func_801A72B4(void) {
}

void func_801A72BC(void) {
}

__asm__(".globl func_801A72C4\nfunc_801A72C4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025B40\n\t.word 0x8E235B3C\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x24040002\n\t.word 0x0C06447A\n\t.word 0xAC6200B8\n\t.word 0x8E245B3C\n\t.word 0x24020002\n\t.word 0xA082001C\n\t.word 0x8E025B40\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE025B40\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

extern u8 *D_801C5B3C;
extern void func_801A72C4(void);
void func_801A732C(void) {
    func_801A72C4();
    D_801C5B3C[0x1C] = 0x3;
}

__asm__(".globl func_801A7358\nfunc_801A7358:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C03801C\n\t.word 0x8E025B40\n\t.word 0x8E245B3C\n\t.word 0x8C635B24\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0xAC8200B8\n\t.word 0x90640042\n\t.word 0x0C06446B\n\t.word 0x00000000\n\t.word 0x8E245B3C\n\t.word 0x2402000B\n\t.word 0xA082001C\n\t.word 0x8E025B40\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE025B40\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_801A73D0\nfunc_801A73D0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x8E425B40\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFBF001C\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8E225B3C\n\t.word 0x0C06448F\n\t.word 0xAC4400B8\n\t.word 0x3C03801C\n\t.word 0x8C635B24\n\t.word 0x00000000\n\t.word 0x90640042\n\t.word 0x0C06446B\n\t.word 0x00408021\n\t.word 0x8E245B3C\n\t.word 0x24020004\n\t.word 0xA082001C\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C032000\n\t.word 0x00431025\n\t.word 0xAC8200CC\n\t.word 0x8610008E\n\t.word 0x0C0645B5\n\t.word 0x02002021\n\t.word 0x8E235B3C\n\t.word 0x02002021\n\t.word 0x0C0645B5\n\t.word 0xAC6200BC\n\t.word 0x8E235B3C\n\t.word 0x02002021\n\t.word 0x0C0645B5\n\t.word 0xAC6200C0\n\t.word 0x8E435B40\n\t.word 0x8E245B3C\n\t.word 0x24630004\n\t.word 0xAC8200C4\n\t.word 0xAE435B40\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC8 */

void func_801A7498(void) {
    typedef struct { u8 pad[0xC0]; s32 unkC0; } func_801A7498_C0;
    s32 t0;
    s32 t1;
    s32 v0;
    s32 cc;
    u8 *new_var;
    u8 *dst = D_801C5B3C;
    u8 *src = (u8 *)D_801C5B40;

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
    ((func_801A7498_C0 *) dst)->unkC0 = v0 | t1;
    D_801C5B3C[0x18] = 0;
    func_801911AC(*((u8 *) (D_801C5B24 + 0x42)));
    D_801C5B40 = (s32)((u8 *)D_801C5B40 + 0x10);
}

void func_801A7564(void) {
}

void func_801A756C(void) {
    s32 var_v1;

    var_v1 = *(s16 *)(D_801C5B40 + 0x2);
    if (var_v1 == -1) {
        var_v1 = 0;
    }
    *(u8 *)(D_801C5B3C + 0xE1) = (u8)var_v1;
    D_801C5B40 += 4;
}

__asm__(".globl func_801A75AC\nfunc_801A75AC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025B3C\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E025B3C\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FCA5\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC625B40\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A7614\nfunc_801A7614:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025B3C\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E025B3C\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FC8D\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC625B40\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A767C\nfunc_801A767C:\n\t.word 0x3C05801C\n\t.word 0x8CA45B40\n\t.word 0x00000000\n\t.word 0x24820004\n\t.word 0x03E00008\n\t.word 0xACA25B40"); /* 0x18 */

__asm__(".globl func_801A7694\nfunc_801A7694:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801C\n\t.word 0x8C435B38\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C02801C\n\t.word 0x8C435B28\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C02801C\n\t.word 0x8C4755C0\n\t.word 0x3C02801C\n\t.word 0x24465BCC\n\t.word 0x8CE8001C\n\t.word 0x3C02801C\n\t.word 0x00E82021\n\t.word 0x24475B4C\n\t.word 0x2408FFFF\n\t.word 0x3C02801C\n\t.word 0xAC640090\n\t.word 0xAC445B3C\n\t.L801A76F4:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C06801C\n\t.word 0x8CC35B30\n\t.word 0x3C02801C\n\t.word 0xA0405B4C\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C02801C\n\t.word 0xAC600040\n\t.word 0x8C445B38\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA0406A08\n\t.word 0x3C02801C\n\t.word 0x8C435B24\n\t.word 0x240200FF\n\t.word 0xA0826A09\n\t.word 0x3C02801C\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C425B28\n\t.word 0x3C03801C\n\t.word 0xA04000A2\n\t.word 0x8CC25B30\n\t.word 0x246764CC\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L801A77A8:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C835B30\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C475B3C\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L801A77D8:\n\t.word 0xACE00000\n\t.word 0x8C825B30\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L801A77F8:\n\t.word 0x0C064405\n\t.word 0x00002021\n\t.word 0x3C02801C\n\t.word 0x8C425B3C\n\t.word 0x0C069EBD\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C02801C\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D025B30\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L801A7834:\n\t.word 0x8D035B30\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C425B28\n\t.word 0x8C635B3C\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_801A7694();                                  /* extern */
extern s16 *D_801C5B38;

void func_801A78C0(void) {
    *D_801C5B38 = 1;
    func_801A7694();
}

__asm__(".globl func_801A78EC\nfunc_801A78EC:\n\t.word 0x3C02801C\n\t.word 0x8C435B28\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x10400013\n\t.word 0x3C10801C\n\t.word 0x3C11801C\n\t.word 0x8E135B40\n\t.word 0x8E325B3C\n\t.word 0x24820001\n\t.word 0x0C069DA5\n\t.word 0xA06200D0\n\t.word 0x3C04801C\n\t.word 0x02601021\n\t.word 0xAE135B40\n\t.word 0xAE325B3C\n\t.word 0x86730002\n\t.word 0x8C835B24\n\t.word 0x00531021\n\t.word 0xAE025B40\n\t.word 0xA0600044\n\t.word 0x8C825B24\n\t.word 0x08069E77\n\t.word 0xA440003E\n\t.L801A796C:\n\t.word 0x3C02801C\n\t.word 0x24425B4C\n\t.word 0x2413FFFF\n\t.word 0x2403001F\n\t.L801A797C:\n\t.word 0xAC530000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801C\n\t.word 0x8C425B38\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x3C02801C\n\t.word 0x8C435B3C\n\t.word 0x3C02801C\n\t.word 0xAC405B40\n\t.word 0x3C02801C\n\t.word 0x8C445B24\n\t.word 0xAC600008\n\t.word 0xAC600004\n\t.word 0xAC600000\n\t.word 0x3C03801C\n\t.word 0x8C635B30\n\t.word 0x2402FFFF\n\t.word 0xA482003E\n\t.word 0x24020004\n\t.word 0xA4600018\n\t.word 0xA462001A\n\t.L801A79DC:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801A79FC\nfunc_801A79FC:\n\t.word 0x3C02801C\n\t.word 0x8C435B30\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8462001A\n\t.word 0x00000000\n\t.word 0x18400003\n\t.word 0x2442FFFF\n\t.word 0x08069E94\n\t.word 0xA462001A\n\t.L801A7A24:\n\t.word 0x0C069EB5\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C435B28\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0xAC600074\n\t.word 0xAC600070\n\t.L801A7A50:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A7A60\nfunc_801A7A60:\n\t.word 0x3C02801C\n\t.word 0x8C435B28\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x14400009\n\t.word 0x24820001\n\t.word 0x3C02801C\n\t.word 0x8C435B40\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x08069EB1\n\t.word 0xAC435B40\n\t.L801A7AA8:\n\t.word 0x0C069EBD\n\t.word 0xA06200D0\n\t.word 0x3C03801C\n\t.word 0x8C625B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC625B40\n\t.L801A7AC4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801A7AD4\nfunc_801A7AD4:\n\t.word 0x3C02801C\n\t.word 0x8C435B38\n\t.word 0x3C02801C\n\t.word 0xAC600008\n\t.word 0x8C425B30\n\t.word 0xA4600000\n\t.word 0x03E00008\n\t.word 0xA440001A"); /* 0x20 */

__asm__(".globl func_801A7AF4\nfunc_801A7AF4:\n\t.word 0x3C02801C\n\t.word 0x8C435B28\n\t.word 0x00000000\n\t.word 0x906400D0\n\t.word 0x8C6500C0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA60004\n\t.word 0x00022080\n\t.word 0x00C43021\n\t.word 0xAC6600CC\n\t.word 0x3C03801C\n\t.word 0x8C645B30\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0xA0820044\n\t.word 0x8CA20004\n\t.word 0x00003821\n\t.word 0x8C420008\n\t.word 0x8C645B30\n\t.word 0x90420000\n\t.word 0x3C05800F\n\t.word 0xA0820048\n\t.word 0x8C625B30\n\t.word 0x24A5F2D0\n\t.word 0x2443004E\n\t.L801A7B5C:\n\t.word 0x94A20000\n\t.word 0x24A5009C\n\t.word 0x24E70001\n\t.word 0xA4620000\n\t.word 0x28E20007\n\t.word 0x1440FFFA\n\t.word 0x24630002\n\t.word 0x00004021\n\t.word 0x90C70010\n\t.word 0x8CC30008\n\t.word 0x18E00014\n\t.word 0x01002821\n\t.word 0x3C09801C\n\t.L801A7B90:\n\t.word 0x90660000\n\t.word 0x24040001\n\t.word 0x00C42004\n\t.word 0x01041024\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8D225B30\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xA0460048\n\t.word 0x8D225B30\n\t.word 0x01044025\n\t.word 0x00461021\n\t.word 0xA04500CC\n\t.word 0x24A50001\n\t.L801A7BCC:\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFEF\n\t.word 0x24630018\n\t.L801A7BD8:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C825B30\n\t.word 0x8C635B3C\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8C825B30\n\t.word 0x03E00008\n\t.word 0xA0450041"); /* 0x10C */

__asm__(".globl func_801A7C00\nfunc_801A7C00:\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L801A7C28:\n\t.word 0x3C06801C\n\t.word 0x8CC55B24\n\t.word 0x3C02801C\n\t.word 0x90A30044\n\t.word 0x24425B4C\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801C\n\t.L801A7C68:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801C\n\t.word 0x3C02801C\n\t.word 0x8CC45B24\n\t.word 0x8C435B28\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA25B3C\n\t.word 0xA0800043\n\t.word 0x3C02801C\n\t.L801A7C9C:\n\t.word 0x8C445B24\n\t.word 0x3C03801C\n\t.word 0x90820043\n\t.word 0x8C655B3C\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801C\n\t.word 0x04600016\n\t.word 0xAC435B40\n\t.L801A7CC4:\n\t.word 0x3C04801C\n\t.word 0x8C835B24\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C825B24\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801C\n\t.L801A7CFC:\n\t.word 0x8C435B24\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08069F0A\n\t.word 0xA0620044\n\t.L801A7D18:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801C\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x08069F31\n\t.word 0xA464000C\n\t.L801A7D4C:\n\t.word 0x3C11801C\n\t.L801A7D50:\n\t.word 0x3C10801C\n\t.word 0x8E225B40\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E025B24\n\t.word 0x24639124\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E065B24\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801C\n\t.word 0x90C30043\n\t.word 0x8C455B3C\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E235B40\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x08069F31\n\t.word 0xAC430000\n\t.L801A7DE0:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

extern u8 *D_801C5B24;
extern s32 D_801C5B40;
void func_801A7DF8(void) {
    u8 *p = D_801C5B24;
    u16 v = *(u16 *)(p + 0x4A);
    D_801C5B40 += 2;
    *(u16 *)(p + 0x3E) = (v >> 9) << 7;
}

__asm__(".globl func_801A7E24\nfunc_801A7E24:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x8E445B24\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x1440002B\n\t.word 0x3C02801C\n\t.word 0x3C10801C\n\t.word 0x8E025B3C\n\t.word 0x00000000\n\t.word 0xAC400000\n\t.word 0xAC400004\n\t.word 0xAC400008\n\t.word 0xAC40000C\n\t.word 0x90910042\n\t.word 0x0C064424\n\t.word 0x02202021\n\t.word 0x0C064453\n\t.word 0x02202021\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x246664CC\n\t.word 0x8C445B30\n\t.word 0x3C03801C\n\t.word 0xAC605B40\n\t.word 0x94820018\n\t.word 0x8E435B24\n\t.word 0x2442FFFF\n\t.word 0xA4820018\n\t.word 0x8E045B3C\n\t.word 0x90620044\n\t.word 0x948400C8\n\t.word 0x2442FFFF\n\t.word 0xA0620044\n\t.word 0x8E025B3C\n\t.word 0x00002821\n\t.word 0xA464003E\n\t.word 0x94510012\n\t.L801A7ECC:\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x12220006\n\t.word 0x24A50001\n\t.word 0x28A20040\n\t.word 0x1440FFFA\n\t.word 0x24C60002\n\t.word 0x08069FC1\n\t.word 0x00000000\n\t.L801A7EF0:\n\t.word 0x08069FC1\n\t.word 0xA4C00000\n\t.L801A7EF8:\n\t.word 0xAC405B40\n\t.word 0x24028000\n\t.word 0xA482003E\n\t.L801A7F04:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

__asm__(".globl func_801A7F20\nfunc_801A7F20:\n\t.word 0x3C02801C\n\t.word 0x8C425B40\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C06448F\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C635B28\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00000000\n\t.word 0x14430005\n\t.word 0x3C02801C\n\t.word 0x0C069F89\n\t.word 0x00000000\n\t.word 0x08069FDD\n\t.word 0x00000000\n\t.L801A7F68:\n\t.word 0x8C435B24\n\t.word 0x24020080\n\t.word 0xA462003E\n\t.L801A7F74:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801A7F84(void) {
}

void func_801A7F8C(void) {
    if (*D_801C5B28 & 0x8000) {
        D_801C5B40 += 4;
    } else {
        D_801C5B40 += *(s16 *)(D_801C5B40 + 2);
    }
}

void func_801A7FE4(void) {
    if (*D_801C5B28 & 0x8000) {
        D_801C5B40 += *(s16 *)(D_801C5B40 + 2);
    } else {
        D_801C5B40 += 4;
    }
}

extern s32 D_801C5B40;

void func_801A803C(void) {
    D_801C5B40 += 4;
}

void func_801A8054(void) {
    /* Cast to u16 selects the unsigned halfword load (lhu) used by the mask test. */
    if (*(u16 *)D_801C5B28 & 0x2000) {
        D_801C5B40 += 4;
    } else {
        D_801C5B40 += *(s16 *)(D_801C5B40 + 2);
    }
}

__asm__(".globl func_801A80AC\nfunc_801A80AC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E025B40\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C0645CB\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C635B3C\n\t.word 0x00000000\n\t.word 0x846300C8\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8E025B40\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x00001812\n\t.word 0x10600005\n\t.word 0xAE025B40\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00000000\n\t.word 0xA443003E\n\t.L801A810C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801A8120\nfunc_801A8120:\n\t.word 0x3C06801C\n\t.word 0x3C05801C\n\t.word 0x3C02801C\n\t.word 0x8CC45B40\n\t.word 0x8C435B3C\n\t.word 0x8CA25B30\n\t.word 0x9065001B\n\t.word 0x84830002\n\t.word 0x00451021\n\t.word 0x904200CC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x24840004\n\t.word 0xACC45B40\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x00001812\n\t.word 0x000319C0\n\t.word 0x03E00008\n\t.word 0xA443003E"); /* 0x50 */

void func_801A8170(void) {
    extern u8 *D_801C5B20, *D_801C5B3C;
    extern s32 D_801C5B40;
    extern void func_80191698(void);
    *(u32 *)(D_801C5B20 + 0xF0) = *(u32 *)(D_801C5B3C + 0xC4);
    func_80191698();
    D_801C5B40 += 2;
}

__asm__(".globl func_801A81B4\nfunc_801A81B4:\n\t.word 0x3C02801C\n\t.word 0x8C425B24\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L801A81D4:\n\t.word 0x3C06801C\n\t.word 0x8CC55B24\n\t.word 0x3C02801C\n\t.word 0x90A30044\n\t.word 0x24425B4C\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801C\n\t.L801A8214:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801C\n\t.word 0x3C02801C\n\t.word 0x8CC45B24\n\t.word 0x8C435B28\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA25B3C\n\t.word 0xA0800043\n\t.word 0x3C02801C\n\t.L801A8248:\n\t.word 0x8C445B24\n\t.word 0x3C03801C\n\t.word 0x90820043\n\t.word 0x8C655B3C\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801C\n\t.word 0x1C600016\n\t.word 0xAC435B40\n\t.L801A8270:\n\t.word 0x3C04801C\n\t.word 0x8C835B24\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C825B24\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801C\n\t.L801A82A8:\n\t.word 0x8C435B24\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806A075\n\t.word 0xA0620044\n\t.L801A82C4:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801C\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806A09C\n\t.word 0xA464000C\n\t.L801A82F8:\n\t.word 0x3C11801C\n\t.L801A82FC:\n\t.word 0x3C10801C\n\t.word 0x8E225B40\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E025B24\n\t.word 0x24639124\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E065B24\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801C\n\t.word 0x90C30043\n\t.word 0x8C455B3C\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E235B40\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806A09C\n\t.word 0xAC430000\n\t.L801A838C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801A83A4(void) {
    extern s16 * D_801C5B28;
    (*(u16 *)((u8 *)((u8 *)D_801C5B28) + 0xA0)) = 0x287;
}
