/**
 * @file effect_327.c
 * @brief Gilgamesh - Zantetsuken
 */
#include "common.h"
#include "psxsdk/libgte.h"
#include "effect/lib/emit_texquad.h"

__asm__(".globl func_80190000\nfunc_80190000:\n\t.word 0x27BDFFD0\n\t.word 0x00805021\n\t.word 0x3C080002\n\t.word 0x3508E000\n\t.word 0x3C090002\n\t.word 0x3529F800\n\t.word 0x3C0B0003\n\t.word 0x356B1800\n\t.word 0xAFB00018\n\t.word 0x3C10801B\n\t.word 0x26109F64\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A59F44\n\t.word 0x24060010\n\t.word 0x24070002\n\t.word 0x3C03801B\n\t.word 0x3C02801C\n\t.word 0x244298BC\n\t.word 0xAFB1001C\n\t.word 0x3C11801B\n\t.word 0x00484021\n\t.word 0xAC62AE34\n\t.word 0x3C03801B\n\t.word 0x00494821\n\t.word 0xAC699934\n\t.word 0x3C03801B\n\t.word 0xAFBF002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAE289930\n\t.word 0x8D480004\n\t.word 0x004B1021\n\t.word 0xAC629938\n\t.word 0x8D030008\n\t.word 0x3C02801B\n\t.word 0xAC4A9F34\n\t.word 0x90630000\n\t.word 0x3C02801B\n\t.word 0xAC439F38\n\t.word 0x91430000\n\t.word 0x3C02801B\n\t.word 0x0C02CA80\n\t.word 0xAC439F3C\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5F1C0\n\t.word 0x3C10801B\n\t.word 0x2610AD84\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A59F74\n\t.word 0x24060024\n\t.word 0x24070064\n\t.word 0x0C02CA80\n\t.word 0xA440000C\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5E9F4\n\t.word 0x3C04801B\n\t.word 0x2484AE24\n\t.word 0x3C05801B\n\t.word 0x24A5AD94\n\t.word 0x24060024\n\t.word 0x24070004\n\t.word 0x0C02CA80\n\t.word 0xA440000C\n\t.word 0x8E229930\n\t.word 0x240300C7\n\t.word 0x244212A8\n\t.L80190124:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x2442FFE8\n\t.word 0x3C02801B\n\t.word 0x8C429934\n\t.word 0x240300C7\n\t.word 0x244218E0\n\t.L80190144:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x2442FFE0\n\t.word 0x3C04801C\n\t.word 0x0C02EC21\n\t.word 0x248498BC\n\t.word 0x27A40010\n\t.word 0x3C12800F\n\t.word 0x3C13801B\n\t.word 0x2652F2D0\n\t.word 0x3C10801B\n\t.word 0x8E639F38\n\t.word 0x2610AE44\n\t.word 0xA7A00010\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x9442000E\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x24420800\n\t.word 0x0C0103F9\n\t.word 0xA7A20012\n\t.word 0x3C14801B\n\t.word 0x3C11801B\n\t.word 0x8E829F34\n\t.word 0x2631AE3C\n\t.word 0x94440002\n\t.word 0x0C02CDF8\n\t.word 0x02202821\n\t.word 0x27A50010\n\t.word 0x00A03021\n\t.word 0x2402EE6C\n\t.word 0x8E639F38\n\t.word 0x26520040\n\t.word 0xAE000014\n\t.word 0xAE000018\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0xA7A20014\n\t.word 0x86220004\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x00922021\n\t.word 0x0C010135\n\t.word 0xAE02001C\n\t.word 0x3C02801B\n\t.word 0x24429F64\n\t.word 0x87A50010\n\t.word 0x8E030014\n\t.word 0x87A60012\n\t.word 0x8E040018\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xAE030014\n\t.word 0xAE040018\n\t.word 0x87A40014\n\t.word 0x8E03001C\n\t.word 0x8E859F34\n\t.word 0x00641821\n\t.word 0xAE03001C\n\t.word 0x8CA40004\n\t.word 0x3C03801B\n\t.word 0xAC60AF58\n\t.word 0x94830006\n\t.word 0x3C04801B\n\t.word 0x2463FEB9\n\t.word 0xAC83AF64\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x294 */

void func_80190294(u8* arg0, u8* arg1, u8* arg2, s16 arg3) {
    u8* temp_v1 = arg1 + 0xC;

    *(u16*)(arg0 + 0x00) = 2;
    *(u32*)(arg0 + 0x28) = 0x808080;
    *(u8*)(arg0 + 0x07) = 0;
    *(u8*)(arg0 + 0x61) = 0;
    *(u8*)(arg0 + 0x60) = 0;
    *(u32*)(arg0 + 0x68) = (u32)temp_v1;
    *(u32*)(arg0 + 0x64) = (u32)temp_v1;
    *(u32*)(arg0 + 0x78) = 0;
    *(u32*)(arg0 + 0x7C) = -1;
    *(u32*)(arg0 + 0x84) = (u32)arg1;
    *(u32*)(arg0 + 0x8C) = 0;
    *(u32*)(temp_v1 + 0x00) = (u32)(arg2 + *(u32*)(arg2 + 0x04));
    *(u32*)(temp_v1 + 0x04) = (u32)(arg2 + *(u32*)(arg2 + 0x08));
    *(u32*)(temp_v1 + 0x08) = (u32)(arg2 + *(u32*)(arg2 + 0x0C));
    *(u16*)(arg1 + 0x02) = arg3;
    *(u32*)(arg1 + 0x30) = (u32)(arg2 + *(u32*)(arg2 + 0x10));
}














































void func_8019031C(s32 arg0, s16 arg1) {
    func_800BCF6C(arg0 + 0x60, arg0 + 0x6C, arg1);
}

void func_8019034C(s32 arg0) {
    s32 s1 = arg0 + 0x60;
    s32 s2 = arg0 + 0x6C;

    if ((func_800BCA3C(s1, s2) == 1) && !(*(u16 *)arg0 & 1)) {
        func_800BCF6C(s1, s2, *(u8 *)s2);
    }
}











































typedef struct {
    u8 pad0[0x24];
    u32 unk24;
    u8 pad28[0x8];
    u32 unk30;
    s16 unk34;
    s16 unk36;
    u16 unk38;
    u16 unk3A;
    u32 unk3C;
    u32 unk40;
    u16 unk44;
    u8 pad46[2];
    u32 unk48;
} Prim;

void func_801903C0(u8 *arg0, void *arg1) {




    extern u32 *D_801A9938;
    extern u32 *D_800FA4FC;
    extern u8 *D_800FA5E8;
    extern s32 D_800FA5F0;
    Prim *prim;
    u8 *temp_s3;

    prim = func_800B3698(0x4C);
    temp_s3 = arg0 + 0x60;
    CompMatrix(arg1, arg0 + 0x40, prim);
    func_800BD1B4(temp_s3, prim);
    prim->unk38 = 0x140;
    prim->unk24 = (u32) D_801A9938;
    prim->unk30 = (u32) D_800FA4FC;
    prim->unk34 = 0;
    prim->unk36 = 0;
    prim->unk3A = 0xD8;
    prim->unk3C = *(u32 *)(arg0 + 0x28);
    prim->unk48 = 0;
    prim->unk44 = 0;
    prim->unk40 = *(u32 *)(arg0 + 0x7C);
    D_800FA5F0 = func_800BB1B4(*(s32 *)(temp_s3 + 4), (u8 *)prim + 0x20,
                               D_800FA5E8 + 0x44, 4, D_800FA5F0);
    func_800BC420(temp_s3);
    func_800B36B8(0x4C);
}

extern void func_800BB140(s16 *, s16, s16);

void func_801904B0(u8 *arg0, s32 arg1, s32 arg2) {
    s16 sp[4];
    u8 *data;
    u8 *table;
    u8 *entry;
    u8 *anim;
    u8 *dst;
    s32 value;
    s32 i;
    s32 flags;
    s32 base;
    s32 step;

    data = *(u8 **)(arg0 + 0x84);
    table = *(u8 **)(data + 0x30);
    if (table == NULL) {
        return;
    }
    entry = table + arg1;
    if (*entry == 0) {
        return;
    }
    i = 0;
    flags = *(u16 *)(data + 2);
    anim = table + *entry;
    dst = anim + (arg2 * 2 + 5);
    value = *anim;
    for (i = 0; i < 12; i++) {
        if (((flags >> i) & 1) != 0) {
            value--;
            if (value == -1) {
                value = i;
                break;
            }
        }
    }
    base = 0x340 - ((value / 2) << 6);
    sp[0] = *dst + base;
    step = (value & 1) << 7;
    sp[1] = *(dst + 1) + step + 0x100;
    sp[2] = *(anim + 3);
    sp[3] = *(anim + 4);
    func_800BB140(sp, (s16)(*(anim + 1) + base), (s16)(*(anim + 2) + step + 0x100));
}

void func_801905B8(u16 *a, u16 *b, u16 *out) {
    out[0] = a[1] * b[2] - b[1] * a[2];
    out[1] = b[0] * a[2] - a[0] * b[2];
    out[2] = a[0] * b[1] - b[0] * a[1];
}

void func_8019064C(s16 *arg0, s16 *arg1, s16 *arg2, s16 *arg3) {
    s16 a[3];
    s16 b[3];

    a[0] = arg1[0] - arg0[0];
    a[1] = arg1[1] - arg0[1];
    a[2] = arg1[2] - arg0[2];
    b[0] = arg2[0] - arg0[0];
    b[1] = arg2[1] - arg0[1];
    b[2] = arg2[2] - arg0[2];
    func_801905B8((u16 *)a, (u16 *)b, (u16 *)arg3);
    VectorNormalSS((SVECTOR *)arg3, (SVECTOR *)arg3);
    arg3[3] = (s16) -((s32) ((arg3[0] * (s16) arg0[0]) + (arg3[1] * (s16) arg0[1]) + (arg3[2] * (s16) arg0[2])) >> 0xC);
}

void func_80190750(s16 *a, s16 *b) {
    b[3] = (s16) -((b[0] * a[0] + b[1] * a[1] + b[2] * a[2]) >> 12);
}

__asm__(".globl func_801907A4\nfunc_801907A4:\n\t.word 0x27BDFFF8\n\t.word 0x00806021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x86020000\n\t.word 0x85990000\n\t.word 0x84C40000\n\t.word 0x00592823\n\t.word 0x00850018\n\t.word 0x858E0002\n\t.word 0x86020002\n\t.word 0x00007812\n\t.word 0x84CD0002\n\t.word 0x004E4823\n\t.word 0x01A90018\n\t.word 0x858B0004\n\t.word 0x86020004\n\t.word 0x00004012\n\t.word 0x84CA0004\n\t.word 0x004BC023\n\t.word 0x01580018\n\t.word 0x01E81021\n\t.word 0x958F0000\n\t.word 0x00001812\n\t.word 0x00431021\n\t.word 0x00021B03\n\t.word 0x14600002\n\t.word 0x00990018\n\t.word 0x24030001\n\t.L8019081C:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01AE0018\n\t.word 0x00006812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x014B0018\n\t.word 0x004D2021\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0x00021300\n\t.word 0x00004012\n\t.word 0x00882021\n\t.word 0x00822021\n\t.word 0x00042023\n\t.word 0x0083001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019086C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80190884:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00850018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00890018\n\t.word 0x00002812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00980018\n\t.word 0x00021303\n\t.word 0x01E21021\n\t.word 0xA4E20000\n\t.word 0x95820002\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xA4E20002\n\t.word 0x95820004\n\t.word 0x00003012\n\t.word 0x00061B03\n\t.word 0x00431021\n\t.word 0xA4E20004\n\t.word 0x91830006\n\t.word 0x92020006\n\t.word 0x00000000\n\t.word 0x00432823\n\t.word 0x00850018\n\t.word 0x00001012\n\t.word 0x00022B03\n\t.word 0x00652821\n\t.word 0xA4E50006\n\t.word 0x85830006\n\t.word 0x86020006\n\t.word 0x3063FF00\n\t.word 0x3042FF00\n\t.word 0x00434823\n\t.word 0x00890018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x00621021\n\t.word 0x2403FF00\n\t.word 0x00431024\n\t.word 0x00A22825\n\t.word 0xA4E50006\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

DEFINE_TEXQUAD_EMIT(func_80190950);

void func_80190A90(u8 *arg0, SVECTOR *v0, SVECTOR *v1, SVECTOR *v2) {
    u8 *prim = *(u8 **)(arg0 + 0x44);

    gte_ldv3(v0, v1, v2);
    gte_rtpt();
    prim[3] = 7;
    *(u32 *)(prim + 0x04) = *(u32 *)(arg0 + 0x30) | 0x24000000;
    *(u32 *)(prim + 0x0C) = *(u32 *)(arg0 + 0x34);
    *(u32 *)(prim + 0x14) = *(u32 *)(arg0 + 0x38);
    gte_stsxy3(prim + 0x08, prim + 0x10, prim + 0x18);
    gte_avsz3();
    *(u16 *)(prim + 0x0C) = *(u16 *)((u8 *)v0 + 0x06);
    *(u16 *)(prim + 0x14) = *(u16 *)((u8 *)v1 + 0x06);
    *(u16 *)(prim + 0x1C) = *(u16 *)((u8 *)v2 + 0x06);
    gte_stotz(arg0 + 0x50);
    *(u32 *)prim = (*(u32 *)prim & 0xFF000000) |
        (*(u32 *)((u32)*(u32 *)(arg0 + 0x3C) +
                  ((s32)*(u32 *)(arg0 + 0x50) >> (u32)*(u32 *)(arg0 + 0x40)) * 4) &
         0xFFFFFF);
    *(u32 *)((u32)*(u32 *)(arg0 + 0x3C) +
             ((s32)*(u32 *)(arg0 + 0x50) >> (u32)*(u32 *)(arg0 + 0x40)) * 4) =
        (*(u32 *)((u32)*(u32 *)(arg0 + 0x3C) +
                  ((s32)*(u32 *)(arg0 + 0x50) >> (u32)*(u32 *)(arg0 + 0x40)) * 4) &
         0xFF000000) | ((u32)prim & 0xFFFFFF);
    *(u8 **)(arg0 + 0x44) = prim + 0x20;
}

void func_80190BA4(u8 *arg0) {
    u8 *prim = *(u8 **)(arg0 + 0x44);

    prim[3] = 7;
    *(u32 *)(prim + 0x04) = *(u32 *)(arg0 + 0x30) | 0x24000000;
    *(u32 *)(prim + 0x0C) = *(u32 *)(arg0 + 0x34);
    *(u32 *)(prim + 0x14) = *(u32 *)(arg0 + 0x38);
    gte_stsxy3(prim + 0x08, prim + 0x10, prim + 0x18);
    gte_avsz3();
    *(u16 *)(prim + 0x0C) = *(u16 *)(arg0 + 0x5E);
    *(u16 *)(prim + 0x14) = *(u16 *)(arg0 + 0x6E);
    *(u16 *)(prim + 0x1C) = *(u16 *)(arg0 + 0x7E);
    gte_stotz(arg0 + 0x50);
    *(u32 *)prim = (*(u32 *)prim & 0xFF000000) |
        (*(u32 *)((u32)*(u32 *)(arg0 + 0x3C) +
                  ((s32)*(u32 *)(arg0 + 0x50) >> (u32)*(u32 *)(arg0 + 0x40)) * 4) &
         0xFFFFFF);
    *(u32 *)((u32)*(u32 *)(arg0 + 0x3C) +
             ((s32)*(u32 *)(arg0 + 0x50) >> (u32)*(u32 *)(arg0 + 0x40)) * 4) =
        (*(u32 *)((u32)*(u32 *)(arg0 + 0x3C) +
                  ((s32)*(u32 *)(arg0 + 0x50) >> (u32)*(u32 *)(arg0 + 0x40)) * 4) &
         0xFF000000) | ((u32)prim & 0xFFFFFF);
    *(u8 **)(arg0 + 0x44) = prim + 0x20;
}

__asm__(".section .rodata\n\t.align 3\n\tjtbl_8019F220:\n\t.word .L80190D3C\n\t.word .L80190D3C\n\t.word .L80190D70\n\t.word .L80190D3C\n\t.word .L80190D70\n\t.word .L80190D70\n\t.section .text\n\t.globl func_80190C94\n\tfunc_80190C94:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0x8E020090\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x26040058\n\t.word 0x26050068\n\t.word 0x260600B8\n\t.word 0x0C0641E9\n\t.word 0x26070088\n\t.L80190CC4:\n\t.word 0x8E0200A0\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x26040068\n\t.word 0x26050078\n\t.word 0x260600B8\n\t.word 0x0C0641E9\n\t.word 0x26070098\n\t.L80190CE4:\n\t.word 0x8E0200B0\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x26040078\n\t.word 0x26050058\n\t.word 0x260600B8\n\t.word 0x0C0641E9\n\t.word 0x260700A8\n\t.L80190D04:\n\t.word 0x8E02002C\n\t.word 0x00000000\n\t.word 0x000220C0\n\t.word 0x2443FFFF\n\t.word 0x2C620006\n\t.word 0x1040002C\n\t.word 0x3C02801A\n\t.word 0x2442F220\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L80190D3C:\n\t.word 0x00041080\n\t.word 0x02021821\n\t.word 0x8C6200D4\n\t.word 0x00000000\n\t.word 0x8C42000C\n\t.word 0x00000000\n\t.word 0x1C40000E\n\t.word 0x00000000\n\t.word 0x8C6500D8\n\t.word 0x8C6600DC\n\t.word 0x8C6700E0\n\t.word 0x08064367\n\t.word 0x00000000\n\t.L80190D70:\n\t.word 0x00041080\n\t.word 0x02021821\n\t.word 0x8C6200D4\n\t.word 0x00000000\n\t.word 0x8C42000C\n\t.word 0x00000000\n\t.word 0x18400008\n\t.word 0x00000000\n\t.L80190D90:\n\t.word 0x8C6500C8\n\t.word 0x8C6600CC\n\t.word 0x8C6700D0\n\t.L80190D9C:\n\t.word 0x0C0642A4\n\t.word 0x02002021\n\t.word 0x08064373\n\t.word 0x00000000\n\t.L80190DAC:\n\t.word 0x8C6200E4\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8C6500D8\n\t.word 0x8C6600DC\n\t.word 0x8C6700E0\n\t.word 0x0C064254\n\t.word 0x02002021\n\t.L80190DCC:\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x170 + table */

__asm__(".globl func_80190DE0\nfunc_80190DE0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8E030028\n\t.word 0x00009821\n\t.word 0x24620004\n\t.word 0x8C740000\n\t.word 0x00409021\n\t.word 0x1A800098\n\t.word 0xAE120028\n\t.word 0x2471000C\n\t.L80190E20:\n\t.word 0x9622FFFC\n\t.word 0x8E030020\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03005B\n\t.word 0xBA030058\n\t.word 0xAA04005F\n\t.word 0xBA04005C\n\t.word 0x9622FFFE\n\t.word 0x8E030020\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03006B\n\t.word 0xBA030068\n\t.word 0xAA04006F\n\t.word 0xBA04006C\n\t.word 0x96220000\n\t.word 0x8E030020\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03007B\n\t.word 0xBA030078\n\t.word 0xAA04007F\n\t.word 0xBA04007C\n\t.word 0x26040058\n\t.word 0x26030068\n\t.word 0x26020078\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C0302FF\n\t.word 0x8E420000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAE020030\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE020034\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020038\n\t.word 0x96020034\n\t.word 0x96030038\n\t.word 0xA602005E\n\t.word 0xA603006E\n\t.word 0x96220002\n\t.word 0x00000000\n\t.word 0xA602007E\n\t.word 0x26020054\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E020054\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400047\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x26020094\n\t.word 0xAE000090\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4AA012\n\t.word 0x260200A4\n\t.word 0xAE0000A0\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4B2012\n\t.word 0x260200B4\n\t.word 0xAE0000B0\n\t.word 0xE8490000\n\t.word 0x8E030094\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E0200A4\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020001\n\t.word 0xAE020090\n\t.L80190FBC:\n\t.word 0x8E0300A4\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E0200B4\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020002\n\t.word 0xAE0200A0\n\t.L80190FE4:\n\t.word 0x8E0300B4\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E020094\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020004\n\t.word 0xAE0200B0\n\t.L8019100C:\n\t.word 0x8E020090\n\t.word 0x8E0300A0\n\t.word 0x8E0400B0\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x10400005\n\t.word 0xAE02002C\n\t.word 0x0C064325\n\t.word 0x02002021\n\t.word 0x0806441A\n\t.word 0x26730001\n\t.L80191038:\n\t.word 0x8E020094\n\t.word 0x8E0300A4\n\t.word 0x8E0400B4\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x18400005\n\t.word 0x02002021\n\t.word 0x26050058\n\t.word 0x26060068\n\t.word 0x0C0642A4\n\t.word 0x26070078\n\t.L80191064:\n\t.word 0x26730001\n\t.L80191068:\n\t.word 0x26310014\n\t.word 0x0274102A\n\t.word 0x1440FF6B\n\t.word 0x26520014\n\t.L80191078:\n\t.word 0xAE120028\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2C0 */

__asm__(".globl func_801910A0\nfunc_801910A0:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8E030028\n\t.word 0x0000A021\n\t.word 0x24620004\n\t.word 0x8C770000\n\t.word 0x00409821\n\t.word 0x1AE00114\n\t.word 0xAE130028\n\t.word 0x26160058\n\t.word 0x26150068\n\t.word 0x2471000C\n\t.L801910F4:\n\t.word 0x9622FFFC\n\t.word 0x8E030020\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03005B\n\t.word 0xBA030058\n\t.word 0xAA04005F\n\t.word 0xBA04005C\n\t.word 0x9622FFFE\n\t.word 0x8E030020\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03006B\n\t.word 0xBA030068\n\t.word 0xAA04006F\n\t.word 0xBA04006C\n\t.word 0x96220000\n\t.word 0x8E030020\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03007B\n\t.word 0xBA030078\n\t.word 0xAA04007F\n\t.word 0xBA04007C\n\t.word 0x26020078\n\t.word 0xCAC00000\n\t.word 0xCAC10004\n\t.word 0xCAA20000\n\t.word 0xCAA30004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C0302FF\n\t.word 0x8E620000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAE020030\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE020034\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020038\n\t.word 0x96020034\n\t.word 0x96030038\n\t.word 0xA602005E\n\t.word 0xA603006E\n\t.word 0x8E32000C\n\t.word 0x26020054\n\t.word 0xA612007E\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E020054\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000C4\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x26020094\n\t.word 0xAE000090\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4AA012\n\t.word 0x260200A4\n\t.word 0xAE0000A0\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4B2012\n\t.word 0x260200B4\n\t.word 0xAE0000B0\n\t.word 0xE8490000\n\t.word 0x8E030094\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E0200A4\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020001\n\t.word 0xAE020090\n\t.L80191284:\n\t.word 0x8E0300A4\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E0200B4\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020002\n\t.word 0xAE0200A0\n\t.L801912AC:\n\t.word 0x8E0300B4\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E020094\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020004\n\t.word 0xAE0200B0\n\t.L801912D4:\n\t.word 0x8E020090\n\t.word 0x8E0300A0\n\t.word 0x8E0400B0\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x10400005\n\t.word 0xAE02002C\n\t.word 0x0C064325\n\t.word 0x02002021\n\t.word 0x080644CB\n\t.word 0x00000000\n\t.L80191300:\n\t.word 0x8E020094\n\t.word 0x8E0300A4\n\t.word 0x8E0400B4\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x18400005\n\t.word 0x02002021\n\t.word 0x26050058\n\t.word 0x26060068\n\t.word 0x0C0642A4\n\t.word 0x26070078\n\t.L8019132C:\n\t.word 0x96220002\n\t.word 0x8E030020\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03005B\n\t.word 0xBA030058\n\t.word 0xAA04005F\n\t.word 0xBA04005C\n\t.word 0x9622FFFE\n\t.word 0x8E030020\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03006B\n\t.word 0xBA030068\n\t.word 0xAA04006F\n\t.word 0xBA04006C\n\t.word 0x96220000\n\t.word 0x8E030020\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03007B\n\t.word 0xBA030078\n\t.word 0xAA04007F\n\t.word 0xBA04007C\n\t.word 0x26020078\n\t.word 0xCAC00000\n\t.word 0xCAC10004\n\t.word 0xCAA20000\n\t.word 0xCAA30004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x96030038\n\t.word 0x00121402\n\t.word 0xA602005E\n\t.word 0x26020054\n\t.word 0xA612007E\n\t.word 0xA603006E\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x26020094\n\t.word 0xAE000090\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4AA012\n\t.word 0x260200A4\n\t.word 0xAE0000A0\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4B2012\n\t.word 0x260200B4\n\t.word 0xAE0000B0\n\t.word 0xE8490000\n\t.word 0x8E030094\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E0200A4\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020001\n\t.word 0xAE020090\n\t.L80191478:\n\t.word 0x8E0300A4\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E0200B4\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020002\n\t.word 0xAE0200A0\n\t.L801914A0:\n\t.word 0x8E0300B4\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E020094\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020004\n\t.word 0xAE0200B0\n\t.L801914C8:\n\t.word 0x8E020090\n\t.word 0x8E0300A0\n\t.word 0x8E0400B0\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x10400005\n\t.word 0xAE02002C\n\t.word 0x0C064325\n\t.word 0x02002021\n\t.word 0x08064549\n\t.word 0x26940001\n\t.L801914F4:\n\t.word 0x8E020094\n\t.word 0x8E0300A4\n\t.word 0x8E0400B4\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x18400005\n\t.word 0x02002021\n\t.word 0x26050058\n\t.word 0x26060068\n\t.word 0x0C0642A4\n\t.word 0x26070078\n\t.L80191520:\n\t.word 0x26940001\n\t.L80191524:\n\t.word 0x26310018\n\t.word 0x0297102A\n\t.word 0x1440FEF1\n\t.word 0x26730018\n\t.L80191534:\n\t.word 0xAE130028\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4C8 */

#define SET_BG_COLOR(p) __asm__ volatile ( \
    "lw $t5, 4(%0);" \
    "lw $t4, 0(%0);" \
    "sra $t6, $t5, 16;" \
    "ctc2 $t4, $8;" \
    "ctc2 $t5, $9;" \
    "ctc2 $t6, $13" \
    : : "r"(p) : "$12", "$13", "$14")

extern s32 D_801A9A24[];
extern s32 func_80190DE0(u8 *);
extern s32 func_801910A0(u8 *);

s32 func_80191568(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *p28;
    u8 *temp_v0;
    u8 *base;
    s32 i;

    if (!(*(s32 *)(arg0 + 0x24) & 0x2000)) {
        *(s32 *)(arg0 + 0x20) = *(s32 *)(arg0 + 0x1C) + 8;
    }
    temp_v0 = *(u8 **)(arg0 + 0x1C);
    *(u8 **)(arg0 + 0x28) = temp_v0 + *(s32 *)temp_v0;
    SET_BG_COLOR(arg0 + 0xB8);
    base = arg0 + 0x58;
    for (i = 0; i < 0x38; i++) {
        ((s32 **)(arg0 + 0xC8))[i] = (s32 *)(base + (D_801A9A24[i] << 4));
    }
    p28 = *(u8 **)(arg0 + 0x28);
    *(s32 *)(arg0 + 0x3C) = arg1;
    *(s32 *)(arg0 + 0x40) = arg2;
    *(s32 *)(arg0 + 0x44) = arg3;
    *(u8 **)(arg0 + 0x28) = p28 + 8;
    if (*(s32 *)(p28 + 8) != 0) {
        func_80190DE0(arg0);
    } else {
        *(u8 **)(arg0 + 0x28) = p28 + 0xC;
    }
    p28 = *(u8 **)(arg0 + 0x28);
    if (*(s32 *)p28 != 0) {
        func_801910A0(arg0);
    } else {
        *(u8 **)(arg0 + 0x28) = p28 + 4;
    }
    return *(s32 *)(arg0 + 0x44);
}

__asm__(".globl func_80191688\nfunc_80191688:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8E020010\n\t.word 0x8E120000\n\t.word 0x8E130004\n\t.word 0xAE020030\n\t.word 0x96020008\n\t.word 0x0000A021\n\t.word 0xAE05003C\n\t.word 0xAE060040\n\t.word 0x104000A1\n\t.word 0xAE070044\n\t.word 0x26510004\n\t.L801916E0:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03005B\n\t.word 0xBA030058\n\t.word 0xAA04005F\n\t.word 0xBA04005C\n\t.word 0x9622FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03006B\n\t.word 0xBA030068\n\t.word 0xAA04006F\n\t.word 0xBA04006C\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03007B\n\t.word 0xBA030078\n\t.word 0xAA04007F\n\t.word 0xBA04007C\n\t.word 0x26040058\n\t.word 0x26030068\n\t.word 0x26020078\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE020034\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020038\n\t.word 0x96020034\n\t.word 0x96030038\n\t.word 0xA602005E\n\t.word 0xA603006E\n\t.word 0x96220002\n\t.word 0x00000000\n\t.word 0xA602007E\n\t.word 0x26020054\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E020054\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400050\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x26020048\n\t.word 0xE8580000\n\t.word 0x8E020048\n\t.word 0x00000000\n\t.word 0x18400047\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x26020094\n\t.word 0xAE000090\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4AA012\n\t.word 0x260200A4\n\t.word 0xAE0000A0\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4B2012\n\t.word 0x260200B4\n\t.word 0xAE0000B0\n\t.word 0xE8490000\n\t.word 0x8E030094\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E0200A4\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020001\n\t.word 0xAE020090\n\t.L80191898:\n\t.word 0x8E0300A4\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E0200B4\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020002\n\t.word 0xAE0200A0\n\t.L801918C0:\n\t.word 0x8E0300B4\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E020094\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020004\n\t.word 0xAE0200B0\n\t.L801918E8:\n\t.word 0x8E020090\n\t.word 0x8E0300A0\n\t.word 0x8E0400B0\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x10400005\n\t.word 0xAE02002C\n\t.word 0x0C064325\n\t.word 0x02002021\n\t.word 0x08064651\n\t.word 0x26940001\n\t.L80191914:\n\t.word 0x8E020094\n\t.word 0x8E0300A4\n\t.word 0x8E0400B4\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x18400005\n\t.word 0x02002021\n\t.word 0x26050058\n\t.word 0x26060068\n\t.word 0x0C0642A4\n\t.word 0x26070078\n\t.L80191940:\n\t.word 0x26940001\n\t.L80191944:\n\t.word 0x26310010\n\t.word 0x96020008\n\t.word 0x00000000\n\t.word 0x0282102A\n\t.word 0x1440FF62\n\t.word 0x26520010\n\t.L8019195C:\n\t.word 0x0240A821\n\t.word 0x9602000A\n\t.word 0x00000000\n\t.word 0x10400120\n\t.word 0x0000A021\n\t.word 0x26170058\n\t.word 0x26160068\n\t.word 0x26B10004\n\t.L8019197C:\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03005B\n\t.word 0xBA030058\n\t.word 0xAA04005F\n\t.word 0xBA04005C\n\t.word 0x9622FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03006B\n\t.word 0xBA030068\n\t.word 0xAA04006F\n\t.word 0xBA04006C\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03007B\n\t.word 0xBA030078\n\t.word 0xAA04007F\n\t.word 0xBA04007C\n\t.word 0x26020078\n\t.word 0xCAE00000\n\t.word 0xCAE10004\n\t.word 0xCAC20000\n\t.word 0xCAC30004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE020034\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020038\n\t.word 0x96020034\n\t.word 0x96030038\n\t.word 0xA602005E\n\t.word 0xA603006E\n\t.word 0x8E32000C\n\t.word 0x26020054\n\t.word 0xA612007E\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E020054\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D0\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x26020048\n\t.word 0xE8580000\n\t.word 0x8E020048\n\t.word 0x00000000\n\t.word 0x184000C7\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x26020094\n\t.word 0xAE000090\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4AA012\n\t.word 0x260200A4\n\t.word 0xAE0000A0\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4B2012\n\t.word 0x260200B4\n\t.word 0xAE0000B0\n\t.word 0xE8490000\n\t.word 0x8E030094\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E0200A4\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020001\n\t.word 0xAE020090\n\t.L80191B28:\n\t.word 0x8E0300A4\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E0200B4\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020002\n\t.word 0xAE0200A0\n\t.L80191B50:\n\t.word 0x8E0300B4\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E020094\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020004\n\t.word 0xAE0200B0\n\t.L80191B78:\n\t.word 0x8E020090\n\t.word 0x8E0300A0\n\t.word 0x8E0400B0\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x10400005\n\t.word 0xAE02002C\n\t.word 0x0C064325\n\t.word 0x02002021\n\t.word 0x080646F4\n\t.word 0x00000000\n\t.L80191BA4:\n\t.word 0x8E020094\n\t.word 0x8E0300A4\n\t.word 0x8E0400B4\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x18400005\n\t.word 0x02002021\n\t.word 0x26050058\n\t.word 0x26060068\n\t.word 0x0C0642A4\n\t.word 0x26070078\n\t.L80191BD0:\n\t.word 0x96220002\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03005B\n\t.word 0xBA030058\n\t.word 0xAA04005F\n\t.word 0xBA04005C\n\t.word 0x9622FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03006B\n\t.word 0xBA030068\n\t.word 0xAA04006F\n\t.word 0xBA04006C\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03007B\n\t.word 0xBA030078\n\t.word 0xAA04007F\n\t.word 0xBA04007C\n\t.word 0x26020078\n\t.word 0xCAE00000\n\t.word 0xCAE10004\n\t.word 0xCAC20000\n\t.word 0xCAC30004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x96030038\n\t.word 0x00121403\n\t.word 0xA602005E\n\t.word 0x26020054\n\t.word 0xA612007E\n\t.word 0xA603006E\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x26020094\n\t.word 0xAE000090\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4AA012\n\t.word 0x260200A4\n\t.word 0xAE0000A0\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4B2012\n\t.word 0x260200B4\n\t.word 0xAE0000B0\n\t.word 0xE8490000\n\t.word 0x8E030094\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E0200A4\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020001\n\t.word 0xAE020090\n\t.L80191D28:\n\t.word 0x8E0300A4\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E0200B4\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020002\n\t.word 0xAE0200A0\n\t.L80191D50:\n\t.word 0x8E0300B4\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E020094\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020004\n\t.word 0xAE0200B0\n\t.L80191D78:\n\t.word 0x8E020090\n\t.word 0x8E0300A0\n\t.word 0x8E0400B0\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x10400005\n\t.word 0xAE02002C\n\t.word 0x0C064325\n\t.word 0x02002021\n\t.word 0x08064775\n\t.word 0x26940001\n\t.L80191DA4:\n\t.word 0x8E020094\n\t.word 0x8E0300A4\n\t.word 0x8E0400B4\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x18400005\n\t.word 0x02002021\n\t.word 0x26050058\n\t.word 0x26060068\n\t.word 0x0C0642A4\n\t.word 0x26070078\n\t.L80191DD0:\n\t.word 0x26940001\n\t.L80191DD4:\n\t.word 0x26310014\n\t.word 0x9602000A\n\t.word 0x00000000\n\t.word 0x0282102A\n\t.word 0x1440FEE5\n\t.word 0x26B50014\n\t.L80191DEC:\n\t.word 0x8E020044\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x798 */

__asm__(".globl func_80191E20\nfunc_80191E20:\n\t.word 0x27BDFFC8\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB7002C\n\t.word 0x00C0B821\n\t.word 0xAFBE0030\n\t.word 0x00E0F021\n\t.word 0x8FA70048\n\t.word 0x262200B8\n\t.word 0xAFBF0034\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8C4D0004\n\t.word 0x8C4C0000\n\t.word 0x000D7403\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x48CE6800\n\t.word 0x26250058\n\t.word 0x00008021\n\t.word 0x3C02801B\n\t.word 0x24449A24\n\t.word 0x02201821\n\t.L80191E90:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x26100001\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0xAC6200C8\n\t.word 0x2A020038\n\t.word 0x1440FFF8\n\t.word 0x24630004\n\t.word 0x8EC20000\n\t.word 0x00008021\n\t.word 0x8ED20004\n\t.word 0x24530010\n\t.word 0x8E540000\n\t.word 0x00000000\n\t.word 0x1A800075\n\t.word 0x26520004\n\t.word 0x3C02801B\n\t.word 0x2455BCF8\n\t.L80191EDC:\n\t.word 0x8EC30004\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00622021\n\t.word 0x24020001\n\t.word 0x8E230014\n\t.word 0x02021004\n\t.word 0x00621824\n\t.word 0x10600065\n\t.word 0x26520004\n\t.word 0x84860000\n\t.word 0x24840002\n\t.word 0x8E280004\n\t.word 0x18C00039\n\t.word 0x00002821\n\t.L80191F18:\n\t.word 0x84820000\n\t.word 0x24840002\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031900\n\t.word 0x02631821\n\t.word 0x24630010\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x848F0000\n\t.word 0x24840002\n\t.word 0x11E0001A\n\t.word 0x21EFFFFF\n\t.word 0x948C0000\n\t.word 0x948D0002\n\t.word 0x948E0004\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.L80191F98:\n\t.word 0x488C0000\n\t.word 0x488E0800\n\t.word 0x24840006\n\t.word 0x25080008\n\t.word 0x4A480012\n\t.word 0x948D0002\n\t.word 0x948C0000\n\t.word 0x480E4800\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x480D5000\n\t.word 0x31CEFFFF\n\t.word 0x000D6C00\n\t.word 0x01AE6825\n\t.word 0x480E5800\n\t.word 0xAD0DFFF8\n\t.word 0xA50EFFFC\n\t.word 0x948E0004\n\t.word 0x15E0FFED\n\t.word 0x21EFFFFF\n\t.L80191FE8:\n\t.word 0x24A50001\n\t.word 0x00A6102A\n\t.word 0x1440FFC9\n\t.word 0x00000000\n\t.L80191FF8:\n\t.word 0x24830003\n\t.word 0x2402FFFC\n\t.word 0x00622024\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA6220008\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA622000A\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA622000C\n\t.word 0x94820000\n\t.word 0x24840006\n\t.word 0xAE240000\n\t.word 0xA622000E\n\t.word 0x8EA90000\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8D2C0014\n\t.word 0x8D2D0018\n\t.word 0x48CC2800\n\t.word 0x8D2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02202021\n\t.word 0x02E02821\n\t.word 0x0C0645A2\n\t.word 0x03C03021\n\t.word 0x00403821\n\t.L80192094:\n\t.word 0x26100001\n\t.word 0x0214102A\n\t.word 0x1440FF8F\n\t.word 0x00000000\n\t.L801920A4:\n\t.word 0x00E01021\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2BC */

__asm__(".globl func_801920DC\nfunc_801920DC:\n\t.word 0x27BDFFC8\n\t.word 0xAFB30024\n\t.word 0x00809821\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0xAFB1001C\n\t.word 0x26510060\n\t.word 0xAFBF0030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB00018\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1440000A\n\t.word 0x267400C8\n\t.word 0x02402021\n\t.word 0x24060010\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C02F018\n\t.word 0x24A54064\n\t.word 0xAE02A5F0\n\t.L80192140:\n\t.word 0x8E420040\n\t.word 0x8E430044\n\t.word 0x8E440048\n\t.word 0x8E45004C\n\t.word 0xAE6200C8\n\t.word 0xAE6300CC\n\t.word 0xAE6400D0\n\t.word 0xAE6500D4\n\t.word 0x8E420050\n\t.word 0x8E430054\n\t.word 0x8E440058\n\t.word 0x8E45005C\n\t.word 0xAE6200D8\n\t.word 0xAE6300DC\n\t.word 0xAE6400E0\n\t.word 0xAE6500E4\n\t.word 0x02202021\n\t.word 0x02802821\n\t.word 0x3C03801B\n\t.word 0x3C02800F\n\t.word 0x244202C8\n\t.word 0x0C02F46D\n\t.word 0xAC62BCF8\n\t.word 0x3C02800F\n\t.word 0x02602821\n\t.word 0x8C42085C\n\t.word 0x3C108010\n\t.word 0xAE620004\n\t.word 0x8E420028\n\t.word 0x3C158010\n\t.word 0xAE620010\n\t.word 0x8E42007C\n\t.word 0x8E03A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x24070002\n\t.word 0xAE620014\n\t.word 0xAFA30010\n\t.word 0x8E240004\n\t.word 0x0C064788\n\t.word 0x24C60044\n\t.word 0x02202021\n\t.word 0x0C02F108\n\t.word 0xAE02A5F0\n\t.word 0x8E440078\n\t.word 0x00000000\n\t.word 0x1080001B\n\t.word 0x00000000\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x14400016\n\t.word 0x00808821\n\t.word 0x02802021\n\t.word 0x2402FFFF\n\t.word 0xAE620014\n\t.word 0x8E450078\n\t.word 0x02803021\n\t.word 0x0C00FF09\n\t.word 0x24A50024\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x02802821\n\t.word 0x02602821\n\t.word 0x8E02A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x24070002\n\t.word 0xAFA20010\n\t.word 0x8E240004\n\t.word 0x0C064788\n\t.word 0x24C60044\n\t.word 0x02202021\n\t.word 0x0C02F108\n\t.word 0xAE02A5F0\n\t.L80192264:\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B0 */

__asm__(".globl func_8019228C\nfunc_8019228C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB30024\n\t.word 0x00C09821\n\t.word 0xAFB1001C\n\t.word 0x26110060\n\t.word 0x02202021\n\t.word 0xAFBF0028\n\t.word 0x0C02F46D\n\t.word 0x26050040\n\t.word 0x02402821\n\t.word 0x8E020028\n\t.word 0x3C128010\n\t.word 0xA4A00018\n\t.word 0xACA20010\n\t.word 0x3C02801B\n\t.word 0xAC53BCF8\n\t.word 0x3C028010\n\t.word 0x8E03007C\n\t.word 0x8E44A5F0\n\t.word 0x8C46A5E8\n\t.word 0x24070002\n\t.word 0xACA30014\n\t.word 0xAFA40010\n\t.word 0x8E240004\n\t.word 0x0C064788\n\t.word 0x24C60044\n\t.word 0x02202021\n\t.word 0x0C02F108\n\t.word 0xAE42A5F0\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA4 */

s16 func_80192330(s16 **arg0) {
    extern s16 D_801ABD02;
    s16 *temp_v0;
    s16 *temp_a0;
    s32 var_v1;

    temp_v0 = *arg0;
    var_v1 = *temp_v0;
    *arg0 = temp_v0 + 1;
    if (var_v1 < 0) {
        temp_a0 = &D_801ABD02;
        temp_a0 -= var_v1;
        var_v1 = *temp_a0;
    }
    return var_v1;
}

__asm__(".globl func_80192364\nfunc_80192364:\n\t.word 0x3C03801B\n\t.word 0x8C820000\n\t.word 0x8C63BE08\n\t.word 0x84460000\n\t.word 0x00000000\n\t.word 0x00C30018\n\t.word 0x24420002\n\t.word 0x00003812\n\t.word 0xA4A70000\n\t.word 0xAC820000\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0xA4A30002\n\t.word 0x24430002\n\t.word 0xAC830000\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xA4A30004\n\t.word 0x03E00008\n\t.word 0xAC820000"); /* 0x50 */

s32 func_801923B4(s32 arg0, s32 arg1) {
    s32 angle = arg0;
    s32 steps = arg1;
    s32 original = angle;
    s32 result;
    s32 i;
    s32 n;

    if (steps > 0) {
        n = steps >> 8;
        for (i = 0; i < n; i++) {
            angle = rsin(angle / 4);
        }
        n = (steps & 0xFF) + 1;
    } else if (steps < 0) {
        steps = -steps;
        n = steps >> 8;
        result = 0x1000;
        angle = result - angle;
        for (i = 0; i < n; i++) {
            angle = rsin(angle / 4);
        }
        result = 0x1000;
        angle = result - angle;
        n = (steps & 0xFF) + 1;
    } else {
        return angle;
    }
    result = original;
    result = (angle * n + result * (0x100 - n)) >> 8;
    return result;
}

__asm__(".section .rodata\n\t.align 3\n\tjtbl_8019F238:\n\t.word .L801925C4\n\t.word .L801925DC\n\t.word .L801925F8\n\t.word .L801926E4\n\t.word .L801927BC\n\t.word .L801928A4\n\t.word .L80192C44\n\t.word .L80192C64\n\t.word .L80192CA4\n\t.word .L80192CD4\n\t.word .L80192D34\n\t.section .text\n\t.globl func_801924AC\n\tfunc_801924AC:\n\t.word 0x27BDFF90\n\t.word 0xAFB5005C\n\t.word 0x0080A821\n\t.word 0x240401B0\n\t.word 0xAFBF006C\n\t.word 0xAFBE0068\n\t.word 0xAFB70064\n\t.word 0xAFB60060\n\t.word 0xAFB40058\n\t.word 0xAFB30054\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0x0C02CDA6\n\t.word 0xAFB00048\n\t.word 0x00409821\n\t.word 0x26760008\n\t.word 0x267E0010\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x26690020\n\t.word 0x30420201\n\t.word 0x14400333\n\t.word 0xAFA90040\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x14400241\n\t.word 0x3C02801B\n\t.word 0x3C02801B\n\t.word 0xA440BD96\n\t.word 0x3C02801B\n\t.word 0x08064B86\n\t.word 0xA440BD26\n\t.L8019252C:\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x94440000\n\t.word 0x24420002\n\t.word 0xAEA20014\n\t.word 0x30820040\n\t.word 0x10400008\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x2442BD24\n\t.word 0xAC62BE00\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x08064960\n\t.word 0x2442BD94\n\t.L80192568:\n\t.word 0x3C02801B\n\t.word 0x2442BD94\n\t.word 0xAC62BE00\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x2442BD24\n\t.L80192580:\n\t.word 0xAC62BE04\n\t.word 0x3C02801B\n\t.word 0x8C43BE00\n\t.word 0x3082FF3F\n\t.word 0xA4620000\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x2C62000B\n\t.word 0x10400218\n\t.word 0x3C02801A\n\t.word 0x2442F238\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801925C4:\n\t.word 0x0C0648CC\n\t.word 0x26A40014\n\t.word 0x3C03801B\n\t.word 0x8C63BE00\n\t.word 0x08064B85\n\t.word 0xA4620002\n\t.L801925DC:\n\t.word 0x3C02801B\n\t.word 0x8C45BE00\n\t.word 0x26A40014\n\t.word 0x0C0648D9\n\t.word 0x24A50010\n\t.word 0x08064B86\n\t.word 0x3C02801B\n\t.L801925F8:\n\t.word 0x26B00014\n\t.word 0x0C0648CC\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x3C10801B\n\t.word 0x8E03BE00\n\t.word 0x02602821\n\t.word 0x0C0648D9\n\t.word 0xA4620002\n\t.word 0x8E04BE00\n\t.word 0x86620000\n\t.word 0x84850010\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80192640:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80192658:\n\t.word 0x00001012\n\t.word 0x84850012\n\t.word 0xA4820020\n\t.word 0x86620002\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80192680:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80192698:\n\t.word 0x00001012\n\t.word 0x84850014\n\t.word 0xA4820022\n\t.word 0x86620004\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801926C0:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801926D8:\n\t.word 0x00001012\n\t.word 0x08064B85\n\t.word 0xA4820024\n\t.L801926E4:\n\t.word 0x26B00014\n\t.word 0x0C0648CC\n\t.word 0x02002021\n\t.word 0x3C11801B\n\t.word 0x8E23BE00\n\t.word 0x00000000\n\t.word 0xA4620002\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x94440000\n\t.word 0x24420002\n\t.word 0xA4640028\n\t.word 0xAEA20014\n\t.word 0x84620002\n\t.word 0x24061000\n\t.word 0x00C2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80192730:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14C10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80192748:\n\t.word 0x00003012\n\t.word 0x02602821\n\t.word 0x94670012\n\t.word 0x94680014\n\t.word 0x94620010\n\t.word 0x02002021\n\t.word 0xAC600004\n\t.word 0xA467001A\n\t.word 0xA468001C\n\t.word 0xA4620018\n\t.word 0x0C0648D9\n\t.word 0xAC660008\n\t.word 0x8E24BE00\n\t.word 0x96620000\n\t.word 0x94830010\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4820020\n\t.word 0x96620002\n\t.word 0x94830012\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4820022\n\t.word 0x96620004\n\t.word 0x94830014\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x08064B85\n\t.word 0xA4820024\n\t.L801927BC:\n\t.word 0x0C0648CC\n\t.word 0x26A40014\n\t.word 0x3C08801B\n\t.word 0x8D03BE00\n\t.word 0x00000000\n\t.word 0xA4620002\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x84520000\n\t.word 0x24420002\n\t.word 0xAEA20014\n\t.word 0x84620002\n\t.word 0x24041000\n\t.word 0x0082001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80192800:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80192818:\n\t.word 0x00002012\n\t.word 0x3242FFF0\n\t.word 0xA4620028\n\t.word 0x3242000F\n\t.word 0xA462002A\n\t.word 0x8D02BE00\n\t.word 0xAC600004\n\t.word 0xAC640008\n\t.word 0x88640013\n\t.word 0x98640010\n\t.word 0x88650017\n\t.word 0x98650014\n\t.word 0xA864002F\n\t.word 0xB864002C\n\t.word 0xA8650033\n\t.word 0xB8650030\n\t.word 0x8442002A\n\t.word 0x00000000\n\t.word 0x1840016C\n\t.word 0x24120001\n\t.word 0x01008821\n\t.word 0x24100034\n\t.L80192870:\n\t.word 0x8E25BE00\n\t.word 0x26A40014\n\t.word 0x0C0648D9\n\t.word 0x00B02821\n\t.word 0x8E22BE00\n\t.word 0x26520001\n\t.word 0x8442002A\n\t.word 0x00000000\n\t.word 0x0052102A\n\t.word 0x1040FFF6\n\t.word 0x26100008\n\t.word 0x08064B86\n\t.word 0x3C02801B\n\t.L801928A4:\n\t.word 0x3C12801B\n\t.word 0x3C11801B\n\t.word 0x8E44BE04\n\t.word 0x8E25BE00\n\t.word 0x94820010\n\t.word 0x94A30010\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620000\n\t.word 0x86620000\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x94A30012\n\t.word 0x94820012\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620002\n\t.word 0x00003812\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x94830014\n\t.word 0x94A20014\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00003012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA6630004\n\t.word 0x00E62021\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x26B00014\n\t.word 0x8E23BE00\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x88620013\n\t.word 0x98620010\n\t.word 0x88650017\n\t.word 0x98650014\n\t.word 0xA862001B\n\t.word 0xB8620018\n\t.word 0xA865001F\n\t.word 0xB865001C\n\t.word 0x0C0648CC\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x8E23BE00\n\t.word 0x02602821\n\t.word 0x0C0648D9\n\t.word 0xA4620002\n\t.word 0x8E25BE00\n\t.word 0x86620000\n\t.word 0x84A40010\n\t.word 0x84A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019299C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801929B4:\n\t.word 0x00001012\n\t.word 0x84A40012\n\t.word 0xA4A20020\n\t.word 0x86620002\n\t.word 0x84A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801929DC:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801929F4:\n\t.word 0x00001012\n\t.word 0x84A40014\n\t.word 0xA4A20022\n\t.word 0x86620004\n\t.word 0x84A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80192A1C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80192A34:\n\t.word 0x00001012\n\t.word 0x8E44BE04\n\t.word 0xA4A20024\n\t.word 0x84830000\n\t.word 0x24020003\n\t.word 0x10620025\n\t.word 0x28620004\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10620008\n\t.word 0x3C02801B\n\t.word 0x08064AD6\n\t.word 0x00000000\n\t.L80192A68:\n\t.word 0x24020004\n\t.word 0x1062002C\n\t.word 0x3C02801B\n\t.word 0x08064AD6\n\t.word 0x00000000\n\t.L80192A7C:\n\t.word 0x94830020\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94820010\n\t.word 0x00004812\n\t.word 0x00491021\n\t.word 0xA6C20000\n\t.word 0x94830022\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94820012\n\t.word 0x00004812\n\t.word 0x00491021\n\t.word 0xA6C20002\n\t.word 0x94830024\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94820014\n\t.word 0x00004812\n\t.word 0x00491021\n\t.word 0x08064AE0\n\t.word 0xA6C20004\n\t.L80192AE0:\n\t.word 0x94820018\n\t.word 0x94830020\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20000\n\t.word 0x9482001A\n\t.word 0x94830022\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20002\n\t.word 0x9482001C\n\t.word 0x94830024\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08064AE0\n\t.word 0xA6C20004\n\t.L80192B20:\n\t.word 0x84A2002A\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00451021\n\t.word 0x8843002F\n\t.word 0x9843002C\n\t.word 0x88440033\n\t.word 0x98440030\n\t.word 0xAAC30003\n\t.word 0xBAC30000\n\t.word 0xAAC40007\n\t.word 0xBAC40004\n\t.word 0x08064AE0\n\t.word 0x00000000\n\t.L80192B58:\n\t.word 0x8C42BE04\n\t.word 0x00000000\n\t.word 0x88430013\n\t.word 0x98430010\n\t.word 0x88440017\n\t.word 0x98440014\n\t.word 0xAAC30003\n\t.word 0xBAC30000\n\t.word 0xAAC40007\n\t.word 0xBAC40004\n\t.L80192B80:\n\t.word 0x96620000\n\t.word 0x96C30000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620000\n\t.word 0x86620000\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x96C30002\n\t.word 0x96620002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620002\n\t.word 0x00002812\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x96630004\n\t.word 0x96C20004\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00002012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA6630004\n\t.word 0x00A42021\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x3C03801B\n\t.word 0x8C64BE00\n\t.word 0x00000000\n\t.word 0x8C850004\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80192C20:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80192C38:\n\t.word 0x00001012\n\t.word 0x08064B85\n\t.word 0xAC820008\n\t.L80192C44:\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x94430000\n\t.word 0x24420002\n\t.word 0xAEA20014\n\t.word 0x3C028010\n\t.word 0x08064B85\n\t.word 0xA443A500\n\t.L80192C64:\n\t.word 0x0C0648CC\n\t.word 0x26A40014\n\t.word 0x3C03801B\n\t.word 0x8C65BE00\n\t.word 0x3C068010\n\t.word 0xA4A20002\n\t.word 0x8EA30014\n\t.word 0x84C4A500\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xACA20004\n\t.word 0x94C2A500\n\t.word 0x24630002\n\t.word 0x08064B49\n\t.word 0xAEA30014\n\t.L80192CA4:\n\t.word 0x3C02801B\n\t.word 0x8EA30014\n\t.word 0x8C42BE08\n\t.word 0x84640000\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x24630002\n\t.word 0xAEA30014\n\t.word 0x3C02800F\n\t.word 0x00004812\n\t.word 0x08064B85\n\t.word 0xA44902A0\n\t.L80192CD4:\n\t.word 0x0C0648CC\n\t.word 0x26A40014\n\t.word 0x3C03801B\n\t.word 0x8C65BE00\n\t.word 0x00000000\n\t.word 0xA4A20002\n\t.word 0x3C02801B\n\t.word 0x8EA40014\n\t.word 0x8C42BE08\n\t.word 0x84830000\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x3C03800F\n\t.word 0x846202A0\n\t.word 0x00004812\n\t.word 0x01221023\n\t.word 0xACA20004\n\t.word 0x946202A0\n\t.word 0x24840002\n\t.word 0xAEA40014\n\t.L80192D24:\n\t.word 0x84A30002\n\t.word 0xA4A20028\n\t.word 0x08064B85\n\t.word 0xACA30008\n\t.L80192D34:\n\t.word 0x3C02801B\n\t.word 0x8C47BE00\n\t.word 0x30820040\n\t.word 0x1040000C\n\t.word 0x3C02800E\n\t.word 0x24463D70\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8E30013\n\t.word 0xB8E30010\n\t.word 0xA8E40017\n\t.word 0xB8E40014\n\t.word 0x08064B67\n\t.word 0x00000000\n\t.L80192D74:\n\t.word 0x3C02800E\n\t.word 0x24463D78\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8E30013\n\t.word 0xB8E30010\n\t.word 0xA8E40017\n\t.word 0xB8E40014\n\t.L80192D9C:\n\t.word 0x8EA40018\n\t.word 0x0C0103E9\n\t.word 0x27A50010\n\t.word 0x3C02801B\n\t.word 0x8C47BE00\n\t.word 0x8EA30018\n\t.word 0x94E20010\n\t.word 0x94630014\n\t.word 0x27A40010\n\t.word 0x00431023\n\t.word 0xA4E20010\n\t.word 0x8EA30018\n\t.word 0x94E20012\n\t.word 0x94630018\n\t.word 0x24E50010\n\t.word 0x00431023\n\t.word 0xA4E20012\n\t.word 0x8EA30018\n\t.word 0x94E20014\n\t.word 0x9463001C\n\t.word 0x00A03021\n\t.word 0x00431023\n\t.word 0x0C010135\n\t.word 0xA4E20014\n\t.word 0x08064B86\n\t.word 0x3C02801B\n\t.L80192E04:\n\t.word 0x0C02CDAE\n\t.word 0x240401B0\n\t.word 0x08064CD6\n\t.word 0x24020002\n\t.L80192E14:\n\t.word 0x3C02801B\n\t.L80192E18:\n\t.word 0x8442BD26\n\t.word 0x00000000\n\t.word 0x1040FDC2\n\t.word 0x3C02801B\n\t.word 0x8442BD96\n\t.word 0x00000000\n\t.word 0x1040FDBE\n\t.word 0x00009021\n\t.word 0x3C02801B\n\t.word 0x0040A021\n\t.word 0x3C02801B\n\t.word 0x0040B821\n\t.word 0x3C02801B\n\t.word 0x2442BD24\n\t.word 0xAE82BE00\n\t.word 0x3C02801B\n\t.word 0x2442BD94\n\t.word 0xAEE2BE04\n\t.L80192E60:\n\t.word 0x8E82BE00\n\t.word 0x00000000\n\t.word 0x84430000\n\t.word 0x00000000\n\t.word 0x2C62000A\n\t.word 0x104000C9\n\t.word 0x3C02801A\n\t.word 0x2442F268\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x8E84BE00\n\t.word 0x00000000\n\t.word 0x94820010\n\t.word 0x94830020\n\t.word 0x94850022\n\t.word 0x94860024\n\t.word 0x00431021\n\t.word 0xA4820010\n\t.word 0x94820012\n\t.word 0x94830014\n\t.word 0x00451021\n\t.word 0x00661821\n\t.word 0xA4820012\n\t.word 0x08064C67\n\t.word 0xA4830014\n\t.word 0x8E82BE00\n\t.word 0x00000000\n\t.word 0x8C440004\n\t.word 0x8C430008\n\t.word 0x84450028\n\t.word 0x00832021\n\t.word 0x0C0648ED\n\t.word 0xAC440004\n\t.word 0x8E84BE00\n\t.word 0x00000000\n\t.word 0x84830020\n\t.word 0x00408021\n\t.word 0x00700018\n\t.word 0x00001812\n\t.word 0x84820022\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00002812\n\t.word 0x84820024\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x94820018\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xA4820010\n\t.word 0x9482001A\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xA4820012\n\t.word 0x9482001C\n\t.word 0x00003012\n\t.word 0x00061B03\n\t.word 0x00431021\n\t.word 0x08064C67\n\t.word 0xA4820014\n\t.word 0x8E82BE00\n\t.word 0x00000000\n\t.word 0x8C440004\n\t.word 0x8C430008\n\t.word 0x84450028\n\t.word 0x00832021\n\t.word 0x0C0648ED\n\t.word 0xAC440004\n\t.word 0x00408021\n\t.word 0x8E85BE00\n\t.word 0x8FA60040\n\t.word 0x84A2002A\n\t.word 0x24A5002C\n\t.word 0x24510001\n\t.word 0x0C031C4D\n\t.word 0x02202021\n\t.word 0x02202021\n\t.word 0x02003821\n\t.word 0x8E86BE00\n\t.word 0x8FA50040\n\t.word 0x0C031C76\n\t.word 0x24C60010\n\t.word 0x08064C68\n\t.word 0x26520001\n\t.word 0x8E85BE00\n\t.word 0x00000000\n\t.word 0x94A20018\n\t.word 0x94A30020\n\t.word 0x94A40022\n\t.word 0x94A60024\n\t.word 0x00431021\n\t.word 0xA4A20018\n\t.word 0x94A2001A\n\t.word 0x94A3001C\n\t.word 0x00441021\n\t.word 0xA4A2001A\n\t.word 0x8CA20004\n\t.word 0x00661821\n\t.word 0xA4A3001C\n\t.word 0x8CA30008\n\t.word 0x8EE6BE04\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x84C20010\n\t.word 0x84A30018\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAFC20000\n\t.word 0x84C20012\n\t.word 0x84A3001A\n\t.word 0x03C02021\n\t.word 0x00431023\n\t.word 0xAFC20004\n\t.word 0x84C20014\n\t.word 0x84A3001C\n\t.word 0x02602821\n\t.word 0x00431023\n\t.word 0x0C00FD70\n\t.word 0xAFC20008\n\t.word 0x8E84BE00\n\t.word 0x86630000\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8EE5BE04\n\t.word 0x00000000\n\t.word 0x94A20010\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00431023\n\t.word 0xA4820010\n\t.word 0x86630002\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94A20012\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00431023\n\t.word 0xA4820012\n\t.word 0x86630004\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94A20014\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00431023\n\t.word 0x08064C67\n\t.word 0xA4820014\n\t.word 0x8E85BE00\n\t.word 0x00000000\n\t.word 0x84A20002\n\t.word 0x8CA30008\n\t.word 0x8CA40004\n\t.word 0x00621023\n\t.word 0x24420001\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80193104:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019311C:\n\t.word 0x00008812\n\t.word 0x94A20028\n\t.word 0x3C038010\n\t.word 0x00511021\n\t.word 0x08064C67\n\t.word 0xA462A500\n\t.word 0x8E85BE00\n\t.word 0x00000000\n\t.word 0x84A20002\n\t.word 0x8CA30008\n\t.word 0x8CA40004\n\t.word 0x00621023\n\t.word 0x24420001\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80193170:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80193188:\n\t.word 0x00008812\n\t.word 0x94A20028\n\t.word 0x3C03800F\n\t.word 0x00511021\n\t.word 0xA46202A0\n\t.L8019319C:\n\t.word 0x26520001\n\t.L801931A0:\n\t.word 0x3C02801B\n\t.word 0x8E84BE00\n\t.word 0x2442BD94\n\t.word 0xAE82BE00\n\t.word 0x3C02801B\n\t.word 0x2442BD24\n\t.word 0xAEE2BE04\n\t.word 0x94830002\n\t.word 0x2A420002\n\t.word 0x2463FFFF\n\t.word 0x1440FF25\n\t.word 0xA4830002\n\t.L801931D0:\n\t.word 0x3C02801B\n\t.word 0x3C11800E\n\t.word 0x26263D70\n\t.word 0x2445BE0C\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8A30003\n\t.word 0xB8A30000\n\t.word 0xA8A40007\n\t.word 0xB8A40004\n\t.word 0x3C02801B\n\t.word 0x3C10800E\n\t.word 0x26063D78\n\t.word 0x2445BE14\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8A30003\n\t.word 0xB8A30000\n\t.word 0xA8A40007\n\t.word 0xB8A40004\n\t.word 0x3C05801B\n\t.word 0x24A5BD34\n\t.word 0x8EA40018\n\t.word 0x0C010135\n\t.word 0x02603021\n\t.word 0x8EA30018\n\t.word 0x96620000\n\t.word 0x94630014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6620000\n\t.word 0x8EA30018\n\t.word 0x96620002\n\t.word 0x94630018\n\t.word 0x3C05801B\n\t.word 0x00431021\n\t.word 0xA6620002\n\t.word 0x8EA30018\n\t.word 0x96620004\n\t.word 0x9463001C\n\t.word 0x24A5BDA4\n\t.word 0x00431021\n\t.word 0xA6620004\n\t.word 0x8EA40018\n\t.word 0x0C010135\n\t.word 0x02C03021\n\t.word 0x8EA30018\n\t.word 0x96C20000\n\t.word 0x94630014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20000\n\t.word 0x8EA30018\n\t.word 0x96C20002\n\t.word 0x94630018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20002\n\t.word 0x8EA30018\n\t.word 0x96C20004\n\t.word 0x9463001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20004\n\t.word 0x26263D70\n\t.word 0x8A620003\n\t.word 0x9A620000\n\t.word 0x8A630007\n\t.word 0x9A630004\n\t.word 0xA8C20003\n\t.word 0xB8C20000\n\t.word 0xA8C30007\n\t.word 0xB8C30004\n\t.word 0x26063D78\n\t.word 0x8AC20003\n\t.word 0x9AC20000\n\t.word 0x8AC30007\n\t.word 0x9AC30004\n\t.word 0xA8C20003\n\t.word 0xB8C20000\n\t.word 0xA8C30007\n\t.word 0xB8C30004\n\t.word 0x0C02CDAE\n\t.word 0x240401B0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400005\n\t.word 0x00001021\n\t.word 0x96A3000C\n\t.word 0x00000000\n\t.word 0x24630001\n\t.word 0xA6A3000C\n\t.L80193358:\n\t.word 0x8FBF006C\n\t.word 0x8FBE0068\n\t.word 0x8FB70064\n\t.word 0x8FB60060\n\t.word 0x8FB5005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0070\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFB8 + table */

void func_8019338C(s32 arg0, s32 arg1, s32 arg2) {
    extern s32 D_801AAD84;
    extern s32 D_801ABE08;
    extern s32 D_801ABE08;

    extern void func_801924AC(void);
    void *p = func_800B2A84((s32)&D_801AAD84, (s32)&func_801924AC);
    *(u16 *)((u8 *)p + 0xC) = 0;
    *(u16 *)((u8 *)p + 0xE) = 0;
    *(u32 *)((u8 *)p + 0x14) = arg0;
    *(u32 *)((u8 *)p + 0x18) = arg1;
    *(u32 *)((u8 *)p + 0x1C) = arg2;
    D_801ABE08 = 1;
}

__asm__(".globl func_801933FC\nfunc_801933FC:\n\t.word 0x27BDFFF8\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x8D78002C\n\t.word 0x8D6E0000\n\t.word 0x95620008\n\t.word 0x8D6F0004\n\t.word 0x10400069\n\t.word 0x00006821\n\t.word 0x3C1900FF\n\t.word 0x3739FFFF\n\t.word 0x3C06FF00\n\t.word 0x25C90004\n\t.word 0x24EA001C\n\t.L80193440:\n\t.word 0x97020000\n\t.word 0x8D630044\n\t.word 0x30423FFF\n\t.word 0x0062182A\n\t.word 0x14600056\n\t.word 0x00000000\n\t.word 0x95C40000\n\t.word 0x9523FFFE\n\t.word 0x95220000\n\t.word 0x30840FFF\n\t.word 0x000420C0\n\t.word 0x01E42021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x01E31821\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C0501FF\n\t.word 0x34A5FFFF\n\t.word 0x3C020700\n\t.word 0x3C030200\n\t.word 0x3C042400\n\t.word 0xACE20000\n\t.word 0x8D280008\n\t.word 0x8D62001C\n\t.word 0x01031824\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0xAD42FFE8\n\t.word 0x8D220004\n\t.word 0x01052824\n\t.word 0xAD45FFF8\n\t.word 0xAD42FFF0\n\t.word 0x25620054\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620054\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400028\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x25620048\n\t.word 0xE8580000\n\t.word 0x8D620048\n\t.word 0x00000000\n\t.word 0x1840001F\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x85220002\n\t.word 0x00000000\n\t.word 0xAD420000\n\t.word 0x25620050\n\t.word 0xE8470000\n\t.word 0x254A0020\n\t.word 0x8D620050\n\t.word 0x8CE30000\n\t.word 0x02221007\n\t.word 0x00022080\n\t.word 0x00902021\n\t.word 0x8C820000\n\t.word 0x00661824\n\t.word 0x00591024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00F91824\n\t.word 0x8C820000\n\t.word 0x24E70020\n\t.word 0x00461024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.L801935AC:\n\t.word 0x25AD0001\n\t.word 0x25290010\n\t.word 0x25CE0010\n\t.word 0x95620008\n\t.word 0x00000000\n\t.word 0x01A2102A\n\t.word 0x1440FF9E\n\t.word 0x27180002\n\t.L801935CC:\n\t.word 0x9562000A\n\t.word 0x00000000\n\t.word 0x10400076\n\t.word 0x00006821\n\t.word 0x3C1900FF\n\t.word 0x3739FFFF\n\t.word 0x3C06FF00\n\t.word 0x25CA0010\n\t.word 0x24E90020\n\t.L801935F0:\n\t.word 0x97020000\n\t.word 0x8D630044\n\t.word 0x30423FFF\n\t.word 0x0062182A\n\t.word 0x14600063\n\t.word 0x00000000\n\t.word 0x95C40000\n\t.word 0x9543FFF2\n\t.word 0x9542FFF4\n\t.word 0x30840FFF\n\t.word 0x000420C0\n\t.word 0x01E42021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x01E31821\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C0501FF\n\t.word 0x34A5FFFF\n\t.word 0x3C020900\n\t.word 0x3C030200\n\t.word 0x3C042C00\n\t.word 0xACE20000\n\t.word 0x8D48FFFC\n\t.word 0x8D62001C\n\t.word 0x01031824\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0xAD22FFE4\n\t.word 0x8D42FFF8\n\t.word 0x01052824\n\t.word 0xAD25FFF4\n\t.word 0xAD22FFEC\n\t.word 0x25620054\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620054\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400035\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x25620048\n\t.word 0xE8580000\n\t.word 0x8D620048\n\t.word 0x00000000\n\t.word 0x1840002C\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9542FFF6\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x01E21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD22FFFC\n\t.word 0x00021403\n\t.word 0xAD220004\n\t.word 0xE92E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x25620050\n\t.word 0xE8470000\n\t.word 0x25290028\n\t.word 0x8D620050\n\t.word 0x8CE30000\n\t.word 0x02221007\n\t.word 0x00022080\n\t.word 0x00902021\n\t.word 0x8C820000\n\t.word 0x00661824\n\t.word 0x00591024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00F91824\n\t.word 0x8C820000\n\t.word 0x24E70028\n\t.word 0x00461024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.L80193790:\n\t.word 0x25AD0001\n\t.word 0x254A0014\n\t.word 0x25CE0014\n\t.word 0x9562000A\n\t.word 0x00000000\n\t.word 0x01A2102A\n\t.word 0x1440FF91\n\t.word 0x27180002\n\t.L801937B0:\n\t.word 0xAD78002C\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3D0 */

__asm__(".globl func_801937CC\nfunc_801937CC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB3001C\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8E11002C\n\t.word 0x8E140000\n\t.word 0x96020008\n\t.word 0x8E150004\n\t.word 0x10400056\n\t.word 0x00009821\n\t.word 0x3C165555\n\t.word 0x36D65556\n\t.word 0x26920004\n\t.L80193818:\n\t.word 0x96820000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00551021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03005B\n\t.word 0xBA030058\n\t.word 0xAA04005F\n\t.word 0xBA04005C\n\t.word 0x9642FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00551021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030063\n\t.word 0xBA030060\n\t.word 0xAA040067\n\t.word 0xBA040064\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00551021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03006B\n\t.word 0xBA030068\n\t.word 0xAA04006F\n\t.word 0xBA04006C\n\t.word 0x86030058\n\t.word 0x86020060\n\t.word 0x86040068\n\t.word 0x00621821\n\t.word 0x00641821\n\t.word 0x00760018\n\t.word 0x8605006C\n\t.word 0x8602005C\n\t.word 0x86040064\n\t.word 0x00003810\n\t.word 0x00441021\n\t.word 0x00451021\n\t.word 0x00560018\n\t.word 0x00002010\n\t.word 0x00031FC3\n\t.word 0x00E32823\n\t.word 0x00A50018\n\t.word 0x00001812\n\t.word 0x000217C3\n\t.word 0x00821023\n\t.word 0x00420018\n\t.word 0x00002812\n\t.word 0x0C00FD29\n\t.word 0x00652021\n\t.word 0x00402821\n\t.word 0x3C021B4E\n\t.word 0x344281B5\n\t.word 0x00A20018\n\t.word 0x26730001\n\t.word 0x26940010\n\t.word 0x26520010\n\t.word 0x000527C3\n\t.word 0x96220000\n\t.word 0x00001810\n\t.word 0x00031903\n\t.word 0x00641823\n\t.word 0x00431025\n\t.word 0xA6220000\n\t.word 0x96020008\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x1440FFAF\n\t.word 0x26310002\n\t.L80193960:\n\t.word 0x9602000A\n\t.word 0x00000000\n\t.word 0x10400066\n\t.word 0x00009821\n\t.word 0x26920006\n\t.L80193974:\n\t.word 0x96820000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00551021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03005B\n\t.word 0xBA030058\n\t.word 0xAA04005F\n\t.word 0xBA04005C\n\t.word 0x9642FFFC\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00551021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030063\n\t.word 0xBA030060\n\t.word 0xAA040067\n\t.word 0xBA040064\n\t.word 0x9642FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00551021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03006B\n\t.word 0xBA030068\n\t.word 0xAA04006F\n\t.word 0xBA04006C\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00551021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030073\n\t.word 0xBA030070\n\t.word 0xAA040077\n\t.word 0xBA040074\n\t.word 0x86030058\n\t.word 0x86020060\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x86020068\n\t.word 0x86040070\n\t.word 0x00621821\n\t.word 0x00642021\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x24840003\n\t.L80193A70:\n\t.word 0x8602005C\n\t.word 0x86030064\n\t.word 0x00042883\n\t.word 0x00431021\n\t.word 0x8603006C\n\t.word 0x86040074\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x04410002\n\t.word 0x00A50018\n\t.word 0x24420003\n\t.L80193A9C:\n\t.word 0x00001812\n\t.word 0x00021083\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x00002812\n\t.word 0x0C00FD29\n\t.word 0x00652021\n\t.word 0x00402821\n\t.word 0x3C021B4E\n\t.word 0x344281B5\n\t.word 0x00A20018\n\t.word 0x26730001\n\t.word 0x26520014\n\t.word 0x26940014\n\t.word 0x000527C3\n\t.word 0x96220000\n\t.word 0x00003010\n\t.word 0x00061903\n\t.word 0x00641823\n\t.word 0x00431025\n\t.word 0xA6220000\n\t.word 0x9602000A\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x1440FF9D\n\t.word 0x26310002\n\t.L80193B04:\n\t.word 0xAE11002C\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x368 */

__asm__(".globl func_80193B34\nfunc_80193B34:\n\t.word 0x27BDFFC8\n\t.word 0xAFB3001C\n\t.word 0x8FB30048\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFB7002C\n\t.word 0x00C0B821\n\t.word 0xAFBE0030\n\t.word 0x00E0F021\n\t.word 0xAFB20018\n\t.word 0x00009021\n\t.word 0xAFBF0034\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB10014\n\t.word 0x8ED10004\n\t.word 0x8EC20000\n\t.word 0x8E350000\n\t.word 0x26310004\n\t.word 0x1AA00081\n\t.word 0x24540010\n\t.L80193B90:\n\t.word 0x8EC30004\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x00622021\n\t.word 0x24020001\n\t.word 0x8E030020\n\t.word 0x02421004\n\t.word 0x00621824\n\t.word 0x10600073\n\t.word 0x26310004\n\t.word 0x84870000\n\t.word 0x24840002\n\t.word 0x8E050004\n\t.word 0x18E00035\n\t.word 0x00003021\n\t.L80193BCC:\n\t.word 0x84830000\n\t.word 0x24840002\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02821021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x18400016\n\t.word 0x24840002\n\t.L80193C38:\n\t.word 0x948C0000\n\t.word 0x948D0002\n\t.word 0x948E0004\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0x488E0800\n\t.word 0x24840006\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x2442FFFF\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4AC0000\n\t.word 0xA4AD0002\n\t.word 0x31CEFFFF\n\t.word 0xACAE0004\n\t.word 0x1C40FFEC\n\t.word 0x24A50008\n\t.L80193C8C:\n\t.word 0x24C60001\n\t.word 0x00C7102A\n\t.word 0x1440FFCD\n\t.word 0x00000000\n\t.L80193C9C:\n\t.word 0x24830003\n\t.word 0x2402FFFC\n\t.word 0x00622024\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0x240800FF\n\t.word 0x01004821\n\t.word 0x01005021\n\t.word 0xA6020008\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA602000A\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA602000C\n\t.word 0x94820000\n\t.word 0x24840006\n\t.word 0xAE040000\n\t.word 0xA602000E\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x3C08801B\n\t.word 0x2508AE64\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C09801B\n\t.word 0x2529AE64\n\t.word 0x8D2C0014\n\t.word 0x8D2D0018\n\t.word 0x48CC2800\n\t.word 0x8D2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E020044\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x02002021\n\t.word 0x02E02821\n\t.word 0x03C03021\n\t.word 0x0C064CFF\n\t.word 0x02603821\n\t.word 0x08064F60\n\t.word 0x00409821\n\t.L80193D78:\n\t.word 0x0C064DF3\n\t.word 0x02002021\n\t.L80193D80:\n\t.word 0x26520001\n\t.word 0x0255102A\n\t.word 0x1440FF81\n\t.word 0x00000000\n\t.L80193D90:\n\t.word 0x02601021\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x294 */

void func_80193DC8(u8 *arg0, u8 *arg1) {

    s32 func_80193B34(s32 arg0, u8 *arg1, u8 *arg2, s32 arg3, s32 arg4);

    extern s32 D_800FA4FC;
    extern u8 *D_800FA5E8;
    extern s32 D_800FA5F0;
    extern s32 D_801A9938;
    u8 *s2 = arg1 + 0x60;
    u8 v;
    s32 t1;
    s32 t2;

    func_800BD1B4(s2, arg1 + 0x40);
    *(s16 *)(arg0 + 0x18) = 0x140;
    *(s32 *)(arg0 + 0x4) = D_801A9938;
    *(s16 *)(arg0 + 0x14) = 0;
    *(s16 *)(arg0 + 0x16) = 0;
    *(s16 *)(arg0 + 0x1A) = 0xD8;
    *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg1 + 0x28);
    *(s32 *)(arg0 + 0x20) = *(s32 *)(arg1 + 0x7C);
    v = *(u8 *)(arg1 + 0x7);
    *(u8 *)(arg0 + 0x2A) = v;
    *(u8 *)(arg0 + 0x29) = v;
    *(u8 *)(arg0 + 0x28) = v;
    t1 = D_800FA4FC;
    t2 = D_800FA5F0;
    *(s32 *)(arg0 + 0x10) = t1;
    D_800FA5F0 = func_80193B34(*(s32 *)(s2 + 0x4), arg0, D_800FA5E8 + 0x44, 2, t2);
    func_800BC420(s2);
}

__asm__(".globl func_80193E9C\nfunc_80193E9C:\n\t.word 0x00804821\n\t.word 0x8D280034\n\t.word 0x8FAA0010\n\t.word 0xC8A00000\n\t.word 0xC8A10004\n\t.word 0xC8C20000\n\t.word 0xC8C30004\n\t.word 0xC8E40000\n\t.word 0xC8E50004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C03019F\n\t.word 0x8D220020\n\t.word 0x3C040200\n\t.word 0x00441024\n\t.word 0x10400003\n\t.word 0x3463FFFF\n\t.word 0x3C0301FF\n\t.word 0x3463FFFF\n\t.L80193EEC:\n\t.word 0x24020009\n\t.word 0xAD23003C\n\t.word 0xA1020003\n\t.word 0x8D230028\n\t.word 0x8D220020\n\t.word 0x00641824\n\t.word 0x3C042C00\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0xAD020004\n\t.word 0x8D220024\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8D220028\n\t.word 0x8D23003C\n\t.word 0x25040008\n\t.word 0x00431024\n\t.word 0x25030010\n\t.word 0xAD020014\n\t.word 0x25020018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0xC9400000\n\t.word 0xC9410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x94A20006\n\t.word 0x00000000\n\t.word 0xA502000C\n\t.word 0x94C20006\n\t.word 0x00000000\n\t.word 0xA5020014\n\t.word 0x94E20006\n\t.word 0x00000000\n\t.word 0xA502001C\n\t.word 0x95420006\n\t.word 0x00000000\n\t.word 0xA5020024\n\t.word 0x25020020\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x25220040\n\t.word 0xE8470000\n\t.word 0x3C0400FF\n\t.word 0x3484FFFF\n\t.word 0x8D220040\n\t.word 0x8D230030\n\t.word 0x3C05FF00\n\t.word 0x00621007\n\t.word 0x8D23002C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8D030000\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00441024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D230040\n\t.word 0x8D220030\n\t.word 0x01042024\n\t.word 0x00431807\n\t.word 0x8D22002C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x25080028\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0xAD280034"); /* 0x180 */

__asm__(".globl func_8019401C\nfunc_8019401C:\n\t.word 0x00804821\n\t.word 0x8D280034\n\t.word 0xC8A00000\n\t.word 0xC8A10004\n\t.word 0xC8C20000\n\t.word 0xC8C30004\n\t.word 0xC8E40000\n\t.word 0xC8E50004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C03019F\n\t.word 0x8D220020\n\t.word 0x3C040200\n\t.word 0x00441024\n\t.word 0x10400003\n\t.word 0x3463FFFF\n\t.word 0x3C0301FF\n\t.word 0x3463FFFF\n\t.L80194068:\n\t.word 0x24020007\n\t.word 0xAD23003C\n\t.word 0xA1020003\n\t.word 0x8D230028\n\t.word 0x8D220020\n\t.word 0x00641824\n\t.word 0x3C042400\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0xAD020004\n\t.word 0x8D220024\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8D220028\n\t.word 0x8D23003C\n\t.word 0x25040008\n\t.word 0x00431024\n\t.word 0x25030010\n\t.word 0xAD020014\n\t.word 0x25020018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x94A20006\n\t.word 0x00000000\n\t.word 0xA502000C\n\t.word 0x94C20006\n\t.word 0x00000000\n\t.word 0xA5020014\n\t.word 0x94E20006\n\t.word 0x00000000\n\t.word 0xA502001C\n\t.word 0x25220040\n\t.word 0xE8470000\n\t.word 0x3C0400FF\n\t.word 0x3484FFFF\n\t.word 0x8D220040\n\t.word 0x8D230030\n\t.word 0x3C05FF00\n\t.word 0x00621007\n\t.word 0x8D23002C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8D030000\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00441024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D230040\n\t.word 0x8D220030\n\t.word 0x01042024\n\t.word 0x00431807\n\t.word 0x8D22002C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x25080020\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0xAD280034"); /* 0x154 */

__asm__(".globl func_80194170\nfunc_80194170:\n\t.word 0x8C880034\n\t.word 0x8FAA0010\n\t.word 0xC8A00000\n\t.word 0xC8A10004\n\t.word 0xC8C20000\n\t.word 0xC8C30004\n\t.word 0xC8E40000\n\t.word 0xC8E50004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0x3C092C00\n\t.word 0xA1020003\n\t.word 0x8C830028\n\t.word 0x3C020200\n\t.word 0x00621824\n\t.word 0x00691825\n\t.word 0x8C820020\n\t.word 0x25090008\n\t.word 0x00431025\n\t.word 0xAD020004\n\t.word 0x8C820024\n\t.word 0x3C0301FF\n\t.word 0xAD02000C\n\t.word 0x8C820028\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0x25030010\n\t.word 0xAD020014\n\t.word 0x25020018\n\t.word 0xE92C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0xC9400000\n\t.word 0xC9410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x94A20006\n\t.word 0x00000000\n\t.word 0xA502000C\n\t.word 0x94C20006\n\t.word 0x00000000\n\t.word 0xA5020014\n\t.word 0x94E20006\n\t.word 0x00000000\n\t.word 0xA502001C\n\t.word 0x95420006\n\t.word 0x00000000\n\t.word 0xA5020024\n\t.word 0x25020020\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x24820040\n\t.word 0xE8470000\n\t.word 0x3C0500FF\n\t.word 0x34A5FFFF\n\t.word 0x8C820040\n\t.word 0x8C830030\n\t.word 0x3C06FF00\n\t.word 0x00621007\n\t.word 0x8C83002C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8D030000\n\t.word 0x8C420000\n\t.word 0x00661824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8C830040\n\t.word 0x8C820030\n\t.word 0x01052824\n\t.word 0x00431807\n\t.word 0x8C82002C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x25080028\n\t.word 0x00461024\n\t.word 0x00451025\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0xAC880034"); /* 0x15C */

__asm__(".globl func_801942CC\nfunc_801942CC:\n\t.word 0x8C880034\n\t.word 0xC8A00000\n\t.word 0xC8A10004\n\t.word 0xC8C20000\n\t.word 0xC8C30004\n\t.word 0xC8E40000\n\t.word 0xC8E50004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020007\n\t.word 0x3C092400\n\t.word 0xA1020003\n\t.word 0x8C830028\n\t.word 0x3C020200\n\t.word 0x00621824\n\t.word 0x00691825\n\t.word 0x8C820020\n\t.word 0x25090008\n\t.word 0x00431025\n\t.word 0xAD020004\n\t.word 0x8C820024\n\t.word 0x3C0301FF\n\t.word 0xAD02000C\n\t.word 0x8C820028\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0x25030010\n\t.word 0xAD020014\n\t.word 0x25020018\n\t.word 0xE92C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x94A20006\n\t.word 0x00000000\n\t.word 0xA502000C\n\t.word 0x94C20006\n\t.word 0x00000000\n\t.word 0xA5020014\n\t.word 0x94E20006\n\t.word 0x00000000\n\t.word 0xA502001C\n\t.word 0x24820040\n\t.word 0xE8470000\n\t.word 0x3C0500FF\n\t.word 0x34A5FFFF\n\t.word 0x8C820040\n\t.word 0x8C830030\n\t.word 0x3C06FF00\n\t.word 0x00621007\n\t.word 0x8C83002C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8D030000\n\t.word 0x8C420000\n\t.word 0x00661824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8C830040\n\t.word 0x8C820030\n\t.word 0x01052824\n\t.word 0x00431807\n\t.word 0x8C82002C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x25080020\n\t.word 0x00461024\n\t.word 0x00451025\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0xAC880034"); /* 0x130 */

void func_801943FC(u8 *arg0) {
    u8 *prim = *(u8 **)(arg0 + 0x34);
    s32 mask = 0x24000000;

    prim[3] = 7;
    *(u32 *)(prim + 4) = *(u32 *)(arg0 + 0x20) | ((*(u32 *)(arg0 + 0x28) & 0x02000000) | mask);
    *(u32 *)(prim + 0xC) = *(u32 *)(arg0 + 0x24);
    *(u32 *)(prim + 0x14) = *(u32 *)(arg0 + 0x28) & 0x01FFFFFF;
    gte_stsxy3(prim + 8, prim + 0x10, prim + 0x18);
    gte_avsz3();
    *(u16 *)(prim + 0xC) = *(u16 *)(arg0 + 0x4E);
    *(u16 *)(prim + 0x14) = *(u16 *)(arg0 + 0x5E);
    *(u16 *)(prim + 0x1C) = *(u16 *)(arg0 + 0x6E);
    gte_stotz(arg0 + 0x40);
    *(u32 *)prim = (*(u32 *)prim & 0xFF000000) |
        (*(u32 *)(*(u32 *)(arg0 + 0x2C) + ((s32)*(u32 *)(arg0 + 0x40) >> (s32)*(u32 *)(arg0 + 0x30)) * 4) & 0xFFFFFF);
    *(u32 *)(*(u32 *)(arg0 + 0x2C) + ((s32)*(u32 *)(arg0 + 0x40) >> (s32)*(u32 *)(arg0 + 0x30)) * 4) =
        (*(u32 *)(*(u32 *)(arg0 + 0x2C) + ((s32)*(u32 *)(arg0 + 0x40) >> (s32)*(u32 *)(arg0 + 0x30)) * 4) & 0xFF000000) |
        ((u32)prim & 0xFFFFFF);
    *(u8 **)(arg0 + 0x34) = prim + 0x20;
}

__asm__(".globl func_80194508\nfunc_80194508:\n\t.word 0x27BDFFD8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFBF0020\n\t.word 0xAFB00018\n\t.word 0x8E220080\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x26240048\n\t.word 0x26250058\n\t.word 0x262600A8\n\t.word 0x0C0641E9\n\t.word 0x26270078\n\t.L8019453C:\n\t.word 0x8E220090\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x26240058\n\t.word 0x26250068\n\t.word 0x262600A8\n\t.word 0x0C0641E9\n\t.word 0x26270088\n\t.L8019455C:\n\t.word 0x8E2200A0\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x26240068\n\t.word 0x26250048\n\t.word 0x262600A8\n\t.word 0x0C0641E9\n\t.word 0x26270098\n\t.L8019457C:\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x000220C0\n\t.word 0x2443FFFF\n\t.word 0x2C620006\n\t.word 0x104000AF\n\t.word 0x3C02801A\n\t.word 0x2442F290\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x00041080\n\t.word 0x02228021\n\t.word 0x8E0200C4\n\t.word 0x00000000\n\t.word 0x8C42000C\n\t.word 0x00000000\n\t.word 0x1840001D\n\t.word 0x00000000\n\t.word 0x8E0500C8\n\t.word 0x8E0600CC\n\t.word 0x8E0700D0\n\t.word 0x0C0650B3\n\t.word 0x02202021\n\t.word 0x262201B8\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E220038\n\t.word 0x00000000\n\t.word 0x18400053\n\t.word 0x00000000\n\t.word 0x080651DA\n\t.word 0x00000000\n\t.L80194644:\n\t.word 0x8E0500B8\n\t.word 0x8E0600BC\n\t.word 0x8E0700C0\n\t.word 0x0C0650B3\n\t.word 0x02202021\n\t.word 0x262201B8\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E220038\n\t.word 0x00000000\n\t.word 0x18400006\n\t.word 0x00000000\n\t.word 0x8E0500C8\n\t.word 0x8E0600CC\n\t.word 0x8E0700D0\n\t.word 0x080651DD\n\t.word 0x00000000\n\t.L801946C0:\n\t.word 0x8E0500C8\n\t.word 0x8E0600CC\n\t.word 0x8E0700D0\n\t.word 0x080651E4\n\t.word 0x00000000\n\t.word 0x00041080\n\t.word 0x02228021\n\t.word 0x8E0200C4\n\t.word 0x00000000\n\t.word 0x8C42000C\n\t.word 0x00000000\n\t.word 0x1840002C\n\t.word 0x00000000\n\t.word 0x8E0200D4\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E0500C8\n\t.word 0x8E0600CC\n\t.word 0x8E0700D0\n\t.word 0x0C06505C\n\t.word 0x02202021\n\t.word 0x262201B8\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E220038\n\t.word 0x00000000\n\t.word 0x18400008\n\t.word 0x00000000\n\t.L80194768:\n\t.word 0x8E0500B8\n\t.word 0x8E0600BC\n\t.word 0x8E0700C0\n\t.L80194774:\n\t.word 0x0C0650B3\n\t.word 0x02202021\n\t.word 0x08065215\n\t.word 0x26220198\n\t.L80194784:\n\t.word 0x8E0500B8\n\t.word 0x8E0600BC\n\t.word 0x8E0700C0\n\t.L80194790:\n\t.word 0x0C065007\n\t.word 0x02202021\n\t.word 0x08065215\n\t.word 0x26220198\n\t.L801947A0:\n\t.word 0x8E0500B8\n\t.word 0x8E0600BC\n\t.word 0x8E0700C0\n\t.word 0x0C0650B3\n\t.word 0x02202021\n\t.word 0x262201B8\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E220038\n\t.word 0x00000000\n\t.word 0x1840000B\n\t.word 0x00000000\n\t.word 0x8E0200D4\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E0500C8\n\t.word 0x8E0600CC\n\t.word 0x8E0700D0\n\t.word 0x0C06505C\n\t.word 0x02202021\n\t.word 0x08065215\n\t.word 0x26220198\n\t.L80194830:\n\t.word 0x8E0200D4\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E0500C8\n\t.word 0x8E0600CC\n\t.word 0x8E0700D0\n\t.word 0x0C064FA7\n\t.word 0x02202021\n\t.L80194850:\n\t.word 0x26220198\n\t.L80194854:\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A4 */

__asm__(".globl func_801948AC\nfunc_801948AC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8E120000\n\t.word 0x96020008\n\t.word 0x8E130004\n\t.word 0x0000A021\n\t.word 0xAE05002C\n\t.word 0xAE060030\n\t.word 0x104000D0\n\t.word 0xAE070034\n\t.word 0x26510004\n\t.L801948F8:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03004B\n\t.word 0xBA030048\n\t.word 0xAA04004F\n\t.word 0xBA04004C\n\t.word 0x9622FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03005B\n\t.word 0xBA030058\n\t.word 0xAA04005F\n\t.word 0xBA04005C\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03006B\n\t.word 0xBA030068\n\t.word 0xAA04006F\n\t.word 0xBA04006C\n\t.word 0x26040048\n\t.word 0x26030058\n\t.word 0x26020068\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE020024\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020028\n\t.word 0x96020024\n\t.word 0x96030028\n\t.word 0xA602004E\n\t.word 0xA603005E\n\t.word 0x96220002\n\t.word 0x00000000\n\t.word 0xA602006E\n\t.word 0x26020044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E020044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440007F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x26020038\n\t.word 0xE8580000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x26020084\n\t.word 0xAE000080\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4AA012\n\t.word 0x26020094\n\t.word 0xAE000090\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4B2012\n\t.word 0x260200A4\n\t.word 0xAE0000A0\n\t.word 0xE8490000\n\t.word 0x8E030084\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E020094\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020001\n\t.word 0xAE020080\n\t.L80194AA0:\n\t.word 0x8E030094\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E0200A4\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020002\n\t.word 0xAE020090\n\t.L80194AC8:\n\t.word 0x8E0300A4\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E020084\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020004\n\t.word 0xAE0200A0\n\t.L80194AF0:\n\t.word 0x8E020080\n\t.word 0x8E030090\n\t.word 0x8E0400A0\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x10400005\n\t.word 0xAE02001C\n\t.word 0x0C065142\n\t.word 0x02002021\n\t.word 0x08065306\n\t.word 0x26940001\n\t.L80194B1C:\n\t.word 0x8E020084\n\t.word 0x8E030094\n\t.word 0x8E0400A4\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x18400032\n\t.word 0x260201B8\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E020038\n\t.word 0x00000000\n\t.word 0x18400007\n\t.word 0x02002021\n\t.word 0x26050048\n\t.word 0x26060058\n\t.word 0x0C0650B3\n\t.word 0x26070068\n\t.word 0x080652ED\n\t.word 0x26020198\n\t.L80194BA0:\n\t.word 0x26050048\n\t.word 0x26060058\n\t.word 0x0C065007\n\t.word 0x26070068\n\t.word 0x26020198\n\t.L80194BB4:\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x08065306\n\t.word 0x26940001\n\t.L80194BFC:\n\t.word 0x8E020038\n\t.word 0x00000000\n\t.word 0x18400003\n\t.word 0x00000000\n\t.word 0x0C0650FF\n\t.word 0x02002021\n\t.L80194C14:\n\t.word 0x26940001\n\t.L80194C18:\n\t.word 0x26310010\n\t.word 0x96020008\n\t.word 0x00000000\n\t.word 0x0282102A\n\t.word 0x1440FF33\n\t.word 0x26520010\n\t.L80194C30:\n\t.word 0x0240A821\n\t.word 0x9602000A\n\t.word 0x00000000\n\t.word 0x10400183\n\t.word 0x0000A021\n\t.word 0x26160048\n\t.word 0x26B10004\n\t.L80194C4C:\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03004B\n\t.word 0xBA030048\n\t.word 0xAA04004F\n\t.word 0xBA04004C\n\t.word 0x9622FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03005B\n\t.word 0xBA030058\n\t.word 0xAA04005F\n\t.word 0xBA04005C\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03006B\n\t.word 0xBA030068\n\t.word 0xAA04006F\n\t.word 0xBA04006C\n\t.word 0x26030058\n\t.word 0x26020068\n\t.word 0xCAC00000\n\t.word 0xCAC10004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE020024\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020028\n\t.word 0x96020024\n\t.word 0x96030028\n\t.word 0xA602004E\n\t.word 0xA603005E\n\t.word 0x8E32000C\n\t.word 0x26020044\n\t.word 0xA612006E\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E020044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400133\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x26020038\n\t.word 0xE8580000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x26020084\n\t.word 0xAE000080\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4AA012\n\t.word 0x26020094\n\t.word 0xAE000090\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4B2012\n\t.word 0x260200A4\n\t.word 0xAE0000A0\n\t.word 0xE8490000\n\t.word 0x8E030084\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E020094\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020001\n\t.word 0xAE020080\n\t.L80194DEC:\n\t.word 0x8E030094\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E0200A4\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020002\n\t.word 0xAE020090\n\t.L80194E14:\n\t.word 0x8E0300A4\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E020084\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020004\n\t.word 0xAE0200A0\n\t.L80194E3C:\n\t.word 0x8E020080\n\t.word 0x8E030090\n\t.word 0x8E0400A0\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x10400005\n\t.word 0xAE02001C\n\t.word 0x0C065142\n\t.word 0x02002021\n\t.word 0x080653D8\n\t.word 0x00000000\n\t.L80194E68:\n\t.word 0x8E020084\n\t.word 0x8E030094\n\t.word 0x8E0400A4\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x18400032\n\t.word 0x260201B8\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E020038\n\t.word 0x00000000\n\t.word 0x18400007\n\t.word 0x02002021\n\t.word 0x26050048\n\t.word 0x26060058\n\t.word 0x0C0650B3\n\t.word 0x26070068\n\t.word 0x080653C0\n\t.word 0x26020198\n\t.L80194EEC:\n\t.word 0x26050048\n\t.word 0x26060058\n\t.word 0x0C065007\n\t.word 0x26070068\n\t.word 0x26020198\n\t.L80194F00:\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x080653D8\n\t.word 0x00000000\n\t.L80194F48:\n\t.word 0x8E020038\n\t.word 0x00000000\n\t.word 0x18400003\n\t.word 0x00000000\n\t.word 0x0C0650FF\n\t.word 0x02002021\n\t.L80194F60:\n\t.word 0x96220002\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03004B\n\t.word 0xBA030048\n\t.word 0xAA04004F\n\t.word 0xBA04004C\n\t.word 0x9622FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03005B\n\t.word 0xBA030058\n\t.word 0xAA04005F\n\t.word 0xBA04005C\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03006B\n\t.word 0xBA030068\n\t.word 0xAA04006F\n\t.word 0xBA04006C\n\t.word 0x26030058\n\t.word 0x26020068\n\t.word 0xCAC00000\n\t.word 0xCAC10004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x96030028\n\t.word 0x00121403\n\t.word 0xA602004E\n\t.word 0x26020044\n\t.word 0xA612006E\n\t.word 0xA603005E\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x26020084\n\t.word 0xAE000080\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4AA012\n\t.word 0x26020094\n\t.word 0xAE000090\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4B2012\n\t.word 0x260200A4\n\t.word 0xAE0000A0\n\t.word 0xE8490000\n\t.word 0x8E030084\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E020094\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020001\n\t.word 0xAE020080\n\t.L801950BC:\n\t.word 0x8E030094\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E0200A4\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020002\n\t.word 0xAE020090\n\t.L801950E4:\n\t.word 0x8E0300A4\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E020084\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020004\n\t.word 0xAE0200A0\n\t.L8019510C:\n\t.word 0x8E020080\n\t.word 0x8E030090\n\t.word 0x8E0400A0\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x10400005\n\t.word 0xAE02001C\n\t.word 0x0C065142\n\t.word 0x02002021\n\t.word 0x0806548D\n\t.word 0x26940001\n\t.L80195138:\n\t.word 0x8E020084\n\t.word 0x8E030094\n\t.word 0x8E0400A4\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x18400032\n\t.word 0x260201B8\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E020038\n\t.word 0x00000000\n\t.word 0x18400007\n\t.word 0x02002021\n\t.word 0x26050048\n\t.word 0x26060058\n\t.word 0x0C0650B3\n\t.word 0x26070068\n\t.word 0x08065474\n\t.word 0x26020198\n\t.L801951BC:\n\t.word 0x26050048\n\t.word 0x26060058\n\t.word 0x0C065007\n\t.word 0x26070068\n\t.word 0x26020198\n\t.L801951D0:\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x0806548D\n\t.word 0x26940001\n\t.L80195218:\n\t.word 0x8E020038\n\t.word 0x00000000\n\t.word 0x18400003\n\t.word 0x00000000\n\t.word 0x0C0650FF\n\t.word 0x02002021\n\t.L80195230:\n\t.word 0x26940001\n\t.L80195234:\n\t.word 0x26310014\n\t.word 0x9602000A\n\t.word 0x00000000\n\t.word 0x0282102A\n\t.word 0x1440FE81\n\t.word 0x26B50014\n\t.L8019524C:\n\t.word 0x8E020034\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9D0 */

__asm__(".globl func_8019527C\nfunc_8019527C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB7002C\n\t.word 0x00E0B821\n\t.word 0x8FA70048\n\t.word 0x262200A8\n\t.word 0xAFBF0030\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8C4D0004\n\t.word 0x8C4C0000\n\t.word 0x000D7403\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x48CE6800\n\t.word 0x26250048\n\t.word 0x00008021\n\t.word 0x3C02801B\n\t.word 0x24449A24\n\t.word 0x02201821\n\t.L801952E8:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x26100001\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0xAC6200B8\n\t.word 0x2A020038\n\t.word 0x1440FFF8\n\t.word 0x24630004\n\t.word 0x8EA20000\n\t.word 0x00008021\n\t.word 0x8EB20004\n\t.word 0x24530010\n\t.word 0x8E540000\n\t.word 0x00000000\n\t.word 0x1A800072\n\t.word 0x26520004\n\t.L8019532C:\n\t.word 0x8EA30004\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00622021\n\t.word 0x24020001\n\t.word 0x8E230010\n\t.word 0x02021004\n\t.word 0x00621824\n\t.word 0x10600064\n\t.word 0x26520004\n\t.word 0x84860000\n\t.word 0x24840002\n\t.word 0x8E280004\n\t.word 0x18C00039\n\t.word 0x00002821\n\t.L80195368:\n\t.word 0x84820000\n\t.word 0x24840002\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031900\n\t.word 0x02631821\n\t.word 0x24630010\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x848F0000\n\t.word 0x24840002\n\t.word 0x11E0001A\n\t.word 0x21EFFFFF\n\t.word 0x948C0000\n\t.word 0x948D0002\n\t.word 0x948E0004\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.L801953E8:\n\t.word 0x488C0000\n\t.word 0x488E0800\n\t.word 0x24840006\n\t.word 0x25080008\n\t.word 0x4A480012\n\t.word 0x948D0002\n\t.word 0x948C0000\n\t.word 0x480E4800\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x480D5000\n\t.word 0x31CEFFFF\n\t.word 0x000D6C00\n\t.word 0x01AE6825\n\t.word 0x480E5800\n\t.word 0xAD0DFFF8\n\t.word 0xA50EFFFC\n\t.word 0x948E0004\n\t.word 0x15E0FFED\n\t.word 0x21EFFFFF\n\t.L80195438:\n\t.word 0x24A50001\n\t.word 0x00A6102A\n\t.word 0x1440FFC9\n\t.word 0x00000000\n\t.L80195448:\n\t.word 0x24830003\n\t.word 0x2402FFFC\n\t.word 0x00622024\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA6220008\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA622000A\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA622000C\n\t.word 0x94820000\n\t.word 0x24840006\n\t.word 0xAE240000\n\t.word 0xA622000E\n\t.word 0x26220198\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02202021\n\t.word 0x02C02821\n\t.word 0x0C06522B\n\t.word 0x02E03021\n\t.word 0x00403821\n\t.L801954E0:\n\t.word 0x26100001\n\t.word 0x0214102A\n\t.word 0x1440FF90\n\t.word 0x00000000\n\t.L801954F0:\n\t.word 0x00E01021\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A8 */

void func_80195524(u8 *arg0, u8 *arg1, u8 *arg2) {

    s32 func_8019527C(s32 arg0, void *arg1, void *arg2, s32 arg3, s32 arg4);

    extern s32 D_800F02C8;
    extern u32 *D_800F085C;
    extern u8 *D_800FA5E8;
    extern s32 D_800FA5F0;
    u8 *temp_s3 = arg1 + 0x60;
    s32 t0;
    s32 t1;

    if (!( *(u16 *)(arg1 + 0x0) & 0x20)) {
        D_800FA5F0 = func_800BC060(arg1, D_800FA5E8 + 0x4064, 0x10, D_800FA5F0);
    }
    CompMatrix(&D_800F02C8, arg1 + 0x40, arg0 + 0x198);
    CompMatrix(&D_800F02C8, arg2, arg0 + 0x1B8);
    t0 = (s32)D_800F085C;
    t1 = D_800FA5F0;
    *(s32 *)(arg0 + 0x4) = t0;
    *(s32 *)(arg0 + 0x20) = *(s32 *)(arg1 + 0x28);
    *(s32 *)(arg0 + 0x10) = *(s32 *)(arg1 + 0x7C);
    D_800FA5F0 = func_8019527C(*(s32 *)(temp_s3 + 0x4), arg0, D_800FA5E8 + 0x44, 2, t1);
    func_800BC420(temp_s3);
}

__asm__(".globl func_80195624\nfunc_80195624:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8E120000\n\t.word 0x9602000C\n\t.word 0x8E130004\n\t.word 0x0000A021\n\t.word 0xAE05002C\n\t.word 0xAE060030\n\t.word 0x104000D8\n\t.word 0xAE070034\n\t.word 0x26150020\n\t.word 0x26510004\n\t.L80195678:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03004B\n\t.word 0xBA030048\n\t.word 0xAA04004F\n\t.word 0xBA04004C\n\t.word 0x9622FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03005B\n\t.word 0xBA030058\n\t.word 0xAA04005F\n\t.word 0xBA04005C\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03006B\n\t.word 0xBA030068\n\t.word 0xAA04006F\n\t.word 0xBA04006C\n\t.word 0x26040048\n\t.word 0x26030058\n\t.word 0x26020068\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C0302FF\n\t.word 0x8E22000C\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAE020020\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE020024\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020028\n\t.word 0x96020024\n\t.word 0x96030028\n\t.word 0xA602004E\n\t.word 0xA603005E\n\t.word 0x96220002\n\t.word 0x00000000\n\t.word 0xA602006E\n\t.word 0x26020044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E020044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400081\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x26020038\n\t.word 0xE8580000\n\t.word 0x8E020038\n\t.word 0x00000000\n\t.word 0x18400078\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x26020084\n\t.word 0xAE000080\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4AA012\n\t.word 0x26020094\n\t.word 0xAE000090\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4B2012\n\t.word 0x260200A4\n\t.word 0xAE0000A0\n\t.word 0xE8490000\n\t.word 0x8E030084\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E020094\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020001\n\t.word 0xAE020080\n\t.L80195844:\n\t.word 0x8E030094\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E0200A4\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020002\n\t.word 0xAE020090\n\t.L8019586C:\n\t.word 0x8E0300A4\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E020084\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020004\n\t.word 0xAE0200A0\n\t.L80195894:\n\t.word 0xCAA60000\n\t.word 0x96080018\n\t.word 0x00000000\n\t.word 0x48884000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x8E020080\n\t.word 0x8E030090\n\t.word 0x8E0400A0\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0xAE02001C\n\t.word 0xEAB60000\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x0C065142\n\t.word 0x02002021\n\t.word 0x0806566D\n\t.word 0x26940001\n\t.L801958EC:\n\t.word 0x8E020084\n\t.word 0x8E030094\n\t.word 0x8E0400A4\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x18400029\n\t.word 0x260201B8\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02002021\n\t.word 0x26050048\n\t.word 0x26060058\n\t.word 0x0C0650B3\n\t.word 0x26070068\n\t.word 0x26020198\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x0806566D\n\t.word 0x26940001\n\t.L801959A8:\n\t.word 0x0C0650FF\n\t.word 0x02002021\n\t.L801959B0:\n\t.word 0x26940001\n\t.L801959B4:\n\t.word 0x26310014\n\t.word 0x9602000C\n\t.word 0x00000000\n\t.word 0x0282102A\n\t.word 0x1440FF2C\n\t.word 0x26520014\n\t.L801959CC:\n\t.word 0x0240A821\n\t.word 0x9602000E\n\t.word 0x00000000\n\t.word 0x1040017E\n\t.word 0x0000A021\n\t.word 0x26170048\n\t.word 0x26160020\n\t.word 0x26B10004\n\t.L801959EC:\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03004B\n\t.word 0xBA030048\n\t.word 0xAA04004F\n\t.word 0xBA04004C\n\t.word 0x9622FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03005B\n\t.word 0xBA030058\n\t.word 0xAA04005F\n\t.word 0xBA04005C\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03006B\n\t.word 0xBA030068\n\t.word 0xAA04006F\n\t.word 0xBA04006C\n\t.word 0x26030058\n\t.word 0x26020068\n\t.word 0xCAE00000\n\t.word 0xCAE10004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C0302FF\n\t.word 0x8E220010\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAE020020\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE020024\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020028\n\t.word 0x96020024\n\t.word 0x96030028\n\t.word 0xA602004E\n\t.word 0xA603005E\n\t.word 0x8E32000C\n\t.word 0x26020044\n\t.word 0xA612006E\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E020044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400128\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x26020038\n\t.word 0xE8580000\n\t.word 0x8E020038\n\t.word 0x00000000\n\t.word 0x1840011F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x26020084\n\t.word 0xAE000080\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4AA012\n\t.word 0x26020094\n\t.word 0xAE000090\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4B2012\n\t.word 0x260200A4\n\t.word 0xAE0000A0\n\t.word 0xE8490000\n\t.word 0x8E030084\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E020094\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020001\n\t.word 0xAE020080\n\t.L80195BB0:\n\t.word 0x8E030094\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E0200A4\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020002\n\t.word 0xAE020090\n\t.L80195BD8:\n\t.word 0x8E0300A4\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E020084\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020004\n\t.word 0xAE0200A0\n\t.L80195C00:\n\t.word 0xCAC60000\n\t.word 0x96080018\n\t.word 0x00000000\n\t.word 0x48884000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x8E020080\n\t.word 0x8E030090\n\t.word 0x8E0400A0\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0xAE02001C\n\t.word 0xEAD60000\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x0C065142\n\t.word 0x02002021\n\t.word 0x08065747\n\t.word 0x00000000\n\t.L80195C58:\n\t.word 0x8E020084\n\t.word 0x8E030094\n\t.word 0x8E0400A4\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x18400029\n\t.word 0x260201B8\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02002021\n\t.word 0x26050048\n\t.word 0x26060058\n\t.word 0x0C0650B3\n\t.word 0x26070068\n\t.word 0x26020198\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x08065747\n\t.word 0x00000000\n\t.L80195D14:\n\t.word 0x0C0650FF\n\t.word 0x02002021\n\t.L80195D1C:\n\t.word 0x96220002\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03004B\n\t.word 0xBA030048\n\t.word 0xAA04004F\n\t.word 0xBA04004C\n\t.word 0x9622FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03005B\n\t.word 0xBA030058\n\t.word 0xAA04005F\n\t.word 0xBA04005C\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03006B\n\t.word 0xBA030068\n\t.word 0xAA04006F\n\t.word 0xBA04006C\n\t.word 0x26030058\n\t.word 0x26020068\n\t.word 0xCAE00000\n\t.word 0xCAE10004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x96030028\n\t.word 0x00121403\n\t.word 0xA602004E\n\t.word 0x26020044\n\t.word 0xA612006E\n\t.word 0xA603005E\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x26020084\n\t.word 0xAE000080\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4AA012\n\t.word 0x26020094\n\t.word 0xAE000090\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4B2012\n\t.word 0x260200A4\n\t.word 0xAE0000A0\n\t.word 0xE8490000\n\t.word 0x8E030084\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E020094\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020001\n\t.word 0xAE020080\n\t.L80195E78:\n\t.word 0x8E030094\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E0200A4\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020002\n\t.word 0xAE020090\n\t.L80195EA0:\n\t.word 0x8E0300A4\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E020084\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020004\n\t.word 0xAE0200A0\n\t.L80195EC8:\n\t.word 0x8E020080\n\t.word 0x8E030090\n\t.word 0x8E0400A0\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x10400005\n\t.word 0xAE02001C\n\t.word 0x0C065142\n\t.word 0x02002021\n\t.word 0x080657EF\n\t.word 0x26940001\n\t.L80195EF4:\n\t.word 0x8E020084\n\t.word 0x8E030094\n\t.word 0x8E0400A4\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x18400029\n\t.word 0x260201B8\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02002021\n\t.word 0x26050048\n\t.word 0x26060058\n\t.word 0x0C0650B3\n\t.word 0x26070068\n\t.word 0x26020198\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x080657EF\n\t.word 0x26940001\n\t.L80195FB0:\n\t.word 0x0C0650FF\n\t.word 0x02002021\n\t.L80195FB8:\n\t.word 0x26940001\n\t.L80195FBC:\n\t.word 0x26310018\n\t.word 0x9602000E\n\t.word 0x00000000\n\t.word 0x0282102A\n\t.word 0x1440FE87\n\t.word 0x26B50018\n\t.L80195FD4:\n\t.word 0x8E020034\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9E4 */

__asm__(".globl func_80196008\nfunc_80196008:\n\t.word 0x27BDFFC8\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB7002C\n\t.word 0x00E0B821\n\t.word 0x8FA70048\n\t.word 0x262200A8\n\t.word 0xAFBF0030\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8C4D0004\n\t.word 0x8C4C0000\n\t.word 0x000D7403\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x48CE6800\n\t.word 0x26250048\n\t.word 0x00008021\n\t.word 0x3C02801B\n\t.word 0x24449A24\n\t.word 0x02201821\n\t.L80196074:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x26100001\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0xAC6200B8\n\t.word 0x2A020038\n\t.word 0x1440FFF8\n\t.word 0x24630004\n\t.word 0x8EA20000\n\t.word 0x00000000\n\t.word 0x24530010\n\t.word 0x8EB20004\n\t.word 0x92290014\n\t.word 0x922A0015\n\t.word 0x922B0016\n\t.word 0x8E540000\n\t.word 0x26520004\n\t.word 0x00096100\n\t.word 0x000A6900\n\t.word 0x000B7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x1A800072\n\t.word 0x00008021\n\t.L801960DC:\n\t.word 0x8EA30004\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00622021\n\t.word 0x24020001\n\t.word 0x8E230010\n\t.word 0x02021004\n\t.word 0x00621824\n\t.word 0x10600064\n\t.word 0x26520004\n\t.word 0x84860000\n\t.word 0x24840002\n\t.word 0x8E280004\n\t.word 0x18C00039\n\t.word 0x00002821\n\t.L80196118:\n\t.word 0x84820000\n\t.word 0x24840002\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031900\n\t.word 0x02631821\n\t.word 0x24630010\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x848F0000\n\t.word 0x24840002\n\t.word 0x11E0001A\n\t.word 0x21EFFFFF\n\t.word 0x948C0000\n\t.word 0x948D0002\n\t.word 0x948E0004\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.L80196198:\n\t.word 0x488C0000\n\t.word 0x488E0800\n\t.word 0x24840006\n\t.word 0x25080008\n\t.word 0x4A480012\n\t.word 0x948D0002\n\t.word 0x948C0000\n\t.word 0x480E4800\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x480D5000\n\t.word 0x31CEFFFF\n\t.word 0x000D6C00\n\t.word 0x01AE6825\n\t.word 0x480E5800\n\t.word 0xAD0DFFF8\n\t.word 0xA50EFFFC\n\t.word 0x948E0004\n\t.word 0x15E0FFED\n\t.word 0x21EFFFFF\n\t.L801961E8:\n\t.word 0x24A50001\n\t.word 0x00A6102A\n\t.word 0x1440FFC9\n\t.word 0x00000000\n\t.L801961F8:\n\t.word 0x24830003\n\t.word 0x2402FFFC\n\t.word 0x00622024\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA6220008\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA622000A\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA622000C\n\t.word 0x94820000\n\t.word 0x24840006\n\t.word 0xAE240000\n\t.word 0xA622000E\n\t.word 0x26220198\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02202021\n\t.word 0x02C02821\n\t.word 0x0C065589\n\t.word 0x02E03021\n\t.word 0x00403821\n\t.L80196290:\n\t.word 0x26100001\n\t.word 0x0214102A\n\t.word 0x1440FF90\n\t.word 0x00000000\n\t.L801962A0:\n\t.word 0x00E01021\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

__asm__(".globl func_801962D4\nfunc_801962D4:\n\t.word 0x27BDFFC0\n\t.word 0xAFB40028\n\t.word 0x0080A021\n\t.word 0x3C04800F\n\t.word 0xAFBF0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x248702C8\n\t.word 0x8CE20000\n\t.word 0x8CE30004\n\t.word 0x8CE60008\n\t.word 0xAE820198\n\t.word 0xAE83019C\n\t.word 0xAE8601A0\n\t.word 0x8CE2000C\n\t.word 0x8CE30010\n\t.word 0x8CE60014\n\t.word 0xAE8201A4\n\t.word 0xAE8301A8\n\t.word 0xAE8601AC\n\t.word 0x8CE20018\n\t.word 0x8CE3001C\n\t.word 0xAE8201B0\n\t.word 0xAE8301B4\n\t.word 0x248402C8\n\t.word 0x0C00FF09\n\t.word 0x268601B8\n\t.word 0x0000A821\n\t.word 0x3C178010\n\t.word 0x3C168010\n\t.word 0x3C02801B\n\t.word 0x24519ED4\n\t.word 0x3C02800F\n\t.word 0x2442F74C\n\t.word 0x2443FFEC\n\t.word 0x24730004\n\t.word 0x00608021\n\t.word 0x00409021\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x2402FFFF\n\t.word 0xAE820010\n\t.word 0xAE830004\n\t.L80196394:\n\t.word 0x0C02F108\n\t.word 0x02402021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0x30420001\n\t.word 0x10400013\n\t.word 0x00000000\n\t.word 0x8A02002B\n\t.word 0x9A020028\n\t.word 0x00000000\n\t.word 0xAA820017\n\t.word 0xBA820014\n\t.word 0x02602021\n\t.word 0x96020002\n\t.word 0x8EE6A5E8\n\t.word 0x02802821\n\t.word 0xA6820018\n\t.word 0x8E230000\n\t.word 0x8EC2A5F0\n\t.word 0x00031880\n\t.word 0xAFA20010\n\t.word 0x8E270004\n\t.word 0x0C065802\n\t.word 0x00C33021\n\t.word 0xAEC2A5F0\n\t.L801963FC:\n\t.word 0x26310008\n\t.word 0x2673002C\n\t.word 0x2610002C\n\t.word 0x26B50001\n\t.word 0x2AA20004\n\t.word 0x1440FFE0\n\t.word 0x2652002C\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x174 */

void func_80196448(s32 arg0) {

    extern s32 D_801AAD84;
    void *temp_v0;

    temp_v0 = func_800B2A84(&D_801AAD84, arg0);
    (*(u16 *)((u8 *)((u8 *)temp_v0) + 0xC)) = 0;
    (*(u16 *)((u8 *)((u8 *)temp_v0) + 0xE)) = 0;
}

void func_80196474(s32 arg0) {

    extern s32 D_801AAE24;
    void *temp_v0;

    temp_v0 = func_800B2A84(&D_801AAE24, arg0);
    (*(u16 *)((u8 *)((u8 *)temp_v0) + 0xC)) = 0;
    (*(u16 *)((u8 *)((u8 *)temp_v0) + 0xE)) = 0;
}

void func_801964A0(u16 *arg0) {
    u32 v = 0x1000;

    REGALLOC_BARRIER(v);
    *(u32 *)(arg0 + 6) = 0;
    *(u32 *)(arg0 + 4) = 0;
    *(u32 *)(arg0 + 2) = 0;
    *(u32 *)(arg0 + 0) = 0;
    arg0[8] = v;
    arg0[4] = v;
    arg0[0] = v;
}

void func_801964C4(void) {
    extern u32 D_800EF738[];
    s32 i = 0;
    u32 *p = D_800EF738;

    for (; i < 4; i++, p += 11) {
        *p |= 0x200;
    }
}

void func_801964F4(void) {
    extern u32 D_800EF738[];
    s32 i = 0;
    s32 mask = ~0x200;
    u32 *p = D_800EF738;

    for (; i < 4; i++, p += 11) {
        *p &= mask;
    }
}

__asm__(".globl func_80196528\nfunc_80196528:\n\t.word 0x308400FF\n\t.word 0x30A500FF\n\t.word 0x00052A00\n\t.word 0x00852025\n\t.word 0x30C600FF\n\t.word 0x00063400\n\t.word 0x00862025\n\t.word 0x3C026200\n\t.word 0x00827825\n\t.word 0x00005021\n\t.word 0x3C0E0008\n\t.word 0x35CE00A0\n\t.word 0x3C028010\n\t.word 0x8C48A5F0\n\t.word 0x01406021\n\t.word 0x24190003\n\t.word 0x3C188010\n\t.word 0x00076880\n\t.word 0x3C0900FF\n\t.word 0x3529FFFF\n\t.word 0x3C0BFF00\n\t.word 0x2506000C\n\t.L80196580:\n\t.word 0xA0D9FFF7\n\t.word 0xACCFFFF8\n\t.word 0xACCAFFFC\n\t.word 0xACCE0000\n\t.word 0x24C60010\n\t.word 0x354500A0\n\t.word 0x3C020008\n\t.word 0x01425021\n\t.word 0x258C0001\n\t.word 0x8F04A5E8\n\t.word 0x8D030000\n\t.word 0x01A42021\n\t.word 0x8C820044\n\t.word 0x006B1824\n\t.word 0x00491024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x01091824\n\t.word 0x8C820044\n\t.word 0x25080010\n\t.word 0x004B1024\n\t.word 0x00431025\n\t.word 0xAC820044\n\t.word 0xA0D9FFF7\n\t.word 0xACCFFFF8\n\t.word 0xACC5FFFC\n\t.word 0xACCE0000\n\t.word 0x24C60010\n\t.word 0x8F04A5E8\n\t.word 0x8D030000\n\t.word 0x01A42021\n\t.word 0x8C820044\n\t.word 0x006B1824\n\t.word 0x00491024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x01091824\n\t.word 0x8C820044\n\t.word 0x00000000\n\t.word 0x004B1024\n\t.word 0x00431025\n\t.word 0xAC820044\n\t.word 0x2982001B\n\t.word 0x1440FFD4\n\t.word 0x25080010\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C020100\n\t.word 0xAD020000\n\t.word 0x3C028010\n\t.word 0x00072080\n\t.word 0x3C07FF00\n\t.word 0x8C42A5E8\n\t.word 0x25050008\n\t.word 0xAD030004\n\t.word 0x8D030000\n\t.word 0x00822021\n\t.word 0x8C820044\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x3C038010\n\t.word 0x8C820044\n\t.word 0x01063024\n\t.word 0xAC65A5F0\n\t.word 0x00471024\n\t.word 0x00461025\n\t.word 0x03E00008\n\t.word 0xAC820044"); /* 0x178 */

__asm__(".globl func_801966A0\nfunc_801966A0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB00010\n\t.word 0x3C108010\n\t.word 0x3C02800E\n\t.word 0x3C058010\n\t.word 0x24A5A5C0\n\t.word 0x24060240\n\t.word 0xAFB10014\n\t.word 0x8E11A5F0\n\t.word 0x90433F78\n\t.word 0x24070100\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0x02202021\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x0C0135D5\n\t.word 0x00452821\n\t.word 0x3C128010\n\t.word 0x8E44A5E8\n\t.word 0x02202821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x8662000C\n\t.word 0x26310018\n\t.word 0x18400061\n\t.word 0xAE11A5F0\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x02202021\n\t.word 0x24880008\n\t.word 0x00005021\n\t.word 0x3C110400\n\t.word 0x3C0F6680\n\t.word 0x35EF8080\n\t.word 0x240E0020\n\t.word 0x02408021\n\t.word 0x3C0900FF\n\t.word 0x3C020100\n\t.word 0x3C07FF00\n\t.word 0xAC820000\n\t.word 0xAC830004\n\t.word 0x00401821\n\t.word 0x8E05A5E8\n\t.word 0x00671824\n\t.word 0x8CA20044\n\t.word 0x3529FFFF\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8CA20044\n\t.word 0x00862024\n\t.word 0x00471024\n\t.word 0x00441025\n\t.word 0xACA20044\n\t.L80196790:\n\t.word 0x00003821\n\t.word 0x000A6940\n\t.word 0x314C0001\n\t.word 0x3C0BFF00\n\t.word 0x00E03021\n\t.word 0x25040010\n\t.L801967A8:\n\t.word 0xAD110000\n\t.word 0xAC8FFFF4\n\t.word 0xA48DFFF8\n\t.word 0x11800003\n\t.word 0xA486FFFA\n\t.word 0x080659F2\n\t.word 0xA08EFFFC\n\t.L801967C4:\n\t.word 0xA080FFFC\n\t.L801967C8:\n\t.word 0xA086FFFD\n\t.word 0xA48E0002\n\t.word 0xA48E0000\n\t.word 0x24840014\n\t.word 0x24C60020\n\t.word 0x24E70001\n\t.word 0x8E05A5E8\n\t.word 0x8D020000\n\t.word 0x8CA30044\n\t.word 0x004B1024\n\t.word 0x00691824\n\t.word 0x00431025\n\t.word 0x01091824\n\t.word 0xAD020000\n\t.word 0x8CA20044\n\t.word 0x00000000\n\t.word 0x004B1024\n\t.word 0x00431025\n\t.word 0xACA20044\n\t.word 0x28E20007\n\t.word 0x1440FFE3\n\t.word 0x25080014\n\t.word 0x000A17C2\n\t.word 0x01421021\n\t.word 0x00021043\n\t.word 0x24470119\n\t.word 0x3C03E100\n\t.word 0x34630200\n\t.word 0x254A0001\n\t.word 0x3C020100\n\t.word 0xAD020000\n\t.word 0x30E209FF\n\t.word 0x00431025\n\t.word 0x8D030000\n\t.word 0x3C04FF00\n\t.word 0xAD020004\n\t.word 0x8CA20044\n\t.word 0x00641824\n\t.word 0x00491024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x01091824\n\t.word 0x8CA20044\n\t.word 0x00000000\n\t.word 0x00441024\n\t.word 0x00431025\n\t.word 0xACA20044\n\t.word 0x2942000A\n\t.word 0x1440FFC1\n\t.word 0x25080008\n\t.word 0x3C028010\n\t.word 0xAC48A5F0\n\t.L80196898:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000A\n\t.word 0x00001021\n\t.word 0x9663000C\n\t.word 0x8664000E\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x0044102A\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0xA663000C\n\t.L801968D4:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x254 */

__asm__(".globl func_801968F4\nfunc_801968F4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x1840006F\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C028010\n\t.word 0x8C44A5F0\n\t.word 0x3C020100\n\t.word 0x3C108010\n\t.word 0x8E05A5E8\n\t.word 0x3C07FF00\n\t.word 0xAC820000\n\t.word 0xAC830004\n\t.word 0x00401821\n\t.word 0x00671824\n\t.word 0x8CA20044\n\t.word 0x24910008\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x00862024\n\t.word 0x3C02800E\n\t.word 0x8CA30044\n\t.word 0x90423F78\n\t.word 0x00671824\n\t.word 0x00641825\n\t.word 0x38420001\n\t.word 0xACA30044\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x3C028010\n\t.word 0x2442A5C0\n\t.word 0x00621821\n\t.word 0x24040002\n\t.word 0x84660000\n\t.word 0x84670002\n\t.word 0x0C013549\n\t.word 0x00002821\n\t.word 0x3058FFFF\n\t.word 0x00004821\n\t.word 0x3C0F0400\n\t.word 0x3C0E6680\n\t.word 0x35CE8080\n\t.word 0x240D0020\n\t.word 0x3C0800FF\n\t.word 0x3508FFFF\n\t.L801969D0:\n\t.word 0x00003821\n\t.word 0x00096140\n\t.word 0x312B0001\n\t.word 0x3C0AFF00\n\t.word 0x00E03021\n\t.word 0x26240010\n\t.L801969E8:\n\t.word 0xAE2F0000\n\t.word 0xAC8EFFF4\n\t.word 0xA48CFFF8\n\t.word 0x11600003\n\t.word 0xA486FFFA\n\t.word 0x08065A82\n\t.word 0xA08DFFFC\n\t.L80196A04:\n\t.word 0xA080FFFC\n\t.L80196A08:\n\t.word 0xA086FFFD\n\t.word 0xA48D0002\n\t.word 0xA48D0000\n\t.word 0x24840014\n\t.word 0x24C60020\n\t.word 0x24E70001\n\t.word 0x8E05A5E8\n\t.word 0x8E220000\n\t.word 0x8CA30044\n\t.word 0x004A1024\n\t.word 0x00681824\n\t.word 0x00431025\n\t.word 0x02281824\n\t.word 0xAE220000\n\t.word 0x8CA20044\n\t.word 0x00000000\n\t.word 0x004A1024\n\t.word 0x00431025\n\t.word 0xACA20044\n\t.word 0x28E20007\n\t.word 0x1440FFE3\n\t.word 0x26310014\n\t.word 0x000917C2\n\t.word 0x01221021\n\t.word 0x00021043\n\t.word 0x03023821\n\t.word 0x25290001\n\t.word 0x3C020100\n\t.word 0xAE220000\n\t.word 0x30E209FF\n\t.word 0x3C03E100\n\t.word 0x00431025\n\t.word 0x8E230000\n\t.word 0x3C04FF00\n\t.word 0xAE220004\n\t.word 0x8CA20044\n\t.word 0x00641824\n\t.word 0x00481024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02281824\n\t.word 0x8CA20044\n\t.word 0x00000000\n\t.word 0x00441024\n\t.word 0x00431025\n\t.word 0xACA20044\n\t.word 0x2922000A\n\t.word 0x1440FFC2\n\t.word 0x26310008\n\t.word 0x3C028010\n\t.word 0xAC51A5F0\n\t.L80196AD4:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000A\n\t.word 0x00001021\n\t.word 0x9643000C\n\t.word 0x8644000E\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x0044102A\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0xA643000C\n\t.L80196B10:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x238 */

__asm__(".globl func_80196B2C\nfunc_80196B2C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0x10800006\n\t.word 0xAFBF0014\n\t.word 0x3C04801B\n\t.word 0x2484AD84\n\t.word 0x3C058019\n\t.word 0x08065AD9\n\t.word 0x24A568F4\n\t.L80196B54:\n\t.word 0x3C04801B\n\t.word 0x2484AD84\n\t.word 0x3C058019\n\t.word 0x24A566A0\n\t.L80196B64:\n\t.word 0x0C02CAA1\n\t.word 0x00000000\n\t.word 0xA440000C\n\t.word 0xA450000E\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C */

typedef struct {
    u8 pad0[0xC];
    s16 frame;
    s16 limit;
    u8 pad10[8];
    s16 value;
} FrameAdvanceEnt;

extern void func_800C6DB4(s32, s32);
extern s32 D_800EEC5C;

s32 func_80196B88(FrameAdvanceEnt *e) {
    func_800C6DB4((e->value / e->limit) * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    return ((s16)e->frame >= e->limit) << 1;
}

s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}


s32 func_80196C38(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}

void func_80196CFC(void) {

    extern s32 D_801AAD84;
    void *temp_v0;

    temp_v0 = func_800B2A84(&D_801AAD84, &func_80196B88);
    (*(u16 *)((u8 *)((u8 *)temp_v0) + 0xE)) = 0x10;
    (*(u16 *)((u8 *)((u8 *)temp_v0) + 0xC)) = 0;
    (*(u16 *)((u8 *)((u8 *)temp_v0) + 0x18)) = 0x800;
}

void func_80196D38(void) {

    extern s32 D_801AAD84;
    void *temp_v0;

    temp_v0 = func_800B2A84(&D_801AAD84, &func_80196C38);
    (*(u16 *)((u8 *)((u8 *)temp_v0) + 0xE)) = 0x10;
    (*(u16 *)((u8 *)((u8 *)temp_v0) + 0xC)) = 0;
    (*(u16 *)((u8 *)((u8 *)temp_v0) + 0x18)) = 0x800;
}

__asm__(".globl func_80196D74\nfunc_80196D74:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8603000C\n\t.word 0x00000000\n\t.word 0x28620004\n\t.word 0x10400008\n\t.word 0x00031200\n\t.word 0x00431023\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L80196DA8:\n\t.word 0x00021083\n\t.word 0x08065B79\n\t.word 0x304200FF\n\t.L80196DB4:\n\t.word 0x28620008\n\t.word 0x1440000A\n\t.word 0x240200FF\n\t.word 0x2463FFF8\n\t.word 0x00031200\n\t.word 0x00431023\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x2442000F\n\t.L80196DD8:\n\t.word 0x00021103\n\t.word 0x00021027\n\t.word 0x304200FF\n\t.L80196DE4:\n\t.word 0x304400FF\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x0C06594A\n\t.word 0x00003821\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9603000C\n\t.word 0x3C040017\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA603000C\n\t.L80196E2C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

typedef struct {
    s32 *dispatch;
    u8 pad4[4];
    u32 bg;
    s32 depth;
    u8 pad10[0xC];
    s32 flags;
} func_80196E40_Prim;

extern u8 *D_800FA5E8;
extern s32 D_800FA5F0;
extern s32 D_801A1AD4;
extern s32 D_801AAE64;
extern void *func_800B3698(s32);
extern void func_800B36B8(s32);
extern s32 func_800CBC68(func_80196E40_Prim *, u32 *, s32, s32);

s32 func_80196E40(u8 *arg0) {
    SVECTOR rot;
    MATRIX m;
    VECTOR scale;
    func_80196E40_Prim *prim;
    s16 next;
    s32 result;

    rot.vx = 0;
    rot.vy = 0;
    rot.vz = 0;
    RotMatrixYXZ(&rot, &m);
    m.t[0] = *(s16 *)(arg0 + 0x10);
    m.t[1] = *(s16 *)(arg0 + 0x12);
    m.t[2] = *(s16 *)(arg0 + 0x14);
    scale.vz = *(s16 *)(arg0 + 0x1C);
    scale.vx = scale.vz;
    scale.vy = *(s16 *)(arg0 + 0x20);
    ScaleMatrix(&m, &scale);
    CompMatrix((MATRIX *)&D_801AAE64, &m, &m);
    SetRotMatrix(&m);
    SetTransMatrix(&m);
    prim = (func_80196E40_Prim *)func_800B3698(0x58);
    prim->dispatch = &D_801A1AD4;
    *(u32 *)((u8 *)prim + 8) = 0;
    prim->flags = 0;
    D_800FA5F0 = func_800CBC68(prim, (u32 *)(D_800FA5E8 + 0x44), 1, D_800FA5F0);
    func_800B36B8(0x58);
    if (!(D_800EEC5C & 0x201)) {
        next = *(u16 *)(arg0 + 0xC) + 1;
        result = (next >= 0x44) * 2;
        *(u16 *)(arg0 + 0xC) = next;
        return result;
    }
    return 0;
}

__asm__(".globl func_80196F6C\nfunc_80196F6C:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20040\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x3C04801B\n\t.word 0x2484AE64\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x8623000E\n\t.word 0x00000000\n\t.word 0x10600004\n\t.word 0x00402021\n\t.word 0x3C02801A\n\t.word 0x08065C0D\n\t.word 0x24424FAC\n\t.L8019702C:\n\t.word 0x3C02801A\n\t.word 0x244244A4\n\t.L80197034:\n\t.word 0x24060002\n\t.word 0xAC820000\n\t.word 0x86230022\n\t.word 0x240200C3\n\t.word 0xAC82001C\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0xAC800008\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x24A50044\n\t.word 0x0C032F1A\n\t.word 0xAC83000C\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000C\n\t.word 0x00001021\n\t.word 0x3C030043\n\t.word 0x9624000C\n\t.word 0x9625001A\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x96230018\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.word 0x00651821\n\t.word 0xA6230018\n\t.L801970B8:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x164 */

__asm__(".globl func_801970D0\nfunc_801970D0:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04801B\n\t.word 0x2484AE64\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x8623000E\n\t.word 0x00000000\n\t.word 0x10600004\n\t.word 0x00402021\n\t.word 0x3C02801A\n\t.word 0x08065C64\n\t.word 0x244238B4\n\t.L80197188:\n\t.word 0x3C02801A\n\t.word 0x24422CC4\n\t.L80197190:\n\t.word 0x24060002\n\t.word 0xAC820000\n\t.word 0x86230022\n\t.word 0x240200C3\n\t.word 0xAC82001C\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0xAC800008\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x24A50044\n\t.word 0x0C032F1A\n\t.word 0xAC83000C\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000C\n\t.word 0x00001021\n\t.word 0x3C030043\n\t.word 0x9624000C\n\t.word 0x9625001A\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x96230018\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.word 0x00651821\n\t.word 0xA6230018\n\t.L80197214:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x15C */

__asm__(".globl func_8019722C\nfunc_8019722C:\n\t.word 0x27BDFFD0\n\t.word 0x3C02801B\n\t.word 0xAFB20018\n\t.word 0x2452AD84\n\t.word 0x02402021\n\t.word 0x3C058019\n\t.word 0x24A56E40\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x0C02CAA1\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x02402021\n\t.word 0x3C028019\n\t.word 0x24536F6C\n\t.word 0x02602821\n\t.word 0x2411E4A8\n\t.word 0x24022400\n\t.word 0x24143000\n\t.word 0xA600000C\n\t.word 0xA6000010\n\t.word 0xA6110012\n\t.word 0xA6000014\n\t.word 0xA602001C\n\t.word 0x0C02CAA1\n\t.word 0xA6140020\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0xA600000E\n\t.word 0xA6000010\n\t.word 0xA6110012\n\t.word 0x0C011F3D\n\t.word 0xA6000014\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x02402021\n\t.word 0x24620FFF\n\t.L801972D0:\n\t.word 0x02602821\n\t.word 0x00021303\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x24160004\n\t.word 0x24132000\n\t.word 0xA6020018\n\t.word 0xA616001A\n\t.word 0xA613001C\n\t.word 0xA6140020\n\t.word 0x0C02CAA1\n\t.word 0xA6000022\n\t.word 0x00408021\n\t.word 0x24150001\n\t.word 0xA600000C\n\t.word 0xA615000E\n\t.word 0xA6000010\n\t.word 0xA6110012\n\t.word 0x0C011F3D\n\t.word 0xA6000014\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00603021\n\t.word 0x24660FFF\n\t.L80197330:\n\t.word 0x02402021\n\t.word 0x3C028019\n\t.word 0x245170D0\n\t.word 0x02202821\n\t.word 0x00061303\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0xA6020018\n\t.word 0x24020008\n\t.word 0xA602001A\n\t.word 0x24020600\n\t.word 0xA613001C\n\t.word 0xA6140020\n\t.word 0x0C02CAA1\n\t.word 0xA6020022\n\t.word 0x00408021\n\t.word 0x2402CD38\n\t.word 0xA600000C\n\t.word 0xA600000E\n\t.word 0xA6000010\n\t.word 0xA6020012\n\t.word 0x0C011F3D\n\t.word 0xA6000014\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x02402021\n\t.word 0x24620FFF\n\t.L8019739C:\n\t.word 0x02202821\n\t.word 0x00021303\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0xA6020018\n\t.word 0x24023400\n\t.word 0x24110800\n\t.word 0xA616001A\n\t.word 0xA602001C\n\t.word 0x0C02CAA1\n\t.word 0xA6110022\n\t.word 0x00408021\n\t.word 0x2402C950\n\t.word 0xA600000C\n\t.word 0xA615000E\n\t.word 0xA6000010\n\t.word 0xA6020012\n\t.word 0x0C011F3D\n\t.word 0xA6000014\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801973FC:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0xA6020018\n\t.word 0x2402FFFC\n\t.word 0xA602001A\n\t.word 0xA614001C\n\t.word 0xA6110022\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x218 */

__asm__(".globl func_80197444\nfunc_80197444:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB30024\n\t.word 0x00C09821\n\t.word 0xAFB00018\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x02002021\n\t.word 0x3C02801B\n\t.word 0xAFB1001C\n\t.word 0x24519EF4\n\t.word 0xAFBF0028\n\t.word 0xA6250010\n\t.word 0xA6250008\n\t.word 0x0C0101A9\n\t.word 0xA4459EF4\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x27A20010\n\t.word 0xE84E0000\n\t.word 0x02202021\n\t.word 0x3C038010\n\t.word 0x87A20010\n\t.word 0x8463A500\n\t.word 0x2442FF60\n\t.word 0xAE220014\n\t.word 0x87A20012\n\t.word 0x00731821\n\t.word 0xAE23001C\n\t.word 0x2442FF94\n\t.word 0x0C0101A9\n\t.word 0xAE220018\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x02201021\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC4 */

__asm__(".globl func_80197508\nfunc_80197508:\n\t.word 0x27BDFF80\n\t.word 0xAFB20070\n\t.word 0x00809021\n\t.word 0x2402F000\n\t.word 0x3C05800E\n\t.word 0xAFA20040\n\t.word 0x84A23D70\n\t.word 0x24A53D70\n\t.word 0xAFBF007C\n\t.word 0xAFB40078\n\t.word 0xAFB30074\n\t.word 0xAFB1006C\n\t.word 0xAFB00068\n\t.word 0xAFA00038\n\t.word 0xAFA0003C\n\t.word 0x86430010\n\t.word 0x27B00048\n\t.word 0x00431023\n\t.word 0xAFA20048\n\t.word 0x84A20002\n\t.word 0x86430012\n\t.word 0x02002021\n\t.word 0x00431023\n\t.word 0xAFA2004C\n\t.word 0x84A20004\n\t.word 0x86430014\n\t.word 0x02002821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAFA20050\n\t.word 0x27A40038\n\t.word 0x02002821\n\t.word 0x27B00058\n\t.word 0x0C031BAB\n\t.word 0x02003021\n\t.word 0x00402021\n\t.word 0x27A50018\n\t.word 0x0C031BE2\n\t.word 0x02003021\n\t.word 0x86420010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86420012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86420014\n\t.word 0x240400B4\n\t.word 0x0C02CDA6\n\t.word 0xAFA20034\n\t.word 0x00409821\n\t.word 0x3C02801A\n\t.word 0x2442F6DC\n\t.word 0xAE620000\n\t.word 0x24020004\n\t.word 0xA6620024\n\t.word 0x8643000C\n\t.word 0x00000000\n\t.word 0x28620002\n\t.word 0x1440000A\n\t.word 0x00038180\n\t.word 0x2862000A\n\t.word 0x14400007\n\t.word 0x24100080\n\t.word 0x2462FFF6\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031840\n\t.word 0x24020080\n\t.word 0x00438023\n\t.L8019761C:\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x00101C00\n\t.word 0x00108043\n\t.word 0x00101C00\n\t.L80197638:\n\t.word 0x00101200\n\t.word 0x00628025\n\t.word 0xAE70001C\n\t.word 0x86420020\n\t.word 0x00008021\n\t.word 0x24420200\n\t.word 0xAFA20038\n\t.word 0x96430020\n\t.word 0x3C148010\n\t.word 0x00031C00\n\t.word 0x00031403\n\t.word 0x00031FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x2442FF00\n\t.word 0xAFA2003C\n\t.word 0x3C02801B\n\t.word 0x8644000C\n\t.word 0x2451993C\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x2442F200\n\t.word 0xAFA20040\n\t.L8019769C:\n\t.word 0x86230004\n\t.word 0x00000000\n\t.word 0x00031100\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x8FA30038\n\t.word 0x00021243\n\t.word 0x00430018\n\t.word 0x00004812\n\t.word 0x8FA3003C\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00003812\n\t.word 0x8FA30040\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x27A40018\n\t.word 0x27A50010\n\t.word 0x00A03021\n\t.word 0x26100001\n\t.word 0x00091303\n\t.word 0xA7A20010\n\t.word 0x00071303\n\t.word 0xA7A20012\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0x0C010135\n\t.word 0xA7A20014\n\t.word 0x27A40010\n\t.word 0x97A20010\n\t.word 0x97A3002C\n\t.word 0x97A50030\n\t.word 0x97A60034\n\t.word 0x00431021\n\t.word 0xA7A20010\n\t.word 0x97A20012\n\t.word 0x97A30014\n\t.word 0x00451021\n\t.word 0x00661821\n\t.word 0xA7A20012\n\t.word 0xA7A30014\n\t.word 0x86250002\n\t.word 0x0C065D11\n\t.word 0x00003021\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x96230000\n\t.word 0x26310008\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E87A5F0\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA6630004\n\t.word 0xAE82A5F0\n\t.word 0x2A020008\n\t.word 0x1440FFC4\n\t.word 0x00000000\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400011\n\t.word 0x00001021\n\t.word 0x3C030015\n\t.word 0x9646000C\n\t.word 0x96450022\n\t.word 0x24C60001\n\t.word 0x00061400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0x96430020\n\t.word 0x00A02021\n\t.word 0xA646000C\n\t.word 0x00651821\n\t.word 0xA6430020\n\t.word 0x00041C00\n\t.word 0x00031D03\n\t.word 0x00832023\n\t.word 0xA6440022\n\t.L801977F0:\n\t.word 0x8FBF007C\n\t.word 0x8FB40078\n\t.word 0x8FB30074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x30C */

void func_80197814(void) {
    extern u16 D_801AAD84;
    extern u16 D_801AAE44[];
    extern void *func_800B2A84_local(void *, void *) __asm__("func_800B2A84");
    extern void func_80197508(void);
    u8 *s0;
    u16 *s1;

    s0 = func_800B2A84_local(&D_801AAD84, &func_80197508);
    s1 = D_801AAE44;
    *(u16 *)(s0 + 0xC) = 0;
    *(u16 *)(s0 + 0x10) = 0;
    *(s16 *)(s0 + 0x12) = -0x36B0;
    *(u16 *)(s0 + 0x14) = 0;
    ApplyMatrixSV((MATRIX *)s1, (SVECTOR *)(s0 + 0x10), (SVECTOR *)(s0 + 0x10));
    *(u16 *)(s0 + 0x10) = *(u16 *)(s0 + 0x10) + s1[0xA];
    *(u16 *)(s0 + 0x12) = *(u16 *)(s0 + 0x12) + s1[0xC];
    *(u16 *)(s0 + 0x14) = *(u16 *)(s0 + 0x14) + s1[0xE];
    *(u16 *)(s0 + 0x22) = 0x320;
    *(u16 *)(s0 + 0x20) = 0x320;
}

__asm__(".globl func_801978C4\nfunc_801978C4:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04801B\n\t.word 0x2484AE64\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801A\n\t.word 0x24420464\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x28820006\n\t.word 0x1040000D\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x00021040\n\t.word 0x24031000\n\t.word 0x8CA4001C\n\t.word 0x00621823\n\t.word 0xACA3000C\n\t.word 0x348400C0\n\t.word 0xACA4001C\n\t.L801979C0:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440001D\n\t.word 0x00001021\n\t.word 0x3C052AAA\n\t.word 0x34A5AAAB\n\t.word 0x3C03001D\n\t.word 0x96290022\n\t.word 0x9627000C\n\t.word 0x00094400\n\t.word 0x00082403\n\t.word 0x24E70001\n\t.word 0x00071400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0x00850018\n\t.word 0x01203021\n\t.word 0x9625001C\n\t.word 0x96240012\n\t.word 0x000847C3\n\t.word 0xA627000C\n\t.word 0x00051C00\n\t.word 0x00031D83\n\t.word 0x00A32821\n\t.word 0x00862021\n\t.word 0xA625001C\n\t.word 0xA6240012\n\t.word 0x00005010\n\t.word 0x000A1843\n\t.word 0x00681823\n\t.word 0x01234821\n\t.word 0xA6290022\n\t.L80197A74:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

typedef struct {
    u8 pad0[0xC];
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    s16 unk22;
} UnkEmitter;

void func_80197A8C(void) {

    extern s32 D_801AAD84;
    extern s32 func_801978C4;
    s32 temp_a0;
    s32 temp_v0_2;
    s32 var_s1;
    s32 var_s2;
    s32 var_v0;
    UnkEmitter *temp_v0;

    var_v0 = rand();
    temp_a0 = var_v0;
    var_s2 = 0;
    if (temp_a0 < 0) {
        var_v0 = temp_a0 + 0xFFF;
    }
    var_s1 = temp_a0 - ((var_v0 >> 0xC) << 0xC);
    do {
        temp_v0 = func_800B2A84(&D_801AAD84, &func_801978C4);
        temp_v0->unkC = 0;
        temp_v0->unk10 = (s16) ((u32) (rsin(var_s1) * 0x7D) >> 9);
        temp_v0->unk12 = -0x3A98;
        temp_v0_2 = rcos(var_s1);
        temp_v0->unk18 = (s16) var_s1;
        var_s1 += 0x400;
        var_s2 += 1;
        temp_v0->unk14 = (s16) ((u32) (temp_v0_2 * 0x7D) >> 9);
        temp_v0->unk1C = 0x400;
        temp_v0->unk22 = 0x5A;
    } while (var_s2 < 4);
}

__asm__(".globl func_80197B64\nfunc_80197B64:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x0080B821\n\t.word 0x3C02801B\n\t.word 0xAFB50024\n\t.word 0x8C559930\n\t.word 0x24040048\n\t.word 0xAFBF0030\n\t.word 0xAFB60028\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460006D\n\t.word 0x0040B021\n\t.word 0x86E3000C\n\t.word 0x00000000\n\t.word 0x2862003F\n\t.word 0x10400068\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x24030A8C\n\t.word 0x0062A023\n\t.word 0x00009021\n\t.word 0x3C136666\n\t.word 0x36736667\n\t.L80197BEC:\n\t.word 0x00008821\n\t.word 0x02A01821\n\t.L80197BF4:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A2200C8\n\t.word 0x26310001\n\t.word 0x2A2200C8\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A2200C8\n\t.L80197C18:\n\t.word 0x10400053\n\t.word 0x00111040\n\t.word 0x00511021\n\t.word 0x000210C0\n\t.word 0x00558821\n\t.word 0x24020001\n\t.word 0xAE220000\n\t.word 0x0C011F3D\n\t.word 0xA6200004\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000212C3\n\t.word 0x246207FF\n\t.word 0x000212C3\n\t.L80197C50:\n\t.word 0x000212C0\n\t.word 0x00621023\n\t.word 0x24420600\n\t.word 0x0C011F3D\n\t.word 0xA6220006\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00028303\n\t.word 0x24620FFF\n\t.word 0x00028303\n\t.L80197C78:\n\t.word 0x00101300\n\t.word 0x00628023\n\t.word 0x0C00FB59\n\t.word 0x02002021\n\t.word 0x02820018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA6220008\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x02002021\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082903\n\t.word 0x00A32823\n\t.word 0x00051840\n\t.word 0x00651821\n\t.word 0x000318C0\n\t.word 0x00651821\n\t.word 0x00031840\n\t.word 0x00621823\n\t.word 0x0C00FB8D\n\t.word 0xA623000A\n\t.word 0x02820018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA622000C\n\t.word 0x00530018\n\t.word 0x96250008\n\t.word 0x00021FC3\n\t.word 0x24A5FFEC\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6250008\n\t.word 0x00530018\n\t.word 0x26520001\n\t.word 0x9625000C\n\t.word 0x00021FC3\n\t.word 0x24A5FFEC\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x2A420008\n\t.word 0x1440FFA2\n\t.word 0xA625000C\n\t.L80197D68:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00409021\n\t.word 0x3C02801A\n\t.word 0x2442F940\n\t.word 0xAE420000\n\t.word 0x3C02801B\n\t.word 0xA6400024\n\t.word 0x2446AE64\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAEC30008\n\t.word 0xAEC4000C\n\t.word 0xAEC50010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAEC30014\n\t.word 0xAEC40018\n\t.word 0xAEC5001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAEC30020\n\t.word 0xAEC40024\n\t.word 0x26C20008\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x00008821\n\t.word 0x3C138010\n\t.word 0x02A08021\n\t.L80197E1C:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040002E\n\t.word 0x26020008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96080006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C028010\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x8C45A5E8\n\t.word 0x8E67A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460000B\n\t.word 0xAE62A5F0\n\t.word 0x86420028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08065FB9\n\t.word 0xAE000000\n\t.L80197ED4:\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.L80197EE4:\n\t.word 0x26310001\n\t.word 0x2A2200C8\n\t.word 0x1440FFCB\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x96E2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6E2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420044\n\t.word 0x1440000E\n\t.word 0x00001021\n\t.word 0x00008821\n\t.word 0x02A01821\n\t.L80197F48:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAC600000\n\t.L80197F60:\n\t.word 0x26310001\n\t.word 0x2A2200C8\n\t.word 0x1440FFF7\n\t.word 0x24630018\n\t.word 0x24020002\n\t.L80197F74:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x440 */

__asm__(".globl func_80197FA4\nfunc_80197FA4:\n\t.word 0x27BDFFC8\n\t.word 0xAFBE0030\n\t.word 0x0080F021\n\t.word 0x3C02801B\n\t.word 0xAFB7002C\n\t.word 0x8C579934\n\t.word 0x24040048\n\t.word 0xAFBF0034\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460008B\n\t.word 0x00409821\n\t.word 0x87C3000C\n\t.word 0x00000000\n\t.word 0x28620009\n\t.word 0x10400086\n\t.word 0x000310C0\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x245600C8\n\t.word 0x00009021\n\t.word 0x3C1551EB\n\t.word 0x36B5851F\n\t.word 0x3C148888\n\t.word 0x36948889\n\t.word 0x00008821\n\t.L80198038:\n\t.word 0x02E01821\n\t.L8019803C:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A2200C8\n\t.word 0x26310001\n\t.word 0x2A2200C8\n\t.word 0x1440FFF9\n\t.word 0x24630020\n\t.word 0x2A2200C8\n\t.L80198060:\n\t.word 0x10400070\n\t.word 0x00111140\n\t.word 0x00578821\n\t.word 0x24020010\n\t.word 0xAE220000\n\t.word 0x0C011F3D\n\t.word 0xA6200004\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000212C3\n\t.word 0x246207FF\n\t.word 0x000212C3\n\t.L80198090:\n\t.word 0x000212C0\n\t.word 0x00621023\n\t.word 0x24420600\n\t.word 0x0C011F3D\n\t.word 0xA6220006\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00028303\n\t.word 0x24620FFF\n\t.word 0x00028303\n\t.L801980B8:\n\t.word 0x00101300\n\t.word 0x00628023\n\t.word 0x0C00FB59\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C00FB8D\n\t.word 0xAE620028\n\t.word 0x8E630028\n\t.word 0x00000000\n\t.word 0x02C30018\n\t.word 0xAE620030\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA6220008\n\t.word 0x00550018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00621823\n\t.word 0xA623000A\n\t.word 0x8E620030\n\t.word 0x00000000\n\t.word 0x02C20018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA622000C\n\t.word 0x00540018\n\t.word 0x96250008\n\t.word 0x00021FC3\n\t.word 0x24A5FFE2\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042143\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6250008\n\t.word 0x00540018\n\t.word 0x9625000C\n\t.word 0x00021FC3\n\t.word 0x24A5FFE2\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042143\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA625000C\n\t.word 0x00550018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x8E630028\n\t.word 0x24500096\n\t.word 0x02030018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6220010\n\t.word 0x8E620030\n\t.word 0x00000000\n\t.word 0x02020018\n\t.word 0x26520001\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6220014\n\t.word 0x2A42000C\n\t.word 0x1440FF86\n\t.word 0x00008821\n\t.L80198224:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x0000A021\n\t.word 0x00409021\n\t.word 0x3C02801A\n\t.word 0x2442F940\n\t.word 0xAE420000\n\t.word 0x3C02801B\n\t.word 0xA6400024\n\t.word 0x2446AE64\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE630008\n\t.word 0xAE64000C\n\t.word 0xAE650010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE630014\n\t.word 0xAE640018\n\t.word 0xAE65001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE630020\n\t.word 0xAE640024\n\t.word 0x26620008\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02808821\n\t.word 0x3C138010\n\t.word 0x02E08021\n\t.L801982DC:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040003E\n\t.word 0x26020008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96080006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C028010\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x8C45A5E8\n\t.word 0x8E67A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460001B\n\t.word 0xAE62A5F0\n\t.word 0x86420028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x080660F9\n\t.word 0xAE000000\n\t.L80198394:\n\t.word 0x96020004\n\t.word 0x96030008\n\t.word 0x96040010\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x9602000C\n\t.word 0x00641821\n\t.word 0xA6030008\n\t.word 0x96030014\n\t.word 0x26940001\n\t.word 0x00431021\n\t.word 0xA602000C\n\t.word 0x00041400\n\t.word 0x000214C3\n\t.word 0x00822023\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621823\n\t.word 0xA6040010\n\t.word 0xA6030014\n\t.L801983E4:\n\t.word 0x26310001\n\t.word 0x2A2200C8\n\t.word 0x1440FFBB\n\t.word 0x26100020\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x2E820001\n\t.word 0x97C3000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA7C3000C\n\t.L80198430:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4C0 */

__asm__(".globl func_80198464\nfunc_80198464:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20040\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x3C04801B\n\t.word 0x2484AE64\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801A\n\t.word 0x24425694\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x28820012\n\t.word 0x1440000B\n\t.word 0x2484FFEE\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8CA3001C\n\t.word 0x00441021\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L80198560:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440001C\n\t.word 0x00001021\n\t.word 0x3C052AAA\n\t.word 0x34A5AAAB\n\t.word 0x3C03001D\n\t.word 0x96290022\n\t.word 0x9627000C\n\t.word 0x00094400\n\t.word 0x00082403\n\t.word 0x24E70001\n\t.word 0x00071400\n\t.word 0x0062102A\n\t.word 0x00850018\n\t.word 0x00021040\n\t.word 0x01203021\n\t.word 0x96230018\n\t.word 0x9625001A\n\t.word 0x96240020\n\t.word 0x000847C3\n\t.word 0xA627000C\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xA6230018\n\t.word 0xA6240020\n\t.word 0x00005010\n\t.word 0x000A1843\n\t.word 0x00681823\n\t.word 0x01234821\n\t.word 0xA6290022\n\t.L80198610:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C4 */

__asm__(".globl func_80198628\nfunc_80198628:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0x30420201\n\t.word 0x10400003\n\t.word 0xAFB00010\n\t.word 0x080661C5\n\t.word 0x00001021\n\t.L80198654:\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620014\n\t.word 0x10400025\n\t.word 0x00000000\n\t.word 0x04610002\n\t.word 0x00601021\n\t.word 0x24620007\n\t.L80198674:\n\t.word 0x000210C3\n\t.word 0x000210C0\n\t.word 0x00621023\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x24030001\n\t.word 0x1443001A\n\t.word 0x3C04801B\n\t.word 0x3C05801A\n\t.word 0x2484AD84\n\t.word 0x0C02CAA1\n\t.word 0x24A58464\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0xA6000010\n\t.word 0xA6000012\n\t.word 0x0C011F3D\n\t.word 0xA6000014\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801986D0:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0xA6020018\n\t.word 0x24020032\n\t.word 0xA602001A\n\t.word 0x24022400\n\t.word 0xA602001C\n\t.word 0x240200BA\n\t.word 0xA6020022\n\t.word 0xA6020020\n\t.L801986F8:\n\t.word 0x9623000C\n\t.word 0x3C04001D\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L80198714:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

__asm__(".globl func_8019872C\nfunc_8019872C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0x3C02801B\n\t.word 0xAFB50024\n\t.word 0x8C559934\n\t.word 0x24040058\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600075\n\t.word 0x00409021\n\t.word 0x86C3000C\n\t.word 0x00000000\n\t.word 0x28620029\n\t.word 0x10400070\n\t.word 0x000310C0\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x2403076C\n\t.word 0x0062A023\n\t.word 0x00009821\n\t.word 0x00003821\n\t.L801987AC:\n\t.word 0x02A01821\n\t.L801987B0:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28E200C8\n\t.word 0x24E70001\n\t.word 0x28E200C8\n\t.word 0x1440FFF9\n\t.word 0x24630020\n\t.word 0x28E200C8\n\t.L801987D4:\n\t.word 0x1040005D\n\t.word 0x00071140\n\t.word 0x00558821\n\t.word 0x24020001\n\t.word 0xAE220000\n\t.word 0x0C011F3D\n\t.word 0xA6200004\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00028303\n\t.word 0x24620FFF\n\t.word 0x00028303\n\t.L80198804:\n\t.word 0x00101300\n\t.word 0x00628023\n\t.word 0x0C00FB59\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C00FB8D\n\t.word 0xAE420028\n\t.word 0x8E430028\n\t.word 0x00000000\n\t.word 0x02830018\n\t.word 0xAE420030\n\t.word 0x00007012\n\t.word 0x000E1303\n\t.word 0x0C011F3D\n\t.word 0xA6220008\n\t.word 0x3C03B60B\n\t.word 0x346360B7\n\t.word 0x00430018\n\t.word 0x000227C3\n\t.word 0x00007010\n\t.word 0x01C21821\n\t.word 0x00031983\n\t.word 0x00641823\n\t.word 0x00032040\n\t.word 0x00832021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00621823\n\t.word 0xA623000A\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0x02820018\n\t.word 0x00007012\n\t.word 0x000E1303\n\t.word 0x0C011F3D\n\t.word 0xA622000C\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00007010\n\t.word 0x01C22021\n\t.word 0x000421C3\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x8E430028\n\t.word 0x2450005A\n\t.word 0x02030018\n\t.word 0x00007012\n\t.word 0x000E1303\n\t.word 0x0C011F3D\n\t.word 0xA6220010\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00007010\n\t.word 0x000E2103\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x2442000A\n\t.word 0x00021023\n\t.word 0xA6220012\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0x02020018\n\t.word 0x26730001\n\t.word 0x00007012\n\t.word 0x000E1303\n\t.word 0xA6220014\n\t.word 0x2A62000A\n\t.word 0x1440FF99\n\t.word 0x00003821\n\t.L8019894C:\n\t.word 0x3C10801B\n\t.word 0x2610AE64\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x00008021\n\t.word 0x02003821\n\t.word 0x3C02801B\n\t.word 0x244D998C\n\t.word 0x3C0A00FF\n\t.word 0x354AFFFF\n\t.word 0x3C0BFF00\n\t.word 0x02A03021\n\t.word 0x3C028010\n\t.word 0x8C48A5F0\n\t.word 0x24020004\n\t.word 0xAE42004C\n\t.word 0x3C028010\n\t.word 0x8C42A5E8\n\t.word 0x25090008\n\t.word 0x24420044\n\t.word 0xAE420048\n\t.L801989A8:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400061\n\t.word 0x24C20008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x3C020200\n\t.word 0xAD020000\n\t.word 0x84C20004\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004D1021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAD22FFFC\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400029\n\t.word 0x26420050\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4C20004\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420010\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080662AA\n\t.word 0xACC00000\n\t.L80198A38:\n\t.word 0x26100001\n\t.word 0x94C20008\n\t.word 0x94C40010\n\t.word 0x94C3000A\n\t.word 0x94C50012\n\t.word 0x00441021\n\t.word 0xA4C20008\n\t.word 0x94C2000C\n\t.word 0x94C40014\n\t.word 0x00651821\n\t.word 0xA4C3000A\n\t.word 0x94C30010\n\t.word 0x00441021\n\t.word 0xA4C2000C\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x00021503\n\t.word 0xA4C30010\n\t.word 0x94C30014\n\t.word 0x00822021\n\t.word 0xA4C40012\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621823\n\t.word 0xA4C30014\n\t.L80198AA8:\n\t.word 0x26420050\n\t.L80198AAC:\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E420050\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440001D\n\t.word 0x00000000\n\t.word 0xE92E0000\n\t.word 0x26420054\n\t.word 0xE8530000\n\t.word 0x8E420054\n\t.word 0x8E43004C\n\t.word 0x2529000C\n\t.word 0x00621007\n\t.word 0x8E430048\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8D030000\n\t.word 0x8C420000\n\t.word 0x006B1824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8E430054\n\t.word 0x8E42004C\n\t.word 0x010A2024\n\t.word 0x00431807\n\t.word 0x8E420048\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x2508000C\n\t.word 0x004B1024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80198B3C:\n\t.word 0x24E70001\n\t.word 0x28E200C8\n\t.word 0x1440FF98\n\t.word 0x24C60020\n\t.word 0x24040058\n\t.word 0x3C028010\n\t.word 0x0C02CDAE\n\t.word 0xAC48A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x2E020001\n\t.word 0x96C3000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA6C3000C\n\t.L80198B88:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x488 */

__asm__(".globl func_80198BB4\nfunc_80198BB4:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0xAFBF0050\n\t.word 0xAFB00048\n\t.word 0x8622000E\n\t.word 0x9623000E\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400072\n\t.word 0x00001021\n\t.word 0x2462FFFF\n\t.word 0x0806636B\n\t.word 0xA622000E\n\t.L80198BF8:\n\t.word 0x27A40010\n\t.word 0x27B00018\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20040\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x3C04801B\n\t.word 0x2484AE64\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801A\n\t.word 0x2442060C\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620004\n\t.word 0x10400008\n\t.word 0x00031280\n\t.word 0x24031000\n\t.word 0x8CA4001C\n\t.word 0x00621823\n\t.word 0xACA3000C\n\t.word 0x348400C0\n\t.word 0x0806633E\n\t.word 0xACA4001C\n\t.L80198CD4:\n\t.word 0x28620006\n\t.word 0x14400008\n\t.word 0x00A02021\n\t.word 0x2462FFFA\n\t.word 0x8CA3001C\n\t.word 0x00021240\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L80198CF8:\n\t.word 0x00A02021\n\t.L80198CFC:\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440001E\n\t.word 0x00001021\n\t.word 0x3C052AAA\n\t.word 0x34A5AAAB\n\t.word 0x3C03000D\n\t.word 0x9629001E\n\t.word 0x9627000C\n\t.word 0x00094400\n\t.word 0x00082403\n\t.word 0x24E70001\n\t.word 0x00071400\n\t.word 0x0062102A\n\t.word 0x00850018\n\t.word 0x00021040\n\t.word 0x01203021\n\t.word 0x96230018\n\t.word 0x9625001A\n\t.word 0x9624001C\n\t.word 0x000847C3\n\t.word 0xA627000C\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xA6230018\n\t.word 0xA624001C\n\t.word 0x00005010\n\t.word 0x000A1843\n\t.word 0x00681823\n\t.word 0x01234823\n\t.word 0x0806636C\n\t.word 0xA629001E\n\t.L80198DAC:\n\t.word 0x00001021\n\t.L80198DB0:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x214 */

typedef struct {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    u16 unk6;
} func_80198DC8_Tbl;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[2];
    u16 unk18;
    u16 unk1A;
    u16 unk1C;
    u16 unk1E;
    u16 unk20;
} func_80198DC8_Ent;

void func_80198DC8(void) {
    extern func_80198DC8_Tbl D_801A99CC__8dc8[] __asm__("D_801A99CC");
    extern u8 D_801AAD84__8dc8[] __asm__("D_801AAD84");
    extern void func_80198BB4__8dc8(void *) __asm__("func_80198BB4");
    extern void *func_800B2A84__8dc8(void *, void *) __asm__("func_800B2A84");
    extern s32 rand__8dc8(void) __asm__("rand");
    func_80198DC8_Ent *e;
    s32 i;
    s32 v;
    s16 div;

    for (i = 0; i < 3; i++) {
        e = func_800B2A84__8dc8(&D_801AAD84__8dc8, func_80198BB4__8dc8);
        e->unkC = 0;
        e->unkE = D_801A99CC__8dc8[i].unk0;
        e->unk10 = 0;
        e->unk12 = D_801A99CC__8dc8[i].unk2;
        e->unk14 = 0;
        v = rand__8dc8();
        e->unk18 = v % 0x1000;
        e->unk1A = rand__8dc8() % 60 + 20;
        div = D_801A99CC__8dc8[i].unk4 / 8;
        e->unk1E = div;
        e->unk1C = div * 2;
        e->unk20 = D_801A99CC__8dc8[i].unk6 + rand__8dc8() % 1536;
    }
}

__asm__(".globl func_80198F08\nfunc_80198F08:\n\t.word 0x27BDFFC8\n\t.word 0x3C02801B\n\t.word 0xAFBE0030\n\t.word 0x8C5E9934\n\t.word 0xAFA40038\n\t.word 0x24040068\n\t.word 0xAFBF0034\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x146000BB\n\t.word 0x00409021\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x8502000C\n\t.word 0x00000000\n\t.word 0x28420002\n\t.word 0x104000B4\n\t.word 0x0000B021\n\t.word 0x3C156666\n\t.word 0x36B56667\n\t.word 0x3C17EA0E\n\t.word 0x36F7A0EB\n\t.word 0x00009821\n\t.L80198F90:\n\t.word 0x03C01821\n\t.L80198F94:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A6200C8\n\t.word 0x26730001\n\t.word 0x2A6200C8\n\t.word 0x1440FFF9\n\t.word 0x24630020\n\t.word 0x2A6200C8\n\t.L80198FB8:\n\t.word 0x104000A3\n\t.word 0x00131140\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x8503001C\n\t.word 0x005E8821\n\t.word 0xA6200004\n\t.word 0x0C011F3D\n\t.word 0xAE230000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021203\n\t.word 0x246200FF\n\t.word 0x00021203\n\t.L80198FF0:\n\t.word 0x00021200\n\t.word 0x00621023\n\t.word 0x24420040\n\t.word 0x0C011F3D\n\t.word 0xA6220006\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x0002A303\n\t.word 0x24620FFF\n\t.word 0x0002A303\n\t.L80199018:\n\t.word 0x00141300\n\t.word 0x0062A023\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0xAE420048\n\t.word 0x0C011F3D\n\t.word 0xAE420050\n\t.word 0x00550018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00838023\n\t.word 0x00101880\n\t.word 0x00701821\n\t.word 0x00031900\n\t.word 0x8E440048\n\t.word 0x00438023\n\t.word 0x02040018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA6220008\n\t.word 0x00550018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0xA623000A\n\t.word 0x8E420050\n\t.word 0x00000000\n\t.word 0x02020018\n\t.word 0x96220006\n\t.word 0x00000000\n\t.word 0xA622000E\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA622000C\n\t.word 0x00570018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x000421C3\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x2442003C\n\t.word 0x8E430048\n\t.word 0x00028043\n\t.word 0x02030018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA6220010\n\t.word 0x00570018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x000421C3\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x2442003C\n\t.word 0x00021023\n\t.word 0xA6220012\n\t.word 0x8E420050\n\t.word 0x00000000\n\t.word 0x02020018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA6220014\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L80199184:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6220018\n\t.word 0x00550018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x24430014\n\t.word 0x30620001\n\t.word 0x10400003\n\t.word 0xA623001A\n\t.word 0x00031023\n\t.word 0xA622001A\n\t.L801991D0:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000212C3\n\t.word 0x246207FF\n\t.word 0x000212C3\n\t.L801991EC:\n\t.word 0x000212C0\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA622001C\n\t.word 0x00550018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x24430014\n\t.word 0x30620001\n\t.word 0x10400003\n\t.word 0xA623001E\n\t.word 0x00031023\n\t.word 0xA622001E\n\t.L80199238:\n\t.word 0x26D60001\n\t.word 0x2AC20006\n\t.word 0x1440FF53\n\t.word 0x00009821\n\t.L80199248:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x0000B821\n\t.word 0x02402021\n\t.word 0x26500008\n\t.word 0x02002821\n\t.word 0x0040B021\n\t.word 0x3C02801A\n\t.word 0x244219DC\n\t.word 0xAEC20000\n\t.word 0xAEC00008\n\t.word 0xAEC0001C\n\t.word 0xA6400000\n\t.word 0xA6400002\n\t.word 0x0C01049D\n\t.word 0xA6400004\n\t.word 0x24050001\n\t.word 0x24061000\n\t.word 0x02403821\n\t.word 0x8FA80038\n\t.word 0x02E09821\n\t.word 0x8502001E\n\t.word 0x26550028\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02801B\n\t.word 0x2442AF74\n\t.word 0x0C02CE58\n\t.word 0x00822021\n\t.word 0x3C04801B\n\t.word 0x2484AE64\n\t.word 0x02002821\n\t.word 0x86420000\n\t.word 0x86430004\n\t.word 0x00A03021\n\t.word 0xAE400020\n\t.word 0xAE42001C\n\t.word 0x0C00FF09\n\t.word 0xAE430024\n\t.word 0xA6400002\n\t.word 0x8FA80038\n\t.word 0x03C08821\n\t.word 0x8514001C\n\t.L80199300:\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x00541024\n\t.word 0x10400067\n\t.word 0x02402021\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x9622001C\n\t.word 0x02A02821\n\t.word 0x0C01049D\n\t.word 0xA6420004\n\t.word 0x86220008\n\t.word 0x00000000\n\t.word 0xAE42003C\n\t.word 0x8622000A\n\t.word 0x00000000\n\t.word 0xAE420040\n\t.word 0x8622000C\n\t.word 0x02A02021\n\t.word 0xAE420044\n\t.word 0x86220006\n\t.word 0x26450048\n\t.word 0xAE420050\n\t.word 0xAE42004C\n\t.word 0x0C010159\n\t.word 0xAE420048\n\t.word 0x26440008\n\t.word 0x02A02821\n\t.word 0x0C00FF09\n\t.word 0x02A03021\n\t.word 0x0C0101A9\n\t.word 0x02A02021\n\t.word 0x0C0101CD\n\t.word 0x02A02021\n\t.word 0x86230004\n\t.word 0x00000000\n\t.word 0x28620008\n\t.word 0x1440000B\n\t.word 0x02C02021\n\t.word 0x2462FFF8\n\t.word 0x00021240\n\t.word 0x24031000\n\t.word 0x8624000E\n\t.word 0x00628023\n\t.word 0x00900018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6220006\n\t.word 0x02C02021\n\t.L801993C8:\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C088010\n\t.word 0x8C45A5E8\n\t.word 0x8D07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x3C088010\n\t.word 0x30630201\n\t.word 0x1460002D\n\t.word 0xAD02A5F0\n\t.word 0x86220004\n\t.word 0x96230004\n\t.word 0x28420010\n\t.word 0x14400003\n\t.word 0x24620001\n\t.word 0x0806652B\n\t.word 0xAE200000\n\t.L80199418:\n\t.word 0xA6220004\n\t.word 0x96220008\n\t.word 0x96240010\n\t.word 0x9623000A\n\t.word 0x96250012\n\t.word 0x00441021\n\t.word 0xA6220008\n\t.word 0x9622000C\n\t.word 0x96240014\n\t.word 0x00651821\n\t.word 0xA623000A\n\t.word 0x96230010\n\t.word 0x00441021\n\t.word 0xA622000C\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x000214C3\n\t.word 0xA6230010\n\t.word 0x96230014\n\t.word 0x00822023\n\t.word 0xA6240012\n\t.word 0x9624001A\n\t.word 0x9625001E\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621823\n\t.word 0x96220018\n\t.word 0x26F70001\n\t.word 0xA6230014\n\t.word 0x9623001C\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA6220018\n\t.word 0xA623001C\n\t.L801994AC:\n\t.word 0x26730001\n\t.word 0x2A6200C8\n\t.word 0x1440FF92\n\t.word 0x26310020\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0x24040068\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x8FA80038\n\t.word 0x2EE20001\n\t.word 0x9503000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA503000C\n\t.L801994FC:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x628 */

__asm__(".globl func_80199530\nfunc_80199530:\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAFA40038\n\t.word 0x8482000E\n\t.word 0x9483000E\n\t.word 0x1840000A\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400131\n\t.word 0x00001021\n\t.word 0x8FA80038\n\t.word 0x2462FFFF\n\t.word 0x08066690\n\t.word 0xA502000E\n\t.L80199594:\n\t.word 0x3C02801B\n\t.word 0x8C5E9930\n\t.word 0x0C02CDA6\n\t.word 0x24040048\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600074\n\t.word 0x00409021\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x8502000C\n\t.word 0x00000000\n\t.word 0x28420002\n\t.word 0x1040006D\n\t.word 0x3C156666\n\t.word 0x0000A021\n\t.word 0x36B56667\n\t.word 0x00008821\n\t.L801995E4:\n\t.word 0x03C01821\n\t.L801995E8:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A2200C8\n\t.word 0x26310001\n\t.word 0x2A2200C8\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A2200C8\n\t.L8019960C:\n\t.word 0x1040005E\n\t.word 0x00111040\n\t.word 0x00511021\n\t.word 0x8FA80038\n\t.word 0x000210C0\n\t.word 0x8503001C\n\t.word 0x005E8821\n\t.word 0xA6200004\n\t.word 0x0C011F3D\n\t.word 0xAE230000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021283\n\t.word 0x246203FF\n\t.word 0x00021283\n\t.L80199648:\n\t.word 0x00021280\n\t.word 0x00621023\n\t.word 0x24420400\n\t.word 0x0C011F3D\n\t.word 0xA6220006\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00029B03\n\t.word 0x24620FFF\n\t.word 0x00029B03\n\t.L80199670:\n\t.word 0x00131300\n\t.word 0x00629823\n\t.word 0x0C00FB59\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x0C00FB8D\n\t.word 0xAE420028\n\t.word 0x0C011F3D\n\t.word 0xAE420030\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00838023\n\t.word 0x00101840\n\t.word 0x00701821\n\t.word 0x000318C0\n\t.word 0x00701821\n\t.word 0x00031880\n\t.word 0x8E440028\n\t.word 0x00438023\n\t.word 0x02040018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA6220008\n\t.word 0x00550018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0xA623000A\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0x02020018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA622000C\n\t.word 0x00550018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082083\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x8E430028\n\t.word 0x2450000A\n\t.word 0x02030018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6220010\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0x02020018\n\t.word 0x26940001\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6220014\n\t.word 0x2A820004\n\t.word 0x1440FF98\n\t.word 0x00008821\n\t.L80199788:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x0000B821\n\t.word 0x02402021\n\t.word 0x26500008\n\t.word 0x02002821\n\t.word 0x0040A821\n\t.word 0x3C02801A\n\t.word 0x2442F7AC\n\t.word 0xAEA20000\n\t.word 0x24020008\n\t.word 0xA6A20024\n\t.word 0xA6400000\n\t.word 0xA6400002\n\t.word 0x0C01049D\n\t.word 0xA6400004\n\t.word 0x24050001\n\t.word 0x8FA80038\n\t.word 0x24061000\n\t.word 0x8502001E\n\t.word 0x02403821\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02801B\n\t.word 0x2442AF74\n\t.word 0x0C02CE58\n\t.word 0x00822021\n\t.word 0x3C04801B\n\t.word 0x2484AE64\n\t.word 0x02002821\n\t.word 0x86420000\n\t.word 0x86430004\n\t.word 0x02003021\n\t.word 0xAE400020\n\t.word 0xAE42001C\n\t.word 0x0C00FF09\n\t.word 0xAE430024\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8E0C0014\n\t.word 0x8E0D0018\n\t.word 0x48CC6800\n\t.word 0x8E0E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02E08821\n\t.word 0x26560038\n\t.word 0x8FA80038\n\t.word 0x03C08021\n\t.word 0x8513001C\n\t.L8019987C:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x00531024\n\t.word 0x10400058\n\t.word 0x26020008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96080006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6A20004\n\t.word 0xEAD90000\n\t.word 0xEADA0004\n\t.word 0xEADB0008\n\t.word 0x02C02021\n\t.word 0x0C00FD75\n\t.word 0x26450028\n\t.word 0x96020006\n\t.word 0x8E430028\n\t.word 0x00021400\n\t.word 0x00021483\n\t.word 0x0002A023\n\t.word 0x00740018\n\t.word 0x00001812\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x00002012\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x8E420038\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE420038\n\t.word 0x8E42003C\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE42003C\n\t.word 0x8E420040\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE420040\n\t.word 0x8ECC0000\n\t.word 0x8ECD0004\n\t.word 0x8ECE0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02A02021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C088010\n\t.word 0x8C45A5E8\n\t.word 0x8D07A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x3C088010\n\t.word 0x30630201\n\t.word 0x14600013\n\t.word 0xAD02A5F0\n\t.word 0x86A20028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x0806667B\n\t.word 0xAE000000\n\t.L801999BC:\n\t.word 0x26F70001\n\t.word 0x96020004\n\t.word 0x96040010\n\t.word 0x9603000C\n\t.word 0x96050014\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x96020008\n\t.word 0x00651821\n\t.word 0xA603000C\n\t.word 0x00441021\n\t.word 0xA6020008\n\t.L801999EC:\n\t.word 0x26310001\n\t.word 0x2A2200C8\n\t.word 0x1440FFA1\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400009\n\t.word 0x00001021\n\t.word 0x8FA80038\n\t.word 0x2EE20001\n\t.word 0x9503000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0x08066691\n\t.word 0xA503000C\n\t.L80199A40:\n\t.word 0x00001021\n\t.L80199A44:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x548 */

__asm__(".globl func_80199A78\nfunc_80199A78:\n\t.word 0x27BDFFD0\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0x24040040\n\t.word 0xAFBF002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x24050001\n\t.word 0x00003021\n\t.word 0x00409021\n\t.word 0x3C11801B\n\t.word 0x26470020\n\t.word 0x3C10801B\n\t.word 0x8E22AF64\n\t.word 0x2610AF74\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CE58\n\t.word 0x00902021\n\t.word 0x24050001\n\t.word 0x24061000\n\t.word 0x8E22AF64\n\t.word 0x26470028\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CE58\n\t.word 0x00902021\n\t.word 0x26440030\n\t.word 0x00802821\n\t.word 0x86420028\n\t.word 0x86430020\n\t.word 0x86460022\n\t.word 0x86470024\n\t.word 0x00431023\n\t.word 0xAE420030\n\t.word 0x8642002A\n\t.word 0x8643002C\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xAE420034\n\t.word 0x0C00FD75\n\t.word 0xAE430038\n\t.word 0x3C066666\n\t.word 0x8E430030\n\t.word 0x8E440034\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00431023\n\t.word 0x000210C0\n\t.word 0x96430020\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021080\n\t.word 0x00441023\n\t.word 0x00021100\n\t.word 0x00441023\n\t.word 0x000210C0\n\t.word 0x00021303\n\t.word 0xA6430028\n\t.word 0x96430022\n\t.word 0x8E440038\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021080\n\t.word 0x00441023\n\t.word 0x00021100\n\t.word 0x00441023\n\t.word 0x000210C0\n\t.word 0xA643002A\n\t.word 0x96430024\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0xA643002C\n\t.word 0x96C4000C\n\t.word 0x34C66667\n\t.word 0x00042400\n\t.word 0x00042C03\n\t.word 0x00A60018\n\t.word 0x00009821\n\t.word 0x3C02801B\n\t.word 0x2442B7B4\n\t.word 0x00404821\n\t.word 0x3C02801B\n\t.word 0x2448B8E4\n\t.word 0x3C02801B\n\t.word 0x2447B884\n\t.word 0x000427C3\n\t.word 0x0000C010\n\t.word 0x00181883\n\t.word 0x00641823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021040\n\t.word 0x00A22823\n\t.word 0x00052C00\n\t.word 0x00058403\n\t.word 0x00101080\n\t.word 0x00501021\n\t.word 0x00021080\n\t.word 0x00491021\n\t.word 0x24030001\n\t.word 0xAC430000\n\t.word 0x8A430023\n\t.word 0x9A430020\n\t.word 0x8A440027\n\t.word 0x9A440024\n\t.word 0xA8430007\n\t.word 0xB8430004\n\t.word 0xA844000B\n\t.word 0xB8440008\n\t.word 0x8A43002B\n\t.word 0x9A430028\n\t.word 0x8A44002F\n\t.word 0x9A44002C\n\t.word 0xA843000F\n\t.word 0xB843000C\n\t.word 0xA8440013\n\t.word 0xB8440010\n\t.word 0x00403021\n\t.L80199C98:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x2A620002\n\t.word 0x88C20007\n\t.word 0x98C20004\n\t.word 0x88C3000B\n\t.word 0x98C30008\n\t.word 0xA8E20003\n\t.word 0xB8E20000\n\t.word 0xA8E30007\n\t.word 0xB8E30004\n\t.word 0x88C2000F\n\t.word 0x98C2000C\n\t.word 0x88C30013\n\t.word 0x98C30010\n\t.word 0xA9020003\n\t.word 0xB9020000\n\t.word 0xA9030007\n\t.word 0xB9030004\n\t.word 0x2610FFFF\n\t.word 0x06010003\n\t.word 0x24C6FFEC\n\t.word 0x252600B4\n\t.word 0x24100009\n\t.L80199CFC:\n\t.word 0x25080008\n\t.word 0x26730001\n\t.word 0x2A62000A\n\t.word 0x1440FFE3\n\t.word 0x24E70008\n\t.word 0x2A620002\n\t.L80199D14:\n\t.word 0x144000E6\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040190\n\t.word 0x02602021\n\t.word 0x3C05801B\n\t.word 0x24A5B884\n\t.word 0x0040A021\n\t.word 0x0C031C4D\n\t.word 0x02803021\n\t.word 0x00008021\n\t.word 0x3C158421\n\t.word 0x36B50843\n\t.word 0x3C02801B\n\t.word 0x2451B944\n\t.word 0x00101300\n\t.L80199D54:\n\t.word 0x00550018\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02203021\n\t.word 0x26310008\n\t.word 0x26100001\n\t.word 0x0000C010\n\t.word 0x03023821\n\t.word 0x00073903\n\t.word 0x000217C3\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A020020\n\t.word 0x1440FFF2\n\t.word 0x00101300\n\t.word 0x02602021\n\t.word 0x3C05801B\n\t.word 0x24A5B8E4\n\t.word 0x0C031C4D\n\t.word 0x02803021\n\t.word 0x00008021\n\t.word 0x3C158421\n\t.word 0x36B50843\n\t.word 0x3C02801B\n\t.word 0x2451BA44\n\t.word 0x00101300\n\t.L80199DBC:\n\t.word 0x00550018\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02203021\n\t.word 0x26310008\n\t.word 0x26100001\n\t.word 0x0000C010\n\t.word 0x03023821\n\t.word 0x00073903\n\t.word 0x000217C3\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A020020\n\t.word 0x1440FFF2\n\t.word 0x00101300\n\t.word 0x0C02CDAE\n\t.word 0x24040190\n\t.word 0x3C10801B\n\t.word 0x2610AE64\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x0C010229\n\t.word 0x00803021\n\t.word 0x00008021\n\t.word 0x3C130800\n\t.word 0x3C0A00FF\n\t.word 0x354AFFFF\n\t.word 0x3C11FF00\n\t.word 0x3C02801B\n\t.word 0x2442BA44\n\t.word 0x244F0008\n\t.word 0x00407021\n\t.word 0x3C02801B\n\t.word 0x2442B944\n\t.word 0x244D0008\n\t.word 0x3C038010\n\t.word 0x00405821\n\t.word 0x3C02801B\n\t.word 0x8C67A5F0\n\t.word 0x3C03801B\n\t.word 0x246399F4\n\t.word 0x8C42AF64\n\t.word 0x24E90024\n\t.word 0x24E80044\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x24E60020\n\t.word 0xAE420014\n\t.word 0xAE42001C\n\t.L80199E94:\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0xAE420010\n\t.word 0xACF30000\n\t.word 0xC9600000\n\t.word 0xC9610004\n\t.word 0xC9A20000\n\t.word 0xC9A30004\n\t.word 0xC9C40000\n\t.word 0xC9C50004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2642000C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E42000C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400069\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0xC9E00000\n\t.word 0xC9E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00101300\n\t.word 0x00430018\n\t.word 0x0000C010\n\t.word 0x03021821\n\t.word 0x00031903\n\t.word 0x000217C3\n\t.word 0x00621823\n\t.word 0xE8CE0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x26420008\n\t.word 0xE8470000\n\t.word 0x48834000\n\t.word 0x2642001C\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x26420014\n\t.word 0xE8560000\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0xACC2FFF4\n\t.word 0xACC2FFE4\n\t.word 0x8E420014\n\t.word 0x3C038010\n\t.word 0xACC2FFFC\n\t.word 0xACC2FFEC\n\t.word 0x8E420008\n\t.word 0x8C65A5E8\n\t.word 0x8CE30000\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420044\n\t.word 0x00711824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8E420008\n\t.word 0x00000000\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430044\n\t.word 0x00EA2024\n\t.word 0x00711824\n\t.word 0x00641825\n\t.word 0xAC430044\n\t.word 0x3C023A00\n\t.word 0xAD330000\n\t.word 0xAD02FFEC\n\t.word 0xAD02FFE4\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0xAD02FFF4\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0xAD02FFFC\n\t.word 0x8CC2FFE8\n\t.word 0x00000000\n\t.word 0xAD02FFE8\n\t.word 0x8CC2FFF0\n\t.word 0x24E70048\n\t.word 0xAD02FFF0\n\t.word 0x8CC2FFF8\n\t.word 0x012A2024\n\t.word 0xAD02FFF8\n\t.word 0x8CC20000\n\t.word 0x24C60048\n\t.word 0xAD020000\n\t.word 0x8E420008\n\t.word 0x8D230000\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420044\n\t.word 0x00711824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8E430008\n\t.word 0x25080048\n\t.word 0x00031883\n\t.word 0x00031880\n\t.word 0x00651821\n\t.word 0x8C620044\n\t.word 0x25290048\n\t.word 0x00511024\n\t.word 0x00441025\n\t.word 0xAC620044\n\t.L8019A08C:\n\t.word 0x25EF0008\n\t.word 0x25CE0008\n\t.word 0x25AD0008\n\t.word 0x26100001\n\t.word 0x2A02001E\n\t.word 0x1440FF7C\n\t.word 0x256B0008\n\t.word 0x3C028010\n\t.word 0xAC49A5F0\n\t.L8019A0B0:\n\t.word 0x0C02CDAE\n\t.word 0x24040040\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x96C3000C\n\t.word 0x3C040009\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA6C3000C\n\t.L8019A0EC:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6A0 */

__asm__(".globl func_8019A118\nfunc_8019A118:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801B\n\t.word 0x3C05801A\n\t.word 0x2484AD84\n\t.word 0xAFBF0010\n\t.word 0x0C02CAA1\n\t.word 0x24A59A78\n\t.word 0x24030009\n\t.word 0xA440000C\n\t.word 0x3C02801B\n\t.word 0x2442B7B4\n\t.word 0x244200B4\n\t.L8019A148:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x2442FFEC\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

__asm__(".globl func_8019A168\nfunc_8019A168:\n\t.word 0x27BDFFD0\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0xAFBF002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x14400023\n\t.word 0x240401A8\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801B\n\t.word 0x2454997C\n\t.word 0x3C02801B\n\t.word 0x2453B1E4\n\t.word 0x3C02801B\n\t.word 0x2442AFB4\n\t.word 0x2450FFC0\n\t.word 0x00408821\n\t.L8019A1C8:\n\t.word 0x0C065928\n\t.word 0x02202021\n\t.word 0x02002021\n\t.word 0x02602821\n\t.word 0xA6150050\n\t.word 0xA6150048\n\t.word 0xA6150040\n\t.word 0xAE00005C\n\t.word 0xAE000058\n\t.word 0xAE000054\n\t.word 0x8E860000\n\t.word 0x26940004\n\t.word 0x26730034\n\t.word 0x2631009C\n\t.word 0x26520001\n\t.word 0x0C0640A5\n\t.word 0x24070010\n\t.word 0x02002021\n\t.word 0x86C5000E\n\t.word 0x0C0640C7\n\t.word 0x2610009C\n\t.word 0x2A420004\n\t.word 0x1440FFE9\n\t.word 0x240401A8\n\t.L8019A228:\n\t.word 0x00009021\n\t.word 0x3C10801B\n\t.word 0x9602AF74\n\t.word 0x3C13801B\n\t.word 0x34420004\n\t.word 0x0C02CDA6\n\t.word 0xA602AF74\n\t.word 0x00408821\n\t.word 0x26240058\n\t.word 0x262500B8\n\t.word 0x2402F000\n\t.word 0xA6200058\n\t.word 0xA620005A\n\t.word 0xA620005C\n\t.word 0xA62000B8\n\t.word 0xA62200BA\n\t.word 0x0C0641D4\n\t.word 0xA62000BC\n\t.word 0x3C02801B\n\t.word 0x8C429938\n\t.word 0x2610AF74\n\t.word 0xAE220004\n\t.L8019A280:\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x0C0648A3\n\t.word 0x2666AE64\n\t.word 0x26520001\n\t.word 0x2A420004\n\t.word 0x1440FFF9\n\t.word 0x2610009C\n\t.word 0x0C02CDAE\n\t.word 0x240401A8\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400022\n\t.word 0x00001021\n\t.word 0x86C3000C\n\t.word 0x00000000\n\t.word 0x2862000A\n\t.word 0x14400016\n\t.word 0x2463FFF6\n\t.word 0x2862000F\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x14600011\n\t.word 0x3C03801B\n\t.word 0x9462AF74\n\t.word 0x080668C9\n\t.word 0x34420008\n\t.L8019A2F4:\n\t.word 0x2463FFF1\n\t.word 0x28620014\n\t.word 0x1440000A\n\t.word 0x2463FFEC\n\t.word 0x2862003C\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x14600005\n\t.word 0x3C03801B\n\t.word 0x9462AF74\n\t.word 0x00000000\n\t.word 0x3042FFF7\n\t.L8019A324:\n\t.word 0xA462AF74\n\t.L8019A328:\n\t.word 0x96C3000C\n\t.word 0x3C040068\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA6C3000C\n\t.L8019A344:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

__asm__(".globl func_8019A370\nfunc_8019A370:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0x3C04801B\n\t.word 0x9482AF74\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x30420004\n\t.word 0x14400023\n\t.word 0xAFB00010\n\t.word 0x2490AF74\n\t.word 0x02009021\n\t.word 0x00008821\n\t.word 0x0200A021\n\t.word 0x26130270\n\t.L8019A3B8:\n\t.word 0x12140015\n\t.word 0x02002021\n\t.word 0x8E420040\n\t.word 0x8E430044\n\t.word 0x8E440048\n\t.word 0x8E45004C\n\t.word 0xAE020040\n\t.word 0xAE030044\n\t.word 0xAE040048\n\t.word 0xAE05004C\n\t.word 0x8E420050\n\t.word 0x8E430054\n\t.word 0x8E440058\n\t.word 0x8E45005C\n\t.word 0xAE020050\n\t.word 0xAE030054\n\t.word 0xAE040058\n\t.word 0xAE05005C\n\t.word 0x8E430028\n\t.word 0x02511021\n\t.word 0xAC430028\n\t.word 0x02002021\n\t.L8019A410:\n\t.word 0x3C05801B\n\t.word 0x0C0640F0\n\t.word 0x24A5AE64\n\t.word 0x2610009C\n\t.word 0x0213102A\n\t.word 0x1440FFE4\n\t.word 0x2631009C\n\t.L8019A42C:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400018\n\t.word 0x00001021\n\t.word 0x3C04801B\n\t.word 0x9482AF74\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x00008821\n\t.word 0x2490AF74\n\t.L8019A464:\n\t.word 0x0C0640D3\n\t.word 0x02002021\n\t.word 0x26310001\n\t.word 0x2A220004\n\t.word 0x1440FFFB\n\t.word 0x2610009C\n\t.L8019A47C:\n\t.word 0x96A3000C\n\t.word 0x86A4000E\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x0044102A\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0xA6A3000C\n\t.L8019A4A0:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x158 */

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
    u16 unkE;
    u8 pad10[0xC];
    u16 unk1C;
    u16 unk1E;
} UnkA4C8Prim;

extern u16 D_801A99E4;
extern u16 D_801AAD84;
extern u16 D_801AAE24;
extern u16 D_801AAF64;
extern void func_80198F08(void);
extern void func_80199530(void);
extern void func_8019A168(void);
extern void func_8019A370(void);
extern UnkA4C8Prim *func_800B2A84(void *, void *);

void func_8019A4C8(void) {
    u16 *var_s1;
    s32 var_s2;
    s32 var_s0;
    UnkA4C8Prim *temp_v0;

    temp_v0 = func_800B2A84(&D_801AAD84, &func_8019A168);
    temp_v0->unkC = 0;
    temp_v0->unkE = D_801AAF64;
    temp_v0 = func_800B2A84(&D_801AAE24, &func_8019A370);
    var_s2 = 0;
    temp_v0->unkC = 0;
    temp_v0->unkE = 0x69;
    var_s1 = &D_801A99E4;
    do {
        temp_v0 = func_800B2A84(&D_801AAD84, &func_80199530);
        var_s0 = 1 << var_s2;
        temp_v0->unkC = 0;
        temp_v0->unkE = var_s2;
        temp_v0->unk1C = var_s0;
        temp_v0->unk1E = *var_s1;
        temp_v0 = func_800B2A84(&D_801AAD84, &func_80198F08);
        temp_v0->unkC = 0;
        temp_v0->unk1C = var_s0;
        temp_v0->unk1E = *var_s1;
        var_s1 += 2;
        var_s2++;
    } while (var_s2 < 4);
}

__asm__(".globl func_8019A5C8\nfunc_8019A5C8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x3C10801B\n\t.word 0x2610B2F4\n\t.word 0x0C065928\n\t.word 0x02002021\n\t.word 0x2610FFC0\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A5B3F4\n\t.word 0x24021000\n\t.word 0xA4820050\n\t.word 0xA4820048\n\t.word 0xA4820040\n\t.word 0x3C02801B\n\t.word 0x8C46AE34\n\t.word 0x24070020\n\t.word 0xAC80005C\n\t.word 0xAC800058\n\t.word 0x0C0640A5\n\t.word 0xAC800054\n\t.L8019A638:\n\t.word 0x8650000C\n\t.word 0x00000000\n\t.word 0x2A02000A\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x1600003A\n\t.word 0x3C02800F\n\t.word 0x3C03801B\n\t.word 0x2464B2B4\n\t.word 0x9462B2B4\n\t.word 0x00002821\n\t.word 0x34420004\n\t.word 0x0C0640C7\n\t.word 0xA462B2B4\n\t.word 0x080669CE\n\t.word 0x3C02800F\n\t.L8019A678:\n\t.word 0x2610FFF6\n\t.word 0x2A02000F\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x1600002A\n\t.word 0x3C03801B\n\t.word 0x9462B2B4\n\t.word 0x080669CC\n\t.word 0x34420008\n\t.L8019A69C:\n\t.word 0x2610FFF1\n\t.word 0x2A020014\n\t.word 0x10400019\n\t.word 0x3C020002\n\t.word 0x3C03801B\n\t.word 0x8C63AE34\n\t.word 0x34422000\n\t.word 0x16000008\n\t.word 0x00628821\n\t.word 0x24044000\n\t.word 0x240303FF\n\t.word 0x262207FE\n\t.L8019A6CC:\n\t.word 0xA4440000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x2442FFFE\n\t.L8019A6DC:\n\t.word 0x0C02CDA6\n\t.word 0x240400B0\n\t.word 0x00402021\n\t.word 0x3C05801B\n\t.word 0x24A5B2B4\n\t.word 0xAC91002C\n\t.word 0x0C064F72\n\t.word 0xAC900044\n\t.word 0x0C02CDAE\n\t.word 0x240400B0\n\t.word 0x080669CE\n\t.word 0x3C02800F\n\t.L8019A70C:\n\t.word 0x2610FFEC\n\t.word 0x2A02003C\n\t.word 0x10400008\n\t.word 0x3C02800F\n\t.word 0x16000006\n\t.word 0x3C03801B\n\t.word 0x9462B2B4\n\t.word 0x00000000\n\t.word 0x3042FFF3\n\t.L8019A730:\n\t.word 0xA462B2B4\n\t.L8019A734:\n\t.word 0x3C02800F\n\t.L8019A738:\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9643000C\n\t.word 0x3C04003B\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA643000C\n\t.L8019A768:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1BC */

s32 func_8019A784(u8 *arg0) {
    extern s32 D_801AAE64;
    extern u16 D_801AB2B4;

    register s32 shifted asm("v0");
    register s32 lim asm("a0");
    u16 temp_v1;

    if (!(D_801AB2B4 & 4)) {
        func_801903C0(&D_801AB2B4, &D_801AAE64);
    }
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    if (!(D_801AB2B4 & 8)) {
        func_8019034C(&D_801AB2B4);
    }
    temp_v1 = *(u16 *)(arg0 + 0xC) + 1;
    lim = 0x680000;
    shifted = temp_v1 << 0x10;
    *(u16 *)(arg0 + 0xC) = temp_v1;
    return (lim < shifted) * 2;
}

__asm__(".globl func_8019A82C\nfunc_8019A82C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x14400033\n\t.word 0x3C02800F\n\t.word 0x3C10801B\n\t.word 0x2610B394\n\t.word 0x0C065928\n\t.word 0x02002021\n\t.word 0x3C030002\n\t.word 0x34632000\n\t.word 0x2610FFC0\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A5B434\n\t.word 0x24070080\n\t.word 0x00009821\n\t.word 0x3C11801B\n\t.word 0x8E26AE34\n\t.word 0x24021000\n\t.word 0xA6020050\n\t.word 0xA6020048\n\t.word 0xA6020040\n\t.word 0x2402FC18\n\t.word 0xAE000054\n\t.word 0xAE020058\n\t.word 0xAE00005C\n\t.word 0x0C0640A5\n\t.word 0x00C33021\n\t.word 0x02002021\n\t.word 0x0C0640C7\n\t.word 0x02602821\n\t.word 0x3C040002\n\t.word 0x3484379C\n\t.word 0x3C02801B\n\t.word 0x2452B6E4\n\t.word 0x3C02801B\n\t.word 0x8E23AE34\n\t.word 0x2450B474\n\t.word 0x00648821\n\t.L8019A8E8:\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x02203021\n\t.word 0x0C0640A5\n\t.word 0x24070040\n\t.word 0x02002021\n\t.word 0x0C0640C7\n\t.word 0x02602821\n\t.word 0x26311860\n\t.word 0x26520034\n\t.word 0x26730001\n\t.word 0x2A620004\n\t.word 0x1440FFF3\n\t.word 0x2610009C\n\t.word 0x3C02800F\n\t.L8019A924:\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9683000C\n\t.word 0x3C040029\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA683000C\n\t.L8019A954:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

void func_8019A978(u8 *arg0, void *arg1) {





    extern u32 *D_801A9938;
    extern u32 *D_800FA4FC;
    extern u8 *D_800FA5E8;
    extern s32 D_800FA5F0;
    Prim *prim;
    u8 *temp_s3;

    prim = func_800B3698(0x4C);
    temp_s3 = arg0 + 0x60;
    CompMatrix(arg1, arg0 + 0x40, prim);
    func_800BD1B4(temp_s3, prim);
    prim->unk38 = 0x140;
    prim->unk24 = (u32) D_801A9938;
    prim->unk30 = (u32) D_800FA4FC;
    prim->unk34 = 0;
    prim->unk36 = 0;
    prim->unk3A = 0xD8;
    prim->unk3C = *(u32 *)(arg0 + 0x28);
    prim->unk48 = 0;
    prim->unk44 = 0;
    prim->unk40 = *(u32 *)(arg0 + 0x7C);
    D_800FA5F0 = func_800BB1B4(*(s32 *)(temp_s3 + 4), (u8 *)prim + 0x20,
                               D_800FA5E8 + 0x44, 3, D_800FA5F0);
    func_800BC420(temp_s3);
    func_800B36B8(0x4C);
}

__asm__(".globl func_8019AA68\nfunc_8019AA68:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x9602B354\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0xAFB20018\n\t.word 0x2612B354\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0x30420004\n\t.word 0x1440002C\n\t.word 0xAFB10014\n\t.word 0x02402021\n\t.word 0x3C05801B\n\t.word 0x0C066A5E\n\t.word 0x24A5AE64\n\t.word 0x00008821\n\t.word 0x0200A021\n\t.word 0x02409821\n\t.word 0x3C02801B\n\t.word 0x2442B474\n\t.word 0x24520028\n\t.word 0x00408021\n\t.L8019AACC:\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A5AE64\n\t.word 0x9682B354\n\t.word 0x26310001\n\t.word 0xA6020000\n\t.word 0x8E620040\n\t.word 0x8E630044\n\t.word 0x8E660048\n\t.word 0x8E67004C\n\t.word 0xAE020040\n\t.word 0xAE030044\n\t.word 0xAE060048\n\t.word 0xAE07004C\n\t.word 0x8E620050\n\t.word 0x8E630054\n\t.word 0x8E660058\n\t.word 0x8E67005C\n\t.word 0xAE020050\n\t.word 0xAE030054\n\t.word 0xAE060058\n\t.word 0xAE07005C\n\t.word 0x8E02005C\n\t.word 0x8E630028\n\t.word 0x24420050\n\t.word 0xAE02005C\n\t.word 0x0C0640F0\n\t.word 0xAE430000\n\t.word 0x2652009C\n\t.word 0x2A220004\n\t.word 0x1440FFE1\n\t.word 0x2610009C\n\t.L8019AB4C:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400018\n\t.word 0x00001021\n\t.word 0x3C03801B\n\t.word 0x9462B354\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x1440000B\n\t.word 0x2464B354\n\t.word 0x0C0640D3\n\t.word 0x00008821\n\t.word 0x3C02801B\n\t.word 0x2450B474\n\t.L8019AB8C:\n\t.word 0x0C0640D3\n\t.word 0x02002021\n\t.word 0x26310001\n\t.word 0x2A220004\n\t.word 0x1440FFFB\n\t.word 0x2610009C\n\t.L8019ABA4:\n\t.word 0x96A3000C\n\t.word 0x3C040029\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA6A3000C\n\t.L8019ABC0:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

__asm__(".globl func_8019ABE8\nfunc_8019ABE8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x14400030\n\t.word 0x3C02800F\n\t.word 0x3C10801B\n\t.word 0x2610AEC4\n\t.word 0x0C065928\n\t.word 0x02002021\n\t.word 0x2610FFC0\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A5AF24\n\t.word 0x2407000F\n\t.word 0x00009821\n\t.word 0x3C02801B\n\t.word 0x8C46AE34\n\t.word 0x24021000\n\t.word 0xA6020050\n\t.word 0xA6020048\n\t.word 0xA6020040\n\t.word 0xAE000054\n\t.word 0xAE000058\n\t.word 0x0C0640A5\n\t.word 0xAE00005C\n\t.word 0x02002021\n\t.word 0x0C0640C7\n\t.word 0x02602821\n\t.word 0x3C02801B\n\t.word 0x2452997C\n\t.word 0x3C02801B\n\t.word 0x2451B1E4\n\t.word 0x3C02801B\n\t.word 0x2450AF74\n\t.word 0x02002021\n\t.L8019AC90:\n\t.word 0x02202821\n\t.word 0x24070010\n\t.word 0x8E460000\n\t.word 0x26520004\n\t.word 0x26310034\n\t.word 0x0C0640A5\n\t.word 0x26730001\n\t.word 0x02002021\n\t.word 0x3C02801B\n\t.word 0x8C45AF64\n\t.word 0x2610009C\n\t.word 0x0C0640C7\n\t.word 0x24A50004\n\t.word 0x2A620004\n\t.word 0x1440FFF1\n\t.word 0x02002021\n\t.word 0x3C02800F\n\t.L8019ACD4:\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9683000C\n\t.word 0x3C040031\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA683000C\n\t.L8019AD04:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x140 */

__asm__(".globl func_8019AD28\nfunc_8019AD28:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x9602AE84\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0xAFB20018\n\t.word 0x2612AE84\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0x30420004\n\t.word 0x14400029\n\t.word 0xAFB10014\n\t.word 0x02402021\n\t.word 0x3C05801B\n\t.word 0x0C0640F0\n\t.word 0x24A5AE64\n\t.word 0x00008821\n\t.word 0x0200A021\n\t.word 0x02409821\n\t.word 0x3C02801B\n\t.word 0x2442AF74\n\t.word 0x24520028\n\t.word 0x00408021\n\t.L8019AD8C:\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A5AE64\n\t.word 0x9682AE84\n\t.word 0x26310001\n\t.word 0xA6020000\n\t.word 0x8E620028\n\t.word 0x8E630040\n\t.word 0x8E660044\n\t.word 0x8E670048\n\t.word 0x8E68004C\n\t.word 0xAE030040\n\t.word 0xAE060044\n\t.word 0xAE070048\n\t.word 0xAE08004C\n\t.word 0x8E630050\n\t.word 0x8E660054\n\t.word 0x8E670058\n\t.word 0x8E68005C\n\t.word 0xAE030050\n\t.word 0xAE060054\n\t.word 0xAE070058\n\t.word 0xAE08005C\n\t.word 0x0C0640F0\n\t.word 0xAE420000\n\t.word 0x2652009C\n\t.word 0x2A220004\n\t.word 0x1440FFE4\n\t.word 0x2610009C\n\t.L8019AE00:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400019\n\t.word 0x00001021\n\t.word 0x3C02801B\n\t.word 0x9442B354\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x1440000C\n\t.word 0x3C04801B\n\t.word 0x0C0640D3\n\t.word 0x2484AE84\n\t.word 0x00008821\n\t.word 0x3C02801B\n\t.word 0x2450AF74\n\t.L8019AE44:\n\t.word 0x0C0640D3\n\t.word 0x02002021\n\t.word 0x26310001\n\t.word 0x2A220004\n\t.word 0x1440FFFB\n\t.word 0x2610009C\n\t.L8019AE5C:\n\t.word 0x96A3000C\n\t.word 0x3C040031\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA6A3000C\n\t.L8019AE78:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

__asm__(".globl func_8019AEA0\nfunc_8019AEA0:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0x0C01049D\n\t.word 0xA7A20014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86230012\n\t.word 0x24020120\n\t.word 0xAFA20034\n\t.word 0xAFA30030\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x24040120\n\t.word 0x00408021\n\t.word 0x3C02801A\n\t.word 0x2442697C\n\t.word 0xAE020000\n\t.word 0x24020033\n\t.word 0xAE000008\n\t.word 0x0C010239\n\t.word 0xAE02001C\n\t.word 0x3C028010\n\t.word 0x02002021\n\t.word 0x3C108010\n\t.word 0x24060002\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x3C038010\n\t.word 0x8464A500\n\t.word 0x0C010239\n\t.word 0xAE02A5F0\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x28420006\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x9622001C\n\t.word 0x9623001E\n\t.word 0x8624001E\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA622001C\n\t.word 0x2484000F\n\t.L8019AFCC:\n\t.word 0x00041103\n\t.word 0x00621023\n\t.word 0xA622001E\n\t.L8019AFD8:\n\t.word 0x9623000C\n\t.word 0x3C040007\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L8019AFF4:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_8019B00C\nfunc_8019B00C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB30024\n\t.word 0x00C09821\n\t.word 0xAFBF0028\n\t.word 0xAFB20020\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0xA7A00014\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440000B\n\t.word 0x00E09021\n\t.word 0x9622001C\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x9622001E\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96230020\n\t.word 0x2402FFFF\n\t.word 0x08066C52\n\t.word 0xA6430004\n\t.L8019B078:\n\t.word 0x0C02CDA6\n\t.word 0x24040034\n\t.word 0x8E230064\n\t.word 0x00408821\n\t.word 0x8C630000\n\t.word 0x2A0200F0\n\t.word 0x14400009\n\t.word 0x24640010\n\t.word 0x00701021\n\t.word 0x9050FF14\n\t.word 0x00000000\n\t.word 0x32020080\n\t.word 0x10400004\n\t.word 0x00101040\n\t.word 0x24131000\n\t.word 0x3210007F\n\t.L8019B0B8:\n\t.word 0x00101040\n\t.L8019B0BC:\n\t.word 0x00501021\n\t.word 0x00021100\n\t.word 0x00828021\n\t.word 0x86020000\n\t.word 0x00000000\n\t.word 0x04400008\n\t.word 0x00000000\n\t.word 0x86020002\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x08066C3E\n\t.word 0xA7A20014\n\t.L8019B0F4:\n\t.word 0xA7A00014\n\t.L8019B0F8:\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x27A40010\n\t.word 0x26250020\n\t.word 0x0C01039D\n\t.word 0x26260030\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96220028\n\t.word 0x24040034\n\t.word 0x0C02CDAE\n\t.word 0xA6420004\n\t.word 0x00001021\n\t.L8019B148:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x15C */

void func_8019B168(void *arg0, u8 *arg1) {
    extern s32 func_8019B00C(void *, s32, s32, s16 *);
    extern s32 func_8019B00C(void *, s32, s32, s16 *);
    s16 sp10[3];

    func_8019B00C(arg0, 0xF0, 0, sp10);
    func_8019B00C(arg0, 0xF1, 0, (s16 *)arg1);
    *(s16 *)(arg1 + 0) = (*(s16 *)(arg1 + 0) + sp10[0]) / 2;
    *(s16 *)(arg1 + 2) = (*(s16 *)(arg1 + 2) + sp10[1]) / 2;
    *(s16 *)(arg1 + 4) = (*(s16 *)(arg1 + 4) + sp10[2]) / 2;
    *(u16 *)(arg1 + 6) = *(u16 *)((u8 *)arg0 + 0x24);
}

__asm__(".globl func_8019B228\nfunc_8019B228:\n\t.word 0x27BDFFB0\n\t.word 0xAFB40048\n\t.word 0x0080A021\n\t.word 0xAFBF004C\n\t.word 0xAFB30044\n\t.word 0xAFB20040\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0x86820016\n\t.word 0x96830016\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400073\n\t.word 0x00001021\n\t.word 0x2462FFFF\n\t.word 0x08066D0C\n\t.word 0xA6820016\n\t.L8019B278:\n\t.word 0x8682000C\n\t.word 0x8693000E\n\t.word 0x14400009\n\t.word 0x3C03801B\n\t.word 0x2463BB54\n\t.word 0x00131100\n\t.word 0x00531023\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0xA4400008\n\t.word 0xA4400006\n\t.word 0xA4400004\n\t.L8019B2A8:\n\t.word 0x8684000C\n\t.word 0x00000000\n\t.word 0x28820029\n\t.word 0x10400047\n\t.word 0x3C11801B\n\t.word 0x86830018\n\t.word 0x00000000\n\t.word 0x00640018\n\t.word 0x00001812\n\t.word 0x3C046666\n\t.word 0x34846667\n\t.word 0x00640018\n\t.word 0x2631BB54\n\t.word 0x00138100\n\t.word 0x02138023\n\t.word 0x00108080\n\t.word 0x02113021\n\t.word 0x00031FC3\n\t.word 0x00003810\n\t.word 0x00071103\n\t.word 0x00431023\n\t.word 0xA4C20004\n\t.word 0x96820018\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x8682000C\n\t.word 0x00031843\n\t.word 0x00620018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00640018\n\t.word 0x27B20018\n\t.word 0x02402821\n\t.word 0x26240004\n\t.word 0x02042021\n\t.word 0x00031FC3\n\t.word 0x00003810\n\t.word 0x00071103\n\t.word 0x00431023\n\t.word 0x0C01049D\n\t.word 0xA4C20006\n\t.word 0x02402021\n\t.word 0x26850010\n\t.word 0x0C010135\n\t.word 0x27A60010\n\t.word 0x00132080\n\t.word 0x00932021\n\t.word 0x000420C0\n\t.word 0x00932023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F310\n\t.word 0x00822021\n\t.word 0x02402821\n\t.word 0x86820010\n\t.word 0x87A30010\n\t.word 0x2631001C\n\t.word 0x00431023\n\t.word 0xAFA2002C\n\t.word 0x86820012\n\t.word 0x87A30012\n\t.word 0x86860020\n\t.word 0x00431023\n\t.word 0x00461021\n\t.word 0xAFA20030\n\t.word 0x86820014\n\t.word 0x87A30014\n\t.word 0x02113021\n\t.word 0x00431023\n\t.word 0x0C00FF09\n\t.word 0xAFA20034\n\t.L8019B3D4:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400013\n\t.word 0x00001021\n\t.word 0x3C030027\n\t.word 0x9686000C\n\t.word 0x96850022\n\t.word 0x24C60001\n\t.word 0x00061400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0x96830020\n\t.word 0x00A02021\n\t.word 0xA686000C\n\t.word 0x00651821\n\t.word 0xA6830020\n\t.word 0x00041C00\n\t.word 0x00031CC3\n\t.word 0x00832023\n\t.word 0x08066D0D\n\t.word 0xA6840022\n\t.L8019B430:\n\t.word 0x00001021\n\t.L8019B434:\n\t.word 0x8FBF004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x230 */

__asm__(".globl func_8019B458\nfunc_8019B458:\n\t.word 0x27BDFFA8\n\t.word 0xAFB20048\n\t.word 0x00809021\n\t.word 0xAFBF0050\n\t.word 0xAFB3004C\n\t.word 0xAFB10044\n\t.word 0xAFB00040\n\t.word 0x86420016\n\t.word 0x96430016\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000A8\n\t.word 0x00001021\n\t.word 0x2462FFFF\n\t.word 0x08066DCC\n\t.word 0xA6420016\n\t.L8019B4A4:\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x28420028\n\t.word 0x10400085\n\t.word 0x3C02800F\n\t.word 0x8643000E\n\t.word 0x2453F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00531021\n\t.word 0x94430000\n\t.word 0x240401D8\n\t.word 0x3463000C\n\t.word 0x0C02CDA6\n\t.word 0xA4430000\n\t.word 0x27A40010\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96430018\n\t.word 0x00408821\n\t.word 0x0C01049D\n\t.word 0xA7A30014\n\t.word 0x8A420013\n\t.word 0x9A420010\n\t.word 0x8A430017\n\t.word 0x9A430014\n\t.word 0xAA22004B\n\t.word 0xBA220048\n\t.word 0xAA23004F\n\t.word 0xBA23004C\n\t.word 0x02002021\n\t.word 0x263000A8\n\t.word 0x02002821\n\t.word 0x02003021\n\t.word 0x2402F000\n\t.word 0xA62000A8\n\t.word 0xA62200AA\n\t.word 0x0C010135\n\t.word 0xA62000AC\n\t.word 0x26240048\n\t.word 0x0C0641D4\n\t.word 0x02002821\n\t.word 0x8644000C\n\t.word 0x00000000\n\t.word 0x28820018\n\t.word 0x14400045\n\t.word 0x00000000\n\t.word 0x2484FFE8\n\t.word 0x0C00FB59\n\t.word 0x00042180\n\t.word 0x24051000\n\t.word 0x00A22823\n\t.word 0x000511C0\n\t.word 0x00023303\n\t.word 0x3C043200\n\t.word 0x00C42025\n\t.word 0x00061200\n\t.word 0x00061C00\n\t.word 0x00431025\n\t.word 0x8643000E\n\t.word 0x00823025\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x02621021\n\t.word 0xAC46002C\n\t.word 0x3C02800E\n\t.word 0x24423D10\n\t.word 0x90470000\n\t.word 0x90480001\n\t.word 0x90490002\n\t.word 0x00076100\n\t.word 0x00086900\n\t.word 0x00097100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27A20038\n\t.word 0xAFA00038\n\t.word 0xC8460000\n\t.word 0x48854000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x8643000E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x26630028\n\t.word 0x00431021\n\t.word 0xE8560000\n\t.word 0x8643000E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00531021\n\t.word 0x24030002\n\t.word 0xA043002B\n\t.word 0x8643000E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00531021\n\t.word 0xA0400007\n\t.L8019B684:\n\t.word 0x8643000E\n\t.word 0x02202021\n\t.word 0x3C06801B\n\t.word 0x24C6BB70\n\t.word 0x00032880\n\t.word 0x00A32821\n\t.word 0x000528C0\n\t.word 0x00A32823\n\t.word 0x00052880\n\t.word 0x00B32821\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x0C065549\n\t.word 0x00463021\n\t.word 0x0C02CDAE\n\t.word 0x240401D8\n\t.L8019B6C8:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400016\n\t.word 0x00001021\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420029\n\t.word 0x1440000C\n\t.word 0x3C02801B\n\t.word 0x8643001A\n\t.word 0x8C429F34\n\t.word 0x00032040\n\t.word 0x8C420004\n\t.word 0x00832021\n\t.word 0x8C420008\n\t.word 0x000420C0\n\t.word 0x0C02FF87\n\t.word 0x00442021\n\t.word 0x08066DCD\n\t.word 0x24020002\n\t.L8019B730:\n\t.word 0x00001021\n\t.L8019B734:\n\t.word 0x8FBF0050\n\t.word 0x8FB3004C\n\t.word 0x8FB20048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2FC */

__asm__(".globl func_8019B754\nfunc_8019B754:\n\t.word 0x27BDFFB0\n\t.word 0xAFB40048\n\t.word 0x0080A021\n\t.word 0xAFBF004C\n\t.word 0xAFB30044\n\t.word 0xAFB20040\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0x8682000E\n\t.word 0x9683000E\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400053\n\t.word 0x00001021\n\t.word 0x2462FFFF\n\t.word 0x08066E37\n\t.word 0xA682000E\n\t.L8019B7A4:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x28420041\n\t.word 0x10400030\n\t.word 0x3C02800F\n\t.word 0x0C06593D\n\t.word 0x2413F000\n\t.word 0x0C02CDA6\n\t.word 0x240401D8\n\t.word 0x27A40010\n\t.word 0x27B20018\n\t.word 0x02402821\n\t.word 0x00408021\n\t.word 0x2402F448\n\t.word 0xA602004A\n\t.word 0x2402FFA0\n\t.word 0xA6000048\n\t.word 0xA600004C\n\t.word 0xA60000A8\n\t.word 0xA61300AA\n\t.word 0xA60000AC\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A20014\n\t.word 0x02402021\n\t.word 0x261100A8\n\t.word 0x02202821\n\t.word 0x02203021\n\t.word 0xA60000A8\n\t.word 0xA61300AA\n\t.word 0x0C010135\n\t.word 0xA60000AC\n\t.word 0x26040048\n\t.word 0x0C0641D4\n\t.word 0x02202821\n\t.word 0x0C065928\n\t.word 0x02402021\n\t.word 0x02002021\n\t.word 0x24021000\n\t.word 0xA7A20028\n\t.word 0xA7A20020\n\t.word 0xA7A20018\n\t.word 0xAFA00030\n\t.word 0xAFA0002C\n\t.word 0x86820020\n\t.word 0x02402821\n\t.word 0x0C0658B5\n\t.word 0xAFA20034\n\t.word 0x0C02CDAE\n\t.word 0x240401D8\n\t.word 0x3C02800F\n\t.L8019B874:\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x96830022\n\t.word 0x96820020\n\t.word 0x00602021\n\t.word 0x00431023\n\t.word 0x00041C00\n\t.word 0x00031CC3\n\t.word 0xA6820020\n\t.word 0x9682000C\n\t.word 0x00832023\n\t.word 0xA6840022\n\t.word 0x24420001\n\t.word 0xA682000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420042\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C065931\n\t.word 0x00000000\n\t.word 0x08066E38\n\t.word 0x24020002\n\t.L8019B8DC:\n\t.word 0x00001021\n\t.L8019B8E0:\n\t.word 0x8FBF004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B0 */

__asm__(".globl func_8019B904\nfunc_8019B904:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x0080B821\n\t.word 0xAFBF0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x30420201\n\t.word 0x10400003\n\t.word 0xAFB00010\n\t.word 0x08066F2E\n\t.word 0x00001021\n\t.L8019B948:\n\t.word 0x86E2000C\n\t.word 0x00000000\n\t.word 0x14400012\n\t.word 0x3C04801B\n\t.word 0x2484AD84\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5AEA0\n\t.word 0x00409821\n\t.word 0x2402FF56\n\t.word 0xA6620010\n\t.word 0x2402FFE2\n\t.word 0xA6620012\n\t.word 0x24020860\n\t.word 0xA6620018\n\t.word 0x240201C0\n\t.word 0xA662001E\n\t.word 0xA662001C\n\t.word 0x24020600\n\t.word 0xA660000C\n\t.word 0xA6620020\n\t.L8019B99C:\n\t.word 0x86E3000C\n\t.word 0x24020010\n\t.word 0x146200BD\n\t.word 0x3C03801B\n\t.word 0x8C629F34\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x0000A021\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x104000A8\n\t.word 0x0280A821\n\t.word 0x3C02801B\n\t.word 0x2456AD84\n\t.L8019B9D4:\n\t.word 0x8C639F34\n\t.word 0x00141040\n\t.word 0x8C630004\n\t.word 0x00541021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431821\n\t.word 0x90620003\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440008E\n\t.word 0x02C02021\n\t.word 0x3C05801A\n\t.word 0x90700000\n\t.word 0x0C02CAA1\n\t.word 0x24A5B228\n\t.word 0x00409821\n\t.word 0x26650010\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0xA660000C\n\t.word 0x00101880\n\t.word 0x00701821\n\t.word 0x000318C0\n\t.word 0x00701823\n\t.word 0x00031880\n\t.word 0x00628821\n\t.word 0x02202021\n\t.word 0x0C066C5A\n\t.word 0xA670000E\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24430B00\n\t.word 0x30620001\n\t.word 0x10400003\n\t.word 0xA6630018\n\t.word 0x00031023\n\t.word 0xA6620018\n\t.L8019BA98:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00430018\n\t.word 0x02C02021\n\t.word 0x3C05801A\n\t.word 0x24A5B458\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00083943\n\t.word 0x00E33823\n\t.word 0x00073080\n\t.word 0x00C73021\n\t.word 0x00061900\n\t.word 0x00661823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x24420096\n\t.word 0x00021023\n\t.word 0xA6620022\n\t.word 0x0C02CAA1\n\t.word 0xA6620020\n\t.word 0x00409021\n\t.word 0xA640000C\n\t.word 0xA650000E\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A630017\n\t.word 0x9A630014\n\t.word 0xAA420013\n\t.word 0xBA420010\n\t.word 0xAA430017\n\t.word 0xBA430014\n\t.word 0x86310026\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021203\n\t.word 0x246200FF\n\t.word 0x00021203\n\t.L8019BB40:\n\t.word 0x00021200\n\t.word 0x00621023\n\t.word 0x24420080\n\t.word 0x00510018\n\t.word 0x00004012\n\t.word 0x0C011F3D\n\t.word 0x00088B03\n\t.word 0x00118040\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019BB70:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019BB88:\n\t.word 0x00001810\n\t.word 0x96420010\n\t.word 0x00711823\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6420010\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019BBB0:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019BBC8:\n\t.word 0x00001810\n\t.word 0x96420012\n\t.word 0x00711823\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6420012\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019BBF0:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019BC08:\n\t.word 0x00001810\n\t.word 0x24020080\n\t.word 0xA6420018\n\t.word 0x96420014\n\t.word 0x26B50001\n\t.word 0xA654001A\n\t.word 0xA6540016\n\t.word 0x00711823\n\t.word 0x00431021\n\t.word 0xA6420014\n\t.word 0x08066F10\n\t.word 0xA6740016\n\t.L8019BC38:\n\t.word 0x0C02FF87\n\t.word 0x00602021\n\t.L8019BC40:\n\t.word 0x3C03801B\n\t.word 0x8C629F34\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26940001\n\t.word 0x0282102A\n\t.word 0x1440FF5C\n\t.word 0x00000000\n\t.L8019BC68:\n\t.word 0x16A0000C\n\t.word 0x3C04801B\n\t.word 0x2484AD84\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5B754\n\t.word 0x00409821\n\t.word 0x24020014\n\t.word 0xA662000E\n\t.word 0x24020258\n\t.word 0xA660000C\n\t.word 0xA6600020\n\t.word 0xA6620022\n\t.L8019BC9C:\n\t.word 0x96E3000C\n\t.word 0x3C040031\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA6E3000C\n\t.L8019BCB8:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3E4 */

__asm__(".globl func_8019BCE8\nfunc_8019BCE8:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0x0C01049D\n\t.word 0xA7A20014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86230012\n\t.word 0x24020120\n\t.word 0xAFA20034\n\t.word 0xAFA30030\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x24040120\n\t.word 0x00408021\n\t.word 0x3C02801A\n\t.word 0x24427E54\n\t.word 0xAE020000\n\t.word 0x24020033\n\t.word 0xAE000008\n\t.word 0x0C010239\n\t.word 0xAE02001C\n\t.word 0x3C028010\n\t.word 0x02002021\n\t.word 0x3C108010\n\t.word 0x24060002\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x3C038010\n\t.word 0x8464A500\n\t.word 0x0C010239\n\t.word 0xAE02A5F0\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x28420006\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x9622001C\n\t.word 0x9623001E\n\t.word 0x8624001E\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA622001C\n\t.word 0x2484000F\n\t.L8019BE14:\n\t.word 0x00041103\n\t.word 0x00621023\n\t.word 0xA622001E\n\t.L8019BE20:\n\t.word 0x9623000C\n\t.word 0x3C040007\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L8019BE3C:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_8019BE54\nfunc_8019BE54:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0x0C01049D\n\t.word 0xA7A20014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801A\n\t.word 0x2442FE74\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620008\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFF8\n\t.word 0x8C83001C\n\t.word 0x00021240\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L8019BF38:\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400012\n\t.word 0x00001021\n\t.word 0x9622001C\n\t.word 0x9623001E\n\t.word 0x8624001E\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA622001C\n\t.word 0x24840003\n\t.L8019BF90:\n\t.word 0x00041083\n\t.word 0x00621023\n\t.word 0x9624000C\n\t.word 0x3C03000F\n\t.word 0xA622001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.L8019BFB8:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x17C */

__asm__(".globl func_8019BFD0\nfunc_8019BFD0:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0x0C01049D\n\t.word 0xA7A20014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801A\n\t.word 0x244212F4\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x28820004\n\t.word 0x1440000B\n\t.word 0x2484FFFC\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8CA3001C\n\t.word 0x00441021\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L8019C0C4:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400012\n\t.word 0x00001021\n\t.word 0x9622001C\n\t.word 0x9623001E\n\t.word 0x8624001E\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA622001C\n\t.word 0x24840003\n\t.L8019C124:\n\t.word 0x00041083\n\t.word 0x00621023\n\t.word 0x9624000C\n\t.word 0x3C03000F\n\t.word 0xA622001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.L8019C14C:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_8019C164\nfunc_8019C164:\n\t.word 0x27BDFFC8\n\t.word 0x3C02801B\n\t.word 0xAFB7002C\n\t.word 0x8C579934\n\t.word 0xAFA40038\n\t.word 0x24040048\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x146000AA\n\t.word 0x00408821\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x8502000C\n\t.word 0x00000000\n\t.word 0x28420003\n\t.word 0x104000A3\n\t.word 0x00009021\n\t.word 0x00009821\n\t.L8019C1DC:\n\t.word 0x02E01821\n\t.L8019C1E0:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A4200C8\n\t.word 0x26520001\n\t.word 0x2A4200C8\n\t.word 0x1440FFF9\n\t.word 0x24630020\n\t.word 0x2A4200C8\n\t.L8019C204:\n\t.word 0x10400096\n\t.word 0x00121140\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x85030016\n\t.word 0x00578021\n\t.word 0xA6000004\n\t.word 0x0C011F3D\n\t.word 0xAE030000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000212C3\n\t.word 0x246207FF\n\t.word 0x000212C3\n\t.L8019C23C:\n\t.word 0x000212C0\n\t.word 0x00621023\n\t.word 0x24420600\n\t.word 0x0C011F3D\n\t.word 0xA6020006\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021343\n\t.word 0x24621FFF\n\t.word 0x00021343\n\t.L8019C264:\n\t.word 0x00021340\n\t.word 0x00621023\n\t.word 0x2442F000\n\t.word 0x0C011F3D\n\t.word 0xAE220028\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021343\n\t.word 0x24621FFF\n\t.word 0x00021343\n\t.L8019C28C:\n\t.word 0x00021340\n\t.word 0x00621023\n\t.word 0x2442F000\n\t.word 0x0C011F3D\n\t.word 0xAE22002C\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x26240028\n\t.word 0x24621FFF\n\t.L8019C2B0:\n\t.word 0x00802821\n\t.word 0x00021343\n\t.word 0x00021340\n\t.word 0x00621023\n\t.word 0x2442F000\n\t.word 0x0C00FD75\n\t.word 0xAE220030\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x8E230028\n\t.word 0x2444012C\n\t.word 0x00830018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020008\n\t.word 0x8E22002C\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA602000A\n\t.word 0x8E220030\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA602000C\n\t.word 0x3C035D9F\n\t.word 0x34637391\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x8E230028\n\t.word 0x24440078\n\t.word 0x00830018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020010\n\t.word 0x8E22002C\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020012\n\t.word 0x8E220030\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA6020014\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000212C3\n\t.word 0x246207FF\n\t.word 0x000212C3\n\t.L8019C3F0:\n\t.word 0x000212C0\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA602001C\n\t.word 0x3C03B60B\n\t.word 0x346360B7\n\t.word 0x00430018\n\t.word 0x000227C3\n\t.word 0x00004010\n\t.word 0x01021821\n\t.word 0x00031983\n\t.word 0x00641823\n\t.word 0x00032040\n\t.word 0x00832021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x2443001E\n\t.word 0x30620001\n\t.word 0x10400003\n\t.word 0xA603001E\n\t.word 0x00031023\n\t.word 0xA602001E\n\t.L8019C450:\n\t.word 0x26730001\n\t.word 0x2A620008\n\t.word 0x1440FF60\n\t.word 0x00009021\n\t.L8019C460:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x0000B021\n\t.word 0x02202021\n\t.word 0x26300008\n\t.word 0x02002821\n\t.word 0x0040A021\n\t.word 0x3C02801A\n\t.word 0x2442FC98\n\t.word 0xAE820000\n\t.word 0x24020009\n\t.word 0xA6820024\n\t.word 0xA6200000\n\t.word 0xA6200002\n\t.word 0x0C01049D\n\t.word 0xA6200004\n\t.word 0x8FA80038\n\t.word 0x3C04800F\n\t.word 0x85020010\n\t.word 0x248402C8\n\t.word 0xAE22001C\n\t.word 0x85020012\n\t.word 0x02002821\n\t.word 0xAE220020\n\t.word 0x85020014\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE220024\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8E0C0014\n\t.word 0x8E0D0018\n\t.word 0x48CC6800\n\t.word 0x8E0E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02C09021\n\t.word 0x26350038\n\t.word 0x3C1E8010\n\t.word 0x8FA80038\n\t.word 0x02E08021\n\t.word 0x85170016\n\t.L8019C528:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x00571024\n\t.word 0x10400071\n\t.word 0x26020008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96080006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6820004\n\t.word 0x8602001C\n\t.word 0x00000000\n\t.word 0xAE820008\n\t.word 0xEAB90000\n\t.word 0xEABA0004\n\t.word 0xEABB0008\n\t.word 0x02A02021\n\t.word 0x0C00FD75\n\t.word 0x26250028\n\t.word 0x96020006\n\t.word 0x8E230028\n\t.word 0x00021400\n\t.word 0x000214C3\n\t.word 0x00029823\n\t.word 0x00730018\n\t.word 0x00001812\n\t.word 0x8E22002C\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00002012\n\t.word 0x8E220030\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x8E220038\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE220038\n\t.word 0x8E22003C\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE22003C\n\t.word 0x8E220040\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE220040\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x8EAE0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02802021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8FC7A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460002A\n\t.word 0xAFC2A5F0\n\t.word 0x86820028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x080671BF\n\t.word 0xAE000000\n\t.L8019C670:\n\t.word 0x26D60001\n\t.word 0x96020004\n\t.word 0x96040010\n\t.word 0x9603000A\n\t.word 0x96050012\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x96020008\n\t.word 0x00651821\n\t.word 0xA603000A\n\t.word 0x00441021\n\t.word 0xA6020008\n\t.word 0x9602000C\n\t.word 0x96040014\n\t.word 0x96030010\n\t.word 0x00441021\n\t.word 0xA602000C\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x96050014\n\t.word 0x000214C3\n\t.word 0xA6030010\n\t.word 0x9603001C\n\t.word 0x00822023\n\t.word 0xA6040012\n\t.word 0x9604001E\n\t.word 0x00051400\n\t.word 0x000214C3\n\t.word 0x00A22823\n\t.word 0x00641821\n\t.word 0xA6050014\n\t.word 0xA603001C\n\t.L8019C6FC:\n\t.word 0x26520001\n\t.word 0x2A4200C8\n\t.word 0x1440FF88\n\t.word 0x26100020\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x8FA80038\n\t.word 0x2EC20001\n\t.word 0x9503000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA503000C\n\t.L8019C74C:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x61C */

__asm__(".globl func_8019C780\nfunc_8019C780:\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAFA40038\n\t.word 0x8482000E\n\t.word 0x9483000E\n\t.word 0x1840000A\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400132\n\t.word 0x00001021\n\t.word 0x8FA80038\n\t.word 0x2462FFFF\n\t.word 0x08067325\n\t.word 0xA502000E\n\t.L8019C7E4:\n\t.word 0x3C02801B\n\t.word 0x8C5E9930\n\t.word 0x0C02CDA6\n\t.word 0x24040048\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460007A\n\t.word 0x00409021\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x8502000C\n\t.word 0x00000000\n\t.word 0x28420003\n\t.word 0x10400073\n\t.word 0x3C1551EB\n\t.word 0x0000A021\n\t.word 0x36B5851F\n\t.word 0x00008821\n\t.L8019C834:\n\t.word 0x03C01821\n\t.L8019C838:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A2200C8\n\t.word 0x26310001\n\t.word 0x2A2200C8\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A2200C8\n\t.L8019C85C:\n\t.word 0x10400064\n\t.word 0x00111040\n\t.word 0x00511021\n\t.word 0x8FA80038\n\t.word 0x000210C0\n\t.word 0x85030016\n\t.word 0x005E8821\n\t.word 0xA6200004\n\t.word 0x0C011F3D\n\t.word 0xAE230000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L8019C898:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x24420500\n\t.word 0x0C011F3D\n\t.word 0xA6220006\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00029B03\n\t.word 0x24620FFF\n\t.word 0x00029B03\n\t.L8019C8C0:\n\t.word 0x00131300\n\t.word 0x00629823\n\t.word 0x0C00FB59\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0xAE420028\n\t.word 0x0C00FB8D\n\t.word 0xAE40002C\n\t.word 0x0C011F3D\n\t.word 0xAE420030\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082943\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x8E430028\n\t.word 0x24500190\n\t.word 0x02030018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA6220008\n\t.word 0x00550018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00621823\n\t.word 0xA623000A\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0x02020018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA622000C\n\t.word 0x00550018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x8E430028\n\t.word 0x2450005A\n\t.word 0x02030018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6220010\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0x02020018\n\t.word 0x26940001\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6220014\n\t.word 0x2A820008\n\t.word 0x1440FF92\n\t.word 0x00008821\n\t.L8019C9F0:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x0000B821\n\t.word 0x02402021\n\t.word 0x26500008\n\t.word 0x02002821\n\t.word 0x0040A821\n\t.word 0x3C02801A\n\t.word 0x2442F940\n\t.word 0xAEA20000\n\t.word 0x24020008\n\t.word 0xA6A20024\n\t.word 0xA6400000\n\t.word 0xA6400002\n\t.word 0x0C01049D\n\t.word 0xA6400004\n\t.word 0x3C04800F\n\t.word 0x8FA80038\n\t.word 0x248402C8\n\t.word 0x85020010\n\t.word 0x02002821\n\t.word 0xAE400020\n\t.word 0xAE42001C\n\t.word 0x85020014\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE420024\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8E0C0014\n\t.word 0x8E0D0018\n\t.word 0x48CC6800\n\t.word 0x8E0E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02E08821\n\t.word 0x26560038\n\t.word 0x8FA80038\n\t.word 0x03C08021\n\t.word 0x85130016\n\t.L8019CAB0:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x00531024\n\t.word 0x10400060\n\t.word 0x26020008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96080006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6A20004\n\t.word 0xEAD90000\n\t.word 0xEADA0004\n\t.word 0xEADB0008\n\t.word 0x02C02021\n\t.word 0x0C00FD75\n\t.word 0x26450028\n\t.word 0x96020006\n\t.word 0x8E430028\n\t.word 0x00021400\n\t.word 0x000214C3\n\t.word 0x0002A023\n\t.word 0x00740018\n\t.word 0x00001812\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x00002012\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x8E420038\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE420038\n\t.word 0x8E42003C\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE42003C\n\t.word 0x8E420040\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE420040\n\t.word 0x8ECC0000\n\t.word 0x8ECD0004\n\t.word 0x8ECE0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02A02021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C088010\n\t.word 0x8C45A5E8\n\t.word 0x8D07A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x3C088010\n\t.word 0x30630201\n\t.word 0x1460001B\n\t.word 0xAD02A5F0\n\t.word 0x86A20028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08067310\n\t.word 0xAE000000\n\t.L8019CBF0:\n\t.word 0x96020004\n\t.word 0x96030008\n\t.word 0x96040010\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x9602000C\n\t.word 0x00641821\n\t.word 0xA6030008\n\t.word 0x96030014\n\t.word 0x26F70001\n\t.word 0x00431021\n\t.word 0xA602000C\n\t.word 0x00041400\n\t.word 0x000214C3\n\t.word 0x00822023\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621823\n\t.word 0xA6040010\n\t.word 0xA6030014\n\t.L8019CC40:\n\t.word 0x26310001\n\t.word 0x2A2200C8\n\t.word 0x1440FF99\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400009\n\t.word 0x00001021\n\t.word 0x8FA80038\n\t.word 0x2EE20001\n\t.word 0x9503000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0x08067326\n\t.word 0xA503000C\n\t.L8019CC94:\n\t.word 0x00001021\n\t.L8019CC98:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54C */

__asm__(".globl func_8019CCCC\nfunc_8019CCCC:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFC0\n\t.word 0xAFBE0038\n\t.word 0x0080F021\n\t.word 0xAFBF003C\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x30420201\n\t.word 0x10400003\n\t.word 0xAFB00018\n\t.word 0x0806741C\n\t.word 0x00001021\n\t.L8019CD14:\n\t.word 0x87C2000C\n\t.word 0x00000000\n\t.word 0x14400046\n\t.word 0x3C03801B\n\t.word 0x8C629F34\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040003E\n\t.word 0x00009821\n\t.word 0x0060B021\n\t.word 0x3C02800F\n\t.word 0x2457F2D0\n\t.word 0x3C02800F\n\t.word 0x245502C8\n\t.word 0x0260A021\n\t.L8019CD5C:\n\t.word 0x3C04801B\n\t.word 0x8EC29F34\n\t.word 0x2484AD84\n\t.word 0x8C420004\n\t.word 0x3C05801A\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x02821021\n\t.word 0x90510000\n\t.word 0x0C02CAA1\n\t.word 0x24A5BCE8\n\t.word 0x00409021\n\t.word 0x26500010\n\t.word 0x02002821\n\t.word 0xA640000C\n\t.word 0x00112080\n\t.word 0x00912021\n\t.word 0x000420C0\n\t.word 0x00912023\n\t.word 0x00042080\n\t.word 0x0C031B7B\n\t.word 0x00972021\n\t.word 0x0C0101A9\n\t.word 0x02A02021\n\t.word 0x0C0101CD\n\t.word 0x02A02021\n\t.word 0xCA000000\n\t.word 0xCA010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x27A20010\n\t.word 0xE84E0000\n\t.word 0x97A20010\n\t.word 0x00000000\n\t.word 0x2442FE98\n\t.word 0xA6420010\n\t.word 0x97A30012\n\t.word 0x24020A00\n\t.word 0xA6420018\n\t.word 0x240201C0\n\t.word 0xA642001E\n\t.word 0xA642001C\n\t.word 0x24020300\n\t.word 0xA6420020\n\t.word 0x8EC29F34\n\t.word 0x2463FECC\n\t.word 0xA6430012\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26730001\n\t.word 0x0262102A\n\t.word 0x1440FFCA\n\t.word 0x26940018\n\t.L8019CE38:\n\t.word 0x87C3000C\n\t.word 0x24020010\n\t.word 0x1462007A\n\t.word 0x24020011\n\t.word 0x3C03801B\n\t.word 0x8C629F34\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040006F\n\t.word 0x00009821\n\t.word 0x0060B821\n\t.word 0x3C02801B\n\t.word 0x2455AD84\n\t.word 0x24160200\n\t.word 0x0260A021\n\t.L8019CE80:\n\t.word 0x8EE29F34\n\t.word 0x02A02021\n\t.word 0x8C420004\n\t.word 0x3C05801A\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x02821021\n\t.word 0x90510000\n\t.word 0x0C02CAA1\n\t.word 0x24A5BE54\n\t.word 0x00409021\n\t.word 0x26450010\n\t.word 0x3C04800F\n\t.word 0x2484F2D0\n\t.word 0xA640000C\n\t.word 0x00111080\n\t.word 0x00511021\n\t.word 0x000210C0\n\t.word 0x00511023\n\t.word 0x00021080\n\t.word 0x0C031B7B\n\t.word 0x00442021\n\t.word 0x0C011F3D\n\t.word 0xA6560018\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x3C055555\n\t.word 0x34A55556\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x00062283\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420A00\n\t.word 0x00450018\n\t.word 0x02A02021\n\t.word 0x3C05801A\n\t.word 0x24A5BFD0\n\t.word 0x000217C3\n\t.word 0x00003010\n\t.word 0x00C21023\n\t.word 0xA642001E\n\t.word 0x0C02CAA1\n\t.word 0xA642001C\n\t.word 0x00403821\n\t.word 0xA4E0000C\n\t.word 0x8A420013\n\t.word 0x9A420010\n\t.word 0x8A430017\n\t.word 0x9A430014\n\t.word 0xA8E20013\n\t.word 0xB8E20010\n\t.word 0xA8E30017\n\t.word 0xB8E30014\n\t.word 0x02A02021\n\t.word 0x3C05801A\n\t.word 0xA4F60018\n\t.word 0x9642001E\n\t.word 0x24A5C164\n\t.word 0x24420600\n\t.word 0xA4E2001E\n\t.word 0x0C02CAA1\n\t.word 0xA4E2001C\n\t.word 0x00403821\n\t.word 0xA4E0000C\n\t.word 0x8A420013\n\t.word 0x9A420010\n\t.word 0x8A430017\n\t.word 0x9A430014\n\t.word 0xA8E20013\n\t.word 0xB8E20010\n\t.word 0xA8E30017\n\t.word 0xB8E30014\n\t.word 0x02A02021\n\t.word 0x3C05801A\n\t.word 0x24A5C780\n\t.word 0x24100001\n\t.word 0x02708004\n\t.word 0x0C02CAA1\n\t.word 0xA4F00016\n\t.word 0x00403821\n\t.word 0x24020003\n\t.word 0xA4E2000E\n\t.word 0x8EE29F34\n\t.word 0xA4E0000C\n\t.word 0x8A430013\n\t.word 0x9A430010\n\t.word 0x8A440017\n\t.word 0x9A440014\n\t.word 0xA8E30013\n\t.word 0xB8E30010\n\t.word 0xA8E40017\n\t.word 0xB8E40014\n\t.word 0xA4F00016\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26730001\n\t.word 0x0262102A\n\t.word 0x1440FF98\n\t.word 0x26940018\n\t.L8019D024:\n\t.word 0x87C3000C\n\t.word 0x24020011\n\t.L8019D02C:\n\t.word 0x14620009\n\t.word 0x3C02801B\n\t.word 0x8C429F34\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.L8019D054:\n\t.word 0x97C3000C\n\t.word 0x3C040031\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA7C3000C\n\t.L8019D070:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3D8 */

__asm__(".globl func_8019D0A4\nfunc_8019D0A4:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0x0C01049D\n\t.word 0xA7A20014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86230012\n\t.word 0x24020120\n\t.word 0xAFA20034\n\t.word 0xAFA30030\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x8623000E\n\t.word 0x00000000\n\t.word 0x10600004\n\t.word 0x00408021\n\t.word 0x3C02801A\n\t.word 0x08067454\n\t.word 0x244277D4\n\t.L8019D148:\n\t.word 0x3C02801A\n\t.word 0x24427154\n\t.L8019D150:\n\t.word 0x24040120\n\t.word 0xAE020000\n\t.word 0x24020033\n\t.word 0xAE000008\n\t.word 0x0C010239\n\t.word 0xAE02001C\n\t.word 0x3C028010\n\t.word 0x02002021\n\t.word 0x3C108010\n\t.word 0x24060002\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x3C038010\n\t.word 0x8464A500\n\t.word 0x0C010239\n\t.word 0xAE02A5F0\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x28420006\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x9622001C\n\t.word 0x9623001E\n\t.word 0x8624001E\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA622001C\n\t.word 0x2484000F\n\t.L8019D1E8:\n\t.word 0x00041103\n\t.word 0x00621023\n\t.word 0xA622001E\n\t.L8019D1F4:\n\t.word 0x9623000C\n\t.word 0x3C040007\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L8019D210:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x184 */

__asm__(".globl func_8019D228\nfunc_8019D228:\n\t.word 0x27BDFFC8\n\t.word 0xAFBE0030\n\t.word 0x0080F021\n\t.word 0x3C02801B\n\t.word 0xAFB7002C\n\t.word 0x8C579930\n\t.word 0x24040048\n\t.word 0xAFBF0034\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600053\n\t.word 0x00409021\n\t.word 0x87C2000C\n\t.word 0x00000000\n\t.word 0x28420002\n\t.word 0x1040004E\n\t.word 0x3C141B4E\n\t.word 0x00009821\n\t.word 0x369481B5\n\t.word 0x00008821\n\t.L8019D2A0:\n\t.word 0x02E01821\n\t.L8019D2A4:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A2200C8\n\t.word 0x26310001\n\t.word 0x2A2200C8\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A2200C8\n\t.L8019D2C8:\n\t.word 0x1040003F\n\t.word 0x00111040\n\t.word 0x00511021\n\t.word 0x000210C0\n\t.word 0x87C30016\n\t.word 0x00578021\n\t.word 0xA6000004\n\t.word 0x0C011F3D\n\t.word 0xAE030000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021343\n\t.word 0x24621FFF\n\t.word 0x00021343\n\t.L8019D300:\n\t.word 0x00021340\n\t.word 0x00621023\n\t.word 0x24420600\n\t.word 0x0C011F3D\n\t.word 0xA6020006\n\t.word 0x00540018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000829C3\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x2442FDA8\n\t.word 0x0C011F3D\n\t.word 0xA6020008\n\t.word 0x00540018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000829C3\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x2442FDA8\n\t.word 0x0C011F3D\n\t.word 0xA602000A\n\t.word 0x00540018\n\t.word 0x26730001\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000829C3\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x2442FDA8\n\t.word 0xA602000C\n\t.word 0x2A620002\n\t.word 0x1440FFB7\n\t.word 0x00008821\n\t.L8019D3C8:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x87C3000E\n\t.word 0x00000000\n\t.word 0x10600004\n\t.word 0x0040A021\n\t.word 0x3C02801A\n\t.word 0x080674FD\n\t.word 0x2442F4CC\n\t.L8019D3EC:\n\t.word 0x3C02801A\n\t.word 0x2442F2A8\n\t.L8019D3F4:\n\t.word 0x0000B021\n\t.word 0x02402021\n\t.word 0x26500008\n\t.word 0x02002821\n\t.word 0xAE820000\n\t.word 0x24020008\n\t.word 0xA6820024\n\t.word 0xA6400000\n\t.word 0xA6400002\n\t.word 0x0C01049D\n\t.word 0xA6400004\n\t.word 0x3C04800F\n\t.word 0x87C20010\n\t.word 0x248402C8\n\t.word 0xAE42001C\n\t.word 0x87C20012\n\t.word 0x02002821\n\t.word 0xAE420020\n\t.word 0x87C20014\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE420024\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8E0C0014\n\t.word 0x8E0D0018\n\t.word 0x48CC6800\n\t.word 0x8E0E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02C08821\n\t.word 0x26550038\n\t.word 0x02E08021\n\t.word 0x87D70016\n\t.L8019D49C:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x00571024\n\t.word 0x10400050\n\t.word 0x26020008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96080006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6820004\n\t.word 0xEAB90000\n\t.word 0xEABA0004\n\t.word 0xEABB0008\n\t.word 0x02A02021\n\t.word 0x0C00FD75\n\t.word 0x26450028\n\t.word 0x96020006\n\t.word 0x8E430028\n\t.word 0x00021400\n\t.word 0x000214C3\n\t.word 0x00029823\n\t.word 0x00730018\n\t.word 0x00001812\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00002012\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x8E420038\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE420038\n\t.word 0x8E42003C\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE42003C\n\t.word 0x8E420040\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE420040\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x8EAE0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02802021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C088010\n\t.word 0x8C45A5E8\n\t.word 0x8D07A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x3C088010\n\t.word 0x30630201\n\t.word 0x1460000B\n\t.word 0xAD02A5F0\n\t.word 0x86820028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x0806757B\n\t.word 0xAE000000\n\t.L8019D5DC:\n\t.word 0x96020004\n\t.word 0x26D60001\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.L8019D5EC:\n\t.word 0x26310001\n\t.word 0x2A2200C8\n\t.word 0x1440FFA9\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x2EC20001\n\t.word 0x97C3000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA7C3000C\n\t.L8019D638:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x444 */

__asm__(".globl func_8019D66C\nfunc_8019D66C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0x3C02801B\n\t.word 0xAFB50024\n\t.word 0x8C559930\n\t.word 0x24040048\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460008C\n\t.word 0x00409021\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x28420003\n\t.word 0x10400087\n\t.word 0x00009821\n\t.word 0x00008821\n\t.L8019D6D4:\n\t.word 0x02A01821\n\t.L8019D6D8:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A2200C8\n\t.word 0x26310001\n\t.word 0x2A2200C8\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A2200C8\n\t.L8019D6FC:\n\t.word 0x1040007A\n\t.word 0x00111040\n\t.word 0x00511021\n\t.word 0x000210C0\n\t.word 0x86C30016\n\t.word 0x00558021\n\t.word 0xA6000004\n\t.word 0x0C011F3D\n\t.word 0xAE030000\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420300\n\t.word 0x0C011F3D\n\t.word 0xA6020006\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021343\n\t.word 0x24621FFF\n\t.word 0x00021343\n\t.L8019D76C:\n\t.word 0x00021340\n\t.word 0x00621023\n\t.word 0x2442F000\n\t.word 0x0C011F3D\n\t.word 0xAE420028\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021343\n\t.word 0x24621FFF\n\t.word 0x00021343\n\t.L8019D794:\n\t.word 0x00021340\n\t.word 0x00621023\n\t.word 0x2442F000\n\t.word 0x0C011F3D\n\t.word 0xAE42002C\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x26440028\n\t.word 0x246207FF\n\t.L8019D7B8:\n\t.word 0x00802821\n\t.word 0x000212C3\n\t.word 0x000212C0\n\t.word 0x00621023\n\t.word 0x24420800\n\t.word 0x00021023\n\t.word 0x0C00FD75\n\t.word 0xAE420030\n\t.word 0x0C011F3D\n\t.word 0x26730001\n\t.word 0x3C031062\n\t.word 0x34634DD3\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x8E430028\n\t.word 0x244400C8\n\t.word 0x00830018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020008\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA602000A\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA602000C\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082943\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x8E430028\n\t.word 0x24440064\n\t.word 0x00830018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020010\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020012\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020014\n\t.word 0x2A620006\n\t.word 0x1440FF7C\n\t.word 0x00008821\n\t.L8019D8E8:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x0000A021\n\t.word 0x3C030080\n\t.word 0x00409821\n\t.word 0x3C02801A\n\t.word 0x2442FAEC\n\t.word 0xAE620000\n\t.word 0x2402000C\n\t.word 0xA6620024\n\t.word 0x86C2000E\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x34638080\n\t.word 0x3C030040\n\t.word 0x34634080\n\t.L8019D928:\n\t.word 0x02402021\n\t.word 0x26500008\n\t.word 0x02002821\n\t.word 0xAE63001C\n\t.word 0xA6400000\n\t.word 0xA6400002\n\t.word 0x0C01049D\n\t.word 0xA6400004\n\t.word 0x3C04800F\n\t.word 0x86C20010\n\t.word 0x248402C8\n\t.word 0xAE42001C\n\t.word 0x86C20012\n\t.word 0x02002821\n\t.word 0xAE420020\n\t.word 0x86C20014\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE420024\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8E0C0014\n\t.word 0x8E0D0018\n\t.word 0x48CC6800\n\t.word 0x8E0E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x00008821\n\t.word 0x3C128010\n\t.word 0x02A08021\n\t.word 0x86D50016\n\t.L8019D9C4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x00551024\n\t.word 0x10400049\n\t.word 0x26020008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96080006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E47A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600026\n\t.word 0xAE42A5F0\n\t.word 0x86620028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x080676BE\n\t.word 0xAE000000\n\t.L8019DA7C:\n\t.word 0x26940001\n\t.word 0x96020004\n\t.word 0x96040010\n\t.word 0x9603000A\n\t.word 0x96050012\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x96020008\n\t.word 0x00651821\n\t.word 0xA603000A\n\t.word 0x00441021\n\t.word 0xA6020008\n\t.word 0x9602000C\n\t.word 0x96040014\n\t.word 0x96030010\n\t.word 0x00441021\n\t.word 0xA602000C\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x000214C3\n\t.word 0xA6030010\n\t.word 0x96030014\n\t.word 0x00822023\n\t.word 0xA6040012\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621823\n\t.word 0xA6030014\n\t.L8019DAF8:\n\t.word 0x26310001\n\t.word 0x2A2200C8\n\t.word 0x1440FFB0\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x2E820001\n\t.word 0x96C3000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA6C3000C\n\t.L8019DB44:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x504 */

__asm__(".globl func_8019DB70\nfunc_8019DB70:\n\t.word 0x27BDFFC8\n\t.word 0xAFBE0030\n\t.word 0x0080F021\n\t.word 0x3C02801B\n\t.word 0xAFB7002C\n\t.word 0x8C579934\n\t.word 0x24040088\n\t.word 0xAFBF0034\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600092\n\t.word 0x00408821\n\t.word 0x87C2000C\n\t.word 0x00000000\n\t.word 0x28420003\n\t.word 0x1040008D\n\t.word 0x00009821\n\t.word 0x00009021\n\t.L8019DBE0:\n\t.word 0x02E01821\n\t.L8019DBE4:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A4200C8\n\t.word 0x26520001\n\t.word 0x2A4200C8\n\t.word 0x1440FFF9\n\t.word 0x24630020\n\t.word 0x2A4200C8\n\t.L8019DC08:\n\t.word 0x10400080\n\t.word 0x00121140\n\t.word 0x87C30016\n\t.word 0x00578021\n\t.word 0xA6000004\n\t.word 0x0C011F3D\n\t.word 0xAE030000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L8019DC38:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x24420600\n\t.word 0x0C011F3D\n\t.word 0xA6020006\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021343\n\t.word 0x24621FFF\n\t.word 0x00021343\n\t.L8019DC60:\n\t.word 0x00021340\n\t.word 0x00621023\n\t.word 0x2442F000\n\t.word 0x0C011F3D\n\t.word 0xAE220058\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021343\n\t.word 0x24621FFF\n\t.word 0x00021343\n\t.L8019DC88:\n\t.word 0x00021340\n\t.word 0x00621023\n\t.word 0x2442F000\n\t.word 0x0C011F3D\n\t.word 0xAE22005C\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x26240058\n\t.word 0x24621FFF\n\t.L8019DCAC:\n\t.word 0x00802821\n\t.word 0x00021343\n\t.word 0x00021340\n\t.word 0x00621023\n\t.word 0x2442F000\n\t.word 0x0C00FD75\n\t.word 0xAE220060\n\t.word 0x0C011F3D\n\t.word 0x26730001\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x8E230058\n\t.word 0x24450190\n\t.word 0x00A30018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020008\n\t.word 0x8E22005C\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA602000A\n\t.word 0x8E220060\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x96020006\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA602000C\n\t.word 0x3C03AC76\n\t.word 0x34639185\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x8E230058\n\t.word 0x2445008C\n\t.word 0x00A30018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020010\n\t.word 0x8E22005C\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020012\n\t.word 0x8E220060\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020014\n\t.word 0x96220058\n\t.word 0x00000000\n\t.word 0xA6020018\n\t.word 0x9622005C\n\t.word 0x00000000\n\t.word 0xA602001A\n\t.word 0x96220060\n\t.word 0x00000000\n\t.word 0xA602001C\n\t.word 0x2A620004\n\t.word 0x1440FF76\n\t.word 0x00009021\n\t.L8019DE0C:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x0000B021\n\t.word 0x02202021\n\t.word 0x26300008\n\t.word 0x02002821\n\t.word 0x0040A021\n\t.word 0x3C02801A\n\t.word 0x2442F784\n\t.word 0xAE820000\n\t.word 0x24020008\n\t.word 0xA6820024\n\t.word 0xA6800004\n\t.word 0xA6200000\n\t.word 0xA6200002\n\t.word 0x0C01049D\n\t.word 0xA6200004\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x00A03021\n\t.word 0x02C09021\n\t.word 0x87C20010\n\t.word 0x26350068\n\t.word 0xAE22001C\n\t.word 0x87C20012\n\t.word 0x26330028\n\t.word 0xAE220020\n\t.word 0x87C20014\n\t.word 0x02E08021\n\t.word 0x0C00FF09\n\t.word 0xAE220024\n\t.word 0x2402F000\n\t.word 0xAE22004C\n\t.word 0x24020C00\n\t.word 0xAE200048\n\t.word 0xAE200050\n\t.word 0xAE220078\n\t.word 0xAE200080\n\t.word 0x87D70016\n\t.L8019DEAC:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x00571024\n\t.word 0x10400069\n\t.word 0x26240048\n\t.word 0x86020018\n\t.word 0x00000000\n\t.word 0xAE220058\n\t.word 0x8602001A\n\t.word 0x26250058\n\t.word 0xAE22005C\n\t.word 0x8602001C\n\t.word 0x02A03021\n\t.word 0x0C031BAB\n\t.word 0xAE220060\n\t.word 0x00402021\n\t.word 0x02602821\n\t.word 0x0C031BE2\n\t.word 0x02A03021\n\t.word 0x86020008\n\t.word 0x00000000\n\t.word 0xAE22003C\n\t.word 0x8602000A\n\t.word 0x00000000\n\t.word 0xAE220040\n\t.word 0x8602000C\n\t.word 0x02602021\n\t.word 0xAE220044\n\t.word 0x86020006\n\t.word 0x26250078\n\t.word 0x0C010159\n\t.word 0xAE22007C\n\t.word 0x26240008\n\t.word 0x02602821\n\t.word 0x0C00FF09\n\t.word 0x02603021\n\t.word 0x0C0101A9\n\t.word 0x02602021\n\t.word 0x0C0101CD\n\t.word 0x02602021\n\t.word 0x86040004\n\t.word 0x00000000\n\t.word 0x28820006\n\t.word 0x1440000F\n\t.word 0x2484FFFA\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x00021040\n\t.word 0x24031000\n\t.word 0x8604000E\n\t.word 0x00622823\n\t.word 0x00850018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020006\n\t.L8019DF98:\n\t.word 0x02802021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C088010\n\t.word 0x8C45A5E8\n\t.word 0x8D07A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x3C088010\n\t.word 0x30630201\n\t.word 0x14600025\n\t.word 0xAD02A5F0\n\t.word 0x86020004\n\t.word 0x96030004\n\t.word 0x2842000C\n\t.word 0x14400003\n\t.word 0x24620001\n\t.word 0x08067818\n\t.word 0xAE000000\n\t.L8019DFEC:\n\t.word 0x26D60001\n\t.word 0xA6020004\n\t.word 0x96020008\n\t.word 0x96040010\n\t.word 0x9603000A\n\t.word 0x96050012\n\t.word 0x00441021\n\t.word 0xA6020008\n\t.word 0x9602000C\n\t.word 0x96040014\n\t.word 0x00651821\n\t.word 0xA603000A\n\t.word 0x96030010\n\t.word 0x00441021\n\t.word 0xA602000C\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x000214C3\n\t.word 0xA6030010\n\t.word 0x96030014\n\t.word 0x00822023\n\t.word 0xA6040012\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621823\n\t.word 0xA6030014\n\t.L8019E060:\n\t.word 0x26520001\n\t.word 0x2A4200C8\n\t.word 0x1440FF90\n\t.word 0x26100020\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040088\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x2EC20001\n\t.word 0x97C3000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA7C3000C\n\t.L8019E0AC:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x570 */

__asm__(".globl func_8019E0E0\nfunc_8019E0E0:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0xAFBF0050\n\t.word 0xAFB00048\n\t.word 0x8622000E\n\t.word 0x9623000E\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400002\n\t.word 0x2462FFFF\n\t.word 0xA622000E\n\t.L8019E11C:\n\t.word 0x080678AE\n\t.word 0x00001021\n\t.L8019E124:\n\t.word 0x27A40010\n\t.word 0x27B00018\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0xAFA00030\n\t.word 0xAFA2002C\n\t.word 0x86220014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20040\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801B\n\t.word 0x2442862C\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x28820004\n\t.word 0x1440000B\n\t.word 0x2484FFFC\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8CA3001C\n\t.word 0x00441021\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L8019E200:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440001E\n\t.word 0x00001021\n\t.word 0x9622001C\n\t.word 0x9623001E\n\t.word 0x8624001E\n\t.word 0x00431021\n\t.word 0x00603021\n\t.word 0x04810002\n\t.word 0xA622001C\n\t.word 0x24840003\n\t.L8019E264:\n\t.word 0x00041083\n\t.word 0x86250022\n\t.word 0x96230020\n\t.word 0x96240022\n\t.word 0x00C21023\n\t.word 0xA622001E\n\t.word 0x00641821\n\t.word 0xA6230020\n\t.word 0x04A10002\n\t.word 0x00801821\n\t.word 0x24A50003\n\t.L8019E290:\n\t.word 0x00051083\n\t.word 0x00621023\n\t.word 0x9624000C\n\t.word 0x3C03000F\n\t.word 0xA6220022\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.L8019E2B8:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

__asm__(".globl func_8019E2D0\nfunc_8019E2D0:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x30420201\n\t.word 0x10400003\n\t.word 0xAFA40038\n\t.word 0x0806797F\n\t.word 0x00001021\n\t.L8019E318:\n\t.word 0x8FA60038\n\t.word 0x00000000\n\t.word 0x84C2000C\n\t.word 0x00000000\n\t.word 0x14400014\n\t.word 0x3C04801B\n\t.word 0x2484AD84\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5D0A4\n\t.word 0x00409021\n\t.word 0x2402FF56\n\t.word 0xA6420010\n\t.word 0x2402FF9C\n\t.word 0xA6420012\n\t.word 0x24020968\n\t.word 0xA6420018\n\t.word 0x24020555\n\t.word 0xA642001E\n\t.word 0xA642001C\n\t.word 0x24021000\n\t.word 0xA640000C\n\t.word 0xA640000E\n\t.word 0xA6420020\n\t.word 0x8FA60038\n\t.L8019E37C:\n\t.word 0x00000000\n\t.word 0x84C3000C\n\t.word 0x24020012\n\t.word 0x14620085\n\t.word 0x3C03801B\n\t.word 0x8C629F34\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040007D\n\t.word 0x00009821\n\t.word 0x0060F021\n\t.word 0x3C02801B\n\t.word 0x2455AD84\n\t.word 0x24170001\n\t.word 0x3C165555\n\t.word 0x36D65556\n\t.word 0x0260A021\n\t.L8019E3CC:\n\t.word 0x8FC29F34\n\t.word 0x02A02021\n\t.word 0x8C420004\n\t.word 0x3C05801A\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x02821021\n\t.word 0x90500000\n\t.word 0x0C02CAA1\n\t.word 0x24A5D228\n\t.word 0x00409021\n\t.word 0x26450010\n\t.word 0x3C04800F\n\t.word 0x2484F2D0\n\t.word 0xA640000C\n\t.word 0xA640000E\n\t.word 0x00101080\n\t.word 0x00501021\n\t.word 0x000210C0\n\t.word 0x00501023\n\t.word 0x00021080\n\t.word 0x0C031B7B\n\t.word 0x00442021\n\t.word 0x02A02021\n\t.word 0x3C05801A\n\t.word 0x24A5D66C\n\t.word 0x02778004\n\t.word 0x0C02CAA1\n\t.word 0xA6500016\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0xA620000E\n\t.word 0x8A420013\n\t.word 0x9A420010\n\t.word 0x8A430017\n\t.word 0x9A430014\n\t.word 0xAA220013\n\t.word 0xBA220010\n\t.word 0xAA230017\n\t.word 0xBA230014\n\t.word 0x02A02021\n\t.word 0x3C05801A\n\t.word 0x24A5DB70\n\t.word 0x24020100\n\t.word 0x02621004\n\t.word 0x0C02CAA1\n\t.word 0xA6220016\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x8A420013\n\t.word 0x9A420010\n\t.word 0x8A430017\n\t.word 0x9A430014\n\t.word 0xAA220013\n\t.word 0xBA220010\n\t.word 0xAA230017\n\t.word 0xBA230014\n\t.word 0x02A02021\n\t.word 0x3C05801A\n\t.word 0x24A5E0E0\n\t.word 0x0C02CAA1\n\t.word 0xA6300016\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0xA637000E\n\t.word 0x8A420013\n\t.word 0x9A420010\n\t.word 0x8A430017\n\t.word 0x9A430014\n\t.word 0xAA220013\n\t.word 0xBA220010\n\t.word 0xAA230017\n\t.word 0xBA230014\n\t.word 0x24020800\n\t.word 0x0C011F3D\n\t.word 0xA6220018\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021243\n\t.word 0x246201FF\n\t.word 0x00021243\n\t.L8019E510:\n\t.word 0x00021240\n\t.word 0x00621023\n\t.word 0x24420300\n\t.word 0x00560018\n\t.word 0x000217C3\n\t.word 0x00003010\n\t.word 0x00C21023\n\t.word 0xA622001E\n\t.word 0x0C011F3D\n\t.word 0xA622001C\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x000621C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420300\n\t.word 0x00560018\n\t.word 0x000217C3\n\t.word 0x8FC39F34\n\t.word 0x00003010\n\t.word 0x00C21023\n\t.word 0xA6220022\n\t.word 0xA6220020\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26730001\n\t.word 0x0262102A\n\t.word 0x1440FF8C\n\t.word 0x26940018\n\t.L8019E5A0:\n\t.word 0x8FA60038\n\t.word 0x00000000\n\t.word 0x84C3000C\n\t.word 0x24020013\n\t.word 0x1462000A\n\t.word 0x3C02801B\n\t.word 0x8C429F34\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.word 0x8FA60038\n\t.L8019E5DC:\n\t.word 0x00000000\n\t.word 0x94C3000C\n\t.word 0x3C040031\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA4C3000C\n\t.L8019E5FC:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x360 */

__asm__(".globl func_8019E630\nfunc_8019E630:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x30420201\n\t.word 0x10400003\n\t.word 0xAFA40038\n\t.word 0x08067A58\n\t.word 0x00001021\n\t.L8019E678:\n\t.word 0x8FA60038\n\t.word 0x00000000\n\t.word 0x84C2000C\n\t.word 0x00000000\n\t.word 0x14400015\n\t.word 0x3C04801B\n\t.word 0x2484AD84\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5D0A4\n\t.word 0x00409021\n\t.word 0x24020001\n\t.word 0xA642000E\n\t.word 0x2402FF56\n\t.word 0xA6420010\n\t.word 0x2402FF9C\n\t.word 0xA6420012\n\t.word 0x24020968\n\t.word 0xA6420018\n\t.word 0x24020555\n\t.word 0xA642001E\n\t.word 0xA642001C\n\t.word 0x24021000\n\t.word 0xA640000C\n\t.word 0xA6420020\n\t.word 0x8FA60038\n\t.L8019E6E0:\n\t.word 0x00000000\n\t.word 0x84C3000C\n\t.word 0x24020012\n\t.word 0x14620085\n\t.word 0x3C03801B\n\t.word 0x8C629F34\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040007D\n\t.word 0x00009821\n\t.word 0x0060F021\n\t.word 0x3C02801B\n\t.word 0x2456AD84\n\t.word 0x24150001\n\t.word 0x3C175555\n\t.word 0x36F75556\n\t.word 0x0260A021\n\t.L8019E730:\n\t.word 0x8FC29F34\n\t.word 0x02C02021\n\t.word 0x8C420004\n\t.word 0x3C05801A\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x02821021\n\t.word 0x90500000\n\t.word 0x0C02CAA1\n\t.word 0x24A5D228\n\t.word 0x00409021\n\t.word 0x26450010\n\t.word 0x3C04800F\n\t.word 0x2484F2D0\n\t.word 0xA640000C\n\t.word 0xA655000E\n\t.word 0x00101080\n\t.word 0x00501021\n\t.word 0x000210C0\n\t.word 0x00501023\n\t.word 0x00021080\n\t.word 0x0C031B7B\n\t.word 0x00442021\n\t.word 0x02C02021\n\t.word 0x3C05801A\n\t.word 0x24A5D66C\n\t.word 0x02758004\n\t.word 0x0C02CAA1\n\t.word 0xA6500016\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0xA635000E\n\t.word 0x8A420013\n\t.word 0x9A420010\n\t.word 0x8A430017\n\t.word 0x9A430014\n\t.word 0xAA220013\n\t.word 0xBA220010\n\t.word 0xAA230017\n\t.word 0xBA230014\n\t.word 0x02C02021\n\t.word 0x3C05801A\n\t.word 0x24A5DB70\n\t.word 0x24020100\n\t.word 0x02621004\n\t.word 0x0C02CAA1\n\t.word 0xA6220016\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x8A420013\n\t.word 0x9A420010\n\t.word 0x8A430017\n\t.word 0x9A430014\n\t.word 0xAA220013\n\t.word 0xBA220010\n\t.word 0xAA230017\n\t.word 0xBA230014\n\t.word 0x02C02021\n\t.word 0x3C05801A\n\t.word 0x24A5E0E0\n\t.word 0x0C02CAA1\n\t.word 0xA6300016\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0xA635000E\n\t.word 0x8A420013\n\t.word 0x9A420010\n\t.word 0x8A430017\n\t.word 0x9A430014\n\t.word 0xAA220013\n\t.word 0xBA220010\n\t.word 0xAA230017\n\t.word 0xBA230014\n\t.word 0x24020800\n\t.word 0x0C011F3D\n\t.word 0xA6220018\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021243\n\t.word 0x246201FF\n\t.word 0x00021243\n\t.L8019E874:\n\t.word 0x00021240\n\t.word 0x00621023\n\t.word 0x24420300\n\t.word 0x00570018\n\t.word 0x000217C3\n\t.word 0x00003010\n\t.word 0x00C21023\n\t.word 0xA622001E\n\t.word 0x0C011F3D\n\t.word 0xA622001C\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x000621C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420300\n\t.word 0x00570018\n\t.word 0x000217C3\n\t.word 0x8FC39F34\n\t.word 0x00003010\n\t.word 0x00C21023\n\t.word 0xA6220022\n\t.word 0xA6220020\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26730001\n\t.word 0x0262102A\n\t.word 0x1440FF8C\n\t.word 0x26940018\n\t.L8019E904:\n\t.word 0x8FA60038\n\t.word 0x00000000\n\t.word 0x84C3000C\n\t.word 0x24020013\n\t.word 0x1462000A\n\t.word 0x3C02801B\n\t.word 0x8C429F34\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.word 0x8FA60038\n\t.L8019E940:\n\t.word 0x00000000\n\t.word 0x94C3000C\n\t.word 0x3C040031\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA4C3000C\n\t.L8019E960:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

__asm__(".globl func_8019E994\nfunc_8019E994:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8603000C\n\t.word 0x24020001\n\t.word 0x14620006\n\t.word 0x3C02801B\n\t.word 0x8C42AE34\n\t.word 0x3404E000\n\t.word 0x2605000E\n\t.word 0x0C02CBFE\n\t.word 0x00442021\n\t.L8019E9C8:\n\t.word 0x9603000C\n\t.word 0x8602000E\n\t.word 0x24630001\n\t.word 0x0002102B\n\t.word 0x00021040\n\t.word 0xA603000C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

__asm__(".globl func_8019E9F4\nfunc_8019E9F4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x3C05801B\n\t.word 0x24A5AE44\n\t.word 0x3C06801B\n\t.word 0x24C6AE64\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0x0C00FF09\n\t.word 0xAFB00010\n\t.word 0x3C02800F\n\t.word 0x8C43EC5C\n\t.word 0x00000000\n\t.word 0x30620201\n\t.word 0x10400007\n\t.word 0x30620001\n\t.word 0x144001D8\n\t.word 0x00001021\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x044001D4\n\t.word 0x00001021\n\t.L8019EA58:\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x1440001C\n\t.word 0x3C05801B\n\t.word 0x24A5AE44\n\t.word 0x3C10801B\n\t.word 0x3C03801B\n\t.word 0x24639EC4\n\t.word 0x8E02AF64\n\t.word 0x3C06801B\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x0C064CE3\n\t.word 0x24C6AE84\n\t.word 0x3C04801B\n\t.word 0x2484012C\n\t.word 0x3C05801B\n\t.word 0x0C03126A\n\t.word 0x24A5AF60\n\t.word 0x24050001\n\t.word 0x3C03801B\n\t.word 0x8E02AF64\n\t.word 0x24639A04\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x0C00C24F\n\t.word 0x24060080\n\t.word 0x3C03801B\n\t.word 0xAC62AF5C\n\t.L8019EAD4:\n\t.word 0x8651000C\n\t.word 0x00000000\n\t.word 0x2A220010\n\t.word 0x1040001E\n\t.word 0x24020001\n\t.word 0x16220007\n\t.word 0x24020002\n\t.word 0x3C04801B\n\t.word 0x24848EF0\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x24020002\n\t.L8019EB08:\n\t.word 0x16220006\n\t.word 0x240402E9\n\t.word 0x3C02801B\n\t.word 0x8C42AE34\n\t.word 0x3405E000\n\t.word 0x0C0314B4\n\t.word 0x00452821\n\t.L8019EB24:\n\t.word 0x16200005\n\t.word 0x24020008\n\t.word 0x3C048019\n\t.word 0x0C065912\n\t.word 0x24846D74\n\t.word 0x24020008\n\t.L8019EB3C:\n\t.word 0x1622018A\n\t.word 0x00000000\n\t.word 0x0C065C8B\n\t.word 0x00000000\n\t.word 0x0C06593D\n\t.word 0x00000000\n\t.word 0x08067C5A\n\t.word 0x00000000\n\t.L8019EB5C:\n\t.word 0x2631FFF0\n\t.word 0x2A22003C\n\t.word 0x10400026\n\t.word 0x00000000\n\t.word 0x1620000D\n\t.word 0x24020008\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x04400188\n\t.word 0x3C10801B\n\t.word 0x8E02AE34\n\t.word 0x3404E000\n\t.word 0x0C02EC21\n\t.word 0x00442021\n\t.word 0x8E05AE34\n\t.word 0x0C0314B4\n\t.word 0x240402EA\n\t.word 0x24020008\n\t.L8019EBA4:\n\t.word 0x1622000B\n\t.word 0x24020002\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x0440017A\n\t.word 0x240402EB\n\t.word 0x3C02801B\n\t.word 0x8C42AE34\n\t.word 0x34058000\n\t.word 0x0C0314B4\n\t.word 0x00452821\n\t.word 0x24020002\n\t.L8019EBD4:\n\t.word 0x16220004\n\t.word 0x2402001C\n\t.word 0x0C065E05\n\t.word 0x00000000\n\t.word 0x2402001C\n\t.L8019EBE8:\n\t.word 0x1622015F\n\t.word 0x00000000\n\t.word 0x0C065EA3\n\t.word 0x00000000\n\t.word 0x08067C5A\n\t.word 0x00000000\n\t.L8019EC00:\n\t.word 0x2631FFC4\n\t.word 0x2A22002D\n\t.word 0x10400031\n\t.word 0x24020003\n\t.word 0x16220004\n\t.word 0x24040080\n\t.word 0x00002821\n\t.word 0x0C031280\n\t.word 0x24060060\n\t.L8019EC24:\n\t.word 0x16200004\n\t.word 0x24020018\n\t.word 0x0C065931\n\t.word 0x00000000\n\t.word 0x24020018\n\t.L8019EC38:\n\t.word 0x16220009\n\t.word 0x00000000\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x04400155\n\t.word 0x3C02801B\n\t.word 0x8C42AE34\n\t.word 0x34048000\n\t.word 0x0C02EC21\n\t.word 0x00442021\n\t.L8019EC60:\n\t.word 0x1620000A\n\t.word 0x24020019\n\t.word 0x0C066932\n\t.word 0x00000000\n\t.word 0x3C04801A\n\t.word 0x0C06591D\n\t.word 0x2484A784\n\t.word 0x3C04801A\n\t.word 0x0C065912\n\t.word 0x2484A5C8\n\t.word 0x24020019\n\t.L8019EC8C:\n\t.word 0x16220005\n\t.word 0x24020025\n\t.word 0x3C048019\n\t.word 0x0C065912\n\t.word 0x24847FA4\n\t.word 0x24020025\n\t.L8019ECA4:\n\t.word 0x16220004\n\t.word 0x00000000\n\t.word 0x3C048019\n\t.word 0x0C065912\n\t.word 0x24847B64\n\t.L8019ECB8:\n\t.word 0x1620012B\n\t.word 0x00000000\n\t.word 0x0C065B3F\n\t.word 0x00000000\n\t.word 0x08067C5A\n\t.word 0x00000000\n\t.L8019ECD0:\n\t.word 0x2631FFD3\n\t.word 0x2A22003C\n\t.word 0x10400049\n\t.word 0x00000000\n\t.word 0x16200007\n\t.word 0x24020001\n\t.word 0x3C04801B\n\t.word 0x24849088\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x24020001\n\t.L8019ED00:\n\t.word 0x16220008\n\t.word 0x2402000F\n\t.word 0x240402EC\n\t.word 0x3C02801B\n\t.word 0x8C42AE34\n\t.word 0x34058000\n\t.word 0x0C0314B4\n\t.word 0x00452821\n\t.word 0x2402000F\n\t.L8019ED24:\n\t.word 0x16220010\n\t.word 0x2402001E\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x0440011A\n\t.word 0x3C10801B\n\t.word 0x8E02AE34\n\t.word 0x34048000\n\t.word 0x0C02EC21\n\t.word 0x00442021\n\t.word 0x3C020002\n\t.word 0x34422000\n\t.word 0x8E05AE34\n\t.word 0x240402ED\n\t.word 0x0C0314B4\n\t.word 0x00A22821\n\t.word 0x2402001E\n\t.L8019ED68:\n\t.word 0x16220009\n\t.word 0x24020037\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x04400109\n\t.word 0x240402EE\n\t.word 0x3C05801B\n\t.word 0x0C0314B4\n\t.word 0x24A5012C\n\t.word 0x24020037\n\t.L8019ED90:\n\t.word 0x1622000A\n\t.word 0x24020002\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x044000FF\n\t.word 0x3C04801B\n\t.word 0x2484012C\n\t.word 0x3C05801B\n\t.word 0x0C03126A\n\t.word 0x24A5AF60\n\t.word 0x24020002\n\t.L8019EDBC:\n\t.word 0x16220005\n\t.word 0x24020001\n\t.word 0x3C04801A\n\t.word 0x0C065912\n\t.word 0x24848628\n\t.word 0x24020001\n\t.L8019EDD4:\n\t.word 0x16220004\n\t.word 0x00000000\n\t.word 0x3C04801A\n\t.word 0x0C065912\n\t.word 0x2484872C\n\t.L8019EDE8:\n\t.word 0x162000DF\n\t.word 0x00000000\n\t.word 0x0C066372\n\t.word 0x00000000\n\t.word 0x08067C5A\n\t.word 0x00000000\n\t.L8019EE00:\n\t.word 0x2631FFC4\n\t.word 0x2A22002A\n\t.word 0x10400031\n\t.word 0x00000000\n\t.word 0x1620000F\n\t.word 0x2402000A\n\t.word 0x3C04801B\n\t.word 0x248491C8\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x24040080\n\t.word 0x00002821\n\t.word 0x0C031280\n\t.word 0x24060060\n\t.word 0x3C02801B\n\t.word 0x8C45AE34\n\t.word 0x0C0314B4\n\t.word 0x240402EF\n\t.word 0x2402000A\n\t.L8019EE50:\n\t.word 0x16220009\n\t.word 0x24020025\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x044000CF\n\t.word 0x240402F0\n\t.word 0x3C05801B\n\t.word 0x0C0314B4\n\t.word 0x24A5012C\n\t.word 0x24020025\n\t.L8019EE78:\n\t.word 0x16220009\n\t.word 0x00000000\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x044000C5\n\t.word 0x3C04801B\n\t.word 0x2484012C\n\t.word 0x3C05801B\n\t.word 0x0C03126A\n\t.word 0x24A5AF60\n\t.L8019EEA0:\n\t.word 0x162000B1\n\t.word 0x3C04801A\n\t.word 0x0C06591D\n\t.word 0x2484AA68\n\t.word 0x3C04801A\n\t.word 0x0C065912\n\t.word 0x2484A82C\n\t.word 0x24040001\n\t.word 0x0C065ACB\n\t.word 0x2405005C\n\t.word 0x08067C5A\n\t.word 0x00000000\n\t.L8019EED0:\n\t.word 0x2631FFD6\n\t.word 0x2A220032\n\t.word 0x1040005D\n\t.word 0x24020014\n\t.word 0x16220004\n\t.word 0x24040080\n\t.word 0x00002821\n\t.word 0x0C031280\n\t.word 0x24060060\n\t.L8019EEF4:\n\t.word 0x16200008\n\t.word 0x2402000E\n\t.word 0x240402F3\n\t.word 0x3C02801B\n\t.word 0x8C42AE34\n\t.word 0x3405E000\n\t.word 0x0C0314B4\n\t.word 0x00452821\n\t.word 0x2402000E\n\t.L8019EF18:\n\t.word 0x1622000A\n\t.word 0x2402000F\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x0440009D\n\t.word 0x3C02801B\n\t.word 0x8C42AE34\n\t.word 0x3404E000\n\t.word 0x0C02EC21\n\t.word 0x00442021\n\t.word 0x2402000F\n\t.L8019EF44:\n\t.word 0x16220010\n\t.word 0x2402001E\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C42AF64\n\t.word 0x24639F24\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x10800005\n\t.word 0x3C02801B\n\t.word 0x8C42AE34\n\t.word 0x3405E000\n\t.word 0x0C0314B4\n\t.word 0x00452821\n\t.L8019EF84:\n\t.word 0x2402001E\n\t.L8019EF88:\n\t.word 0x16220013\n\t.word 0x2402002D\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C42AF64\n\t.word 0x24639F24\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x240402F1\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x04400077\n\t.word 0x240402F1\n\t.L8019EFC8:\n\t.word 0x3C05801B\n\t.word 0x0C0314B4\n\t.word 0x24A5012C\n\t.word 0x2402002D\n\t.L8019EFD8:\n\t.word 0x16220009\n\t.word 0x00000000\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x0440006D\n\t.word 0x3C04801B\n\t.word 0x2484012C\n\t.word 0x3C05801B\n\t.word 0x0C03126A\n\t.word 0x24A5AF60\n\t.L8019F000:\n\t.word 0x16200008\n\t.word 0x24020028\n\t.word 0x3C04801A\n\t.word 0x0C06591D\n\t.word 0x2484AD28\n\t.word 0x3C04801A\n\t.word 0x0C065912\n\t.word 0x2484ABE8\n\t.word 0x24020028\n\t.L8019F024:\n\t.word 0x16220004\n\t.word 0x2402000A\n\t.word 0x0C066846\n\t.word 0x00000000\n\t.word 0x2402000A\n\t.L8019F038:\n\t.word 0x1622004B\n\t.word 0x00000000\n\t.word 0x0C02F57F\n\t.word 0x00000000\n\t.word 0x08067C5A\n\t.word 0x00000000\n\t.L8019F050:\n\t.word 0x2631FFCE\n\t.word 0x2A220032\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x1620001D\n\t.word 0x24020026\n\t.word 0x00002821\n\t.word 0x3C10801B\n\t.word 0x3C03801B\n\t.word 0x8E02AF64\n\t.word 0x24639A14\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x24040080\n\t.word 0x00002821\n\t.word 0x0C031280\n\t.word 0x24060060\n\t.word 0x3C02801B\n\t.word 0x8C42AE34\n\t.word 0x3404E000\n\t.word 0x0C02EC21\n\t.word 0x00442021\n\t.word 0x3C03801B\n\t.word 0x8E02AF64\n\t.word 0x24639F14\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x0C065912\n\t.word 0x00000000\n\t.word 0x24020026\n\t.L8019F0D8:\n\t.word 0x16220004\n\t.word 0x24020006\n\t.word 0x0C065B4E\n\t.word 0x00000000\n\t.word 0x24020006\n\t.L8019F0EC:\n\t.word 0x1622000A\n\t.word 0x24020007\n\t.word 0x24040002\n\t.word 0x00802821\n\t.word 0x2406000C\n\t.word 0x0C031B4F\n\t.word 0x240700FF\n\t.word 0x3C04801A\n\t.word 0x0C065912\n\t.word 0x2484E994\n\t.word 0x24020007\n\t.L8019F118:\n\t.word 0x16220013\n\t.word 0x24040001\n\t.word 0x0C065ACB\n\t.word 0x2405002B\n\t.word 0x08067C5A\n\t.word 0x00000000\n\t.L8019F130:\n\t.word 0x2631FFCE\n\t.word 0x2A220004\n\t.word 0x1040000B\n\t.word 0x24020001\n\t.word 0x16220009\n\t.word 0x3C10801B\n\t.word 0x8E04AF5C\n\t.word 0x0C00C212\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E04AF5C\n\t.word 0x0C00C22C\n\t.word 0x00000000\n\t.L8019F168:\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420148\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x00002021\n\t.word 0x0C031B6D\n\t.word 0x00802821\n\t.word 0x08067C69\n\t.word 0x24020002\n\t.L8019F1A0:\n\t.word 0x00001021\n\t.L8019F1A4:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7CC */

__asm__(".globl func_8019F1C0\nfunc_8019F1C0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x3C04801B\n\t.word 0x2484AD84\n\t.word 0xAFBF0018\n\t.word 0x0C02CADA\n\t.word 0xAFB00010\n\t.word 0x3C04801B\n\t.word 0x2484AE24\n\t.word 0x0C02CADA\n\t.word 0x00408021\n\t.word 0x02028025\n\t.word 0x2E100001\n\t.word 0x9623000C\n\t.word 0x00101040\n\t.word 0x24630001\n\t.word 0xA623000C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */
