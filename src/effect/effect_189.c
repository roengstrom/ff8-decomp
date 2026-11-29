/**
 * @file effect_189.c
 * @brief Wall
 */
#include "common.h"
#include "psxsdk/libgte.h"
#include "effect/lib/emit_texquad.h"
#include "psxsdk/inline_c.h"

typedef struct {
    u8 pad0[4];
    struct func_801A0000_inner *unk4;
} func_801A0000_arg0;

typedef struct func_801A0000_inner {
    u8 pad0[8];
    u8 *unk8;
} func_801A0000_inner;

extern u8 *D_801B79B8;
extern s32 D_801B79BC;
extern s32 D_801B79C0;
extern u8 D_801B79C8[];
extern u8 D_801B79E8[];
extern u8 D_801B79F8[];
extern u8 D_801B8808[];
extern u8 D_801A563C[];
extern u8 D_801A5714[];
extern u8 D_801D4828[];
extern u8 D_801D5638[];
extern void func_801A5588(void);
extern void func_801A512C(void);
void func_800B2A00(void *, void *, s32, s32);
void *func_800B2A84(void *, s32);
void func_800C3BE0(u8 *);
u8 *func_800BB084(u8 *);

u8 *func_801A0000(u8 *arg0) {
    s32 i;
    u8 *q;
    u8 *r;

    D_801B79B8 = arg0;
    D_801B79BC = *(u8 *)((func_801A0000_arg0 *)arg0)->unk4->unk8;
    D_801B79C0 = *arg0;
    func_800B2A00(D_801B79E8, D_801B79C8, 16, 2);
    ((u16 *)func_800B2A84(D_801B79E8, (s32)func_801A5588))[6] = 0;
    func_800B2A00(D_801B8808, D_801B79F8, 36, 100);
    ((u16 *)func_800B2A84(D_801B8808, (s32)func_801A512C))[6] = 0;
    i = 149;
    q = (u8 *)&D_801D4828;
    q += 3576;
    do {
        *(u32 *)q = 0;
        i--;
        q -= 24;
    } while (i >= 0);
    i = 99;
    r = (u8 *)&D_801D5638;
    r += 2376;
    do {
        *(u32 *)r = 0;
        i--;
        r -= 24;
    } while (i >= 0);
    func_800C3BE0(D_801A563C);
    func_800BB084(D_801A5714);
    return D_801B79E8;
}

void func_801A0114(u16 *a, u16 *b, u16 *out) {
    out[0] = a[1] * b[2] - b[1] * a[2];
    out[1] = b[0] * a[2] - a[0] * b[2];
    out[2] = a[0] * b[1] - b[0] * a[1];
}

void func_801A01A8(s16 *arg0, s16 *arg1, s16 *arg2, s16 *arg3) {
    s16 a[3];
    s16 b[3];

    a[0] = arg1[0] - arg0[0];
    a[1] = arg1[1] - arg0[1];
    a[2] = arg1[2] - arg0[2];
    b[0] = arg2[0] - arg0[0];
    b[1] = arg2[1] - arg0[1];
    b[2] = arg2[2] - arg0[2];
    func_801A0114((u16 *)a, (u16 *)b, (u16 *)arg3);
    VectorNormalSS((SVECTOR *)arg3, (SVECTOR *)arg3);
    arg3[3] = (s16) -((s32) ((arg3[0] * (s16) arg0[0]) + (arg3[1] * (s16) arg0[1]) + (arg3[2] * (s16) arg0[2])) >> 0xC);
}

void func_801A02AC(s16 *a, s16 *b) {
    b[3] = (s16) -((b[0] * a[0] + b[1] * a[1] + b[2] * a[2]) >> 12);
}

