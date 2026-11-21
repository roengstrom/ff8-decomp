/**
 * @file effect_178.c
 * @brief 10,000 Needles
 */
#include "common.h"

typedef struct {
    u8 pad0[4];
    struct func_801A0000_inner *unk4;
} func_801A0000_arg0;

typedef struct func_801A0000_inner {
    u8 pad0[8];
    u8 *unk8;
} func_801A0000_inner;

extern void *D_801A14B8;
extern s32 D_801A14BC;
extern s32 D_801A14C0;
extern u8 D_801A14C8[];
extern u8 D_801A14D8[];
extern u8 D_801A14E8[];
extern u8 D_801A22F8[];
extern u8 D_801A1028[];
extern u8 D_801A11F8[];
extern u8 D_801C2318[];
extern u8 D_801C3F38[];
extern void func_801A0FBC(void);
extern s32 func_801A0E84(u8 *arg0);
extern void *func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_800C3BE0(void *);
extern void func_800BB084(void *);

u8 *func_801A0000(u8 *arg0) {
    s32 i;
    u8 *q;
    u8 *r;

    D_801A14B8 = arg0;
    D_801A14BC = *(u8 *)((func_801A0000_arg0 *)arg0)->unk4->unk8;
    D_801A14C0 = *arg0;
    func_800B2A00(D_801A14D8, D_801A14C8, 16, 1);
    ((u16 *)func_800B2A84(D_801A14D8, (s32)func_801A0FBC))[6] = 0;
    func_800B2A00(D_801A22F8, D_801A14E8, 36, 100);
    ((u16 *)func_800B2A84(D_801A22F8, (s32)func_801A0E84))[6] = 0;
    i = 299;
    q = (u8 *)&D_801C2318;
    q += 7176;
    do {
        *(u32 *)q = 0;
        i--;
        q -= 24;
    } while (i >= 0);
    i = 299;
    r = (u8 *)&D_801C3F38;
    r += 16744;
    do {
        *(u32 *)r = 0;
        i--;
        r -= 56;
    } while (i >= 0);
    func_800C3BE0(D_801A1028);
    func_800BB084(D_801A11F8);
    return D_801A14D8;
}


extern void *D_801A14B8;
extern s32 D_801A14BC;
extern s32 D_801A14C0;
extern u8 D_801A14C8[];
extern u8 D_801A14D8[];
extern u8 D_801A14E8[];
extern u8 D_801A22F8[];
extern u8 D_801A1028[];
extern u8 D_801A11F8[];
extern u8 D_801C2318[];
extern u8 D_801C3F38[];
extern void func_801A0FBC(void);
extern s32 func_801A0E84(u8 *arg0);
extern void *func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_800C3BE0(void *);
extern void func_800BB084(void *);

u8 *func_801A0000(u8 *arg0) {
    s32 i;
    u8 *q;
    u8 *r;

    D_801A14B8 = arg0;
    D_801A14BC = *(u8 *)((func_801A0000_arg0 *)arg0)->unk4->unk8;
    D_801A14C0 = *arg0;
    func_800B2A00(D_801A14D8, D_801A14C8, 16, 1);
    ((u16 *)func_800B2A84(D_801A14D8, (s32)func_801A0FBC))[6] = 0;
    func_800B2A00(D_801A22F8, D_801A14E8, 36, 100);
    ((u16 *)func_800B2A84(D_801A22F8, (s32)func_801A0E84))[6] = 0;
    i = 299;
    q = (u8 *)&D_801C2318;
    q += 7176;
    do {
        *(u32 *)q = 0;
        i--;
        q -= 24;
    } while (i >= 0);
    i = 299;
    r = (u8 *)&D_801C3F38;
    r += 16744;
    do {
        *(u32 *)r = 0;
        i--;
        r -= 56;
    } while (i >= 0);
    func_800C3BE0(D_801A1028);
    func_800BB084(D_801A11F8);
    return D_801A14D8;
}


extern void *D_801A14B8;
extern s32 D_801A14BC;
extern s32 D_801A14C0;
extern u8 D_801A14C8[];
extern u8 D_801A14D8[];
extern u8 D_801A14E8[];
extern u8 D_801A22F8[];
extern u8 D_801A1028[];
extern u8 D_801A11F8[];
extern u8 D_801C2318[];
extern u8 D_801C3F38[];
extern void func_801A0FBC(void);
extern s32 func_801A0E84(u8 *arg0);
extern void *func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_800C3BE0(void *);
extern void func_800BB084(void *);

u8 *func_801A0000(u8 *arg0) {
    s32 i;
    u8 *q;
    u8 *r;

    D_801A14B8 = arg0;
    D_801A14BC = *(u8 *)((func_801A0000_arg0 *)arg0)->unk4->unk8;
    D_801A14C0 = *arg0;
    func_800B2A00(D_801A14D8, D_801A14C8, 16, 1);
    ((u16 *)func_800B2A84(D_801A14D8, (s32)func_801A0FBC))[6] = 0;
    func_800B2A00(D_801A22F8, D_801A14E8, 36, 100);
    ((u16 *)func_800B2A84(D_801A22F8, (s32)func_801A0E84))[6] = 0;
    i = 299;
    q = (u8 *)&D_801C2318;
    q += 7176;
    do {
        *(u32 *)q = 0;
        i--;
        q -= 24;
    } while (i >= 0);
    i = 299;
    r = (u8 *)&D_801C3F38;
    r += 16744;
    do {
        *(u32 *)r = 0;
        i--;
        r -= 56;
    } while (i >= 0);
    func_800C3BE0(D_801A1028);
    func_800BB084(D_801A11F8);
    return D_801A14D8;
}


extern void *D_801A14B8;
extern s32 D_801A14BC;
extern s32 D_801A14C0;
extern u8 D_801A14C8[];
extern u8 D_801A14D8[];
extern u8 D_801A14E8[];
extern u8 D_801A22F8[];
extern u8 D_801A1028[];
extern u8 D_801A11F8[];
extern u8 D_801C2318[];
extern u8 D_801C3F38[];
extern void func_801A0FBC(void);
extern s32 func_801A0E84(u8 *arg0);
extern void *func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_800C3BE0(void *);
extern void func_800BB084(void *);

u8 *func_801A0000(u8 *arg0) {
    s32 i;
    u8 *q;
    u8 *r;

    D_801A14B8 = arg0;
    D_801A14BC = *(u8 *)((func_801A0000_arg0 *)arg0)->unk4->unk8;
    D_801A14C0 = *arg0;
    func_800B2A00(D_801A14D8, D_801A14C8, 16, 1);
    ((u16 *)func_800B2A84(D_801A14D8, (s32)func_801A0FBC))[6] = 0;
    func_800B2A00(D_801A22F8, D_801A14E8, 36, 100);
    ((u16 *)func_800B2A84(D_801A22F8, (s32)func_801A0E84))[6] = 0;
    i = 299;
    q = (u8 *)&D_801C2318;
    q += 7176;
    do {
        *(u32 *)q = 0;
        i--;
        q -= 24;
    } while (i >= 0);
    i = 299;
    r = (u8 *)&D_801C3F38;
    r += 16744;
    do {
        *(u32 *)r = 0;
        i--;
        r -= 56;
    } while (i >= 0);
    func_800C3BE0(D_801A1028);
    func_800BB084(D_801A11F8);
    return D_801A14D8;
}


extern void *D_801A14B8;
extern s32 D_801A14BC;
extern s32 D_801A14C0;
extern u8 D_801A14C8[];
extern u8 D_801A14D8[];
extern u8 D_801A14E8[];
extern u8 D_801A22F8[];
extern u8 D_801A1028[];
extern u8 D_801A11F8[];
extern u8 D_801C2318[];
extern u8 D_801C3F38[];
extern void func_801A0FBC(void);
extern s32 func_801A0E84(u8 *arg0);
extern void *func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_800C3BE0(void *);
extern void func_800BB084(void *);

u8 *func_801A0000(u8 *arg0) {
    s32 i;
    u8 *q;
    u8 *r;

    D_801A14B8 = arg0;
    D_801A14BC = *(u8 *)((func_801A0000_arg0 *)arg0)->unk4->unk8;
    D_801A14C0 = *arg0;
    func_800B2A00(D_801A14D8, D_801A14C8, 16, 1);
    ((u16 *)func_800B2A84(D_801A14D8, (s32)func_801A0FBC))[6] = 0;
    func_800B2A00(D_801A22F8, D_801A14E8, 36, 100);
    ((u16 *)func_800B2A84(D_801A22F8, (s32)func_801A0E84))[6] = 0;
    i = 299;
    q = (u8 *)&D_801C2318;
    q += 7176;
    do {
        *(u32 *)q = 0;
        i--;
        q -= 24;
    } while (i >= 0);
    i = 299;
    r = (u8 *)&D_801C3F38;
    r += 16744;
    do {
        *(u32 *)r = 0;
        i--;
        r -= 56;
    } while (i >= 0);
    func_800C3BE0(D_801A1028);
    func_800BB084(D_801A11F8);
    return D_801A14D8;
}


extern void *D_801A14B8;
extern s32 D_801A14BC;
extern s32 D_801A14C0;
extern u8 D_801A14C8[];
extern u8 D_801A14D8[];
extern u8 D_801A14E8[];
extern u8 D_801A22F8[];
extern u8 D_801A1028[];
extern u8 D_801A11F8[];
extern u8 D_801C2318[];
extern u8 D_801C3F38[];
extern void func_801A0FBC(void);
extern s32 func_801A0E84(u8 *arg0);
extern void *func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_800C3BE0(void *);
extern void func_800BB084(void *);

u8 *func_801A0000(u8 *arg0) {
    s32 i;
    u8 *q;
    u8 *r;

    D_801A14B8 = arg0;
    D_801A14BC = *(u8 *)((func_801A0000_arg0 *)arg0)->unk4->unk8;
    D_801A14C0 = *arg0;
    func_800B2A00(D_801A14D8, D_801A14C8, 16, 1);
    ((u16 *)func_800B2A84(D_801A14D8, (s32)func_801A0FBC))[6] = 0;
    func_800B2A00(D_801A22F8, D_801A14E8, 36, 100);
    ((u16 *)func_800B2A84(D_801A22F8, (s32)func_801A0E84))[6] = 0;
    i = 299;
    q = (u8 *)&D_801C2318;
    q += 7176;
    do {
        *(u32 *)q = 0;
        i--;
        q -= 24;
    } while (i >= 0);
    i = 299;
    r = (u8 *)&D_801C3F38;
    r += 16744;
    do {
        *(u32 *)r = 0;
        i--;
        r -= 56;
    } while (i >= 0);
    func_800C3BE0(D_801A1028);
    func_800BB084(D_801A11F8);
    return D_801A14D8;
}

__asm__(".globl func_801A0114\nfunc_801A0114:\n\t.word 0x00805021\n\t.word 0x254F008C\n\t.word 0x254B006C\n\t.word 0x00007021\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C18FF00\n\t.word 0x2549009C\n\t.word 0x24E80014\n\t.L801A0138:\n\t.word 0x9524FFF4\n\t.word 0x9523FFF6\n\t.word 0x9522FFF8\n\t.word 0x00042080\n\t.word 0x01642021\n\t.word 0x00031880\n\t.word 0x01631821\n\t.word 0x00021080\n\t.word 0x01621021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA102FFEF\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD02FFF0\n\t.word 0x2542000C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D42000C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400052\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0xE9580000\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0x1840004A\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9502FFF4\n\t.word 0x9503FFFC\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A0214:\n\t.word 0x95020004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A022C:\n\t.word 0x9502FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A0244:\n\t.word 0x9502FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A025C:\n\t.word 0x95020006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L801A0278:\n\t.word 0x24020007\n\t.word 0x1062001F\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x1062001C\n\t.word 0x25420008\n\t.word 0xE8470000\n\t.word 0x8D22FFFC\n\t.word 0x00000000\n\t.word 0xAD02FFF8\n\t.word 0x8D220000\n\t.word 0x00ED2024\n\t.word 0xAD020000\n\t.word 0x8D420008\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420000\n\t.word 0x00781824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430008\n\t.word 0x2508001C\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00651821\n\t.word 0x8C620000\n\t.word 0x24E7001C\n\t.word 0x00581024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A02FC:\n\t.word 0x25CE0001\n\t.word 0x25290014\n\t.word 0x29C20004\n\t.word 0x1440FF8B\n\t.word 0x25EF0014\n\t.word 0x03E00008\n\t.word 0x00E01021"); /* 0x204 */

__asm__(".globl func_801A0318\nfunc_801A0318:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB30024\n\t.word 0x00C09821\n\t.word 0xAFB00018\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x02002021\n\t.word 0x3C02801A\n\t.word 0xAFB1001C\n\t.word 0x24511498\n\t.word 0xAFBF0028\n\t.word 0xA6250010\n\t.word 0xA6250008\n\t.word 0x0C0101A9\n\t.word 0xA4451498\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x27A20010\n\t.word 0xE84E0000\n\t.word 0x02202021\n\t.word 0x3C038010\n\t.word 0x87A20010\n\t.word 0x8463A500\n\t.word 0x2442FF60\n\t.word 0xAE220014\n\t.word 0x87A20012\n\t.word 0x00731821\n\t.word 0xAE23001C\n\t.word 0x2442FF94\n\t.word 0x0C0101A9\n\t.word 0xAE220018\n\t.word 0x02201021\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

__asm__(".globl func_801A03D4\nfunc_801A03D4:\n\t.word 0x27BDFFC8\n\t.word 0xAFA40038\n\t.word 0x24040050\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x00409021\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x2403F000\n\t.word 0xAE400020\n\t.word 0xAE400024\n\t.word 0x30420201\n\t.word 0x1440014A\n\t.word 0xAE430028\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x9502000C\n\t.word 0x00000000\n\t.word 0x2C420028\n\t.word 0x10400143\n\t.word 0x00009821\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0040F021\n\t.word 0x3C1551EB\n\t.word 0x3C03801A\n\t.word 0x8C6214C0\n\t.word 0x36B5851F\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x3C02801A\n\t.word 0x007E1821\n\t.word 0x8C4414BC\n\t.word 0x8C630064\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x005E1021\n\t.word 0x8C420064\n\t.word 0x8C630000\n\t.word 0x8C420000\n\t.word 0x90770000\n\t.word 0x90560000\n\t.L801A04B8:\n\t.word 0x00008021\n\t.word 0x3C03801C\n\t.word 0x24633F38\n\t.L801A04C4:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A02012C\n\t.word 0x26100001\n\t.word 0x2A02012C\n\t.word 0x1440FFF9\n\t.word 0x24630038\n\t.word 0x2A02012C\n\t.L801A04E8:\n\t.word 0x1040011A\n\t.word 0x001010C0\n\t.word 0x00501023\n\t.word 0x000288C0\n\t.word 0x3C08801C\n\t.word 0x25083F38\n\t.word 0x0228A021\n\t.word 0x24020001\n\t.word 0x0C011F3D\n\t.word 0xAE820000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021083\n\t.word 0x24620003\n\t.word 0x00021083\n\t.L801A0524:\n\t.word 0x00021080\n\t.word 0x00621023\n\t.word 0x24500004\n\t.word 0x0C011F3D\n\t.word 0xA6900004\n\t.word 0x00403821\n\t.word 0x3C02801A\n\t.word 0x8C4314C0\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x005E2021\n\t.word 0x00F7001A\n\t.word 0x16E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A0570:\n\t.word 0x2401FFFF\n\t.word 0x16E10004\n\t.word 0x3C018000\n\t.word 0x14E10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A0588:\n\t.word 0x00002810\n\t.word 0x04E10002\n\t.word 0x00E03021\n\t.word 0x24E60FFF\n\t.L801A0598:\n\t.word 0x00063303\n\t.word 0x00063300\n\t.word 0x00E63023\n\t.word 0x0C02CE58\n\t.word 0x02403821\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00550018\n\t.word 0x96450000\n\t.word 0x00021FC3\n\t.word 0x24A5FF9C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6450000\n\t.word 0x00550018\n\t.word 0x96450002\n\t.word 0x00021FC3\n\t.word 0x24A5FF9C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6450002\n\t.word 0x00550018\n\t.word 0x96450004\n\t.word 0x00021FC3\n\t.word 0x24A5FF9C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6450004\n\t.word 0x00403821\n\t.word 0x3C02801A\n\t.word 0x8C4314BC\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x005E2021\n\t.word 0x00F6001A\n\t.word 0x16C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A06AC:\n\t.word 0x2401FFFF\n\t.word 0x16C10004\n\t.word 0x3C018000\n\t.word 0x14E10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A06C4:\n\t.word 0x00002810\n\t.word 0x04E10002\n\t.word 0x00E03021\n\t.word 0x24E60FFF\n\t.L801A06D4:\n\t.word 0x00063303\n\t.word 0x00063300\n\t.word 0x00E63023\n\t.word 0x0C02CE58\n\t.word 0x26470008\n\t.word 0x0C011F3D\n\t.word 0x26730001\n\t.word 0x00550018\n\t.word 0x96450008\n\t.word 0x00021FC3\n\t.word 0x24A5FF9C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6450008\n\t.word 0x00550018\n\t.word 0x9645000A\n\t.word 0x00021FC3\n\t.word 0x24A5FF9C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA645000A\n\t.word 0x86430008\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x00641823\n\t.word 0xAE430030\n\t.word 0x00603021\n\t.word 0x00D0001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A0798:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14C10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A07B0:\n\t.word 0x00003012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00550018\n\t.word 0x9645000C\n\t.word 0x00000000\n\t.word 0x24A5FF9C\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x8642000A\n\t.word 0x86440002\n\t.word 0xA645000C\n\t.word 0x8643000C\n\t.word 0x86450004\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xAE420034\n\t.word 0xAE430038\n\t.word 0xA6860010\n\t.word 0x8E420034\n\t.word 0x00000000\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A0838:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A0850:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA6820012\n\t.word 0x8E420038\n\t.word 0x00000000\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A0874:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A088C:\n\t.word 0x00001012\n\t.word 0x26500030\n\t.word 0x02002021\n\t.word 0x02002821\n\t.word 0x0C00FD75\n\t.word 0xA6820014\n\t.word 0x26440020\n\t.word 0x02002821\n\t.word 0x26500040\n\t.word 0x0C031BAB\n\t.word 0x02003021\n\t.word 0x00402021\n\t.word 0x3C08801C\n\t.word 0x25083F50\n\t.word 0x02288821\n\t.word 0x02202821\n\t.word 0x0C031BE2\n\t.word 0x02003021\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x02202021\n\t.word 0x26450010\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00083203\n\t.word 0x00C33023\n\t.word 0x00061840\n\t.word 0x00661821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420480\n\t.word 0xAE420018\n\t.word 0xAE420014\n\t.word 0x0C010159\n\t.word 0xAE420010\n\t.word 0x86420000\n\t.word 0x00000000\n\t.word 0xAE82002C\n\t.word 0x86420002\n\t.word 0x00000000\n\t.word 0xAE820030\n\t.word 0x86420004\n\t.word 0x00000000\n\t.word 0xAE820034\n\t.word 0x2A620019\n\t.word 0x1440FEDA\n\t.word 0x00000000\n\t.L801A0954:\n\t.word 0x0C02CDAE\n\t.word 0x24040050\n\t.word 0x0C02CDA6\n\t.word 0x240400DC\n\t.word 0x00009821\n\t.word 0x3C03801A\n\t.word 0x24631408\n\t.word 0x0040A021\n\t.word 0x02802021\n\t.L801A0978:\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0x26730001\n\t.word 0xAC82006C\n\t.word 0x2A620008\n\t.word 0x1440FFFA\n\t.word 0x24840004\n\t.word 0x00009821\n\t.word 0x3C02801A\n\t.word 0x24441428\n\t.word 0x02801821\n\t.L801A09A4:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x26730001\n\t.word 0xAC62008C\n\t.word 0x2A620014\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x0000B821\n\t.word 0x3C02800F\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE83002C\n\t.word 0xAE840030\n\t.word 0xAE850034\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE830038\n\t.word 0xAE84003C\n\t.word 0xAE850040\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE830044\n\t.word 0xAE840048\n\t.word 0x02E09821\n\t.word 0x2696002C\n\t.word 0x2695004C\n\t.word 0x3C1E801C\n\t.word 0x3C02801C\n\t.word 0x24423F38\n\t.word 0x00408821\n\t.word 0x26320018\n\t.L801A0A2C:\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x104000A1\n\t.word 0x00000000\n\t.word 0x8ECC0000\n\t.word 0x8ECD0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8ECC0008\n\t.word 0x8ECD000C\n\t.word 0x8ECE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x964C0000\n\t.word 0x964D0006\n\t.word 0x964E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA6AC0000\n\t.word 0xA6AD0006\n\t.word 0xA6AE000C\n\t.word 0x26420002\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x2682004E\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26420004\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26820050\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x8ECC0014\n\t.word 0x8ECD0018\n\t.word 0x48CC2800\n\t.word 0x8ECE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26420014\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26820060\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8EAC0008\n\t.word 0x8EAD000C\n\t.word 0x8EAE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8EAC0014\n\t.word 0x8EAD0018\n\t.word 0x48CC2800\n\t.word 0x8EAE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02802021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8FC72308\n\t.word 0x0C068045\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600035\n\t.word 0xAFC22308\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6220004\n\t.word 0x00021400\n\t.word 0x0440000F\n\t.word 0x00008021\n\t.word 0x26F70001\n\t.word 0x86230010\n\t.word 0x8E22002C\n\t.word 0x86240012\n\t.word 0x86250014\n\t.word 0x00431021\n\t.word 0xAE22002C\n\t.word 0x8E220030\n\t.word 0x8E230034\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAE220030\n\t.word 0x08068330\n\t.word 0xAE230034\n\t.L801A0C44:\n\t.word 0xAE200000\n\t.word 0x3C02801C\n\t.word 0x24442318\n\t.word 0x00801821\n\t.L801A0C54:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A02012C\n\t.word 0x26100001\n\t.word 0x2A02012C\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A02012C\n\t.L801A0C78:\n\t.word 0x10400011\n\t.word 0x00101840\n\t.word 0x00701821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x24020001\n\t.word 0xAC620000\n\t.word 0x24020006\n\t.word 0xA4620004\n\t.word 0x9622002C\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x96220030\n\t.word 0x00000000\n\t.word 0xA462000A\n\t.word 0x96220034\n\t.word 0x00000000\n\t.word 0xA462000C\n\t.L801A0CC0:\n\t.word 0x26310038\n\t.word 0x26730001\n\t.word 0x2A62012C\n\t.word 0x1440FF57\n\t.word 0x26520038\n\t.word 0x0C02CDAE\n\t.word 0x240400DC\n\t.word 0x0C02CDA6\n\t.word 0x24040028\n\t.word 0x00009821\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x3C02801A\n\t.word 0x244312E0\n\t.L801A0CF8:\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0x26730001\n\t.word 0xAC820000\n\t.word 0x2A62000A\n\t.word 0x1440FFFA\n\t.word 0x24840004\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x0000B021\n\t.word 0x02C09821\n\t.word 0x3C03801A\n\t.word 0x247E147C\n\t.word 0x3C15801C\n\t.word 0x3C03801C\n\t.word 0x24632318\n\t.word 0x00608821\n\t.word 0x26340008\n\t.word 0x00409021\n\t.word 0xAE500000\n\t.word 0xA6400024\n\t.L801A0D4C:\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400027\n\t.word 0x02802021\n\t.word 0x24050100\n\t.word 0x86300004\n\t.word 0x00003021\n\t.word 0x0C0680C6\n\t.word 0xA6400004\n\t.word 0x8C440018\n\t.word 0x00101880\n\t.word 0x007E1821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00832021\n\t.word 0xAC440018\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EA72308\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600008\n\t.word 0xAEA22308\n\t.word 0x2610FFFF\n\t.word 0x1A000004\n\t.word 0x00000000\n\t.word 0xA6300004\n\t.word 0x0806837E\n\t.word 0x26D60001\n\t.L801A0DF4:\n\t.word 0xAE200000\n\t.L801A0DF8:\n\t.word 0x26310018\n\t.word 0x26730001\n\t.word 0x2A62012C\n\t.word 0x1440FFD1\n\t.word 0x26940018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040028\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x02F61025\n\t.word 0x8FA80038\n\t.word 0x2C420001\n\t.word 0x9503000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA503000C\n\t.L801A0E50:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAB0 */

extern s32 D_800EEC5C;
extern u8 D_800EF2D0[];
extern u8 D_801A1308[];
extern void *D_801A14B8;
extern s32 D_801A14BC;
extern u8 D_801A22F8[];
typedef struct { u32 a, b; } __attribute__((packed)) func_801A0E84_unaligned8;
extern s32 func_801A03D4;

void func_800B3960(void *, s32, s32, void *);
void *func_800B2A84(void *, s32);
void func_800BFE1C(void *);
void func_800C4764(void *, s32, s32);

s32 func_801A0E84(u8 *arg0) {
    s32 color;
    s32 next;
    s32 shifted;
    u16 *task;

    if (D_800EEC5C & 0x201) {
        return 0;
    }
    if (*(s16 *)(arg0 + 0xC) == 0) {
        func_800B3960(&D_800EF2D0[D_801A14BC * 0x9C], 0xF0, 0x1000, arg0 + 0x10);
    }
    if (*(s16 *)(arg0 + 0xC) == 0x24) {
        task = func_800B2A84(&D_801A22F8, (s32)&func_801A03D4);
        task[6] = 0;
        *(func_801A0E84_unaligned8 *)(task + 8) = *(func_801A0E84_unaligned8 *)(arg0 + 0x10);
    }
    if (*(s16 *)(arg0 + 0xC) == 0x55) {
        color = (s32)*(void **)((u8 *)*(void **)((u8 *)D_801A14B8 + 4) + 8);
        func_800BFE1C((void *)color);
    }
    if (*(s16 *)(arg0 + 0xC) == 0x24) {
        func_800C4764(&D_801A1308, 0, 0x80);
    }
    next = *(u16 *)(arg0 + 0xC) + 1;
    *(u16 *)(arg0 + 0xC) = next;
    color = 0x5A0000;
    shifted = next << 0x10;
    return (color < shifted) * 2;
}

__asm__(".globl func_801A0FBC\nfunc_801A0FBC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0x24432308\n\t.word 0xAFBF0014\n\t.word 0x9602000C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x3C020001\n\t.word 0x00621821\n\t.L801A0FEC:\n\t.word 0x3C02801C\n\t.word 0x3C04801A\n\t.word 0x248422F8\n\t.word 0x0C02CADA\n\t.word 0xAC432308\n\t.word 0x2C420001\n\t.word 0x9603000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA603000C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */
