#include "common.h"
extern s32 D_801DA3B8__b4 __asm__("D_801DBD3C");
extern void (*D_801B37E4[])(void);
extern void func_801A20C4(void);

extern void *func_801A13B4(u16);

extern s32 D_801DA3B8__b4 __asm__("D_801DBD3C");
extern void (*D_801B37E4[])(void);
extern u8 D_800EF738[];

__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C009B3C\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0x24424094\n\t.word 0x3C03801E\n\t.word 0xAC62B7B8\n\t.word 0x3C02801C\n\t.word 0x2442E520\n\t.word 0x02002021\n\t.word 0x2463B7B8\n\t.word 0x0C068023\n\t.word 0xAC620004\n\t.word 0x0C06CD66\n\t.word 0x3C10801E\n\t.word 0x0C06CAAD\n\t.word 0x2610B7A8\n\t.word 0x02002021\n\t.word 0x3C05801E\n\t.word 0x24A5B798\n\t.word 0x24060010\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50BAC\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_801A008C(u8 *arg0) {
    extern void func_801A0184(void), func_801A00DC(void), func_801A0234(void), func_801A0214(void);
    extern u8 *D_801DBD24;
    func_801A0184();
    *(u8 **)((u8 *)D_801DBD24 + 0xC0) = arg0;
    *(s32 *)((u8 *)D_801DBD24 + 0xBC) = 0;
    func_801A00DC();
    func_801A0234();
    func_801A0214();
}


extern s16 *D_801DBD24;

void func_801A00DC(void) {
    *D_801DBD24 = 0x5C00;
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
extern s16 *D_801DBD24;

void func_801A0120(void) {
    if (*D_801DBD24 & 0x8000) {
        ResetCallback();
        PadInit(0);
        ResetGraph(0);
        InitGeom();
        srand(1);
    }
    func_801A0234();
}

__asm__(".globl func_801A0184\nfunc_801A0184:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C02CDA6\n\t.word 0x24040180\n\t.word 0x3C03801E\n\t.word 0xAC420100\n\t.word 0xAC62BD1C\n\t.word 0x24420100\n\t.word 0x3C04801B\n\t.word 0x248437B4\n\t.word 0xAC420004\n\t.word 0x8C850008\n\t.word 0x3C03801E\n\t.word 0xAC62BD20\n\t.word 0xAC450008\n\t.word 0x8C86000C\n\t.word 0x3C03801E\n\t.word 0xAC65BD24\n\t.word 0xAC46000C\n\t.word 0x8C850010\n\t.word 0x3C03801E\n\t.word 0xAC66BD28\n\t.word 0xAC450010\n\t.word 0x8C860014\n\t.word 0x3C03801E\n\t.word 0xAC65BD2C\n\t.word 0xAC460014\n\t.word 0x8C840018\n\t.word 0x3C03801E\n\t.word 0xAC66BD30\n\t.word 0xAC440018\n\t.word 0x3C02801E\n\t.word 0x8FBF0010\n\t.word 0xAC44BD34\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x90 */



void func_801A0214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_801A0234\nfunc_801A0234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0683CF\n\t.word 0xAFB00010\n\t.word 0x3C02801E\n\t.word 0x2446BE48\n\t.word 0x24040007\n\t.L801A0250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C02801E\n\t.word 0x34634000\n\t.word 0x8C44BD24\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C02801E\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C42BD20\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C02801E\n\t.word 0x8C43BD2C\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C02801E\n\t.word 0x8C47B7B8\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801B\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x24663658\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C623658\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C02801E\n\t.word 0xA443BE78\n\t.word 0x2442BE78\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C02801E\n\t.word 0x2442BE68\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C03801E\n\t.word 0xAC450008\n\t.word 0x3C02801E\n\t.word 0x2470C888\n\t.word 0x8C44BD1C\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801A03A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C06801E\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC5BD24\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C02801E\n\t.word 0x8C43BD30\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L801A0488:\n\t.word 0x3C02801E\n\t.word 0x8C43BD34\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C42BD34\n\t.word 0x8CC5BD24\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C02801E\n\t.word 0xAC43BDC8\n\t.word 0x8C840004\n\t.word 0x3C02801E\n\t.word 0xAC43BD48\n\t.word 0xA0A000D0\n\t.word 0x8CC3BD24\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0xA040CC04\n\t.word 0x240200FF\n\t.word 0xA062CC05\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

extern u8 D_801DCA08[];
extern u8 D_801DCAC8[];
extern void SetGeomOffset(s32, s32);
extern void SetGeomScreen(s32);
extern void SetGraphDebug(s32 level);
extern void *SetDefDrawEnv(void *env, s32 x, s32 y, s32 w, s32 h);
extern void *SetDefDispEnv(void *env, s32 x, s32 y, s32 w, s32 h);

typedef struct { s16 unk0; s16 unk2; } FileStruct;

void func_801A0500(void) {
    if (((FileStruct *)D_801DBD24)->unk0 & 0x8000) {
        SetGeomOffset(0xA0, 0x70);
        SetGeomScreen(((FileStruct *)D_801DBD24)->unk2);
        SetGraphDebug(0);
        SetDefDrawEnv(D_801DCA08, 0, 0, 0x140, 0xE0);
        SetDefDrawEnv(D_801DCA08 + 0x5C, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801DCAC8, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801DCAC8 + 0x14, 0, 0, 0x140, 0xE0);
        *(u8 *)(D_801DCA08 + 0x74) = 1;
        *(u8 *)(D_801DCA08 + 0x18) = 1;
        *(u16 *)(D_801DCAC8 + 0x1E) = 8;
        *(u16 *)(D_801DCAC8 + 0xA) = 8;
        *(u16 *)(D_801DCAC8 + 0x22) = 0xE0;
        *(u16 *)(D_801DCAC8 + 0xE) = 0xE0;
    }
}

s32 func_801A0600(void) {
    return 0;
}

__asm__(".globl func_801A0608\nfunc_801A0608:\n\t.word 0x3C02801E\n\t.word 0x8C43BD24\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440010\n\t.word 0x10800042\n\t.word 0x3C02801E\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400006\n\t.word 0x3C03801E\n\t.word 0x2463BE78\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620002\n\t.L801A0650:\n\t.word 0x30822000\n\t.word 0x10400006\n\t.word 0x3C03801E\n\t.word 0x2463BE78\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620002\n\t.L801A0670:\n\t.word 0x30821000\n\t.word 0x10400005\n\t.word 0x3C03801E\n\t.word 0x9462BE78\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA462BE78\n\t.L801A068C:\n\t.word 0x30824000\n\t.word 0x10400005\n\t.word 0x3C03801E\n\t.word 0x9462BE78\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA462BE78\n\t.L801A06A8:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801E\n\t.word 0x2463BE78\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620004\n\t.L801A06C8:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801E\n\t.word 0x2463BE78\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620004\n\t.L801A06E8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801E\n\t.word 0x2463BE68\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xAC620008\n\t.L801A0708:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801E\n\t.word 0x2463BE68\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xAC620008\n\t.L801A0728:\n\t.word 0x3C02801E\n\t.L801A072C:\n\t.word 0x8C43BD24\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440040\n\t.word 0x10800041\n\t.word 0x00000000\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400005\n\t.word 0x3C03801E\n\t.word 0x8C62BE68\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC62BE68\n\t.L801A076C:\n\t.word 0x30822000\n\t.word 0x10400005\n\t.word 0x3C03801E\n\t.word 0x8C62BE68\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC62BE68\n\t.L801A0788:\n\t.word 0x30821000\n\t.word 0x10400006\n\t.word 0x3C03801E\n\t.word 0x2463BE68\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620004\n\t.L801A07A8:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C03801E\n\t.word 0x2463BE68\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620004\n\t.L801A07C8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801E\n\t.word 0x2463BE68\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620008\n\t.L801A07E8:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801E\n\t.word 0x2463BE68\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620008\n\t.L801A0808:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801E\n\t.word 0x2463BE68\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFF0\n\t.word 0xAC620008\n\t.L801A0828:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801E\n\t.word 0x2463BE68\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420010\n\t.word 0xAC620008\n\t.L801A0848:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x248 */

s32 func_801A0850(void) {
    extern s16 * D_801DBD24;
    return (*(u8 *)((u8 *)((u8 *)D_801DBD24) + 0x61)) & 1;
}

__asm__(".globl func_801A0868\nfunc_801A0868:\n\t.word 0x27BDFFE8\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8C42BD20\n\t.word 0x8C63BD24\n\t.word 0x24060080\n\t.word 0xAFBF0014\n\t.word 0x9442004A\n\t.word 0x8C6400C4\n\t.word 0x8E03BD3C\n\t.word 0x00021242\n\t.word 0x00021080\n\t.word 0x00821021\n\t.word 0x8C420000\n\t.word 0x84650002\n\t.word 0x0C0311D9\n\t.word 0x00822021\n\t.word 0x8E02BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE02BD3C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801A08D8\nfunc_801A08D8:\n\t.word 0x3C02801E\n\t.word 0x9042CC04\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x1440001C\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E02BD20\n\t.word 0x00000000\n\t.word 0x9444004A\n\t.word 0x00000000\n\t.word 0x00042242\n\t.word 0x0C0682D1\n\t.word 0x3084000F\n\t.word 0x00403021\n\t.word 0x3C02801E\n\t.word 0x8E03BD20\n\t.word 0x8C44BD24\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x248500A3\n\t.word 0x3C02800F\n\t.word 0xA0401B7C\n\t.L801A093C:\n\t.word 0x0C03126A\n\t.word 0x00C02021\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806825E\n\t.word 0xAC62BD3C\n\t.L801A095C:\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x8C63BD20\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801A0978:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_801A098C\nfunc_801A098C:\n\t.word 0x3C02801E\n\t.word 0x8C42BD24\n\t.word 0x00000000\n\t.word 0x904200A3\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801E\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x8C63BD20\n\t.word 0x944200C8\n\t.word 0x08068275\n\t.word 0xA462003E\n\t.L801A09C4:\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC62BD3C\n\t.L801A09D4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801A09DC(void) {
    extern u8 *D_801DBD20;
    extern s32 D_801DBD3C;
    extern s32 func_800C4A00(s32, s32, s32);

    func_800C4A00(0x80, 1, *(u16 *)(D_801DBD20 + 0x4A) >> 9);
    D_801DBD3C += 2;
}











































void func_801A0A20(void) {
    extern u8 *D_801DBD20;
    extern s32 D_801DBD3C;
    s32 v = *(u16 *)(D_801DBD20 + 0x4A);
    sndCmd21(0, (v >> 9) & 0xf);
    D_801DBD3C += 0x2;
}

void func_801A0A64(void) {
}

void func_801A0A6C(void) {
}

__asm__(".globl func_801A0A74\nfunc_801A0A74:\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x8C42BD20\n\t.word 0x8C63BD3C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x84650002\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00002021\n\t.word 0x0C004DD1\n\t.word 0x00803021\n\t.word 0x080682AF\n\t.word 0x3C03801E\n\t.L801A0AB0:\n\t.word 0x0C026C3E\n\t.word 0x00A02021\n\t.word 0x3C03801E\n\t.L801A0ABC:\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC62BD3C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x64 */

__asm__(".globl func_801A0AD8\nfunc_801A0AD8:\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x0C004CDB\n\t.word 0x24040002\n\t.word 0x0C004CDB\n\t.word 0x24040003\n\t.word 0x080682CA\n\t.word 0x3C03801E\n\t.L801A0B14:\n\t.word 0x0C004CC0\n\t.word 0x24040002\n\t.word 0x0C004CC0\n\t.word 0x24040003\n\t.word 0x3C03801E\n\t.L801A0B28:\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC62BD3C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x6C */

__asm__(".globl func_801A0B44\nfunc_801A0B44:\n\t.word 0x3C02801E\n\t.word 0x8C46BD24\n\t.word 0x00000000\n\t.word 0x8CC200B0\n\t.word 0x00000000\n\t.word 0x00441821\n\t.word 0x90650000\n\t.word 0x240200FF\n\t.word 0x10A2000E\n\t.word 0x3C03801E\n\t.word 0x2463B7B8\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x8C620018\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x00041880\n\t.word 0x00431821\n\t.word 0x8C650000\n\t.word 0x080682E9\n\t.word 0x00A22021\n\t.L801A0BA0:\n\t.word 0x8CC400B8\n\t.L801A0BA4:\n\t.word 0x03E00008\n\t.word 0x00801021"); /* 0x68 */

__asm__(".globl func_801A0BAC\nfunc_801A0BAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068061\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E03BD24\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C03801E\n\t.word 0x8C63BD20\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E02BD24\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02801E\n\t.word 0x8C43BD30\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L801A0C20:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E03BD24\n\t.word 0x08068314\n\t.word 0xA0620035\n\t.L801A0C44:\n\t.word 0x8E02BD24\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L801A0C50:\n\t.word 0x3C04801E\n\t.word 0x8C83BD20\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8DBD20\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C02801E\n\t.word 0xADA30038\n\t.word 0xAC4ABEC8\n\t.word 0x8D890004\n\t.word 0x244BBEC8\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C10801E\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C02801E\n\t.word 0xAD63001C\n\t.word 0x244BBE88\n\t.word 0xAC4ABE88\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E04BD24\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E02BD24\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C10801E\n\t.word 0x0C068182\n\t.word 0x00000000\n\t.L801A0D98:\n\t.word 0x8E02BD24\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E02BD24\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801E\n\t.word 0x0C06CB7D\n\t.word 0x00000000\n\t.word 0x0C068C87\n\t.word 0x00000000\n\t.word 0x0C06CCEA\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.L801A0DD8:\n\t.word 0x3C02801E\n\t.word 0x8C42BD30\n\t.word 0x8C63BD20\n\t.word 0xA4400004\n\t.word 0x0C06AF9E\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E02BD24\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C068085\n\t.word 0xAC82A5F0\n\t.word 0x3C02801E\n\t.word 0x8C42BD34\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_801A0E50(void) {
    func_801A0214();
}

__asm__(".globl func_801A0E70\nfunc_801A0E70:\n\t.word 0x3C02801B\n\t.word 0x24433788\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x00002021\n\t.word 0x8C4500F0\n\t.L801A0E88:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10450016\n\t.word 0x00000000\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0x24433788\n\t.word 0x00002021\n\t.word 0x3C05801E\n\t.L801A0EB8:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x8CA2BD1C\n\t.word 0x00000000\n\t.word 0x8C4200F0\n\t.word 0x080683BB\n\t.word 0xAC620000\n\t.L801A0EDC:\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF4\n\t.word 0x24630004\n\t.L801A0EEC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_801A0EF4(void) {
    extern u8 D_801B3788[];
    extern u8 *D_801DBD1C;
    u32 *p = (u32 *)D_801B3788;
    s32 i;
    for (i = 0; i < 0x8; i++, p++) { if (*p == *(u32 *)(D_801DBD1C + 0xF0)) { *p = 0; return; } }
}

__asm__(".globl func_801A0F3C\nfunc_801A0F3C:\n\t.word 0x3C02801B\n\t.word 0x24423788\n\t.word 0x24030007\n\t.L801A0F48:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24 */

void func_801A0F60(void) {
}

void func_801A0F68(void) {
}

extern u8 *D_801DBD1C;
extern void SystemError(s32, s32);

void func_801A0F70(s32 arg0) {
    register u8 *p asm("v1");

    SystemError(0x6F, arg0);
    p = D_801DBD1C;
    while (1) {
        (*(s32 *)((u8 *)p + 0x10))++;
    }
}

__asm__(".globl func_801A0FB4\nfunc_801A0FB4:\n\t.word 0x3C02801E\n\t.word 0x8C42BD24\n\t.word 0x2403003E\n\t.word 0x8C420090\n\t.word 0x00042200\n\t.word 0x00822021\n\t.word 0x24820004\n\t.L801A0FD0:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C030080\n\t.word 0x34638080\n\t.word 0x3C020300\n\t.word 0xAC8300CC\n\t.word 0x3C03801E\n\t.word 0xAC820018\n\t.word 0x94820092\n\t.word 0x8C63BD34\n\t.word 0x34420020\n\t.word 0xA4820092\n\t.word 0x9462000C\n\t.word 0x00000000\n\t.word 0xA48200C8\n\t.word 0x3C02801E\n\t.word 0x9463000E\n\t.word 0x8C42BD2C\n\t.word 0xA48300CA\n\t.word 0x9442001C\n\t.word 0x03E00008\n\t.word 0xA482009A"); /* 0x7C */

__asm__(".globl func_801A1030\nfunc_801A1030:\n\t.word 0x00002821\n\t.word 0x3086007F\n\t.word 0x3C02801E\n\t.word 0x2447BD48\n\t.L801A1040:\n\t.word 0x00E51021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x3043007F\n\t.word 0x10660004\n\t.word 0x24A80001\n\t.word 0x08068410\n\t.word 0x24A50001\n\t.L801A1060:\n\t.word 0x24A80001\n\t.L801A1064:\n\t.word 0x00E81021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x306600FF\n\t.word 0x10C20004\n\t.word 0x00E51021\n\t.word 0xA0430000\n\t.word 0x08068418\n\t.word 0x01002821\n\t.L801A1088:\n\t.word 0x00E51821\n\t.word 0x3C02801E\n\t.word 0x2447C6C8\n\t.word 0x00002821\n\t.word 0x3C02801E\n\t.word 0xA0660000\n\t.word 0x8C43BD24\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0x94430012\n\t.word 0x00E51021\n\t.L801A10BC:\n\t.word 0x84460000\n\t.word 0x00000000\n\t.word 0x14660003\n\t.word 0x00000000\n\t.word 0x08068439\n\t.word 0xA4400000\n\t.L801A10D4:\n\t.word 0x24A50002\n\t.word 0x28A20080\n\t.word 0x1440FFF7\n\t.word 0x00E51021\n\t.L801A10E4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

extern u8 D_801DBDC8[];
extern u8 D_801DBDC8[];
extern void func_801A10EC(s32 arg0);

void func_801A10EC(s32 arg0) {
    s32 i, j;
    u8 *base;
    u8 c, c2;

    i = 0;
    base = ((u8 *)D_801DBDC8);
    base = D_801DBDC8;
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












































extern u8 D_801DBDC8[];
void func_801A114C(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801DBDC8;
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

extern u8 *D_801DBD38;
extern u8 *D_801DBD20;
extern u8 D_801DBDC8[];
void func_801A1188(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c, c2;

    *(u8 *)(D_801DBD38 + 0x1C) = arg0;
    c = *(u8 *)(D_801DBD20 + 0x42);
    i = 0;
    base = D_801DBDC8;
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

__asm__(".globl func_801A11DC\nfunc_801A11DC:\n\t.word 0x3086FFFF\n\t.word 0x3402FFEF\n\t.word 0x0046102A\n\t.word 0x1040002E\n\t.word 0x00061027\n\t.word 0x30460003\n\t.word 0x14C00007\n\t.word 0x24020001\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x00000000\n\t.word 0x94460014\n\t.word 0x080684B2\n\t.word 0x3C02801E\n\t.L801A1214:\n\t.word 0x14C20007\n\t.word 0x3C02801E\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x00000000\n\t.word 0x94460016\n\t.word 0x080684B2\n\t.word 0x3C02801E\n\t.L801A1234:\n\t.word 0x2447BD48\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x00002821\n\t.word 0x94480016\n\t.L801A1248:\n\t.word 0x00E51021\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082002E\n\t.word 0x3C02801E\n\t.word 0x8C43BD24\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x1448FFF3\n\t.word 0x24A50001\n\t.word 0x24020002\n\t.word 0x14C20004\n\t.word 0x3C02801E\n\t.word 0x94660014\n\t.word 0x080684B3\n\t.word 0x2447BD48\n\t.L801A1298:\n\t.word 0x94660016\n\t.word 0x080684B3\n\t.word 0x2447BD48\n\t.L801A12A4:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x00000000\n\t.word 0x9042001B\n\t.word 0x30863FFF\n\t.word 0x00C23021\n\t.L801A12C4:\n\t.word 0x3C02801E\n\t.L801A12C8:\n\t.word 0x2447BD48\n\t.L801A12CC:\n\t.word 0x00002821\n\t.word 0x00E51021\n\t.L801A12D4:\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082000C\n\t.word 0x3C02801E\n\t.word 0x8C43BD24\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x10460006\n\t.word 0x24A50001\n\t.word 0x080684B5\n\t.word 0x00E51021\n\t.L801A1310:\n\t.word 0x8C42BD24\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.L801A131C:\n\t.word 0x03E00008\n\t.word 0x00601021"); /* 0x148 */

__asm__(".globl func_801A1324\nfunc_801A1324:\n\t.word 0x24040002\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x8C42BD38\n\t.word 0x2465C6C8\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.L801A1340:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10430015\n\t.word 0x00000000\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF9\n\t.word 0x00A41021\n\t.word 0x24040002\n\t.L801A1364:\n\t.word 0x00A41021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801E\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF8\n\t.word 0x3C02801E\n\t.word 0x2404007E\n\t.L801A138C:\n\t.word 0x8C42BD38\n\t.word 0x00000000\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.word 0xA4430000\n\t.L801A13A0:\n\t.word 0x00042100\n\t.word 0x3C02801E\n\t.word 0x2443BEC8\n\t.word 0x03E00008\n\t.word 0x00831021"); /* 0x90 */

__asm__(".globl func_801A13B4\nfunc_801A13B4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068477\n\t.word 0xAFB00010\n\t.word 0x00001821\n\t.word 0x94440012\n\t.word 0x3C02801E\n\t.word 0x2450C6C8\n\t.word 0x02031021\n\t.L801A13D8:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10440006\n\t.word 0x00000000\n\t.word 0x24630002\n\t.word 0x28620080\n\t.word 0x1440FFF9\n\t.word 0x02031021\n\t.word 0x00001821\n\t.L801A13FC:\n\t.word 0x00031900\n\t.word 0x3C02801E\n\t.word 0x2450BEC8\n\t.word 0x00708021\n\t.word 0x86040012\n\t.word 0x00000000\n\t.word 0x14800002\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.L801A1420:\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A1440\nfunc_801A1440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C02801E\n\t.word 0x2445C888\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L801A1488:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C15801E\n\t.word 0x8EB0BD1C\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A150C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A1520:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1540:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1560:\n\t.word 0x8EA5BD1C\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x08068563\n\t.word 0x3C02801E\n\t.L801A1574:\n\t.word 0x3C02801E\n\t.word 0x8C45BD1C\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C02801E\n\t.L801A158C:\n\t.word 0x8C42BD1C\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L801A1598:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

__asm__(".globl func_801A15C0\nfunc_801A15C0:\n\t.word 0x8CA20000\n\t.word 0x8CA30004\n\t.word 0xAC820000\n\t.word 0xAC830004\n\t.word 0x8CA20008\n\t.word 0x8CA3000C\n\t.word 0xAC820008\n\t.word 0xAC83000C\n\t.word 0x8CA20010\n\t.word 0x8CA30014\n\t.word 0xAC820010\n\t.word 0xAC830014\n\t.word 0x8CA20018\n\t.word 0x8CA3001C\n\t.word 0xAC820018\n\t.word 0x03E00008\n\t.word 0xAC83001C"); /* 0x44 */

extern s16 * D_801DBD24;
s32 func_801A1604(s32 arg0) {
    s32 v = *(s32 *)(((u8 *)D_801DBD24) + 0x74);
    if (arg0 & 3) {
        arg0 += 4;
        arg0 &= -4;
    }
    *(s32 *)(((u8 *)D_801DBD24) + 0x74) = v + arg0;
    return v;
}

void func_801A1638(void) {
    extern u8 *D_801DBD1C;
    s32 var_v1;

    var_v1 = (*(u32 *)((u8 *)D_801DBD24 + 0x74)) - (*(u32 *)((u8 *)D_801DBD1C + 0xF0));
    if (var_v1 & 3) {
        var_v1 = (var_v1 + 4) & ~3;
    }
    (*(u32 *)((u8 *)D_801DBD24 + 0x74)) = var_v1;
}

__asm__(".globl func_801A1674\nfunc_801A1674:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x00803821\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00022FC0\n\t.word 0x14A00006\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x080685AF\n\t.word 0x00000000\n\t.L801A16A8:\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x00021027\n\t.word 0x20420001\n\t.L801A16BC:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl func_801A16CC\nfunc_801A16CC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x00803821\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x30 */

__asm__(".globl func_801A16FC\nfunc_801A16FC:\n\t.word 0x3C02801E\n\t.word 0x8C42BD24\n\t.word 0x00000000\n\t.word 0x8C4200AC\n\t.word 0x3C03801E\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x2463B7B8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x8CA2000C\n\t.word 0x00042080\n\t.word 0x00A21021\n\t.word 0x00822821\n\t.word 0x8CA30004\n\t.word 0x03E00008\n\t.word 0x00621021"); /* 0x4C */

void func_801A1748(void) {
}

void func_801A1750(void) {
}

void func_801A1758(void) {
}

void func_801A1760(void) {
}

__asm__(".globl func_801A1768\nfunc_801A1768:\n\t.word 0x3C02801E\n\t.word 0x8C42BD24\n\t.word 0x3C03801E\n\t.word 0x8C4200AC\n\t.word 0x2463B7B8\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x00042080\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x3C02801E\n\t.word 0x8CA3000C\n\t.word 0x8C42BD1C\n\t.word 0x00A31821\n\t.word 0x00832821\n\t.word 0xAC4300FC\n\t.word 0x8CA20004\n\t.word 0x03E00008\n\t.word 0x00431021"); /* 0x50 */

__asm__(".globl func_801A17B8\nfunc_801A17B8:\n\t.word 0x27BDFFE0\n\t.word 0x00802821\n\t.word 0x3C0302FF\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0x8E24BD38\n\t.word 0x3463FFFF\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x00A03821\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xAC8200CC\n\t.word 0x30E28000\n\t.word 0x14400014\n\t.word 0x30E47F00\n\t.word 0x0C0685DA\n\t.word 0x00E02021\n\t.word 0x3C03801E\n\t.word 0x00403821\n\t.word 0x8C65BD1C\n\t.word 0x8E23BD38\n\t.word 0x8CA400FC\n\t.word 0x946200CA\n\t.word 0xAC6700D0\n\t.word 0xAC6700D4\n\t.word 0xAC6400E4\n\t.word 0x8CE70000\n\t.word 0x8CA400FC\n\t.word 0x30427FFF\n\t.word 0xA46200CA\n\t.word 0xA46200DC\n\t.word 0x00E42021\n\t.word 0x08068629\n\t.word 0xAC6400D8\n\t.L801A184C:\n\t.word 0x00042202\n\t.word 0x0C0685DA\n\t.word 0x30F000FF\n\t.word 0x3C03801E\n\t.word 0x00403821\n\t.word 0x001080C0\n\t.word 0x02078021\n\t.word 0x8C66BD1C\n\t.word 0x8E24BD38\n\t.word 0x8CC300FC\n\t.word 0x948200CA\n\t.word 0x24058000\n\t.word 0xAC8700D0\n\t.word 0xAC8700D4\n\t.word 0xAC8300E4\n\t.word 0x8E070000\n\t.word 0x8CC300FC\n\t.word 0x00451025\n\t.word 0xA48200CA\n\t.word 0xA48200DC\n\t.word 0x00E31821\n\t.word 0xAC8300D8\n\t.L801A18A4:\n\t.word 0x0C068462\n\t.word 0x24040005\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

extern u8 *D_801DBD2C;
extern u8 D_801DC988[];
u8 *func_801A18C4(void) {
    u8 *p = D_801DBD2C;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801DC988;
    t = t + (v & 0xF) * 8;
    return t;
}

s32 func_801A18F0(s32 x, s32 y) {
    extern void func_800BB024(s32, s32);
    u8 *p = (u8 *)D_801DBD24;
    u8 v = p[0xD2];
    if (v < 0xC) { p[0xD2] = v + 1; func_800BB024(x, y); return 0; }
    return 1;
}

__asm__(".globl func_801A1938\nfunc_801A1938:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0x3C08801E\n\t.word 0x3C04801E\n\t.word 0x2484C988\n\t.word 0x8D03BD2C\n\t.word 0x30AA00FF\n\t.word 0xAFBF0010\n\t.word 0x90670043\n\t.word 0x30A51F00\n\t.word 0x24E20001\n\t.word 0x30E7000F\n\t.word 0x000738C0\n\t.word 0xA0620043\n\t.word 0x8D02BD2C\n\t.word 0x00E42021\n\t.word 0x8443001C\n\t.word 0x24020001\n\t.word 0xA4860004\n\t.word 0xA4820006\n\t.word 0x3062003F\n\t.word 0x00021100\n\t.word 0x30637FC0\n\t.word 0x00031983\n\t.word 0x004A1021\n\t.word 0x00055203\n\t.word 0x006A1821\n\t.word 0x01202821\n\t.word 0xA4820000\n\t.word 0x0C02EC09\n\t.word 0xA4830002\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

extern void func_801A1938(s32, s32, s32);

void func_801A19C4(s32 arg0, s32 arg1) {
    func_801A1938(arg0, arg1, 0x100);
}

__asm__(".globl func_801A19E4\nfunc_801A19E4:\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x8C47BD24\n\t.word 0x8C66BD1C\n\t.word 0x8CE200A4\n\t.word 0x3C03801E\n\t.word 0x00441021\n\t.word 0x90420000\n\t.word 0x2463B7B8\n\t.word 0x3045007F\n\t.word 0x30420080\n\t.word 0xACC200F8\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C450014\n\t.word 0x3C0300FF\n\t.word 0x00452821\n\t.word 0x00041080\n\t.word 0x00A21021\n\t.word 0x8C480000\n\t.word 0x3463FFFF\n\t.word 0x01031824\n\t.word 0x00651821\n\t.word 0xACC300FC\n\t.word 0x8CE20098\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xACC400F0\n\t.word 0x94820000\n\t.word 0x94830002\n\t.word 0x30420FC0\n\t.word 0x00024182\n\t.word 0x30630100\n\t.word 0x00031C00\n\t.word 0x00031D03\n\t.word 0x3C02801E\n\t.word 0x00031C00\n\t.word 0x8C42BD38\n\t.word 0x00032C03\n\t.word 0x94420092\n\t.word 0x8CC300F8\n\t.word 0x30420060\n\t.word 0x00481025\n\t.word 0x00451025\n\t.word 0x00431025\n\t.word 0x03E00008\n\t.word 0xACC200F4"); /* 0xC4 */

__asm__(".globl func_801A1AA8\nfunc_801A1AA8:\n\t.word 0x3C02801E\n\t.word 0x8C46BD24\n\t.word 0x00000000\n\t.word 0x8CC200A8\n\t.word 0x3C03801E\n\t.word 0x00441021\n\t.word 0x90470000\n\t.word 0x2463B7B8\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0x00431821\n\t.word 0x00041080\n\t.word 0x00621021\n\t.word 0x8C470000\n\t.word 0x3C02801E\n\t.word 0x8C45BD1C\n\t.word 0x00E31821\n\t.word 0xACA300FC\n\t.word 0x8CC2009C\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x03E00008\n\t.word 0xACA400F0"); /* 0x6C */

__asm__(".globl func_801A1B14\nfunc_801A1B14:\n\t.word 0x3C02801E\n\t.word 0x8C42BD24\n\t.word 0x3C07801E\n\t.word 0x8C4300A4\n\t.word 0x8C420098\n\t.word 0x00641821\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x3C02801E\n\t.word 0x8C48BD1C\n\t.word 0x80660000\n\t.word 0x94850000\n\t.word 0x8CE3BD38\n\t.word 0x94820002\n\t.word 0x30C60080\n\t.word 0x30A50FC0\n\t.word 0x00052982\n\t.word 0x30420100\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x00021400\n\t.word 0x94630092\n\t.word 0x00021403\n\t.word 0xAD0000F8\n\t.word 0x30630060\n\t.word 0x00661825\n\t.word 0x00651825\n\t.word 0x00621825\n\t.word 0x03E00008\n\t.word 0xAD0300FC"); /* 0x78 */

extern s16 * D_801DBD24;
s32 func_801A1B8C(s32 arg0) {
    u8 *base = *(u8 **)(((u8 *)D_801DBD24) + 0x9C);
    u16 a = *(u16 *)(base + arg0 * 8);
    u16 b = *(u16 *)(base + arg0 * 8 + 2);
    return ((a & 0x3F0) >> 4) | ((b & 0x1FF) << 6);
}

__asm__(".globl func_801A1BC4\nfunc_801A1BC4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C068679\n\t.word 0x00000000\n\t.word 0x3C02801E\n\t.word 0x8C46BD1C\n\t.word 0x00000000\n\t.word 0x8CC500F0\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0x30440038\n\t.word 0x94A20002\n\t.word 0x000421C0\n\t.word 0x304300F8\n\t.word 0x00031B00\n\t.word 0x00832025\n\t.word 0x8CC200F8\n\t.word 0x84A30004\n\t.word 0x30420080\n\t.word 0x10400003\n\t.word 0x00031027\n\t.word 0x00031840\n\t.word 0x00031027\n\t.L801A1C24:\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x000218C3\n\t.word 0x84A20006\n\t.word 0x00832025\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x00021880\n\t.word 0x00832025\n\t.word 0x3C02E200\n\t.word 0x00821025\n\t.word 0x8FBF0010\n\t.word 0xACC200F8\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

__asm__(".globl func_801A1C64\nfunc_801A1C64:\n\t.word 0x3C02801E\n\t.word 0x8C43BD1C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L801A1C88:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L801A1CA4:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L801A1CB4:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L801A1CC4:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L801A1CCC:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806873F\n\t.word 0x2404001F\n\t.L801A1CF0:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L801A1CFC:\n\t.word 0x306203E0\n\t.L801A1D00:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x08068749\n\t.word 0x240503E0\n\t.L801A1D18:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L801A1D24:\n\t.word 0x30627C00\n\t.L801A1D28:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x08068753\n\t.word 0x24067C00\n\t.L801A1D40:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L801A1D4C:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L801A1D70:\n\t.word 0x3C02801E\n\t.word 0x8C43BD1C\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C068671\n\t.word 0x00000000\n\t.word 0x0806876D\n\t.word 0x00000000\n\t.L801A1DA4:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C06864E\n\t.word 0x00000000\n\t.L801A1DB4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

__asm__(".globl func_801A1DC4\nfunc_801A1DC4:\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A1E04:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806878A\n\t.word 0x240300FF\n\t.L801A1E1C:\n\t.word 0x1C600003\n\t.word 0x3C02801E\n\t.word 0x00001821\n\t.L801A1E28:\n\t.word 0x3C02801E\n\t.L801A1E2C:\n\t.word 0x8C42BD1C\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A1E54:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806879D\n\t.word 0x240500FF\n\t.L801A1E68:\n\t.word 0x1CA00003\n\t.word 0x3C02801E\n\t.word 0x00002821\n\t.L801A1E74:\n\t.word 0x3C02801E\n\t.L801A1E78:\n\t.word 0x8C42BD1C\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A1EA0:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687B0\n\t.word 0x240400FF\n\t.L801A1EB4:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A1EC0:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801E\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C42BD1C\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x120 */

__asm__(".globl func_801A1EE4\nfunc_801A1EE4:\n\t.word 0x3C04801E\n\t.word 0x8C83BD1C\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C83BD1C\n\t.L801A1F0C:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L801A1F24:\n\t.word 0x8C82BD1C\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A1F60:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687E1\n\t.word 0x240300FF\n\t.L801A1F78:\n\t.word 0x1C600003\n\t.word 0x3C02801E\n\t.word 0x00001821\n\t.L801A1F84:\n\t.word 0x3C02801E\n\t.L801A1F88:\n\t.word 0x8C42BD1C\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A1FB0:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687F4\n\t.word 0x240500FF\n\t.L801A1FC4:\n\t.word 0x1CA00003\n\t.word 0x3C02801E\n\t.word 0x00002821\n\t.L801A1FD0:\n\t.word 0x3C02801E\n\t.L801A1FD4:\n\t.word 0x8C42BD1C\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A1FFC:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068807\n\t.word 0x240400FF\n\t.L801A2010:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A201C:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801E\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C42BD1C\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */

__asm__(".globl func_801A2040\nfunc_801A2040:\n\t.word 0x00803021\n\t.word 0x00052900\n\t.word 0x48854000\n\t.word 0x00C00821\n\t.word 0x00C01021\n\t.word 0x00C01821\n\t.word 0x00C02021\n\t.word 0x302100FF\n\t.word 0x00021202\n\t.word 0x304200FF\n\t.word 0x00031C02\n\t.word 0x306300FF\n\t.word 0x48814800\n\t.word 0x48825000\n\t.word 0x48835800\n\t.word 0x00042602\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x00042600\n\t.word 0x48014800\n\t.word 0x48025000\n\t.word 0x48035800\n\t.word 0x302100FF\n\t.word 0x304200FF\n\t.word 0x00021200\n\t.word 0x306300FF\n\t.word 0x00031C00\n\t.word 0x00203021\n\t.word 0x00C23025\n\t.word 0x00C33025\n\t.word 0x00C43025\n\t.word 0x03E00008\n\t.word 0x00C01021"); /* 0x84 */

__asm__(".globl func_801A20C4\nfunc_801A20C4:\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x00000000\n\t.word 0x28C20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806883E\n\t.word 0x240600FF\n\t.L801A20EC:\n\t.word 0x04C10003\n\t.word 0x3C02801E\n\t.word 0x00003021\n\t.L801A20F8:\n\t.word 0x3C02801E\n\t.L801A20FC:\n\t.word 0x8C42BD1C\n\t.word 0x00000000\n\t.word 0x8C4500F4\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806884B\n\t.word 0x240500FF\n\t.L801A2120:\n\t.word 0x04A10003\n\t.word 0x3C02801E\n\t.word 0x00002821\n\t.L801A212C:\n\t.word 0x3C02801E\n\t.L801A2130:\n\t.word 0x8C42BD1C\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068858\n\t.word 0x240300FF\n\t.L801A2154:\n\t.word 0x04610003\n\t.word 0x3C02801E\n\t.word 0x00001821\n\t.L801A2160:\n\t.word 0x3C02801E\n\t.L801A2164:\n\t.word 0x8C44BD1C\n\t.word 0x00051200\n\t.word 0x00C21025\n\t.word 0xAC8300F8\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0xAC8600F0\n\t.word 0xAC8500F4\n\t.word 0x03E00008\n\t.word 0xAC8200FC"); /* 0xC8 */

void func_801A218C(void) {
}

__asm__(".globl func_801A2194\nfunc_801A2194:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00E58823\n\t.word 0x02310018\n\t.word 0x00001012\n\t.word 0xAFB00010\n\t.word 0x00C48023\n\t.word 0x02100018\n\t.word 0xAFBF0018\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00432021\n\t.word 0x3C03801E\n\t.word 0x02002021\n\t.word 0x8C63BD1C\n\t.word 0x02202821\n\t.word 0x0C0107A1\n\t.word 0xAC6200FC\n\t.word 0x30420FFF\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A21F8\nfunc_801A21F8:\n\t.word 0x3C02801E\n\t.word 0x8C48BD1C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x8C820004\n\t.word 0xAD0000C0\n\t.word 0x8C430000\n\t.word 0x28A200F0\n\t.word 0x14400005\n\t.word 0x24640010\n\t.word 0x00651021\n\t.word 0x9045FF14\n\t.word 0x00000000\n\t.word 0x30A5007F\n\t.L801A2234:\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00021100\n\t.word 0x00822821\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x0460000B\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0x080688A0\n\t.word 0xA50200C4\n\t.L801A227C:\n\t.word 0xA50000C4\n\t.L801A2280:\n\t.word 0x00E02021\n\t.word 0x3C10801E\n\t.word 0x8E06BD1C\n\t.word 0x24A50010\n\t.word 0x0C00FF09\n\t.word 0x24C600D0\n\t.word 0x8E04BD1C\n\t.word 0x0C0101A9\n\t.word 0x248400D0\n\t.word 0x8E04BD1C\n\t.word 0x0C0101CD\n\t.word 0x248400D0\n\t.word 0x8E06BD1C\n\t.word 0x00000000\n\t.word 0x24C400C0\n\t.word 0x24C500F0\n\t.word 0x0C01039D\n\t.word 0x24C600FC\n\t.word 0x8E02BD1C\n\t.word 0x00000000\n\t.word 0x244200D0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF0 */

__asm__(".globl func_801A22E8\nfunc_801A22E8:\n\t.word 0x27BDFFD0\n\t.word 0x3C02801E\n\t.word 0xAFB50024\n\t.word 0x8C55BD1C\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84A20000\n\t.word 0x86830000\n\t.word 0x26B000D0\n\t.word 0x00431023\n\t.word 0x26B30100\n\t.word 0xAE020030\n\t.word 0x84A20002\n\t.word 0x86830002\n\t.word 0x02602021\n\t.word 0x00431023\n\t.word 0xAE020034\n\t.word 0x84A20004\n\t.word 0x86830004\n\t.word 0x02602821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAE020038\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x26B100E0\n\t.word 0x8E020030\n\t.word 0x02202021\n\t.word 0xAEC00014\n\t.word 0x00021023\n\t.word 0xAEC20018\n\t.word 0x8E020038\n\t.word 0x02202821\n\t.word 0x0C00FD75\n\t.word 0xAEC20010\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x26B100F0\n\t.word 0x0C010306\n\t.word 0x02203021\n\t.word 0x02202021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96020010\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96020014\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96020020\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96020030\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96020034\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96020038\n\t.word 0x00000000\n\t.word 0xA6420010\n\t.word 0x86820000\n\t.word 0x02402021\n\t.word 0x00021023\n\t.word 0xAEA200D0\n\t.word 0x86820002\n\t.word 0x02002821\n\t.word 0x00021023\n\t.word 0xACA20004\n\t.word 0x86820004\n\t.word 0x24860014\n\t.word 0x00021023\n\t.word 0x0C00FF61\n\t.word 0xACA20008\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801A247C\nfunc_801A247C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x3C02801E\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C870000\n\t.word 0x8C880004\n\t.word 0x8C42BD1C\n\t.word 0x8C860008\n\t.word 0x0806893B\n\t.word 0x245100D0\n\t.L801A24B4:\n\t.word 0x000717C2\n\t.L801A24B8:\n\t.word 0x00E21021\n\t.word 0x00021043\n\t.word 0x00623821\n\t.word 0x31030001\n\t.word 0x000817C2\n\t.word 0x01021021\n\t.word 0x00021043\n\t.word 0x00624021\n\t.word 0x30C30001\n\t.word 0x000617C2\n\t.word 0x00C21021\n\t.word 0x00021043\n\t.word 0x00623021\n\t.L801A24EC:\n\t.word 0x04E10002\n\t.word 0x00E01021\n\t.word 0x00021023\n\t.L801A24F8:\n\t.word 0x28422711\n\t.word 0x1040FFED\n\t.word 0x30E30001\n\t.word 0x05010002\n\t.word 0x01001021\n\t.word 0x00021023\n\t.L801A2510:\n\t.word 0x28422711\n\t.word 0x1040FFE8\n\t.word 0x000717C2\n\t.word 0x04C10002\n\t.word 0x00C01021\n\t.word 0x00021023\n\t.L801A2528:\n\t.word 0x28422711\n\t.word 0x1040FFE2\n\t.word 0x000717C2\n\t.word 0x26300020\n\t.word 0x02002021\n\t.word 0x02002821\n\t.word 0xAE270020\n\t.word 0xAE280024\n\t.word 0x0C00FD75\n\t.word 0xAE260028\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x02202021\n\t.word 0x8E230028\n\t.word 0x8E220020\n\t.word 0x02202821\n\t.word 0xAE200004\n\t.word 0x00021023\n\t.word 0xAE230000\n\t.word 0x0C00FD75\n\t.word 0xAE220008\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x26300010\n\t.word 0x0C010306\n\t.word 0x02003021\n\t.word 0x02002021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96230028\n\t.word 0x02601021\n\t.word 0xA6430010\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

s32 func_801A2194(s16, s16, s16, s16);
s32 func_801A247C(u8 *, s32);
s32 ApplyMatrixLV(s32, s16 *, u8 *);
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;
s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
    s32 temp_v0;

s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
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
    s32 var_s0;
    s32 temp_v0;
    s32 angle;

    *(s32 *)(D_801DBD1C + 0xF0) = (s32)(arg1[0] - arg0[0]);
    *(s32 *)(D_801DBD1C + 0xF4) = (s32)(arg1[1] - arg0[1]);
    *(s32 *)(D_801DBD1C + 0xF8) = (s32)(arg1[2] - arg0[2]);
    angle = func_801A2194(arg0[0], arg0[2], arg1[0], arg1[2]);
    angle = angle + 0x400;
    temp_v0 = angle & 0xFFF;
    if (temp_v0 < 0x800) {
        *(s32 *)(D_801DBD1C + 0xF4) = ~*(s32 *)(D_801DBD1C + 0xF4) + 1;
    }
    *(s32 *)(D_801DBD1C + 0xF8) = ~*(s32 *)(D_801DBD1C + 0xF8) + 1;
    var_s0 = 0;
    temp_v0 = func_801A2194(arg0[1], arg0[2], arg1[1], arg1[2]);
    if (temp_v0 >= 0x401) {
        if (temp_v0 < 0xC00) {
            var_s0 = -1;
        }
    }
    func_801A247C(D_801DBD1C + 0xF0, arg2);
    return var_s0;
}

__asm__(".globl func_801A2818\nfunc_801A2818:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x3C02801E\n\t.word 0x9204CC06\n\t.word 0x2442CC08\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC09\n\t.word 0xA4820006\n\t.word 0x9202CC06\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA202CC06\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A2894\nfunc_801A2894:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x3C02801E\n\t.word 0x9204CC06\n\t.word 0x2442CC08\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC37\n\t.word 0xA4820006\n\t.word 0x9202CC06\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA202CC06\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A2910\nfunc_801A2910:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x3C02801E\n\t.word 0x2442CC08\n\t.word 0x9204CC06\n\t.word 0x00052C00\n\t.word 0xAFBF0014\n\t.word 0x94E30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94E20002\n\t.word 0x00063400\n\t.word 0xA4820002\n\t.word 0x94E20004\n\t.word 0x00052C03\n\t.word 0xA4820004\n\t.word 0x94E20006\n\t.word 0x00063403\n\t.word 0x0C02EC50\n\t.word 0xA4820006\n\t.word 0x9202CC06\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA202CC06\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_801A2994(void) {
}


void *func_801A299C(void) {
    u8 *v0 = func_801A13B4(*(u16 *)(D_801DBD38 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801DBD38 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    return D_801DBD38 + 0x94;
}


__asm__(".globl func_801A2A48\nfunc_801A2A48:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E02BD38\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E06BD38\n\t.word 0x00000000\n\t.word 0x24C30094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C04801E\n\t.word 0x84C3008C\n\t.word 0x8C85BD1C\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

extern void ScaleMatrix(void *, void *);

void func_801A2BB4(void) {
    u8 *v0 = func_801A13B4(*(u16 *)(D_801DBD38 + 0x9C));
    u8 *temp_a0;

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801DBD38 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");

    *(s32 *)(D_801DBD1C + 0xD4) = *(s32 *)(D_801DBD1C + 0xF0);
    *(s32 *)(D_801DBD1C + 0xD8) = *(s32 *)(D_801DBD1C + 0xF4);
    *(s32 *)(D_801DBD1C + 0xDC) = *(s32 *)(D_801DBD1C + 0xF8);
    *(s32 *)(D_801DBD1C + 0xD0) = *(s32 *)v0;
    temp_a0 = D_801DBD1C + 0xD0;
    *(s32 *)(temp_a0 + 4) = *(s32 *)(v0 + 4);
    *(s32 *)(temp_a0 + 8) = *(s32 *)(v0 + 8);
    *(s32 *)(temp_a0 + 0xC) = *(s32 *)(v0 + 0xC);
    *(s32 *)(temp_a0 + 0x10) = *(s32 *)(v0 + 0x10);
    *(s32 *)(temp_a0 + 0x14) = *(s32 *)(v0 + 0x14);
    *(s32 *)(temp_a0 + 0x18) = *(s32 *)(v0 + 0x18);
    *(s32 *)(temp_a0 + 0x1C) = *(s32 *)(v0 + 0x1C);
    ScaleMatrix(temp_a0, D_801DBD1C + 0xF0);
}

__asm__(".globl func_801A2CE8\nfunc_801A2CE8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E02BD38\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C07801E\n\t.word 0x24E7BE48\n\t.word 0xC8E00000\n\t.word 0xC8E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E06BD38\n\t.word 0x3C04801E\n\t.word 0x84C3008C\n\t.word 0x8C85BD1C\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_801A2E54\nfunc_801A2E54:\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00A09021\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C11801E\n\t.word 0x8E26BD1C\n\t.word 0x02602021\n\t.word 0x24C500F4\n\t.word 0x0C01039D\n\t.word 0x24C600D4\n\t.word 0x8E23BD1C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xAC6200E0\n\t.word 0x8E020004\n\t.word 0x246400E0\n\t.word 0xAC820004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x8E020010\n\t.word 0x246500D4\n\t.word 0xAC820010\n\t.word 0xAC7200DC\n\t.word 0xAC7200D8\n\t.word 0x0C010159\n\t.word 0xAC7200D4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

void func_801A2F20(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void func_801A1440(s32, s32);
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotTrans(void *, void *, void *);
    void *MulMatrix2(void *, void *);
    extern void ScaleMatrix(void *, void *);
    extern u8 *D_801DBD38;
    extern u8 *D_801DBD1C;
    u8 *temp_v0;

    func_801A1440(arg1, arg3);
    temp_v0 = func_801A13B4(*(u16 *)(D_801DBD38 + 0x9C));
    SetRotMatrix(temp_v0);
    SetTransMatrix(temp_v0);
    RotTrans(arg0, D_801DBD1C + 0xF4, D_801DBD1C + 0xC0);
    MulMatrix2(temp_v0, D_801DBD1C + 0xE0);
    *(s32 *)(D_801DBD1C + 0xC8) = arg2;
    *(s32 *)(D_801DBD1C + 0xC4) = arg2;
    *(s32 *)(D_801DBD1C + 0xC0) = arg2;
    ScaleMatrix(D_801DBD1C + 0xE0, D_801DBD1C + 0xC0);
    SetRotMatrix(D_801DBD1C + 0xE0);
    SetTransMatrix(D_801DBD1C + 0xE0);
}
















extern u8 *func_801A11DC__b13(void) __asm__("func_801A11DC");


void func_801A2FF4(void) {
    u8 *s = func_801A11DC__b13();
    u8 *v0 = func_801A13B4(*(u16 *)(D_801DBD38 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(s + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}


void *func_801A30A0(void) {
    extern s32 *D_801DBD40;
    u8 *d78 = D_801DBD38;
    u8 *d5c = D_801DBD1C;
    u8 *d64 = D_801DBD24;
    s32 *temp_a1;
    s32 arg;
    u8 *v0;

    temp_a1 = *(s32 **)(d78 + 0xD8);
    D_801DBD40 = temp_a1;
    *(s32 *)(d5c + 0x6C) = *temp_a1;
    *(s32 *)(d5c + 0x64) = *(s32 *)(d64 + 0x7C);
    arg = *(u16 *)(d78 + 0x9C);
    D_801DBD40 = temp_a1 + 1;
    v0 = func_801A13B4(arg);
    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801DBD38 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    return D_801DBD38 + 0x94;
}

__asm__(".globl func_801A3184\nfunc_801A3184:\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x48800000\n\t.word 0x48800800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A321C\nfunc_801A321C:\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L801A3230:\n\t.word 0x3C06801E\n\t.word 0x8CC4BD20\n\t.word 0x3C02801E\n\t.word 0x90830044\n\t.word 0x2442BD48\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C02801E\n\t.L801A3270:\n\t.word 0x3102007F\n\t.word 0x3C05801E\n\t.word 0xA0820042\n\t.word 0x3C02801E\n\t.word 0x8CC3BD20\n\t.word 0x8C44BD24\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA4BD38\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L801A32F0:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA4BD38\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L801A333C:\n\t.word 0x8CA2BD38\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801B\n\t.word 0x246337E4\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801E\n\t.L801A33E4:\n\t.word 0x8C43BD20\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08068C8C\n\t.word 0xA0620044\n\t.L801A3400:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A3410(void) {
    s16 *p = *(s16 **)0x801DBD38;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A3438(void) {
    s16 *p = *(s16 **)0x801DBD38;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

__asm__(".globl func_801A3460\nfunc_801A3460:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E02BD38\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E04BD38\n\t.word 0x94430094\n\t.word 0x00000000\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0xA4830096\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A34C4\nfunc_801A34C4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E02BD38\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E04BD38\n\t.word 0x94430094\n\t.word 0x8485005E\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0x84850062\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0xA4830096\n\t.word 0x84830066\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A3540\nfunc_801A3540:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E02BD38\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C03801E\n\t.word 0x8E02BD38\n\t.word 0x8C63BD1C\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L801A3598:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C10801E\n\t.word 0x8E04BD38\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801B\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x246337E4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x8E03BD38\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L801A3658:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

extern s32 rsin(s32);
extern s32 rcos(s32);
extern s32 func_801A11DC(s16);

void func_801A3688(void) {
    s32 ret;
    s16 angle;
    s32 a;
    s32 extra;

    ret = func_801A11DC(*(s16 *)(D_801DBD38 + 0xB0));
    angle = *(s16 *)(D_801DBD38 + 0x66);
    a = rcos(angle) >> 4;
    a = a * (*(s32 *)(D_801DBD38 + 0x5C) >> 8);
    *(u16 *)(D_801DBD38 + 0x98) = *(u16 *)(ret + 0x98) + (a >> 16);
    a = rsin(angle) >> 4;
    a = a * (*(s32 *)(D_801DBD38 + 0x5C) >> 8);
    extra = *(s16 *)(D_801DBD38 + 0x62);
    *(u16 *)(D_801DBD38 + 0x94) = *(u16 *)(ret + 0x94) + (a >> 16);
    *(u16 *)(D_801DBD38 + 0x96) = *(u16 *)(ret + 0x96) + extra;
}

void func_801A3758(void) {
}

void func_801A3760(void) {
}

extern s32 func_801A11DC__b9(s16) __asm__("func_801A11DC");

void func_801A3768(void) {
    u8 *slot;
    u8 *p;
    u8 *q;
    s32 a;
    s32 d;
    s32 extra;

    slot = *(u8 **)(D_801DBD38 + 0xA0);
    p = func_801A11DC__b9(*(s16 *)(slot + 0));
    q = func_801A11DC__b9(*(s16 *)(slot + 2));

    d = *(s16 *)(q + 0x94) - *(s16 *)(p + 0x94);
    a = d * *(s16 *)(D_801DBD38 + 0x52);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801DBD38 + 0x5e);
    *(u16 *)(D_801DBD38 + 0x94) = *(u16 *)(p + 0x94) + a + extra;

    d = *(s16 *)(q + 0x96) - *(s16 *)(p + 0x96);
    a = d * *(s16 *)(D_801DBD38 + 0x56);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801DBD38 + 0x62);
    *(u16 *)(D_801DBD38 + 0x96) = *(u16 *)(p + 0x96) + a + extra;

    d = *(s16 *)(q + 0x98) - *(s16 *)(p + 0x98);
    a = d * *(s16 *)(D_801DBD38 + 0x5a);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801DBD38 + 0x66);
    *(u16 *)(D_801DBD38 + 0x98) = *(u16 *)(p + 0x98) + a + extra;
}

void func_801A3874(void) {
}

__asm__(".globl func_801A387C\nfunc_801A387C:\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x8C44BD38\n\t.word 0x8C63BD2C\n\t.word 0x9082001B\n\t.word 0x8485005E\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x8C8300A0\n\t.word 0x8C420064\n\t.word 0x84660000\n\t.word 0x8C430000\n\t.word 0x30C21000\n\t.word 0x84670002\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x84620008\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A38DC:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08068E3C\n\t.word 0xA4820094\n\t.L801A38EC:\n\t.word 0xA4850094\n\t.L801A38F0:\n\t.word 0x84850062\n\t.word 0x30C20800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000A\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A391C:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08068E4C\n\t.word 0xA4820096\n\t.L801A392C:\n\t.word 0xA4850096\n\t.L801A3930:\n\t.word 0x84850066\n\t.word 0x30C20400\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A395C:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08068E5C\n\t.word 0xA4820098\n\t.L801A396C:\n\t.word 0xA4850098\n\t.L801A3970:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

void func_801A3978(void) {
    s16 *p = *(s16 **)0x801DBD38;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A39A0(void) {
}

__asm__(".globl func_801A39A8\nfunc_801A39A8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x3C12801E\n\t.word 0x8E42BD38\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C5000B8\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C068679\n\t.word 0x3C13801E\n\t.word 0x8E62BD1C\n\t.word 0x8E44BD38\n\t.word 0x8C4300FC\n\t.word 0x00000000\n\t.word 0xAC430064\n\t.word 0x8C8300BC\n\t.word 0x8C5100F0\n\t.word 0x1460000B\n\t.word 0x00000000\n\t.word 0x86260004\n\t.word 0x86220006\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004012\n\t.word 0x0C068581\n\t.word 0x00082040\n\t.word 0x8E43BD38\n\t.word 0x00000000\n\t.word 0xAC6200BC\n\t.L801A3A28:\n\t.word 0x8E42BD38\n\t.word 0x8E63BD1C\n\t.word 0x8C4200BC\n\t.word 0x00000000\n\t.word 0xAC620060\n\t.word 0x0C068631\n\t.word 0xAC620080\n\t.word 0x8E63BD1C\n\t.word 0x00000000\n\t.word 0xAC620068\n\t.word 0x96030002\n\t.word 0x00000000\n\t.word 0xA4430000\n\t.word 0x96030004\n\t.word 0x00000000\n\t.word 0xA4430002\n\t.word 0x96230004\n\t.word 0x8E65BD1C\n\t.word 0xA4430004\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0xACA30078\n\t.word 0x96240006\n\t.word 0x00603021\n\t.word 0xA4440006\n\t.word 0x00042400\n\t.word 0x8E42BD38\n\t.word 0x00042403\n\t.word 0xACA4007C\n\t.word 0x24C4FFFF\n\t.word 0xACA4006C\n\t.word 0x84430094\n\t.word 0x00061040\n\t.word 0xACA20084\n\t.word 0x8CA2007C\n\t.word 0x00641824\n\t.word 0x1840002B\n\t.word 0xACA30070\n\t.word 0x02603821\n\t.L801A3AC4:\n\t.word 0x8CE2BD1C\n\t.word 0x00000000\n\t.word 0x8C500060\n\t.word 0x8C430070\n\t.word 0x8C510064\n\t.word 0x8C420078\n\t.word 0x00032840\n\t.word 0x00433023\n\t.word 0x18C00007\n\t.word 0x02058021\n\t.L801A3AEC:\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x24C6FFFF\n\t.word 0xA6020000\n\t.word 0x1CC0FFFB\n\t.word 0x26100002\n\t.L801A3B04:\n\t.word 0x8CE2BD1C\n\t.word 0x00000000\n\t.word 0x8C460070\n\t.word 0x8C500060\n\t.word 0x18C00007\n\t.word 0x00000000\n\t.L801A3B1C:\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x24C6FFFF\n\t.word 0xA6020000\n\t.word 0x1CC0FFFB\n\t.word 0x26100002\n\t.L801A3B34:\n\t.word 0x8CE3BD1C\n\t.word 0x00000000\n\t.word 0x8C650084\n\t.word 0x8C620060\n\t.word 0x8C64007C\n\t.word 0x00451021\n\t.word 0xAC620060\n\t.word 0x8C620064\n\t.word 0x2484FFFF\n\t.word 0xAC64007C\n\t.word 0x00451021\n\t.word 0x1C80FFD8\n\t.word 0xAC620064\n\t.L801A3B68:\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x00000000\n\t.word 0x8C440068\n\t.word 0x8C450080\n\t.word 0x0C02EC09\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1FC */

void func_801A3BA4(void) {
}

__asm__(".globl func_801A3BAC\nfunc_801A3BAC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0x8E22BD38\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8C5000B8\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C068679\n\t.word 0x3C12801E\n\t.word 0x8E44BD1C\n\t.word 0x00000000\n\t.word 0x8C8200FC\n\t.word 0x8C8300F0\n\t.word 0xAC820064\n\t.word 0x84620004\n\t.word 0x86130002\n\t.word 0x86100004\n\t.word 0xAC820078\n\t.word 0x84620006\n\t.word 0x8E23BD38\n\t.word 0xAC82007C\n\t.word 0x84630096\n\t.word 0x2442FFFF\n\t.word 0xAC830070\n\t.word 0x00621824\n\t.word 0x0C068631\n\t.word 0xAC830070\n\t.word 0x00403021\n\t.word 0xA4D30000\n\t.word 0xA4D00002\n\t.word 0x8E44BD1C\n\t.word 0x00000000\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C20006\n\t.word 0x8C820070\n\t.word 0x8C830078\n\t.word 0x00021040\n\t.word 0x00620018\n\t.word 0x8C850064\n\t.word 0x00C02021\n\t.word 0x00003812\n\t.word 0x0C02EC09\n\t.word 0x00E52821\n\t.word 0x8E42BD1C\n\t.word 0x00000000\n\t.word 0x8C420070\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x0C068631\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xA4530000\n\t.word 0x8E44BD1C\n\t.word 0x00000000\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00501021\n\t.word 0xA4C20002\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x94820070\n\t.word 0x00000000\n\t.word 0xA4C20006\n\t.word 0x8C850064\n\t.word 0x0C02EC09\n\t.word 0x00C02021\n\t.L801A3CEC:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

void func_801A3D0C(void) {
}

void func_801A3D14(void) {
}

void func_801A3D1C(void) {
}

void func_801A3D24(void) {
}

void func_801A3D2C(void) {
}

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


extern void CompMatrix(void *m0, void *m1, void *m2);

void func_801A3D34(Count6CArg *arg0) {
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

void DUMMY(s32 *a0, Family1Matrix *a1) {
    u8 *base = *(u8 **)a0[1];
    u8 *p = base + 0x10;
    s32 i;

    for (i = 0; i < *(u8 *)base; i++) {
        CompMatrix(a1, (Family1Matrix *)(p + 0x10), (Family1Matrix *)(p + 0x10));
        p = p + 0x30;
    }
}

__asm__(".globl func_801A409C\nfunc_801A409C:\n\t.word 0x3C02801E\n\t.word 0x8C43BD1C\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xAC6200F0\n\t.word 0xAC6400F4\n\t.word 0xAC6500F8\n\t.word 0x3C07801E\n\t.word 0x8CE7BD1C\n\t.word 0x00000000\n\t.word 0x8CE400F4\n\t.word 0x8CE500F8\n\t.word 0x8CE600F0\n\t.L801A40D0:\n\t.word 0x94810000\n\t.word 0x94820002\n\t.word 0x94830004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840006\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0x24A50008\n\t.word 0x1CC0FFF0\n\t.word 0xACA20004\n\t.word 0xACE500FC\n\t.word 0xACE400F8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A4124\nfunc_801A4124:\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x8C46BD1C\n\t.word 0x8C820000\n\t.word 0x8C68BD38\n\t.word 0xACC200F0\n\t.word 0xACC700F4\n\t.word 0x910200DE\n\t.word 0xACC500E0\n\t.word 0xACC200FC\n\t.word 0x8C820004\n\t.word 0x3C0302FF\n\t.word 0xACC200E4\n\t.word 0x8D0200CC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0x3C032400\n\t.word 0x00431025\n\t.word 0xACC200E8\n\t.word 0x94820008\n\t.word 0x00000000\n\t.word 0xA4C200D0\n\t.word 0x9482000A\n\t.word 0x00000000\n\t.word 0xA4C200D2\n\t.word 0x3C0F801E\n\t.word 0x8DEFBD1C\n\t.word 0x00000000\n\t.word 0x8DE500F4\n\t.word 0x8DEE00F0\n\t.word 0x8DEC00E0\n\t.word 0x95ED00D0\n\t.word 0xADF000F0\n\t.word 0x8DF000FC\n\t.L801A41AC:\n\t.word 0x8DE200E4\n\t.word 0x95C90000\n\t.word 0x95CA0002\n\t.word 0x95CB0004\n\t.word 0x31290FFF\n\t.word 0x314A0FFF\n\t.word 0x316B0FFF\n\t.word 0x000948C0\n\t.word 0x000A50C0\n\t.word 0x000B58C0\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440002B\n\t.L801A4224:\n\t.word 0x3C035555\n\t.word 0x95260004\n\t.word 0x95470004\n\t.word 0x95680004\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x95C2000E\n\t.word 0x95C3000A\n\t.word 0xA4A20016\n\t.word 0x95C60008\n\t.word 0xA4A3000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000C\n\t.word 0x95C80006\n\t.word 0x8DE200E8\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xACA20004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x00021102\n\t.word 0x00021080\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L801A42D0:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB5\n\t.word 0x25CE0010\n\t.word 0x3C0302FF\n\t.word 0x3404FFFF\n\t.word 0x8DE200E8\n\t.word 0x00641825\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xADE200E8\n\t.word 0x95ED00D2\n\t.L801A4300:\n\t.word 0x8DE200E4\n\t.word 0x95C80000\n\t.word 0x95C90002\n\t.word 0x95CA0004\n\t.word 0x95CB0006\n\t.word 0x31080FFF\n\t.word 0x31290FFF\n\t.word 0x314A0FFF\n\t.word 0x316B0FFF\n\t.word 0x000840C0\n\t.word 0x000948C0\n\t.word 0x000A50C0\n\t.word 0x000B58C0\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400029\n\t.L801A4390:\n\t.word 0x95030004\n\t.word 0x95240004\n\t.word 0x95460004\n\t.word 0x95670004\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031982\n\t.word 0x00031880\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x95C2000E\n\t.word 0x95C3000A\n\t.word 0xA4A20016\n\t.word 0xA4A3000E\n\t.word 0x95C60008\n\t.word 0x95C7000C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x8DE200E8\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0xACA20004\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L801A4434:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB1\n\t.word 0x25CE0014\n\t.word 0x8DF000F0\n\t.word 0xADE500F4\n\t.word 0xADEE00F0\n\t.word 0x00A01021\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x334 */

__asm__(".globl func_801A4458\nfunc_801A4458:\n\t.word 0x27BDFFC0\n\t.word 0xAFBE0038\n\t.word 0x8FBE0050\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFB70034\n\t.word 0x0000B821\n\t.word 0xAFBF003C\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0xAFA60048\n\t.word 0xAFA7004C\n\t.word 0x8C960004\n\t.word 0x9284001C\n\t.word 0x9285001D\n\t.word 0x8FA80040\n\t.word 0x9286001E\n\t.word 0x8D020000\n\t.word 0x8EC80000\n\t.word 0x24420010\n\t.word 0xAFA80014\n\t.word 0x0C010229\n\t.word 0xAFA20010\n\t.word 0x8FA80014\n\t.word 0x00000000\n\t.word 0x19000041\n\t.word 0x26D60004\n\t.L801A44D8:\n\t.word 0x8FA80040\n\t.word 0x8EC20000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x00628821\n\t.word 0x24020001\n\t.word 0x8E830020\n\t.word 0x02E21004\n\t.word 0x00621824\n\t.word 0x10600031\n\t.word 0x26D60004\n\t.word 0x86350000\n\t.word 0x26310002\n\t.word 0x8E930004\n\t.word 0x1AA00018\n\t.word 0x00009021\n\t.L801A4518:\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0x8FA80010\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x01108021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x0C069027\n\t.word 0x02602821\n\t.word 0x3C08801E\n\t.word 0x8D02BD1C\n\t.word 0x26520001\n\t.word 0x8C5100F8\n\t.word 0x8C5300FC\n\t.word 0x0255102A\n\t.word 0x1440FFEA\n\t.word 0x00000000\n\t.L801A4574:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x02802021\n\t.word 0x8FA50048\n\t.word 0x8FA6004C\n\t.word 0x03C03821\n\t.word 0xA6820008\n\t.word 0x96230000\n\t.word 0x2631000A\n\t.word 0x2402FFFF\n\t.word 0xA680000C\n\t.word 0xA680000E\n\t.word 0xAE910000\n\t.word 0xAE820010\n\t.word 0x0C069049\n\t.word 0xA683000A\n\t.word 0x0040F021\n\t.L801A45C4:\n\t.word 0x8FA80014\n\t.word 0x26F70001\n\t.word 0x02E8102A\n\t.word 0x1440FFC1\n\t.word 0x00000000\n\t.L801A45D8:\n\t.word 0x03C01021\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801A4610\nfunc_801A4610:\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x00005821\n\t.word 0xAC4000FC\n\t.word 0xAC4000F8\n\t.word 0x8C890004\n\t.word 0x01605021\n\t.word 0x8D2C0000\n\t.word 0x00000000\n\t.word 0x19800026\n\t.word 0x25290004\n\t.word 0x240DFFFC\n\t.word 0x00404021\n\t.L801A4644:\n\t.word 0x8D230000\n\t.word 0x25290004\n\t.word 0x8C820004\n\t.word 0x00003021\n\t.word 0x00431821\n\t.word 0x84670000\n\t.word 0x00000000\n\t.word 0x18E0000C\n\t.word 0x24630002\n\t.L801A4668:\n\t.word 0x24630002\n\t.word 0x84650000\n\t.word 0x24630002\n\t.word 0x24C60001\n\t.word 0x01455021\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00022840\n\t.word 0x00C7102A\n\t.word 0x1440FFF6\n\t.word 0x00651821\n\t.L801A4694:\n\t.word 0x24620003\n\t.word 0x004D1824\n\t.word 0x84650000\n\t.word 0x8D0200FC\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xAD0200FC\n\t.word 0x84630002\n\t.word 0x8D0200F8\n\t.word 0x256B0001\n\t.word 0x00431021\n\t.word 0xAD0200F8\n\t.word 0x016C102A\n\t.word 0x1440FFDE\n\t.word 0x00000000\n\t.L801A46D0:\n\t.word 0x03E00008\n\t.word 0x01401021"); /* 0xC8 */

__asm__(".globl func_801A46D8\nfunc_801A46D8:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0xAFB10024\n\t.word 0x00A08821\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0x0C02F108\n\t.word 0xAFB20028\n\t.word 0x8E100004\n\t.word 0xAFA00014\n\t.word 0x02002021\n\t.word 0x0C069184\n\t.word 0xAFB00018\n\t.word 0x0220B021\n\t.word 0x3C03801E\n\t.word 0x8FA80018\n\t.word 0x000210C0\n\t.word 0x8D1E0004\n\t.word 0x8C63BD24\n\t.word 0x8FC90000\n\t.word 0x27DE0004\n\t.word 0xAFA9001C\n\t.word 0x8C630074\n\t.word 0x8D040000\n\t.word 0x0062A821\n\t.word 0x24840010\n\t.word 0x192000B1\n\t.word 0xAFA40010\n\t.L801A4760:\n\t.word 0x8FC30000\n\t.word 0x27DE0004\n\t.word 0x8FA80018\n\t.word 0x02A09021\n\t.word 0x8D020004\n\t.word 0x00009821\n\t.word 0x00438821\n\t.word 0x86340000\n\t.word 0x00000000\n\t.word 0x1A800029\n\t.word 0x26310002\n\t.L801A478C:\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0x8FA90010\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x01308021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x86300000\n\t.word 0x00000000\n\t.word 0x1A000015\n\t.word 0x26250002\n\t.L801A47CC:\n\t.word 0x94A10000\n\t.word 0x94A20002\n\t.word 0x94A30004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x4801C800\n\t.word 0x4802D000\n\t.word 0xA6410000\n\t.word 0x4801D800\n\t.word 0xA6420002\n\t.word 0xA6410004\n\t.word 0x26520008\n\t.word 0x2610FFFF\n\t.word 0x1E00FFED\n\t.word 0x24A50006\n\t.L801A481C:\n\t.word 0x26730001\n\t.word 0x0274102A\n\t.word 0x1440FFD9\n\t.word 0x00A08821\n\t.L801A482C:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x86300000\n\t.word 0x26310002\n\t.word 0x86370000\n\t.word 0x2631000A\n\t.word 0x1A000037\n\t.word 0x0220A021\n\t.word 0x26330004\n\t.L801A4854:\n\t.word 0x9663FFFE\n\t.word 0x96640000\n\t.word 0x26730010\n\t.word 0x96820000\n\t.word 0x26940010\n\t.word 0x3C08801E\n\t.word 0x2610FFFF\n\t.word 0x8D07BD1C\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00559021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x00752821\n\t.word 0x84A20000\n\t.word 0x86430000\n\t.word 0x30840FFF\n\t.word 0x00431023\n\t.word 0xACE200E0\n\t.word 0x84A20002\n\t.word 0x86430002\n\t.word 0x000420C0\n\t.word 0x00431023\n\t.word 0xACE200E4\n\t.word 0x84A20004\n\t.word 0x86430004\n\t.word 0x00953021\n\t.word 0x00431023\n\t.word 0xACE200E8\n\t.word 0x84C20000\n\t.word 0x86430000\n\t.word 0x24E400E0\n\t.word 0x00431023\n\t.word 0xACE200F0\n\t.word 0x84C20002\n\t.word 0x86430002\n\t.word 0x24E500F0\n\t.word 0x00431023\n\t.word 0xACE200F4\n\t.word 0x84C20004\n\t.word 0x86430004\n\t.word 0x00A03021\n\t.word 0x00431023\n\t.word 0x0C010306\n\t.word 0xACE200F8\n\t.word 0x02C02821\n\t.word 0x3C09801E\n\t.word 0x8D24BD1C\n\t.word 0x26D60008\n\t.word 0x0C00FD70\n\t.word 0x248400F0\n\t.word 0x1E00FFCC\n\t.word 0x00000000\n\t.L801A4928:\n\t.word 0x1AE00037\n\t.word 0x02809821\n\t.word 0x26700004\n\t.L801A4934:\n\t.word 0x9603FFFE\n\t.word 0x96040000\n\t.word 0x26100014\n\t.word 0x96620000\n\t.word 0x26730014\n\t.word 0x3C08801E\n\t.word 0x26F7FFFF\n\t.word 0x8D07BD1C\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00559021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x00752821\n\t.word 0x84A20000\n\t.word 0x86430000\n\t.word 0x30840FFF\n\t.word 0x00431023\n\t.word 0xACE200E0\n\t.word 0x84A20002\n\t.word 0x86430002\n\t.word 0x000420C0\n\t.word 0x00431023\n\t.word 0xACE200E4\n\t.word 0x84A20004\n\t.word 0x86430004\n\t.word 0x00953021\n\t.word 0x00431023\n\t.word 0xACE200E8\n\t.word 0x84C20000\n\t.word 0x86430000\n\t.word 0x24E400E0\n\t.word 0x00431023\n\t.word 0xACE200F0\n\t.word 0x84C20002\n\t.word 0x86430002\n\t.word 0x24E500F0\n\t.word 0x00431023\n\t.word 0xACE200F4\n\t.word 0x84C20004\n\t.word 0x86430004\n\t.word 0x00A03021\n\t.word 0x00431023\n\t.word 0x0C010306\n\t.word 0xACE200F8\n\t.word 0x02C02821\n\t.word 0x3C09801E\n\t.word 0x8D24BD1C\n\t.word 0x26D60008\n\t.word 0x0C00FD70\n\t.word 0x248400F0\n\t.word 0x1EE0FFCC\n\t.word 0x00000000\n\t.L801A4A08:\n\t.word 0x8FA80014\n\t.word 0x8FA9001C\n\t.word 0x25080001\n\t.word 0x0109102A\n\t.word 0x1440FF51\n\t.word 0xAFA80014\n\t.L801A4A20:\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x37C */

void *func_801A4A54(s16 arg0) {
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

__asm__(".globl func_801A4B2C\nfunc_801A4B2C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x24040080\n\t.word 0xAFBF0018\n\t.word 0x0C068581\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C06933B\n\t.word 0xAE11000C\n\t.word 0x3C0200D0\n\t.word 0x34420140\n\t.word 0x26040040\n\t.word 0xAE000054\n\t.word 0xAE020058\n\t.word 0x8E220028\n\t.word 0x2403FFFF\n\t.word 0xAE020078\n\t.word 0xAC82001C\n\t.word 0x8E25007C\n\t.word 0x02001021\n\t.word 0xAC830010\n\t.word 0x24430020\n\t.word 0xA4800024\n\t.word 0xAC800028\n\t.word 0xAC850020\n\t.word 0xA4400000\n\t.word 0xA4400002\n\t.word 0xA0600001\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_801A4BBC\nfunc_801A4BBC:\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x26110010\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400019\n\t.word 0x26120020\n\t.word 0x96030002\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x14400014\n\t.word 0x00000000\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x30620002\n\t.word 0x1440000E\n\t.word 0x02202021\n\t.word 0x0C02F28F\n\t.word 0x02402821\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x02202021\n\t.word 0x92060009\n\t.word 0x0C02F3DB\n\t.word 0x02402821\n\t.L801A4C3C:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08069316\n\t.word 0xA6020000\n\t.L801A4C50:\n\t.word 0x0C02F108\n\t.word 0x02202021\n\t.L801A4C58:\n\t.word 0x3C02801E\n\t.word 0x8C45BD1C\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x24A500E0\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020000\n\t.L801A4C84:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

typedef struct {
    u8 pad0[2];
    u16 flags;
} Count6AEntity;

void func_801A2A48(Count6AEntity *arg0);
void func_801A4BBC(Count6AEntity *arg0);

void func_801A4CA0(Count6AEntity *arg0) {
    func_801A2A48(arg0);
    arg0->flags &= ~2;
    func_801A4BBC(arg0);
    arg0->flags |= 2;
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

void func_801A4CEC(Fam4Ctx *arg0) {
    Fam4Vec *p = arg0->b;

    *(Fam4V3 *)((u8 *)arg0 + 0x10) = *(Fam4V3 *)((u8 *)p + 0x60);
    p = *(Fam4Vec **)((u8 *)p + 0x64);
    *(Fam4V4 *)((u8 *)arg0 + 0x30) = *(Fam4V4 *)p;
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

void func_801A4CEC(Fam4Ctx *arg0) {
    Fam4Vec *p = arg0->b;

    *(Fam4V3 *)((u8 *)arg0 + 0x10) = *(Fam4V3 *)((u8 *)p + 0x60);
    p = *(Fam4Vec **)((u8 *)p + 0x64);
    *(Fam4V4 *)((u8 *)arg0 + 0x30) = *(Fam4V4 *)p;
}

void func_801A4D3C(void) {
    extern s32 D_801DBD3C;
    s32 r = func_801A4A54(*(s16 *)(D_801DBD3C + 0x2));
    *(s32 *)(D_801DBD38 + 0xBC) = r;
    func_801A1188(3);
    D_801DBD3C += 4;
}

void func_801A4D94(void) {
    s32 arg = *(s16 *)(D_801DA3B8__b4 + 2);
    u16 mode = *(u16 *)(D_801DBD20 + 0x4A) >> 12;
    u8 *ent = *(u8 **)(D_801DBD38 + 0xBC);
    u32 val;
    s32 next;

    switch (mode) {
    case 1:
        val = D_801DA3B8__b4 + 2;
        *(u32 *)(ent + 0x7C) = val;
        val = *(u16 *)(ent + 2);
        next = D_801DA3B8__b4 + 6;
        D_801DA3B8__b4 = next;
        *(u16 *)(ent + 2) = val | 4;
        break;
    case 8:
        val = *(u16 *)(ent + 2);
        next = D_801DA3B8__b4 + 4;
        D_801DA3B8__b4 = next;
        *(u16 *)(ent + 2) = val | arg;
        break;
    case 0:
        arg = ~arg;
        val = *(u16 *)(ent + 2);
        next = D_801DA3B8__b4 + 4;
        D_801DA3B8__b4 = next;
        *(u16 *)(ent + 2) = val & arg;
        break;
    }
}

void func_801A4E3C(void) {
    extern u8 *D_801DBD38;
    extern s32 D_801DBD3C;

    func_801A4CA0((Count6AEntity *)*(u32 *)((u8 *)D_801DBD38 + 0xBC));
    D_801DBD3C += 0x2;
}

void func_801A4E78(void) {
}

__asm__(".globl func_801A4E80\nfunc_801A4E80:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB1001C\n\t.word 0x0C068A92\n\t.word 0xAFB00018\n\t.word 0x3C10801E\n\t.word 0x8E02BD38\n\t.word 0x00000000\n\t.word 0x8C4400BC\n\t.word 0x0C0692EF\n\t.word 0x3C11801E\n\t.word 0x3C03801E\n\t.word 0x8E02BD38\n\t.word 0x8E27BD24\n\t.word 0x8C63BD20\n\t.word 0x8C4400BC\n\t.word 0x8CE20074\n\t.word 0x24850040\n\t.word 0x24840030\n\t.word 0xACA20004\n\t.word 0x8C66004C\n\t.word 0x8CE2007C\n\t.word 0x24070004\n\t.word 0x0C02EC6D\n\t.word 0xAFA20010\n\t.word 0x8E23BD24\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_801A4F08(void) {
}

extern s32 D_801DBD3C;

void func_801A4F10(void) {
    D_801DBD3C += 8;
}

void func_801A4F28(void) {
}

void func_801A4F30(void) {
}

void func_801A4F38(void) {
}

void func_801A4F40(void) {
}

void func_801A4F48(void) {
}

__asm__(".globl func_801A4F50\nfunc_801A4F50:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C02801E\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C42BD24\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L801A4FCC:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A5070:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A5084:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L801A5098:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A5160:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L801A5178:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L801A519C:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A5268:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A527C:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L801A5290:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L801A52A4:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L801A5348:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A5388:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L801A53AC:\n\t.word 0x3C02801E\n\t.word 0x8C42BD24\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

void func_801A53F0(void) {
}

void func_801A53F8(void) {
}

void func_801A5400(void) {
}

void func_801A5408(void) {
}

void func_801A5410(void) {
}

void func_801A5418(void) {
}

__asm__(".globl func_801A5420\nfunc_801A5420:\n\t.word 0x28820FFF\n\t.word 0x10400015\n\t.word 0x00A04021\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x00000000\n\t.word 0x8C43004C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D050000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD050000\n\t.word 0x8C440000\n\t.word 0x01064024\n\t.word 0x00872024\n\t.word 0x00882025\n\t.word 0xAC440000\n\t.L801A547C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A5484\nfunc_801A5484:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E05BD38\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8CA200BC\n\t.word 0x00000000\n\t.word 0x14400086\n\t.word 0x3C03801E\n\t.word 0x90A2001B\n\t.word 0x8C63BD2C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440060\n\t.word 0x8CB400B8\n\t.word 0x0C0692CB\n\t.word 0x00000000\n\t.word 0x8E03BD38\n\t.word 0x00000000\n\t.word 0xAC6200BC\n\t.word 0x9692000A\n\t.word 0x00000000\n\t.word 0x00122100\n\t.word 0x00922021\n\t.word 0x00042080\n\t.word 0x0C068581\n\t.word 0x24840020\n\t.word 0x00409821\n\t.word 0x8E03BD38\n\t.word 0x2642FFFF\n\t.word 0xAC7300C0\n\t.word 0xA6600000\n\t.word 0xA6620002\n\t.word 0xA6600006\n\t.word 0x86820000\n\t.word 0x00000000\n\t.word 0x00541021\n\t.word 0xAE620008\n\t.word 0x86820002\n\t.word 0x00000000\n\t.word 0x00541021\n\t.word 0xAE62000C\n\t.word 0x86820004\n\t.word 0x00000000\n\t.word 0x00541021\n\t.word 0xAE620010\n\t.word 0x9682002E\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0xA660001C\n\t.word 0x9691002E\n\t.word 0x00000000\n\t.word 0x001120C0\n\t.word 0x00912023\n\t.word 0x0C068581\n\t.word 0x00042080\n\t.word 0x8E03BD38\n\t.word 0x1A200005\n\t.word 0xAC6200A0\n\t.L801A5588:\n\t.word 0xA0400018\n\t.word 0x2631FFFF\n\t.word 0x1E20FFFD\n\t.word 0x2442001C\n\t.L801A5598:\n\t.word 0x3C10801E\n\t.word 0x8E02BD38\n\t.word 0x00000000\n\t.word 0x8C5500BC\n\t.word 0x0C069184\n\t.word 0x26A40030\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x00000000\n\t.word 0x8C4300FC\n\t.word 0x8C4200F8\n\t.word 0x00008821\n\t.word 0x00629021\n\t.word 0x26430004\n\t.word 0x2402FFFC\n\t.word 0xA6720004\n\t.word 0x00629024\n\t.word 0x0C068581\n\t.word 0x02402021\n\t.word 0x8E03BD38\n\t.word 0x00402821\n\t.word 0x1A400007\n\t.word 0xAC6500C4\n\t.word 0x00B11021\n\t.L801A55F8:\n\t.word 0xAC400000\n\t.word 0x26310004\n\t.word 0x0232102A\n\t.word 0x1440FFFC\n\t.word 0x00B11021\n\t.L801A560C:\n\t.word 0x96620002\n\t.word 0x00000000\n\t.word 0x24510001\n\t.word 0x1A200005\n\t.word 0x26630020\n\t.L801A5620:\n\t.word 0xAC600000\n\t.word 0x2631FFFF\n\t.word 0x1E20FFFD\n\t.word 0x24630044\n\t.L801A5630:\n\t.word 0x96830008\n\t.word 0x24020005\n\t.word 0x14620009\n\t.word 0x3C02801E\n\t.word 0x96640004\n\t.word 0x0C068581\n\t.word 0x00042080\n\t.word 0x26A40010\n\t.word 0x00402821\n\t.word 0x0C069B7C\n\t.word 0xAE650018\n\t.word 0x3C02801E\n\t.L801A5660:\n\t.word 0x8C42BD38\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040000A\n\t.word 0x3C02801E\n\t.word 0x96640004\n\t.word 0x0C068581\n\t.word 0x000420C0\n\t.word 0x00402821\n\t.word 0x26A40010\n\t.word 0x0C0691B6\n\t.word 0xAE650014\n\t.word 0x080695A8\n\t.word 0x3C02801E\n\t.L801A569C:\n\t.word 0xAE600014\n\t.L801A56A0:\n\t.word 0x8C42BD38\n\t.word 0x3C03801E\n\t.word 0x9042001B\n\t.word 0x8C63BD2C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C430060\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.L801A56D0:\n\t.word 0x3C10801E\n\t.word 0x3C11801E\n\t.word 0x8E24BD38\n\t.word 0x8E03BD1C\n\t.word 0x8C8200B8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x8C8200BC\n\t.word 0x00000000\n\t.word 0xAC620080\n\t.word 0x8C8500C0\n\t.word 0x00000000\n\t.word 0xAC650084\n\t.word 0x8C8200C4\n\t.word 0x00000000\n\t.word 0xAC620088\n\t.word 0x8C8200A0\n\t.word 0x00A09821\n\t.word 0xAC62008C\n\t.word 0x8E620008\n\t.word 0x00000000\n\t.word 0xAC620048\n\t.word 0x8E62000C\n\t.word 0x00000000\n\t.word 0xAC62004C\n\t.word 0x8C8400BC\n\t.word 0x0C06933B\n\t.word 0x00000000\n\t.word 0x8E02BD1C\n\t.word 0x00000000\n\t.word 0x8C550080\n\t.word 0x0C02F108\n\t.word 0x26A40010\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x00000000\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1440003A\n\t.word 0x00000000\n\t.word 0x8E05BD1C\n\t.word 0x00000000\n\t.word 0x8CB40090\n\t.word 0x8E23BD38\n\t.word 0x96820008\n\t.word 0x00000000\n\t.word 0xACA20050\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xACA20054\n\t.word 0x84620098\n\t.word 0xACA0005C\n\t.word 0xACA20058\n\t.word 0x84720098\n\t.word 0x8CB30084\n\t.word 0x1240001E\n\t.word 0x3C02801E\n\t.word 0x96710004\n\t.word 0x8CA50088\n\t.word 0x1A200009\n\t.word 0x00001821\n\t.L801A57C4:\n\t.word 0x80A20000\n\t.word 0x00000000\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24630001\n\t.L801A57D8:\n\t.word 0x2631FFFF\n\t.word 0x1E20FFF9\n\t.word 0x24A50001\n\t.L801A57E4:\n\t.word 0x26420001\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A57F8:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A5810:\n\t.word 0x00009012\n\t.word 0x00000000\n\t.word 0x16400004\n\t.word 0x3C02801E\n\t.word 0x0806960B\n\t.word 0x24120001\n\t.L801A5828:\n\t.word 0x24127FFF\n\t.L801A582C:\n\t.word 0x3C04801E\n\t.word 0x8C43BD1C\n\t.word 0x8C82BD38\n\t.word 0xAC720044\n\t.word 0xAC720040\n\t.word 0x84420096\n\t.word 0x0C069647\n\t.word 0xAC6200F0\n\t.word 0x0C069C72\n\t.word 0x00000000\n\t.L801A5854:\n\t.word 0x3C10801E\n\t.word 0x8E02BD1C\n\t.word 0x00000000\n\t.word 0x8C550080\n\t.word 0x0C068B3A\n\t.word 0x26B10010\n\t.word 0x8E05BD1C\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x24A500E0\n\t.word 0x3C02801E\n\t.word 0x8C42BD24\n\t.word 0x00000000\n\t.word 0x8C420074\n\t.word 0x0C069DF8\n\t.word 0xAEA20044\n\t.word 0x0C069D2D\n\t.word 0x00000000\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6A20000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x450 */

s32 func_801A58D4(u8 *arg0) {
    extern u8 *D_801DBD38;
    u8 *p = D_801DBD38;
    u8 *q;
    *(u8 **)(p + 0xB8) = arg0;
    q = *(u8 **)(p + 0xC0);
    *(s32 *)(q + 0x8) = *(s16 *)(arg0 + 0x0) + (s32)arg0;
    *(s32 *)(q + 0xC) = *(s16 *)(arg0 + 0x2) + (s32)arg0;
    *(s32 *)(q + 0x10) = *(s16 *)(arg0 + 0x4) + (s32)arg0;
    return 0x4C;
}

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801B35AC:\n\t.word .L801A5AE0\n\t.word .L801A5AE0\n\t.word .L801A5AE0\n\t.word .L801A5AE0\n\t.word .L801A6250\n\t.word .L801A5D50\n\t.word .L801A5AE0\n\t.word .L801A5FDC\n\t.section .text\n\t.globl func_801A591C\n\tfunc_801A591C:\n\t.word 0x3C04801E\n\t.word 0x8C82BD1C\n\t.word 0x27BDFFA8\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C480084\n\t.word 0x8C560088\n\t.word 0xAFA80024\n\t.word 0x8C4300F0\n\t.word 0xAFA00018\n\t.word 0xAC4300E4\n\t.word 0x8C420080\n\t.word 0x8D090018\n\t.word 0x24480030\n\t.word 0xAFA90028\n\t.word 0xAFA8002C\n\t.word 0x8D090004\n\t.word 0x8C420030\n\t.word 0x8D280000\n\t.word 0x25290004\n\t.word 0x24420010\n\t.word 0xAFA90014\n\t.word 0xAFA20010\n\t.word 0x19000233\n\t.word 0xAFA8001C\n\t.L801A59A0:\n\t.word 0x0000F021\n\t.word 0x8FA90014\n\t.word 0x8FA8002C\n\t.word 0x8D230000\n\t.word 0x25290004\n\t.word 0xAFA90014\n\t.word 0x8D020004\n\t.word 0x3C08801E\n\t.word 0x00438821\n\t.word 0x86290000\n\t.word 0x26310002\n\t.word 0x3C02801E\n\t.word 0x8D03BD1C\n\t.word 0x8C42BD24\n\t.word 0xAFA90020\n\t.word 0x8C570074\n\t.word 0x19200029\n\t.word 0x247400F0\n\t.L801A59E8:\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0x8FA90010\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x01308021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x86350000\n\t.word 0x26310002\n\t.word 0x1AA00014\n\t.word 0x02209021\n\t.word 0x26300004\n\t.word 0x02802021\n\t.L801A5A30:\n\t.word 0x02E02821\n\t.word 0x26F70008\n\t.word 0x86420000\n\t.word 0x26520006\n\t.word 0xA6820000\n\t.word 0x8602FFFE\n\t.word 0x26B5FFFF\n\t.word 0xA6820002\n\t.word 0x86020000\n\t.word 0x3C08801E\n\t.word 0xA6820004\n\t.word 0x8D06BD1C\n\t.word 0x26100006\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x1EA0FFF0\n\t.word 0x02802021\n\t.L801A5A74:\n\t.word 0x8FA90020\n\t.word 0x27DE0001\n\t.word 0x03C9102A\n\t.word 0x1440FFD9\n\t.word 0x02408821\n\t.L801A5A88:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x3C08801E\n\t.word 0x8D03BD1C\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0xAC6200E8\n\t.word 0x86220000\n\t.word 0x8C640050\n\t.word 0xAC6200EC\n\t.word 0x2C820008\n\t.word 0x104001E5\n\t.word 0x2631000A\n\t.word 0x3C02801B\n\t.word 0x244235AC\n\t.word 0x00041880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A5AE0:\n\t.word 0x3C09801E\n\t.word 0x8D24BD1C\n\t.word 0x00000000\n\t.word 0x8C880084\n\t.word 0x00000000\n\t.word 0xAFA80024\n\t.word 0x8C8300E4\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00439021\n\t.word 0x95020002\n\t.word 0x8C9500E8\n\t.word 0x24420001\n\t.word 0xAC8200E0\n\t.word 0x95130006\n\t.word 0x1AA00041\n\t.word 0x25100020\n\t.L801A5B24:\n\t.word 0x82C20000\n\t.word 0x00000000\n\t.word 0x14400039\n\t.word 0x00000000\n\t.word 0x0C0698AA\n\t.word 0x02202021\n\t.word 0x0052102A\n\t.word 0x10400018\n\t.word 0x3C09801E\n\t.word 0x8D22BD1C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x104001C2\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A5B78:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.L801A5B8C:\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0698DA\n\t.word 0x02C03021\n\t.word 0x08069704\n\t.word 0x26100044\n\t.L801A5BA4:\n\t.word 0x3C08801E\n\t.word 0x8D02BD1C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x104001AA\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x26100044\n\t.L801A5BD8:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.word 0x02002021\n\t.L801A5BF0:\n\t.word 0x02202821\n\t.word 0x02C03021\n\t.word 0x0C069A89\n\t.word 0x00003821\n\t.word 0x24090001\n\t.word 0x14490003\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A5C10:\n\t.word 0x26730001\n\t.L801A5C14:\n\t.word 0x26D60001\n\t.word 0x26B5FFFF\n\t.word 0x1EA0FFC1\n\t.word 0x26310010\n\t.L801A5C24:\n\t.word 0x3C08801E\n\t.word 0x8FA90024\n\t.word 0x8D03BD1C\n\t.word 0xA5330006\n\t.word 0x8C6200E4\n\t.word 0x8C7500EC\n\t.word 0x00000000\n\t.word 0x1AA00180\n\t.word 0x00029080\n\t.L801A5C48:\n\t.word 0x82C20000\n\t.word 0x00000000\n\t.word 0x14400039\n\t.word 0x00000000\n\t.word 0x0C0698BF\n\t.word 0x02202021\n\t.word 0x0052102A\n\t.word 0x10400018\n\t.word 0x3C08801E\n\t.word 0x8D02BD1C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x10400179\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A5C9C:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.L801A5CB0:\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C069987\n\t.word 0x02C03021\n\t.word 0x0806974D\n\t.word 0x26100044\n\t.L801A5CC8:\n\t.word 0x3C09801E\n\t.word 0x8D22BD1C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x10400161\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x26100044\n\t.L801A5CFC:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.word 0x02002021\n\t.L801A5D14:\n\t.word 0x02202821\n\t.word 0x02C03021\n\t.word 0x0C069A89\n\t.word 0x24070001\n\t.word 0x24080001\n\t.word 0x14480003\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A5D34:\n\t.word 0x26730001\n\t.L801A5D38:\n\t.word 0x26D60001\n\t.word 0x26B5FFFF\n\t.word 0x1EA0FFC1\n\t.word 0x26310014\n\t.word 0x08069891\n\t.word 0x00000000\n\t.L801A5D50:\n\t.word 0x3C02801E\n\t.word 0x3C08801E\n\t.word 0x8D03BD1C\n\t.word 0x8C42BD38\n\t.word 0x8C690084\n\t.word 0x84520096\n\t.word 0xAFA90024\n\t.word 0x95220002\n\t.word 0x8C7500E8\n\t.word 0x24420001\n\t.word 0xAC6200E0\n\t.word 0x95330006\n\t.word 0x1AA00046\n\t.word 0x25300020\n\t.L801A5D88:\n\t.word 0x82C20000\n\t.word 0x00000000\n\t.word 0x1440003B\n\t.word 0x00000000\n\t.word 0x8FA80028\n\t.word 0x00000000\n\t.word 0x85020002\n\t.word 0x00000000\n\t.word 0x0242102A\n\t.word 0x10400018\n\t.word 0x3C09801E\n\t.word 0x8D22BD1C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x10400127\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x26100044\n\t.L801A5DE4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.word 0x02002021\n\t.L801A5DFC:\n\t.word 0x02202821\n\t.word 0x0C0698DA\n\t.word 0x02C03021\n\t.word 0x0806979F\n\t.word 0x26100044\n\t.L801A5E10:\n\t.word 0x3C08801E\n\t.word 0x8D02BD1C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x1040010F\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x26100044\n\t.L801A5E44:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.word 0x02002021\n\t.L801A5E5C:\n\t.word 0x02202821\n\t.word 0x02C03021\n\t.word 0x0C069A89\n\t.word 0x00003821\n\t.word 0x24090001\n\t.word 0x14490003\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A5E7C:\n\t.word 0x26730001\n\t.L801A5E80:\n\t.word 0x26D60001\n\t.word 0x26310010\n\t.word 0x8FA80028\n\t.word 0x26B5FFFF\n\t.word 0x25080004\n\t.word 0x1EA0FFBC\n\t.word 0xAFA80028\n\t.L801A5E9C:\n\t.word 0x3C09801E\n\t.word 0x8FA80024\n\t.word 0x8D22BD1C\n\t.word 0xA5130006\n\t.word 0x8C5500EC\n\t.word 0x00000000\n\t.word 0x1AA00046\n\t.word 0x00000000\n\t.L801A5EBC:\n\t.word 0x82C20000\n\t.word 0x00000000\n\t.word 0x1440003B\n\t.word 0x00000000\n\t.word 0x8FA90028\n\t.word 0x00000000\n\t.word 0x85220002\n\t.word 0x00000000\n\t.word 0x0242102A\n\t.word 0x10400018\n\t.word 0x3C08801E\n\t.word 0x8D02BD1C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x104000DA\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x26100044\n\t.L801A5F18:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.word 0x02002021\n\t.L801A5F30:\n\t.word 0x02202821\n\t.word 0x0C069987\n\t.word 0x02C03021\n\t.word 0x080697EC\n\t.word 0x26100044\n\t.L801A5F44:\n\t.word 0x3C09801E\n\t.word 0x8D22BD1C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x104000C2\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x26100044\n\t.L801A5F78:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.word 0x02002021\n\t.L801A5F90:\n\t.word 0x02202821\n\t.word 0x02C03021\n\t.word 0x0C069A89\n\t.word 0x24070001\n\t.word 0x24080001\n\t.word 0x14480003\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A5FB0:\n\t.word 0x26730001\n\t.L801A5FB4:\n\t.word 0x26D60001\n\t.word 0x26310014\n\t.word 0x8FA90028\n\t.word 0x26B5FFFF\n\t.word 0x25290004\n\t.word 0x1EA0FFBC\n\t.word 0xAFA90028\n\t.L801A5FD0:\n\t.word 0x8FA80024\n\t.word 0x08069894\n\t.word 0xA5130006\n\t.L801A5FDC:\n\t.word 0x3C09801E\n\t.word 0x8D24BD1C\n\t.word 0x00000000\n\t.word 0x8C880084\n\t.word 0x00000000\n\t.word 0xAFA80024\n\t.word 0x8C8300E4\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00439021\n\t.word 0x95020002\n\t.word 0x8C9500E8\n\t.word 0x24420001\n\t.word 0xAC8200E0\n\t.word 0x95130006\n\t.word 0x1AA00041\n\t.word 0x25100020\n\t.L801A6020:\n\t.word 0x82C20000\n\t.word 0x00000000\n\t.word 0x14400039\n\t.word 0x00000000\n\t.word 0x0C0698AA\n\t.word 0x02202021\n\t.word 0x0242102A\n\t.word 0x10400018\n\t.word 0x3C09801E\n\t.word 0x8D22BD1C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x10400083\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A6074:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.L801A6088:\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0698DA\n\t.word 0x02C03021\n\t.word 0x08069843\n\t.word 0x26100044\n\t.L801A60A0:\n\t.word 0x3C08801E\n\t.word 0x8D02BD1C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x1040006B\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x26100044\n\t.L801A60D4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.word 0x02002021\n\t.L801A60EC:\n\t.word 0x02202821\n\t.word 0x02C03021\n\t.word 0x0C069A89\n\t.word 0x00003821\n\t.word 0x24090001\n\t.word 0x14490003\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A610C:\n\t.word 0x26730001\n\t.L801A6110:\n\t.word 0x26D60001\n\t.word 0x26B5FFFF\n\t.word 0x1EA0FFC1\n\t.word 0x26310010\n\t.L801A6120:\n\t.word 0x3C08801E\n\t.word 0x8FA90024\n\t.word 0x8D03BD1C\n\t.word 0xA5330006\n\t.word 0x8C6200E4\n\t.word 0x8C7500EC\n\t.word 0x00000000\n\t.word 0x1AA00041\n\t.word 0x00029080\n\t.L801A6144:\n\t.word 0x82C20000\n\t.word 0x00000000\n\t.word 0x14400039\n\t.word 0x00000000\n\t.word 0x0C0698BF\n\t.word 0x02202021\n\t.word 0x0242102A\n\t.word 0x10400018\n\t.word 0x3C08801E\n\t.word 0x8D02BD1C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x1040003A\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A6198:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.L801A61AC:\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C069987\n\t.word 0x02C03021\n\t.word 0x0806988C\n\t.word 0x26100044\n\t.L801A61C4:\n\t.word 0x3C09801E\n\t.word 0x8D22BD1C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x10400022\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x26100044\n\t.L801A61F8:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.word 0x02002021\n\t.L801A6210:\n\t.word 0x02202821\n\t.word 0x02C03021\n\t.word 0x0C069A89\n\t.word 0x24070001\n\t.word 0x24080001\n\t.word 0x14480003\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A6230:\n\t.word 0x26730001\n\t.L801A6234:\n\t.word 0x26D60001\n\t.word 0x26B5FFFF\n\t.word 0x1EA0FFC1\n\t.word 0x26310014\n\t.L801A6244:\n\t.word 0x8FA90024\n\t.word 0x00000000\n\t.word 0xA5330006\n\t.L801A6250:\n\t.word 0x8FA80018\n\t.word 0x8FA9001C\n\t.word 0x25080001\n\t.word 0x0109102A\n\t.word 0x1440FDCF\n\t.word 0xAFA80018\n\t.L801A6268:\n\t.word 0x8FA80024\n\t.word 0x00000000\n\t.word 0xA5130006\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA88 + table */

__asm__(".globl func_801A62A8\nfunc_801A62A8:\n\t.word 0x3C03801E\n\t.word 0x94820000\n\t.word 0x8C63BD24\n\t.word 0x94850002\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x30A50FFF\n\t.word 0x000528C0\n\t.word 0x8C660074\n\t.word 0x94830004\n\t.word 0x00C21021\n\t.word 0x00C52821\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x00C33021\n\t.word 0x84420002\n\t.word 0x84A30002\n\t.word 0x84C40002\n\t.word 0x00431021\n\t.word 0x03E00008\n\t.word 0x00441021"); /* 0x54 */

__asm__(".globl func_801A62FC\nfunc_801A62FC:\n\t.word 0x3C03801E\n\t.word 0x94820000\n\t.word 0x8C63BD24\n\t.word 0x94850004\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x30A50FFF\n\t.word 0x8C660074\n\t.word 0x94830002\n\t.word 0x00C21021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x00C31821\n\t.word 0x84420002\n\t.word 0x84630002\n\t.word 0x000528C0\n\t.word 0x00431021\n\t.word 0x94830006\n\t.word 0x00C52821\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x00C33021\n\t.word 0x84A30002\n\t.word 0x84C40002\n\t.word 0x00431021\n\t.word 0x03E00008\n\t.word 0x00441021"); /* 0x6C */

__asm__(".globl func_801A6368\nfunc_801A6368:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x3C12801E\n\t.word 0x8E42BD1C\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0x8C510090\n\t.word 0x24020001\n\t.word 0xA2600026\n\t.word 0xAE700000\n\t.word 0xA0C20000\n\t.word 0x8E42BD1C\n\t.word 0x00000000\n\t.word 0x8C420088\n\t.word 0x02602821\n\t.word 0x00C21823\n\t.word 0xA6630030\n\t.word 0x9222000C\n\t.word 0x02202021\n\t.word 0x0C069A54\n\t.word 0xA262002E\n\t.word 0x3C03801E\n\t.word 0x96020000\n\t.word 0x8C63BD24\n\t.word 0x8E45BD1C\n\t.word 0x30420FFF\n\t.word 0x8C630074\n\t.word 0x000210C0\n\t.word 0x00623821\n\t.word 0x94E20000\n\t.word 0x00000000\n\t.word 0xA4A200C0\n\t.word 0x94E20002\n\t.word 0x00000000\n\t.word 0xA4A200C2\n\t.word 0x94E20004\n\t.word 0x00000000\n\t.word 0xA4A200C4\n\t.word 0x96020002\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00623821\n\t.word 0x94E20000\n\t.word 0x00000000\n\t.word 0xA4A200C8\n\t.word 0x94E20002\n\t.word 0x00000000\n\t.word 0xA4A200CA\n\t.word 0x94E20004\n\t.word 0x00000000\n\t.word 0xA4A200CC\n\t.word 0x96020004\n\t.word 0x3C065555\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00623821\n\t.word 0x94E20000\n\t.word 0x84A300C8\n\t.word 0x34C65556\n\t.word 0xA4A200D0\n\t.word 0x84A200C0\n\t.word 0x84A400D0\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x00460018\n\t.word 0x94E30002\n\t.word 0x00000000\n\t.word 0xA4A300D2\n\t.word 0x94E30004\n\t.word 0x000217C3\n\t.word 0xA4A300D4\n\t.word 0x00004010\n\t.word 0x01021823\n\t.word 0x00031200\n\t.word 0xAE620004\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620010\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620018\n\t.word 0x84A200D0\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620020\n\t.word 0x84A200C2\n\t.word 0x84A300CA\n\t.word 0x84A400D2\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x00460018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021823\n\t.word 0x00031200\n\t.word 0xAE620008\n\t.word 0x84A200C2\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620012\n\t.word 0x84A200CA\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA662001A\n\t.word 0x84A200D2\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620022\n\t.word 0x84A200C4\n\t.word 0x84A300CC\n\t.word 0x84A400D4\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x00460018\n\t.word 0x000217C3\n\t.word 0x8E660004\n\t.word 0x00002021\n\t.word 0x00063203\n\t.word 0x00004010\n\t.word 0x01021823\n\t.word 0x00031200\n\t.word 0xAE62000C\n\t.word 0x84A200C4\n\t.word 0x8E67000C\n\t.word 0x00431023\n\t.word 0xA6620014\n\t.word 0x84A200CC\n\t.word 0x00073A03\n\t.word 0x00431023\n\t.word 0xA662001C\n\t.word 0x84A200D4\n\t.word 0x00802821\n\t.word 0x00431023\n\t.word 0x0C068865\n\t.word 0xA6620024\n\t.word 0x8E43BD1C\n\t.word 0xA6620032\n\t.word 0x946200FC\n\t.word 0x00000000\n\t.word 0xA6620036\n\t.word 0x8624002C\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x9623002A\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA6630034\n\t.word 0x96300030\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.L801A65E0:\n\t.word 0x0C069AB6\n\t.word 0x02602021\n\t.word 0x2610FFFF\n\t.word 0x1E00FFFC\n\t.word 0x00000000\n\t.L801A65F4:\n\t.word 0x0C069B26\n\t.word 0x02602021\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2B4 */

__asm__(".globl func_801A661C\nfunc_801A661C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801E\n\t.word 0x8E62BD1C\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0x8C520090\n\t.word 0x24020001\n\t.word 0xA2220026\n\t.word 0xAE300000\n\t.word 0xA0C20000\n\t.word 0x8E62BD1C\n\t.word 0x00000000\n\t.word 0x8C420088\n\t.word 0x02202821\n\t.word 0x00C23023\n\t.word 0xA6260030\n\t.word 0x9242000C\n\t.word 0x02402021\n\t.word 0x0C069A54\n\t.word 0xA222002E\n\t.word 0x3C03801E\n\t.word 0x96020000\n\t.word 0x8C63BD24\n\t.word 0x8E65BD1C\n\t.word 0x30420FFF\n\t.word 0x8C630074\n\t.word 0x000230C0\n\t.word 0x00663021\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4A200C0\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4A200C2\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4A200C4\n\t.word 0x96020002\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000230C0\n\t.word 0x00663021\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4A200C8\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4A200CA\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4A200CC\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000230C0\n\t.word 0x00663021\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4A200D0\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4A200D2\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4A200D4\n\t.word 0x96020006\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000230C0\n\t.word 0x00663021\n\t.word 0x94C20000\n\t.word 0x84A300C8\n\t.word 0xA4A200D8\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4A200DA\n\t.word 0x84A200C0\n\t.word 0x84A400D0\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x84A300D8\n\t.word 0x94C40004\n\t.word 0x00431021\n\t.word 0x04410002\n\t.word 0xA4A400DC\n\t.word 0x24420003\n\t.L801A6788:\n\t.word 0x00023083\n\t.word 0x00061200\n\t.word 0xAE220004\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6220010\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6220018\n\t.word 0x84A200D0\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6220020\n\t.word 0x84A200D8\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6220028\n\t.word 0x84A200C2\n\t.word 0x84A300CA\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x84A300D2\n\t.word 0x84A400DA\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x04410003\n\t.word 0x00023083\n\t.word 0x24420003\n\t.word 0x00023083\n\t.L801A6804:\n\t.word 0x00061200\n\t.word 0xAE220008\n\t.word 0x84A200C2\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6220012\n\t.word 0x84A200CA\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA622001A\n\t.word 0x84A200D2\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6220022\n\t.word 0x84A200DA\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA622002A\n\t.word 0x84A200C4\n\t.word 0x84A300CC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x84A300D4\n\t.word 0x84A400DC\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A6878:\n\t.word 0x00023083\n\t.word 0x00061200\n\t.word 0xAE22000C\n\t.word 0x84A200C4\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6220014\n\t.word 0x84A200CC\n\t.word 0x00002021\n\t.word 0x00461023\n\t.word 0xA622001C\n\t.word 0x84A200D4\n\t.word 0x8E27000C\n\t.word 0x00461023\n\t.word 0xA6220024\n\t.word 0x84A200DC\n\t.word 0x00073A03\n\t.word 0x00461023\n\t.word 0x8E260004\n\t.word 0x00802821\n\t.word 0xA622002C\n\t.word 0x0C068865\n\t.word 0x00063203\n\t.word 0x8E63BD1C\n\t.word 0xA6220032\n\t.word 0x946200FC\n\t.word 0x00000000\n\t.word 0xA6220036\n\t.word 0x8644002C\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x9643002A\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA6230034\n\t.word 0x96500030\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.L801A6914:\n\t.word 0x0C069AB6\n\t.word 0x02202021\n\t.word 0x2610FFFF\n\t.word 0x1E00FFFC\n\t.word 0x00000000\n\t.L801A6928:\n\t.word 0x0C069B26\n\t.word 0x02202021\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x334 */

typedef struct {
    u16 unk00[9];
    u16 unk12;
    s16 unk14;
    u16 unk16;
    s16 unk18;
    u16 unk1A;
    s16 unk1C;
    u16 unk1E;
    s16 unk20;
    u16 unk22;
    s16 unk24;
    u16 unk26;
    s16 unk28;
} struct_801A6950_0;

typedef struct {
    u16 unk00[11];
    s16 unk16;
    u16 unk18[3];
    s16 unk1E;
    u16 unk20[14];
    s16 unk3C;
    s16 unk3E;
    s16 unk40;
    s16 unk42;
} struct_801A6950_1;

void func_801A6950(struct_801A6950_0 *arg0, struct_801A6950_1 *arg1) {
    extern s32 func_801A1674(s32);

    arg1->unk3C = arg0->unk12 + func_801A1674(arg0->unk14);
    arg1->unk3E = arg0->unk16 + func_801A1674(arg0->unk18);
    arg1->unk16 = arg0->unk1A + func_801A1674(arg0->unk1C);
    arg1->unk1E = arg0->unk1E + func_801A1674(arg0->unk20);
    arg1->unk40 = arg0->unk22 + func_801A1674(arg0->unk24);
    arg1->unk42 = arg0->unk26 + func_801A1674(arg0->unk28);
}

__asm__(".globl func_801A6A24\nfunc_801A6A24:\n\t.word 0x3C02801E\n\t.word 0x8C43BD1C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C700090\n\t.word 0x00808821\n\t.word 0x9602002E\n\t.word 0x00000000\n\t.word 0x10400019\n\t.word 0x00009021\n\t.word 0x8C620044\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x1C400014\n\t.word 0xAC620044\n\t.word 0x8C620040\n\t.word 0x24120001\n\t.word 0x14E00005\n\t.word 0xAC620044\n\t.word 0x0C0698DA\n\t.word 0x00000000\n\t.word 0x08069AA5\n\t.word 0x00000000\n\t.L801A6A8C:\n\t.word 0x0C069987\n\t.word 0x02202021\n\t.L801A6A94:\n\t.word 0x96100030\n\t.word 0x00000000\n\t.word 0x1A000007\n\t.word 0x02401021\n\t.L801A6AA4:\n\t.word 0x0C069AB6\n\t.word 0x02202021\n\t.word 0x2610FFFF\n\t.word 0x1E00FFFC\n\t.word 0x00000000\n\t.L801A6AB8:\n\t.word 0x02401021\n\t.L801A6ABC:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_801A6AD8\nfunc_801A6AD8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x3C12801E\n\t.word 0x8E45BD1C\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CA30084\n\t.word 0x00000000\n\t.word 0x9466001C\n\t.word 0x8CB00090\n\t.word 0x24C20001\n\t.word 0xA462001C\n\t.word 0x9602002E\n\t.word 0x00000000\n\t.word 0x00C2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6B24:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14C10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6B3C:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x8CA3008C\n\t.word 0x00021080\n\t.word 0x00438821\n\t.word 0x24020001\n\t.word 0xA2220018\n\t.word 0x92020032\n\t.word 0x00000000\n\t.word 0xA2220019\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0xAE220000\n\t.word 0x8C820008\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C82000C\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x86040036\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x96030034\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA623000C\n\t.word 0x8604003A\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x96030038\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA623000E\n\t.word 0x8604003E\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x9603003C\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA6230010\n\t.word 0x86040042\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x96030040\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA6230012\n\t.word 0x86040046\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x96030044\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA6230014\n\t.word 0x8604004A\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x96030048\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA6230016\n\t.word 0x96030008\n\t.word 0x24020006\n\t.word 0x1462000E\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x8E260000\n\t.word 0x8E270008\n\t.word 0x00063203\n\t.word 0x0C068865\n\t.word 0x00073A03\n\t.word 0x8E43BD1C\n\t.word 0x00000000\n\t.word 0x8C6300FC\n\t.word 0x00021100\n\t.word 0xAE220008\n\t.word 0x00031A00\n\t.word 0xAE230000\n\t.L801A6C7C:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C0 */

__asm__(".globl func_801A6C98\nfunc_801A6C98:\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C500090\n\t.word 0x00000000\n\t.word 0x8611000E\n\t.word 0x8C530084\n\t.word 0x12200041\n\t.word 0x00809021\n\t.word 0x0C0685B3\n\t.word 0x24040100\n\t.word 0x86030010\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x1460003A\n\t.word 0x00000000\n\t.word 0x0C068477\n\t.word 0x02202021\n\t.word 0x00403821\n\t.word 0x8CE300B8\n\t.word 0x00000000\n\t.word 0x94660002\n\t.word 0x94620000\n\t.word 0x24C40001\n\t.word 0x00C2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6D1C:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14C10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6D34:\n\t.word 0x00003010\n\t.word 0x24050001\n\t.word 0xA4650008\n\t.word 0xA4640002\n\t.word 0x00061080\n\t.word 0x00461021\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0xA4450010\n\t.word 0x24450010\n\t.word 0xA4A00002\n\t.word 0x8E630010\n\t.word 0x00000000\n\t.word 0xACA30004\n\t.word 0x8E430004\n\t.word 0x00000000\n\t.word 0xACA30014\n\t.word 0x8E430008\n\t.word 0x2406000C\n\t.word 0xACA30018\n\t.word 0x8E43000C\n\t.word 0x2442003C\n\t.word 0xACA3001C\n\t.L801A6D90:\n\t.word 0xAC400000\n\t.word 0x24C6FFFC\n\t.word 0x04C1FFFD\n\t.word 0x2442FFFC\n\t.word 0x94E20092\n\t.word 0x3C0402FF\n\t.word 0xA4A20040\n\t.word 0x94E2009A\n\t.word 0x3484FFFF\n\t.word 0xA4A20048\n\t.word 0x8CE300CC\n\t.word 0x24020001\n\t.word 0xACA0003C\n\t.word 0xA0A20037\n\t.word 0x00641824\n\t.word 0xACA30038\n\t.L801A6DD0:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x158 */

__asm__(".globl func_801A6DF0\nfunc_801A6DF0:\n\t.word 0x27BDFFB0\n\t.word 0xAFB00028\n\t.word 0x00808021\n\t.word 0xAFB60040\n\t.word 0x00A0B021\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0x0C02F108\n\t.word 0xAFB1002C\n\t.word 0x02002021\n\t.word 0x240500F1\n\t.word 0x24061000\n\t.word 0x3C07801E\n\t.word 0x0C06887E\n\t.word 0x24E7C888\n\t.word 0x3C06801E\n\t.word 0x8CC2BD1C\n\t.word 0x00000000\n\t.word 0x944300F0\n\t.word 0x944400F4\n\t.word 0x944500F8\n\t.word 0xA44300D0\n\t.word 0xA44400D2\n\t.word 0xA44500D4\n\t.word 0x8E100004\n\t.word 0xAFA0001C\n\t.word 0xAFB00010\n\t.word 0x8E080004\n\t.word 0x8E020000\n\t.word 0x8D090000\n\t.word 0x25080004\n\t.word 0x24420010\n\t.word 0xAFA80020\n\t.word 0xAFA20014\n\t.word 0x192000C1\n\t.word 0xAFA90018\n\t.word 0x00C0F021\n\t.word 0x3C085555\n\t.word 0x35085556\n\t.word 0xAFA80024\n\t.L801A6EA4:\n\t.word 0x8FA90020\n\t.word 0x8FA80010\n\t.word 0x8D230000\n\t.word 0x25290004\n\t.word 0xAFA90020\n\t.word 0x8D020004\n\t.word 0x0000A821\n\t.word 0x00438821\n\t.word 0x86370000\n\t.word 0x26310002\n\t.word 0x3C02801E\n\t.word 0x8FC3BD1C\n\t.word 0x8C42BD24\n\t.word 0x00000000\n\t.word 0x8C540074\n\t.word 0x1AE00027\n\t.word 0x247300F0\n\t.L801A6EE8:\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0x8FA90014\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x01308021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x86320000\n\t.word 0x26310002\n\t.word 0x1A400013\n\t.word 0x02208021\n\t.word 0x26310004\n\t.word 0x02602021\n\t.L801A6F30:\n\t.word 0x02802821\n\t.word 0x86020000\n\t.word 0x26940008\n\t.word 0xA6620000\n\t.word 0x8622FFFE\n\t.word 0x26100006\n\t.word 0xA6620002\n\t.word 0x86220000\n\t.word 0x2652FFFF\n\t.word 0xA6620004\n\t.word 0x8FC6BD1C\n\t.word 0x26310006\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x1E40FFF1\n\t.word 0x02602021\n\t.L801A6F70:\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FFDB\n\t.word 0x02008821\n\t.L801A6F80:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x8FC3BD1C\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0xAC6200E8\n\t.word 0x86220000\n\t.word 0x2631000A\n\t.word 0x02209821\n\t.word 0x0C009B3C\n\t.word 0xAC6200EC\n\t.word 0x3C02801E\n\t.word 0x8FC3BD1C\n\t.word 0x8C42BD24\n\t.word 0x8C6300E8\n\t.word 0x8C540074\n\t.word 0x18600030\n\t.word 0x00000000\n\t.word 0x26310004\n\t.L801A6FD0:\n\t.word 0x96620000\n\t.word 0x96230000\n\t.word 0x8FA80024\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00548021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x86120000\n\t.word 0x9622FFFE\n\t.word 0x86070004\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00548021\n\t.word 0x86040000\n\t.word 0x86050004\n\t.word 0x00748021\n\t.word 0x86020000\n\t.word 0x02449021\n\t.word 0x02429021\n\t.word 0x02480018\n\t.word 0x86020004\n\t.word 0x00001810\n\t.word 0x00E53821\n\t.word 0x00E23821\n\t.word 0x00E80018\n\t.word 0x8FC2BD1C\n\t.word 0x001237C3\n\t.word 0x844400D0\n\t.word 0x844500D4\n\t.word 0x00663023\n\t.word 0x00073FC3\n\t.word 0x00005010\n\t.word 0x0C068865\n\t.word 0x01473823\n\t.word 0x8FC3BD1C\n\t.word 0x26310010\n\t.word 0xA6C20000\n\t.word 0x946200FC\n\t.word 0x26730010\n\t.word 0xA6C20002\n\t.word 0x8C6200E8\n\t.word 0x26D60004\n\t.word 0x2442FFFF\n\t.word 0x1C40FFD3\n\t.word 0xAC6200E8\n\t.L801A7088:\n\t.word 0x8FC2BD1C\n\t.word 0x00000000\n\t.word 0x8C4200EC\n\t.word 0x00000000\n\t.word 0x18400038\n\t.word 0x00000000\n\t.word 0x26710006\n\t.L801A70A4:\n\t.word 0x96620000\n\t.word 0x9623FFFE\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00548021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x86120000\n\t.word 0x9622FFFC\n\t.word 0x86070004\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00548021\n\t.word 0x86050000\n\t.word 0x86060004\n\t.word 0x00748021\n\t.word 0x96220000\n\t.word 0x86030000\n\t.word 0x86040004\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00548021\n\t.word 0x02459021\n\t.word 0x00E63821\n\t.word 0x02439021\n\t.word 0x00E43821\n\t.word 0x86020000\n\t.word 0x86030004\n\t.word 0x02429021\n\t.word 0x00E33821\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420003\n\t.L801A7128:\n\t.word 0x00029083\n\t.word 0x04E10002\n\t.word 0x00E01821\n\t.word 0x24E30003\n\t.L801A7138:\n\t.word 0x8FC2BD1C\n\t.word 0x02403021\n\t.word 0x844400D0\n\t.word 0x844500D4\n\t.word 0x0C068865\n\t.word 0x00033883\n\t.word 0x8FC3BD1C\n\t.word 0x26310014\n\t.word 0xA6C20000\n\t.word 0x946200FC\n\t.word 0x26730014\n\t.word 0xA6C20002\n\t.word 0x8C6200EC\n\t.word 0x26D60004\n\t.word 0x2442FFFF\n\t.word 0x1C40FFCB\n\t.word 0xAC6200EC\n\t.L801A717C:\n\t.word 0x8FA8001C\n\t.word 0x8FA90018\n\t.word 0x25080001\n\t.word 0x0109102A\n\t.word 0x1440FF45\n\t.word 0xAFA8001C\n\t.L801A7194:\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3D8 */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801B35CC:\n\t.word .L801A7218\n\t.word .L801A72C4\n\t.word .L801A73CC\n\t.word .L801A72C4\n\t.word .L801A74AC\n\t.word .L801A7218\n\t.word .L801A7218\n\t.word .L801A7218\n\t.section .text\n\t.globl func_801A71C8\n\tfunc_801A71C8:\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x00000000\n\t.word 0x8C4900C0\n\t.word 0x8C4200B8\n\t.word 0x25270020\n\t.word 0x95230002\n\t.word 0x94440008\n\t.word 0x00000000\n\t.word 0x2C820008\n\t.word 0x104000AE\n\t.word 0x24680001\n\t.word 0x3C02801B\n\t.word 0x244235CC\n\t.word 0x00041880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A7218:\n\t.word 0x190000A4\n\t.word 0x24E50030\n\t.word 0x3C0A801E\n\t.word 0x2406FFFF\n\t.L801A7228:\n\t.word 0x8CE30000\n\t.word 0x00000000\n\t.word 0x1060001E\n\t.word 0x00000000\n\t.word 0x94A2FFE6\n\t.word 0x94A3FFEE\n\t.word 0x94A40004\n\t.word 0x00431021\n\t.word 0xA4A2FFE6\n\t.word 0x00021400\n\t.word 0x8CA3FFD8\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0x94A20002\n\t.word 0xACA3FFD8\n\t.word 0x90A3FFFE\n\t.word 0x00441021\n\t.word 0xA4A20002\n\t.word 0x2462FFFF\n\t.word 0x00031E00\n\t.word 0x1C60000C\n\t.word 0xA0A2FFFE\n\t.word 0xACE00000\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA5220006\n\t.word 0x8D42BD1C\n\t.word 0x94A30000\n\t.word 0x8C420088\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA0660000\n\t.L801A72AC:\n\t.word 0x24A50044\n\t.word 0x2508FFFF\n\t.word 0x1D00FFDC\n\t.word 0x24E70044\n\t.word 0x08069D2B\n\t.word 0x00000000\n\t.L801A72C4:\n\t.word 0x19000079\n\t.word 0x00000000\n\t.word 0x24E60030\n\t.L801A72D0:\n\t.word 0x8CE30000\n\t.word 0x00000000\n\t.word 0x10600036\n\t.word 0x00000000\n\t.word 0x94C2000C\n\t.word 0x94C3000E\n\t.word 0x8CC4FFD4\n\t.word 0x94C50012\n\t.word 0x00431021\n\t.word 0xA4C2000C\n\t.word 0x00021400\n\t.word 0x00021303\n\t.word 0x94C30010\n\t.word 0x00822021\n\t.word 0xACC4FFD4\n\t.word 0x8CC4FFDC\n\t.word 0x94C2FFE6\n\t.word 0x00651821\n\t.word 0xA4C30010\n\t.word 0x00031C00\n\t.word 0x00031B03\n\t.word 0x00832021\n\t.word 0x94C5FFEE\n\t.word 0x8CC3FFD8\n\t.word 0xACC4FFDC\n\t.word 0x00451021\n\t.word 0xA4C2FFE6\n\t.word 0x00021400\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0x18600007\n\t.word 0xACC3FFD8\n\t.word 0xA4C0FFEE\n\t.word 0xA4C0FFE6\n\t.word 0xA4C0000E\n\t.word 0xA4C0000C\n\t.word 0xA4C00012\n\t.word 0xA4C00010\n\t.L801A7368:\n\t.word 0x90C3FFFE\n\t.word 0x00000000\n\t.word 0x2462FFFF\n\t.word 0x00031E00\n\t.word 0x1C60000E\n\t.word 0xA0C2FFFE\n\t.word 0xACE00000\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA5220006\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x94C30000\n\t.word 0x8C420088\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x2402FFFF\n\t.word 0xA0620000\n\t.L801A73B4:\n\t.word 0x24C60044\n\t.word 0x2508FFFF\n\t.word 0x1D00FFC4\n\t.word 0x24E70044\n\t.word 0x08069D2B\n\t.word 0x00000000\n\t.L801A73CC:\n\t.word 0x19000037\n\t.word 0x00000000\n\t.word 0x3C0B801E\n\t.word 0x240AFFFF\n\t.word 0x24E60030\n\t.L801A73E0:\n\t.word 0x8CE30000\n\t.word 0x00000000\n\t.word 0x1060002C\n\t.word 0x00000000\n\t.word 0x94C2000C\n\t.word 0x94C3000E\n\t.word 0x94C4FFE6\n\t.word 0x94C5FFEE\n\t.word 0x00431021\n\t.word 0xA4C2000C\n\t.word 0x00021400\n\t.word 0x00021303\n\t.word 0x00852021\n\t.word 0xA4C4FFE6\n\t.word 0x00042400\n\t.word 0x8CC3FFD4\n\t.word 0x94C50012\n\t.word 0x00621821\n\t.word 0x8CC2FFD8\n\t.word 0x00042303\n\t.word 0xACC3FFD4\n\t.word 0x94C30010\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA4C30010\n\t.word 0x00031C00\n\t.word 0x00031B03\n\t.word 0xACC2FFD8\n\t.word 0x8CC2FFDC\n\t.word 0x90C4FFFE\n\t.word 0x00431021\n\t.word 0xACC2FFDC\n\t.word 0x2482FFFF\n\t.word 0x00042600\n\t.word 0x1C80000C\n\t.word 0xA0C2FFFE\n\t.word 0xACE00000\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA5220006\n\t.word 0x8D62BD1C\n\t.word 0x94C30000\n\t.word 0x8C420088\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA06A0000\n\t.L801A749C:\n\t.word 0x24C60044\n\t.word 0x2508FFFF\n\t.word 0x1D00FFCE\n\t.word 0x24E70044\n\t.L801A74AC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x318 + table */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801B35EC:\n\t.word .L801A7560\n\t.word .L801A75F0\n\t.word .L801A7560\n\t.word .L801A75F0\n\t.word .L801A7690\n\t.word .L801A7560\n\t.word .L801A7560\n\t.word .L801A7560\n\t.section .text\n\t.globl func_801A74B4\n\tfunc_801A74B4:\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x27BDFFC0\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8C55008C\n\t.word 0x8C420090\n\t.word 0x3C03801E\n\t.word 0xAFA20010\n\t.word 0x8FA80010\n\t.word 0x8C62BD24\n\t.word 0x951E002E\n\t.word 0x8C5600D8\n\t.word 0x1BC000A5\n\t.word 0x3C02801E\n\t.word 0x26B20008\n\t.word 0x26D70008\n\t.L801A7518:\n\t.word 0x82420010\n\t.word 0x00000000\n\t.word 0x1040009A\n\t.word 0x00000000\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x95030008\n\t.word 0x00000000\n\t.word 0x2C620008\n\t.word 0x10400054\n\t.word 0x00031080\n\t.word 0x3C08801B\n\t.word 0x250835EC\n\t.word 0x00481021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A7560:\n\t.word 0x92420011\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA2420011\n\t.word 0x00021600\n\t.word 0x04400025\n\t.word 0x00000000\n\t.word 0x96420004\n\t.word 0x96430006\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420004\n\t.word 0x00021400\n\t.word 0x8EA30000\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0xAEA30000\n\t.word 0x96420008\n\t.word 0x9643000A\n\t.word 0x8E44FFFC\n\t.word 0x9645000E\n\t.word 0x00431021\n\t.word 0xA6420008\n\t.word 0x00021400\n\t.word 0x00021303\n\t.word 0x00822021\n\t.word 0x9643000C\n\t.word 0x8E420000\n\t.word 0xAE44FFFC\n\t.word 0x00651821\n\t.word 0xA643000C\n\t.word 0x00031C00\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x08069DA4\n\t.word 0xAE420000\n\t.L801A75F0:\n\t.word 0x92420011\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA2420011\n\t.word 0x00021600\n\t.word 0x04410003\n\t.word 0x00000000\n\t.L801A760C:\n\t.word 0x08069DE3\n\t.word 0xA2400010\n\t.L801A7614:\n\t.word 0x96420004\n\t.word 0x96430006\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420004\n\t.word 0x00021400\n\t.word 0x8EA30000\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0xAEA30000\n\t.word 0x9642000C\n\t.word 0x9643000E\n\t.word 0x8E440000\n\t.word 0x9645000A\n\t.word 0x00431021\n\t.word 0xA642000C\n\t.word 0x00021400\n\t.word 0x00021303\n\t.word 0x00822021\n\t.word 0x96430008\n\t.word 0x8E42FFFC\n\t.word 0xAE440000\n\t.word 0x00651821\n\t.word 0xA6430008\n\t.word 0x00031C00\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x18400003\n\t.word 0xAE42FFFC\n\t.word 0xA640000A\n\t.word 0xA6400008\n\t.L801A7690:\n\t.word 0x34020002\n\t.word 0xA2C20003\n\t.word 0x3C02801E\n\t.word 0x8C54BD1C\n\t.word 0x82420011\n\t.word 0x8E93004C\n\t.word 0x00021080\n\t.word 0x02629821\n\t.word 0x8E710000\n\t.word 0x3C026A00\n\t.word 0x02221025\n\t.word 0xAEE2FFFC\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x95030008\n\t.word 0x24020006\n\t.word 0x14620016\n\t.word 0x269300F0\n\t.word 0x8E420000\n\t.word 0x8EB00000\n\t.word 0x00028903\n\t.word 0x02202021\n\t.word 0x0C00FB59\n\t.word 0x00108203\n\t.word 0x02020018\n\t.word 0x02202021\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C00FB8D\n\t.word 0xA68200F0\n\t.word 0x02020018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6620004\n\t.word 0x8E42FFFC\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0x08069DD7\n\t.word 0xA6620002\n\t.L801A772C:\n\t.word 0x8EA20000\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA68200F0\n\t.word 0x8E42FFFC\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA6620002\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA6620004\n\t.L801A775C:\n\t.word 0x02602021\n\t.word 0x02E02821\n\t.word 0x3C02801E\n\t.word 0x8C46BD1C\n\t.word 0x26F7000C\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0x00022083\n\t.word 0x0C069508\n\t.word 0x02C02821\n\t.word 0x26D6000C\n\t.L801A778C:\n\t.word 0x2652001C\n\t.word 0x27DEFFFF\n\t.word 0x1FC0FF60\n\t.word 0x26B5001C\n\t.word 0x3C02801E\n\t.L801A77A0:\n\t.word 0x8C42BD24\n\t.word 0x00000000\n\t.word 0xAC5600D8\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x354 + table */

__asm__(".globl func_801A77E0\nfunc_801A77E0:\n\t.word 0x3C02801E\n\t.word 0x8C43BD1C\n\t.word 0x27BDFFB8\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x8C620084\n\t.word 0x00000000\n\t.word 0x8C560014\n\t.word 0x8C620080\n\t.word 0x0000A821\n\t.word 0xAC600060\n\t.word 0x24470030\n\t.word 0x24520040\n\t.word 0xAFA70018\n\t.word 0x8CF40004\n\t.word 0x9244001C\n\t.word 0x9245001D\n\t.word 0x8C420030\n\t.word 0x9246001E\n\t.word 0x8E9E0000\n\t.word 0x26940004\n\t.word 0x0C010229\n\t.word 0x24570010\n\t.word 0x1BC00050\n\t.word 0x00000000\n\t.L801A7864:\n\t.word 0x8FA70018\n\t.word 0x8E820000\n\t.word 0x8CE30004\n\t.word 0x00000000\n\t.word 0x00622021\n\t.word 0x24020001\n\t.word 0xAFA40010\n\t.word 0x8E430020\n\t.word 0x02A21004\n\t.word 0x00621824\n\t.word 0x10600040\n\t.word 0x26940004\n\t.word 0x8E420004\n\t.word 0x00008821\n\t.word 0xAFA20014\n\t.word 0x84930000\n\t.word 0x24820002\n\t.word 0x1A600015\n\t.word 0xAFA20010\n\t.L801A78B0:\n\t.word 0x8FA20010\n\t.word 0x26310001\n\t.word 0x84430000\n\t.word 0x24420002\n\t.word 0xAFA20010\n\t.word 0x00038040\n\t.word 0x02038021\n\t.word 0x00108100\n\t.word 0x02F08021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x27A40010\n\t.word 0x0C02ECDA\n\t.word 0x27A50014\n\t.word 0x0233102A\n\t.word 0x1440FFED\n\t.word 0x00000000\n\t.L801A7900:\n\t.word 0x8FA30010\n\t.word 0x2402FFFC\n\t.word 0x24630003\n\t.word 0x00621824\n\t.word 0xAFA30010\n\t.word 0x94640000\n\t.word 0x24620002\n\t.word 0xAFA20010\n\t.word 0xA6440008\n\t.word 0x94640002\n\t.word 0x24620004\n\t.word 0xAFA20010\n\t.word 0xA644000A\n\t.word 0x94640004\n\t.word 0x24620006\n\t.word 0xAFA20010\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0xA644000C\n\t.word 0x94640006\n\t.word 0x2463000C\n\t.word 0xAFA30010\n\t.word 0xAE430000\n\t.word 0xA644000E\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x0C06A053\n\t.word 0x02C02021\n\t.word 0x08069E62\n\t.word 0x0040B021\n\t.L801A7980:\n\t.word 0x0C069E75\n\t.word 0x00000000\n\t.L801A7988:\n\t.word 0x0C069F3F\n\t.word 0x00000000\n\t.L801A7990:\n\t.word 0x26B50001\n\t.word 0x02BE102A\n\t.word 0x1440FFB2\n\t.word 0x00000000\n\t.L801A79A0:\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

__asm__(".globl func_801A79D4\nfunc_801A79D4:\n\t.word 0x3C02801E\n\t.word 0x8C43BD1C\n\t.word 0x3C02801E\n\t.word 0x8C42BD24\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C770088\n\t.word 0x8C630080\n\t.word 0x8C53007C\n\t.word 0x247E0040\n\t.word 0x8C750040\n\t.word 0x97D40008\n\t.word 0x8FD60004\n\t.word 0x1A800048\n\t.word 0x00000000\n\t.word 0x26B2000A\n\t.word 0x2670000E\n\t.L801A7A3C:\n\t.word 0x82E20000\n\t.word 0x00000000\n\t.word 0x1440003D\n\t.word 0x00000000\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAE02FFFA\n\t.word 0x9642FFF8\n\t.word 0x94710004\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C93021\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0xAE020002\n\t.word 0x9642FFFA\n\t.word 0x8E04FFFA\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x94C20004\n\t.word 0x8C660000\n\t.word 0x02228821\n\t.word 0xAE06000A\n\t.word 0x94620004\n\t.word 0x8E050002\n\t.word 0x0C0103A9\n\t.word 0x02228821\n\t.word 0x34020007\n\t.word 0xA2620003\n\t.word 0x3C0300FF\n\t.word 0x8FC2001C\n\t.word 0x3463FFFF\n\t.word 0x00434824\n\t.word 0x3C022400\n\t.word 0x01221025\n\t.word 0x3C035555\n\t.word 0xAE02FFF6\n\t.word 0x9642FFFE\n\t.word 0x34635556\n\t.word 0xA602FFFE\n\t.word 0x96420002\n\t.word 0x02230018\n\t.word 0xA6020006\n\t.word 0x9642FFFC\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x96420004\n\t.word 0x02602821\n\t.word 0xA6020008\n\t.word 0x96420000\n\t.word 0x26730020\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0x001117C3\n\t.word 0x00005010\n\t.word 0x01428823\n\t.word 0x0C069508\n\t.word 0x00112103\n\t.L801A7B3C:\n\t.word 0x26520010\n\t.word 0x26B50010\n\t.word 0x2694FFFF\n\t.word 0x1E80FFBC\n\t.word 0x26F70001\n\t.L801A7B50:\n\t.word 0x97D4000A\n\t.word 0x00000000\n\t.word 0x1A800056\n\t.word 0x3C02801E\n\t.word 0x26B2000A\n\t.word 0x2670000E\n\t.L801A7B68:\n\t.word 0x82E20000\n\t.word 0x00000000\n\t.word 0x1440004A\n\t.word 0x00000000\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAE02FFFA\n\t.word 0x94710004\n\t.word 0x9642FFF8\n\t.word 0x8E04FFFA\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAE020002\n\t.word 0x9642FFFA\n\t.word 0x8E050002\n\t.word 0x94680004\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C93821\n\t.word 0x8CE20000\n\t.word 0x00000000\n\t.word 0xAE02000A\n\t.word 0x9642FFFC\n\t.word 0x8E06000A\n\t.word 0x94E70004\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x8C620000\n\t.word 0x02288821\n\t.word 0xAE020012\n\t.word 0x94620004\n\t.word 0x02278821\n\t.word 0x0C0103A9\n\t.word 0x02228821\n\t.word 0x34020009\n\t.word 0xA2620003\n\t.word 0x3C0300FF\n\t.word 0x8FC2001C\n\t.word 0x3463FFFF\n\t.word 0x00434824\n\t.word 0x3C022C00\n\t.word 0x01221025\n\t.word 0xAE02FFF6\n\t.word 0x9642FFFE\n\t.word 0x00000000\n\t.word 0xA602FFFE\n\t.word 0x96420002\n\t.word 0x00000000\n\t.word 0xA6020006\n\t.word 0x96420006\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x96420008\n\t.word 0x00000000\n\t.word 0xA6020016\n\t.word 0x96420004\n\t.word 0x00000000\n\t.word 0xA6020008\n\t.word 0x96420000\n\t.word 0x02202021\n\t.word 0x06210002\n\t.word 0xA6020000\n\t.word 0x26240003\n\t.L801A7C88:\n\t.word 0x00042182\n\t.word 0x0C069508\n\t.word 0x02602821\n\t.word 0x26100028\n\t.word 0x26730028\n\t.L801A7C9C:\n\t.word 0x26520014\n\t.word 0x26B50014\n\t.word 0x2694FFFF\n\t.word 0x1E80FFAF\n\t.word 0x26F70001\n\t.word 0x3C02801E\n\t.L801A7CB4:\n\t.word 0x3C03801E\n\t.word 0x8C42BD24\n\t.word 0x8C63BD1C\n\t.word 0xAC53007C\n\t.word 0xAC770088\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x328 */

__asm__(".globl func_801A7CFC\nfunc_801A7CFC:\n\t.word 0x27BDFFB8\n\t.word 0xAFB10024\n\t.word 0x3C11801E\n\t.word 0x3C02801E\n\t.word 0x8C42BD24\n\t.word 0x8E23BD1C\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0x8C5E007C\n\t.word 0x8C700084\n\t.word 0x0C068B3A\n\t.word 0x00000000\n\t.word 0x96020002\n\t.word 0x26080020\n\t.word 0xAFA8001C\n\t.word 0x24420001\n\t.word 0x184000EB\n\t.word 0xAFA20010\n\t.word 0x2613004E\n\t.word 0x27D6000E\n\t.L801A7D68:\n\t.word 0x8FA8001C\n\t.word 0x00000000\n\t.word 0x8D150000\n\t.word 0x00000000\n\t.word 0x12A000DD\n\t.word 0x25080044\n\t.word 0x9262FFF8\n\t.word 0x00000000\n\t.word 0x14400062\n\t.word 0x3C08801E\n\t.word 0x8D10BD1C\n\t.word 0x8E62FFD6\n\t.word 0x27C50008\n\t.word 0xAFB50014\n\t.word 0x8E63FFDE\n\t.word 0x261200F0\n\t.word 0x0002AA03\n\t.word 0x8E62FFDA\n\t.word 0x00038A03\n\t.word 0x0002BA03\n\t.word 0x9662FFE2\n\t.word 0x02402021\n\t.word 0x00551021\n\t.word 0xA60200F0\n\t.word 0x9662FFE4\n\t.word 0x260600FC\n\t.word 0x00571021\n\t.word 0xA6420002\n\t.word 0x9662FFE6\n\t.word 0x00C03821\n\t.word 0x00511021\n\t.word 0x0C010379\n\t.word 0xA6420004\n\t.word 0x9663FFEA\n\t.word 0x0040A021\n\t.word 0x00751821\n\t.word 0xA60300F0\n\t.word 0x9663FFEC\n\t.word 0x02402021\n\t.word 0x00771821\n\t.word 0xA6430002\n\t.word 0x9662FFEE\n\t.word 0x3C08801E\n\t.word 0x00511021\n\t.word 0xA6420004\n\t.word 0x8D06BD1C\n\t.word 0x27C50010\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0x9663FFF2\n\t.word 0x0282A021\n\t.word 0x00751821\n\t.word 0xA60300F0\n\t.word 0x9663FFF4\n\t.word 0x02402021\n\t.word 0x00771821\n\t.word 0xA6430002\n\t.word 0x9662FFF6\n\t.word 0x3C08801E\n\t.word 0x00511021\n\t.word 0xA4820004\n\t.word 0x8D06BD1C\n\t.word 0x27C50018\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0x0282A021\n\t.word 0x03C01821\n\t.word 0x34020007\n\t.word 0xA0620003\n\t.word 0x3C08801E\n\t.word 0x8D03BD1C\n\t.word 0x82620000\n\t.word 0x8C720048\n\t.word 0x00021080\n\t.word 0x02429021\n\t.word 0x8E550000\n\t.word 0x3C022600\n\t.word 0x02A21025\n\t.word 0xAEC2FFF6\n\t.word 0x8FA80014\n\t.word 0x3C035555\n\t.word 0x95020008\n\t.word 0x34635556\n\t.word 0xA6C2FFFE\n\t.word 0x9502000C\n\t.word 0x02830018\n\t.word 0xA6C20006\n\t.word 0x95020006\n\t.word 0x00000000\n\t.word 0xA6C2000E\n\t.word 0x9502000E\n\t.word 0x03C02821\n\t.word 0x34420020\n\t.word 0xA6C20008\n\t.word 0x9502000A\n\t.word 0x27DE0020\n\t.word 0xA6C20000\n\t.word 0x26D60020\n\t.word 0x001417C3\n\t.word 0x00004010\n\t.word 0x0102A023\n\t.word 0x0C069508\n\t.word 0x00142083\n\t.word 0x0806A039\n\t.word 0x00000000\n\t.L801A7F14:\n\t.word 0x8D10BD1C\n\t.word 0x8E62FFD6\n\t.word 0x27C50008\n\t.word 0xAFB50018\n\t.word 0x8E63FFDE\n\t.word 0x261200F0\n\t.word 0x0002AA03\n\t.word 0x8E62FFDA\n\t.word 0x00038A03\n\t.word 0x0002BA03\n\t.word 0x9662FFE2\n\t.word 0x02402021\n\t.word 0x00551021\n\t.word 0xA60200F0\n\t.word 0x9662FFE4\n\t.word 0x260600FC\n\t.word 0x00571021\n\t.word 0xA6420002\n\t.word 0x9662FFE6\n\t.word 0x00C03821\n\t.word 0x00511021\n\t.word 0x0C010379\n\t.word 0xA6420004\n\t.word 0x9663FFEA\n\t.word 0x0040A021\n\t.word 0x00751821\n\t.word 0xA60300F0\n\t.word 0x9663FFEC\n\t.word 0x02402021\n\t.word 0x00771821\n\t.word 0xA6430002\n\t.word 0x9662FFEE\n\t.word 0x3C08801E\n\t.word 0x00511021\n\t.word 0xA6420004\n\t.word 0x8D06BD1C\n\t.word 0x27C50010\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0x9663FFF2\n\t.word 0x0282A021\n\t.word 0x00751821\n\t.word 0xA60300F0\n\t.word 0x9663FFF4\n\t.word 0x02402021\n\t.word 0x00771821\n\t.word 0xA6430002\n\t.word 0x9662FFF6\n\t.word 0x3C08801E\n\t.word 0x00511021\n\t.word 0xA6420004\n\t.word 0x8D06BD1C\n\t.word 0x27C50018\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0x9663FFFA\n\t.word 0x0282A021\n\t.word 0x00751821\n\t.word 0xA60300F0\n\t.word 0x9663FFFC\n\t.word 0x02402021\n\t.word 0x00771821\n\t.word 0xA6430002\n\t.word 0x9662FFFE\n\t.word 0x3C08801E\n\t.word 0x00511021\n\t.word 0xA4820004\n\t.word 0x8D06BD1C\n\t.word 0x27C50020\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0x0282A021\n\t.word 0x03C01821\n\t.word 0x34020009\n\t.word 0xA0620003\n\t.word 0x3C08801E\n\t.word 0x8D03BD1C\n\t.word 0x82620000\n\t.word 0x8C720048\n\t.word 0x00021080\n\t.word 0x02429021\n\t.word 0x8E550000\n\t.word 0x3C022E00\n\t.word 0x02A21025\n\t.word 0xAEC2FFF6\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0x95020008\n\t.word 0x00000000\n\t.word 0xA6C2FFFE\n\t.word 0x9502000C\n\t.word 0x00000000\n\t.word 0xA6C20006\n\t.word 0x95020010\n\t.word 0x00000000\n\t.word 0xA6C2000E\n\t.word 0x95020012\n\t.word 0x00000000\n\t.word 0xA6C20016\n\t.word 0x9502000E\n\t.word 0x00000000\n\t.word 0x34420020\n\t.word 0xA6C20008\n\t.word 0x9502000A\n\t.word 0x02802021\n\t.word 0x06810002\n\t.word 0xA6C20000\n\t.word 0x26840003\n\t.L801A80D0:\n\t.word 0x00042103\n\t.word 0x0C069508\n\t.word 0x03C02821\n\t.word 0x26D60028\n\t.word 0x27DE0028\n\t.L801A80E4:\n\t.word 0x8FA8001C\n\t.word 0x00000000\n\t.word 0x25080044\n\t.L801A80F0:\n\t.word 0xAFA8001C\n\t.word 0x8FA80010\n\t.word 0x26730044\n\t.word 0x2508FFFF\n\t.word 0x1D00FF19\n\t.word 0xAFA80010\n\t.L801A8108:\n\t.word 0x3C02801E\n\t.word 0x8C42BD24\n\t.word 0x00000000\n\t.word 0xAC5E007C\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x450 */

__asm__(".globl func_801A814C\nfunc_801A814C:\n\t.word 0x27BDFFC0\n\t.word 0xAFB70034\n\t.word 0x0080B821\n\t.word 0x3C04801E\n\t.word 0x3C02801E\n\t.word 0x8C83BD1C\n\t.word 0x8C42BD24\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8C7E0088\n\t.word 0x8C630080\n\t.word 0x8C53007C\n\t.word 0x8C750040\n\t.word 0x24630040\n\t.word 0xAFA30010\n\t.word 0x94740008\n\t.word 0x8C760004\n\t.word 0x1A800052\n\t.word 0x00000000\n\t.word 0x26B2000A\n\t.word 0x2670000E\n\t.L801A81BC:\n\t.word 0x83C20000\n\t.word 0x00000000\n\t.word 0x14400046\n\t.word 0x00000000\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAE02FFFA\n\t.word 0x9642FFF8\n\t.word 0x94710004\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C93021\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0xAE020002\n\t.word 0x9642FFFA\n\t.word 0x8E04FFFA\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x94C20004\n\t.word 0x8C660000\n\t.word 0x02228821\n\t.word 0xAE06000A\n\t.word 0x94620004\n\t.word 0x8E050002\n\t.word 0x0C0103A9\n\t.word 0x02228821\n\t.word 0x34020007\n\t.word 0xA2620003\n\t.word 0x3C0A801E\n\t.word 0x8D46BD1C\n\t.word 0x8FAA0010\n\t.word 0x02E02021\n\t.word 0x2545001C\n\t.word 0x0C01027E\n\t.word 0x24C600FC\n\t.word 0x3C0A801E\n\t.word 0x8D42BD1C\n\t.word 0x3C0300FF\n\t.word 0x8C4200FC\n\t.word 0x3463FFFF\n\t.word 0x00434824\n\t.word 0x3C022400\n\t.word 0x01221025\n\t.word 0x3C035555\n\t.word 0xAE02FFF6\n\t.word 0x9642FFFE\n\t.word 0x34635556\n\t.word 0xA602FFFE\n\t.word 0x96420002\n\t.word 0x02230018\n\t.word 0xA6020006\n\t.word 0x9642FFFC\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x96420004\n\t.word 0x02602821\n\t.word 0xA6020008\n\t.word 0x96420000\n\t.word 0x26730020\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0x001117C3\n\t.word 0x00005010\n\t.word 0x01428823\n\t.word 0x0C069508\n\t.word 0x00112103\n\t.L801A82E0:\n\t.word 0x26520010\n\t.word 0x26B50010\n\t.word 0x27DE0001\n\t.word 0x2694FFFF\n\t.word 0x1E80FFB2\n\t.word 0x26F70008\n\t.L801A82F8:\n\t.word 0x8FAA0010\n\t.word 0x00000000\n\t.word 0x9554000A\n\t.word 0x00000000\n\t.word 0x1A800060\n\t.word 0x3C02801E\n\t.word 0x26B2000A\n\t.word 0x2670000E\n\t.L801A8318:\n\t.word 0x83C20000\n\t.word 0x00000000\n\t.word 0x14400053\n\t.word 0x00000000\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAE02FFFA\n\t.word 0x94710004\n\t.word 0x9642FFF8\n\t.word 0x8E04FFFA\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAE020002\n\t.word 0x9642FFFA\n\t.word 0x8E050002\n\t.word 0x94680004\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C93821\n\t.word 0x8CE20000\n\t.word 0x00000000\n\t.word 0xAE02000A\n\t.word 0x9642FFFC\n\t.word 0x8E06000A\n\t.word 0x94E70004\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x8C620000\n\t.word 0x02288821\n\t.word 0xAE020012\n\t.word 0x94620004\n\t.word 0x02278821\n\t.word 0x0C0103A9\n\t.word 0x02228821\n\t.word 0x34020009\n\t.word 0xA2620003\n\t.word 0x3C0A801E\n\t.word 0x8D46BD1C\n\t.word 0x8FAA0010\n\t.word 0x02E02021\n\t.word 0x2545001C\n\t.word 0x0C01027E\n\t.word 0x24C600FC\n\t.word 0x3C0A801E\n\t.word 0x8D42BD1C\n\t.word 0x3C0300FF\n\t.word 0x8C4200FC\n\t.word 0x3463FFFF\n\t.word 0x00434824\n\t.word 0x3C022C00\n\t.word 0x01221025\n\t.word 0xAE02FFF6\n\t.word 0x9642FFFE\n\t.word 0x00000000\n\t.word 0xA602FFFE\n\t.word 0x96420002\n\t.word 0x00000000\n\t.word 0xA6020006\n\t.word 0x96420006\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x96420008\n\t.word 0x00000000\n\t.word 0xA6020016\n\t.word 0x96420004\n\t.word 0x00000000\n\t.word 0xA6020008\n\t.word 0x96420000\n\t.word 0x02202021\n\t.word 0x06210002\n\t.word 0xA6020000\n\t.word 0x26240003\n\t.L801A845C:\n\t.word 0x00042182\n\t.word 0x0C069508\n\t.word 0x02602821\n\t.word 0x26100028\n\t.word 0x26730028\n\t.L801A8470:\n\t.word 0x26520014\n\t.word 0x26B50014\n\t.word 0x27DE0001\n\t.word 0x2694FFFF\n\t.word 0x1E80FFA5\n\t.word 0x26F70008\n\t.word 0x3C02801E\n\t.L801A848C:\n\t.word 0x3C03801E\n\t.word 0x8C44BD24\n\t.word 0x8C63BD1C\n\t.word 0x02E01021\n\t.word 0xAC93007C\n\t.word 0xAC7E0088\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x38C */

void func_801A84D8(void) {
}

void func_801A84E0(void) {
}

void func_801A84E8(void) {
}

void func_801A84F0(void) {
}

void func_801A84F8(void) {
}

void func_801A8500(void) {
}

void func_801A8508(void) {
}

void func_801A8510(void) {
}

void func_801A8518(void) {
}

void func_801A8520(void) {
}

void func_801A8528(void) {
}

void func_801A8530(void) {
}

void func_801A8538(void) {
}

void func_801A8540(void) {
}

void func_801A8548(void) {
}

void func_801A8550(void) {
}

void func_801A8558(void) {
}

void func_801A8560(void) {
}

void func_801A8568(void) {
}

void func_801A8570(void) {
}

void func_801A8578(void) {
}

void func_801A8580(void) {
}

void func_801A8588(void) {
}

void func_801A8590(void) {
}

void func_801A8598(void) {
    extern u8 *D_801DBD38;
    extern s32 D_801DBD3C;
    extern void func_801A1188(s32);
    *(u8 *)(D_801DBD38 + 0x18) = 0;
    *(u16 *)(D_801DBD38 + 0x48) = 0;
    func_801A1188(0x4);
    D_801DBD3C += 2;
}

__asm__(".globl func_801A85DC\nfunc_801A85DC:\n\t.word 0x3C02801E\n\t.word 0x8C43BD38\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L801A8614:\n\t.word 0x3C02801E\n\t.word 0x8C47BD1C\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L801A8648:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L801A8654:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C02801E\n\t.word 0x8C43BD1C\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L801A8674:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L801A8680:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C02801E\n\t.word 0x8C43BD1C\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L801A86A0:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L801A86AC:\n\t.word 0x00042200\n\t.word 0x3C13801E\n\t.word 0x8E62BD24\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C10801E\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E02BD20\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E02BD20\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E62BD24\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L801A87C4:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

void func_801A87E4(void) {
}

void func_801A87EC(void) {
}

void func_801A87F4(void) {
}

void func_801A87FC(void) {
}

void func_801A8804(void) {
extern void *func_801A299C(void);
    extern void func_801A8A90(s32);
    extern u8 *D_801DBD1C;
    extern u8 *D_801DBD38;
    u8 *p = D_801DBD1C, *q = D_801DBD38;
    *(u32 *)(p + 0x48) = 0; *(u32 *)(p + 0x44) = 0; *(u32 *)(p + 0x40) = 0;
    *(u32 *)(p + 0x4C) = *(u32 *)(q + 0xBC);
    func_801A299C();
    func_801A8A90(0);
}

void func_801A884C(void) {
    extern void func_801A2A48();
    extern u8 *D_801DBD1C;
    extern u8 *D_801DBD38;
    u8 *p = D_801DBD1C, *q = D_801DBD38;
    s32 v = *(u32 *)(q + 0xBC);
    *(u32 *)(p + 0x48) = 0; *(u32 *)(p + 0x44) = 0; *(u32 *)(p + 0x40) = 0;
    *(u32 *)(p + 0x4C) = v;
    func_801A2A48();
    func_801A8A90(0);
}

__asm__(".globl func_801A8894\nfunc_801A8894:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E03BD38\n\t.word 0x8E22BD1C\n\t.word 0xAFBF0018\n\t.word 0x8C6300BC\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x0C068B3A\n\t.word 0xAC43004C\n\t.word 0x8E03BD38\n\t.word 0x8E24BD1C\n\t.word 0x94620094\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94620096\n\t.word 0x24840020\n\t.word 0xA4820002\n\t.word 0x94620098\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x946200C2\n\t.word 0x0C06A2A4\n\t.word 0xA4820006\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

extern void SetRotMatrix(void *);
extern void SetTransMatrix(void *);
extern void RotMatrix(void *, void *);
extern void *MulMatrix2(void *, void *);
extern u8 D_801DBEC8[];

void func_801A891C(void) {
    u8 *rot;
    s32 value;

    SetRotMatrix(&D_801DBEC8);
    SetTransMatrix(&D_801DBEC8);
    gte_ldv0(D_801DBD38 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    rot = D_801DBD1C + 0x20;
    RotMatrix(D_801DBD38 + 0x8C, rot);
    MulMatrix2(&D_801DBEC8, rot);
    SetRotMatrix(rot);
    value = *(s32 *)(D_801DBD38 + 0xB8);
    *(s32 *)(D_801DBD1C + 0x48) = value;
    *(s32 *)(D_801DBD1C + 0x44) = value;
    *(s32 *)(D_801DBD1C + 0x40) = value;
    *(s32 *)(D_801DBD1C + 0x4C) = *(s32 *)(D_801DBD38 + 0xBC);
    func_801A8A90(0);
}

__asm__(".globl func_801A8A00\nfunc_801A8A00:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E22BD38\n\t.word 0x8E05BD1C\n\t.word 0xAFBF0018\n\t.word 0x9443008C\n\t.word 0x00003821\n\t.word 0xA4A30090\n\t.word 0x9443008E\n\t.word 0x24A50090\n\t.word 0xA4A00004\n\t.word 0xA4A30002\n\t.word 0x84460090\n\t.word 0x24440094\n\t.word 0x0C068BC8\n\t.word 0x00063100\n\t.word 0x8E02BD1C\n\t.word 0x8E23BD38\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x8C6300BC\n\t.word 0x00002021\n\t.word 0x0C06A2A4\n\t.word 0xAC43004C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_801A8A88(void) {
}

__asm__(".globl func_801A8A90\nfunc_801A8A90:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C14801E\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x8C47BD24\n\t.word 0x8E84BD1C\n\t.word 0x8C65BD38\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801E\n\t.word 0x8CA300CC\n\t.word 0x8C42BD20\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0685BF\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0685BF\n\t.word 0x00409021\n\t.word 0x8E84BD1C\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C07801E\n\t.word 0x8CE7BD1C\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L801A8C84:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L801A8D08:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E83BD1C\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L801A8D50:\n\t.word 0x85840000\n\t.word 0x8DA2BD1C\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A8D80:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA6BD1C\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A8DB8:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A8DEC:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L801A8E14:\n\t.word 0x1260003F\n\t.word 0x3C02801E\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C02801E\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A8E68:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0806A3A2\n\t.word 0xA4A4FFFE\n\t.L801A8E84:\n\t.word 0xA4A3FFFE\n\t.L801A8E88:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x0806A3C5\n\t.word 0x3C02801E\n\t.L801A8EB8:\n\t.word 0x19200016\n\t.word 0x3C02801E\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A8EC8:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0806A3BA\n\t.word 0xA4A4FFFE\n\t.L801A8EE4:\n\t.word 0xA4A3FFFE\n\t.L801A8EE8:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L801A8F10:\n\t.word 0x3C02801E\n\t.L801A8F14:\n\t.word 0x8C42BD1C\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C07801E\n\t.word 0x8CE7BD1C\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A8F84:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x0806A3F7\n\t.word 0x004E1020\n\t.L801A8FD0:\n\t.word 0x0806A3F7\n\t.word 0x01C01021\n\t.L801A8FD8:\n\t.word 0x00021083\n\t.L801A8FDC:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x0806A474\n\t.word 0x3C02801E\n\t.L801A8FFC:\n\t.word 0x3C07801E\n\t.word 0x8CE7BD1C\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A902C:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x0806A422\n\t.word 0x35080002\n\t.L801A9084:\n\t.word 0x35080008\n\t.L801A9088:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x0806A42A\n\t.word 0x35080001\n\t.L801A90A4:\n\t.word 0x35080004\n\t.L801A90A8:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x0806A435\n\t.word 0x004E1020\n\t.L801A90C8:\n\t.word 0x0806A435\n\t.word 0x01C01021\n\t.L801A90D0:\n\t.word 0x00021083\n\t.L801A90D4:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x0806A474\n\t.word 0x3C02801E\n\t.L801A90EC:\n\t.word 0x3C07801E\n\t.word 0x8CE7BD1C\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A9128:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x0806A46D\n\t.word 0x004E1020\n\t.L801A91A8:\n\t.word 0x0806A46D\n\t.word 0x01C01021\n\t.L801A91B0:\n\t.word 0x00021083\n\t.L801A91B4:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C02801E\n\t.L801A91D0:\n\t.word 0x8C42BD38\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C02801E\n\t.word 0x8C44BD1C\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C07801E\n\t.word 0x8CE7BD1C\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L801A922C:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L801A9254:\n\t.word 0x3C10801E\n\t.word 0x8E04BD1C\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C03801E\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x2442391C\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L801A92D4:\n\t.word 0x10400002\n\t.word 0x3C03801B\n\t.word 0x24A50028\n\t.L801A92E0:\n\t.word 0x2463382C\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E03BD1C\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x0806A495\n\t.word 0xAC62006C\n\t.L801A9310:\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x8C63BD24\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

void func_801A934C(void) {
}

void func_801A9354(void) {
}

void func_801A935C(void) {
}

void func_801A9364(void) {
}

void func_801A936C(void) {
}

void func_801A9374(void) {
}

void func_801A937C(void) {
}

__asm__(".globl func_801A9384\nfunc_801A9384:\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06A840\n\t.word 0x00000000\n\t.word 0x3C0F801E\n\t.word 0x8DEFBD1C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A93CC:\n\t.word 0x8DE2007C\n\t.word 0x95C9000C\n\t.word 0x95CA000E\n\t.word 0x95CB0010\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60010\n\t.word 0xACA70018\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440003E\n\t.L801A942C:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020035\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010008\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3000\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50024\n\t.L801A9524:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA8\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C4 */

__asm__(".globl func_801A9548\nfunc_801A9548:\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06A840\n\t.word 0x00000000\n\t.word 0x3C0F801E\n\t.word 0x8DEFBD1C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A9590:\n\t.word 0x8DE2007C\n\t.word 0x95C9000A\n\t.word 0x95CA000C\n\t.word 0x95CB000E\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400042\n\t.L801A95F0:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020039\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60012\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20010\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0x3C0A2400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L801A96F8:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA4\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801A971C\nfunc_801A971C:\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06A840\n\t.word 0x00000000\n\t.word 0x3C0F801E\n\t.word 0x8DEFBD1C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A9764:\n\t.word 0x8DE2007C\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70014\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440004A\n\t.L801A97C4:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020041\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C6001A\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20018\n\t.word 0x95C6000C\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000E\n\t.word 0x95C80010\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0x3C0A3400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L801A98EC:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF9C\n\t.word 0x25CE001C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A9910(void) {
}

void func_801A9918(void) {
}

void func_801A9920(void) {
}

void func_801A9928(void) {
}

void func_801A9930(void) {
}

void func_801A9938(void) {
}

__asm__(".globl func_801A9940\nfunc_801A9940:\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06A840\n\t.word 0x00000000\n\t.word 0x3C0F801E\n\t.word 0x8DEFBD1C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A9988:\n\t.word 0x8DE2007C\n\t.word 0x95C80004\n\t.word 0x95C90006\n\t.word 0x95CA0008\n\t.word 0x95CB000A\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40014\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA7001C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440002F\n\t.L801A99F8:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020025\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A2800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x8DE70050\n\t.word 0xE8B6000C\n\t.word 0xACA70004\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L801A9AB4:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB3\n\t.word 0x25CE000C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x198 */

__asm__(".globl func_801A9AD8\nfunc_801A9AD8:\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06A840\n\t.word 0x00000000\n\t.word 0x3C0F801E\n\t.word 0x8DEFBD1C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A9B20:\n\t.word 0x8DE2007C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40018\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA70028\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801A9B90:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000A\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5002C\n\t.L801A9C94:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA1\n\t.word 0x25CE0018\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

__asm__(".globl func_801A9CB8\nfunc_801A9CB8:\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06A840\n\t.word 0x00000000\n\t.word 0x3C0F801E\n\t.word 0x8DEFBD1C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A9D00:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801A9D70:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60016\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20014\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x95C9000A\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0x3C0A2C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xE8B60004\n\t.word 0x24A50028\n\t.L801A9E74:\n\t.word 0x25CE0018\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA0\n\t.word 0x00000000\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E4 */

__asm__(".globl func_801A9E9C\nfunc_801A9E9C:\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06A840\n\t.word 0x00000000\n\t.word 0x3C0F801E\n\t.word 0x8DEFBD1C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A9EE4:\n\t.word 0x8DE2007C\n\t.word 0x95C80018\n\t.word 0x95C9001A\n\t.word 0x95CA001C\n\t.word 0x95CB001E\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40014\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA7002C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400054\n\t.L801A9F54:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x1402004A\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000C\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60022\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20020\n\t.word 0x95C60010\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70012\n\t.word 0x95C80014\n\t.word 0x95C90016\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0xA4A90030\n\t.word 0x3C0A3C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60028\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50034\n\t.L801AA0A4:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF8E\n\t.word 0x25CE0024\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

void func_801AA0C8(void) {
}

void func_801AA0D0(void) {
}

void func_801AA0D8(void) {
}

void func_801AA0E0(void) {
}

void func_801AA0E8(void) {
}

void func_801AA0F0(void) {
}

void func_801AA0F8(void) {
}

extern void SetLightMatrix(void *);
extern void SetColorMatrix(void *);
extern void SetBackColor(s32, s32, s32);

void func_801AA100(s32 arg0) {
    extern u8 *D_801DBD1C;
    *(s32 *)(D_801DBD1C + 0xE0) = 0x1000;
    *(s32 *)(D_801DBD1C + 0xE4) = 0x10000000;
    *(s32 *)(D_801DBD1C + 0xE8) = 0;
    *(s32 *)(D_801DBD1C + 0xEC) = 0x1000;
    *(s32 *)(D_801DBD1C + 0xF0) = 0;
    SetLightMatrix(D_801DBD1C + 0xE0);

    *(s32 *)(D_801DBD1C + 0xE0) = (arg0 & 0xFF) << 5;
    *(s32 *)(D_801DBD1C + 0xE4) = (arg0 & 0xFF00) << 13;
    *(s32 *)(D_801DBD1C + 0xEC) = ((u32)arg0 >> 11) & 0x1FE0;
    SetColorMatrix(D_801DBD1C + 0xE0);

    SetBackColor(0, 0, 0);

    *(s32 *)(D_801DBD1C + 0xE0) = 0x10001000;
    *(s32 *)(D_801DBD1C + 0xE4) = 0x1000;
    gte_ldv0(D_801DBD1C + 0xE0);
}

void func_801AA1C0(void) {
}

void func_801AA1C8(void) {
}

void func_801AA1D0(void) {
}

void func_801AA1D8(void) {
}

void func_801AA1E0(void) {
}

void func_801AA1E8(void) {
}

void func_801AA1F0(void) {
}

void func_801AA1F8(void) {
}

void func_801AA200(void) {
}

void func_801AA208(void) {
}

void func_801AA210(void) {
}

void func_801AA218(void) {
}

void func_801AA220(void) {
}

void func_801AA228(void) {
}

void func_801AA230(void) {
}

void func_801AA238(void) {
    void SetRotMatrix(void *);
    extern u8 * D_801DBD38;
    extern u8 D_801DC888;
    u8 *p;
    u8 *base;

    p = D_801DBD38;
    base = &D_801DC888;
    SetRotMatrix(base + (((*(u8 *)(p + 0xDE)) & 3) << 5));
}

extern u8 D_801DC888[];
void func_801AA274(void) {
    u8 *base;
    u8 *dst;
    s32 i;
    s32 scale;

    base = D_801DC888;
    base += (*(u8 *)(D_801DBD38 + 0xDE) & 3) << 5;
    dst = D_801DBD1C + 0xD0;
    for (i = 0; i < 0x14; i += 4) {
        *(s32 *)(dst + i) = *(s32 *)(base + i);
    }
    scale = *(s32 *)(D_801DBD38 + 0xB8) << 4;
    *(s32 *)(D_801DBD1C + 0xF8) = scale;
    *(s32 *)(D_801DBD1C + 0xF4) = scale;
    *(s32 *)(D_801DBD1C + 0xF0) = scale;
    ScaleMatrix((void *)dst, (void *)(D_801DBD1C + 0xF0));
    SetRotMatrix((void *)dst);
}

void func_801AA31C(void) {
}

void func_801AA324(void) {
}

void func_801AA32C(void) {
}

extern void RotMatrix3(void *, void *, void *) __asm__("RotMatrix");

void func_801AA334(void) {
    u8 *temp_s2 = D_801DBD1C;
    u8 *temp_a0 = temp_s2 + 0xC0;
    void *temp_s0 = func_801A13B4(*(u16 *)(D_801DBD38 + 0x9C));
    u8 *new_var;
    u8 *temp_s1;

    new_var = D_801DBD1C;
    *(s32 *)(temp_a0 + 0x10) = *(s16 *)(D_801DBD38 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x14) = *(s16 *)(D_801DBD38 + 0x8E) * 0x10;
    temp_s1 = new_var + 0xE0;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(u16 *)(temp_s2 + 0xC0) = 0x400;
    *(u16 *)(temp_a0 + 0x2) = 0;
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801DBD38 + 0x90);
    RotMatrix3(temp_a0, temp_s1, D_801DBD38);
    MulMatrix2(temp_s0, temp_s1);
    ScaleMatrix(temp_s1, temp_s2 + 0xD0);
    SetRotMatrix(temp_s1);
}

void func_801AA3F0(void) {
    void *func_801A1440(u8 *, s32, u8 *);
    s32 v1, v3;
    void *temp_v0;
    void *temp_v0_2;
    u8 *temp_a0;
    u8 *temp_s1;

    temp_s1 = D_801DBD1C;
    temp_v0 = func_801A13B4(*(u16 *)(D_801DBD38 + 0x9C));
    temp_a0 = temp_s1 + 0x20;
    v1 = *(s16 *)(D_801DBD38 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x10) = v1;
    v3 = *(s16 *)(D_801DBD38 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(s32 *)(temp_a0 + 0x14) = v3;
    *(u16 *)(temp_s1 + 0x20) = 0;
    *(u16 *)(temp_a0 + 0x2) = *(u16 *)(D_801DBD38 + 0x8E);
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801DBD38 + 0x90);
    temp_v0_2 = func_801A1440(temp_a0, 1, D_801DBD38);
    MulMatrix2(temp_v0, temp_v0_2);
    ScaleMatrix(temp_v0_2, temp_s1 + 0x30);
    SetRotMatrix(temp_v0_2);
}

__asm__(".globl func_801AA4A4\nfunc_801AA4A4:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801E\n\t.word 0x8C45BD38\n\t.word 0x3C02801E\n\t.word 0xAFB10014\n\t.word 0x8C51BD1C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x84A3008C\n\t.word 0x262400C0\n\t.word 0x00039100\n\t.word 0xAC920010\n\t.word 0x84A3008E\n\t.word 0x24021000\n\t.word 0xAC820018\n\t.word 0x00039100\n\t.word 0xAC920014\n\t.word 0xA62000C0\n\t.word 0xA4800002\n\t.word 0x94A20090\n\t.word 0x263000E0\n\t.word 0xA4820004\n\t.word 0x90A300DE\n\t.word 0x02002821\n\t.word 0x3C02801E\n\t.word 0x2442C888\n\t.word 0x30630003\n\t.word 0x00031940\n\t.word 0x0C0103F9\n\t.word 0x00629021\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010159\n\t.word 0x262500D0\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_801AA55C\nfunc_801AA55C:\n\t.word 0x3C07801E\n\t.word 0x8CE2BD20\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801E\n\t.word 0x3C02801E\n\t.word 0x8C45BD38\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE2BD20\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C06843B\n\t.word 0x00000000\n\t.word 0x3C02801E\n\t.word 0x8C43BD1C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x0806A9C8\n\t.word 0xAC620000\n\t.L801AA638:\n\t.word 0x14820005\n\t.word 0x3C02801E\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L801AA64C:\n\t.word 0x3C02801E\n\t.L801AA650:\n\t.word 0x8C43BD38\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C11801E\n\t.L801AA660:\n\t.word 0x8E22BD38\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E23BD38\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801B\n\t.word 0x24633930\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801E\n\t.word 0x8E23BD38\n\t.word 0x8C44BD1C\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C06A9CE\n\t.word 0xAC82009C\n\t.L801AA720:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_801AA738\nfunc_801AA738:\n\t.word 0x3C04801E\n\t.word 0x3C02801E\n\t.word 0x8C83BD1C\n\t.word 0x8C42BD24\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C10801E\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L801AA78C:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F02BD1C\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x0806AA00\n\t.word 0x00591025\n\t.L801AA7B0:\n\t.word 0x8E03BD38\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F02BD1C\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x0806AA00\n\t.word 0x00591025\n\t.L801AA7E0:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L801AA800:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L801AA860:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L801AA8B0:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F02BD1C\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F02BD1C\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F08BD1C\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E02BD38\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x0806AA8A\n\t.word 0x3045FFFF\n\t.L801AAA1C:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L801AAA28:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x0806AA9B\n\t.word 0x256B0028\n\t.L801AAA50:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L801AAA6C:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L801AAA7C:\n\t.word 0x3C02801E\n\t.word 0x8C42BD24\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

void func_801AAA9C(void) {
}

void func_801AAAA4(void) {
}

__asm__(".globl func_801AAAAC\nfunc_801AAAAC:\n\t.word 0x3C02801E\n\t.word 0x8C42BD3C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84500002\n\t.word 0x00000000\n\t.word 0x00102080\n\t.word 0x00902021\n\t.word 0x00042100\n\t.word 0x0C068581\n\t.word 0x24840010\n\t.word 0x00401821\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x24640010\n\t.word 0xAC4300B8\n\t.word 0xA4700000\n\t.word 0xA4600002\n\t.word 0xA4600004\n\t.word 0x1A00000A\n\t.word 0xA4600006\n\t.word 0x24620014\n\t.L801AAB08:\n\t.word 0xA4800000\n\t.word 0xAC400004\n\t.word 0xAC40002C\n\t.word 0xAC400000\n\t.word 0x24420050\n\t.word 0x2610FFFF\n\t.word 0x1E00FFF9\n\t.word 0x24840050\n\t.L801AAB28:\n\t.word 0x0C068462\n\t.word 0x24040006\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62BD3C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801AAB58\nfunc_801AAB58:\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C10801E\n\t.word 0x8E02BD3C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C63BD24\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C03801E\n\t.word 0x8E02BD3C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806AAF3\n\t.word 0xAE02BD3C\n\t.L801AABC4:\n\t.word 0x3C02801E\n\t.word 0x8C48BD38\n\t.L801AABCC:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AABF4:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AAC0C:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C02801E\n\t.word 0x8C42BD3C\n\t.word 0x3C03801E\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C63BD1C\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L801AAC6C:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C02801E\n\t.word 0x8C43BD38\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C03801E\n\t.L801AACEC:\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62BD3C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801AAD10\nfunc_801AAD10:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C14801E\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E82BD20\n\t.word 0x8E23BD1C\n\t.word 0x8E04BD38\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8E23BD1C\n\t.word 0x8E04BD38\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C15801E\n\t.word 0x3C02801B\n\t.word 0x2456395C\n\t.word 0x24B10058\n\t.L801AADCC:\n\t.word 0x8E43BD1C\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E82BD20\n\t.word 0xAEB0BD3C\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806AC25\n\t.word 0x00000000\n\t.L801AAE38:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x0806ABB5\n\t.word 0xA630FFBA\n\t.L801AAE5C:\n\t.word 0x8EA2BD3C\n\t.word 0x3C03801B\n\t.word 0x84500000\n\t.word 0x8E82BD20\n\t.word 0x24633970\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E84BD20\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E42BD1C\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA3BD3C\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L801AAED4:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801AAF90:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801AAF9C:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801AAFBC:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801AAFC8:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801AAFE8:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801AAFF4:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E42BD1C\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L801AB030:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L801AB078:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L801AB090:\n\t.word 0xAE22FFC0\n\t.L801AB094:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E42BD1C\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E42BD1C\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E42BD1C\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801E\n\t.word 0x2484C888\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L801AB13C:\n\t.word 0x8E43BD1C\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C06A9CE\n\t.word 0xAC62009C\n\t.L801AB170:\n\t.word 0x8E43BD1C\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L801AB190:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

__asm__(".globl func_801AB1BC\nfunc_801AB1BC:\n\t.word 0x3C02801E\n\t.word 0x8C43BD1C\n\t.word 0x00000000\n\t.word 0x8C650044\n\t.word 0x00000000\n\t.word 0x8CA20014\n\t.word 0x94640038\n\t.word 0x00021203\n\t.word 0x00441023\n\t.word 0xA46200A0\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA46200A2\n\t.word 0x8CA2001C\n\t.word 0x9464003C\n\t.word 0x00021203\n\t.word 0x00441023\n\t.word 0x03E00008\n\t.word 0xA46200A4"); /* 0x50 */

extern u8 *D_801DBD1C__state __asm__("D_801DBD1C");
extern s32 func_801AB20C_rcos(s32) __asm__("rcos");
extern s32 func_801AB20C_rsin(s32) __asm__("rsin");

void func_801AB20C(void) {
    u8 *q = *(u8 **)(D_801DBD1C__state + 0x44);
    s32 angle = (*(s32 *)(q + 0x1C) >> 4) & 0xFFF;
    s32 scale = *(s32 *)(q + 0x14) >> 4;
    s32 cos = (func_801AB20C_rcos(angle) * scale) >> 16;
    s32 sin = (func_801AB20C_rsin(angle) * scale) >> 16;

    *(u16 *)(D_801DBD1C__state + 0xA0) = (*(u16 *)(q + 0x42) + sin) - *(u16 *)(D_801DBD1C__state + 0x38);
    *(u16 *)(D_801DBD1C__state + 0xA2) = *(u16 *)(q + 0x44) + (*(s32 *)(q + 0x18) >> 8);
    *(u16 *)(D_801DBD1C__state + 0xA4) = (*(u16 *)(q + 0x46) + cos) - *(u16 *)(D_801DBD1C__state + 0x3C);
}

__asm__(".globl func_801AB2D0\nfunc_801AB2D0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801E\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x8E43BD1C\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E43BD1C\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB38C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB3A4:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E44BD1C\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB410:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB428:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E44BD1C\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 * D_801DBD1C;
extern u8 * D_801DBD20;
extern s32 D_801DBD3C;
void func_801AB484(void) {
    u8 *a;
    u8 *b;
    u8 *v;
    u16 x;
    a = D_801DBD1C;
    b = D_801DBD20;
    v = *(u8 **)(a + 0x44);
    *(u16 *)(v + 0) = 0;
    x = *(u16 *)(a + 0x24);
    D_801DBD3C = 0;
    *(u16 *)(b + 0x3E) = x;
    *(u32 *)(v + 0x30) = 0;
    *(u32 *)(v + 0x8) = 0;
}

extern u8 *D_801DBD20;
extern s32 D_801DBD3C;
void func_801AB4BC(void) {
    u8 *p = D_801DBD20;
    u16 v = *(u16 *)(p + 0x4A);
    D_801DBD3C += 2;
    *(u16 *)(p + 0x3E) = (v >> 8) << 7;
}

extern s32 D_801DBD3C;
void func_801AB4E8(void) {
    D_801DBD3C += *(s16 *)(D_801DBD3C + 0x2);
}


__asm__(".globl func_801AB508\nfunc_801AB508:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x3C03801E\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9444004A\n\t.word 0x8C62BD1C\n\t.word 0x00000000\n\t.word 0x8C500044\n\t.word 0x0C06859D\n\t.word 0x00042202\n\t.word 0x000211C0\n\t.word 0x3C05801E\n\t.word 0x8CA4BD3C\n\t.word 0x96030002\n\t.word 0x24840002\n\t.word 0xACA4BD3C\n\t.word 0x00621821\n\t.word 0xA6030002\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801AB56C\nfunc_801AB56C:\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x00000000\n\t.word 0x9448004A\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x31030300\n\t.word 0x8C440044\n\t.word 0x14600005\n\t.word 0x24020100\n\t.word 0x24830010\n\t.word 0x24070004\n\t.word 0x0806AD6E\n\t.word 0x24090008\n\t.L801AB5A4:\n\t.word 0x14620002\n\t.word 0x24830028\n\t.word 0x24830020\n\t.L801AB5B0:\n\t.word 0x24070002\n\t.word 0x00004821\n\t.L801AB5B8:\n\t.word 0x3C02801E\n\t.word 0x8C42BD3C\n\t.word 0x00002821\n\t.word 0x00075080\n\t.word 0x11400016\n\t.word 0x24460002\n\t.word 0x240C7654\n\t.word 0x240B0002\n\t.word 0x00602021\n\t.L801AB5DC:\n\t.word 0x00081400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x84C30000\n\t.word 0x00000000\n\t.word 0x106C0006\n\t.word 0x00000000\n\t.word 0x10EB0003\n\t.word 0x01231004\n\t.word 0x0806AD83\n\t.word 0xAC820000\n\t.L801AB608:\n\t.word 0xA4820000\n\t.L801AB60C:\n\t.word 0x24C60002\n\t.L801AB610:\n\t.word 0x00084040\n\t.word 0x00A72821\n\t.word 0x00AA102A\n\t.word 0x1440FFEF\n\t.word 0x00872021\n\t.L801AB624:\n\t.word 0x3C02801E\n\t.word 0x03E00008\n\t.word 0xAC46BD3C"); /* 0xC4 */

__asm__(".globl func_801AB630\nfunc_801AB630:\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x32840300\n\t.word 0x8C430044\n\t.word 0x14800005\n\t.word 0x24020100\n\t.word 0x24630010\n\t.word 0x24130004\n\t.word 0x0806ADAA\n\t.word 0x24150008\n\t.L801AB68C:\n\t.word 0x14820003\n\t.word 0x00000000\n\t.word 0x0806ADA8\n\t.word 0x24630020\n\t.L801AB69C:\n\t.word 0x24630028\n\t.L801AB6A0:\n\t.word 0x24130002\n\t.word 0x0000A821\n\t.L801AB6A8:\n\t.word 0x3C02801E\n\t.word 0x8C42BD3C\n\t.word 0x00008821\n\t.word 0x0013B080\n\t.word 0x12C0001D\n\t.word 0x24520002\n\t.word 0x24170002\n\t.word 0x00608021\n\t.L801AB6C8:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x1080000E\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x12770006\n\t.word 0x00402021\n\t.word 0x8E020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0x0806ADC6\n\t.word 0xAE020000\n\t.L801AB708:\n\t.word 0x96020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.L801AB718:\n\t.word 0x26520002\n\t.L801AB71C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0236102A\n\t.word 0x1440FFE7\n\t.word 0x02138021\n\t.L801AB730:\n\t.word 0x3C02801E\n\t.word 0xAC52BD3C\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x138 */

__asm__(".globl func_801AB768\nfunc_801AB768:\n\t.word 0x00002821\n\t.word 0x3C02801E\n\t.word 0x24097654\n\t.word 0x8C42BD3C\n\t.word 0x3C03801E\n\t.word 0x24460002\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x8C63BD20\n\t.word 0x8C420044\n\t.word 0x9467004A\n\t.word 0x24480010\n\t.L801AB798:\n\t.word 0x00071400\n\t.word 0x0441000A\n\t.word 0x00000000\n\t.word 0x84C40000\n\t.word 0x00000000\n\t.word 0x10890005\n\t.word 0x01051021\n\t.word 0x8C430000\n\t.word 0x00042200\n\t.word 0x00641821\n\t.word 0xAC430000\n\t.L801AB7C4:\n\t.word 0x24C60002\n\t.L801AB7C8:\n\t.word 0x24A50004\n\t.word 0x28A20010\n\t.word 0x1440FFF1\n\t.word 0x00073840\n\t.word 0x3C02801E\n\t.word 0x03E00008\n\t.word 0xAC46BD3C"); /* 0x7C */

extern void (*D_801B395C[])(void);
extern void func_800C00D8(u8 *, s32);
extern void func_800BFE1C(void *);

void func_801AB7E4(void) {
    u8 *p;
    s32 idx;
    u16 v;

    p = *(u8 **)(D_801DBD1C + 0x44);
    idx = *(s8 *)(p + 0x37);
    *(u16 *)(p + 0x42) = 0;
    *(u16 *)(p + 0x44) = 0;
    *(u16 *)(p + 0x46) = 0;
    D_801B395C[idx]();
    *(u16 *)(p + 0x42) = *(u16 *)(D_801DBD1C + 0xA0) + *(u16 *)(D_801DBD1C + 0x38);
    *(u16 *)(p + 0x44) = *(u16 *)(D_801DBD1C + 0xA2);
    v = *(u16 *)(D_801DBD1C + 0xA4) + *(u16 *)(D_801DBD1C + 0x3C);
    D_801DBD3C += 2;
    *(u16 *)(p + 0x46) = v;
}

extern u8 *D_801DBD1C;
void func_801AB88C(void) {
    *(u8*)(*(u8**)(D_801DBD1C + 0x44) + 0x37) = 2;
    D_801DBD3C += 2;
}

extern u8 * D_801DBD1C;
extern s32 D_801DBD3C;
extern u8 * D_801DBD38;
void func_801AB8BC(void) {
    u16 v;
    s32 rv;
    s32 cv;
    *(u8 *)(*(u8 **)(((s32)D_801DBD1C) + 0x44) + 0x37) = 3;
    cv = D_801DBD3C;
    rv = ((s32)D_801DBD38);
    v = *(u16 *)((u8 *)cv + 2);
    D_801DBD3C = cv + 4;
    *(u16 *)((u8 *)rv + 0xB6) = v;
}

__asm__(".globl func_801AB8F4\nfunc_801AB8F4:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801E\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0x8C42BD20\n\t.word 0x8E23BD1C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9445004A\n\t.word 0x8C700044\n\t.word 0x30A200FF\n\t.word 0x2442FFF9\n\t.word 0x00052202\n\t.word 0x0C0685DA\n\t.word 0xA202004A\n\t.word 0x8E24BD1C\n\t.word 0x00000000\n\t.word 0x8C8300FC\n\t.word 0x00402821\n\t.word 0xAE050008\n\t.word 0xAE05000C\n\t.word 0xAE03004C\n\t.word 0x8CA50000\n\t.word 0x8C8200FC\n\t.word 0x3C04801E\n\t.word 0x00A21021\n\t.word 0xAE020030\n\t.word 0x3C02801E\n\t.word 0x8C43BD38\n\t.word 0x8C82BD3C\n\t.word 0x946300CA\n\t.word 0x24420002\n\t.word 0xAC82BD3C\n\t.word 0xA6030034\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

void func_801AB994(void) {
    u8 *child = *(u8 **)(D_801DBD1C + 0x44);
    int v;
    child[0x38] = *(u16 *)(D_801DBD20 + 0x4A) >> 8;
    v = *(u16 *)(D_801DBD3C + 2);
    child[0x39] = v;
    child[0x3A] = v >> 8;
    D_801DBD3C += 4;
}

void func_801AB9E8(void) {
    u8 *child = *(u8 **)(D_801DBD1C + 0x44);
    int v;
    child[0x3C] = *(u16 *)(D_801DBD20 + 0x4A) >> 8;
    v = *(u16 *)(D_801DBD3C + 2);
    child[0x3D] = v;
    child[0x3E] = v >> 8;
    D_801DBD3C += 4;
}

__asm__(".globl func_801ABA3C\nfunc_801ABA3C:\n\t.word 0x27BDFFE0\n\t.word 0x3C03801E\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0x8E22BD3C\n\t.word 0x8C63BD1C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x84460094\n\t.word 0x8E040014\n\t.word 0x84470098\n\t.word 0x8E05001C\n\t.word 0x00063200\n\t.word 0x0C068865\n\t.word 0x00073A00\n\t.word 0x8E23BD3C\n\t.word 0x00021100\n\t.word 0xAE02001C\n\t.word 0x24630004\n\t.word 0xAE23BD3C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801ABAB4(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801DBD3C;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

__asm__(".globl func_801ABB10\nfunc_801ABB10:\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022202\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x30830080\n\t.word 0x8C500044\n\t.word 0x10600004\n\t.word 0x00000000\n\t.word 0x0C0685B3\n\t.word 0x3084007F\n\t.word 0x00402021\n\t.L801ABB54:\n\t.word 0x8E03000C\n\t.word 0x000410C0\n\t.word 0x00621821\n\t.word 0xAE030008\n\t.word 0x8C640000\n\t.word 0x8E02004C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x3C04801E\n\t.word 0xAE020030\n\t.word 0x8C82BD3C\n\t.word 0x94630004\n\t.word 0x24420002\n\t.word 0xAC82BD3C\n\t.word 0xA6030034\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801ABBA4\nfunc_801ABBA4:\n\t.word 0x3C04801E\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x8C84BD1C\n\t.word 0x24420002\n\t.word 0xAC62BD3C\n\t.word 0x8C830044\n\t.word 0x24027F80\n\t.word 0x03E00008\n\t.word 0xA4620034"); /* 0x28 */

__asm__(".globl func_801ABBCC\nfunc_801ABBCC:\n\t.word 0x3C02801E\n\t.word 0x8C42BD3C\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00009821\n\t.word 0x24520094\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x8C63BD1C\n\t.word 0x9442004A\n\t.word 0x8C630044\n\t.word 0x00028840\n\t.word 0x24700014\n\t.L801ABC1C:\n\t.word 0x00111400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x10800007\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x8E030000\n\t.word 0x00021200\n\t.word 0x00621821\n\t.word 0xAE030000\n\t.L801ABC50:\n\t.word 0x26100004\n\t.word 0x26520002\n\t.word 0x26730001\n\t.word 0x2A620003\n\t.word 0x1440FFEE\n\t.word 0x00118840\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62BD3C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

__asm__(".globl func_801ABC9C\nfunc_801ABC9C:\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9450004A\n\t.word 0x8E22BD1C\n\t.word 0x00108202\n\t.word 0x8C520044\n\t.word 0x0C0686C5\n\t.word 0x02002021\n\t.word 0x8E22BD1C\n\t.word 0x00000000\n\t.word 0x944200FC\n\t.word 0x02002021\n\t.word 0x0C0686E3\n\t.word 0xA6420040\n\t.word 0x3C04801E\n\t.word 0x8C83BD3C\n\t.word 0xA6420048\n\t.word 0x24630002\n\t.word 0xAC83BD3C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_801ABD1C\nfunc_801ABD1C:\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x8C42BD3C\n\t.word 0x8C63BD1C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C63BD20\n\t.word 0x00402021\n\t.word 0x8462004A\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x24860094\n\t.word 0x26070010\n\t.word 0x0806AF60\n\t.word 0x2486008C\n\t.L801ABD78:\n\t.word 0x26070014\n\t.word 0x00052840\n\t.L801ABD80:\n\t.word 0x00002021\n\t.L801ABD84:\n\t.word 0x00051400\n\t.word 0x04410005\n\t.word 0x00E41821\n\t.word 0x84C20000\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xAC620000\n\t.L801ABDA0:\n\t.word 0x24C60002\n\t.word 0x24840004\n\t.word 0x28820010\n\t.word 0x1440FFF5\n\t.word 0x00052840\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62BD3C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_801ABDDC\nfunc_801ABDDC:\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x8C42BD3C\n\t.word 0x8C63BD1C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C068477\n\t.word 0x26100022\n\t.word 0x3C03801E\n\t.word 0x8C63BD20\n\t.word 0x24460094\n\t.word 0x9462004A\n\t.word 0x00002021\n\t.word 0x00022840\n\t.L801ABE20:\n\t.word 0x00051400\n\t.word 0x04410004\n\t.word 0x00C41021\n\t.word 0x84430000\n\t.word 0x02041021\n\t.word 0xA4430000\n\t.L801ABE38:\n\t.word 0x24840002\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x00052840\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62BD3C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801ABE70(void) {
}

__asm__(".globl func_801ABE78\nfunc_801ABE78:\n\t.word 0x3C05801E\n\t.word 0x3C06801E\n\t.word 0x8CA3BD1C\n\t.word 0x8CC2BD24\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C04801E\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x2496BDC8\n\t.word 0x00561021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x10620098\n\t.word 0x3C1E801E\n\t.word 0x00A09821\n\t.word 0x3C15801E\n\t.word 0x00C0A021\n\t.word 0x3C02801B\n\t.word 0x245739D0\n\t.L801ABEF4:\n\t.word 0x8E62BD1C\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8FC3BD20\n\t.word 0x02C21021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8FC5BD20\n\t.word 0x8E82BD24\n\t.word 0x90A30042\n\t.word 0x8C420090\n\t.word 0x8CA40038\n\t.word 0x00031A00\n\t.word 0x00621821\n\t.word 0x94620048\n\t.word 0xAEA3BD38\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0xACA2004C\n\t.word 0x807200E1\n\t.word 0x00000000\n\t.word 0x12400041\n\t.word 0x3C02801E\n\t.word 0x2451C748\n\t.word 0x3243000F\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00518821\n\t.word 0x0C0101C1\n\t.word 0x26240020\n\t.word 0x8E240040\n\t.word 0x8E250044\n\t.word 0x8E260048\n\t.word 0x0C010221\n\t.word 0x00000000\n\t.word 0x8EA3BD38\n\t.word 0x00000000\n\t.word 0x906200CC\n\t.word 0x8E65BD1C\n\t.word 0x00021140\n\t.word 0xACA20080\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0x3042FF00\n\t.word 0x000210C3\n\t.word 0xACA20084\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0x000212C2\n\t.word 0x30421FE0\n\t.word 0xACA20088\n\t.word 0x32420080\n\t.word 0x1040000E\n\t.word 0x24B00020\n\t.word 0x9464009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x02202021\n\t.word 0x00402821\n\t.word 0x8E62BD1C\n\t.word 0x02003021\n\t.word 0x0C00FEC5\n\t.word 0xAC4500FC\n\t.word 0x8E65BD1C\n\t.word 0x02002021\n\t.word 0x0806B012\n\t.word 0x24A50080\n\t.L801AC00C:\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0xACA20020\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8E22000C\n\t.word 0x02002021\n\t.word 0xAE02000C\n\t.word 0x8E220010\n\t.word 0x24A50080\n\t.word 0xAE020010\n\t.L801AC048:\n\t.word 0x0C010159\n\t.word 0x00000000\n\t.word 0x0C0101B5\n\t.word 0x02002021\n\t.L801AC058:\n\t.word 0x8EA5BD38\n\t.word 0x00000000\n\t.word 0x94A2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040001A\n\t.word 0x3C038000\n\t.word 0x8E84BD24\n\t.word 0x8E63BD1C\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8C8200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xAC82007C\n\t.word 0x90A2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00571021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E83BD24\n\t.word 0x8E64BD1C\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x0806B044\n\t.word 0xAC62007C\n\t.L801AC0D8:\n\t.word 0x8E84BD24\n\t.word 0x00000000\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAC82007C\n\t.word 0x90A2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00571021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L801AC110:\n\t.word 0x8E63BD1C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02C21021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FF6F\n\t.word 0x00000000\n\t.L801AC13C:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2F8 */

extern s32 D_801DBD3C;

void func_801AC170(void) {
    D_801DBD3C += 2;
}

extern s32 D_801DBD3C;
void func_801AC188(void) {
    D_801DBD3C += *(s16 *)(D_801DBD3C + 0x2);
}


__asm__(".globl func_801AC1A8\nfunc_801AC1A8:\n\t.word 0x3C08801E\n\t.word 0x3C05801E\n\t.word 0x8CA3BD20\n\t.word 0x8D02BD38\n\t.word 0x90630043\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90440044\n\t.word 0x3C07801E\n\t.word 0x24830001\n\t.word 0x00042600\n\t.word 0x00042583\n\t.word 0xA0430044\n\t.word 0x8CE3BD3C\n\t.word 0x8CA2BD20\n\t.word 0x8D05BD38\n\t.word 0x90420043\n\t.word 0x24660004\n\t.word 0x000210C0\n\t.word 0x00451021\n\t.word 0x84650002\n\t.word 0x00441021\n\t.word 0xAC460024\n\t.word 0x00651821\n\t.word 0x03E00008\n\t.word 0xACE3BD3C"); /* 0x68 */

void func_801AC210(void) {
    u8 v;
    u8 *b = D_801DBD38;
    u8 *q = b + D_801DBD20[0x43];
    v = *(u8 *)(q + 0x44) - 1;
    *(u8 *)(q + 0x44) = v;
    D_801DBD3C = *(s32 *)(D_801DBD38 + D_801DBD20[0x43] * 8 + ((s32)(v << 24) >> 22) + 0x24);
}

void func_801AC26C(void) {
    u16 shift = *(u16 *)((u8 *)D_801DBD20 + 0x4A);
    u8 *dst = D_801DBD38 + (shift >> 14);
    register s32 val asm("a0");

    val = *(s16 *)((u8 *)D_801DBD3C + 0x2);
    *(s8 *)(dst + 0x20) = val;
    D_801DBD3C = (s32)((u8 *)D_801DBD3C + 4);
}











































extern s32 D_801DBD3C;

void func_801AC2AC(void) {
    D_801DBD3C += 4;
}

extern s32 D_801DBD3C;

void func_801AC2C4(void) {
    D_801DBD3C += 4;
}

extern s32 D_801DBD3C;
extern u8 * D_801DBD2C;
void func_801AC2DC(void) {
    s32 a = *(s16 *)(D_801DBD3C + 0x2);
    s32 b = *(s16 *)(D_801DBD3C + 0x4);
    *(u8 *)(D_801DBD2C + a + 0x14) = (u8)b;
    D_801DBD3C += 0x6;
}

void func_801AC310(void) {
    register s32 a0 asm("a0");
    u8 *dst = D_801DBD38 + (*(u16 *)(D_801DBD20 + 0x4A) >> 14);
    u8 v = *(u8 *)(dst + 0x20) - 1;
    *(u8 *)(dst + 0x20) = v;
    if ((v << 24) != 0) { a0 = *(s16 *)(D_801DBD3C + 2); D_801DBD3C += a0; }
    else D_801DBD3C += 4;
}

void func_801AC370(void) {
    register s32 *p asm("a0");
    s16 a;
    u8 *dst;
    u8 v;
    s16 add;

    p = &D_801DBD3C;
    a = *(s16 *)(*p + 2);
    dst = D_801DBD2C + a;
    v = *(u8 *)(dst + 0x14) - 1;
    *(u8 *)(dst + 0x14) = v;
    if ((v << 24) != 0) {
        add = *(s16 *)(*p + 4);
        *p += add;
    } else *p += 6;
}

__asm__(".globl func_801AC3D0\nfunc_801AC3D0:\n\t.word 0x3C03801E\n\t.word 0x3C04801E\n\t.word 0x8C82BD3C\n\t.word 0x8C65BD38\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC82BD3C\n\t.word 0x03E00008\n\t.word 0xA4A30012"); /* 0x24 */

extern u8 *D_801DBD38;
extern s32 D_801DBD3C;
void func_801AC3F4(void) {
    u8 *p = D_801DBD38;
    u32 b = *(u8 *)(p + 0x1B);
    u32 v = *(u16 *)(D_801DBD3C + 2);
    D_801DBD3C += 4;
    *(u16 *)(p + 0x12) = v + b;
}

void func_801AC420(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801DBD3C;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_801AC47C(void) {
}

void func_801AC484(void) {
}

extern u8 *D_801DBD20;
extern u8 *D_801DBD24__b3w1 __asm__("D_801DBD24");
extern u8 *D_801DBD2C;
extern u8 *D_801DBD38;
extern s32 D_801DBD3C;

void func_801AC48C(void) {
    u16 temp_v1;

    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}


    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}

extern s32 D_801DBD3C;

void func_801AC534(void) {
    D_801DBD3C += 2;
}

extern s16 *D_801DBD34;
void func_801AC54C(void) {
    (*(u8 *)((u8 *)((u8 *)D_801DBD34) + 0x6)) = (u8) (*(u8 *)((u8 *)((u8 *)D_801DBD3C) + 0x2));
    D_801DBD3C += 4;
}

__asm__(".globl func_801AC57C\nfunc_801AC57C:\n\t.word 0x3C03801E\n\t.word 0x3C04801E\n\t.word 0x8C82BD3C\n\t.word 0x8C65BD38\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC82BD3C\n\t.word 0x03E00008\n\t.word 0xA4A30048"); /* 0x24 */

void func_801AC5A0(void) {
}

__asm__(".globl func_801AC5A8\nfunc_801AC5A8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E02BD3C\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x3C02801E\n\t.word 0x8E05BD3C\n\t.word 0x8C42BD38\n\t.word 0x84A40004\n\t.word 0x24A30006\n\t.word 0xAC4300B8\n\t.word 0xAC4000BC\n\t.word 0xAC4000C0\n\t.word 0xAC4000C4\n\t.word 0x00042040\n\t.word 0x24840006\n\t.word 0x00A42821\n\t.word 0xAE05BD3C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801AC610\nfunc_801AC610:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E02BD3C\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x3C02801E\n\t.word 0x8E04BD3C\n\t.word 0x8C45BD38\n\t.word 0x84830004\n\t.word 0x24820006\n\t.word 0xACA200B8\n\t.word 0xACA000BC\n\t.word 0x00031840\n\t.word 0x24630006\n\t.word 0x00832021\n\t.word 0xAE04BD3C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

extern s32 func_801A58D4(u8*);
void func_801AC670(void) {
    if (*(s16 *)(D_801DBD3C + 2) == 0) {
        D_801DBD3C = D_801DBD3C + func_801A58D4(D_801DBD3C + 4) + 4;
    }
}
; /* 0x54 */

void func_801AC6C4(void) {
}

__asm__(".globl func_801AC6CC\nfunc_801AC6CC:\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x8C42BD24\n\t.word 0x8C63BD38\n\t.word 0x8C4200CC\n\t.word 0x9066001B\n\t.word 0x90430010\n\t.word 0x8C440008\n\t.word 0x18600008\n\t.word 0x3C02801E\n\t.L801AC6F4:\n\t.word 0x90850000\n\t.word 0x00000000\n\t.word 0x10A60003\n\t.word 0x2463FFFF\n\t.word 0x1C60FFFB\n\t.word 0x24840018\n\t.L801AC70C:\n\t.word 0x3C02801E\n\t.L801AC710:\n\t.word 0x8C42BD20\n\t.word 0x90860003\n\t.word 0x9442004A\n\t.word 0x90850002\n\t.word 0x00021A42\n\t.word 0x24020002\n\t.word 0x10620023\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620024\n\t.word 0x30C20004\n\t.word 0x0806B1F7\n\t.word 0x00000000\n\t.L801AC748:\n\t.word 0x24020003\n\t.word 0x10620015\n\t.word 0x24020004\n\t.word 0x14620021\n\t.word 0x30C20004\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x3C04800F\n\t.word 0x9043001B\n\t.word 0x2484D148\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C42001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400013\n\t.word 0x3C03801E\n\t.word 0x0806B1FE\n\t.word 0x00000000\n\t.L801AC7A4:\n\t.word 0x30C20002\n\t.word 0x1440000E\n\t.word 0x3C03801E\n\t.word 0x0806B1FE\n\t.word 0x00000000\n\t.L801AC7B8:\n\t.word 0x30A20008\n\t.word 0x14400009\n\t.word 0x3C03801E\n\t.word 0x0806B1FE\n\t.word 0x00000000\n\t.L801AC7CC:\n\t.word 0x14400005\n\t.word 0x3C03801E\n\t.word 0x0806B1FE\n\t.word 0x00000000\n\t.L801AC7DC:\n\t.word 0x14400006\n\t.word 0x3C03801E\n\t.L801AC7E4:\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x0806B201\n\t.word 0x00461021\n\t.L801AC7F8:\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801AC804:\n\t.word 0x03E00008\n\t.word 0xAC62BD3C"); /* 0x140 */

__asm__(".globl func_801AC80C\nfunc_801AC80C:\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x8C42BD20\n\t.word 0x8C63BD24\n\t.word 0x9442004A\n\t.word 0x8C6500C0\n\t.word 0x00022242\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x28820003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10820018\n\t.word 0x3C02801E\n\t.word 0x0806B22F\n\t.word 0x00000000\n\t.L801AC84C:\n\t.word 0x24020003\n\t.word 0x1482001A\n\t.word 0x3C02801E\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400020\n\t.word 0x30620002\n\t.word 0x14400019\n\t.word 0x3C03801E\n\t.word 0x0806B23B\n\t.word 0x00000000\n\t.L801AC87C:\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400017\n\t.word 0x30620002\n\t.word 0x14400016\n\t.word 0x3C03801E\n\t.word 0x0806B235\n\t.word 0x00000000\n\t.L801AC8A0:\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x1082000E\n\t.word 0x3C03801E\n\t.word 0x0806B235\n\t.word 0x00000000\n\t.L801AC8BC:\n\t.word 0x8C42BD24\n\t.word 0x00000000\n\t.word 0x904200D0\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C03801E\n\t.L801AC8D4:\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0806B23E\n\t.word 0x00441021\n\t.L801AC8E8:\n\t.word 0x3C03801E\n\t.L801AC8EC:\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801AC8F8:\n\t.word 0x03E00008\n\t.word 0xAC62BD3C"); /* 0xF4 */

extern s32 D_801DBD3C;
extern s16 * D_801DBD24;
s32 func_801AC900(void) {
    s32 p, delta, q;
    p = D_801DBD3C;
    delta = *(s16 *)(p + 2);
    D_801DBD3C = p + 4;
    q = (s32)((u8 *)D_801DBD24);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

__asm__(".globl func_801AC930\nfunc_801AC930:\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x8C42BD3C\n\t.word 0x8C63BD20\n\t.word 0x94460002\n\t.word 0x94420004\n\t.word 0x9463004A\n\t.word 0x00021400\n\t.word 0x00C23025\n\t.word 0x30628000\n\t.word 0x10400007\n\t.word 0x27BDFFF8\n\t.word 0x3C02801E\n\t.word 0x8C45B7BC\n\t.word 0x00000000\n\t.word 0x8CA2001C\n\t.word 0x0806B260\n\t.word 0x00A22821\n\t.L801AC978:\n\t.word 0x3C02801A\n\t.word 0x24450000\n\t.L801AC980:\n\t.word 0x30627000\n\t.word 0x00021B03\n\t.word 0x24020001\n\t.word 0x10620005\n\t.word 0x24020002\n\t.word 0x10620008\n\t.word 0x3C02801E\n\t.word 0x0806B280\n\t.word 0x00000000\n\t.L801AC9A4:\n\t.word 0x3C02801E\n\t.word 0x8C43BD24\n\t.word 0x00C51021\n\t.word 0x0806B284\n\t.word 0xAC6200B8\n\t.L801AC9B8:\n\t.word 0x8C44BD24\n\t.word 0x00C51021\n\t.word 0xAC8200D4\n\t.word 0x3C02801E\n\t.word 0x8C42BD3C\n\t.word 0x3C03801E\n\t.word 0x84420006\n\t.word 0x8C63BD20\n\t.word 0x000231C0\n\t.word 0xAC8600DC\n\t.word 0x80620041\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x8C8200D4\n\t.word 0x00003812\n\t.word 0x00471021\n\t.word 0x0806B284\n\t.word 0xAC8200D8\n\t.L801ACA00:\n\t.word 0x8C43BD24\n\t.word 0x00C51021\n\t.word 0xAC620074\n\t.word 0xAC620070\n\t.L801ACA10:\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAC62BD3C\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

void func_801ACA30(void) {
    u8 *ptr;
    s32 count, id;
    void *a0;

    a0 = *(void **)(((u8 *)D_801DBD24) + 0xCC);
    ptr = *(u8 **)((u8 *)a0 + 8);
    count = *(s8 *)((u8 *)a0 + 0x10);
    if (*(u16 *)(D_801DBD20 + 0x4A) >> 12 == 8) {
        func_800C00D8(ptr, count);
    } else {
        id = *(u8 *)(D_801DBD38 + 0x1B);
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
    D_801DBD3C += 2;
}

void func_801ACAD4(void) {
}

__asm__(".globl func_801ACADC\nfunc_801ACADC:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431821\n\t.word 0x00003021\n\t.word 0x3C02801E\n\t.word 0x00042040\n\t.word 0x8C42BD2C\n\t.word 0x2484004E\n\t.word 0x18A0000F\n\t.word 0x00442021\n\t.L801ACB18:\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.L801ACB3C:\n\t.word 0x24840002\n\t.word 0x24C60001\n\t.word 0x00C5102A\n\t.word 0x1440FFF3\n\t.word 0x2463009C\n\t.L801ACB50:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801B360C:\n\t.word .L801ACC70\n\t.word .L801ACC60\n\t.word .L801ACC04\n\t.word .L801ACBF8\n\t.word .L801ACBCC\n\t.section .text\n\t.globl func_801ACB58\n\tfunc_801ACB58:\n\t.word 0x3C02801E\n\t.word 0x8C42BD24\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L801ACB88:\n\t.word 0x3C02801E\n\t.word 0x8C42BD3C\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801B\n\t.word 0x2442360C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801ACBCC:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L801ACBD8:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806B33C\n\t.word 0x3C03801E\n\t.L801ACBF8:\n\t.word 0x00002021\n\t.word 0x0806B339\n\t.word 0x24050007\n\t.L801ACC04:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x0806B307\n\t.word 0x24050003\n\t.L801ACC18:\n\t.word 0x24050004\n\t.L801ACC1C:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L801ACC40:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806B33C\n\t.word 0x3C03801E\n\t.L801ACC60:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x0806B339\n\t.word 0x24050004\n\t.L801ACC70:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x0806B322\n\t.word 0x24050003\n\t.L801ACC80:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L801ACC88:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L801ACCAC:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806B33C\n\t.word 0x3C03801E\n\t.L801ACCCC:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L801ACCD4:\n\t.word 0x00002021\n\t.word 0x0806B339\n\t.word 0x24050003\n\t.L801ACCE0:\n\t.word 0x24050004\n\t.L801ACCE4:\n\t.word 0x0C06B2B7\n\t.word 0x00000000\n\t.L801ACCEC:\n\t.word 0x3C03801E\n\t.L801ACCF0:\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC62BD3C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x200 + table */

void func_801ACD0C(void) {
}

__asm__(".globl func_801ACD14\nfunc_801ACD14:\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801B\n\t.word 0x24423624\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x0806B3D3\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x8C50B7B8\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x0806B3D3\n\t.word 0x3C03801E\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x24060080\n\t.word 0x8C42BD3C\n\t.word 0x8C70B7B8\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C03801E\n\t.word 0x8C64BD2C\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x0806B3D2\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C12801E\n\t.L801ACDE4:\n\t.word 0x8E43BD2C\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L801ACE08:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C03801E\n\t.word 0x0806B3D3\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x0806B3D2\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x0806B3D3\n\t.word 0x3C03801E\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x0806B3D3\n\t.word 0x3C03801E\n\t.L801ACEC4:\n\t.word 0x3C02801E\n\t.word 0x8C42BD34\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x8C44BD38\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C02801E\n\t.word 0x9483008E\n\t.word 0x8C44BD3C\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L801ACF48:\n\t.word 0x3C03801E\n\t.L801ACF4C:\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62BD3C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

void func_801ACF78(void) {
    s32 p2, w;
    u8 *p1 = D_801DBD38;
    p2 = D_801DBD3C;
    {
        s32 t = *(s16 *)(p2 + 2);
        p2 += 6;
        *(s32 *)(p1 + (t << 2) + 0xB8) = p2;
    }
    w = (*(s16 *)(D_801DBD3C + 4) << 1) + 6;
    D_801DBD3C += w;
}

__asm__(".globl func_801ACFC0\nfunc_801ACFC0:\n\t.word 0x3C02801E\n\t.word 0x8C42BD3C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400007\n\t.word 0x3C02801E\n\t.word 0x8C43BD34\n\t.word 0x30847FFF\n\t.word 0x94620008\n\t.word 0x00042027\n\t.word 0x0806B403\n\t.word 0x00441024\n\t.L801ACFF8:\n\t.word 0x8C43BD34\n\t.word 0x00000000\n\t.word 0x94620008\n\t.word 0x30847FFF\n\t.word 0x00441025\n\t.L801AD00C:\n\t.word 0xA4620008\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC62BD3C"); /* 0x68 */

void func_801AD028(void) {
    extern u16 D_800F02C0[3];
    u16 a, b, c;
    u8 *p = D_801DBD38;

    D_801DBD3C += 2;
    a = *(u16 *)(p + 0x94);
    D_800F02C0[0] = a;
    b = *(u16 *)(p + 0x96);
    c = *(u16 *)(p + 0x98);
    D_800F02C0[1] = b;
    D_800F02C0[2] = c;
}

__asm__(".globl func_801AD064\nfunc_801AD064:\n\t.word 0x3C04801E\n\t.word 0x9082CC04\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x8C63BD20\n\t.word 0x944200C8\n\t.word 0x0806B487\n\t.word 0xA462003E\n\t.L801AD094:\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA082CC04\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C02801E\n\t.word 0x30637FFF\n\t.word 0x8C42BD24\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C02801E\n\t.word 0x30C6001F\n\t.word 0x0806B472\n\t.word 0x24C6016B\n\t.L801AD0E0:\n\t.word 0x3C02801E\n\t.word 0x8C42BD3C\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C02801E\n\t.word 0x8C42BD24\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x0806B466\n\t.word 0x3C02801E\n\t.L801AD118:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C02801E\n\t.word 0x3063007F\n\t.word 0x2442B7B8\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x0806B465\n\t.word 0x00A72821\n\t.L801AD144:\n\t.word 0x2442B7B8\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801B\n\t.word 0x24423658\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L801AD194:\n\t.word 0x3C02801E\n\t.L801AD198:\n\t.word 0x8C44BD24\n\t.word 0x3C03801E\n\t.word 0x908200A2\n\t.word 0x2463B7B8\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C02801E\n\t.L801AD1C8:\n\t.word 0x3C07801B\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C42BD24\n\t.word 0x24E7D22C\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x0806B486\n\t.word 0x24420004\n\t.L801AD20C:\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L801AD218:\n\t.word 0xAC62BD3C\n\t.L801AD21C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern u8 D_801DCC04;

void func_801AD22C(void) {
    D_801DCC04 = 0;
}

void func_801AD238(void) {
    (*(u8 *)((u8 *)((u8 *)D_801DBD24) + 0xA2)) = (u8) (*(u8 *)((u8 *)((u8 *)D_801DBD3C) + 0x2));
    D_801DBD3C += 4;
}

__asm__(".globl func_801AD268\nfunc_801AD268:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801E\n\t.word 0x9043CC05\n\t.word 0x2445CC05\n\t.word 0x14600008\n\t.word 0xAFBF0010\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x8C63BD20\n\t.word 0x944200C8\n\t.word 0x0806B4B2\n\t.word 0xA462003E\n\t.L801AD29C:\n\t.word 0x3C02801E\n\t.word 0x8C42BD24\n\t.word 0x00000000\n\t.word 0x8C4400B8\n\t.word 0x0C02CBFE\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC62BD3C\n\t.L801AD2C8:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern u8 D_801DCC05;

void func_801AD2D8(void) {
    if (D_801DCC04 == 0) {
        if (D_801DCC05 != 0) { D_801DBD3C += 2; return; }
    }
    *(u16 *)(D_801DBD20 + 0x3E) = *(u16 *)(D_801DBD38 + 0xC8);
}

__asm__(".globl func_801AD338\nfunc_801AD338:\n\t.word 0x3C05801E\n\t.word 0x8CA3BD20\n\t.word 0x00000000\n\t.word 0x9464004A\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400002\n\t.word 0x2402FFFF\n\t.word 0xA0620045\n\t.L801AD35C:\n\t.word 0x30824000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA2BD20\n\t.word 0x00000000\n\t.word 0xA0400045\n\t.L801AD374:\n\t.word 0x8CA2BD20\n\t.word 0x3C03801E\n\t.word 0x90440044\n\t.word 0x2463BD48\n\t.word 0x00831821\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x34420080\n\t.word 0xA0620000\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC62BD3C"); /* 0x78 */

extern u16 D_800EF724;
extern s32 D_801DBD3C;

void func_801AD3B0(void) {
    D_800EF724 |= 0x8000;
    D_801DBD3C += 2;
}

__asm__(".globl func_801AD3D4\nfunc_801AD3D4:\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x3C06801E\n\t.word 0x8C42BD38\n\t.word 0x8C65BD2C\n\t.word 0x9044001B\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x00041880\n\t.word 0x00651821\n\t.word 0x00042040\n\t.word 0x00852021\n\t.word 0x9442004A\n\t.word 0x24050001\n\t.word 0x00023B02\n\t.word 0x8CC2BD3C\n\t.word 0x8C660060\n\t.word 0x84430002\n\t.word 0x8482004E\n\t.word 0x10E50010\n\t.word 0x00431024\n\t.word 0x28E20002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10E00008\n\t.word 0x00000000\n\t.word 0x0806B520\n\t.word 0x3C03801E\n\t.L801AD444:\n\t.word 0x24020008\n\t.word 0x10E20008\n\t.word 0x00000000\n\t.word 0x0806B520\n\t.word 0x3C03801E\n\t.L801AD458:\n\t.word 0x94C20000\n\t.word 0x0806B51E\n\t.word 0x00431025\n\t.L801AD464:\n\t.word 0x14400005\n\t.word 0x00000000\n\t.L801AD46C:\n\t.word 0x94C20000\n\t.word 0x00031827\n\t.word 0x00431024\n\t.L801AD478:\n\t.word 0xA4C20000\n\t.L801AD47C:\n\t.word 0x3C03801E\n\t.L801AD480:\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC62BD3C"); /* 0xC0 */

__asm__(".globl func_801AD494\nfunc_801AD494:\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x3C04801E\n\t.word 0x8C42BD3C\n\t.word 0x8C63BD38\n\t.word 0x8C84BD2C\n\t.word 0x84450002\n\t.word 0x3C02801E\n\t.word 0x9063001B\n\t.word 0x8C42BD20\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C03801E\n\t.word 0x0806B547\n\t.word 0x00000000\n\t.L801AD4F4:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C03801E\n\t.L801AD508:\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806B54A\n\t.word 0x00451021\n\t.L801AD51C:\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L801AD528:\n\t.word 0x03E00008\n\t.word 0xAC62BD3C"); /* 0x9C */

__asm__(".globl func_801AD530\nfunc_801AD530:\n\t.word 0x3C03800F\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x2463F738\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1040000A\n\t.word 0x24040004\n\t.word 0x2405FDFF\n\t.L801AD558:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x00451024\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x0806B565\n\t.word 0x3C03801E\n\t.L801AD578:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x34420200\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x3C03801E\n\t.L801AD594:\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC62BD3C"); /* 0x78 */

__asm__(".globl func_801AD5A8\nfunc_801AD5A8:\n\t.word 0x3C02801E\n\t.word 0x3C06801E\n\t.word 0x8C45BD38\n\t.word 0x3C02801E\n\t.word 0x8CC4BD3C\n\t.word 0x8C42BD20\n\t.word 0x84830002\n\t.word 0x9442004A\n\t.word 0x00A32821\n\t.word 0x00021242\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x00000000\n\t.word 0x84820004\n\t.word 0x0806B57D\n\t.word 0xA4A20000\n\t.L801AD5E8:\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0xA0A20000\n\t.L801AD5F4:\n\t.word 0x8CC2BD3C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xACC2BD3C"); /* 0x60 */

extern s32 D_801DBD3C;

void func_801AD608(void) {
    D_801DBD3C += 4;
}

extern s32 D_801DBD3C;

void func_801AD620(void) {
    D_801DBD3C += 6;
}

__asm__(".globl func_801AD638\nfunc_801AD638:\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x30647000\n\t.word 0x00042283\n\t.word 0x00441021\n\t.word 0x84440052\n\t.word 0x3C02801E\n\t.word 0x8C42BD3C\n\t.word 0x30638000\n\t.word 0x84420002\n\t.word 0x10600003\n\t.word 0x00000000\n\t.word 0x0806B5A1\n\t.word 0x0044102A\n\t.L801AD680:\n\t.word 0x0082102A\n\t.L801AD684:\n\t.word 0x10400006\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x0806B5AF\n\t.word 0xAC62BD3C\n\t.L801AD6A0:\n\t.word 0x3C02801E\n\t.word 0x8C43BD3C\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0xAC43BD3C\n\t.L801AD6BC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801AD6C4\nfunc_801AD6C4:\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x8C42BD3C\n\t.word 0x8C63BD2C\n\t.word 0x84460002\n\t.word 0x94650038\n\t.word 0x00000000\n\t.word 0x00C52023\n\t.word 0x1880000E\n\t.word 0x3C02801E\n\t.word 0x8C42BD24\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.word 0x00051200\n\t.word 0x00621821\n\t.L801AD700:\n\t.word 0xAC600000\n\t.word 0x2484FFFF\n\t.word 0x1C80FFFD\n\t.word 0x24630100\n\t.word 0x3C02801E\n\t.word 0x8C42BD2C\n\t.word 0x00000000\n\t.word 0xA4460038\n\t.L801AD720:\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC62BD3C"); /* 0x74 */

__asm__(".globl func_801AD738\nfunc_801AD738:\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021B02\n\t.word 0x24020002\n\t.word 0x10620012\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620016\n\t.word 0x3C03801E\n\t.word 0x0806B5FE\n\t.word 0x3C04801E\n\t.L801AD77C:\n\t.word 0x24020003\n\t.word 0x1462001C\n\t.word 0x3C03801E\n\t.word 0x0C03415B\n\t.word 0x00002021\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806B60D\n\t.word 0xAC62BD3C\n\t.L801AD7A8:\n\t.word 0x3C10801E\n\t.word 0x8E02BD3C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E3F9\n\t.word 0x00000000\n\t.word 0x0806B5F8\n\t.word 0x00000000\n\t.L801AD7C8:\n\t.word 0x3C10801E\n\t.word 0x8E02BD3C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E412\n\t.word 0x00000000\n\t.L801AD7E0:\n\t.word 0x8E02BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806B60D\n\t.word 0xAE02BD3C\n\t.L801AD7F4:\n\t.word 0x3C04801E\n\t.L801AD7F8:\n\t.word 0x8C82BD3C\n\t.word 0x8C63BD24\n\t.word 0x90420002\n\t.word 0x8C6300C0\n\t.word 0x24420001\n\t.word 0xA062000B\n\t.word 0x8C82BD3C\n\t.word 0x00000000\n\t.word 0x90420004\n\t.word 0x00000000\n\t.word 0xA0620009\n\t.word 0x8C82BD3C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC82BD3C\n\t.L801AD834:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801AD848\nfunc_801AD848:\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x3C04801E\n\t.word 0x8C42BD3C\n\t.word 0x8C63BD38\n\t.word 0x8C84BD2C\n\t.word 0x84450002\n\t.word 0x3C02801E\n\t.word 0x9063001B\n\t.word 0x8C42BD20\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8C62007C\n\t.word 0x00052827\n\t.word 0x0806B62A\n\t.word 0x00451024\n\t.L801AD89C:\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0x00451025\n\t.L801AD8A8:\n\t.word 0xAC62007C\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC62BD3C"); /* 0x7C */

void func_801AD8C4(void) {
}

void func_801AD8CC(void) {
}

void func_801AD8D4(void) {
}

__asm__(".globl func_801AD8DC\nfunc_801AD8DC:\n\t.word 0x3C0E801E\n\t.word 0x8DCEBD20\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D801E\n\t.word 0x8DADBD3C\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801B\n\t.word 0x2463D924\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x801AD93C\n\t.word 0x801AD94C\n\t.word 0x801AD960\n\t.word 0x801AD97C\n\t.word 0x801AD998\n\t.word 0x801AD9C8\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x0806B677\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x0806B677\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806B677\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806B677\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L801AD9A4:\n\t.word 0x3C04801E\n\t.word 0x8C84BD38\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x0806B677\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x0806B669\n\t.word 0x00000000\n\t.L801AD9DC:\n\t.word 0x3C01801E\n\t.word 0xAC2DBD3C\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801AD9EC\nfunc_801AD9EC:\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x8C46BD38\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x8C63BD3C\n\t.word 0x94C5004A\n\t.word 0x9442004A\n\t.word 0x84640002\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400022\n\t.word 0x3C02801B\n\t.word 0x24423644\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440002A\n\t.word 0x3C03801E\n\t.word 0x0806B6B5\n\t.word 0x3C03801E\n\t.word 0x00A41024\n\t.word 0x1440001E\n\t.word 0x3C03801E\n\t.word 0x0806B6BC\n\t.word 0x3C03801E\n\t.word 0x00A41024\n\t.word 0x14400016\n\t.word 0x3C03801E\n\t.word 0x0806B6AD\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440000C\n\t.word 0x3C03801E\n\t.word 0x0806B6B2\n\t.word 0x00000000\n\t.word 0x00042027\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x00A42824\n\t.word 0x0806B6BB\n\t.word 0xA445004A\n\t.L801ADAA8:\n\t.word 0x00A42825\n\t.word 0x0806B6BB\n\t.word 0xA4C5004A\n\t.L801ADAB4:\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806B6BF\n\t.word 0x00451021\n\t.L801ADAC8:\n\t.word 0x8C62BD3C\n\t.word 0x0806B6BF\n\t.word 0x24420006\n\t.L801ADAD4:\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x8C63BD20\n\t.word 0x944200C8\n\t.word 0x0806B6C0\n\t.word 0xA462003E\n\t.L801ADAEC:\n\t.word 0x3C03801E\n\t.L801ADAF0:\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801ADAFC:\n\t.word 0xAC62BD3C\n\t.L801ADB00:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

extern s32 func_801A11DC(s16);

void func_801ADB08(void) {
    void *ret;
    u16 raw;
    s32 a1;
    s32 f;
    s32 flag;

    ret = func_801A11DC(*(s16 *)((u8 *)D_801DBD3C + 2));
    raw = *(u16 *)((u8 *)D_801DBD3C + 4);
    a1 = raw & 0x3FFF;
    f = *(u16 *)((u8 *)ret + 0x4A);
    flag = *(u16 *)((u8 *)D_801DBD20 + 0x4A);
    a1 = a1 & f;
    if ((flag & 0x1000) == 0) goto else_block;
    if (a1 != 0) goto set_3e;
    goto add_6;
else_block:
    if (a1 != 0) goto add_6;
set_3e:
    *(u16 *)((u8 *)D_801DBD20 + 0x3E) = *(u16 *)((u8 *)D_801DBD38 + 0xC8);
    return;
add_6:
    D_801DBD3C = (u8 *)D_801DBD3C + 6;
}


extern s32 D_801DBD3C;

void func_801ADBB4(void) {
    D_801DBD3C += 4;
}

__asm__(".globl func_801ADBCC\nfunc_801ADBCC:\n\t.word 0x3C06801E\n\t.word 0x3C02801E\n\t.word 0x8CC4BD3C\n\t.word 0x8C45BD38\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801E\n\t.word 0x8C43BD20\n\t.word 0x94A200C8\n\t.word 0x0806B706\n\t.word 0xA462003E\n\t.L801ADC14:\n\t.word 0xACC2BD3C\n\t.L801ADC18:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801ADC20\nfunc_801ADC20:\n\t.word 0x3C06801E\n\t.word 0x3C02801E\n\t.word 0x8CC4BD3C\n\t.word 0x8C45BD38\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801E\n\t.word 0x8C43BD20\n\t.word 0x94A200C8\n\t.word 0x0806B71B\n\t.word 0xA462003E\n\t.L801ADC68:\n\t.word 0xACC2BD3C\n\t.L801ADC6C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801ADC74\nfunc_801ADC74:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0x8E22BD3C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x84440004\n\t.word 0x84500002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x00501021\n\t.word 0x8C64BD38\n\t.word 0x8442008C\n\t.word 0x00901821\n\t.word 0x8463008C\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x14600005\n\t.word 0x3C02801E\n\t.word 0x8C43BD20\n\t.word 0x948200C8\n\t.word 0x0806B739\n\t.word 0xA462003E\n\t.L801ADCD4:\n\t.word 0x8E22BD3C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE22BD3C\n\t.L801ADCE4:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801ADCFC\nfunc_801ADCFC:\n\t.word 0x3C02801E\n\t.word 0x3C06801E\n\t.word 0x8CC4BD3C\n\t.word 0x8C42BD38\n\t.word 0x84830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x8443008C\n\t.word 0x84820004\n\t.word 0x84850006\n\t.word 0x0062102A\n\t.word 0x14400008\n\t.word 0x00A3102A\n\t.word 0x14400007\n\t.word 0x3C03801E\n\t.word 0x84830008\n\t.word 0x00000000\n\t.word 0x00831021\n\t.word 0x0806B758\n\t.word 0xACC2BD3C\n\t.L801ADD4C:\n\t.word 0x3C03801E\n\t.L801ADD50:\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAC62BD3C\n\t.L801ADD60:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_801ADD68\nfunc_801ADD68:\n\t.word 0x3C06801E\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x8CC3BD3C\n\t.word 0x9442004A\n\t.word 0x84650002\n\t.word 0x30428000\n\t.word 0x10400007\n\t.word 0x3C02801E\n\t.word 0x8C43BD38\n\t.word 0x00000000\n\t.word 0x9462004C\n\t.word 0x00052827\n\t.word 0x00451024\n\t.word 0xA462004C\n\t.L801ADDA4:\n\t.word 0x3C02801E\n\t.word 0x8C44BD38\n\t.word 0x8CC2BD3C\n\t.word 0x9483004C\n\t.word 0x24420004\n\t.word 0xACC2BD3C\n\t.word 0x00651825\n\t.word 0x03E00008\n\t.word 0xA483004C"); /* 0x60 */

void func_801ADDC8(void) {
}

extern s32 D_801DBD3C;

void func_801ADDD0(void) {
    D_801DBD3C += 2;
}

__asm__(".globl func_801ADDE8\nfunc_801ADDE8:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801E\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E02BD3C\n\t.word 0x8C83BD38\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8C82BD38\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246337E4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E02BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE02BD3C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801ADE5C\nfunc_801ADE5C:\n\t.word 0x27BDFFE8\n\t.word 0x00002021\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x24030005\n\t.word 0xAFBF0010\n\t.word 0x24420050\n\t.L801ADE78:\n\t.word 0xAC440000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x3C03801B\n\t.word 0x90440018\n\t.word 0x246337E4\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC62BD3C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_801ADEDC\nfunc_801ADEDC:\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801B\n\t.word 0x24423B44\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C02801E\n\t.word 0x9070FFF6\n\t.word 0x8C44BD1C\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801B\n\t.word 0x24423B54\n\t.word 0x0202A821\n\t.word 0x3C02801E\n\t.word 0x8C46BD3C\n\t.word 0x3C02801E\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C42BD38\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L801ADFB8:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801ADFCC:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x0806B800\n\t.word 0xAC620000\n\t.L801ADFF8:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L801AE000:\n\t.word 0x26B50002\n\t.L801AE004:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x0806B8A6\n\t.word 0x3C02801E\n\t.L801AE020:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x0806B811\n\t.word 0x02C28007\n\t.L801AE038:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L801AE044:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AE054:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x0806B81D\n\t.word 0xAC700000\n\t.L801AE070:\n\t.word 0xA4700000\n\t.L801AE074:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x0806B8A5\n\t.word 0x26B50002\n\t.L801AE090:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L801AE0A4:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806B83B\n\t.word 0xAC820000\n\t.L801AE0DC:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L801AE0EC:\n\t.word 0x26B50002\n\t.L801AE0F0:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x0806B8A6\n\t.word 0x3C02801E\n\t.L801AE10C:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L801AE118:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x0806B85A\n\t.word 0xAE420000\n\t.L801AE158:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801AE168:\n\t.word 0x26B50002\n\t.L801AE16C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x0806B8A6\n\t.word 0x3C02801E\n\t.L801AE188:\n\t.word 0x84C40002\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x0806B86A\n\t.word 0x02D08007\n\t.L801AE1A4:\n\t.word 0x02D08004\n\t.L801AE1A8:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AE1B8:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x0806B87C\n\t.word 0xAC620000\n\t.L801AE1E0:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L801AE1F0:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L801AE204:\n\t.word 0x0806B8A5\n\t.word 0x26B50002\n\t.L801AE20C:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L801AE214:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L801AE240:\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806B89F\n\t.word 0xAE420000\n\t.L801AE26C:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801AE27C:\n\t.word 0x26B50004\n\t.L801AE280:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L801AE294:\n\t.word 0x3C02801E\n\t.L801AE298:\n\t.word 0x8C43BD1C\n\t.word 0x3C02801E\n\t.word 0xAC55BD3C\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246337E4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801AE2EC:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C06BE06\n\t.word 0x00000000\n\t.L801AE2FC:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

void func_801AE330(void) {
    extern u8 *D_801DBD38;
    extern u8 *D_801DBD2C;
    extern s32 D_801DBD3C;
    extern void (*D_801B37E8)(void);
    u8 *inner = *((u8 **)((D_801DBD2C + (D_801DBD38[0x1B] * 4)) + 0x60));
    s16 *a3 = (s16 *)(inner + 0x1C);
    s32 b;
    s32 c;

    b = *(s16 *)(D_801DBD3C + 2);
    if (b != 0x7654) {
        b = b + a3[0];
        *(u32 *)(D_801DBD38 + 0x5C) = b << 0x10;
    }
    b = *(s16 *)(D_801DBD3C + 4);
    if (b != 0x7654) {
        b = b + a3[1];
        *(u32 *)(D_801DBD38 + 0x60) = b << 0x10;
    }
    c = *(s16 *)(D_801DBD3C + 6);
    if (c != 0x7654) {
        c = c + a3[2];
        *(u32 *)(D_801DBD38 + 0x64) = c << 0x10;
    }
    D_801DBD38[0x18] = 1;
    D_801B37E8();
    D_801DBD3C += 8;
}

__asm__(".globl func_801AE428\nfunc_801AE428:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801E\n\t.word 0x8C44BD38\n\t.word 0x3C03801E\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x8C63BD2C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C430060\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x2463000C\n\t.word 0x00021400\n\t.word 0xAC820050\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820054\n\t.word 0x84620004\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x0C068D04\n\t.word 0xAC820058\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC62BD3C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_801AE4A8\nfunc_801AE4A8:\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x8C44BD38\n\t.word 0x8C63BD2C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x24630084\n\t.word 0x000210C0\n\t.word 0x00621821\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x84620004\n\t.word 0x3C03801B\n\t.word 0x00021400\n\t.word 0xAC820064\n\t.word 0x90820018\n\t.word 0x246337E4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC62BD3C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

extern u8 *D_801DBD38;
extern s32 D_801DBD3C;
extern void func_801AF818(void);
void func_801AE548(void) {
    s32 *p = (s32 *)(D_801DBD38 + 0x68);
    s32 i;

    for (i = 8; i >= 0; i--) {
        *p++ = 0;
    }
    func_801AF818();
    D_801DBD3C += 2;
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
} func_801AE598_State;

void func_801AE598(void) {
    s32 new_var2;
    func_801AE598_State *src = (func_801AE598_State *)func_801A11DC(*(s16 *)(D_801DBD3C + 2));
    s32 new_var;
    u8 *script = (u8 *)D_801DBD3C;
    s16 divisor = *(s16 *)(script + 4);

    new_var = src->unk5C;
    new_var2 = new_var - ((func_801AE598_State *)D_801DBD38)->unk5C;
    ((func_801AE598_State *)D_801DBD38)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_801AE598_State *)D_801DBD38)->unk60;
    ((func_801AE598_State *)D_801DBD38)->unk78 = new_var2 / divisor;
    ((func_801AE598_State *)D_801DBD38)->unk7C = (new_var2 = src->unk64 - ((func_801AE598_State *)D_801DBD38)->unk64) / divisor;
    D_801DBD3C += 6;
}

extern void *func_801A11DC__b14(u16) __asm__("func_801A11DC");

typedef struct {
    u8 pad0[0x5C];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    u8 pad1[0x74 - 0x68];
    s32 unk74;
    s32 unk78;
    s32 unk7C;
} func_801AE6A8_State;

void func_801AE6A8(void) {
    s32 new_var2;
    func_801AE6A8_State *src = (func_801AE6A8_State *)func_801A11DC__b14(*(u16 *)((u8 *)D_801DBD38 + 0x14));
    s32 new_var;
    u8 *script = (u8 *)D_801DBD3C;
    s16 divisor = *(s16 *)(script + 2);

    new_var = src->unk5C;
    new_var2 = new_var - ((func_801AE6A8_State *)D_801DBD38)->unk5C;
    ((func_801AE6A8_State *)D_801DBD38)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_801AE6A8_State *)D_801DBD38)->unk60;
    ((func_801AE6A8_State *)D_801DBD38)->unk78 = new_var2 / divisor;
    ((func_801AE6A8_State *)D_801DBD38)->unk7C = (new_var2 = src->unk64 - ((func_801AE6A8_State *)D_801DBD38)->unk64) / divisor;
    script += 4;
    D_801DBD3C = (s32)script;
}

__asm__(".globl func_801AE7B8\nfunc_801AE7B8:\n\t.word 0x3C02801E\n\t.word 0x8C45BD38\n\t.word 0x3C03801E\n\t.word 0x90A2001B\n\t.word 0x8C63BD2C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440060\n\t.word 0x3C03801E\n\t.word 0x94820000\n\t.word 0x8C66BD20\n\t.word 0x34421000\n\t.word 0xA4820000\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x00021242\n\t.word 0x3043000F\n\t.word 0x10600009\n\t.word 0x24020001\n\t.word 0x14620016\n\t.word 0x3C03801E\n\t.word 0x8CA2008C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x94A20090\n\t.word 0x0806BA18\n\t.word 0xA4820010\n\t.L801AE824:\n\t.word 0x8CA20094\n\t.word 0x24A30094\n\t.word 0xAC82001C\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0xA4820024\n\t.L801AE85C:\n\t.word 0x3C03801E\n\t.L801AE860:\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC62BD3C"); /* 0xBC */

void func_801AE874(void) {
    register u8 *base asm("v1") = D_801DBD38 + 0x50;
    s16 idx = *(s16 *)(D_801DA3B8__b4 + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx > 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801B37E4[*(u8 *)(D_801DBD38 + 0x18)]();
        goto done;
call_a:
        func_801A3410();
    }
done:
    D_801DA3B8__b4 += 4;
}


extern void func_801A3410(void);
extern void (*D_801B37E4[])(void);

void func_801AE91C(void) {
    register u8 *base asm("v1") = D_801DBD38 + 0x50;
    s16 idx = *(s16 *)(D_801DA3B8__b4 + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx < 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801B37E4[*(u8 *)(D_801DBD38 + 0x18)]();
        goto done;
call_a:
        func_801A3410();
    }
done:
    D_801DA3B8__b4 += 4;
}


__asm__(".globl func_801AE9C4\nfunc_801AE9C4:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801E\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E02BD3C\n\t.word 0x8C83BD38\n\t.word 0xAFBF0014\n\t.word 0x84420002\n\t.word 0x24630050\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x8C82BD38\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246337E4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x8E02BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE02BD3C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801AEA58(void) {
}

__asm__(".globl func_801AEA60\nfunc_801AEA60:\n\t.word 0x27BDFFE8\n\t.word 0x3C05801E\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E02BD3C\n\t.word 0x8CA3BD38\n\t.word 0xAFBF0014\n\t.word 0x94440002\n\t.word 0x24020007\n\t.word 0xA0620018\n\t.word 0x8CA2BD38\n\t.word 0xA46400B0\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246337E4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E02BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE02BD3C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801AEAD8(void) {
}

void func_801AEAE0(void) {
}

void func_801AEAE8(void) {
    typedef struct { u8 p0[24]; u8 flag; u8 p1[92-25]; s32 s0,s1,s2; u8 p2[148-104]; s16 a,b2,c; } S;
    S *p = D_801DBD38;
    p->flag = 0;
    p->s0 = p->a << 16;
    p->s1 = p->b2 << 16;
    p->s2 = p->c << 16;
    D_801DBD3C += 0x2;
}

typedef struct {
    u8 pad[0x18];
    u8 unk18;
    u8 pad2[0x43];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
} EntB6_264;

extern u8 *D_801DBD3C__b6a __asm__("D_801DBD3C");
extern EntB6_264 *D_801DBD38__b6a __asm__("D_801DBD38");
extern void (*D_801B37E4__b6a[])(void) __asm__("D_801B37E4");
extern void *func_801A11DC__b6a(unsigned int) __asm__("func_801A11DC");

void func_801AEB30(void) {
    EntB6_264 *a = func_801A11DC__b6a(*(s16 *)(D_801DBD3C__b6a + 2));
    EntB6_264 *b = func_801A11DC__b6a(*(s16 *)(D_801DBD3C__b6a + 4));
    s32 x, y, z, new_var;
    int new_var2;

    D_801DBD38__b6a->unk18 = a->unk18;
    x = a->unk5C;
    y = a->unk60;
    z = a->unk64;
    new_var = b->unk5C;
    D_801DBD38__b6a->unk5C = ((new_var - x) / 2) + x;
    D_801DBD38__b6a->unk60 = ((b->unk60 - y) / 2) + y;
    new_var2 = ((b->unk64 - z) / 2) + z;
    D_801DBD38__b6a->unk64 = new_var2;
    D_801DBD3C__b6a += 6;
    D_801B37E4__b6a[x = D_801DBD38__b6a->unk18]();
}

__asm__(".globl func_801AEC28\nfunc_801AEC28:\n\t.word 0x3C02801E\n\t.word 0x8C42BD3C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C63BD20\n\t.word 0x00000000\n\t.word 0x9463004A\n\t.word 0x00000000\n\t.word 0x2464FF9F\n\t.word 0x14800006\n\t.word 0x00401821\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x24650050\n\t.word 0x0806BB22\n\t.word 0x24430050\n\t.L801AEC78:\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x24650068\n\t.word 0x24430068\n\t.L801AEC88:\n\t.word 0x24070001\n\t.word 0x3C02801E\n\t.word 0x8C42BD3C\n\t.word 0x00003021\n\t.word 0x84440002\n\t.L801AEC9C:\n\t.word 0x00000000\n\t.word 0x00871024\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.L801AECB8:\n\t.word 0x00073840\n\t.word 0x24630004\n\t.word 0x24C60001\n\t.word 0x28C20006\n\t.word 0x1440FFF4\n\t.word 0x24A50004\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x3C03801B\n\t.word 0x90440018\n\t.word 0x246337E4\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC62BD3C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xFC */

extern u8 *func_801A11DC__801AED24(s16) __asm__("func_801A11DC");

void func_801AED24(void) {
    s16 *src = (s16 *)(func_801A11DC__801AED24(*(s16 *)(D_801DBD3C + 4)) + 0x8C);
    s32 *dst = (s32 *)(D_801DBD38 + 0x50);
    u32 bits = *(s16 *)(D_801DBD3C + 2);
    u32 mask = 1;
    s32 i, j;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            if (bits & mask) {
                *dst = (s32)(*src << 16);
            }
            mask <<= 1;
            dst++;
            src++;
        }
        if (bits) { // both branches are needed for the original register allocation
            src++;
        } else {
            src++;
        }
    }

    func_801A3410();
    bits = *(u8 *)(D_801DBD38 + 0x18);
    D_801B37E4[bits]();
    D_801DBD3C += 6;
}

void func_801AEE08(void) {
}

void func_801AEE10(void) {
}

__asm__(".globl func_801AEE18\nfunc_801AEE18:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801E\n\t.word 0xAFB3001C\n\t.word 0x3C13801E\n\t.word 0x8EA2BD38\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C02801E\n\t.word 0x8C43BD2C\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E62BD3C\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C02801E\n\t.word 0x8E62BD3C\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C14801E\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801AEED8:\n\t.word 0x00033C03\n\t.word 0x8E82BD1C\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA3BD38\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L801AEF20:\n\t.word 0x8E83BD1C\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA4BD38\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E62BD3C\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE62BD3C\n\t.word 0x00071400\n\t.word 0x0806BBE6\n\t.word 0xAC820060\n\t.L801AEF58:\n\t.word 0x8C43BD1C\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA4BD38\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E62BD3C\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE62BD3C\n\t.word 0xAC830064\n\t.L801AEF98:\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246337E4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801AEFEC\nfunc_801AEFEC:\n\t.word 0x3C03801E\n\t.word 0x3C04801E\n\t.word 0x8C82BD2C\n\t.word 0x8C63BD3C\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L801AF03C:\n\t.word 0x8E83BD2C\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C06887E\n\t.word 0x24E70040\n\t.word 0x3C02801E\n\t.word 0x8C44BD1C\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E82BD2C\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L801AF0A4:\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C02801E\n\t.word 0x8C42BD2C\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AF0E4:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AF0FC:\n\t.word 0x00008812\n\t.word 0x3C02801E\n\t.word 0x8C43BD38\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L801AF114:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AF12C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AF144:\n\t.word 0x00009812\n\t.word 0x3C02801E\n\t.word 0x8C43BD38\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L801AF15C:\n\t.word 0x10400011\n\t.word 0x3C02801E\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AF174:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AF18C:\n\t.word 0x00009012\n\t.word 0x3C02801E\n\t.word 0x8C43BD38\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C02801E\n\t.L801AF1A4:\n\t.word 0x8C42BD38\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246337E4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62BD3C\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

extern s32 D_801DBD3C;
extern u8 *D_801DBD38;
func_801AF208(void) {
    u16 t;
    s32 sh, d;
    t = *(u16 *)(D_801DBD3C + 2);
    sh = t << 16;
    d = (((u32)sh >> 15) & 0x1E) + 4;
    *(u8 *)(D_801DBD38 + 0x18) = sh >> 24;
    *(s32 *)(D_801DBD38 + 0xA0) = D_801DBD3C + 4;
    D_801DBD3C += d;
}


__asm__(".globl func_801AF250\nfunc_801AF250:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801E\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x3C03801E\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C63BD2C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C83BD20\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L801AF2E0:\n\t.word 0x10400003\n\t.word 0x3C02801E\n\t.word 0x00809021\n\t.L801AF2EC:\n\t.word 0x3C02801E\n\t.L801AF2F0:\n\t.word 0x8C42BD3C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L801AF31C:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L801AF32C:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246337E4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62BD3C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

__asm__(".globl func_801AF3A0\nfunc_801AF3A0:\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x8C42BD3C\n\t.word 0x8C63BD20\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x84440002\n\t.word 0x8471004A\n\t.word 0x0C068477\n\t.word 0x00008021\n\t.word 0x2453008C\n\t.word 0x3C02801B\n\t.word 0x24553B6C\n\t.word 0x3C02801E\n\t.word 0x3C03801B\n\t.word 0x8C42BD38\n\t.word 0x24743B64\n\t.word 0x24520050\n\t.L801AF400:\n\t.word 0x32228000\n\t.word 0x1040000F\n\t.word 0x02151021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x02631021\n\t.word 0x84440000\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x02141821\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0x02432021\n\t.word 0x8C830000\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAC830000\n\t.L801AF444:\n\t.word 0x26100001\n\t.word 0x2A020006\n\t.word 0x1440FFEC\n\t.word 0x00118840\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246337E4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62BD3C\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x124 */

void func_801AF4C4(void) {
    extern s32 func_801A1674(s32);
    extern s32 rsin(s32), rcos(s32);
    extern s32 D_801DBD3C__pF4C4 __asm__("D_801DBD3C");
    extern s32 *D_801DBD38__pF4C4 __asm__("D_801DBD38");
    s32 s2, a, t;

    s2 = func_801A1674(0x1000);
    a = func_801A1674(*(s16 *)(D_801DBD3C__pF4C4 + 4));
    t = a + *(s16 *)(D_801DBD3C__pF4C4 + 2);
    *(D_801DBD38__pF4C4 + 0x19) += (rcos(s2) * t) << 4;
    a = func_801A1674(*(s16 *)(D_801DBD3C__pF4C4 + 8));
    t = a + *(s16 *)(D_801DBD3C__pF4C4 + 6);
    *(D_801DBD38__pF4C4 + 0x17) += (rsin(s2) * t) << 4;
    D_801DBD3C__pF4C4 += 0xA;
}

__asm__(".globl func_801AF5A4\nfunc_801AF5A4:\n\t.word 0x3C02801E\n\t.word 0x00002821\n\t.word 0x8C42BD38\n\t.word 0x3C04801E\n\t.word 0x24490050\n\t.word 0x24480068\n\t.word 0x3C02801E\n\t.word 0x8C43BD3C\n\t.word 0x8C82BD20\n\t.word 0x84670002\n\t.word 0x9442004A\n\t.word 0x84660004\n\t.word 0x00022400\n\t.L801AF5D8:\n\t.word 0x04810015\n\t.word 0x01251021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00021200\n\t.word 0x00005012\n\t.word 0x01421023\n\t.word 0x00021200\n\t.word 0x0046001A\n\t.word 0x14C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AF60C:\n\t.word 0x2401FFFF\n\t.word 0x14C10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AF624:\n\t.word 0x00001012\n\t.word 0x01051821\n\t.word 0xAC620000\n\t.L801AF630:\n\t.word 0x24A50004\n\t.word 0x28A20018\n\t.word 0x1440FFE7\n\t.word 0x00042040\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC62BD3C"); /* 0xB4 */

void func_801AF658(void) {
}

__asm__(".globl func_801AF660\nfunc_801AF660:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801E\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0x8C42BD20\n\t.word 0x8E23BD3C\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x0806BDB4\n\t.word 0xAE22BD3C\n\t.L801AF6B4:\n\t.word 0x84640004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E23BD3C\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE23BD3C\n\t.L801AF6D0:\n\t.word 0x00004021\n\t.word 0x3C02801E\n\t.word 0x3C0A801E\n\t.word 0x8C43BD38\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L801AF6F4:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D43BD3C\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AF740:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AF758:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD43BD3C\n\t.word 0x0806BDF3\n\t.word 0x000421C3\n\t.L801AF76C:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AF7A8:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AF7C0:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L801AF7CC:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L801AF7D4:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C06BE06\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801AF818\nfunc_801AF818:\n\t.word 0x3C02801E\n\t.word 0x8C45BD38\n\t.word 0x00000000\n\t.word 0x84A20080\n\t.word 0x84A30082\n\t.word 0x00000000\n\t.word 0x10600002\n\t.word 0x0002202B\n\t.word 0x34840001\n\t.L801AF83C:\n\t.word 0x84A20084\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840001\n\t.L801AF850:\n\t.word 0x84A20086\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801AF864:\n\t.word 0x84A20088\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801AF878:\n\t.word 0x84A2008A\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801AF88C:\n\t.word 0x03E00008\n\t.word 0xA0A4001A"); /* 0x7C */

extern void func_801AFDC0__b3w1(u8 *, u8 *, s32) __asm__("func_801AFDC0");

void func_801AF894(void) {
    s32 *var_v1;
    s32 var_a2;
    s32 val;
    u8 *p742C;
    u8 *p7410;

    var_a2 = *(s16 *)(D_801DBD3C + 2);
    if (var_a2 == 0) {
        var_a2 = 1;
        var_v1 = (s32 *)(D_801DBD38 + 4);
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
    p742C = D_801DBD38;
    p7410 = D_801DBD1C;
    val = *(s16 *)(D_801DBD3C + 4) + D_801DBD3C;
    *(s32 *)(p742C + var_a2 * 4) = val;
    *(s32 *)(p7410 + 0xF0) = var_a2;
    func_801AFDC0__b3w1(p7410, p742C, var_a2);
skip:
    D_801DBD3C += 6;
}

__asm__(".globl func_801AF93C\nfunc_801AF93C:\n\t.word 0x3C02801E\n\t.word 0x8C42BD3C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84460002\n\t.word 0x00000000\n\t.word 0x14C0000F\n\t.word 0x3C02801E\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x24060001\n\t.word 0x24430004\n\t.L801AF96C:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x3C02801E\n\t.word 0x24C60001\n\t.word 0x28C20004\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x0806BE75\n\t.word 0x3C03801E\n\t.L801AF994:\n\t.word 0x3C047FFF\n\t.word 0x3484FFFF\n\t.word 0x8C42BD3C\n\t.word 0x3C05801E\n\t.word 0x84430004\n\t.word 0x8CA5BD38\n\t.word 0x00621821\n\t.word 0x00641824\n\t.word 0x00061080\n\t.word 0x3C04801E\n\t.word 0x8C84BD1C\n\t.word 0x00451021\n\t.word 0xAC430000\n\t.word 0x0C06BF70\n\t.word 0xAC8600F0\n\t.word 0x3C03801E\n\t.L801AF9D4:\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC62BD3C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xB4 */

void func_801AF9F0(void) {
    extern u8 *D_801DBD20;
    extern u8 *D_801DBD38;
    extern s32 D_801DBD3C;
    s32 n = *(u16 *)(D_801DBD20 + 0x4A) >> 14;
    if (n == 0) { *(u32 *)(D_801DBD38 + 0x8) = 0; *(u32 *)(D_801DBD38 + 0x4) = 0; }
    else { *(u32 *)(D_801DBD38 + n * 4) = 0; }
    D_801DBD3C += 2;
}

__asm__(".globl func_801AFA4C\nfunc_801AFA4C:\n\t.word 0x3C04801E\n\t.word 0x3C03801E\n\t.word 0x8C82BD3C\n\t.word 0x8C63BD38\n\t.word 0x84450002\n\t.word 0x24420002\n\t.word 0xAC82BD3C\n\t.word 0x03E00008\n\t.word 0xA4650012"); /* 0x24 */

__asm__(".globl func_801AFA70\nfunc_801AFA70:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801E\n\t.word 0x8C42BD2C\n\t.word 0x3C03801E\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x2463BD48\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C02801E\n\t.word 0x00002821\n\t.L801AFAB0:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C02801E\n\t.word 0x0806BEAC\n\t.word 0x24A50001\n\t.L801AFACC:\n\t.word 0x8C42BD24\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L801AFAD8:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x0806BEB6\n\t.word 0x24E70001\n\t.L801AFAF8:\n\t.word 0xA0470000\n\t.word 0x3C02801E\n\t.word 0x8C43BD3C\n\t.word 0x3C02801E\n\t.word 0x84660002\n\t.word 0x8C44BD2C\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C0683ED\n\t.word 0x00E02021\n\t.word 0x3C04801E\n\t.word 0x8C83BD38\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C83BD38\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C82BD38\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L801AFBBC:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C10801E\n\t.word 0x8E05BD38\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C02801E\n\t.word 0x94A30014\n\t.word 0x8C44BD2C\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE12BD38\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801B\n\t.word 0x92460018\n\t.word 0x246337E4\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0xAE11BD38\n\t.word 0x3C02801E\n\t.L801AFC48:\n\t.word 0x3C04801E\n\t.word 0x8C43BD1C\n\t.word 0x8C82BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC82BD3C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_801AFC80(void) {
    extern void func_801AFA70(void);
    u16 v;
    u8 *p;

    func_801AFA70();
    p = *(u8 **)((u8 *)D_801DBD1C + 0xFC);
    v = *(u16 *)(u32)D_801DBD3C;
    D_801DBD3C = (s32)((u8 *)D_801DBD3C + 2);
    *(u16 *)(p + 0x12) = v;
}

__asm__(".globl func_801AFCC0\nfunc_801AFCC0:\n\t.word 0x3C03801E\n\t.word 0x8C62BD2C\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80500041\n\t.word 0x00000000\n\t.word 0x1A000012\n\t.word 0x00008821\n\t.word 0x3C14801E\n\t.word 0x00609821\n\t.word 0x3C12801E\n\t.L801AFD00:\n\t.word 0x0C06BE9C\n\t.word 0x2610FFFF\n\t.word 0x8E62BD2C\n\t.word 0x8E83BD1C\n\t.word 0x00511021\n\t.word 0x8C6300FC\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8E42BD3C\n\t.word 0x26310001\n\t.word 0x2442FFFC\n\t.word 0x1E00FFF3\n\t.word 0xAE42BD3C\n\t.L801AFD38:\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62BD3C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB0 */

extern void func_801AFA70(void);
extern u8 *D_801DBD1C;
void func_801AFD70(void) {
    func_801AFA70();
    { u8 *p = D_801DBD1C; u8 *q = *(u8 **)(p + 0xFC); u8 *r = q - 0x100;
       *(u16*)(q+0x14)=*(u16*)(r+0x12); *(u16*)(q+0x16)=*(u16*)(r+0x14); }
}

void func_801AFDB8(void) {
}

extern u8 *D_801DBD1C;
extern u8 *D_801DBD38;
void func_801AFDC0(void) {
    u32 n = *(u32 *)(D_801DBD1C + 0xF0);
    u8 *p = D_801DBD38;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

__asm__(".globl func_801AFDEC\nfunc_801AFDEC:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801E\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E02BD3C\n\t.word 0x8C83BD38\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8E02BD3C\n\t.word 0x8C84BD38\n\t.word 0x94420004\n\t.word 0x3C03801B\n\t.word 0xA48200B0\n\t.word 0x90820018\n\t.word 0x246337E4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E02BD3C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE02BD3C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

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
} func_801AFE6C_State;

typedef struct {
    u8 pad[0xFC];
    s32 unkFC;
} func_801AFE6C_Aux;

extern u8 *D_801DBD3C__ae6c __asm__("D_801DBD3C");
extern func_801AFE6C_State *D_801DBD38__ae6c __asm__("D_801DBD38");
extern func_801AFE6C_Aux *D_801DBD1C__ae6c __asm__("D_801DBD1C");
extern void (*D_801B37E4__ae6c[])(void) __asm__("D_801B37E4");
extern void *func_801A11DC__ae6c(s16) __asm__("func_801A11DC");
extern s32 func_801A2194__ae6c(s16, s16, s16, s16) __asm__("func_801A2194");

void func_801AFE6C(void) {
    s32 temp_s0;
    s32 temp_a0;
    func_801AFE6C_State *temp_s1;

    temp_s0 = *(s16 *)(D_801DBD3C__ae6c + 0x2);
    D_801DBD38__ae6c->unk18 = (u8) temp_s0;
    temp_a0 = *(s16 *)(D_801DBD3C__ae6c + 0x4);
    D_801DBD38__ae6c->unkB0 = temp_a0;
    temp_s1 = (func_801AFE6C_State *)func_801A11DC__ae6c(temp_a0);
    if (temp_s0 == 3) {
        D_801DBD38__ae6c->unk64 = func_801A2194__ae6c(temp_s1->unk94, temp_s1->unk98, D_801DBD38__ae6c->unk94, D_801DBD38__ae6c->unk98) << 16;
        D_801DBD38__ae6c->unk5C = D_801DBD1C__ae6c->unkFC << 16;
        temp_s0 = D_801DBD38__ae6c->unk96 - temp_s1->unk96;
        D_801DBD38__ae6c->unk60 = temp_s0 << 16;
    }
    D_801B37E4__ae6c[D_801DBD38__ae6c->unk18]();
    D_801DBD3C__ae6c += 6;
}

void func_801AFF74(void) {
}

func_801AFF7C(void) {
    extern void func_801A17B8(s32);
    extern s32 D_801DBD3C;
    extern u8 *D_801DBD38;
    func_801A17B8(*(s16 *)(D_801DBD3C + 2));
    *(u8 *)((u8 *)D_801DBD38 + 0x1E) = 1;
    D_801DBD3C += 4;
}
; /* 0x54 */

extern u8 *D_801DBD38;
void func_801AFFD0(void) {
    func_801AFF7C();
    D_801DBD38[0x1C] = 0x16;
}

extern u8 *D_801DBD38;
extern s32 D_801DBD3C;
void func_801AFFFC(void) {
    func_801AFF7C();
    D_801DBD38[0x1E] = 0x2;
    { s32 p2=D_801DBD3C; u8 *p1=D_801DBD38; s32 t=*(s16*)p2; D_801DBD3C=p2+0x2; *(s32*)(p1+0xB8)=t; }
}

extern u8 * D_801DBD20;
extern u8 * D_801DBD38;
void func_801B0044(void) {
    func_801AFF7C();
    *(u8 *)(D_801DBD38 + 0x1E) = *(u16 *)(D_801DBD20 + 0x4A) >> 12;
}

extern u8 *D_801DBD38;
void func_801B007C(void) {
    func_801AFF7C();
    D_801DBD38[0x1E] = 0x9;
}

extern u8 *D_801DBD38;
void func_801B00A8(void) {
    func_801AFF7C();
    D_801DBD38[0x1C] = 0x5;
}

extern u8 *D_801DBD38;
void func_801B00D4(void) {
    func_801AFF7C();
    D_801DBD38[0x1C] = 0x6;
}

void func_801B0100(void) {
    register u16 v asm("v0");
    register u8 b asm("v1");

    v = *(u16 *)((u8 *)D_801DBD20 + 0x4A);
    b = *(u8 *)((u8 *)D_801DBD38 + 0xDE);
    *(u8 *)((u8 *)D_801DBD38 + 0xDE) = b & ~(v >> 9);
    D_801DBD3C += 2;
}

void func_801B0140(void) {
    register u32 h asm("v0");
    register s32 v asm("a0");
    h = *(u16 *)(D_801DBD20 + 0x4A);
    v = h >> 9;
    if (v & 3) *(s8 *)(D_801DBD38 + 0xDE) = v;
    else *(s8 *)(D_801DBD38 + 0xDE) = *(u8 *)(D_801DBD38 + 0xDE) | v;
    D_801DBD3C += 2;
}

void func_801B01A0(void) {
    extern u8 *D_801DBD20;
    extern u8 *D_801DBD38;
    extern s32 D_801DBD3C;
    s32 x = *(u16 *)(D_801DBD20 + 0x4A) >> 9;
    D_801DBD38[0xde] |= x;
    *(u16 *)(D_801DBD38 + 0xc0) = *(u16 *)(D_801DBD3C + 0x2);
    D_801DBD3C += 0x4;
}

__asm__(".globl func_801B01E4\nfunc_801B01E4:\n\t.word 0x3C02801E\n\t.word 0x3C04801E\n\t.word 0x8C45BD38\n\t.word 0x8C82BD3C\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC82BD3C\n\t.word 0x34638000\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

__asm__(".globl func_801B020C\nfunc_801B020C:\n\t.word 0x3C02801E\n\t.word 0x3C04801E\n\t.word 0x8C45BD38\n\t.word 0x8C82BD3C\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC82BD3C\n\t.word 0x30637FFF\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

extern u8 *D_801DBD20;
extern s32 D_801DBD3C;
extern void func_801A10EC(s32 arg0);
void func_801B0234(void) {
    func_801A10EC(D_801DBD20[0x42]);
    D_801DBD3C += 0x2;
}


extern u8 *D_801DBD20;
extern s32 D_801DBD3C;
extern void func_801A10EC(s32 arg0);
void func_801B0270(void) {
    func_801A10EC(D_801DBD20[0x42]);
    D_801DBD3C += 0x2;
}


void func_801B02AC(void) {
    func_801A114C(D_801DBD20[0x42]);
    D_801DBD3C += 0x2;
}

__asm__(".globl func_801B02E8\nfunc_801B02E8:\n\t.word 0x3C03801E\n\t.word 0x3C04801E\n\t.word 0x8C82BD3C\n\t.word 0x8C65BD38\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC82BD3C\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x24 */

void func_801B030C(void) {
}

void func_801B0314(void) {
}

void func_801B031C(void) {
}

extern u8 *D_801DBD38__b14_89 __asm__("D_801DBD38");
extern u8 *D_801DBD2C__b14_89 __asm__("D_801DBD2C");
extern u8 *D_801DBD20__b14_89 __asm__("D_801DBD20");
extern u8 *D_801DBD24__b14_89 __asm__("D_801DBD24");
extern u32 D_801DBD3C__b14_89 __asm__("D_801DBD3C");
extern void *func_800BC060__b14_89(u16 *, u8 *, s32, void *) __asm__("func_800BC060");

void func_801B0324(void) {
    u8 *p = D_801DBD38__b14_89;
    u8 *q = D_801DBD2C__b14_89;
    u8 *r = D_801DBD20__b14_89;
    u16 *field = *(u16 **)(q + *(u8 *)(p + 0x1B) * 4 + 0x60);

    if (!(*(u16 *)(r + 0x4A) & 0x8000)) {
        *field |= 0x20;
        *(void **)(D_801DBD24__b14_89 + 0x7C) =
            func_800BC060__b14_89(field, *(u8 **)(r + 0x4C), 4, *(void **)(D_801DBD24__b14_89 + 0x7C));
    } else {
        *field &= 0xFFDF;
    }
    D_801DBD3C__b14_89 += 2;
}


__asm__(".globl func_801B03D0\nfunc_801B03D0:\n\t.word 0x3C02801E\n\t.word 0x8C42BD3C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84650094\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806C106\n\t.word 0x240500FF\n\t.L801B040C:\n\t.word 0x04A10002\n\t.word 0x00000000\n\t.word 0x00002821\n\t.L801B0418:\n\t.word 0x84640096\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806C110\n\t.word 0x240400FF\n\t.L801B0434:\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801B0440:\n\t.word 0x84630098\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806C11A\n\t.word 0x240300FF\n\t.L801B045C:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801B0468:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801E\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x8C84BD38\n\t.word 0x24420004\n\t.word 0xAC62BD3C\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xE0 */

__asm__(".globl func_801B04B0\nfunc_801B04B0:\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400009\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x24420004\n\t.word 0xAC62BD3C\n\t.word 0x00062200\n\t.word 0x0806C145\n\t.word 0x00062C00\n\t.L801B04F0:\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x84440004\n\t.word 0x84450006\n\t.word 0x24420008\n\t.word 0xAC62BD3C\n\t.word 0x00042200\n\t.word 0x00052C00\n\t.L801B0514:\n\t.word 0x00C41825\n\t.word 0x3C02801E\n\t.word 0x8C44BD38\n\t.word 0x00653025\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00622824\n\t.word 0x00C51025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0x8C */

__asm__(".globl func_801B053C\nfunc_801B053C:\n\t.word 0x3C02801E\n\t.word 0x8C42BD3C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x84A6008C\n\t.word 0x84A20094\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x246300FF\n\t.L801B057C:\n\t.word 0x84A20096\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00033A03\n\t.word 0x248400FF\n\t.L801B0598:\n\t.word 0x84A20098\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00042203\n\t.word 0x244200FF\n\t.L801B05B4:\n\t.word 0x00021A03\n\t.word 0x28E20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806C176\n\t.word 0x240700FF\n\t.L801B05CC:\n\t.word 0x04E10003\n\t.word 0x28820100\n\t.word 0x00003821\n\t.L801B05D8:\n\t.word 0x28820100\n\t.L801B05DC:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806C17E\n\t.word 0x240400FF\n\t.L801B05EC:\n\t.word 0x04810003\n\t.word 0x28620100\n\t.word 0x00002021\n\t.L801B05F8:\n\t.word 0x28620100\n\t.L801B05FC:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806C186\n\t.word 0x240300FF\n\t.L801B060C:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801B0618:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00E41025\n\t.word 0x00433825\n\t.word 0x3C04801E\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x8C84BD38\n\t.word 0x24420004\n\t.word 0xAC62BD3C\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00E31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x124 */

__asm__(".globl func_801B0660\nfunc_801B0660:\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x00000000\n\t.word 0x8445008C\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806C1A5\n\t.word 0x240500FF\n\t.L801B0688:\n\t.word 0x04A10003\n\t.word 0x3C02801E\n\t.word 0x00002821\n\t.L801B0694:\n\t.word 0x3C02801E\n\t.L801B0698:\n\t.word 0x8C42BD38\n\t.word 0x00000000\n\t.word 0x8444008E\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806C1B2\n\t.word 0x240400FF\n\t.L801B06BC:\n\t.word 0x04810003\n\t.word 0x3C02801E\n\t.word 0x00002021\n\t.L801B06C8:\n\t.word 0x3C02801E\n\t.L801B06CC:\n\t.word 0x8C42BD38\n\t.word 0x00000000\n\t.word 0x84430090\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806C1BF\n\t.word 0x240300FF\n\t.L801B06F0:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L801B06FC:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801E\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x8C84BD38\n\t.word 0x24420002\n\t.word 0xAC62BD3C\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0xDC */

__asm__(".globl func_801B073C\nfunc_801B073C:\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x28A20004\n\t.word 0x1040000D\n\t.word 0x3C02801E\n\t.word 0x8C44BD38\n\t.word 0x00000000\n\t.word 0x94820092\n\t.word 0x00052940\n\t.word 0x3042019F\n\t.word 0x00A22825\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0xA4850092\n\t.word 0x00431025\n\t.word 0x0806C1EE\n\t.word 0xAC8200CC\n\t.L801B0790:\n\t.word 0x3C04FDFF\n\t.word 0x8C43BD38\n\t.word 0x3484FFFF\n\t.word 0x84650092\n\t.word 0x8C6200CC\n\t.word 0x30A5FF9F\n\t.word 0x34A50020\n\t.word 0x00441024\n\t.word 0xAC6200CC\n\t.word 0xA4650092\n\t.L801B07B8:\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC62BD3C"); /* 0x94 */

void func_801B07D0(void) {
    s32 t, lo, hi2, hi;
    u16 base;
    u8 *q;
    t = *(s16 *)(D_801DBD3C + 2);
    D_801DBD3C += 4;
    hi2 = t & 0x1F0;
    lo = t & 0xF;
    q = D_801DBD2C;
    base = *(u16 *)(q + 0x1C);
    hi = hi2 << 2;
    *(u16 *)(D_801DBD38 + 0x9A) = base + lo + hi;
}

__asm__(".globl func_801B0818\nfunc_801B0818:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0x8E22BD3C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C0686AA\n\t.word 0x00108400\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x2442CC88\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C65BD1C\n\t.word 0x8E26BD3C\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C03801E\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C63BD20\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C02801E\n\t.word 0x0806C250\n\t.word 0x3C03801E\n\t.L801B08C8:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E22BD3C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806C25E\n\t.word 0xAE22BD3C\n\t.L801B0908:\n\t.word 0x3C02801E\n\t.word 0x84C30006\n\t.word 0x8C42BD38\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E22BD3C\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806C25E\n\t.word 0xAE22BD3C\n\t.L801B0940:\n\t.word 0x8C44BD1C\n\t.word 0x8C63BD38\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC62BD3C\n\t.L801B0978:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_801B0990(void) {
}

void func_801B0998(void) {
}

extern u32 D_800E3D10;
extern void func_801A20C4__call(u8 *, s32, s32, u8 *) __asm__("func_801A20C4");

void func_801B09A0(void) {
    s32 red, green, blue, raw, blueAdj;
    u8 *p;
    s32 color;

    color = D_800E3D10;
    if ((*(u16 *)(D_801DBD20 + 0x4A) >> 9) != 0) {
        p = D_801DBD38 + 0x8C;
    } else {
        p = D_801DBD38 + 0x94;
    }
    raw = color & 0xFF;
    red = raw - 0x80;
    raw = (color & 0xFF00) >> 8;
    green = raw - 0x80;
    raw = ((u32)color >> 16) & 0xFF;
    blue = raw;
    blueAdj = blue - 0x80;
    *(s32 *)(D_801DBD1C + 0xF0) = *(s16 *)p + red;
    *(s32 *)(D_801DBD1C + 0xF4) = *(s16 *)(p + 2) + green;
    *(s32 *)(D_801DBD1C + 0xF8) = *(s16 *)(p + 4) + blueAdj;
    func_801A20C4__call(D_801DBD1C, green, blue, p);
    *(s32 *)(*(u8 **)(D_801DBD2C + *(u8 *)(D_801DBD38 + 0x1B) * 4 + 0x60) + 0x28) = *(s32 *)(D_801DBD1C + 0xFC);
    D_801DBD3C += 2;
}

void func_801B0A88(void) {
    u8 *tint;
    s32 a0;
    s32 a1;
    s32 i;

    *(s32 *)(D_801DBD1C + 0xF0) = *(s16 *)(D_801DBD38 + 0x94);
    *(s32 *)(D_801DBD1C + 0xF4) = *(s16 *)(D_801DBD38 + 0x96);
    *(s32 *)(D_801DBD1C + 0xF8) = *(s16 *)(D_801DBD38 + 0x98);
    func_801A20C4();
    a1 = *(s32 *)(D_801DBD1C + 0xFC);
    a0 = *(s16 *)(D_801DBD38 + 0x8C) * 0x10;
    if (a0 < 0) {
        a0 = 0;
    } else if (a0 > 0x1000) {
        a0 = 0x1000;
    }
    tint = D_800EF738;
    for (i = 4; i > 0; i--) {
        *(s16 *)(tint + 0x2) = a0;
        *(u32 *)(tint + 0x28) = a1;
        tint += 0x2C;
    }
    D_801DA3B8__b4 += 2;
}

__asm__(".globl func_801B0B50\nfunc_801B0B50:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E05BD3C\n\t.word 0x3C03801E\n\t.word 0xAFBF0014\n\t.word 0x84A20002\n\t.word 0x8C64BD38\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200B8\n\t.word 0x84A20004\n\t.word 0x3C03801E\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200BC\n\t.word 0x84A20006\n\t.word 0x2466CC88\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200C0\n\t.word 0x84A20008\n\t.word 0x00000000\n\t.word 0xAC8200C4\n\t.word 0x0C068462\n\t.word 0x2404001D\n\t.word 0x8E02BD3C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAE02BD3C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_801B0BDC(void) {
}

__asm__(".globl func_801B0BE4\nfunc_801B0BE4:\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x2464CC88\n\t.word 0x8C42BD3C\n\t.word 0x00003821\n\t.word 0x84430002\n\t.word 0x84420004\n\t.word 0x00031A40\n\t.word 0x00A32821\n\t.word 0x00021240\n\t.word 0x00C23021\n\t.word 0x00642021\n\t.L801B0C14:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xAC820000\n\t.word 0xACA20000\n\t.word 0x24A50004\n\t.word 0x28E20080\n\t.word 0x1440FFF8\n\t.word 0x24840004\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC62BD3C"); /* 0x6C */

__asm__(".globl func_801B0C50\nfunc_801B0C50:\n\t.word 0x3C02801E\n\t.word 0x9042CC04\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C10801E\n\t.word 0x3C02801E\n\t.word 0x8E03BD3C\n\t.word 0x8C42BD24\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E02BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806C362\n\t.word 0xAE02BD3C\n\t.L801B0CC0:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C02801E\n\t.word 0x8E05BD3C\n\t.word 0x8C42BD24\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C03801E\n\t.word 0x2463B7B8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E02BD3C\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806C362\n\t.word 0xAE02BD3C\n\t.L801B0D24:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C10801E\n\t.word 0x3C02801E\n\t.word 0x8C42BD24\n\t.word 0x8E04BD3C\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E02BD3C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806C362\n\t.word 0xAE02BD3C\n\t.L801B0D5C:\n\t.word 0x0C06C3DF\n\t.word 0x00000000\n\t.word 0x0806C362\n\t.word 0x00000000\n\t.L801B0D6C:\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x8C63BD20\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801B0D88:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_801B1008();                                  /* extern */

void func_801B0D9C(void) {
    func_801B1008();
}

__asm__(".globl func_801B0DBC\nfunc_801B0DBC:\n\t.word 0x3C02801E\n\t.word 0x9042CC04\n\t.word 0x27BDFFE8\n\t.word 0x1440000D\n\t.word 0xAFBF0010\n\t.word 0x0C06C3DF\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C03801E\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C06C402\n\t.word 0xAC62BD3C\n\t.word 0x10400008\n\t.word 0x00000000\n\t.L801B0E00:\n\t.word 0x3C03801E\n\t.L801B0E04:\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x8C63BD20\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801B0E1C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern s32 D_801DBD3C;

void func_801B0E2C(void) {
    D_801DBD3C += 8;
}

extern s32 D_801DBD3C;

void func_801B0E44(void) {
    D_801DBD3C += 6;
}

extern s32 D_801DBD3C;

void func_801B0E5C(void) {
    D_801DBD3C += 0xA;
}

void func_801B0E74(void) {
}

extern void func_801A1B14__b3w1(s16) __asm__("func_801A1B14");
extern s16 func_801A1B8C__b3w1(s16, u8 *) __asm__("func_801A1B8C");

void func_801B0E7C(void) {
    s16 temp_s1;

    temp_s1 = *(s16 *)(D_801DBD3C + 2);
    if (temp_s1 != -1) {
        func_801A1B14__b3w1(temp_s1);
        *(u16 *)(D_801DBD38 + 0x92) = *(u16 *)(D_801DBD1C + 0xFC);
        *(u16 *)(D_801DBD38 + 0x9E) = *(u16 *)(D_801DBD1C + 0xF8);
        *(u16 *)(D_801DBD38 + 0x9A) = func_801A1B8C__b3w1(temp_s1, D_801DBD38);
    } else {
        *(u16 *)(D_801DBD38 + 0x92) = 0U;
        *(u16 *)(D_801DBD38 + 0x9A) = 0U;
        *(u16 *)(D_801DBD38 + 0x9E) = 0U;
    }
    D_801DBD3C += 4;
}

void func_801B0F24(void) {
    u16 temp_v1;
    (*(u16 *)((u8 *)((u8 *)D_801DBD38) + 0x92)) = (u16) (*(u16 *)((u8 *)((u8 *)D_801DBD3C) + 0x2));
    temp_v1 = (*(u16 *)((u8 *)((u8 *)D_801DBD3C) + 0x4));
    D_801DBD3C += 6;
    (*(u16 *)((u8 *)((u8 *)D_801DBD38) + 0x9A)) = temp_v1;
}

void func_801B0F54(void) {
}

void func_801B0F5C(void) {
}

void func_801B0F64(void) {
}

void func_801B0F6C(void) {
}

void func_801B0F74(void) {
}

__asm__(".globl func_801B0F7C\nfunc_801B0F7C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E02BD3C\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C068679\n\t.word 0x00000000\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C06863C\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800006\n\t.word 0x3C03801E\n\t.word 0x8E02BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806C3FC\n\t.word 0xAE02BD3C\n\t.L801B0FD8:\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x8C63BD20\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801B0FF0:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801B1008\nfunc_801B1008:\n\t.word 0x3C02801E\n\t.word 0x9042CC04\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400016\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E02BD3C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C0686AA\n\t.word 0x00000000\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C06863C\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800007\n\t.word 0x3C03801E\n\t.word 0x8E02BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806C424\n\t.word 0xAE02BD3C\n\t.L801B1074:\n\t.word 0x3C03801E\n\t.L801B1078:\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x8C63BD20\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801B1090:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801B10A8\nfunc_801B10A8:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801E\n\t.word 0x8C44BD38\n\t.word 0x02002821\n\t.word 0x0C0103F9\n\t.word 0x24840094\n\t.word 0x3C02801E\n\t.word 0x2443BEDC\n\t.word 0x8C42BEDC\n\t.word 0x2464FFEC\n\t.word 0xAE020014\n\t.word 0x8C620004\n\t.word 0x26060014\n\t.word 0xACC20004\n\t.word 0x8C620008\n\t.word 0x02002821\n\t.word 0x0C0100DD\n\t.word 0xACC20008\n\t.word 0x3C03801E\n\t.word 0xA6000048\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62BD3C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

extern u8 *func_801A1324__bB112C(void) __asm__("func_801A1324");
extern void RotTrans__bB112C(void *, void *, void *) __asm__("RotTrans");

void func_801B112C(void) {
    u8 *s0 = func_801A1324__bB112C();

    SetRotMatrix(D_801DBEC8);
    SetTransMatrix(D_801DBEC8);
    RotTrans__bB112C(D_801DBD38 + 0x94, s0 + 0x14, D_801DBD1C + 0xF0);
    *(s32 *)(s0 + 0x00) = *(s32 *)(D_801DBEC8 + 0x00);
    *(s32 *)(s0 + 0x04) = *(s32 *)(D_801DBEC8 + 0x04);
    *(s32 *)(s0 + 0x08) = *(s32 *)(D_801DBEC8 + 0x08);
    *(s32 *)(s0 + 0x0C) = *(s32 *)(D_801DBEC8 + 0x0C);
    *(s32 *)(s0 + 0x10) = *(s32 *)(D_801DBEC8 + 0x10);
    *(u16 *)(s0 + 0x12) = *(u16 *)((u8 *)D_801DBD24 + 0x02);
    D_801DBD3C += 4;
void func_801B1200(void) {
    u8 *s0 = func_801A1324__p7();
    s32 rot = *(u16 *)(D_801DBD20__p7 + 0x4A) >> 12;
    u8 *v0 = func_801A1440__p7(D_801DBD38__p7 + 0x8C, rot);

    MulMatrix0__p7(D_801DBEC8__p7, v0, s0);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801DBD38__p7 + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801DBD38__p7 + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801DBD38__p7 + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)(D_801DBD24__p7 + 0x2);
    D_801DBD3C__p7 += 4;
    SetRotMatrix(D_801DBEC8);
    SetTransMatrix(D_801DBEC8);
    RotTrans(D_801DBD38 + 0x94, s1 + 0x14, D_801DBD1C + 0xF0);
    MulMatrix0(D_801DBEC8,
               func_801A1440((s32)(D_801DBD38 + 0x8C), *(u16 *)(D_801DBD20 + 0x4A) >> 12),
               s1);
    *(u16 *)(s1 + 0x12) = 0;
    D_801DBD3C += 4;
}

extern u8 *func_801A1324__p7(void) __asm__("func_801A1324");
extern void *func_801A1440__p7(void *, s32) __asm__("func_801A1440");
extern u8 *D_801DBD20__p7 __asm__("D_801DBD20");
extern u8 *D_801DBD38__p7 __asm__("D_801DBD38");
extern u8 *D_801DBD24__p7 __asm__("D_801DBD24");
extern s32 D_801DBD3C__p7 __asm__("D_801DBD3C");
extern u8 D_801DBEC8__p7[] __asm__("D_801DBEC8");
extern void MulMatrix0__p7(void *, void *, void *) __asm__("MulMatrix0");

void func_801B1200(void) {
    u8 *s0 = func_801A1324__p7();
    s32 rot = *(u16 *)(D_801DBD20__p7 + 0x4A) >> 12;
    u8 *v0 = func_801A1440__p7(D_801DBD38__p7 + 0x8C, rot);

    MulMatrix0__p7(D_801DBEC8__p7, v0, s0);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801DBD38__p7 + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801DBD38__p7 + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801DBD38__p7 + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)(D_801DBD24__p7 + 0x2);
    D_801DBD3C__p7 += 4;
}

void func_801B12B8(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(s32, u32);
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void RotTrans(void *, void *, void *);
    extern void MulMatrix0(void *, void *, void *);
    extern u8 *D_801DBD38;
    extern u8 *D_801DBD1C;
    extern u8 *D_801DBD20;
    extern s32 D_801DBD3C;
    extern u8 D_801DBEC8[];
    u8 *s1 = func_801A1324();

    SetRotMatrix(D_801DBEC8);
    SetTransMatrix(D_801DBEC8);
    RotTrans(D_801DBD38 + 0x94, s1 + 0x14, D_801DBD1C + 0xF0);
    MulMatrix0(D_801DBEC8,
               func_801A1440((s32)(D_801DBD38 + 0x8C), *(u16 *)(D_801DBD20 + 0x4A) >> 12),
               s1);
    *(u16 *)(s1 + 0x12) = 0;
    D_801DBD3C += 4;
}

void func_801B136C(void) {
    extern void MulMatrix(void *, void *);
    extern void *func_801A1324(void);
    extern void *func_801A13B4__q3s(s16) __asm__("func_801A13B4");
    u8 *temp_s1;
    u8 *temp_s3;
    u8 *m;
    s32 *temp_a0;

    temp_s1 = func_801A1324();
    temp_s3 = func_801A13B4__q3s(*(s16 *)((u8 *)D_801DBD3C + 4));
    m = D_801DBEC8;
    RotMatrix((s16 *)(D_801DBD38 + 0x8C), temp_s1);
    MulMatrix(temp_s1, m);
    MulMatrix(temp_s1, temp_s3);
    *(s32 *)(temp_s1 + 0x14) = *(s16 *)(D_801DBD38 + 0x94);
    temp_a0 = (s32 *)(temp_s1 + 0x14);
    temp_a0[1] = *(s16 *)(D_801DBD38 + 0x96);
    temp_a0[2] = *(s16 *)(D_801DBD38 + 0x98);
    *(u16 *)(temp_s1 + 0x12) = 0;
    D_801DBD3C += 6;
}

void func_801B1440(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(void *, u32);
    extern u8 *D_801DBD20;
    extern u8 *D_801DBD38;
    extern s16 *D_801DBD24;
    extern s32 D_801DBD3C;
    u8 *s0;
    u8 *src;
    u16 rot;

    s0 = func_801A1324();
    rot = *(u16 *)(D_801DBD20 + 0x4A) >> 0xC;
    src = func_801A1440(D_801DBD38 + 0x8C, rot);
    *(u32 *)(s0 + 0x00) = *(u32 *)(src + 0x00);
    *(u32 *)(s0 + 0x04) = *(u32 *)(src + 0x04);
    *(u32 *)(s0 + 0x08) = *(u32 *)(src + 0x08);
    *(u32 *)(s0 + 0x0C) = *(u32 *)(src + 0x0C);
    *(u32 *)(s0 + 0x10) = *(u32 *)(src + 0x10);
    *(u32 *)(s0 + 0x14) = *(s16 *)(D_801DBD38 + 0x94);
    *(u32 *)(s0 + 0x18) = *(s16 *)(D_801DBD38 + 0x96);
    *(u32 *)(s0 + 0x1C) = *(s16 *)(D_801DBD38 + 0x98);
    *(u16 *)(s0 + 0x12) = *(u16 *)((u8 *)D_801DBD24 + 0x02);
    D_801DBD3C += 4;
}

__asm__(".globl func_801B1520\nfunc_801B1520:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0684C9\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x2610BEC8\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0x00408821\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C10801E\n\t.word 0x3C02801E\n\t.word 0x8E04BD38\n\t.word 0x8C46BD1C\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x8E04BD38\n\t.word 0x02202821\n\t.word 0x0C0103F9\n\t.word 0x2484008C\n\t.word 0x3C03801E\n\t.word 0xA6200012\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62BD3C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

extern s32 D_801DBD3C;

void func_801B15B0(void) {
    D_801DBD3C += 4;
}

__asm__(".globl func_801B15C8\nfunc_801B15C8:\n\t.word 0x3C02801E\n\t.word 0x8C42BD3C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84510002\n\t.word 0x0C068477\n\t.word 0x02202021\n\t.word 0x0C0684C9\n\t.word 0x00408021\n\t.word 0x3C03801E\n\t.word 0x8C72BD38\n\t.word 0xAC70BD38\n\t.word 0x16200004\n\t.word 0x00408021\n\t.word 0x3C02801E\n\t.word 0x0806C589\n\t.word 0x2444BEC8\n\t.L801B1618:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00402021\n\t.L801B1624:\n\t.word 0x3C02801E\n\t.word 0x8C42BD3C\n\t.word 0x3C03801E\n\t.word 0xAC72BD38\n\t.word 0x84520004\n\t.word 0x00000000\n\t.word 0x12400004\n\t.word 0x02002821\n\t.word 0x8C62BD38\n\t.word 0x00000000\n\t.word 0x00522821\n\t.L801B1650:\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400006\n\t.word 0x3C02801E\n\t.word 0x8C42BD24\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x0806C5A4\n\t.word 0xA6020012\n\t.L801B168C:\n\t.word 0xA6000012\n\t.L801B1690:\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC62BD3C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

extern s32 func_801A11DC(s16);
extern s32 func_801A1324(void);
extern void func_801A15C0(s32, s32);
extern s32 D_801DBD3C;
extern u8 *D_801DBD38;

void func_801B16C0(void) {
    s32 v, prev, s0, a0;
    s16 h4, h6;

    v = func_801A11DC(*(s16 *)(D_801DBD3C + 2));
    prev = (s32)D_801DBD38;
    D_801DBD38 = (u8 *)v;
    h4 = *(s16 *)(D_801DBD3C + 4);
    if (h4 == 0) s0 = func_801A1324(); else s0 = v + h4;
    D_801DBD38 = (u8 *)prev;
    h6 = *(s16 *)(D_801DBD3C + 6);
    if (h6 == 0) a0 = func_801A1324(); else a0 = prev + h6;
    func_801A15C0(a0, s0);
    D_801DBD3C += 8;
}

__asm__(".globl func_801B177C\nfunc_801B177C:\n\t.word 0x3C04801E\n\t.word 0x3C03801E\n\t.word 0x8C82BD3C\n\t.word 0x8C63BD38\n\t.word 0x84450002\n\t.word 0x24420004\n\t.word 0xAC82BD3C\n\t.word 0x03E00008\n\t.word 0xA465009C"); /* 0x24 */

__asm__(".globl func_801B17A0\nfunc_801B17A0:\n\t.word 0x3C02801E\n\t.word 0x8C42BD3C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801E\n\t.word 0x8C52BD38\n\t.word 0x0806C5FA\n\t.word 0x3C02801E\n\t.L801B17D8:\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00409021\n\t.word 0x3C02801E\n\t.L801B17E8:\n\t.word 0x8C42BD3C\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801E\n\t.word 0x8C51BD38\n\t.word 0x0806C606\n\t.word 0x00000000\n\t.L801B180C:\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00408821\n\t.L801B1818:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x26440094\n\t.word 0x26250094\n\t.word 0x00408021\n\t.word 0x0C0689BA\n\t.word 0x02003021\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x86220094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86220098\n\t.word 0x0806C627\n\t.word 0xAE02001C\n\t.L801B1878:\n\t.word 0x86420094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86420096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86420098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.L801B189C:\n\t.word 0x3C04801E\n\t.word 0x2484BEC8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C03801E\n\t.word 0xA6000012\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC62BD3C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x144 */

extern void RotMatrix(void *, void *);
extern void MulMatrix0(void *, void *, void *);
extern void SetRotMatrix(void *);
extern void SetTransMatrix(void *);
extern void RotTrans(void *, void *, void *);
extern u8 *D_801DBD38;
extern u8 *D_801DBD1C;
extern s32 D_801DBD3C;
extern u8 D_801DBE88[];
extern u8 D_801DC908[];

void func_801B18E4(void) {
    u8 *s2;
    u8 **s5;
    u8 **s4;
    s32 *s3;
    u8 *s0;
    u8 *s1;

    s2 = D_801DC908;
    s5 = &D_801DBD38;
    s4 = &D_801DBD1C;
    s3 = &D_801DBD3C;
    s0 = D_801DBE88;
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
    D_801DBD3C += 4;
}

void func_801B19C0(void) {
    extern void MulMatrix0(void *, void *, void *);
    extern void RotTrans(void *, void *, void *);
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern s32 func_801A1324(void);
    extern s32 func_801A1440(s32, u32);
    extern u8 *D_801DBD1C;
    extern u8 *D_801DBD20;
    extern u8 *D_801DBD38;
    extern s32 D_801DBD3C;
    extern u8 D_801DC908[];
    s32 s1;
    s32 s0;

    s1 = func_801A1324();
    s0 = D_801DC908;
    s0 += *(s16 *)(D_801DBD3C + 2) << 5;
    SetRotMatrix(s0);
    SetTransMatrix(s0);
    RotTrans(D_801DBD38 + 0x94, s1 + 0x14, D_801DBD1C + 0xF0);
    MulMatrix0(s0, func_801A1440(D_801DBD38 + 0x8C, *(u16 *)(D_801DBD20 + 0x4A) >> 12), s1);
    *(u16 *)(s1 + 0x12) = 0;
    D_801DBD3C += 6;
}

void func_801B1A8C(void) {
}

void func_801B1A94(void) {
}

void func_801B1A9C(void) {
}

__asm__(".globl func_801B1AA4\nfunc_801B1AA4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x3C03801E\n\t.word 0x2467BE78\n\t.word 0x8E04BD3C\n\t.word 0x8463BE78\n\t.word 0x3C05801E\n\t.word 0xAFBF0014\n\t.word 0x84E60002\n\t.word 0x84820002\n\t.word 0x8CA5BD38\n\t.word 0x00431023\n\t.word 0x84830004\n\t.word 0x84840006\n\t.word 0x00021400\n\t.word 0xACA20050\n\t.word 0x84E20004\n\t.word 0x00661823\n\t.word 0x00031C00\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0xACA30054\n\t.word 0x0C068D04\n\t.word 0xACA40058\n\t.word 0x8E02BD3C\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE02BD3C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

extern u8 *M8_s1 __asm__("D_801DBD38");
extern s32 M8_s2 __asm__("D_801DBD3C");
extern u8 *M8_aux __asm__("D_801DBD1C");
extern void (*M8_tab[])(void) __asm__("D_801B37E4");
extern void *M8_f11DC(s32) __asm__("func_801A11DC");
extern void *M8_f1440(void *, s16) __asm__("func_801A1440");
extern void M8_SetRotMatrix(void *) __asm__("SetRotMatrix");
extern void M8_RotTrans(void *, void *, void *) __asm__("RotTrans");

#define M8_gte_ldtr_sv(r0) __asm__ volatile( \
    "lh $at, 0(%0); lh $v0, 2(%0); lh $v1, 4(%0);" \
    "ctc2 $at, $5; ctc2 $v0, $6; ctc2 $v1, $7" \
    : : "r"(r0) : "at", "$2", "$3")

void func_801B1B2C(void) {
    u8 *s1 = M8_s1;
    u8 *v0 = M8_f11DC(*(s16 *)(M8_s2 + 2));
    u8 *s0;
    u8 *tr;
    u16 a0;
    s32 t;

    a0 = *(u16 *)(v0 + 0x9C);
    KEEP_ALIVE(s1);
    M8_s1 = v0;
    s0 = M8_f11DC(a0);
    M8_SetRotMatrix(M8_f1440(s0 + 0x8C, *(s16 *)(M8_s2 + 4)));
    tr = s0 + 0x94;
    M8_gte_ldtr_sv(tr);
    M8_RotTrans(M8_s1 + 0x94, M8_aux + 0xF0, M8_aux + 0xFC);
    *(s32 *)(s1 + 0x5C) = *(s32 *)(M8_aux + 0xF0) << 16;
    t = *(s32 *)(M8_aux + 0xF4);
    M8_s1 = s1;
    *(s32 *)(s1 + 0x60) = t << 16;
    *(s32 *)(s1 + 0x64) = *(s32 *)(M8_aux + 0xF8) << 16;
    M8_tab[*(u8 *)(s1 + 0x18)]();
    M8_s2 += 6;
}

__asm__(".globl func_801B1C48\nfunc_801B1C48:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801E\n\t.word 0x8E42BD20\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x3C03801E\n\t.word 0x9042001B\n\t.word 0x8C63BD2C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x0806C738\n\t.word 0x24510040\n\t.L801B1CB0:\n\t.word 0x3C10801E\n\t.word 0x8E02BD3C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L801B1CE0:\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC62BD3C\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x0806C754\n\t.word 0x0004A900\n\t.L801B1D2C:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801E\n\t.word 0x3C04801E\n\t.word 0x8C43BD38\n\t.word 0x8C82BD3C\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC82BD3C\n\t.L801B1D50:\n\t.word 0x1620002B\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x8C45BD1C\n\t.word 0x8C62C888\n\t.word 0x2470C888\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C02801E\n\t.word 0x8C43BD38\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L801B1E00:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C06887E\n\t.word 0x02203821\n\t.word 0x3C03801E\n\t.word 0x8C63BD20\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C02801E\n\t.word 0x16400005\n\t.word 0x3C02801E\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x0806C79A\n\t.word 0x00408021\n\t.L801B1E5C:\n\t.word 0x8C42BD38\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L801B1E68:\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801E\n\t.word 0x8C43BD1C\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x0806C7E4\n\t.word 0xAE02001C\n\t.L801B1EA4:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x3C04801E\n\t.word 0x8C4300F0\n\t.word 0x2484BEC8\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x0806C7E4\n\t.word 0xA6000012\n\t.L801B1EF8:\n\t.word 0x8C44BD1C\n\t.word 0x3C03801E\n\t.word 0x8C8200F0\n\t.word 0x8C63BD38\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801B\n\t.word 0x246337E4\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806C7E4\n\t.word 0x00000000\n\t.L801B1F58:\n\t.word 0x8E42BD20\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E02BD3C\n\t.word 0x0806C7E3\n\t.word 0x24420008\n\t.L801B1F80:\n\t.word 0x8E02BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801B1F8C:\n\t.word 0xAE02BD3C\n\t.L801B1F90:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

void func_801B1FB8(void) {
}

void func_801B1FC0(void) {
}

__asm__(".globl func_801B1FC8\nfunc_801B1FC8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E23BD38\n\t.word 0x8E04BD3C\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x8E23BD38\n\t.word 0x24040001\n\t.word 0x0C068462\n\t.word 0xAC6200D8\n\t.word 0x8E02BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE02BD3C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

extern void func_801B1FC8(void);
extern u8 *D_801DBD38;
void func_801B2044(void) {
    func_801B1FC8();
    D_801DBD38[0x1C] = 0x2;
}

extern void func_801B1FC8(void);
extern u8 *D_801DBD38;
extern s32 D_801DBD3C;
void func_801B2070(void) {
    func_801B1FC8();
    D_801DBD38[0x1C] = 0x9;
    { s32 p2=D_801DBD3C; u8 *p1=D_801DBD38; u16 t=*(u16*)p2; *(u16*)(p1+0xC2)=t; D_801DBD3C=p2+0x2; }
}

__asm__(".globl func_801B20B8\nfunc_801B20B8:\n\t.word 0x27BDFFE0\n\t.word 0x3C050080\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0x34A58080\n\t.word 0x8E24BD38\n\t.word 0x3C030200\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x3C10801E\n\t.word 0x00431024\n\t.word 0x8E03BD3C\n\t.word 0x00451025\n\t.word 0xAC8200CC\n\t.word 0x84640004\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x8E23BD38\n\t.word 0x8E04BD3C\n\t.word 0xAC6200D8\n\t.word 0x84820006\n\t.word 0xAC6000BC\n\t.word 0x00021100\n\t.word 0xAC6200B8\n\t.word 0x84840002\n\t.word 0x0C068462\n\t.word 0x00000000\n\t.word 0x8E02BD3C\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE02BD3C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801B2150\nfunc_801B2150:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E23BD38\n\t.word 0x8E04BD3C\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0685BF\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8E24BD38\n\t.word 0x8C63BD20\n\t.word 0xAC8200D8\n\t.word 0x9464004A\n\t.word 0x0C068462\n\t.word 0x00042242\n\t.word 0x8E02BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE02BD3C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801B21D8\nfunc_801B21D8:\n\t.word 0x3C03801E\n\t.word 0x3C05801E\n\t.word 0x8CA2BD3C\n\t.word 0x8C64BD38\n\t.word 0x24430002\n\t.word 0x24420008\n\t.word 0xAC8300BC\n\t.word 0x03E00008\n\t.word 0xACA2BD3C"); /* 0x24 */

void func_801B21FC(void) {
}

void func_801B2204(void) {
}

void func_801B220C(void) {
}

__asm__(".globl func_801B2214\nfunc_801B2214:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E02BD3C\n\t.word 0x8E23BD38\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x24040002\n\t.word 0x0C068462\n\t.word 0xAC6200B8\n\t.word 0x8E24BD38\n\t.word 0x24020002\n\t.word 0xA082001C\n\t.word 0x8E02BD3C\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE02BD3C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

extern void func_801B2214(void);
extern u8 *D_801DBD38;
void func_801B227C(void) {
    func_801B2214();
    D_801DBD38[0x1C] = 0x3;
}

__asm__(".globl func_801B22A8\nfunc_801B22A8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x3C03801E\n\t.word 0x8E02BD3C\n\t.word 0x8E24BD38\n\t.word 0x8C63BD20\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0xAC8200B8\n\t.word 0x90640042\n\t.word 0x0C068453\n\t.word 0x00000000\n\t.word 0x8E24BD38\n\t.word 0x2402000B\n\t.word 0xA082001C\n\t.word 0x8E02BD3C\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE02BD3C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801B2320(void) {
    extern s32 D_801DBD3C;
    extern u8 *D_801DBD38;
    extern u8 *D_801DBD20;
    extern s32 func_801A11DC(s16);
    extern void func_801A114C(s32);
    extern s32 func_801A1674(s32);
    u8 *ret;
    u8 *p;
    s16 val;
    s32 t3;
    s32 newp;

    ret = (u8 *)func_801A11DC(*(s32 *)(D_801DBD38 + 0xB8) = *(s16 *)(D_801DBD3C + 2));
    func_801A114C(D_801DBD20[0x42]);
    p = D_801DBD38;
    p[0x1C] = 4;
    *(u32 *)(p + 0xCC) = (*(u32 *)(p + 0xCC) & 0x02000000) | 0x20000000;
    val = *(s16 *)(ret + 0x8E);
    *(s32 *)(D_801DBD38 + 0xBC) = func_801A1674(val);
    *(s32 *)(D_801DBD38 + 0xC0) = func_801A1674(val);
    t3 = func_801A1674(val);
    newp = D_801DBD3C + 4;
    *(s32 *)(D_801DBD38 + 0xC4) = t3;
    D_801DBD3C = newp;
}

void func_801B23E8(void) {
    typedef struct { u8 pad[0xC0]; s32 unkC0; } func_801B23E8_C0;
    s32 t0;
    s32 t1;
    s32 v0;
    s32 cc;
    u8 *new_var;
    u8 *dst = D_801DBD38;
    u8 *src = (u8 *)D_801DBD3C;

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
    ((func_801B23E8_C0 *) dst)->unkC0 = v0 | t1;
    D_801DBD38[0x18] = 0;
    func_801A114C(*((u8 *) (D_801DBD20 + 0x42)));
    D_801DBD3C = D_801DBD3C + 0x10;
}

__asm__(".globl func_801B24B4\nfunc_801B24B4:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801E\n\t.word 0x8C43BD3C\n\t.word 0x3C02801E\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84640002\n\t.word 0x2452C748\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00022100\n\t.word 0x00929021\n\t.word 0x3C02801E\n\t.word 0x8C50BD1C\n\t.word 0x2402FFFF\n\t.word 0x84640004\n\t.word 0x00000000\n\t.word 0x1082001D\n\t.word 0x26110020\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6020020\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220002\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220004\n\t.word 0x8462008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6420020\n\t.word 0x8462008E\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6420026\n\t.word 0x84620090\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x0806C961\n\t.word 0xA642002C\n\t.L801B2578:\n\t.word 0xA6200004\n\t.word 0xA6200002\n\t.word 0xA6000020\n\t.L801B2584:\n\t.word 0x3C02801E\n\t.word 0x8C42BD3C\n\t.word 0x00000000\n\t.word 0x84440006\n\t.word 0x2402FFFF\n\t.word 0x1082001D\n\t.word 0x00000000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220006\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220008\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA622000A\n\t.word 0x8462008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6420022\n\t.word 0x8462008E\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6420028\n\t.word 0x84620090\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x0806C987\n\t.word 0xA642002E\n\t.L801B2610:\n\t.word 0xA620000A\n\t.word 0xA6200008\n\t.word 0xA6200006\n\t.L801B261C:\n\t.word 0x3C02801E\n\t.word 0x8C42BD3C\n\t.word 0x00000000\n\t.word 0x84440008\n\t.word 0x2402FFFF\n\t.word 0x1082001D\n\t.word 0x3C10801E\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA622000C\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA622000E\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220010\n\t.word 0x8462008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6420024\n\t.word 0x8462008E\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA642002A\n\t.word 0x84620090\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x0806C9AD\n\t.word 0xA6420030\n\t.L801B26A8:\n\t.word 0xA6200010\n\t.word 0xA620000E\n\t.word 0xA620000C\n\t.L801B26B4:\n\t.word 0x8E03BD38\n\t.word 0x00000000\n\t.word 0x90620094\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220030\n\t.word 0x90620096\n\t.word 0x26240030\n\t.word 0x00021100\n\t.word 0xA6220032\n\t.word 0x90620098\n\t.word 0x02402821\n\t.word 0x00021100\n\t.word 0x0C0103F9\n\t.word 0xA6220034\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02402821\n\t.word 0x8E03BD38\n\t.word 0x00000000\n\t.word 0x8462008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE420040\n\t.word 0x8462008E\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE420044\n\t.word 0x84620090\n\t.word 0x3C03801E\n\t.word 0x00021100\n\t.word 0xAE420048\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAC62BD3C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2AC */

void func_801B2760(void) {
    s32 var_v1 = *(s16 *)((u8 *)D_801DBD3C + 2);
    if (var_v1 == -1) {
        var_v1 = 0;
    }
    *(u8 *)(D_801DBD38 + 0xE1) = (u8)var_v1;
    D_801DBD3C = (s32)((u8 *)D_801DBD3C + 4);
}

__asm__(".globl func_801B27A0\nfunc_801B27A0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E02BD38\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E02BD38\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FCA5\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC62BD3C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801B2808\nfunc_801B2808:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E02BD38\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E02BD38\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FC8D\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC62BD3C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801B2870\nfunc_801B2870:\n\t.word 0x3C05801E\n\t.word 0x8CA4BD3C\n\t.word 0x00000000\n\t.word 0x24820004\n\t.word 0x03E00008\n\t.word 0xACA2BD3C"); /* 0x18 */

__asm__(".globl func_801B2888\nfunc_801B2888:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801E\n\t.word 0x8C43BD34\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C02801E\n\t.word 0x8C43BD24\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C02801E\n\t.word 0x8C47B7BC\n\t.word 0x3C02801E\n\t.word 0x2446BDC8\n\t.word 0x8CE8001C\n\t.word 0x3C02801E\n\t.word 0x00E82021\n\t.word 0x2447BD48\n\t.word 0x2408FFFF\n\t.word 0x3C02801E\n\t.word 0xAC640090\n\t.word 0xAC44BD38\n\t.L801B28E8:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C06801E\n\t.word 0x8CC3BD2C\n\t.word 0x3C02801E\n\t.word 0xA040BD48\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C02801E\n\t.word 0xAC600040\n\t.word 0x8C44BD34\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C02801E\n\t.word 0x3C04801E\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA040CC04\n\t.word 0x3C02801E\n\t.word 0x8C43BD20\n\t.word 0x240200FF\n\t.word 0xA082CC05\n\t.word 0x3C02801E\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C42BD24\n\t.word 0x3C03801E\n\t.word 0xA04000A2\n\t.word 0x8CC2BD2C\n\t.word 0x2467C6C8\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L801B299C:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C02801E\n\t.word 0x3C04801E\n\t.word 0x8C83BD2C\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C47BD38\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L801B29CC:\n\t.word 0xACE00000\n\t.word 0x8C82BD2C\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L801B29EC:\n\t.word 0x0C0683ED\n\t.word 0x00002021\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x0C06CB3A\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C02801E\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D02BD2C\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L801B2A28:\n\t.word 0x8D03BD2C\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x8C42BD24\n\t.word 0x8C63BD38\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_801B2888();                                  /* extern */
extern s16 *D_801DBD34;

void func_801B2AB4(void) {
    *D_801DBD34 = 1;
    func_801B2888();
}

__asm__(".globl func_801B2AE0\nfunc_801B2AE0:\n\t.word 0x3C02801E\n\t.word 0x8C43BD24\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x10400013\n\t.word 0x3C10801E\n\t.word 0x3C11801E\n\t.word 0x8E13BD3C\n\t.word 0x8E32BD38\n\t.word 0x24820001\n\t.word 0x0C06CA22\n\t.word 0xA06200D0\n\t.word 0x3C04801E\n\t.word 0x02601021\n\t.word 0xAE13BD3C\n\t.word 0xAE32BD38\n\t.word 0x86730002\n\t.word 0x8C83BD20\n\t.word 0x00531021\n\t.word 0xAE02BD3C\n\t.word 0xA0600044\n\t.word 0x8C82BD20\n\t.word 0x0806CAF4\n\t.word 0xA440003E\n\t.L801B2B60:\n\t.word 0x3C02801E\n\t.word 0x2442BD48\n\t.word 0x2413FFFF\n\t.word 0x2403001F\n\t.L801B2B70:\n\t.word 0xAC530000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801E\n\t.word 0x8C42BD34\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x3C02801E\n\t.word 0x8C43BD38\n\t.word 0x3C02801E\n\t.word 0xAC40BD3C\n\t.word 0x3C02801E\n\t.word 0x8C44BD20\n\t.word 0xAC600008\n\t.word 0xAC600004\n\t.word 0xAC600000\n\t.word 0x3C03801E\n\t.word 0x8C63BD2C\n\t.word 0x2402FFFF\n\t.word 0xA482003E\n\t.word 0x24020004\n\t.word 0xA4600018\n\t.word 0xA462001A\n\t.L801B2BD0:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801B2BF0\nfunc_801B2BF0:\n\t.word 0x3C02801E\n\t.word 0x8C43BD2C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8462001A\n\t.word 0x00000000\n\t.word 0x18400003\n\t.word 0x2442FFFF\n\t.word 0x0806CB11\n\t.word 0xA462001A\n\t.L801B2C18:\n\t.word 0x0C06CB32\n\t.word 0x00000000\n\t.word 0x3C02801E\n\t.word 0x8C43BD24\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0xAC600074\n\t.word 0xAC600070\n\t.L801B2C44:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801B2C54\nfunc_801B2C54:\n\t.word 0x3C02801E\n\t.word 0x8C43BD24\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x14400009\n\t.word 0x24820001\n\t.word 0x3C02801E\n\t.word 0x8C43BD3C\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x0806CB2E\n\t.word 0xAC43BD3C\n\t.L801B2C9C:\n\t.word 0x0C06CB3A\n\t.word 0xA06200D0\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62BD3C\n\t.L801B2CB8:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801B2CC8\nfunc_801B2CC8:\n\t.word 0x3C02801E\n\t.word 0x8C43BD34\n\t.word 0x3C02801E\n\t.word 0xAC600008\n\t.word 0x8C42BD2C\n\t.word 0xA4600000\n\t.word 0x03E00008\n\t.word 0xA440001A"); /* 0x20 */

__asm__(".globl func_801B2CE8\nfunc_801B2CE8:\n\t.word 0x3C02801E\n\t.word 0x8C43BD24\n\t.word 0x00000000\n\t.word 0x906400D0\n\t.word 0x8C6500C0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA60004\n\t.word 0x00022080\n\t.word 0x00C43021\n\t.word 0xAC6600CC\n\t.word 0x3C03801E\n\t.word 0x8C64BD2C\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0xA0820044\n\t.word 0x8CA20004\n\t.word 0x00003821\n\t.word 0x8C420008\n\t.word 0x8C64BD2C\n\t.word 0x90420000\n\t.word 0x3C05800F\n\t.word 0xA0820048\n\t.word 0x8C62BD2C\n\t.word 0x24A5F2D0\n\t.word 0x2443004E\n\t.L801B2D50:\n\t.word 0x94A20000\n\t.word 0x24A5009C\n\t.word 0x24E70001\n\t.word 0xA4620000\n\t.word 0x28E20007\n\t.word 0x1440FFFA\n\t.word 0x24630002\n\t.word 0x00004021\n\t.word 0x90C70010\n\t.word 0x8CC30008\n\t.word 0x18E00014\n\t.word 0x01002821\n\t.word 0x3C09801E\n\t.L801B2D84:\n\t.word 0x90660000\n\t.word 0x24040001\n\t.word 0x00C42004\n\t.word 0x01041024\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8D22BD2C\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xA0460048\n\t.word 0x8D22BD2C\n\t.word 0x01044025\n\t.word 0x00461021\n\t.word 0xA04500CC\n\t.word 0x24A50001\n\t.L801B2DC0:\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFEF\n\t.word 0x24630018\n\t.L801B2DCC:\n\t.word 0x3C03801E\n\t.word 0x3C04801E\n\t.word 0x8C82BD2C\n\t.word 0x8C63BD38\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8C82BD2C\n\t.word 0x03E00008\n\t.word 0xA0450041"); /* 0x10C */

__asm__(".globl func_801B2DF4\nfunc_801B2DF4:\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L801B2E1C:\n\t.word 0x3C06801E\n\t.word 0x8CC5BD20\n\t.word 0x3C02801E\n\t.word 0x90A30044\n\t.word 0x2442BD48\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801E\n\t.L801B2E5C:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801E\n\t.word 0x3C02801E\n\t.word 0x8CC4BD20\n\t.word 0x8C43BD24\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA2BD38\n\t.word 0xA0800043\n\t.word 0x3C02801E\n\t.L801B2E90:\n\t.word 0x8C44BD20\n\t.word 0x3C03801E\n\t.word 0x90820043\n\t.word 0x8C65BD38\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801E\n\t.word 0x04600016\n\t.word 0xAC43BD3C\n\t.L801B2EB8:\n\t.word 0x3C04801E\n\t.word 0x8C83BD20\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C82BD20\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801E\n\t.L801B2EF0:\n\t.word 0x8C43BD20\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806CB87\n\t.word 0xA0620044\n\t.L801B2F0C:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801E\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806CBAE\n\t.word 0xA464000C\n\t.L801B2F40:\n\t.word 0x3C11801E\n\t.L801B2F44:\n\t.word 0x3C10801E\n\t.word 0x8E22BD3C\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E02BD20\n\t.word 0x24633B74\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E06BD20\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801E\n\t.word 0x90C30043\n\t.word 0x8C45BD38\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E23BD3C\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806CBAE\n\t.word 0xAC430000\n\t.L801B2FD4:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

extern u8 *D_801DBD20;
extern s32 D_801DBD3C;
void func_801B2FEC(void) {
    u8 *p = D_801DBD20;
    u16 v = *(u16 *)(p + 0x4A);
    D_801DBD3C += 2;
    *(u16 *)(p + 0x3E) = (v >> 9) << 7;
}

typedef struct {
    /* 0x00 */ u8 pad00[0x3E];
    /* 0x3E */ u16 f3E;
    /* 0x40 */ u8 pad40[2];
    /* 0x42 */ u8 f42;
    /* 0x43 */ u8 f43;
    /* 0x44 */ u8 f44;
} func_801B3018_pA_P;
typedef struct {
    /* 0x00 */ s32 f0;
    /* 0x04 */ s32 f4;
    /* 0x08 */ s32 f8;
    /* 0x0C */ s32 fC;
    /* 0x10 */ u8 pad10[2];
    /* 0x12 */ u16 f12;
    /* 0x14 */ u8 pad14[0xC8 - 0x14];
    /* 0xC8 */ u16 fC8;
} func_801B3018_pA_Z;
typedef struct {
    /* 0x00 */ u8 pad00[0x18];
    /* 0x18 */ u16 f18;
} func_801B3018_pA_Q;

extern func_801B3018_pA_P *D_801DBD20_pA __asm__("D_801DBD20");
extern func_801B3018_pA_Z *D_801DBD38_pA __asm__("D_801DBD38");
extern func_801B3018_pA_Q *D_801DBD2C_pA __asm__("D_801DBD2C");
extern s32 D_801DBD3C_pA __asm__("D_801DBD3C");
extern u16 D_801DC6C8_pA[] __asm__("D_801DC6C8");
extern void func_801A1030(s32);
extern void func_801A10EC(s32);

void func_801B3018(void) {
    u16 *table;
    s32 i;
    s32 val;

    if (D_801DBD20_pA->f43 == 0) {
        D_801DBD38_pA->f0 = 0;
        D_801DBD38_pA->f4 = 0;
        D_801DBD38_pA->f8 = 0;
        D_801DBD38_pA->fC = 0;
        val = D_801DBD20_pA->f42;
        func_801A1030(val);
        func_801A10EC(val);
        D_801DBD2C_pA->f18 = D_801DBD2C_pA->f18 - 1;
        table = D_801DC6C8_pA;
        D_801DBD20_pA->f3E = D_801DBD38_pA->fC8;
        D_801DBD3C_pA = 0;
        D_801DBD20_pA->f44 = D_801DBD20_pA->f44 - 1;
        val = D_801DBD38_pA->f12;
        for (i = 0; i < 0x40; i++, table++) {
            if (val == *table) { *table = 0; break; }
        }
    } else {
        D_801DBD3C_pA = 0;
        *(s16 *)&D_801DBD20_pA->f3E = -0x8000;
    }
}

__asm__(".globl func_801B3114\nfunc_801B3114:\n\t.word 0x3C02801E\n\t.word 0x8C42BD3C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C63BD24\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00000000\n\t.word 0x14430005\n\t.word 0x3C02801E\n\t.word 0x0C06CC06\n\t.word 0x00000000\n\t.word 0x0806CC5A\n\t.word 0x00000000\n\t.L801B315C:\n\t.word 0x8C43BD20\n\t.word 0x24020080\n\t.word 0xA462003E\n\t.L801B3168:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801B3178(void) {
}

void func_801B3180(void) {
    if (*(s16 *)D_801DBD24 & 0x8000) { D_801DBD3C += 4; } else { D_801DBD3C += *(s16 *)(D_801DBD3C + 2); }
}

void func_801B31D8(void) {
    if (*(s16 *)D_801DBD24 & 0x8000) { D_801DBD3C += *(s16 *)(D_801DBD3C + 2); } else { D_801DBD3C += 4; }
}

extern s32 D_801DBD3C;

void func_801B3230(void) {
    D_801DBD3C += 4;
}

void func_801B3248(void) {
    if (*(u16 *)D_801DBD24 & 0x2000) { D_801DBD3C += 4; } else { D_801DBD3C += *(s16 *)(D_801DBD3C + 2); }
}

__asm__(".globl func_801B32A0\nfunc_801B32A0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E02BD3C\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C0685B3\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C63BD38\n\t.word 0x00000000\n\t.word 0x846300C8\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8E02BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x00001812\n\t.word 0x10600005\n\t.word 0xAE02BD3C\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x00000000\n\t.word 0xA443003E\n\t.L801B3300:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801B3314\nfunc_801B3314:\n\t.word 0x3C06801E\n\t.word 0x3C05801E\n\t.word 0x3C02801E\n\t.word 0x8CC4BD3C\n\t.word 0x8C43BD38\n\t.word 0x8CA2BD2C\n\t.word 0x9065001B\n\t.word 0x84830002\n\t.word 0x00451021\n\t.word 0x904200CC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x24840004\n\t.word 0xACC4BD3C\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x00001812\n\t.word 0x000319C0\n\t.word 0x03E00008\n\t.word 0xA443003E"); /* 0x50 */

void func_801B3364(void) {
    extern u8 *D_801DBD1C, *D_801DBD38;
    extern s32 D_801DBD3C;
    extern void func_801A1638(void);
    *(u32 *)(D_801DBD1C + 0xF0) = *(u32 *)(D_801DBD38 + 0xC4);
    func_801A1638();
    D_801DBD3C += 2;
}

__asm__(".globl func_801B33A8\nfunc_801B33A8:\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L801B33C8:\n\t.word 0x3C06801E\n\t.word 0x8CC5BD20\n\t.word 0x3C02801E\n\t.word 0x90A30044\n\t.word 0x2442BD48\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801E\n\t.L801B3408:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801E\n\t.word 0x3C02801E\n\t.word 0x8CC4BD20\n\t.word 0x8C43BD24\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA2BD38\n\t.word 0xA0800043\n\t.word 0x3C02801E\n\t.L801B343C:\n\t.word 0x8C44BD20\n\t.word 0x3C03801E\n\t.word 0x90820043\n\t.word 0x8C65BD38\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801E\n\t.word 0x1C600016\n\t.word 0xAC43BD3C\n\t.L801B3464:\n\t.word 0x3C04801E\n\t.word 0x8C83BD20\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C82BD20\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801E\n\t.L801B349C:\n\t.word 0x8C43BD20\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806CCF2\n\t.word 0xA0620044\n\t.L801B34B8:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801E\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806CD19\n\t.word 0xA464000C\n\t.L801B34EC:\n\t.word 0x3C11801E\n\t.L801B34F0:\n\t.word 0x3C10801E\n\t.word 0x8E22BD3C\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E02BD20\n\t.word 0x24633B74\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E06BD20\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801E\n\t.word 0x90C30043\n\t.word 0x8C45BD38\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E23BD3C\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806CD19\n\t.word 0xAC430000\n\t.L801B3580:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801B3598(void) {
    extern s16 * D_801DBD24;
    (*(u16 *)((u8 *)((u8 *)D_801DBD24) + 0xA0)) = 0x233;
}