__asm__(".globl func_801A0300\nfunc_801A0300:\n\t.word 0x27BDFFF8\n\t.word 0x00806021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x86020000\n\t.word 0x85990000\n\t.word 0x84C40000\n\t.word 0x00592823\n\t.word 0x00850018\n\t.word 0x858E0002\n\t.word 0x86020002\n\t.word 0x00007812\n\t.word 0x84CD0002\n\t.word 0x004E4823\n\t.word 0x01A90018\n\t.word 0x858B0004\n\t.word 0x86020004\n\t.word 0x00004012\n\t.word 0x84CA0004\n\t.word 0x004BC023\n\t.word 0x01580018\n\t.word 0x01E81021\n\t.word 0x958F0000\n\t.word 0x00001812\n\t.word 0x00431021\n\t.word 0x00021B03\n\t.word 0x14600002\n\t.word 0x00990018\n\t.word 0x24030001\n\t.L801A0378:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01AE0018\n\t.word 0x00006812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x014B0018\n\t.word 0x004D2021\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0x00021300\n\t.word 0x00004012\n\t.word 0x00882021\n\t.word 0x00822021\n\t.word 0x00042023\n\t.word 0x0083001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A03C8:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A03E0:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00850018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00890018\n\t.word 0x00002812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00980018\n\t.word 0x00021303\n\t.word 0x01E21021\n\t.word 0xA4E20000\n\t.word 0x95820002\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xA4E20002\n\t.word 0x95820004\n\t.word 0x00003012\n\t.word 0x00061B03\n\t.word 0x00431021\n\t.word 0xA4E20004\n\t.word 0x91830006\n\t.word 0x92020006\n\t.word 0x00000000\n\t.word 0x00432823\n\t.word 0x00850018\n\t.word 0x00001012\n\t.word 0x00022B03\n\t.word 0x00652821\n\t.word 0xA4E50006\n\t.word 0x85830006\n\t.word 0x86020006\n\t.word 0x3063FF00\n\t.word 0x3042FF00\n\t.word 0x00434823\n\t.word 0x00890018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x00621021\n\t.word 0x2403FF00\n\t.word 0x00431024\n\t.word 0x00A22825\n\t.word 0xA4E50006\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

DEFINE_TEXQUAD_EMIT(func_801A04AC);

void func_801A05EC(u8 *arg0, SVECTOR *v0, SVECTOR *v1, SVECTOR *v2) {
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

void func_801A0700(u8 *arg0) {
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

__asm__("\t.section .text\n\t.globl func_801A07F0\n\tfunc_801A07F0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0x8E020090\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x26040058\n\t.word 0x26050068\n\t.word 0x260600B8\n\t.word 0x0C0680C0\n\t.word 0x26070088\n\t.L801A0820:\n\t.word 0x8E0200A0\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x26040068\n\t.word 0x26050078\n\t.word 0x260600B8\n\t.word 0x0C0680C0\n\t.word 0x26070098\n\t.L801A0840:\n\t.word 0x8E0200B0\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x26040078\n\t.word 0x26050058\n\t.word 0x260600B8\n\t.word 0x0C0680C0\n\t.word 0x260700A8\n\t.L801A0860:\n\t.word 0x8E02002C\n\t.word 0x00000000\n\t.word 0x000220C0\n\t.word 0x2443FFFF\n\t.word 0x2C620006\n\t.word 0x1040002C\n\t.word 0x3C02801A\n\t.word 0x24425624\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A0898:\n\t.word 0x00041080\n\t.word 0x02021821\n\t.word 0x8C6200D4\n\t.word 0x00000000\n\t.word 0x8C42000C\n\t.word 0x00000000\n\t.word 0x1C40000E\n\t.word 0x00000000\n\t.word 0x8C6500D8\n\t.word 0x8C6600DC\n\t.word 0x8C6700E0\n\t.word 0x0806823E\n\t.word 0x00000000\n\t.L801A08CC:\n\t.word 0x00041080\n\t.word 0x02021821\n\t.word 0x8C6200D4\n\t.word 0x00000000\n\t.word 0x8C42000C\n\t.word 0x00000000\n\t.word 0x18400008\n\t.word 0x00000000\n\t.L801A08EC:\n\t.word 0x8C6500C8\n\t.word 0x8C6600CC\n\t.word 0x8C6700D0\n\t.L801A08F8:\n\t.word 0x0C06817B\n\t.word 0x02002021\n\t.word 0x0806824A\n\t.word 0x00000000\n\t.L801A0908:\n\t.word 0x8C6200E4\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8C6500D8\n\t.word 0x8C6600DC\n\t.word 0x8C6700E0\n\t.word 0x0C06812B\n\t.word 0x02002021\n\t.L801A0928:\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x170 + table */
extern char L801A0898__t189_0[] __asm__(".L801A0898");
extern char L801A08CC__t189_0[] __asm__(".L801A08CC");
void *const jtbl_801A5624__tbl[] __asm__("jtbl_801A5624") __attribute__((aligned(8))) = {
    &L801A0898__t189_0, &L801A0898__t189_0, &L801A08CC__t189_0, &L801A0898__t189_0, &L801A08CC__t189_0, &L801A08CC__t189_0,
};
__asm__(".section .text");

#define COPY_V(state, entry, off, s0, s1, s2, s3)                       \
    __asm__ volatile(                                                    \
        "lhu   $v0, " #off "(%1)\n"                                      \
        "lw    $v1, 0x20(%0)\n"                                          \
        "sll   $v0, $v0, 2\n"                                            \
        "addu  $v0, $v0, $v1\n"                                          \
        "lwl   $v1, 3($v0)\n"                                            \
        "lwr   $v1, 0($v0)\n"                                            \
        "lwl   $a0, 7($v0)\n"                                            \
        "lwr   $a0, 4($v0)\n"                                            \
        "swl   $v1, " #s0 "(%0)\n"                                       \
        "swr   $v1, " #s1 "(%0)\n"                                       \
        "swl   $a0, " #s2 "(%0)\n"                                       \
        "swr   $a0, " #s3 "(%0)"                                         \
        : : "r"(state), "r"(entry) : "v0", "v1", "a0", "memory")


extern void h1_801a093c(u8 *) __asm__("func_801A07F0");
extern void h2_801a093c(u8 *, SVECTOR *, SVECTOR *, SVECTOR *) __asm__("func_801A05EC");
void func_801A093C__impl(u8 *arg0) __asm__("func_801A093C");

void func_801A093C__impl(u8 *arg0) {
    register u8 *state asm("s0") = arg0;
    register u8 *entry asm("s1");
    register u8 *cur asm("s2");
    register s32 i asm("s3") = 0;
    register s32 count asm("s4");
    register u8 *base asm("v1");
    register u8 *tmp asm("v0");
    s32 flags;

    base = *(u8 **)(state + 0x28);
    tmp = base + 4;
    REGALLOC_BARRIER(tmp);
    count = *(s32 *)base;
    cur = tmp;
    *(u8 **)(state + 0x28) = cur;
    if (count > 0) {
        entry = base + 0xC;
        REGALLOC_BARRIER(base);
        for (;;) {
            COPY_V(state, entry, -4, 0x5b, 0x58, 0x5f, 0x5c);
            COPY_V(state, entry, -2, 0x6b, 0x68, 0x6f, 0x6c);
            COPY_V(state, entry, 0, 0x7b, 0x78, 0x7f, 0x7c);
            {
                register u8 *v0p asm("a0") = state + 0x58;
                register u8 *v1p asm("v1") = state + 0x68;
                register u8 *v2p asm("v0") = state + 0x78;
                gte_ldv3(v0p, v1p, v2p);
            }
            gte_rtpt();
            *(u32 *)(state + 0x30) = *(u32 *)cur & 0x02FFFFFF;
            *(u32 *)(state + 0x34) = *(u32 *)(entry + 4);
            *(u32 *)(state + 0x38) = *(u32 *)(entry + 8);
            *(u16 *)(state + 0x5E) = *(u16 *)(state + 0x34);
            *(u16 *)(state + 0x6E) = *(u16 *)(state + 0x38);
            *(u16 *)(state + 0x7E) = *(u16 *)(entry + 2);
            gte_stflg((u32 *)(state + 0x54));
            {
                register s32 fl asm("v0") = *(s32 *)(state + 0x54);
                REGALLOC_BARRIER(fl);
                if (!(fl & 0x60000)) {
                    gte_mvmva(1, 1, 0, 1, 0);
                    __asm__ volatile("addiu $v0, %0, 0x94\n\t"
                                     "sw $zero, 0x90(%0)\n\t"
                                     "swc2 $9, 0($v0)" : : "r"(state) : "v0", "memory");
                    gte_mvmva(1, 1, 1, 1, 0);
                    __asm__ volatile("addiu $v0, %0, 0xA4\n\t"
                                     "sw $zero, 0xA0(%0)\n\t"
                                     "swc2 $9, 0($v0)" : : "r"(state) : "v0", "memory");
                    gte_mvmva(1, 1, 2, 1, 0);
                    __asm__ volatile("addiu $v0, %0, 0xB4\n\t"
                                     "sw $zero, 0xB0(%0)\n\t"
                                     "swc2 $9, 0($v0)" : : "r"(state) : "v0", "memory");
                    flags = *(u32 *)(state + 0x94);
                    if ((flags != 0) && ((flags ^ (s32)*(u32 *)(state + 0xA4)) < 0)) {
                        *(u32 *)(state + 0x90) = 1;
                    }
                    flags = *(u32 *)(state + 0xA4);
                    if ((flags != 0) && ((flags ^ (s32)*(u32 *)(state + 0xB4)) < 0)) {
                        *(u32 *)(state + 0xA0) = 2;
                    }
                    flags = *(u32 *)(state + 0xB4);
                    if ((flags != 0) && ((flags ^ (s32)*(u32 *)(state + 0x94)) < 0)) {
                        *(u32 *)(state + 0xB0) = 4;
                    }
                    {
                        register s32 combined asm("v0") =
                            (s32)(*(u32 *)(state + 0x90) | *(u32 *)(state + 0xA0) | *(u32 *)(state + 0xB0));
                        *(u32 *)(state + 0x2C) = combined;
                        if (combined != 0) {
                            h1_801a093c(state);
                            i++;
                            goto loop_tail;
                        }
                    }
                    if ((s32)(*(u32 *)(state + 0x94) | *(u32 *)(state + 0xA4) | *(u32 *)(state + 0xB4)) > 0) {
                        h2_801a093c(state, (SVECTOR *)(state + 0x58), (SVECTOR *)(state + 0x68), (SVECTOR *)(state + 0x78));
                    }
                }
            }
            i++;
        loop_tail:
            entry += 0x14;
            {
                s32 more = i < count;
                cur += 0x14;
                if (!more) break;
            }
        }
    }
    *(u8 **)(state + 0x28) = cur;
}

extern void h1_801a0bfc(u8 *) __asm__("func_801A07F0");
extern void h2_801a0bfc(u8 *, SVECTOR *, SVECTOR *, SVECTOR *) __asm__("func_801A05EC");

void func_801A0BFC__impl(u8 *arg0) __asm__("func_801A0BFC");

void func_801A0BFC__impl(u8 *arg0) {
    register u8 *state asm("s0") = arg0;
    register u8 *entry asm("s1");
    register u8 *cur asm("s3");
    register s32 i asm("s4") = 0;
    register s32 count asm("s7");
    register u8 *base asm("v1");
    register u8 *tmp asm("v0");
    s32 flags;
    register u8 *v0p asm("s6");
    register u8 *v1p asm("s5");
    register u8 *v2p asm("v0");
    register s32 shade asm("s2");

    base = *(u8 **)(state + 0x28);
    tmp = base + 4;
    REGALLOC_BARRIER(tmp);
    count = *(s32 *)base;
    cur = tmp;
    *(u8 **)(state + 0x28) = cur;
    if (count > 0) {
        v0p = state + 0x58;
        v1p = state + 0x68;
        entry = base + 0xC;
        REGALLOC_BARRIER(base);
        for (;;) {
            COPY_V(state, entry, -4, 0x5b, 0x58, 0x5f, 0x5c);
            COPY_V(state, entry, -2, 0x6b, 0x68, 0x6f, 0x6c);
            COPY_V(state, entry, 0, 0x7b, 0x78, 0x7f, 0x7c);
            v2p = state + 0x78;
            gte_ldv3(v0p, v1p, v2p);
            gte_rtpt();
            *(u32 *)(state + 0x30) = *(u32 *)cur & 0x02FFFFFF;
            *(u32 *)(state + 0x34) = *(u32 *)(entry + 4);
            *(u32 *)(state + 0x38) = *(u32 *)(entry + 8);
            *(u16 *)(state + 0x5E) = *(u16 *)(state + 0x34);
            *(u16 *)(state + 0x6E) = *(u16 *)(state + 0x38);
            shade = *(s32 *)(entry + 0xC);
            *(u16 *)(state + 0x7E) = (u16)shade;
            gte_stflg((u32 *)(state + 0x54));
            {
                register s32 fl asm("v0") = *(s32 *)(state + 0x54);
                REGALLOC_BARRIER(fl);
                if (!(fl & 0x60000)) {
                    gte_mvmva(1, 1, 0, 1, 0);
                    __asm__ volatile("addiu $v0, %0, 0x94\n\t"
                                     "sw $zero, 0x90(%0)\n\t"
                                     "swc2 $9, 0($v0)" : : "r"(state) : "v0", "memory");
                    gte_mvmva(1, 1, 1, 1, 0);
                    __asm__ volatile("addiu $v0, %0, 0xA4\n\t"
                                     "sw $zero, 0xA0(%0)\n\t"
                                     "swc2 $9, 0($v0)" : : "r"(state) : "v0", "memory");
                    gte_mvmva(1, 1, 2, 1, 0);
                    __asm__ volatile("addiu $v0, %0, 0xB4\n\t"
                                     "sw $zero, 0xB0(%0)\n\t"
                                     "swc2 $9, 0($v0)" : : "r"(state) : "v0", "memory");
                    flags = *(u32 *)(state + 0x94);
                    if ((flags != 0) && ((flags ^ (s32)*(u32 *)(state + 0xA4)) < 0)) {
                        *(u32 *)(state + 0x90) = 1;
                    }
                    flags = *(u32 *)(state + 0xA4);
                    if ((flags != 0) && ((flags ^ (s32)*(u32 *)(state + 0xB4)) < 0)) {
                        *(u32 *)(state + 0xA0) = 2;
                    }
                    flags = *(u32 *)(state + 0xB4);
                    if ((flags != 0) && ((flags ^ (s32)*(u32 *)(state + 0x94)) < 0)) {
                        *(u32 *)(state + 0xB0) = 4;
                    }
                    {
                        register s32 combined asm("v0") =
                            (s32)(*(u32 *)(state + 0x90) | *(u32 *)(state + 0xA0) | *(u32 *)(state + 0xB0));
                        *(u32 *)(state + 0x2C) = combined;
                        if (combined != 0) {
                            h1_801a0bfc(state);
                            goto second;
                        }
                    }
                    if ((s32)(*(u32 *)(state + 0x94) | *(u32 *)(state + 0xA4) | *(u32 *)(state + 0xB4)) > 0) {
                        h2_801a0bfc(state, (SVECTOR *)(state + 0x58), (SVECTOR *)(state + 0x68), (SVECTOR *)(state + 0x78));
                    }
        second:
            COPY_V(state, entry, 2, 0x5b, 0x58, 0x5f, 0x5c);
            COPY_V(state, entry, -2, 0x6b, 0x68, 0x6f, 0x6c);
            COPY_V(state, entry, 0, 0x7b, 0x78, 0x7f, 0x7c);
            v2p = state + 0x78;
            gte_ldv3(v0p, v1p, v2p);
            gte_rtpt();
            __asm__ volatile(
                "lhu   $v1,0x38(%0)\n\t"
                "srl   $v0,%1,0x10\n\t"
                "sh    $v0,0x5e(%0)\n\t"
                "addiu $v0,%0,0x54\n\t"
                "sh    %1,0x7e(%0)\n\t"
                "sh    $v1,0x6e(%0)\n\t"
                "cfc2   $12,$31\n\t"
                "nop\n\t"
                "sw    $12,0($v0)"
                : : "r"(state), "r"(shade) : "v0", "v1", "memory");
            gte_mvmva(1, 1, 0, 1, 0);
            __asm__ volatile("addiu $v0, %0, 0x94\n\t"
                             "sw $zero, 0x90(%0)\n\t"
                             "swc2 $9, 0($v0)" : : "r"(state) : "v0", "memory");
            gte_mvmva(1, 1, 1, 1, 0);
            __asm__ volatile("addiu $v0, %0, 0xA4\n\t"
                             "sw $zero, 0xA0(%0)\n\t"
                             "swc2 $9, 0($v0)" : : "r"(state) : "v0", "memory");
            gte_mvmva(1, 1, 2, 1, 0);
            __asm__ volatile("addiu $v0, %0, 0xB4\n\t"
                             "sw $zero, 0xB0(%0)\n\t"
                             "swc2 $9, 0($v0)" : : "r"(state) : "v0", "memory");
            flags = *(u32 *)(state + 0x94);
            if ((flags != 0) && ((flags ^ (s32)*(u32 *)(state + 0xA4)) < 0)) {
                *(u32 *)(state + 0x90) = 1;
            }
            flags = *(u32 *)(state + 0xA4);
            if ((flags != 0) && ((flags ^ (s32)*(u32 *)(state + 0xB4)) < 0)) {
                *(u32 *)(state + 0xA0) = 2;
            }
            flags = *(u32 *)(state + 0xB4);
            if ((flags != 0) && ((flags ^ (s32)*(u32 *)(state + 0x94)) < 0)) {
                *(u32 *)(state + 0xB0) = 4;
            }
            {
                register s32 combined asm("v0") =
                    (s32)(*(u32 *)(state + 0x90) | *(u32 *)(state + 0xA0) | *(u32 *)(state + 0xB0));
                *(u32 *)(state + 0x2C) = combined;
                if (combined != 0) {
                    h1_801a0bfc(state);
                    i++;
                    goto loop_tail;
                }
            }
            if ((s32)(*(u32 *)(state + 0x94) | *(u32 *)(state + 0xA4) | *(u32 *)(state + 0xB4)) > 0) {
                h2_801a0bfc(state, (SVECTOR *)(state + 0x58), (SVECTOR *)(state + 0x68), (SVECTOR *)(state + 0x78));
            }
                }
            }
            i++;
        loop_tail:
            entry += 0x18;
            cur += 0x18;
            if (i >= count) break;
        }
    }
    *(u8 **)(state + 0x28) = cur;
}

#define SET_BG_COLOR(p) __asm__ volatile ( \
    "lw $t5, 4(%0);" \
    "lw $t4, 0(%0);" \
    "sra $t6, $t5, 16;" \
    "ctc2 $t4, $8;" \
    "ctc2 $t5, $9;" \
    "ctc2 $t6, $13" \
    : : "r"(p) : "$12", "$13", "$14")

extern s32 D_801B7860[];
extern void func_801A093C(u8 *);
extern void func_801A0BFC(u8 *);

s32 func_801A10C4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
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
        ((s32 **)(arg0 + 0xC8))[i] = (s32 *)(base + (D_801B7860[i] << 4));
    }
    p28 = *(u8 **)(arg0 + 0x28);
    *(s32 *)(arg0 + 0x3C) = arg1;
    *(s32 *)(arg0 + 0x40) = arg2;
    *(s32 *)(arg0 + 0x44) = arg3;
    *(u8 **)(arg0 + 0x28) = p28 + 8;
    if (*(s32 *)(p28 + 8) != 0) {
        func_801A093C(arg0);
    } else {
        *(u8 **)(arg0 + 0x28) = p28 + 0xC;
    }
    p28 = *(u8 **)(arg0 + 0x28);
    if (*(s32 *)p28 != 0) {
        func_801A0BFC(arg0);
    } else {
        *(u8 **)(arg0 + 0x28) = p28 + 4;
    }
    return *(s32 *)(arg0 + 0x44);
}

__asm__(".globl func_801A11E4\nfunc_801A11E4:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8E020010\n\t.word 0x8E120000\n\t.word 0x8E130004\n\t.word 0xAE020030\n\t.word 0x96020008\n\t.word 0x0000A021\n\t.word 0xAE05003C\n\t.word 0xAE060040\n\t.word 0x104000A1\n\t.word 0xAE070044\n\t.word 0x26510004\n\t.L801A123C:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03005B\n\t.word 0xBA030058\n\t.word 0xAA04005F\n\t.word 0xBA04005C\n\t.word 0x9622FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03006B\n\t.word 0xBA030068\n\t.word 0xAA04006F\n\t.word 0xBA04006C\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03007B\n\t.word 0xBA030078\n\t.word 0xAA04007F\n\t.word 0xBA04007C\n\t.word 0x26040058\n\t.word 0x26030068\n\t.word 0x26020078\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE020034\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020038\n\t.word 0x96020034\n\t.word 0x96030038\n\t.word 0xA602005E\n\t.word 0xA603006E\n\t.word 0x96220002\n\t.word 0x00000000\n\t.word 0xA602007E\n\t.word 0x26020054\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E020054\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400050\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x26020048\n\t.word 0xE8580000\n\t.word 0x8E020048\n\t.word 0x00000000\n\t.word 0x18400047\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x26020094\n\t.word 0xAE000090\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4AA012\n\t.word 0x260200A4\n\t.word 0xAE0000A0\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4B2012\n\t.word 0x260200B4\n\t.word 0xAE0000B0\n\t.word 0xE8490000\n\t.word 0x8E030094\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E0200A4\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020001\n\t.word 0xAE020090\n\t.L801A13F4:\n\t.word 0x8E0300A4\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E0200B4\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020002\n\t.word 0xAE0200A0\n\t.L801A141C:\n\t.word 0x8E0300B4\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E020094\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020004\n\t.word 0xAE0200B0\n\t.L801A1444:\n\t.word 0x8E020090\n\t.word 0x8E0300A0\n\t.word 0x8E0400B0\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x10400005\n\t.word 0xAE02002C\n\t.word 0x0C0681FC\n\t.word 0x02002021\n\t.word 0x08068528\n\t.word 0x26940001\n\t.L801A1470:\n\t.word 0x8E020094\n\t.word 0x8E0300A4\n\t.word 0x8E0400B4\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x18400005\n\t.word 0x02002021\n\t.word 0x26050058\n\t.word 0x26060068\n\t.word 0x0C06817B\n\t.word 0x26070078\n\t.L801A149C:\n\t.word 0x26940001\n\t.L801A14A0:\n\t.word 0x26310010\n\t.word 0x96020008\n\t.word 0x00000000\n\t.word 0x0282102A\n\t.word 0x1440FF62\n\t.word 0x26520010\n\t.L801A14B8:\n\t.word 0x0240A821\n\t.word 0x9602000A\n\t.word 0x00000000\n\t.word 0x10400120\n\t.word 0x0000A021\n\t.word 0x26170058\n\t.word 0x26160068\n\t.word 0x26B10004\n\t.L801A14D8:\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03005B\n\t.word 0xBA030058\n\t.word 0xAA04005F\n\t.word 0xBA04005C\n\t.word 0x9622FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03006B\n\t.word 0xBA030068\n\t.word 0xAA04006F\n\t.word 0xBA04006C\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03007B\n\t.word 0xBA030078\n\t.word 0xAA04007F\n\t.word 0xBA04007C\n\t.word 0x26020078\n\t.word 0xCAE00000\n\t.word 0xCAE10004\n\t.word 0xCAC20000\n\t.word 0xCAC30004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE020034\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020038\n\t.word 0x96020034\n\t.word 0x96030038\n\t.word 0xA602005E\n\t.word 0xA603006E\n\t.word 0x8E32000C\n\t.word 0x26020054\n\t.word 0xA612007E\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E020054\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D0\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x26020048\n\t.word 0xE8580000\n\t.word 0x8E020048\n\t.word 0x00000000\n\t.word 0x184000C7\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x26020094\n\t.word 0xAE000090\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4AA012\n\t.word 0x260200A4\n\t.word 0xAE0000A0\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4B2012\n\t.word 0x260200B4\n\t.word 0xAE0000B0\n\t.word 0xE8490000\n\t.word 0x8E030094\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E0200A4\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020001\n\t.word 0xAE020090\n\t.L801A1684:\n\t.word 0x8E0300A4\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E0200B4\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020002\n\t.word 0xAE0200A0\n\t.L801A16AC:\n\t.word 0x8E0300B4\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E020094\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020004\n\t.word 0xAE0200B0\n\t.L801A16D4:\n\t.word 0x8E020090\n\t.word 0x8E0300A0\n\t.word 0x8E0400B0\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x10400005\n\t.word 0xAE02002C\n\t.word 0x0C0681FC\n\t.word 0x02002021\n\t.word 0x080685CB\n\t.word 0x00000000\n\t.L801A1700:\n\t.word 0x8E020094\n\t.word 0x8E0300A4\n\t.word 0x8E0400B4\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x18400005\n\t.word 0x02002021\n\t.word 0x26050058\n\t.word 0x26060068\n\t.word 0x0C06817B\n\t.word 0x26070078\n\t.L801A172C:\n\t.word 0x96220002\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03005B\n\t.word 0xBA030058\n\t.word 0xAA04005F\n\t.word 0xBA04005C\n\t.word 0x9622FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03006B\n\t.word 0xBA030068\n\t.word 0xAA04006F\n\t.word 0xBA04006C\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03007B\n\t.word 0xBA030078\n\t.word 0xAA04007F\n\t.word 0xBA04007C\n\t.word 0x26020078\n\t.word 0xCAE00000\n\t.word 0xCAE10004\n\t.word 0xCAC20000\n\t.word 0xCAC30004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x96030038\n\t.word 0x00121403\n\t.word 0xA602005E\n\t.word 0x26020054\n\t.word 0xA612007E\n\t.word 0xA603006E\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x26020094\n\t.word 0xAE000090\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4AA012\n\t.word 0x260200A4\n\t.word 0xAE0000A0\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4B2012\n\t.word 0x260200B4\n\t.word 0xAE0000B0\n\t.word 0xE8490000\n\t.word 0x8E030094\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E0200A4\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020001\n\t.word 0xAE020090\n\t.L801A1884:\n\t.word 0x8E0300A4\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E0200B4\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020002\n\t.word 0xAE0200A0\n\t.L801A18AC:\n\t.word 0x8E0300B4\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E020094\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020004\n\t.word 0xAE0200B0\n\t.L801A18D4:\n\t.word 0x8E020090\n\t.word 0x8E0300A0\n\t.word 0x8E0400B0\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x10400005\n\t.word 0xAE02002C\n\t.word 0x0C0681FC\n\t.word 0x02002021\n\t.word 0x0806864C\n\t.word 0x26940001\n\t.L801A1900:\n\t.word 0x8E020094\n\t.word 0x8E0300A4\n\t.word 0x8E0400B4\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x18400005\n\t.word 0x02002021\n\t.word 0x26050058\n\t.word 0x26060068\n\t.word 0x0C06817B\n\t.word 0x26070078\n\t.L801A192C:\n\t.word 0x26940001\n\t.L801A1930:\n\t.word 0x26310014\n\t.word 0x9602000A\n\t.word 0x00000000\n\t.word 0x0282102A\n\t.word 0x1440FEE5\n\t.word 0x26B50014\n\t.L801A1948:\n\t.word 0x8E020044\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x798 */

__asm__(".globl func_801A197C\nfunc_801A197C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB7002C\n\t.word 0x00C0B821\n\t.word 0xAFBE0030\n\t.word 0x00E0F021\n\t.word 0x8FA70048\n\t.word 0x262200B8\n\t.word 0xAFBF0034\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8C4D0004\n\t.word 0x8C4C0000\n\t.word 0x000D7403\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x48CE6800\n\t.word 0x26250058\n\t.word 0x00008021\n\t.word 0x3C02801B\n\t.word 0x24447860\n\t.word 0x02201821\n\t.L801A19EC:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x26100001\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0xAC6200C8\n\t.word 0x2A020038\n\t.word 0x1440FFF8\n\t.word 0x24630004\n\t.word 0x8EC20000\n\t.word 0x00008021\n\t.word 0x8ED20004\n\t.word 0x24530010\n\t.word 0x8E540000\n\t.word 0x00000000\n\t.word 0x1A800075\n\t.word 0x26520004\n\t.word 0x3C02801D\n\t.word 0x24556448\n\t.L801A1A38:\n\t.word 0x8EC30004\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00622021\n\t.word 0x24020001\n\t.word 0x8E230014\n\t.word 0x02021004\n\t.word 0x00621824\n\t.word 0x10600065\n\t.word 0x26520004\n\t.word 0x84860000\n\t.word 0x24840002\n\t.word 0x8E280004\n\t.word 0x18C00039\n\t.word 0x00002821\n\t.L801A1A74:\n\t.word 0x84820000\n\t.word 0x24840002\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031900\n\t.word 0x02631821\n\t.word 0x24630010\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x848F0000\n\t.word 0x24840002\n\t.word 0x11E0001A\n\t.word 0x21EFFFFF\n\t.word 0x948C0000\n\t.word 0x948D0002\n\t.word 0x948E0004\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.L801A1AF4:\n\t.word 0x488C0000\n\t.word 0x488E0800\n\t.word 0x24840006\n\t.word 0x25080008\n\t.word 0x4A480012\n\t.word 0x948D0002\n\t.word 0x948C0000\n\t.word 0x480E4800\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x480D5000\n\t.word 0x31CEFFFF\n\t.word 0x000D6C00\n\t.word 0x01AE6825\n\t.word 0x480E5800\n\t.word 0xAD0DFFF8\n\t.word 0xA50EFFFC\n\t.word 0x948E0004\n\t.word 0x15E0FFED\n\t.word 0x21EFFFFF\n\t.L801A1B44:\n\t.word 0x24A50001\n\t.word 0x00A6102A\n\t.word 0x1440FFC9\n\t.word 0x00000000\n\t.L801A1B54:\n\t.word 0x24830003\n\t.word 0x2402FFFC\n\t.word 0x00622024\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA6220008\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA622000A\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA622000C\n\t.word 0x94820000\n\t.word 0x24840006\n\t.word 0xAE240000\n\t.word 0xA622000E\n\t.word 0x8EA90000\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8D2C0014\n\t.word 0x8D2D0018\n\t.word 0x48CC2800\n\t.word 0x8D2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02202021\n\t.word 0x02E02821\n\t.word 0x0C068479\n\t.word 0x03C03021\n\t.word 0x00403821\n\t.L801A1BF0:\n\t.word 0x26100001\n\t.word 0x0214102A\n\t.word 0x1440FF8F\n\t.word 0x00000000\n\t.L801A1C00:\n\t.word 0x00E01021\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2BC */

__asm__(".globl func_801A1C38\nfunc_801A1C38:\n\t.word 0x27BDFFC8\n\t.word 0xAFB30024\n\t.word 0x00809821\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0xAFB1001C\n\t.word 0x26510060\n\t.word 0xAFBF0030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB00018\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1440000A\n\t.word 0x267400C8\n\t.word 0x02402021\n\t.word 0x24060010\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C02F018\n\t.word 0x24A54064\n\t.word 0xAE02A5F0\n\t.L801A1C9C:\n\t.word 0x8E420040\n\t.word 0x8E430044\n\t.word 0x8E440048\n\t.word 0x8E45004C\n\t.word 0xAE6200C8\n\t.word 0xAE6300CC\n\t.word 0xAE6400D0\n\t.word 0xAE6500D4\n\t.word 0x8E420050\n\t.word 0x8E430054\n\t.word 0x8E440058\n\t.word 0x8E45005C\n\t.word 0xAE6200D8\n\t.word 0xAE6300DC\n\t.word 0xAE6400E0\n\t.word 0xAE6500E4\n\t.word 0x02202021\n\t.word 0x02802821\n\t.word 0x3C03801D\n\t.word 0x3C02800F\n\t.word 0x244202C8\n\t.word 0x0C02F46D\n\t.word 0xAC626448\n\t.word 0x3C02800F\n\t.word 0x02602821\n\t.word 0x8C42085C\n\t.word 0x3C108010\n\t.word 0xAE620004\n\t.word 0x8E420028\n\t.word 0x3C158010\n\t.word 0xAE620010\n\t.word 0x8E42007C\n\t.word 0x8E03A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x24070002\n\t.word 0xAE620014\n\t.word 0xAFA30010\n\t.word 0x8E240004\n\t.word 0x0C06865F\n\t.word 0x24C60044\n\t.word 0x02202021\n\t.word 0x0C02F108\n\t.word 0xAE02A5F0\n\t.word 0x8E440078\n\t.word 0x00000000\n\t.word 0x1080001B\n\t.word 0x00000000\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x14400016\n\t.word 0x00808821\n\t.word 0x02802021\n\t.word 0x2402FFFF\n\t.word 0xAE620014\n\t.word 0x8E450078\n\t.word 0x02803021\n\t.word 0x0C00FF09\n\t.word 0x24A50024\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x02802821\n\t.word 0x02602821\n\t.word 0x8E02A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x24070002\n\t.word 0xAFA20010\n\t.word 0x8E240004\n\t.word 0x0C06865F\n\t.word 0x24C60044\n\t.word 0x02202021\n\t.word 0x0C02F108\n\t.word 0xAE02A5F0\n\t.L801A1DC0:\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B0 */

#include "effect.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

extern s32 func_801A197C(s32, void *, void *, s32, s32);
extern s32 D_801D6448;

typedef struct {
    u8 pad[0x28];
    s32 unk28;
    u8 pad2[0x50];
    s32 unk7C;
} func_801A1DE8_arg1;

void func_801A1DE8(u32 *arg0, func_801A1DE8_arg1 *arg1, s32 arg2) {
    u8 *primAddr;
    s32 wordIndex; // Keeps the index live for the register allocation.
    u8 *s1 = (u8 *)arg1 + 0x60;

    func_800BD1B4((s32 *)s1, (MATRIX *)((u8 *)arg1 + 0x40));
    arg0[wordIndex = 4] = arg1->unk28;
    *((u16 *)&arg0[6]) = 0;
    arg0[5] = arg1->unk7C;
    D_801D6448 = arg2;
    primAddr = (u8 *)D_800FA5E8 + 0x44;
    D_800FA5F0 = func_801A197C(*((s32 *)((u8 *)s1 + 4)), arg0, primAddr, 2, D_800FA5F0);
    func_800BC420(s1);
}


#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 unk004;
    /* 0x08 */ u32 rgb;
    /* 0x0C */ u16 x0;
    /* 0x0E */ u16 y0;
    /* 0x10 */ u16 x1;
    /* 0x12 */ u16 y1;
    /* 0x14 */ u16 x2;
    /* 0x16 */ u16 y2;
    /* 0x18 */ u32 unk018;
} EffectFlatTri; /* 0x1C */

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
    /* 0x58 */ u32 unk058;
    /* 0x5C */ u32 unk05C;
} EffectEmitterState; /* 0x60 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

EffectFlatTri *func_801A1E8C(EffectEmitterState *s, u32 *ot, s32 otShift,
                             EffectFlatTri *poly) {
    EffectEmitTri *tri;
    EffectFlatTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 6);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 &&
                    (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        prim->unk004 = s->unk058;
                        prim->unk018 = s->unk05C;
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}

#define EFFECT_CLIP_X3 0x8
#define EFFECT_CLIP_Y3 0x80
#define EFFECT_CLIP_QUAD_X (EFFECT_CLIP_TRI_X | EFFECT_CLIP_X3)
#define EFFECT_CLIP_QUAD_Y (EFFECT_CLIP_TRI_Y | EFFECT_CLIP_Y3)

/** @brief One flat quad: eight words including the OT tag and link fields. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 unk004;
    /* 0x08 */ u32 rgb;
    /* 0x0C */ u16 x0;
    /* 0x0E */ u16 y0;
    /* 0x10 */ u16 x1;
    /* 0x12 */ u16 y1;
    /* 0x14 */ u16 x2;
    /* 0x16 */ u16 y2;
    /* 0x18 */ u16 x3;
    /* 0x1A */ u16 y3;
    /* 0x1C */ u32 unk01C;
} EffectQuad; /* 0x20 */

/** @brief One flat quad in the mesh stream: a colour and four vertex slots. */
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
} EffectEmitQuad; /* 0xC */

/**
 * @brief Emit the flat quads the stream cursor points at.
 *
 * Each quad is projected and dropped when the GTE could not project it or
 * when all four vertices leave the screen on the same axis. The build's OT
 * build supplies the two packet link words carried alongside the quad.
 */
EffectQuad *func_801A2174(EffectEmitterState *s, u32 *ot, s32 otShift,
                          EffectQuad *poly) {
    EffectEmitQuad *quad;
    EffectQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (EffectEmitQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 7);
            colour = quad->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 &&
                    (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        prim->unk004 = s->unk058;
                        prim->unk01C = s->unk05C;
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return prim;
}

#define EFFECT_EMIT_TPAGE_SET 0x100
#define EFFECT_EMIT_CLUT_SET 0x200
#define EFFECT_EMIT_TPAGE_ADD 0x400
#define EFFECT_EMIT_CLUT_ADD 0x800
#define EFFECT_EMIT_G_SEMITRANS 0x2
#define EFFECT_EMIT_G_OPAQUE 0x8
#define EFFECT_EMIT_G_TWO_SIDED 0x20
#define EFFECT_EMIT_G_DEPTH_CUE 0x80

typedef union {
    /* 0x00 */ u32 word;
    struct {
        /* 0x00 */ u16 uv;
        /* 0x02 */ u16 id;
    } h;
} func_801A24B4_UV;

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 unk004;
    /* 0x08 */ u32 rgb;
    /* 0x0C */ u16 x0;
    /* 0x0E */ u16 y0;
    /* 0x10 */ func_801A24B4_UV uv0;
    /* 0x14 */ u16 x1;
    /* 0x16 */ u16 y1;
    /* 0x18 */ func_801A24B4_UV uv1;
    /* 0x1C */ u16 x2;
    /* 0x1E */ u16 y2;
    /* 0x20 */ func_801A24B4_UV uv2;
    /* 0x24 */ u32 unk024;
} func_801A24B4_prim; /* 0x28 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u32 idx2uv2;
    /* 0x0C */ u32 uv0;
    /* 0x10 */ u32 uv1;
} func_801A24B4_emit; /* 0x14 */

s32 func_801A24B4(EffectEmitterState *s, u32 *ot, s32 otShift, s32 poly) {
    func_801A24B4_emit *tri;
    func_801A24B4_prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A24B4_prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (func_801A24B4_emit *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[(u16)tri->idx2uv2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 9);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            prim->uv0.word = tri->uv0 + s->unk018;
            prim->uv1.word = tri->uv1 + s->unk018;
            prim->uv2.word = (tri->idx2uv2 >> 16) + s->unk018;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & EFFECT_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & EFFECT_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & EFFECT_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & EFFECT_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 &&
                    (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        prim->unk004 = s->unk058;
                        prim->unk024 = s->unk05C;
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return (s32)prim;
}

typedef union {
    /* 0x00 */ u32 word;
    struct {
        /* 0x00 */ u16 uv;
        /* 0x02 */ u16 id;
    } h;
} func_801A2850_UV;

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 unk004;
    /* 0x08 */ u32 rgb;
    /* 0x0C */ u16 x0;
    /* 0x0E */ u16 y0;
    /* 0x10 */ func_801A2850_UV uv0;
    /* 0x14 */ u16 x1;
    /* 0x16 */ u16 y1;
    /* 0x18 */ func_801A2850_UV uv1;
    /* 0x1C */ u16 x2;
    /* 0x1E */ u16 y2;
    /* 0x20 */ func_801A2850_UV uv2;
    /* 0x24 */ u16 x3;
    /* 0x26 */ u16 y3;
    /* 0x28 */ func_801A2850_UV uv3;
    /* 0x2C */ u32 unk02C;
} func_801A2850_prim; /* 0x30 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
    /* 0x0C */ u32 uv0;
    /* 0x10 */ u32 uv1;
    /* 0x14 */ u32 uv23;
} func_801A2850_emit; /* 0x18 */

s32 func_801A2850(EffectEmitterState *s, u32 *ot, s32 otShift, s32 poly) {
    func_801A2850_emit *quad;
    func_801A2850_prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    u32 uv;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A2850_prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (func_801A2850_emit *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1], &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 0xB);
            colour = quad->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            prim->uv0.word = quad->uv0 + s->unk018;
            prim->uv1.word = quad->uv1 + s->unk018;
            uv = quad->uv23 + (s->unk018 + (s->unk018 << 16));
            prim->uv2.word = uv;
            prim->uv3.word = uv >> 16;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & EFFECT_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & EFFECT_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & EFFECT_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & EFFECT_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 &&
                    (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        prim->unk004 = s->unk058;
                        prim->unk02C = s->unk05C;
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return (s32)prim;
}

__asm__(".globl func_801A2C50\nfunc_801A2C50:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000B7\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0014\n\t.word 0x24E90020\n\t.L801A2C98:\n\t.word 0x9564FFF4\n\t.word 0x9563FFF6\n\t.word 0x9562FFF8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122FFE3\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L801A2D10:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L801A2D34:\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440007D\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400073\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040006C\n\t.word 0x00000000\n\t.L801A2D9C:\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A2DD4:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A2DEC:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2E04:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2E1C:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2E34:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A2E50:\n\t.word 0x24020007\n\t.word 0x1062003C\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620039\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x25A2000C\n\t.word 0x24E40008\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08068BB8\n\t.word 0x00000000\n\t.L801A2EC8:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.L801A2EE0:\n\t.word 0x8D420058\n\t.word 0x00000000\n\t.word 0xAD22FFE4\n\t.word 0x8D42005C\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x25290024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70024\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A2F48:\n\t.word 0x25EF0001\n\t.word 0x256B0014\n\t.word 0x01F9102A\n\t.word 0x1440FF50\n\t.word 0x25AD0014\n\t.L801A2F5C:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x328 */

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 unk004;
    /* 0x08 */ u32 rgb0;
    /* 0x0C */ u16 x0;
    /* 0x0E */ u16 y0;
    /* 0x10 */ u32 rgb1;
    /* 0x14 */ u16 x1;
    /* 0x16 */ u16 y1;
    /* 0x18 */ u32 rgb2;
    /* 0x1C */ u16 x2;
    /* 0x1E */ u16 y2;
    /* 0x20 */ u32 rgb3;
    /* 0x24 */ u16 x3;
    /* 0x26 */ u16 y3;
    /* 0x28 */ u32 unk028;
} func_801A2F78_prim; /* 0x2C */

typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
    /* 0x0C */ u32 colour1;
    /* 0x10 */ u32 colour2;
    /* 0x14 */ u32 colour3;
} func_801A2F78_emit; /* 0x18 */

s32 func_801A2F78(EffectEmitterState *s, u32 *ot, s32 otShift, s32 poly) {
    func_801A2F78_emit *quad;
    func_801A2F78_prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A2F78_prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (func_801A2F78_emit *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                         &verts[quad->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 0xA);
            colour = quad->colour0;
            prim->rgb0 = colour;
            if (s->flags & EFFECT_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_G_OPAQUE) {
                prim->rgb0 &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 &&
                    (s->nclip >= 0 || (s->flags & EFFECT_EMIT_G_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_G_DEPTH_CUE) {
                            gte_ldrgb3(&quad->colour1, &quad->colour2,
                                       &quad->colour3);
                            gte_lddp(s->depth);
                            gte_dpct();
                            gte_strgb3(&prim->rgb1, &prim->rgb2, &prim->rgb3);
                            gte_ldrgb(&prim->rgb0);
                            gte_dpcs();
                            gte_strgb(&prim->rgb0);
                        } else {
                            prim->rgb1 = quad->colour1;
                            prim->rgb2 = quad->colour2;
                            prim->rgb3 = quad->colour3;
                        }
                        prim->unk004 = s->unk058;
                        prim->unk028 = s->unk05C;
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return (s32)prim;
}

typedef union {
    /* 0x00 */ u32 word;
    struct {
        /* 0x00 */ u16 uv;
        /* 0x02 */ u16 id;
    } h;
} func_801A3320_UV;

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 unk004;
    /* 0x08 */ u32 rgb0;
    /* 0x0C */ u16 x0;
    /* 0x0E */ u16 y0;
    /* 0x10 */ func_801A3320_UV uv0;
    /* 0x14 */ u32 rgb1;
    /* 0x18 */ u16 x1;
    /* 0x1A */ u16 y1;
    /* 0x1C */ func_801A3320_UV uv1;
    /* 0x20 */ u32 rgb2;
    /* 0x24 */ u16 x2;
    /* 0x26 */ u16 y2;
    /* 0x28 */ func_801A3320_UV uv2;
    /* 0x2C */ u32 unk02C;
} func_801A3320_prim; /* 0x30 */

typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u32 idx2uv2;
    /* 0x0C */ u32 uv0;
    /* 0x10 */ u32 uv1;
    /* 0x14 */ u32 colour1;
    /* 0x18 */ u32 colour2;
} func_801A3320_emit; /* 0x1C */

s32 func_801A3320(EffectEmitterState *s, u32 *ot, s32 otShift, s32 poly) {
    func_801A3320_emit *tri;
    func_801A3320_prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A3320_prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (func_801A3320_emit *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[(u16)tri->idx2uv2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 0xB);
            colour = tri->colour0;
            prim->rgb0 = colour;
            if (s->flags & EFFECT_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_G_OPAQUE) {
                prim->rgb0 &= ~EFFECT_PRIM_CODE(2);
            }
            prim->uv0.word = tri->uv0 + s->unk018;
            prim->uv1.word = tri->uv1 + s->unk018;
            prim->uv2.word = (tri->idx2uv2 >> 16) + s->unk018;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & EFFECT_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & EFFECT_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & EFFECT_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & EFFECT_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 &&
                    (s->nclip >= 0 || (s->flags & EFFECT_EMIT_G_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_G_DEPTH_CUE) {
                            gte_ldrgb3(&tri->colour1, &tri->colour2,
                                       &prim->rgb0);
                            gte_lddp(s->depth);
                            gte_dpct();
                            gte_strgb3(&prim->rgb1, &prim->rgb2, &prim->rgb0);
                        } else {
                            prim->rgb1 = tri->colour1;
                            prim->rgb2 = tri->colour2;
                        }
                        prim->unk004 = s->unk058;
                        prim->unk02C = s->unk05C;
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return (s32)prim;
}

typedef union {
    /* 0x00 */ u32 word;
    struct {
        /* 0x00 */ u16 uv;
        /* 0x02 */ u16 id;
    } h;
} func_801A36FC_UV;

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 unk004;
    /* 0x08 */ u32 rgb0;
    /* 0x0C */ u16 x0;
    /* 0x0E */ u16 y0;
    /* 0x10 */ func_801A36FC_UV uv0;
    /* 0x14 */ u32 rgb1;
    /* 0x18 */ u16 x1;
    /* 0x1A */ u16 y1;
    /* 0x1C */ func_801A36FC_UV uv1;
    /* 0x20 */ u32 rgb2;
    /* 0x24 */ u16 x2;
    /* 0x26 */ u16 y2;
    /* 0x28 */ func_801A36FC_UV uv2;
    /* 0x2C */ u32 rgb3;
    /* 0x30 */ u16 x3;
    /* 0x32 */ u16 y3;
    /* 0x34 */ func_801A36FC_UV uv3;
    /* 0x38 */ u32 unk038;
} func_801A36FC_prim; /* 0x3C */

typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
    /* 0x0C */ u32 uv0;
    /* 0x10 */ u32 uv1;
    /* 0x14 */ u32 uv23;
    /* 0x18 */ u32 colour1;
    /* 0x1C */ u32 colour2;
    /* 0x20 */ u32 colour3;
} func_801A36FC_emit; /* 0x24 */

s32 func_801A36FC(EffectEmitterState *s, u32 *ot, s32 otShift, s32 poly) {
    func_801A36FC_emit *quad;
    func_801A36FC_prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    u32 uv;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A36FC_prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (func_801A36FC_emit *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1], &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 0xE);
            colour = quad->colour0;
            prim->rgb0 = colour;
            if (s->flags & EFFECT_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_G_OPAQUE) {
                prim->rgb0 &= ~EFFECT_PRIM_CODE(2);
            }
            prim->uv0.word = quad->uv0 + s->unk018;
            prim->uv1.word = quad->uv1 + s->unk018;
            uv = quad->uv23 + (s->unk018 + (s->unk018 << 16));
            prim->uv2.word = uv;
            prim->uv3.word = uv >> 16;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & EFFECT_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & EFFECT_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & EFFECT_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & EFFECT_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 &&
                    (s->nclip >= 0 || (s->flags & EFFECT_EMIT_G_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_G_DEPTH_CUE) {
                            gte_ldrgb3(&quad->colour1, &quad->colour2,
                                       &quad->colour3);
                            gte_lddp(s->depth);
                            gte_dpct();
                            gte_strgb3(&prim->rgb1, &prim->rgb2, &prim->rgb3);
                            gte_ldrgb(&prim->rgb0);
                            gte_dpcs();
                            gte_strgb(&prim->rgb0);
                        } else {
                            prim->rgb1 = quad->colour1;
                            prim->rgb2 = quad->colour2;
                            prim->rgb3 = quad->colour3;
                        }
                        prim->unk004 = s->unk058;
                        prim->unk038 = s->unk05C;
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return (s32)prim;
}

#define EFFECT_EMIT_KEEP_DEPTH 0x1000

extern s32 func_801A0138__e10(EffectEmitterState *, u32 *, s32) __asm__("func_801A1E8C");
extern s32 func_801A0420__e10(EffectEmitterState *, u32 *, s32, s32) __asm__("func_801A2174");

s32 func_801A3B64(EffectEmitterState *prim, u32 *ot, s32 otShift, s32 head) {
    prim->verts = (u32 *)(prim->stream + 2);
    prim->cursor = (s32 *)((u8 *)prim->stream + prim->stream[0]);
    if (!(prim->flags & EFFECT_EMIT_KEEP_DEPTH)) {
        prim->unk018 = 0;
    }
    gte_ldfcb(prim->r, prim->g, prim->b);
    if (*prim->cursor != 0) {
        head = func_801A0138__e10(prim, ot, otShift);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A0420__e10(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A24B4(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A2850(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A2C50(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A2F78(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A3320(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A36FC(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    return head;
}

__asm__(".globl func_801A3D94\nfunc_801A3D94:\n\t.word 0x00804021\n\t.word 0x24040011\n\t.word 0x24060100\n\t.word 0x0086001A\n\t.word 0x14C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A3DB0:\n\t.word 0x2401FFFF\n\t.word 0x14C10004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A3DC8:\n\t.word 0x00001810\n\t.word 0x27BDFF78\n\t.word 0x24050003\n\t.word 0x2407000A\n\t.word 0x24020180\n\t.word 0xA7A20050\n\t.word 0x00C01021\n\t.word 0xAFB00060\n\t.word 0x3C100100\n\t.word 0xAFBF0080\n\t.word 0xAFB7007C\n\t.word 0xAFB60078\n\t.word 0xAFB50074\n\t.word 0xAFB40070\n\t.word 0xAFB3006C\n\t.word 0xAFB20068\n\t.word 0xAFB10064\n\t.word 0xA7A20052\n\t.word 0xA7A20054\n\t.word 0x10600002\n\t.word 0xA7A20056\n\t.word 0x24040012\n\t.L801A3E20:\n\t.word 0x00A6001A\n\t.word 0x14C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A3E30:\n\t.word 0x2401FFFF\n\t.word 0x14C10004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A3E48:\n\t.word 0x00001010\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24050004\n\t.L801A3E5C:\n\t.word 0x00E6001A\n\t.word 0x14C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A3E6C:\n\t.word 0x2401FFFF\n\t.word 0x14C10004\n\t.word 0x3C018000\n\t.word 0x14E10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A3E84:\n\t.word 0x00001010\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x2403FFDD\n\t.word 0x2407000B\n\t.L801A3E98:\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A3EA8:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A3EC0:\n\t.word 0x00001812\n\t.word 0x24020400\n\t.word 0xA7A20018\n\t.word 0xA7A0001A\n\t.word 0xA7A0001C\n\t.word 0x85020000\n\t.word 0x00000000\n\t.word 0x0044001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A3EEC:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A3F04:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00E5001A\n\t.word 0x14A00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A3F20:\n\t.word 0x2401FFFF\n\t.word 0x14A10004\n\t.word 0x3C018000\n\t.word 0x14E10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A3F38:\n\t.word 0x00003812\n\t.word 0x00621823\n\t.word 0xAFA30034\n\t.word 0x85020004\n\t.word 0x00000000\n\t.word 0x0045001A\n\t.word 0x14A00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A3F5C:\n\t.word 0x2401FFFF\n\t.word 0x14A10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A3F74:\n\t.word 0x00001012\n\t.word 0x2406FFFA\n\t.word 0x00000000\n\t.word 0x00C5001A\n\t.word 0x14A00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A3F90:\n\t.word 0x2401FFFF\n\t.word 0x14A10004\n\t.word 0x3C018000\n\t.word 0x14C10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A3FA8:\n\t.word 0x00003012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0047001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A3FC4:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A3FDC:\n\t.word 0x00001012\n\t.word 0x27B10020\n\t.word 0x27A40018\n\t.word 0x02202821\n\t.word 0x24037FFF\n\t.word 0xAFA3003C\n\t.word 0x00461023\n\t.word 0x0C0103F9\n\t.word 0xAFA20038\n\t.word 0x3C060116\n\t.word 0x87A20054\n\t.word 0x34C62000\n\t.word 0x00C2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A401C:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14C10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A4034:\n\t.word 0x00003012\n\t.word 0x87A30056\n\t.word 0x3C0200AF\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A4050:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A4068:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0206001A\n\t.word 0x14C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A4084:\n\t.word 0x2401FFFF\n\t.word 0x14C10004\n\t.word 0x3C018000\n\t.word 0x16010002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A409C:\n\t.word 0x00003012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0202001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A40B8:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x16010002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A40D0:\n\t.word 0x00001012\n\t.word 0x24160001\n\t.word 0x3C17801D\n\t.word 0x02202021\n\t.word 0x27A50040\n\t.word 0x24031000\n\t.word 0xAFA30044\n\t.word 0xAFA60040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.word 0x3C10801B\n\t.word 0x26107958\n\t.word 0x3C02800E\n\t.word 0x90423F78\n\t.word 0x02002021\n\t.word 0x38420001\n\t.word 0x00022840\n\t.word 0x00A22821\n\t.word 0x000528C0\n\t.word 0x00A22823\n\t.word 0x00052880\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x0C0126DE\n\t.word 0x00A22821\n\t.word 0x3C028010\n\t.word 0x8C44A5E8\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x27A40058\n\t.word 0x0C010219\n\t.word 0x27A5005C\n\t.word 0x97A20054\n\t.word 0x2414002C\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x000217C2\n\t.word 0x00822021\n\t.word 0x97A20056\n\t.word 0x00042043\n\t.word 0x00021400\n\t.word 0x00022C03\n\t.word 0x000217C2\n\t.word 0x00A22821\n\t.word 0x0C010231\n\t.word 0x00052843\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x0C02CDA6\n\t.word 0x02802021\n\t.word 0x24047FFF\n\t.word 0x00409021\n\t.word 0x24020140\n\t.word 0xA6420018\n\t.word 0x240200D8\n\t.word 0xA642001A\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x2402FFFF\n\t.word 0xA6400014\n\t.word 0xA6400016\n\t.word 0xAE420010\n\t.word 0xAE420020\n\t.word 0x0C010239\n\t.word 0xAE430004\n\t.word 0x3C02800F\n\t.word 0x2455F738\n\t.word 0x26B30030\n\t.word 0x26B1002C\n\t.L801A41F0:\n\t.word 0x8E230000\n\t.word 0x00000000\n\t.word 0x00031202\n\t.word 0x30420001\n\t.word 0x1040001B\n\t.word 0x00031242\n\t.word 0x30420001\n\t.word 0x10400018\n\t.word 0x26B00014\n\t.word 0x8A22002B\n\t.word 0x9A220028\n\t.word 0x00000000\n\t.word 0xAA42001F\n\t.word 0xBA42001C\n\t.word 0x02908021\n\t.word 0x96220002\n\t.word 0x02002021\n\t.word 0x0C02F108\n\t.word 0xA6420024\n\t.word 0x02002021\n\t.word 0x0C02F46D\n\t.word 0x27A50020\n\t.word 0x02602021\n\t.word 0x3C028010\n\t.word 0x02402821\n\t.word 0x24070010\n\t.word 0x8C46A5E8\n\t.word 0x8EE24818\n\t.word 0x24C60044\n\t.word 0x0C02EC6D\n\t.word 0xAFA20010\n\t.word 0xAEE24818\n\t.L801A4270:\n\t.word 0x2673FFD4\n\t.word 0x2631FFD4\n\t.word 0x26D6FFFF\n\t.word 0x06C1FFDC\n\t.word 0x2694FFD4\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x3C118010\n\t.word 0x0C02CDAE\n\t.word 0x2404002C\n\t.word 0x8FA40058\n\t.word 0x8FA5005C\n\t.word 0x0C010231\n\t.word 0x3C10801B\n\t.word 0x3C05801B\n\t.word 0x8E24A5E8\n\t.word 0x24A57940\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x26107998\n\t.word 0x02002021\n\t.word 0x0C012685\n\t.word 0x27A50050\n\t.word 0x8E24A5E8\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x3C10801B\n\t.word 0x261079A8\n\t.word 0x02002021\n\t.word 0x3C06801B\n\t.word 0x97A20050\n\t.word 0x97A30052\n\t.word 0x24C579B4\n\t.word 0xA4C279B4\n\t.word 0x0C0126A5\n\t.word 0xA4A30002\n\t.word 0x8E24A5E8\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x8FBF0080\n\t.word 0x8FB7007C\n\t.word 0x8FB60078\n\t.word 0x8FB50074\n\t.word 0x8FB40070\n\t.word 0x8FB3006C\n\t.word 0x8FB20068\n\t.word 0x8FB10064\n\t.word 0x8FB00060\n\t.word 0x27BD0088\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5B4 */

__asm__(".globl func_801A4348\nfunc_801A4348:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x28420014\n\t.word 0x1040002B\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x240401A8\n\t.word 0x3C046666\n\t.word 0x00408021\n\t.word 0x3C02801B\n\t.word 0x24425E50\n\t.word 0xAE02001C\n\t.word 0xAE000024\n\t.word 0x8622000C\n\t.word 0x34846667\n\t.word 0x00021980\n\t.word 0x00621823\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x00640018\n\t.word 0x260500B8\n\t.word 0xA6000058\n\t.word 0xA600005C\n\t.word 0xA60000B8\n\t.word 0xA60000BC\n\t.word 0x26040058\n\t.word 0x2402F000\n\t.word 0x00031FC3\n\t.word 0xA60200BA\n\t.word 0x00004010\n\t.word 0x000810C3\n\t.word 0x00431023\n\t.word 0x2446F823\n\t.word 0x0C0680AB\n\t.word 0xA606005A\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E074818\n\t.word 0x0C068431\n\t.word 0x24A50044\n\t.word 0x0806914B\n\t.word 0x240401A8\n\t.L801A4494:\n\t.word 0x0C02CDA6\n\t.word 0x24040060\n\t.word 0x3C04E100\n\t.word 0x34840020\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x00402821\n\t.word 0x3C02801B\n\t.word 0x24425E50\n\t.word 0xACA20000\n\t.word 0xACA00008\n\t.word 0xACA0001C\n\t.word 0xACA40058\n\t.word 0xACA3005C\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x28820030\n\t.word 0x1440000B\n\t.word 0x2484FFD0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8CA3001C\n\t.word 0x00441021\n\t.word 0xACA2000C\n\t.word 0x346300F3\n\t.word 0xACA3001C\n\t.L801A4508:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E074818\n\t.word 0x0C068ED9\n\t.word 0x24A50044\n\t.word 0x24040060\n\t.L801A452C:\n\t.word 0x0C02CDAE\n\t.word 0xAE024818\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440002E\n\t.word 0x00001021\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x28420014\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x96220012\n\t.word 0x96230022\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x0806915F\n\t.word 0xA6220012\n\t.L801A4578:\n\t.word 0xA6200012\n\t.L801A457C:\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x2882001A\n\t.word 0x10400016\n\t.word 0x3C024EC4\n\t.word 0x3442EC4F\n\t.word 0x000422C0\n\t.word 0x00820018\n\t.word 0x000427C3\n\t.word 0x00004010\n\t.word 0x000810C3\n\t.word 0x0C00FB59\n\t.word 0x00442023\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00033303\n\t.word 0x3C03800F\n\t.word 0x246302C0\n\t.word 0x9622000C\n\t.word 0x84640002\n\t.word 0x30420001\n\t.word 0x14400002\n\t.word 0x00861021\n\t.word 0x00861023\n\t.L801A45E0:\n\t.word 0xA4620002\n\t.L801A45E4:\n\t.word 0x9623000C\n\t.word 0x3C04003B\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L801A4600:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2D0 */

__asm__(".globl func_801A4618\nfunc_801A4618:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0xAFBF0050\n\t.word 0xAFB00048\n\t.word 0x8622000E\n\t.word 0x9623000E\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400002\n\t.word 0x2462FFFF\n\t.word 0xA622000E\n\t.L801A4654:\n\t.word 0x080691ED\n\t.word 0x00001021\n\t.L801A465C:\n\t.word 0x27A40010\n\t.word 0x27B00018\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20040\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801B\n\t.word 0x24425AE0\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620010\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFF0\n\t.word 0x8C83001C\n\t.word 0x00021240\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L801A4734:\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E074818\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE024818\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400012\n\t.word 0x00001021\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x28420006\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x96220020\n\t.word 0x96230022\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6220020\n\t.L801A4798:\n\t.word 0x9623000C\n\t.word 0x3C040017\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L801A47B4:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

__asm__(".globl func_801A47CC\nfunc_801A47CC:\n\t.word 0x27BDFFC0\n\t.word 0xAFB50034\n\t.word 0x0080A821\n\t.word 0x240400B4\n\t.word 0xAFBF003C\n\t.word 0xAFB60038\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0x0C02CDA6\n\t.word 0xAFB00020\n\t.word 0x0000B021\n\t.word 0x02C09021\n\t.word 0x3C14801D\n\t.word 0x3C03801D\n\t.word 0x24634828\n\t.word 0x00608021\n\t.word 0x26130008\n\t.word 0x00408821\n\t.word 0x3C02801B\n\t.word 0x24425934\n\t.word 0xAE220000\n\t.word 0x24020008\n\t.word 0xA6220024\n\t.L801A4830:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400034\n\t.word 0x02602021\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x96060006\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E874818\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460001D\n\t.word 0xAE824818\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08069244\n\t.word 0xAE000000\n\t.L801A48C8:\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26D60001\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x9602000C\n\t.word 0x96030014\n\t.word 0x96040010\n\t.word 0x00431021\n\t.word 0xA602000C\n\t.word 0x00041400\n\t.word 0x00021503\n\t.word 0x00822023\n\t.word 0x00031400\n\t.word 0x00021503\n\t.word 0x00621823\n\t.word 0xA6040010\n\t.word 0xA6030014\n\t.L801A4910:\n\t.word 0x26100018\n\t.word 0x26520001\n\t.word 0x2A420096\n\t.word 0x1440FFC4\n\t.word 0x26730018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400094\n\t.word 0x00001021\n\t.word 0x96A2000C\n\t.word 0x00000000\n\t.word 0x2C420039\n\t.word 0x10400083\n\t.word 0x3C02801D\n\t.word 0x00009021\n\t.word 0x24534828\n\t.word 0x00001821\n\t.L801A4964:\n\t.word 0x02602021\n\t.L801A4968:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620096\n\t.word 0x24630001\n\t.word 0x28620096\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620096\n\t.L801A498C:\n\t.word 0x10400074\n\t.word 0x00038040\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0x02138021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082283\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420A00\n\t.word 0xA6020006\n\t.word 0x8AA20013\n\t.word 0x9AA20010\n\t.word 0x8AA30017\n\t.word 0x9AA30014\n\t.word 0xAA02000B\n\t.word 0xBA020008\n\t.word 0xAA03000F\n\t.word 0xBA03000C\n\t.word 0x0C011F3D\n\t.word 0x26520001\n\t.word 0x3C052AAA\n\t.word 0x34A5AAAB\n\t.word 0x00450018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082083\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00021300\n\t.word 0x00450018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x00081883\n\t.word 0x00628823\n\t.word 0x0C00FB8D\n\t.word 0x02202021\n\t.word 0x02202021\n\t.word 0x000218C0\n\t.word 0x00621823\n\t.word 0x00031940\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x96020008\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x0C00FB59\n\t.word 0xA6020008\n\t.word 0x000218C0\n\t.word 0x00621823\n\t.word 0x00031940\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00031B03\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x9603000C\n\t.word 0x00021103\n\t.word 0x00621821\n\t.word 0x86020008\n\t.word 0xA603000C\n\t.word 0x86A30010\n\t.word 0x27A40010\n\t.word 0xAFA00014\n\t.word 0x00431023\n\t.word 0xAFA20010\n\t.word 0x8602000C\n\t.word 0x86A30014\n\t.word 0x00802821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAFA20018\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000820C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00431023\n\t.word 0x8FA30010\n\t.word 0x24510014\n\t.word 0x02230018\n\t.word 0x2402FF9C\n\t.word 0xA6020012\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020010\n\t.word 0x8FA20018\n\t.word 0x00000000\n\t.word 0x02220018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020014\n\t.word 0x2A420004\n\t.word 0x1440FF82\n\t.word 0x00001821\n\t.L801A4B60:\n\t.word 0x96A2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6A2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16C00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A4B90:\n\t.word 0x8FBF003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3F0 */

__asm__(".globl func_801A4BBC\nfunc_801A4BBC:\n\t.word 0x27BDFFB8\n\t.word 0xAFB7003C\n\t.word 0x0080B821\n\t.word 0x24040058\n\t.word 0xAFBF0040\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0x0C02CDA6\n\t.word 0xAFB00020\n\t.word 0x24040088\n\t.word 0x0C02CDA6\n\t.word 0x0040A021\n\t.word 0x0000B021\n\t.word 0x3C03801B\n\t.word 0x24635D98\n\t.word 0x00408821\n\t.word 0x3C02800F\n\t.word 0xAE830000\n\t.word 0xAE800008\n\t.word 0xAE80001C\n\t.word 0xA6200002\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE230028\n\t.word 0xAE24002C\n\t.word 0xAE250030\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE230034\n\t.word 0xAE240038\n\t.word 0xAE25003C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE230040\n\t.word 0xAE240044\n\t.word 0x02C09821\n\t.word 0x26320008\n\t.word 0x3C15801D\n\t.word 0x3C02801D\n\t.word 0x24505638\n\t.L801A4C78:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400051\n\t.word 0x02202021\n\t.word 0x96020012\n\t.word 0x00000000\n\t.word 0xA6220000\n\t.word 0x96020016\n\t.word 0x02402821\n\t.word 0x0C01049D\n\t.word 0xA6220004\n\t.word 0x86020008\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8602000A\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8602000C\n\t.word 0x02402021\n\t.word 0xAE220024\n\t.word 0x86020006\n\t.word 0x26250048\n\t.word 0xAE220050\n\t.word 0xAE22004C\n\t.word 0x0C010159\n\t.word 0xAE220048\n\t.word 0x26240028\n\t.word 0x02402821\n\t.word 0x0C00FF09\n\t.word 0x02403021\n\t.word 0x0C0101A9\n\t.word 0x02402021\n\t.word 0x0C0101CD\n\t.word 0x02402021\n\t.word 0x02802021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EA74818\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600026\n\t.word 0xAEA24818\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x28620010\n\t.word 0x1040001C\n\t.word 0x2862000C\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x96030006\n\t.word 0x00000000\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621823\n\t.word 0xA6030006\n\t.L801A4D7C:\n\t.word 0x9602000A\n\t.word 0x9604000E\n\t.word 0x96050014\n\t.word 0x00801821\n\t.word 0x00441021\n\t.word 0xA602000A\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621823\n\t.word 0x96020012\n\t.word 0x96040010\n\t.word 0x26D60001\n\t.word 0xA603000E\n\t.word 0x96030016\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA6020012\n\t.word 0x08069373\n\t.word 0xA6030016\n\t.L801A4DC8:\n\t.word 0xAE000000\n\t.L801A4DCC:\n\t.word 0x26730001\n\t.word 0x2A620064\n\t.word 0x1440FFA8\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x24040088\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000BF\n\t.word 0x00001021\n\t.word 0x96E2000C\n\t.word 0x00000000\n\t.word 0x2C420019\n\t.word 0x104000AE\n\t.word 0x00001821\n\t.word 0x00009821\n\t.word 0x3C1251EB\n\t.word 0x3652851F\n\t.L801A4E24:\n\t.word 0x3C02801D\n\t.word 0x24455638\n\t.word 0x00A02021\n\t.L801A4E30:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620064\n\t.word 0x24630001\n\t.word 0x28620064\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620064\n\t.L801A4E54:\n\t.word 0x1040009D\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00458821\n\t.word 0x24020001\n\t.word 0xAE220000\n\t.word 0x0C011F3D\n\t.word 0xA6200004\n\t.word 0x3C032E8B\n\t.word 0x3463A2E9\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031980\n\t.word 0x00431023\n\t.word 0x24420080\n\t.word 0xA6220006\n\t.word 0x8AE20013\n\t.word 0x9AE20010\n\t.word 0x8AE30017\n\t.word 0x9AE30014\n\t.word 0xAA22000B\n\t.word 0xBA220008\n\t.word 0xAA23000F\n\t.word 0xBA23000C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C052AAA\n\t.word 0x34A5AAAB\n\t.word 0x00450018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082083\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00021300\n\t.word 0x00450018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x00088083\n\t.word 0x02028023\n\t.word 0x0C00FB8D\n\t.word 0x02002021\n\t.word 0x000218C0\n\t.word 0x00621823\n\t.word 0x00031940\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x96220008\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6220008\n\t.word 0x00520018\n\t.word 0x02002021\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082983\n\t.word 0x00A32823\n\t.word 0x00051840\n\t.word 0x00651821\n\t.word 0x000318C0\n\t.word 0x00651821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x0C00FB59\n\t.word 0xA623000A\n\t.word 0x000218C0\n\t.word 0x00621823\n\t.word 0x00031940\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00031B03\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x9623000C\n\t.word 0x00021103\n\t.word 0x00621821\n\t.word 0x0C011F3D\n\t.word 0xA623000C\n\t.word 0x00520018\n\t.word 0x3C108888\n\t.word 0x36108889\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x24420019\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA622000E\n\t.word 0x00500018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042183\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x2443003C\n\t.word 0x30620001\n\t.word 0x10400003\n\t.word 0xA6230010\n\t.word 0x00031023\n\t.word 0xA6220010\n\t.L801A5040:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042143\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x2443001E\n\t.word 0x30620001\n\t.word 0x10400003\n\t.word 0xA6230014\n\t.word 0x00031023\n\t.word 0xA6220014\n\t.L801A5088:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24620FFF\n\t.L801A50A0:\n\t.word 0x26730001\n\t.word 0x00021303\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0xA6220012\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0xA6220016\n\t.word 0x2A620003\n\t.word 0x1440FF57\n\t.word 0x00001821\n\t.L801A50CC:\n\t.word 0x96E2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6E2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16C00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A50FC:\n\t.word 0x8FBF0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x570 */

__asm__(".globl func_801A512C\nfunc_801A512C:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFD0\n\t.word 0xAFB30024\n\t.word 0x00809821\n\t.word 0xAFBF002C\n\t.word 0xAFB40028\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x30420201\n\t.word 0x10400003\n\t.word 0xAFB00018\n\t.word 0x08069543\n\t.word 0x00001021\n\t.L801A5164:\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x14400027\n\t.word 0x3C02801B\n\t.word 0x8C4279B8\n\t.word 0x26700010\n\t.word 0x94440002\n\t.word 0x0C02CDF8\n\t.word 0x02002821\n\t.word 0x27A50010\n\t.word 0x00A03021\n\t.word 0x3C02801B\n\t.word 0x8C4379BC\n\t.word 0x2402FA24\n\t.word 0xA7A20014\n\t.word 0x3C02800F\n\t.word 0x2442F310\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x0C010135\n\t.word 0x00822021\n\t.word 0x96620010\n\t.word 0x97A30010\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6620010\n\t.word 0x96620012\n\t.word 0x97A30012\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6620012\n\t.word 0x96620014\n\t.word 0x97A30014\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x0C068F65\n\t.word 0xA6620014\n\t.L801A520C:\n\t.word 0x8663000C\n\t.word 0x24020001\n\t.word 0x14620060\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x0002A303\n\t.word 0x24620FFF\n\t.word 0x0002A303\n\t.L801A5238:\n\t.word 0x00141300\n\t.word 0x0062A023\n\t.word 0x00009021\n\t.L801A5244:\n\t.word 0x3C04801C\n\t.word 0x24848808\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A54618\n\t.word 0x00408821\n\t.word 0x0C011F3D\n\t.word 0xA620000C\n\t.word 0x24030020\n\t.word 0x00721823\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A527C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A5294:\n\t.word 0x00002810\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00121300\n\t.word 0x00430018\n\t.word 0x000217C3\n\t.word 0x00003810\n\t.word 0x00078083\n\t.word 0x02028023\n\t.word 0x02148021\n\t.word 0x32100FFF\n\t.word 0x02452821\n\t.word 0xA625000E\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A630017\n\t.word 0x9A630014\n\t.word 0xAA220013\n\t.word 0xBA220010\n\t.word 0xAA230017\n\t.word 0xBA230014\n\t.word 0x0C00FB8D\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x000218C0\n\t.word 0x00621821\n\t.word 0x00031980\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x96220010\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x0C00FB59\n\t.word 0xA6220010\n\t.word 0x24030C00\n\t.word 0x00701823\n\t.word 0xA6230018\n\t.word 0x000218C0\n\t.word 0x00621821\n\t.word 0x00031980\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00031B03\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x96230014\n\t.word 0x00021103\n\t.word 0x00621821\n\t.word 0x0C011F3D\n\t.word 0xA6230014\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24620FFF\n\t.L801A536C:\n\t.word 0x26520001\n\t.word 0x00021303\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x24420800\n\t.word 0xA622001C\n\t.word 0x240205AA\n\t.word 0xA6220022\n\t.word 0x2A420018\n\t.word 0x1440FFAC\n\t.word 0xA6200020\n\t.L801A5398:\n\t.word 0x8670000C\n\t.word 0x2402000E\n\t.word 0x16020021\n\t.word 0x3C02801C\n\t.word 0x24528808\n\t.word 0x02402021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A547CC\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A630017\n\t.word 0x9A630014\n\t.word 0xAA220013\n\t.word 0xBA220010\n\t.word 0xAA230017\n\t.word 0xBA230014\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x1450000E\n\t.word 0x02402021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A54BBC\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A630017\n\t.word 0x9A630014\n\t.word 0xAA220013\n\t.word 0xBA220010\n\t.word 0xAA230017\n\t.word 0xBA230014\n\t.L801A5428:\n\t.word 0x8663000C\n\t.word 0x24020010\n\t.word 0x1462001D\n\t.word 0x24020041\n\t.word 0x3C04801C\n\t.word 0x24848808\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A54348\n\t.word 0x00408821\n\t.word 0x3C056666\n\t.word 0xA620000C\n\t.word 0x96640010\n\t.word 0x240207DD\n\t.word 0xA6220012\n\t.word 0x00401821\n\t.word 0x34A56667\n\t.word 0x00031C00\n\t.word 0x00031403\n\t.word 0x00450018\n\t.word 0x24021000\n\t.word 0xA6240010\n\t.word 0x96640014\n\t.word 0x00031FC3\n\t.word 0xA622001C\n\t.word 0xA6240014\n\t.word 0x00003810\n\t.word 0x000710C3\n\t.word 0x00431023\n\t.word 0xA6220022\n\t.word 0x8663000C\n\t.word 0x24020041\n\t.L801A54A8:\n\t.word 0x14620009\n\t.word 0x3C02801B\n\t.word 0x8C4279B8\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.L801A54D0:\n\t.word 0x8663000C\n\t.word 0x24020001\n\t.word 0x14620005\n\t.word 0x3C04801B\n\t.word 0x24847680\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A54F0:\n\t.word 0x9663000C\n\t.word 0x3C040046\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA663000C\n\t.L801A550C:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x404 */

extern u8 D_801B8818[];
void func_800B2FF8(s32 arg0, u8 *arg1);

s32 func_801A5530(u8 *arg0) {
    if (*(s16 *)(arg0 + 0xC) == 1) {
        func_800B2FF8((s32)D_801B8818, arg0 + 0xE);
    }
    *(s16 *)(arg0 + 0xC) = *(u16 *)(arg0 + 0xC) + 1;
    return (*(s16 *)(arg0 + 0xE) != 0) * 2;
}

__asm__(".globl func_801A5588\nfunc_801A5588:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x3C02801C\n\t.word 0x24438818\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x3402E000\n\t.word 0x00621821\n\t.L801A55BC:\n\t.word 0x3C02801D\n\t.word 0xAC434818\n\t.word 0x3C04801C\n\t.word 0x0C02CADA\n\t.word 0x24848808\n\t.word 0x00408021\n\t.word 0x16000009\n\t.word 0x2E020001\n\t.word 0x3C04801B\n\t.word 0x248479E8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A55530\n\t.word 0xA440000C\n\t.word 0xA440000E\n\t.word 0x2E020001\n\t.L801A55FC:\n\t.word 0x9623000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA623000C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */
