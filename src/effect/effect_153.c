/**
 * @file effect_153.c
 * @brief Sticky Web
 */
#include "common.h"
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "battle.h"

extern u8 *D_801CFD50;
#include "effect/lib/emit_texquad.h"

typedef struct {
    u8 unk000;
    u8 pad[7];
} func_801A0000_Part;

typedef struct {
    u8 unk000;
    u8 pad[7];
    func_801A0000_Part *parts;
} func_801A0000_Anim;

typedef struct {
    u8 slot;
    u8 flags;
    u8 pad[2];
    func_801A0000_Anim *anims;
} func_801A0000_arg0;

typedef struct {
    u8 pad[0xC];
    u16 unkC;
} func_801A0000_Alloc;

extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_800BB084(u8 *);
extern void func_800C3BE0(u8 *);
extern s32 func_801A352C(u8 *);
extern void func_801A31AC(void);
extern u8 D_801BEF10[];
extern u8 D_801BEF20[];
extern u8 D_801BEF30[];
extern u8 D_801BFD40[];
extern u8 D_801CFF40[];
extern u8 D_801A35B0[];
extern u8 D_801A3804[];
extern func_801A0000_arg0 *D_801BEF00;
extern s32 D_801BEF04;
extern s32 D_801BEF08;

void *func_801A0000(func_801A0000_arg0 *arg0) {
    func_801A0000_Alloc *alloc;
    u8 *base;
    s32 *p;
    s32 i;

    D_801BEF00 = arg0;
    D_801BEF04 = arg0->anims->parts->unk000;
    D_801BEF08 = arg0->slot;
    func_800B2A00(D_801BEF20, D_801BEF10, 0x10, 1);
    ((func_801A0000_Alloc *)func_800B2A84(D_801BEF20, (s32)func_801A352C))->unkC = 0;
    func_800B2A00(D_801BFD40, D_801BEF30, 0x24, 100);
    alloc = (func_801A0000_Alloc *)func_800B2A84(D_801BFD40, (s32)func_801A31AC);
    i = 0x63;
    base = D_801CFF40;
    p = (s32 *)(base + 0x948);
    alloc->unkC = 0;
    do {
        *p = 0;
        p -= 6;
    } while (--i >= 0);
    func_800C3BE0(D_801A35B0);
    func_800BB084(D_801A3804);
    return D_801BEF20;
}

void func_801A00F4(u16 *a, u16 *b, u16 *out) {
    out[0] = a[1] * b[2] - b[1] * a[2];
    out[1] = b[0] * a[2] - a[0] * b[2];
    out[2] = a[0] * b[1] - b[0] * a[1];
}

void func_801A0188(s16 *arg0, s16 *arg1, s16 *arg2, s16 *arg3) {
    s16 a[3];
    s16 b[3];

    a[0] = arg1[0] - arg0[0];
    a[1] = arg1[1] - arg0[1];
    a[2] = arg1[2] - arg0[2];
    b[0] = arg2[0] - arg0[0];
    b[1] = arg2[1] - arg0[1];
    b[2] = arg2[2] - arg0[2];
    func_801A00F4((u16 *)a, (u16 *)b, (u16 *)arg3);
    VectorNormalSS((SVECTOR *)arg3, (SVECTOR *)arg3);
    arg3[3] = (s16) -((s32) ((arg3[0] * (s16) arg0[0]) + (arg3[1] * (s16) arg0[1]) + (arg3[2] * (s16) arg0[2])) >> 0xC);
}

void func_801A028C(s16 *a, s16 *b) {
    b[3] = (s16) -((b[0] * a[0] + b[1] * a[1] + b[2] * a[2]) >> 12);
}

__asm__(".globl func_801A02E0\nfunc_801A02E0:\n\t.word 0x27BDFFF8\n\t.word 0x00806021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x86020000\n\t.word 0x85990000\n\t.word 0x84C40000\n\t.word 0x00592823\n\t.word 0x00850018\n\t.word 0x858E0002\n\t.word 0x86020002\n\t.word 0x00007812\n\t.word 0x84CD0002\n\t.word 0x004E4823\n\t.word 0x01A90018\n\t.word 0x858B0004\n\t.word 0x86020004\n\t.word 0x00004012\n\t.word 0x84CA0004\n\t.word 0x004BC023\n\t.word 0x01580018\n\t.word 0x01E81021\n\t.word 0x958F0000\n\t.word 0x00001812\n\t.word 0x00431021\n\t.word 0x00021B03\n\t.word 0x14600002\n\t.word 0x00990018\n\t.word 0x24030001\n\t.L801A0358:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01AE0018\n\t.word 0x00006812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x014B0018\n\t.word 0x004D2021\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0x00021300\n\t.word 0x00004012\n\t.word 0x00882021\n\t.word 0x00822021\n\t.word 0x00042023\n\t.word 0x0083001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A03A8:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A03C0:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00850018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00890018\n\t.word 0x00002812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00980018\n\t.word 0x00021303\n\t.word 0x01E21021\n\t.word 0xA4E20000\n\t.word 0x95820002\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xA4E20002\n\t.word 0x95820004\n\t.word 0x00003012\n\t.word 0x00061B03\n\t.word 0x00431021\n\t.word 0xA4E20004\n\t.word 0x91830006\n\t.word 0x92020006\n\t.word 0x00000000\n\t.word 0x00432823\n\t.word 0x00850018\n\t.word 0x00001012\n\t.word 0x00022B03\n\t.word 0x00652821\n\t.word 0xA4E50006\n\t.word 0x85830006\n\t.word 0x86020006\n\t.word 0x3063FF00\n\t.word 0x3042FF00\n\t.word 0x00434823\n\t.word 0x00890018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x00621021\n\t.word 0x2403FF00\n\t.word 0x00431024\n\t.word 0x00A22825\n\t.word 0xA4E50006\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

DEFINE_TEXQUAD_EMIT(func_801A048C);

void func_801A05CC(u8 *arg0, SVECTOR *v0, SVECTOR *v1, SVECTOR *v2) {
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

void func_801A06E0(u8 *arg0) {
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

extern char lbl_801A0878__t3598[] __asm__(".L801A0878");
extern char lbl_801A08AC__t3598[] __asm__(".L801A08AC");
void *const jtbl_801A3598__tbl[] __asm__("jtbl_801A3598") __attribute__((aligned(8))) = {
    &lbl_801A0878__t3598, &lbl_801A0878__t3598, &lbl_801A08AC__t3598, &lbl_801A0878__t3598, &lbl_801A08AC__t3598, &lbl_801A08AC__t3598,
};
__asm__("\t.section .text\n\t.globl func_801A07D0\n\tfunc_801A07D0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0x8E020090\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x26040058\n\t.word 0x26050068\n\t.word 0x260600B8\n\t.word 0x0C0680B8\n\t.word 0x26070088\n\t.L801A0800:\n\t.word 0x8E0200A0\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x26040068\n\t.word 0x26050078\n\t.word 0x260600B8\n\t.word 0x0C0680B8\n\t.word 0x26070098\n\t.L801A0820:\n\t.word 0x8E0200B0\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x26040078\n\t.word 0x26050058\n\t.word 0x260600B8\n\t.word 0x0C0680B8\n\t.word 0x260700A8\n\t.L801A0840:\n\t.word 0x8E02002C\n\t.word 0x00000000\n\t.word 0x000220C0\n\t.word 0x2443FFFF\n\t.word 0x2C620006\n\t.word 0x1040002C\n\t.word 0x3C02801A\n\t.word 0x24423598\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A0878:\n\t.word 0x00041080\n\t.word 0x02021821\n\t.word 0x8C6200D4\n\t.word 0x00000000\n\t.word 0x8C42000C\n\t.word 0x00000000\n\t.word 0x1C40000E\n\t.word 0x00000000\n\t.word 0x8C6500D8\n\t.word 0x8C6600DC\n\t.word 0x8C6700E0\n\t.word 0x08068236\n\t.word 0x00000000\n\t.L801A08AC:\n\t.word 0x00041080\n\t.word 0x02021821\n\t.word 0x8C6200D4\n\t.word 0x00000000\n\t.word 0x8C42000C\n\t.word 0x00000000\n\t.word 0x18400008\n\t.word 0x00000000\n\t.L801A08CC:\n\t.word 0x8C6500C8\n\t.word 0x8C6600CC\n\t.word 0x8C6700D0\n\t.L801A08D8:\n\t.word 0x0C068173\n\t.word 0x02002021\n\t.word 0x08068242\n\t.word 0x00000000\n\t.L801A08E8:\n\t.word 0x8C6200E4\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8C6500D8\n\t.word 0x8C6600DC\n\t.word 0x8C6700E0\n\t.word 0x0C068123\n\t.word 0x02002021\n\t.L801A0908:\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x170 */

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


extern void h1_801a091c(u8 *) __asm__("func_801A07D0");
extern void h2_801a091c(u8 *, SVECTOR *, SVECTOR *, SVECTOR *) __asm__("func_801A05CC");
void func_801A091C__impl(u8 *arg0) __asm__("func_801A091C");

void func_801A091C__impl(u8 *arg0) {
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
                            h1_801a091c(state);
                            i++;
                            goto loop_tail;
                        }
                    }
                    if ((s32)(*(u32 *)(state + 0x94) | *(u32 *)(state + 0xA4) | *(u32 *)(state + 0xB4)) > 0) {
                        h2_801a091c(state, (SVECTOR *)(state + 0x58), (SVECTOR *)(state + 0x68), (SVECTOR *)(state + 0x78));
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

extern void h1_801a0bdc(u8 *) __asm__("func_801A07D0");
extern void h2_801a0bdc(u8 *, SVECTOR *, SVECTOR *, SVECTOR *) __asm__("func_801A05CC");

void func_801A0BDC__impl(u8 *arg0) __asm__("func_801A0BDC");

void func_801A0BDC__impl(u8 *arg0) {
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
                            h1_801a0bdc(state);
                            goto second;
                        }
                    }
                    if ((s32)(*(u32 *)(state + 0x94) | *(u32 *)(state + 0xA4) | *(u32 *)(state + 0xB4)) > 0) {
                        h2_801a0bdc(state, (SVECTOR *)(state + 0x58), (SVECTOR *)(state + 0x68), (SVECTOR *)(state + 0x78));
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
                    h1_801a0bdc(state);
                    i++;
                    goto loop_tail;
                }
            }
            if ((s32)(*(u32 *)(state + 0x94) | *(u32 *)(state + 0xA4) | *(u32 *)(state + 0xB4)) > 0) {
                h2_801a0bdc(state, (SVECTOR *)(state + 0x58), (SVECTOR *)(state + 0x68), (SVECTOR *)(state + 0x78));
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

extern s32 D_801BEE20[];
extern s32 func_801A091C(u8 *);
extern void func_801A0BDC(u8 *);

s32 func_801A10A4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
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
        ((s32 **)(arg0 + 0xC8))[i] = (s32 *)(base + (D_801BEE20[i] << 4));
    }
    p28 = *(u8 **)(arg0 + 0x28);
    *(s32 *)(arg0 + 0x3C) = arg1;
    *(s32 *)(arg0 + 0x40) = arg2;
    *(s32 *)(arg0 + 0x44) = arg3;
    *(u8 **)(arg0 + 0x28) = p28 + 8;
    if (*(s32 *)(p28 + 8) != 0) {
        func_801A091C(arg0);
    } else {
        *(u8 **)(arg0 + 0x28) = p28 + 0xC;
    }
    p28 = *(u8 **)(arg0 + 0x28);
    if (*(s32 *)p28 != 0) {
        func_801A0BDC(arg0);
    } else {
        *(u8 **)(arg0 + 0x28) = p28 + 4;
    }
    return *(s32 *)(arg0 + 0x44);
}

__asm__(".globl func_801A11C4\nfunc_801A11C4:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8E020010\n\t.word 0x8E120000\n\t.word 0x8E130004\n\t.word 0xAE020030\n\t.word 0x96020008\n\t.word 0x0000A021\n\t.word 0xAE05003C\n\t.word 0xAE060040\n\t.word 0x104000A1\n\t.word 0xAE070044\n\t.word 0x26510004\n\t.L801A121C:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03005B\n\t.word 0xBA030058\n\t.word 0xAA04005F\n\t.word 0xBA04005C\n\t.word 0x9622FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03006B\n\t.word 0xBA030068\n\t.word 0xAA04006F\n\t.word 0xBA04006C\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03007B\n\t.word 0xBA030078\n\t.word 0xAA04007F\n\t.word 0xBA04007C\n\t.word 0x26040058\n\t.word 0x26030068\n\t.word 0x26020078\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE020034\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020038\n\t.word 0x96020034\n\t.word 0x96030038\n\t.word 0xA602005E\n\t.word 0xA603006E\n\t.word 0x96220002\n\t.word 0x00000000\n\t.word 0xA602007E\n\t.word 0x26020054\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E020054\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400050\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x26020048\n\t.word 0xE8580000\n\t.word 0x8E020048\n\t.word 0x00000000\n\t.word 0x18400047\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x26020094\n\t.word 0xAE000090\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4AA012\n\t.word 0x260200A4\n\t.word 0xAE0000A0\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4B2012\n\t.word 0x260200B4\n\t.word 0xAE0000B0\n\t.word 0xE8490000\n\t.word 0x8E030094\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E0200A4\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020001\n\t.word 0xAE020090\n\t.L801A13D4:\n\t.word 0x8E0300A4\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E0200B4\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020002\n\t.word 0xAE0200A0\n\t.L801A13FC:\n\t.word 0x8E0300B4\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E020094\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020004\n\t.word 0xAE0200B0\n\t.L801A1424:\n\t.word 0x8E020090\n\t.word 0x8E0300A0\n\t.word 0x8E0400B0\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x10400005\n\t.word 0xAE02002C\n\t.word 0x0C0681F4\n\t.word 0x02002021\n\t.word 0x08068520\n\t.word 0x26940001\n\t.L801A1450:\n\t.word 0x8E020094\n\t.word 0x8E0300A4\n\t.word 0x8E0400B4\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x18400005\n\t.word 0x02002021\n\t.word 0x26050058\n\t.word 0x26060068\n\t.word 0x0C068173\n\t.word 0x26070078\n\t.L801A147C:\n\t.word 0x26940001\n\t.L801A1480:\n\t.word 0x26310010\n\t.word 0x96020008\n\t.word 0x00000000\n\t.word 0x0282102A\n\t.word 0x1440FF62\n\t.word 0x26520010\n\t.L801A1498:\n\t.word 0x0240A821\n\t.word 0x9602000A\n\t.word 0x00000000\n\t.word 0x10400120\n\t.word 0x0000A021\n\t.word 0x26170058\n\t.word 0x26160068\n\t.word 0x26B10004\n\t.L801A14B8:\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03005B\n\t.word 0xBA030058\n\t.word 0xAA04005F\n\t.word 0xBA04005C\n\t.word 0x9622FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03006B\n\t.word 0xBA030068\n\t.word 0xAA04006F\n\t.word 0xBA04006C\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03007B\n\t.word 0xBA030078\n\t.word 0xAA04007F\n\t.word 0xBA04007C\n\t.word 0x26020078\n\t.word 0xCAE00000\n\t.word 0xCAE10004\n\t.word 0xCAC20000\n\t.word 0xCAC30004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE020034\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020038\n\t.word 0x96020034\n\t.word 0x96030038\n\t.word 0xA602005E\n\t.word 0xA603006E\n\t.word 0x8E32000C\n\t.word 0x26020054\n\t.word 0xA612007E\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E020054\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D0\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x26020048\n\t.word 0xE8580000\n\t.word 0x8E020048\n\t.word 0x00000000\n\t.word 0x184000C7\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x26020094\n\t.word 0xAE000090\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4AA012\n\t.word 0x260200A4\n\t.word 0xAE0000A0\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4B2012\n\t.word 0x260200B4\n\t.word 0xAE0000B0\n\t.word 0xE8490000\n\t.word 0x8E030094\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E0200A4\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020001\n\t.word 0xAE020090\n\t.L801A1664:\n\t.word 0x8E0300A4\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E0200B4\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020002\n\t.word 0xAE0200A0\n\t.L801A168C:\n\t.word 0x8E0300B4\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E020094\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020004\n\t.word 0xAE0200B0\n\t.L801A16B4:\n\t.word 0x8E020090\n\t.word 0x8E0300A0\n\t.word 0x8E0400B0\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x10400005\n\t.word 0xAE02002C\n\t.word 0x0C0681F4\n\t.word 0x02002021\n\t.word 0x080685C3\n\t.word 0x00000000\n\t.L801A16E0:\n\t.word 0x8E020094\n\t.word 0x8E0300A4\n\t.word 0x8E0400B4\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x18400005\n\t.word 0x02002021\n\t.word 0x26050058\n\t.word 0x26060068\n\t.word 0x0C068173\n\t.word 0x26070078\n\t.L801A170C:\n\t.word 0x96220002\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03005B\n\t.word 0xBA030058\n\t.word 0xAA04005F\n\t.word 0xBA04005C\n\t.word 0x9622FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03006B\n\t.word 0xBA030068\n\t.word 0xAA04006F\n\t.word 0xBA04006C\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03007B\n\t.word 0xBA030078\n\t.word 0xAA04007F\n\t.word 0xBA04007C\n\t.word 0x26020078\n\t.word 0xCAE00000\n\t.word 0xCAE10004\n\t.word 0xCAC20000\n\t.word 0xCAC30004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x96030038\n\t.word 0x00121403\n\t.word 0xA602005E\n\t.word 0x26020054\n\t.word 0xA612007E\n\t.word 0xA603006E\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x26020094\n\t.word 0xAE000090\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4AA012\n\t.word 0x260200A4\n\t.word 0xAE0000A0\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4B2012\n\t.word 0x260200B4\n\t.word 0xAE0000B0\n\t.word 0xE8490000\n\t.word 0x8E030094\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E0200A4\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020001\n\t.word 0xAE020090\n\t.L801A1864:\n\t.word 0x8E0300A4\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E0200B4\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020002\n\t.word 0xAE0200A0\n\t.L801A188C:\n\t.word 0x8E0300B4\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E020094\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020004\n\t.word 0xAE0200B0\n\t.L801A18B4:\n\t.word 0x8E020090\n\t.word 0x8E0300A0\n\t.word 0x8E0400B0\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x10400005\n\t.word 0xAE02002C\n\t.word 0x0C0681F4\n\t.word 0x02002021\n\t.word 0x08068644\n\t.word 0x26940001\n\t.L801A18E0:\n\t.word 0x8E020094\n\t.word 0x8E0300A4\n\t.word 0x8E0400B4\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x18400005\n\t.word 0x02002021\n\t.word 0x26050058\n\t.word 0x26060068\n\t.word 0x0C068173\n\t.word 0x26070078\n\t.L801A190C:\n\t.word 0x26940001\n\t.L801A1910:\n\t.word 0x26310014\n\t.word 0x9602000A\n\t.word 0x00000000\n\t.word 0x0282102A\n\t.word 0x1440FEE5\n\t.word 0x26B50014\n\t.L801A1928:\n\t.word 0x8E020044\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x798 */

__asm__(".globl func_801A195C\nfunc_801A195C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB7002C\n\t.word 0x00C0B821\n\t.word 0xAFBE0030\n\t.word 0x00E0F021\n\t.word 0x8FA70048\n\t.word 0x262200B8\n\t.word 0xAFBF0034\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8C4D0004\n\t.word 0x8C4C0000\n\t.word 0x000D7403\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x48CE6800\n\t.word 0x26250058\n\t.word 0x00008021\n\t.word 0x3C02801C\n\t.word 0x2444EE20\n\t.word 0x02201821\n\t.L801A19CC:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x26100001\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0xAC6200C8\n\t.word 0x2A020038\n\t.word 0x1440FFF8\n\t.word 0x24630004\n\t.word 0x8EC20000\n\t.word 0x00008021\n\t.word 0x8ED20004\n\t.word 0x24530010\n\t.word 0x8E540000\n\t.word 0x00000000\n\t.word 0x1A800075\n\t.word 0x26520004\n\t.word 0x3C02801D\n\t.word 0x245508A0\n\t.L801A1A18:\n\t.word 0x8EC30004\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00622021\n\t.word 0x24020001\n\t.word 0x8E230014\n\t.word 0x02021004\n\t.word 0x00621824\n\t.word 0x10600065\n\t.word 0x26520004\n\t.word 0x84860000\n\t.word 0x24840002\n\t.word 0x8E280004\n\t.word 0x18C00039\n\t.word 0x00002821\n\t.L801A1A54:\n\t.word 0x84820000\n\t.word 0x24840002\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031900\n\t.word 0x02631821\n\t.word 0x24630010\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x848F0000\n\t.word 0x24840002\n\t.word 0x11E0001A\n\t.word 0x21EFFFFF\n\t.word 0x948C0000\n\t.word 0x948D0002\n\t.word 0x948E0004\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.L801A1AD4:\n\t.word 0x488C0000\n\t.word 0x488E0800\n\t.word 0x24840006\n\t.word 0x25080008\n\t.word 0x4A480012\n\t.word 0x948D0002\n\t.word 0x948C0000\n\t.word 0x480E4800\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x480D5000\n\t.word 0x31CEFFFF\n\t.word 0x000D6C00\n\t.word 0x01AE6825\n\t.word 0x480E5800\n\t.word 0xAD0DFFF8\n\t.word 0xA50EFFFC\n\t.word 0x948E0004\n\t.word 0x15E0FFED\n\t.word 0x21EFFFFF\n\t.L801A1B24:\n\t.word 0x24A50001\n\t.word 0x00A6102A\n\t.word 0x1440FFC9\n\t.word 0x00000000\n\t.L801A1B34:\n\t.word 0x24830003\n\t.word 0x2402FFFC\n\t.word 0x00622024\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA6220008\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA622000A\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA622000C\n\t.word 0x94820000\n\t.word 0x24840006\n\t.word 0xAE240000\n\t.word 0xA622000E\n\t.word 0x8EA90000\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8D2C0014\n\t.word 0x8D2D0018\n\t.word 0x48CC2800\n\t.word 0x8D2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02202021\n\t.word 0x02E02821\n\t.word 0x0C068471\n\t.word 0x03C03021\n\t.word 0x00403821\n\t.L801A1BD0:\n\t.word 0x26100001\n\t.word 0x0214102A\n\t.word 0x1440FF8F\n\t.word 0x00000000\n\t.L801A1BE0:\n\t.word 0x00E01021\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2BC */

__asm__(".globl func_801A1C18\nfunc_801A1C18:\n\t.word 0x27BDFFC8\n\t.word 0xAFB30024\n\t.word 0x00809821\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0xAFB1001C\n\t.word 0x26510060\n\t.word 0xAFBF0030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB00018\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1440000A\n\t.word 0x267400C8\n\t.word 0x02402021\n\t.word 0x24060010\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C02F018\n\t.word 0x24A54064\n\t.word 0xAE02A5F0\n\t.L801A1C7C:\n\t.word 0x8E420040\n\t.word 0x8E430044\n\t.word 0x8E440048\n\t.word 0x8E45004C\n\t.word 0xAE6200C8\n\t.word 0xAE6300CC\n\t.word 0xAE6400D0\n\t.word 0xAE6500D4\n\t.word 0x8E420050\n\t.word 0x8E430054\n\t.word 0x8E440058\n\t.word 0x8E45005C\n\t.word 0xAE6200D8\n\t.word 0xAE6300DC\n\t.word 0xAE6400E0\n\t.word 0xAE6500E4\n\t.word 0x02202021\n\t.word 0x02802821\n\t.word 0x3C03801D\n\t.word 0x3C02800F\n\t.word 0x244202C8\n\t.word 0x0C02F46D\n\t.word 0xAC6208A0\n\t.word 0x3C02800F\n\t.word 0x02602821\n\t.word 0x8C42085C\n\t.word 0x3C108010\n\t.word 0xAE620004\n\t.word 0x8E420028\n\t.word 0x3C158010\n\t.word 0xAE620010\n\t.word 0x8E42007C\n\t.word 0x8E03A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x24070002\n\t.word 0xAE620014\n\t.word 0xAFA30010\n\t.word 0x8E240004\n\t.word 0x0C068657\n\t.word 0x24C60044\n\t.word 0x02202021\n\t.word 0x0C02F108\n\t.word 0xAE02A5F0\n\t.word 0x8E440078\n\t.word 0x00000000\n\t.word 0x1080001B\n\t.word 0x00000000\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x14400016\n\t.word 0x00808821\n\t.word 0x02802021\n\t.word 0x2402FFFF\n\t.word 0xAE620014\n\t.word 0x8E450078\n\t.word 0x02803021\n\t.word 0x0C00FF09\n\t.word 0x24A50024\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x02802821\n\t.word 0x02602821\n\t.word 0x8E02A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x24070002\n\t.word 0xAFA20010\n\t.word 0x8E240004\n\t.word 0x0C068657\n\t.word 0x24C60044\n\t.word 0x02202021\n\t.word 0x0C02F108\n\t.word 0xAE02A5F0\n\t.L801A1DA0:\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B0 */

extern s32 func_801A195C(s32, void *, void *, s32, s32);
extern s32 func_800BC420(void *);
extern s32 D_800FA5F0;
extern s32 D_801D08A0;

typedef struct {
    u8 pad[0x28];
    s32 unk28;
    u8 pad2[0x50];
    s32 unk7C;
} func_801A1DC8_arg1;

void func_801A1DC8(u32 *arg0, func_801A1DC8_arg1 *arg1, s32 arg2) {
    u8 *primAddr;
    s32 wordIndex; // Keeps the index live for the register allocation.
    u8 *s1 = (u8 *)arg1 + 0x60;

    func_800BD1B4((s32 *)s1, (MATRIX *)((u8 *)arg1 + 0x40));
    arg0[wordIndex = 4] = arg1->unk28;
    *((u16 *)&arg0[6]) = 0;
    arg0[5] = arg1->unk7C;
    D_801D08A0 = arg2;
    primAddr = (u8 *)D_800FA5E8 + 0x44;
    D_800FA5F0 = func_801A195C(*((s32 *)((u8 *)s1 + 4)), arg0, primAddr, 2, D_800FA5F0);
    func_800BC420(s1);
}

void func_801A1E6C(SVECTOR *arg0, SVECTOR *arg1, u32 color) {
    u8 *prim;
    s32 otz;

    gte_SetRotMatrix(&D_800F02C8);
    gte_SetTransMatrix(&D_800F02C8);
    prim = D_801CFD50;
    gte_ldv3(arg0, arg1, arg1);
    gte_rtpt();
    *(u32 *)(prim + 4) = color;
    *(u32 *)(prim + 0xC) = color;
    setlen(prim, 4);
    setcode(prim, 0x52);
    gte_stsxy3(prim + 8, prim + 0x10, prim + 0x10);
    gte_avsz3();
    gte_stotz(&otz);
    addPrim(&D_800FA5E8->ot[otz >> 2], prim);
    prim += 0x14;
    D_801CFD50 = prim;
}

__asm__(".globl func_801A1F8C\nfunc_801A1F8C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0x24040040\n\t.word 0xAFBF002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x00409021\n\t.word 0x26450020\n\t.word 0x00A03021\n\t.word 0x3C02801C\n\t.word 0x8C43EF08\n\t.word 0x2402F000\n\t.word 0xA6420020\n\t.word 0x3C02800F\n\t.word 0x2442F310\n\t.word 0xA6400022\n\t.word 0xA6400024\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x0C010135\n\t.word 0x00822021\n\t.word 0x86C40010\n\t.word 0x0C00FB59\n\t.word 0x00000000\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x000210C0\n\t.word 0x86430020\n\t.word 0x00028303\n\t.word 0x02030018\n\t.word 0x3C08801D\n\t.word 0x3C04801D\n\t.word 0x9482FD60\n\t.word 0x0000C012\n\t.word 0x00181B03\n\t.word 0x00431021\n\t.word 0xA502FD68\n\t.word 0x96C20012\n\t.word 0x2505FD68\n\t.word 0xA4A20002\n\t.word 0x86420024\n\t.word 0x00000000\n\t.word 0x02020018\n\t.word 0x3C066666\n\t.word 0x2484FD60\n\t.word 0x94820004\n\t.word 0x0000C012\n\t.word 0x00181B03\n\t.word 0x00431021\n\t.word 0xA4A20004\n\t.word 0x96C2000C\n\t.word 0x34C66667\n\t.word 0x00021400\n\t.word 0x00023C03\n\t.word 0x00E60018\n\t.word 0x3C09801D\n\t.word 0x2524FD58\n\t.word 0x3C060080\n\t.word 0x000217C3\n\t.word 0x0000C010\n\t.word 0x00181843\n\t.word 0x00621823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00E23823\n\t.word 0x00073C00\n\t.word 0x00078403\n\t.word 0x3C03801D\n\t.word 0x2463FD70\n\t.word 0x00101080\n\t.word 0x00501021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x24030001\n\t.word 0xAC430000\n\t.word 0x252BFD58\n\t.word 0x89630003\n\t.word 0x99630000\n\t.word 0x89670007\n\t.word 0x99670004\n\t.word 0xA8430007\n\t.word 0xB8430004\n\t.word 0xA847000B\n\t.word 0xB8470008\n\t.word 0x250AFD68\n\t.word 0x89430003\n\t.word 0x99430000\n\t.word 0x89470007\n\t.word 0x99470004\n\t.word 0xA843000F\n\t.word 0xB843000C\n\t.word 0xA8470013\n\t.word 0xB8470010\n\t.word 0x0C06879B\n\t.word 0x34C68080\n\t.word 0x86C3000C\n\t.word 0x00000000\n\t.word 0x28620019\n\t.word 0x14400003\n\t.word 0x24090005\n\t.word 0x2402001E\n\t.word 0x00434823\n\t.L801A2150:\n\t.word 0x19200029\n\t.word 0x00009821\n\t.word 0x3C02801D\n\t.word 0x2448FE10\n\t.word 0x3C02801D\n\t.word 0x2447FDE0\n\t.word 0x3C02801D\n\t.word 0x244AFD70\n\t.word 0x00101080\n\t.word 0x00501021\n\t.word 0x00021080\n\t.word 0x004A3021\n\t.L801A2180:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x2A620002\n\t.word 0x88C20007\n\t.word 0x98C20004\n\t.word 0x88C3000B\n\t.word 0x98C30008\n\t.word 0xA8E20003\n\t.word 0xB8E20000\n\t.word 0xA8E30007\n\t.word 0xB8E30004\n\t.word 0x88C2000F\n\t.word 0x98C2000C\n\t.word 0x88C30013\n\t.word 0x98C30010\n\t.word 0xA9020003\n\t.word 0xB9020000\n\t.word 0xA9030007\n\t.word 0xB9030004\n\t.word 0x2610FFFF\n\t.word 0x06010003\n\t.word 0x24C6FFEC\n\t.word 0x25460050\n\t.word 0x24100004\n\t.L801A21E4:\n\t.word 0x25080008\n\t.word 0x26730001\n\t.word 0x0269102A\n\t.word 0x1440FFE3\n\t.word 0x24E70008\n\t.L801A21F8:\n\t.word 0x2A620002\n\t.L801A21FC:\n\t.word 0x144000E1\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040190\n\t.word 0x02602021\n\t.word 0x3C05801D\n\t.word 0x24A5FDE0\n\t.word 0x0040A021\n\t.word 0x0C031C4D\n\t.word 0x02803021\n\t.word 0x00008021\n\t.word 0x3C158888\n\t.word 0x36B58889\n\t.word 0x3C02801D\n\t.word 0x2451FE40\n\t.word 0x00101300\n\t.L801A223C:\n\t.word 0x00550018\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02203021\n\t.word 0x26310008\n\t.word 0x26100001\n\t.word 0x0000C010\n\t.word 0x03023821\n\t.word 0x000738C3\n\t.word 0x000217C3\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A020010\n\t.word 0x1440FFF2\n\t.word 0x00101300\n\t.word 0x02602021\n\t.word 0x3C05801D\n\t.word 0x24A5FE10\n\t.word 0x0C031C4D\n\t.word 0x02803021\n\t.word 0x00008021\n\t.word 0x3C158888\n\t.word 0x36B58889\n\t.word 0x3C02801D\n\t.word 0x2451FEC0\n\t.word 0x00101300\n\t.L801A22A4:\n\t.word 0x00550018\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02203021\n\t.word 0x26310008\n\t.word 0x26100001\n\t.word 0x0000C010\n\t.word 0x03023821\n\t.word 0x000738C3\n\t.word 0x000217C3\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A020010\n\t.word 0x1440FFF2\n\t.word 0x00101300\n\t.word 0x0C02CDAE\n\t.word 0x24040190\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x0C010229\n\t.word 0x00803021\n\t.word 0x3C043A20\n\t.word 0x34843040\n\t.word 0x00008021\n\t.word 0x3C140800\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C13FF00\n\t.word 0x3C02801D\n\t.word 0x2442FEC0\n\t.word 0x24510008\n\t.word 0x00407821\n\t.word 0x3C02801D\n\t.word 0x2442FE40\n\t.word 0x244E0008\n\t.word 0x3C03801D\n\t.word 0x8C67FD50\n\t.word 0x00406821\n\t.word 0xAE440014\n\t.word 0xAE44001C\n\t.word 0x24EA0024\n\t.word 0x24E80044\n\t.word 0x24E60020\n\t.L801A2368:\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0xAE420010\n\t.word 0xACF40000\n\t.word 0xC9A00000\n\t.word 0xC9A10004\n\t.word 0xC9C20000\n\t.word 0xC9C30004\n\t.word 0xC9E40000\n\t.word 0xC9E50004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2642000C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E42000C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400069\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x3C029249\n\t.word 0x34422493\n\t.word 0x00101B00\n\t.word 0x00620018\n\t.word 0x0000C010\n\t.word 0x03031021\n\t.word 0x000210C3\n\t.word 0x00031FC3\n\t.word 0x00434823\n\t.word 0xE8CE0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x26420008\n\t.word 0xE8470000\n\t.word 0x48894000\n\t.word 0x2642001C\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x26420014\n\t.word 0xE8560000\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0xACC2FFF4\n\t.word 0xACC2FFE4\n\t.word 0x8E420014\n\t.word 0x3C038010\n\t.word 0xACC2FFFC\n\t.word 0xACC2FFEC\n\t.word 0x8E420008\n\t.word 0x8C65A5E8\n\t.word 0x8CE30000\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420044\n\t.word 0x00731824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8E420008\n\t.word 0x00000000\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430044\n\t.word 0x00EB2024\n\t.word 0x00731824\n\t.word 0x00641825\n\t.word 0xAC430044\n\t.word 0x3C023A00\n\t.word 0xAD540000\n\t.word 0xAD02FFEC\n\t.word 0xAD02FFE4\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0xAD02FFF4\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0xAD02FFFC\n\t.word 0x8CC2FFE8\n\t.word 0x00000000\n\t.word 0xAD02FFE8\n\t.word 0x8CC2FFF0\n\t.word 0x24E70048\n\t.word 0xAD02FFF0\n\t.word 0x8CC2FFF8\n\t.word 0x014B2024\n\t.word 0xAD02FFF8\n\t.word 0x8CC20000\n\t.word 0x24C60048\n\t.word 0xAD020000\n\t.word 0x8E420008\n\t.word 0x8D430000\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420044\n\t.word 0x00731824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8E430008\n\t.word 0x25080048\n\t.word 0x00031883\n\t.word 0x00031880\n\t.word 0x00651821\n\t.word 0x8C620044\n\t.word 0x254A0048\n\t.word 0x00531024\n\t.word 0x00441025\n\t.word 0xAC620044\n\t.L801A2560:\n\t.word 0x26310008\n\t.word 0x25EF0008\n\t.word 0x25CE0008\n\t.word 0x26100001\n\t.word 0x2A02000E\n\t.word 0x1440FF7C\n\t.word 0x25AD0008\n\t.word 0x3C02801D\n\t.word 0xAC4AFD50\n\t.L801A2584:\n\t.word 0x0C02CDAE\n\t.word 0x24040040\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400015\n\t.word 0x00001021\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x28420019\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x96C20010\n\t.word 0x96C40014\n\t.word 0x96C30012\n\t.word 0x96C50016\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA6C20010\n\t.word 0xA6C30012\n\t.L801A25D8:\n\t.word 0x96C3000C\n\t.word 0x3C04001D\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA6C3000C\n\t.L801A25F4:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x694 */

__asm__(".globl func_801A2620\nfunc_801A2620:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x2842001E\n\t.word 0x10400031\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x240401A8\n\t.word 0x00408021\n\t.word 0x3C02801C\n\t.word 0x2442BDD0\n\t.word 0xAE02001C\n\t.word 0xAE000024\n\t.word 0x8622001C\n\t.word 0x3C040100\n\t.word 0x0082001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A26FC:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A2714:\n\t.word 0x00002012\n\t.word 0x86230012\n\t.word 0x3C02801D\n\t.word 0x8442FD6A\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x260500B8\n\t.word 0xA6000058\n\t.word 0xA600005C\n\t.word 0xA60000B8\n\t.word 0xA60000BC\n\t.word 0x26040058\n\t.word 0x24021000\n\t.word 0xA60200BA\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C0680A3\n\t.word 0xA602005A\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07FD50\n\t.word 0x0C068429\n\t.word 0x24A50044\n\t.word 0x080689FC\n\t.word 0x240401A8\n\t.L801A2788:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801C\n\t.word 0x2442BDD0\n\t.word 0xAC820000\n\t.word 0xAC800008\n\t.word 0xAC80001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620025\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFDB\n\t.word 0x8C83001C\n\t.word 0x00021240\n\t.word 0xAC82000C\n\t.word 0x346300F3\n\t.word 0xAC83001C\n\t.L801A27D4:\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07FD50\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.L801A27F0:\n\t.word 0x0C02CDAE\n\t.word 0xAE02FD50\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9623000C\n\t.word 0x3C04002C\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L801A282C:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x224 */

__asm__(".globl func_801A2844\nfunc_801A2844:\n\t.word 0x27BDFFC0\n\t.word 0xAFB60038\n\t.word 0x0080B021\n\t.word 0x240400B4\n\t.word 0xAFBF003C\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0x0C02CDA6\n\t.word 0xAFB00020\n\t.word 0x0000A821\n\t.word 0x02A09821\n\t.word 0x3C14801D\n\t.word 0x3C03801D\n\t.word 0x2463FF40\n\t.word 0x00608021\n\t.word 0x26120008\n\t.word 0x00408821\n\t.word 0x3C02801C\n\t.word 0x2442BC24\n\t.word 0xAE220000\n\t.word 0x24020008\n\t.word 0xA6220024\n\t.L801A28A8:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040002F\n\t.word 0x02402021\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x96060006\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E87FD50\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600018\n\t.word 0xAE82FD50\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08068A5D\n\t.word 0xAE000000\n\t.L801A2940:\n\t.word 0x26B50001\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x96040012\n\t.word 0x96050014\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x9602000A\n\t.word 0x9603000C\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA602000A\n\t.word 0xA603000C\n\t.L801A2974:\n\t.word 0x26100018\n\t.word 0x26730001\n\t.word 0x2A620064\n\t.word 0x1440FFC9\n\t.word 0x26520018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000AC\n\t.word 0x00001021\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x2C420017\n\t.word 0x1040009B\n\t.word 0x27A40010\n\t.word 0x00802821\n\t.word 0x00009821\n\t.word 0x3C126666\n\t.word 0x36526667\n\t.word 0x3C1151EB\n\t.word 0x3631851F\n\t.word 0x3C02801D\n\t.word 0x2448FD60\n\t.word 0x3C03801D\n\t.word 0x8442FD60\n\t.word 0x8466FD58\n\t.word 0x2467FD58\n\t.word 0xAFA00014\n\t.word 0x85030004\n\t.word 0x84E70004\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xAFA20010\n\t.word 0x0C00FD75\n\t.word 0xAFA30018\n\t.word 0x3C02801D\n\t.word 0x2454FF40\n\t.L801A2A14:\n\t.word 0x00001821\n\t.word 0x02802021\n\t.L801A2A1C:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620064\n\t.word 0x24630001\n\t.word 0x28620064\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620064\n\t.L801A2A40:\n\t.word 0x10400078\n\t.word 0x24020001\n\t.word 0x00038040\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0x02148021\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x00520018\n\t.word 0x00021FC3\n\t.word 0x00004810\n\t.word 0x00092243\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420B00\n\t.word 0xA6020006\n\t.word 0x3C02801D\n\t.word 0x2446FD58\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xAA03000B\n\t.word 0xBA030008\n\t.word 0xAA04000F\n\t.word 0xBA04000C\n\t.word 0x0C011F3D\n\t.word 0x26730001\n\t.word 0x00510018\n\t.word 0x96050008\n\t.word 0x00021FC3\n\t.word 0x24A5FFE7\n\t.word 0x00004810\n\t.word 0x00092103\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050008\n\t.word 0x00510018\n\t.word 0x9605000A\n\t.word 0x00021FC3\n\t.word 0x24A5FFE7\n\t.word 0x00004810\n\t.word 0x00092103\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000A\n\t.word 0x00510018\n\t.word 0x9605000C\n\t.word 0x00021FC3\n\t.word 0x24A5FFE7\n\t.word 0x00004810\n\t.word 0x00092103\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000C\n\t.word 0x00520018\n\t.word 0x00021FC3\n\t.word 0x00004810\n\t.word 0x00092043\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00431023\n\t.word 0x8FA30010\n\t.word 0x24420005\n\t.word 0x00430018\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0xA6030010\n\t.word 0x8FA30014\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0xA6030012\n\t.word 0x8FA30018\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0x0C011F3D\n\t.word 0xA6020014\n\t.word 0x00520018\n\t.word 0x96050012\n\t.word 0x00021FC3\n\t.word 0x24A5FFF6\n\t.word 0x00004810\n\t.word 0x000920C3\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x1A60FF7D\n\t.word 0xA6050012\n\t.L801A2C24:\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16A00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A2C54:\n\t.word 0x8FBF003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x43C */

__asm__(".globl func_801A2C80\nfunc_801A2C80:\n\t.word 0x27BDFFC0\n\t.word 0xAFB60038\n\t.word 0x0080B021\n\t.word 0x240400B4\n\t.word 0xAFBF003C\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0x0C02CDA6\n\t.word 0xAFB00020\n\t.word 0x0000A821\n\t.word 0x02A09821\n\t.word 0x3C14801D\n\t.word 0x3C03801D\n\t.word 0x2463FF40\n\t.word 0x00608021\n\t.word 0x26120008\n\t.word 0x00408821\n\t.word 0x3C02801C\n\t.word 0x2442BC24\n\t.word 0xAE220000\n\t.word 0x24020008\n\t.word 0xA6220024\n\t.L801A2CE4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1040002C\n\t.word 0x02402021\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x96060006\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E87FD50\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600015\n\t.word 0xAE82FD50\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08068B69\n\t.word 0xAE000000\n\t.L801A2D7C:\n\t.word 0x26B50001\n\t.word 0x96040012\n\t.word 0x9602000A\n\t.word 0x00801821\n\t.word 0x00441021\n\t.word 0xA602000A\n\t.word 0x00031400\n\t.word 0x00021503\n\t.word 0x00621823\n\t.word 0xA6030012\n\t.L801A2DA4:\n\t.word 0x26100018\n\t.word 0x26730001\n\t.word 0x2A620064\n\t.word 0x1440FFCC\n\t.word 0x26520018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400085\n\t.word 0x00001021\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x2C420009\n\t.word 0x10400074\n\t.word 0x3C02801D\n\t.word 0x00009821\n\t.word 0x2452FF40\n\t.word 0x3C111062\n\t.word 0x36314DD3\n\t.word 0x00001821\n\t.L801A2E00:\n\t.word 0x02402021\n\t.L801A2E04:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620064\n\t.word 0x24630001\n\t.word 0x28620064\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620064\n\t.L801A2E28:\n\t.word 0x10400063\n\t.word 0x00038040\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0x02128021\n\t.word 0x24020002\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x3C0338E3\n\t.word 0x34638E39\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420D00\n\t.word 0xA6020006\n\t.word 0x3C02801D\n\t.word 0x2446FD60\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xAA03000B\n\t.word 0xBA030008\n\t.word 0xAA04000F\n\t.word 0xBA04000C\n\t.word 0x0C011F3D\n\t.word 0x26730001\n\t.word 0x00510018\n\t.word 0x96050008\n\t.word 0x00021FC3\n\t.word 0x24A5FE0C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050008\n\t.word 0x00510018\n\t.word 0x9605000A\n\t.word 0x00021FC3\n\t.word 0x24A5FE0C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000A\n\t.word 0x00510018\n\t.word 0x9605000C\n\t.word 0x00021FC3\n\t.word 0x24A5FE0C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000C\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042143\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x2442000A\n\t.word 0x00021023\n\t.word 0xA6020012\n\t.word 0x2A620008\n\t.word 0x1440FF93\n\t.word 0x00001821\n\t.L801A2FB8:\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16A00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A2FE8:\n\t.word 0x8FBF003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x394 */

__asm__(".globl func_801A3014\nfunc_801A3014:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801C\n\t.word 0x2442E688\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620006\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFFA\n\t.word 0x8C83001C\n\t.word 0x00021240\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L801A30F8:\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07FD50\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02FD50\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400019\n\t.word 0x00001021\n\t.word 0x3C029249\n\t.word 0x34422493\n\t.word 0x9628001E\n\t.word 0x9625000C\n\t.word 0x00083C00\n\t.word 0x00072403\n\t.word 0x00820018\n\t.word 0x3C03000D\n\t.word 0x24A50001\n\t.word 0x00051400\n\t.word 0x0062102A\n\t.word 0x01003021\n\t.word 0x00021040\n\t.word 0x9623001C\n\t.word 0x00073FC3\n\t.word 0xA625000C\n\t.word 0x00661821\n\t.word 0xA623001C\n\t.word 0x00004810\n\t.word 0x01242021\n\t.word 0x00042083\n\t.word 0x00872023\n\t.word 0x01044023\n\t.word 0xA628001E\n\t.L801A3194:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x198 */

__asm__(".globl func_801A31AC\nfunc_801A31AC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0x2405000E\n\t.word 0x3C02801C\n\t.word 0x24061000\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x2610FD58\n\t.word 0x8C42EF08\n\t.word 0x02003821\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2452F2D0\n\t.word 0x0C02CE58\n\t.word 0x00922021\n\t.word 0x3C03800F\n\t.word 0x96020002\n\t.word 0x8C63EC5C\n\t.word 0x2442FF9C\n\t.word 0x30630201\n\t.word 0xA6020002\n\t.word 0x146000BA\n\t.word 0x00001021\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x1440001A\n\t.word 0x3C11801C\n\t.word 0x3C10801D\n\t.word 0x2610FD60\n\t.word 0x8E22EF04\n\t.word 0x02002821\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C031B7B\n\t.word 0x00922021\n\t.word 0x8E23EF04\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x84430036\n\t.word 0x8442003C\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x00031843\n\t.word 0xA6030002\n\t.L801A329C:\n\t.word 0x8663000C\n\t.word 0x2402000D\n\t.word 0x1462003C\n\t.word 0x2402000A\n\t.word 0x3C04801C\n\t.word 0x2484FD40\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51F8C\n\t.word 0x00408021\n\t.word 0x24050004\n\t.word 0x3C02801D\n\t.word 0x2442FD70\n\t.word 0x24440050\n\t.word 0x24020380\n\t.word 0xA6020014\n\t.word 0x3C02801D\n\t.word 0xA600000C\n\t.word 0xA6000010\n\t.word 0x9442FD62\n\t.word 0x2403FFC4\n\t.word 0xA6030016\n\t.word 0x244202EE\n\t.word 0xA6020012\n\t.L801A32FC:\n\t.word 0xAC800000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x2484FFEC\n\t.word 0x8663000C\n\t.word 0x2402000D\n\t.word 0x14620020\n\t.word 0x2402000A\n\t.word 0x3C04801C\n\t.word 0x2484FD40\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52620\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x3C02801D\n\t.word 0x2446FD60\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xAA030013\n\t.word 0xBA030010\n\t.word 0xAA040017\n\t.word 0xBA040014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A337C:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0xA6020018\n\t.word 0x24020C00\n\t.word 0xA602001C\n\t.word 0x8663000C\n\t.word 0x2402000A\n\t.L801A3398:\n\t.word 0x14620006\n\t.word 0x3C04801C\n\t.word 0x2484FD40\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52844\n\t.word 0xA440000C\n\t.L801A33B4:\n\t.word 0x8663000C\n\t.word 0x24020030\n\t.word 0x14620009\n\t.word 0x24020032\n\t.word 0x3C04801C\n\t.word 0x2484FD40\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52C80\n\t.word 0xA440000C\n\t.word 0x8663000C\n\t.word 0x24020032\n\t.L801A33E4:\n\t.word 0x1462002E\n\t.word 0x3C04801C\n\t.word 0x2484FD40\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53014\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x3C02801D\n\t.word 0x2446FD60\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xAA030013\n\t.word 0xBA030010\n\t.word 0xAA040017\n\t.word 0xBA040014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A3448:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431823\n\t.word 0x24620980\n\t.word 0x04410003\n\t.word 0x00021083\n\t.word 0x24620983\n\t.word 0x00021083\n\t.L801A3498:\n\t.word 0xA602001E\n\t.word 0xA602001C\n\t.L801A34A0:\n\t.word 0x8663000C\n\t.word 0x24020037\n\t.word 0x1462000B\n\t.word 0x24020001\n\t.word 0x3C02801C\n\t.word 0x8C42EF00\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.word 0x8663000C\n\t.word 0x24020001\n\t.L801A34D8:\n\t.word 0x14620005\n\t.word 0x3C04801C\n\t.word 0x2484ED10\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A34F0:\n\t.word 0x9663000C\n\t.word 0x3C04003C\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA663000C\n\t.L801A350C:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x380 */

extern u8 D_801BFD50[] __asm__("D_801BFD50");

s32 func_801A352C(u8 *arg0) {
    u8 *p = D_801BFD50;
    s32 r;
    __asm__ volatile("" : "+r"(p));
    if (*(u16 *)(arg0 + 0xC) & 1) {
        p += 0x8000;
    }
    D_801CFD50 = p;
    r = (func_800B2B68(D_801BFD40) == 0) * 2;
    *(u16 *)(arg0 + 0xC) = *(u16 *)(arg0 + 0xC) + 1;
    return r;
}
