/**
 * @file effect_167.c
 * @brief Zantetsuken
 */
#include "common.h"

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
extern void func_800BD594(void);
extern s32 func_801A3AA0(func_801A0000_Alloc *task);
extern void func_801A3508(void);
extern u8 D_801C62DC[];
extern u8 D_801C62CC[];
extern u8 D_801C70FC[];
extern u8 D_801C62EC[];
extern u8 D_801C711C[];
extern u8 D_801A3B24[];
extern u8 D_801A3C50[];
extern func_801A0000_arg0 *D_801C62BC;
extern s32 D_801C62C0;
extern s32 D_801C62C4;
extern u8 *D_801C710C;

void *func_801A0000(func_801A0000_arg0 *arg0) {
    func_801A0000_Alloc *alloc;
    u8 *base;
    s32 *p;
    s32 i;

    D_801C710C = D_801A3C50;
    D_801C62BC = arg0;
    D_801C62C0 = arg0->anims->parts->unk000;
    D_801C62C4 = arg0->slot;
    func_800B2A00(D_801C62DC, D_801C62CC, 0x10, 1);
    ((func_801A0000_Alloc *)func_800B2A84(D_801C62DC, (s32)func_801A3AA0))->unkC = 0;
    func_800B2A00(D_801C70FC, D_801C62EC, 0x24, 100);
    alloc = (func_801A0000_Alloc *)func_800B2A84(D_801C70FC, (s32)func_801A3508);
    i = 0x63;
    base = D_801C711C;
    p = (s32 *)(base + 0x948);
    alloc->unkC = 0;
    do {
        *p = 0;
        p -= 6;
    } while (--i >= 0);
    func_800BD594();
    func_800C3BE0(D_801A3B24);
    func_800BB084(D_801A3C50);
    return D_801C62DC;
}

void func_801A010C(u16 *a, u16 *b, u16 *out) {
    out[0] = a[1] * b[2] - b[1] * a[2];
    out[1] = b[0] * a[2] - a[0] * b[2];
    out[2] = a[0] * b[1] - b[0] * a[1];
}

typedef struct {
    s16 vx, vy;
    s16 vz, pad;
} SVECTOR;
s32 VectorNormalSS(SVECTOR *v0, SVECTOR *v1);

void func_801A01A0(s16 *arg0, s16 *arg1, s16 *arg2, s16 *arg3) {
    s16 a[3];
    s16 b[3];

    a[0] = arg1[0] - arg0[0];
    a[1] = arg1[1] - arg0[1];
    a[2] = arg1[2] - arg0[2];
    b[0] = arg2[0] - arg0[0];
    b[1] = arg2[1] - arg0[1];
    b[2] = arg2[2] - arg0[2];
    func_801A010C((u16 *)a, (u16 *)b, (u16 *)arg3);
    VectorNormalSS((SVECTOR *)arg3, (SVECTOR *)arg3);
    arg3[3] = (s16) -((s32) ((arg3[0] * (s16) arg0[0]) + (arg3[1] * (s16) arg0[1]) + (arg3[2] * (s16) arg0[2])) >> 0xC);
}

void func_801A02A4(s16 *a, s16 *b) {
    b[3] = (s16) -((b[0] * a[0] + b[1] * a[1] + b[2] * a[2]) >> 12);
}

__asm__(".globl func_801A02F8\nfunc_801A02F8:\n\t.word 0x27BDFFF8\n\t.word 0x00806021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x86020000\n\t.word 0x85990000\n\t.word 0x84C40000\n\t.word 0x00592823\n\t.word 0x00850018\n\t.word 0x858E0002\n\t.word 0x86020002\n\t.word 0x00007812\n\t.word 0x84CD0002\n\t.word 0x004E4823\n\t.word 0x01A90018\n\t.word 0x858B0004\n\t.word 0x86020004\n\t.word 0x00004012\n\t.word 0x84CA0004\n\t.word 0x004BC023\n\t.word 0x01580018\n\t.word 0x01E81021\n\t.word 0x958F0000\n\t.word 0x00001812\n\t.word 0x00431021\n\t.word 0x00021B03\n\t.word 0x14600002\n\t.word 0x00990018\n\t.word 0x24030001\n\t.L801A0370:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01AE0018\n\t.word 0x00006812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x014B0018\n\t.word 0x004D2021\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0x00021300\n\t.word 0x00004012\n\t.word 0x00882021\n\t.word 0x00822021\n\t.word 0x00042023\n\t.word 0x0083001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A03C0:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A03D8:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00850018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00890018\n\t.word 0x00002812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00980018\n\t.word 0x00021303\n\t.word 0x01E21021\n\t.word 0xA4E20000\n\t.word 0x95820002\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xA4E20002\n\t.word 0x95820004\n\t.word 0x00003012\n\t.word 0x00061B03\n\t.word 0x00431021\n\t.word 0xA4E20004\n\t.word 0x91830006\n\t.word 0x92020006\n\t.word 0x00000000\n\t.word 0x00432823\n\t.word 0x00850018\n\t.word 0x00001012\n\t.word 0x00022B03\n\t.word 0x00652821\n\t.word 0xA4E50006\n\t.word 0x85830006\n\t.word 0x86020006\n\t.word 0x3063FF00\n\t.word 0x3042FF00\n\t.word 0x00434823\n\t.word 0x00890018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x00621021\n\t.word 0x2403FF00\n\t.word 0x00431024\n\t.word 0x00A22825\n\t.word 0xA4E50006\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */



#define gte_ldv3(r0, r1, r2) __asm__ volatile ("lwc2 $0, 0(%0); lwc2 $1, 4(%0); lwc2 $2, 0(%1); lwc2 $3, 4(%1); lwc2 $4, 0(%2); lwc2 $5, 4(%2)" : : "r"(r0), "r"(r1), "r"(r2))
#define gte_rtpt() __asm__ volatile ("nop; nop; .word 0x4A280030")
#define gte_stsxy3(r0, r1, r2) __asm__ volatile ("swc2 $12, 0(%0); swc2 $13, 0(%1); swc2 $14, 0(%2)" : : "r"(r0), "r"(r1), "r"(r2) : "memory")
#define gte_avsz3() __asm__ volatile ("nop; nop; .word 0x4B58002D" : : )
#define gte_stotz(r0) __asm__ volatile ("swc2 $7, 0(%0)" : : "r"(r0) : "memory")
#define gte_ldv0(r0) __asm__ volatile ("lwc2 $0, 0(%0); lwc2 $1, 4(%0)" : : "r"(r0))
#define gte_rtps() __asm__ volatile ("nop; nop; .word 0x4A180001" : : )
#define gte_stsxy(r0) __asm__ volatile ("swc2 $14, 0(%0)" : : "r"(r0) : "memory")
#define gte_avsz4() __asm__ volatile ("nop; nop; .word 0x4B68002E" : : )

#define STATE32(p, o) (*(u32 *)((u8 *)(p) + (o)))

void func_801A04A4(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3, s32 arg4) {
    register u8 *prim asm("t0");
    register u8 *v4 asm("t2");
    u32 bits;

    __asm__ volatile("lw %0, 0x2c(%2)\n\tlw %1, 16($sp)"
                     : "=r"(prim), "=r"(v4) : "r"(arg0));
    gte_ldv3(arg1, arg2, arg3);
    gte_rtpt();
    {
        register s32 len asm("v0") = 9;
        register u32 high asm("t1") = 0x2C000000;
        REGALLOC_BARRIER(len);
        REGALLOC_BARRIER(high);
        *(u8 *)(prim + 3) = (u8)len;
        bits = STATE32(arg0, 0x20) & 0x02000000;
        bits |= high;
        *(u32 *)(prim + 4) = STATE32(arg0, 0x18) | bits;
        *(u32 *)(prim + 0xC) = STATE32(arg0, 0x1C);
        *(u32 *)(prim + 0x14) = STATE32(arg0, 0x20) & 0x01FFFFFF;
    }
    gte_stsxy3((u32 *)(prim + 8), (u32 *)(prim + 0x10), (u32 *)(prim + 0x18));
    gte_ldv0(v4);
    gte_rtps();
    *(u16 *)(prim + 0xC) = *(u16 *)(arg1 + 6);
    *(u16 *)(prim + 0x14) = *(u16 *)(arg2 + 6);
    *(u16 *)(prim + 0x1C) = *(u16 *)(arg3 + 6);
    *(u16 *)(prim + 0x24) = *(u16 *)(v4 + 6);
    gte_stsxy((u32 *)(prim + 0x20));
    gte_avsz4();
    gte_stotz((s32 *)(arg0 + 0x38));
    __asm__ volatile(
        "lui   $a1,0xff\n"
        "ori   $a1,$a1,0xffff\n"
        "lw    $v0,0x38($a0)\n"
        "lw    $v1,0x28($a0)\n"
        "lui   $a2,0xff00\n"
        "srav  $v0,$v0,$v1\n"
        "lw    $v1,0x24($a0)\n"
        "sll   $v0,$v0,2\n"
        "addu  $v0,$v0,$v1\n"
        "lw    $v1,0($t0)\n"
        "lw    $v0,0($v0)\n"
        "and   $v1,$v1,$a2\n"
        "and   $v0,$v0,$a1\n"
        "or    $v1,$v1,$v0\n"
        "sw    $v1,0($t0)\n"
        "lw    $v1,0x38($a0)\n"
        "lw    $v0,0x28($a0)\n"
        "and   $a1,$t0,$a1\n"
        "srav  $v1,$v1,$v0\n"
        "lw    $v0,0x24($a0)\n"
        "sll   $v1,$v1,2\n"
        "addu  $v1,$v1,$v0\n"
        "lw    $v0,0($v1)\n"
        "addiu $t0,$t0,0x28\n"
        "and   $v0,$v0,$a2\n"
        "or    $v0,$v0,$a1\n"
        "sw    $v0,0($v1)"
        : : : "a1", "a2", "v0", "v1", "memory");
    STATE32(arg0, 0x2c) = (u32)prim;
}

void func_801A0600(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3) {
    u8 *prim = *(u8 **)(arg0 + 0x2C);
    s32 mask;

    gte_ldv3(arg1, arg2, arg3);
    gte_rtpt();
    mask = 0x24000000;
    prim[3] = 7;
    *(u32 *)(prim + 4) = *(u32 *)(arg0 + 0x18) | ((*(u32 *)(arg0 + 0x20) & 0x02000000) | mask);
    *(u32 *)(prim + 0xC) = *(u32 *)(arg0 + 0x1C);
    *(u32 *)(prim + 0x14) = *(u32 *)(arg0 + 0x20) & 0x01FFFFFF;
    gte_stsxy3(prim + 8, prim + 0x10, prim + 0x18);
    gte_avsz3();
    *(u16 *)(prim + 0xC) = *(u16 *)(arg1 + 6);
    *(u16 *)(prim + 0x14) = *(u16 *)(arg2 + 6);
    *(u16 *)(prim + 0x1C) = *(u16 *)(arg3 + 6);
    gte_stotz(arg0 + 0x38);
    *(u32 *)prim = (*(u32 *)prim & 0xFF000000) |
        (*(u32 *)(*(u32 *)(arg0 + 0x24) + ((s32)*(u32 *)(arg0 + 0x38) >> (s32)*(u32 *)(arg0 + 0x28)) * 4) & 0xFFFFFF);
    *(u32 *)(*(u32 *)(arg0 + 0x24) + ((s32)*(u32 *)(arg0 + 0x38) >> (s32)*(u32 *)(arg0 + 0x28)) * 4) =
        (*(u32 *)(*(u32 *)(arg0 + 0x24) + ((s32)*(u32 *)(arg0 + 0x38) >> (s32)*(u32 *)(arg0 + 0x28)) * 4) & 0xFF000000) |
        ((u32)prim & 0xFFFFFF);
    *(u8 **)(arg0 + 0x2C) = prim + 0x20;
}

void func_801A0730(u8 *arg0) {
    u8 *prim = *(u8 **)(arg0 + 0x2C);
    s32 mask = 0x24000000;

    prim[3] = 7;
    *(u32 *)(prim + 4) = *(u32 *)(arg0 + 0x18) | ((*(u32 *)(arg0 + 0x20) & 0x02000000) | mask);
    *(u32 *)(prim + 0xC) = *(u32 *)(arg0 + 0x1C);
    *(u32 *)(prim + 0x14) = *(u32 *)(arg0 + 0x20) & 0x01FFFFFF;
    gte_stsxy3(prim + 8, prim + 0x10, prim + 0x18);
    gte_avsz3();
    *(u16 *)(prim + 0xC) = *(u16 *)(arg0 + 0x46);
    *(u16 *)(prim + 0x14) = *(u16 *)(arg0 + 0x56);
    *(u16 *)(prim + 0x1C) = *(u16 *)(arg0 + 0x66);
    gte_stotz(arg0 + 0x38);
    *(u32 *)prim = (*(u32 *)prim & 0xFF000000) |
        (*(u32 *)(*(u32 *)(arg0 + 0x24) + ((s32)*(u32 *)(arg0 + 0x38) >> (s32)*(u32 *)(arg0 + 0x28)) * 4) & 0xFFFFFF);
    *(u32 *)(*(u32 *)(arg0 + 0x24) + ((s32)*(u32 *)(arg0 + 0x38) >> (s32)*(u32 *)(arg0 + 0x28)) * 4) =
        (*(u32 *)(*(u32 *)(arg0 + 0x24) + ((s32)*(u32 *)(arg0 + 0x38) >> (s32)*(u32 *)(arg0 + 0x28)) * 4) & 0xFF000000) |
        ((u32)prim & 0xFFFFFF);
    *(u8 **)(arg0 + 0x2C) = prim + 0x20;
}

extern char lbl_L801A08E8__t801A3B0C[] __asm__(".L801A08E8");
extern char lbl_L801A0984__t801A3B0C[] __asm__(".L801A0984");
void *const jtbl_801A3B0C__tbl[] __asm__("jtbl_801A3B0C") __attribute__((aligned(8))) = {
    &lbl_L801A08E8__t801A3B0C, &lbl_L801A08E8__t801A3B0C, &lbl_L801A0984__t801A3B0C, &lbl_L801A08E8__t801A3B0C, &lbl_L801A0984__t801A3B0C, &lbl_L801A0984__t801A3B0C,
};
__asm__("\t.section .text\n\t.globl func_801A083C\n\tfunc_801A083C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFBF0020\n\t.word 0xAFB00018\n\t.word 0x8E220078\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x26240040\n\t.word 0x26250050\n\t.word 0x262600A0\n\t.word 0x0C0680BE\n\t.word 0x26270070\n\t.L801A0870:\n\t.word 0x8E220088\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x26240050\n\t.word 0x26250060\n\t.word 0x262600A0\n\t.word 0x0C0680BE\n\t.word 0x26270080\n\t.L801A0890:\n\t.word 0x8E220098\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x26240060\n\t.word 0x26250040\n\t.word 0x262600A0\n\t.word 0x0C0680BE\n\t.word 0x26270090\n\t.L801A08B0:\n\t.word 0x8E220014\n\t.word 0x00000000\n\t.word 0x000220C0\n\t.word 0x2443FFFF\n\t.word 0x2C620006\n\t.word 0x10400061\n\t.word 0x3C02801A\n\t.word 0x24423B0C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A08E8:\n\t.word 0x00041080\n\t.word 0x02228021\n\t.word 0x8E0200BC\n\t.word 0x00000000\n\t.word 0x8C42000C\n\t.word 0x00000000\n\t.word 0x1840000F\n\t.word 0x00000000\n\t.word 0x8E0500C0\n\t.word 0x8E0600C4\n\t.word 0x8E0700C8\n\t.word 0x0C068180\n\t.word 0x02202021\n\t.word 0x262201B0\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x08068278\n\t.word 0x00000000\n\t.L801A0940:\n\t.word 0x8E0500B0\n\t.word 0x8E0600B4\n\t.word 0x8E0700B8\n\t.word 0x0C068180\n\t.word 0x02202021\n\t.word 0x262201B0\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E0500C0\n\t.word 0x8E0600C4\n\t.word 0x8E0700C8\n\t.word 0x0806827B\n\t.word 0x00000000\n\t.L801A0984:\n\t.word 0x00041080\n\t.word 0x02228021\n\t.word 0x8E0200BC\n\t.word 0x00000000\n\t.word 0x8C42000C\n\t.word 0x00000000\n\t.word 0x18400017\n\t.word 0x00000000\n\t.word 0x8E0200CC\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E0500C0\n\t.word 0x8E0600C4\n\t.word 0x8E0700C8\n\t.word 0x0C068129\n\t.word 0x02202021\n\t.word 0x262201B0\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.L801A09E0:\n\t.word 0x8E0500B0\n\t.word 0x8E0600B4\n\t.word 0x8E0700B8\n\t.L801A09EC:\n\t.word 0x0C068180\n\t.word 0x02202021\n\t.word 0x08068294\n\t.word 0x26220190\n\t.L801A09FC:\n\t.word 0x8E0500B0\n\t.word 0x8E0600B4\n\t.word 0x8E0700B8\n\t.word 0x0C068180\n\t.word 0x02202021\n\t.word 0x262201B0\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E0200CC\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E0500C0\n\t.word 0x8E0600C4\n\t.word 0x8E0700C8\n\t.word 0x0C068129\n\t.word 0x02202021\n\t.L801A0A4C:\n\t.word 0x26220190\n\t.L801A0A50:\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000");

__asm__(".globl func_801A0A80\nfunc_801A0A80:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8E120000\n\t.word 0x96020008\n\t.word 0x8E130004\n\t.word 0x0000A021\n\t.word 0xAE050024\n\t.word 0xAE060028\n\t.word 0x104000B3\n\t.word 0xAE07002C\n\t.word 0x26510004\n\t.L801A0ACC:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030043\n\t.word 0xBA030040\n\t.word 0xAA040047\n\t.word 0xBA040044\n\t.word 0x9622FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030053\n\t.word 0xBA030050\n\t.word 0xAA040057\n\t.word 0xBA040054\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030063\n\t.word 0xBA030060\n\t.word 0xAA040067\n\t.word 0xBA040064\n\t.word 0x26040040\n\t.word 0x26030050\n\t.word 0x26020060\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020020\n\t.word 0x9602001C\n\t.word 0x96030020\n\t.word 0xA6020046\n\t.word 0xA6030056\n\t.word 0x96220002\n\t.word 0x00000000\n\t.word 0xA6020066\n\t.word 0x2602003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E02003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400062\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x26020030\n\t.word 0xE8580000\n\t.word 0x8E020030\n\t.word 0x00000000\n\t.word 0x18400059\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x2602007C\n\t.word 0xAE000078\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4AA012\n\t.word 0x2602008C\n\t.word 0xAE000088\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4B2012\n\t.word 0x2602009C\n\t.word 0xAE000098\n\t.word 0xE8490000\n\t.word 0x8E03007C\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E02008C\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020001\n\t.word 0xAE020078\n\t.L801A0C84:\n\t.word 0x8E03008C\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E02009C\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020002\n\t.word 0xAE020088\n\t.L801A0CAC:\n\t.word 0x8E03009C\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E02007C\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020004\n\t.word 0xAE020098\n\t.L801A0CD4:\n\t.word 0x8E020078\n\t.word 0x8E030088\n\t.word 0x8E040098\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x10400005\n\t.word 0xAE020014\n\t.word 0x0C06820F\n\t.word 0x02002021\n\t.word 0x0806835E\n\t.word 0x26940001\n\t.L801A0D00:\n\t.word 0x8E02007C\n\t.word 0x8E03008C\n\t.word 0x8E04009C\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x18400015\n\t.word 0x260201B0\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02002021\n\t.word 0x26050040\n\t.word 0x26060050\n\t.word 0x0C068180\n\t.word 0x26070060\n\t.word 0x26020190\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x0806835E\n\t.word 0x26940001\n\t.L801A0D6C:\n\t.word 0x0C0681CC\n\t.word 0x02002021\n\t.L801A0D74:\n\t.word 0x26940001\n\t.L801A0D78:\n\t.word 0x26310010\n\t.word 0x96020008\n\t.word 0x00000000\n\t.word 0x0282102A\n\t.word 0x1440FF50\n\t.word 0x26520010\n\t.L801A0D90:\n\t.word 0x0240A821\n\t.word 0x9602000A\n\t.word 0x00000000\n\t.word 0x10400145\n\t.word 0x0000A021\n\t.word 0x26160040\n\t.word 0x26B10004\n\t.L801A0DAC:\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030043\n\t.word 0xBA030040\n\t.word 0xAA040047\n\t.word 0xBA040044\n\t.word 0x9622FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030053\n\t.word 0xBA030050\n\t.word 0xAA040057\n\t.word 0xBA040054\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030063\n\t.word 0xBA030060\n\t.word 0xAA040067\n\t.word 0xBA040064\n\t.word 0x26030050\n\t.word 0x26020060\n\t.word 0xCAC00000\n\t.word 0xCAC10004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020020\n\t.word 0x9602001C\n\t.word 0x96030020\n\t.word 0xA6020046\n\t.word 0xA6030056\n\t.word 0x8E32000C\n\t.word 0x2602003C\n\t.word 0xA6120066\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E02003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000F5\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x26020030\n\t.word 0xE8580000\n\t.word 0x8E020030\n\t.word 0x00000000\n\t.word 0x184000EC\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x2602007C\n\t.word 0xAE000078\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4AA012\n\t.word 0x2602008C\n\t.word 0xAE000088\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4B2012\n\t.word 0x2602009C\n\t.word 0xAE000098\n\t.word 0xE8490000\n\t.word 0x8E03007C\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E02008C\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020001\n\t.word 0xAE020078\n\t.L801A0F5C:\n\t.word 0x8E03008C\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E02009C\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020002\n\t.word 0xAE020088\n\t.L801A0F84:\n\t.word 0x8E03009C\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E02007C\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020004\n\t.word 0xAE020098\n\t.L801A0FAC:\n\t.word 0x8E020078\n\t.word 0x8E030088\n\t.word 0x8E040098\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x10400005\n\t.word 0xAE020014\n\t.word 0x0C06820F\n\t.word 0x02002021\n\t.word 0x08068413\n\t.word 0x00000000\n\t.L801A0FD8:\n\t.word 0x8E02007C\n\t.word 0x8E03008C\n\t.word 0x8E04009C\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x18400015\n\t.word 0x260201B0\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02002021\n\t.word 0x26050040\n\t.word 0x26060050\n\t.word 0x0C068180\n\t.word 0x26070060\n\t.word 0x26020190\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x08068413\n\t.word 0x00000000\n\t.L801A1044:\n\t.word 0x0C0681CC\n\t.word 0x02002021\n\t.L801A104C:\n\t.word 0x96220002\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030043\n\t.word 0xBA030040\n\t.word 0xAA040047\n\t.word 0xBA040044\n\t.word 0x9622FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030053\n\t.word 0xBA030050\n\t.word 0xAA040057\n\t.word 0xBA040054\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030063\n\t.word 0xBA030060\n\t.word 0xAA040067\n\t.word 0xBA040064\n\t.word 0x26030050\n\t.word 0x26020060\n\t.word 0xCAC00000\n\t.word 0xCAC10004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x96030020\n\t.word 0x00121403\n\t.word 0xA6020046\n\t.word 0x2602003C\n\t.word 0xA6120066\n\t.word 0xA6030056\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x2602007C\n\t.word 0xAE000078\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4AA012\n\t.word 0x2602008C\n\t.word 0xAE000088\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4B2012\n\t.word 0x2602009C\n\t.word 0xAE000098\n\t.word 0xE8490000\n\t.word 0x8E03007C\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E02008C\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020001\n\t.word 0xAE020078\n\t.L801A11A8:\n\t.word 0x8E03008C\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E02009C\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020002\n\t.word 0xAE020088\n\t.L801A11D0:\n\t.word 0x8E03009C\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E02007C\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020004\n\t.word 0xAE020098\n\t.L801A11F8:\n\t.word 0x8E020078\n\t.word 0x8E030088\n\t.word 0x8E040098\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x10400005\n\t.word 0xAE020014\n\t.word 0x0C06820F\n\t.word 0x02002021\n\t.word 0x080684A7\n\t.word 0x26940001\n\t.L801A1224:\n\t.word 0x8E02007C\n\t.word 0x8E03008C\n\t.word 0x8E04009C\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x18400015\n\t.word 0x260201B0\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02002021\n\t.word 0x26050040\n\t.word 0x26060050\n\t.word 0x0C068180\n\t.word 0x26070060\n\t.word 0x26020190\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x080684A7\n\t.word 0x26940001\n\t.L801A1290:\n\t.word 0x0C0681CC\n\t.word 0x02002021\n\t.L801A1298:\n\t.word 0x26940001\n\t.L801A129C:\n\t.word 0x26310014\n\t.word 0x9602000A\n\t.word 0x00000000\n\t.word 0x0282102A\n\t.word 0x1440FEBF\n\t.word 0x26B50014\n\t.L801A12B4:\n\t.word 0x8E02002C\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x864 */

__asm__(".globl func_801A12E4\nfunc_801A12E4:\n\t.word 0x27BDFFC8\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB7002C\n\t.word 0x00E0B821\n\t.word 0x8FA70048\n\t.word 0x262200A0\n\t.word 0xAFBF0030\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8C4D0004\n\t.word 0x8C4C0000\n\t.word 0x000D7403\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x48CE6800\n\t.word 0x26250040\n\t.word 0x00008021\n\t.word 0x3C02801C\n\t.word 0x244461DC\n\t.word 0x02201821\n\t.L801A1350:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x26100001\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0xAC6200B0\n\t.word 0x2A020038\n\t.word 0x1440FFF8\n\t.word 0x24630004\n\t.word 0x8EA20000\n\t.word 0x00008021\n\t.word 0x8EB20004\n\t.word 0x24530010\n\t.word 0x8E540000\n\t.word 0x00000000\n\t.word 0x1A800072\n\t.word 0x26520004\n\t.L801A1394:\n\t.word 0x8EA30004\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00622021\n\t.word 0x24020001\n\t.word 0x8E230010\n\t.word 0x02021004\n\t.word 0x00621824\n\t.word 0x10600064\n\t.word 0x26520004\n\t.word 0x84860000\n\t.word 0x24840002\n\t.word 0x8E280004\n\t.word 0x18C00039\n\t.word 0x00002821\n\t.L801A13D0:\n\t.word 0x84820000\n\t.word 0x24840002\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031900\n\t.word 0x02631821\n\t.word 0x24630010\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x848F0000\n\t.word 0x24840002\n\t.word 0x11E0001A\n\t.word 0x21EFFFFF\n\t.word 0x948C0000\n\t.word 0x948D0002\n\t.word 0x948E0004\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.L801A1450:\n\t.word 0x488C0000\n\t.word 0x488E0800\n\t.word 0x24840006\n\t.word 0x25080008\n\t.word 0x4A480012\n\t.word 0x948D0002\n\t.word 0x948C0000\n\t.word 0x480E4800\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x480D5000\n\t.word 0x31CEFFFF\n\t.word 0x000D6C00\n\t.word 0x01AE6825\n\t.word 0x480E5800\n\t.word 0xAD0DFFF8\n\t.word 0xA50EFFFC\n\t.word 0x948E0004\n\t.word 0x15E0FFED\n\t.word 0x21EFFFFF\n\t.L801A14A0:\n\t.word 0x24A50001\n\t.word 0x00A6102A\n\t.word 0x1440FFC9\n\t.word 0x00000000\n\t.L801A14B0:\n\t.word 0x24830003\n\t.word 0x2402FFFC\n\t.word 0x00622024\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA6220008\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA622000A\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA622000C\n\t.word 0x94820000\n\t.word 0x24840006\n\t.word 0xAE240000\n\t.word 0xA622000E\n\t.word 0x26220190\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02202021\n\t.word 0x02C02821\n\t.word 0x0C0682A0\n\t.word 0x02E03021\n\t.word 0x00403821\n\t.L801A1548:\n\t.word 0x26100001\n\t.word 0x0214102A\n\t.word 0x1440FF90\n\t.word 0x00000000\n\t.L801A1558:\n\t.word 0x00E01021\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A8 */

__asm__(".globl func_801A158C\nfunc_801A158C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB1001C\n\t.word 0x00A08821\n\t.word 0xAFB5002C\n\t.word 0x00C0A821\n\t.word 0xAFBF0034\n\t.word 0xAFB60030\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB00018\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1440000A\n\t.word 0x26330060\n\t.word 0x02202021\n\t.word 0x24060010\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C02F018\n\t.word 0x24A54064\n\t.word 0xAE02A5F0\n\t.L801A15F4:\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x02002021\n\t.word 0x26250040\n\t.word 0x26540190\n\t.word 0x0C00FF09\n\t.word 0x02803021\n\t.word 0x02002021\n\t.word 0x02A02821\n\t.word 0x265501B0\n\t.word 0x0C00FF09\n\t.word 0x02A03021\n\t.word 0x3C02800F\n\t.word 0x3C108010\n\t.word 0x3C168010\n\t.word 0x8C42085C\n\t.word 0x8E03A5F0\n\t.word 0x8EC6A5E8\n\t.word 0xAE420004\n\t.word 0x8E220028\n\t.word 0x02402821\n\t.word 0xAE420018\n\t.word 0x8E22007C\n\t.word 0x24070002\n\t.word 0xAE420010\n\t.word 0xAFA30010\n\t.word 0x8E640004\n\t.word 0x0C0684B9\n\t.word 0x24C60044\n\t.word 0x02602021\n\t.word 0x0C02F108\n\t.word 0xAE02A5F0\n\t.word 0x8E240078\n\t.word 0x00000000\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x14400018\n\t.word 0x00809821\n\t.word 0x02802021\n\t.word 0x2402FFFF\n\t.word 0xAE420010\n\t.word 0x8E250078\n\t.word 0x00803021\n\t.word 0x0C00FF09\n\t.word 0x24A50024\n\t.word 0x02A02021\n\t.word 0x8E250078\n\t.word 0x00803021\n\t.word 0x0C00FF09\n\t.word 0x24A50024\n\t.word 0x02402821\n\t.word 0x8E02A5F0\n\t.word 0x8EC6A5E8\n\t.word 0x24070002\n\t.word 0xAFA20010\n\t.word 0x8E640004\n\t.word 0x0C0684B9\n\t.word 0x24C60044\n\t.word 0x02602021\n\t.word 0x0C02F108\n\t.word 0xAE02A5F0\n\t.L801A16F4:\n\t.word 0x8FBF0034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

void func_801A1720(void) {
    extern u32 D_800EF738[];
    s32 i = 0;
    u32 *p = D_800EF738;

    for (; i < 4; i++, p += 11) {
        *p |= 0x200;
    }
}

void func_801A1750(void) {
    extern u32 D_800EF738[];
    s32 i = 0;
    s32 mask = ~0x200;
    u32 *p = D_800EF738;

    for (; i < 4; i++, p += 11) {
        *p &= mask;
    }
}

extern u16 D_800EF2D0;

void func_801A1784(void) {
    s32 var_a1;
    u16 *temp_v0;
    u16 *var_a0;
    u16 temp_v1;

    var_a0 = &D_800EF2D0;
    temp_v0 = (u16 *)((u8 *)&D_800EF2D0 + D_801C62C4 * 0x9C);
    var_a1 = 0;
    *temp_v0 &= 0xFFFB;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 & 0xFFFB;
        }
        var_a1 += 1;
        var_a0 += 0x9C / 2;
    } while (var_a1 < 3);
}

void func_801A17EC(void) {
    s32 var_a1;
    u16 *temp_v0;
    u16 *var_a0;
    u16 temp_v1;

    var_a0 = &D_800EF2D0;
    temp_v0 = (u16 *)((u8 *)&D_800EF2D0 + D_801C62C4 * 0x9C);
    var_a1 = 0;
    *temp_v0 |= 4;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x9C / 2;
    } while (var_a1 < 3);
}

void func_801A1854(void) {
    s32 var_a1;
    u16 *temp_v0;
    u16 *var_a0;
    u16 temp_v1;

    var_a0 = &D_800EF2D0;
    temp_v0 = (u16 *)((u8 *)&D_800EF2D0 + D_801C62C4 * 0x9C);
    var_a1 = 0;
    *temp_v0 |= 8;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 8;
        }
        var_a1 += 1;
        var_a0 += 0x9C / 2;
    } while (var_a1 < 3);
}

void func_801A18BC(void) {
    s32 var_a1;
    u16 *temp_v0;
    u16 *var_a0;
    u16 temp_v1;

    var_a0 = &D_800EF2D0;
    temp_v0 = (u16 *)((u8 *)&D_800EF2D0 + D_801C62C4 * 0x9C);
    var_a1 = 0;
    *temp_v0 &= 0xFFF7;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 & 0xFFF7;
        }
        var_a1 += 1;
        var_a0 += 0x9C / 2;
    } while (var_a1 < 3);
}

__asm__(".globl func_801A1924\nfunc_801A1924:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x0080B821\n\t.word 0x240400B4\n\t.word 0xAFBF0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x24040050\n\t.word 0x0C02CDA6\n\t.word 0x0040A821\n\t.word 0x24050028\n\t.word 0x00003021\n\t.word 0x00409021\n\t.word 0x3C11801C\n\t.word 0x02403821\n\t.word 0x3C10800F\n\t.word 0x8E2262C4\n\t.word 0x2610F2D0\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CE58\n\t.word 0x00902021\n\t.word 0x24050028\n\t.word 0x24061000\n\t.word 0x8E2262C4\n\t.word 0x26470008\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CE58\n\t.word 0x00902021\n\t.word 0x02402021\n\t.word 0x02402821\n\t.word 0x96420008\n\t.word 0x96430000\n\t.word 0x96460002\n\t.word 0x96470004\n\t.word 0x00431023\n\t.word 0xA6420000\n\t.word 0x9642000A\n\t.word 0x9643000C\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xA6420002\n\t.word 0x0C00FD81\n\t.word 0xA6430004\n\t.word 0x3C025555\n\t.word 0x96E3000C\n\t.word 0x34425556\n\t.word 0x00031C00\n\t.word 0x00032403\n\t.word 0x00820018\n\t.word 0x0000A021\n\t.word 0x3C02801C\n\t.word 0x24427B4C\n\t.word 0x00404821\n\t.word 0x3C02801C\n\t.word 0x24487D4C\n\t.word 0x3C02801C\n\t.word 0x24477CEC\n\t.word 0x00031FC3\n\t.word 0x00005010\n\t.word 0x01431823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0x00049C03\n\t.word 0x00131080\n\t.word 0x00531021\n\t.word 0x00021080\n\t.word 0x00491021\n\t.word 0x24030001\n\t.word 0xAC430000\n\t.word 0x8A43000B\n\t.word 0x9A430008\n\t.word 0x8A44000F\n\t.word 0x9A44000C\n\t.word 0xA8430007\n\t.word 0xB8430004\n\t.word 0xA844000B\n\t.word 0xB8440008\n\t.word 0x8A430003\n\t.word 0x9A430000\n\t.word 0x8A440007\n\t.word 0x9A440004\n\t.word 0xA843000F\n\t.word 0xB843000C\n\t.word 0xA8440013\n\t.word 0xB8440010\n\t.word 0x00403021\n\t.L801A1ABC:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x1040001A\n\t.word 0x2673FFFF\n\t.word 0x88C20007\n\t.word 0x98C20004\n\t.word 0x88C3000B\n\t.word 0x98C30008\n\t.word 0xA8E20003\n\t.word 0xB8E20000\n\t.word 0xA8E30007\n\t.word 0xB8E30004\n\t.word 0x88C2000F\n\t.word 0x98C2000C\n\t.word 0x88C30013\n\t.word 0x98C30010\n\t.word 0xA9020003\n\t.word 0xB9020000\n\t.word 0xA9030007\n\t.word 0xB9030004\n\t.word 0x06610003\n\t.word 0x24C6FFEC\n\t.word 0x25260028\n\t.word 0x24130002\n\t.L801A1B1C:\n\t.word 0x25080008\n\t.word 0x26940001\n\t.word 0x2A820003\n\t.word 0x1440FFE4\n\t.word 0x24E70008\n\t.L801A1B30:\n\t.word 0x3C030048\n\t.word 0x34633830\n\t.word 0x0000B021\n\t.word 0x3C02801C\n\t.word 0x24424270\n\t.word 0xAEA20000\n\t.word 0x2402000C\n\t.word 0xA6A20024\n\t.word 0x3C02800F\n\t.word 0xAEA3001C\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE430010\n\t.word 0xAE440014\n\t.word 0xAE450018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE43001C\n\t.word 0xAE440020\n\t.word 0xAE450024\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE430028\n\t.word 0xAE44002C\n\t.word 0x26420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02C09821\n\t.word 0x3C12801C\n\t.word 0x3C02801C\n\t.word 0x2442711C\n\t.word 0x00408021\n\t.word 0x26110008\n\t.L801A1BF8:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040004F\n\t.word 0x00000000\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x960A0006\n\t.word 0x00000000\n\t.word 0x314CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6A20004\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02A02021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E477110\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460002C\n\t.word 0xAE427110\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86A20028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08068751\n\t.word 0xAE000000\n\t.L801A1CC0:\n\t.word 0x96030006\n\t.word 0x96040010\n\t.word 0x96050012\n\t.word 0x00031400\n\t.word 0x00021543\n\t.word 0x00621821\n\t.word 0x96020008\n\t.word 0x26D60001\n\t.word 0xA6030006\n\t.word 0x9603000A\n\t.word 0x00441021\n\t.word 0xA6020008\n\t.word 0x9602000C\n\t.word 0x96040014\n\t.word 0x00651821\n\t.word 0xA603000A\n\t.word 0x96030010\n\t.word 0x00441021\n\t.word 0xA602000C\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x000214C3\n\t.word 0xA6030010\n\t.word 0x96030014\n\t.word 0x00822023\n\t.word 0xA6040012\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621823\n\t.word 0xA6030014\n\t.L801A1D44:\n\t.word 0x26100018\n\t.word 0x26730001\n\t.word 0x2A620064\n\t.word 0x1440FFA9\n\t.word 0x26310018\n\t.word 0x0C02CDAE\n\t.word 0x24040050\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000F8\n\t.word 0x00001021\n\t.word 0x96E2000C\n\t.word 0x00000000\n\t.word 0x2C42000C\n\t.word 0x104000E7\n\t.word 0x2A820002\n\t.word 0x144000E5\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040190\n\t.word 0x02802021\n\t.word 0x3C05801C\n\t.word 0x24A57CEC\n\t.word 0x00408821\n\t.word 0x0C031C4D\n\t.word 0x02203021\n\t.word 0x00009821\n\t.word 0x3C126666\n\t.word 0x36526667\n\t.word 0x3C02801C\n\t.word 0x24507DAC\n\t.word 0x00131300\n\t.L801A1DD4:\n\t.word 0x00520018\n\t.word 0x02802021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x26730001\n\t.word 0x000217C3\n\t.word 0x00005010\n\t.word 0x000A3843\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A620006\n\t.word 0x1440FFF3\n\t.word 0x00131300\n\t.word 0x02802021\n\t.word 0x3C05801C\n\t.word 0x24A57D4C\n\t.word 0x0C031C4D\n\t.word 0x02203021\n\t.word 0x00009821\n\t.word 0x3C126666\n\t.word 0x36526667\n\t.word 0x3C02801C\n\t.word 0x24507EAC\n\t.word 0x00131300\n\t.L801A1E38:\n\t.word 0x00520018\n\t.word 0x02802021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x26730001\n\t.word 0x000217C3\n\t.word 0x00005010\n\t.word 0x000A3843\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A620006\n\t.word 0x1440FFF3\n\t.word 0x00131300\n\t.word 0x0C02CDAE\n\t.word 0x24040190\n\t.word 0x00009821\n\t.word 0x3C146666\n\t.word 0x36946667\n\t.L801A1E84:\n\t.word 0x00001821\n\t.word 0x3C02801C\n\t.word 0x2445711C\n\t.word 0x00A02021\n\t.L801A1E94:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620064\n\t.word 0x24630001\n\t.word 0x28620064\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620064\n\t.L801A1EB8:\n\t.word 0x1040009C\n\t.word 0x24020001\n\t.word 0x00038840\n\t.word 0x02238821\n\t.word 0x001188C0\n\t.word 0x02258821\n\t.word 0xAE220000\n\t.word 0x0C011F3D\n\t.word 0xA6200004\n\t.word 0x3C039249\n\t.word 0x34632493\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x001390C0\n\t.word 0x00005010\n\t.word 0x01422021\n\t.word 0x00042243\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420280\n\t.word 0xA6220006\n\t.word 0x3C02801C\n\t.word 0x24427DAC\n\t.word 0x02421021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA23000B\n\t.word 0xBA230008\n\t.word 0xAA24000F\n\t.word 0xBA24000C\n\t.word 0x0C011F3D\n\t.word 0x26730001\n\t.word 0x00540018\n\t.word 0x96250008\n\t.word 0x00021FC3\n\t.word 0x24A5FFFB\n\t.word 0x00005010\n\t.word 0x000A2083\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6250008\n\t.word 0x00540018\n\t.word 0x9625000A\n\t.word 0x00021FC3\n\t.word 0x24A5FFFB\n\t.word 0x00005010\n\t.word 0x000A2083\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA625000A\n\t.word 0x00540018\n\t.word 0x9625000C\n\t.word 0x00021FC3\n\t.word 0x24A5FFFB\n\t.word 0x00005010\n\t.word 0x000A2083\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA625000C\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00408021\n\t.word 0x02030018\n\t.word 0x001017C3\n\t.word 0x00005010\n\t.word 0x01501821\n\t.word 0x000318C3\n\t.word 0x00621823\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x02028023\n\t.word 0x0C011F3D\n\t.word 0x26100019\n\t.word 0x3C03801C\n\t.word 0x24637EAC\n\t.word 0x02439021\n\t.word 0x86430000\n\t.word 0x00000000\n\t.word 0x02030018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x00032B03\n\t.word 0x24A5FFFB\n\t.word 0x00021FC3\n\t.word 0x00005010\n\t.word 0x000A2083\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6250010\n\t.word 0x86430002\n\t.word 0x00000000\n\t.word 0x02030018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x00032B03\n\t.word 0x24A5FFFB\n\t.word 0x00021FC3\n\t.word 0x00005010\n\t.word 0x000A2083\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6250012\n\t.word 0x86430004\n\t.word 0x00000000\n\t.word 0x02030018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x00032B03\n\t.word 0x24A5FFFB\n\t.word 0x00021FC3\n\t.word 0x00005010\n\t.word 0x000A2083\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x2A620005\n\t.word 0x1440FF57\n\t.word 0xA6250014\n\t.L801A212C:\n\t.word 0x96E2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6E2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16C00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A215C:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x868 */

__asm__(".globl func_801A218C\nfunc_801A218C:\n\t.word 0x27BDFFA0\n\t.word 0xAFB30054\n\t.word 0x00809821\n\t.word 0x27A40010\n\t.word 0xAFB1004C\n\t.word 0x27B10018\n\t.word 0x02202821\n\t.word 0x24020400\n\t.word 0xAFBF0058\n\t.word 0xAFB20050\n\t.word 0xAFB00048\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A20014\n\t.word 0x3C12801C\n\t.word 0x02202821\n\t.word 0x3C10800F\n\t.word 0x8E4262C4\n\t.word 0x2610F310\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C0100DD\n\t.word 0x00902021\n\t.word 0x00003021\n\t.word 0x27A70010\n\t.word 0x2610FFC0\n\t.word 0x8E4262C4\n\t.word 0x86650018\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CE58\n\t.word 0x00902021\n\t.word 0x8662001C\n\t.word 0x02202021\n\t.word 0xAFA2003C\n\t.word 0xAFA20038\n\t.word 0x86620020\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA20040\n\t.word 0x27A40010\n\t.word 0x8666001A\n\t.word 0x8665001C\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00405821\n\t.word 0x3C02801C\n\t.word 0x244E567C\n\t.word 0x24022033\n\t.word 0xAD6E0000\n\t.word 0xAD600008\n\t.word 0xAD62001C\n\t.word 0x8664000C\n\t.word 0x00000000\n\t.word 0x28820002\n\t.word 0x1440000D\n\t.word 0x3C02801C\n\t.word 0x2484FFFE\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8D63001C\n\t.word 0x00441021\n\t.word 0xAD62000C\n\t.word 0x346300C0\n\t.word 0xAD63001C\n\t.word 0x3C02801C\n\t.L801A22DC:\n\t.word 0x8C427FBC\n\t.word 0x00000000\n\t.word 0x1040003E\n\t.word 0x3C029249\n\t.word 0x8663000C\n\t.word 0x34422493\n\t.word 0x00031B00\n\t.word 0x00620018\n\t.word 0x25CC0008\n\t.word 0x00004021\n\t.word 0x8DCD0004\n\t.word 0x3C02801C\n\t.word 0x24495D0C\n\t.word 0x3C02800F\n\t.word 0x8C47085C\n\t.word 0x00007810\n\t.word 0x01E31021\n\t.word 0x000210C3\n\t.word 0x00031FC3\n\t.word 0x19A0002B\n\t.word 0x00435023\n\t.word 0x24E60004\n\t.word 0x25250004\n\t.word 0x25C4000C\n\t.L801A233C:\n\t.word 0x85220000\n\t.word 0x85830000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x004A0018\n\t.word 0x95820000\n\t.word 0x00007812\n\t.word 0x000F1B03\n\t.word 0x00431021\n\t.word 0xA4E20000\n\t.word 0x84A2FFFE\n\t.word 0x8483FFFE\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x004A0018\n\t.word 0x9482FFFE\n\t.word 0x00007812\n\t.word 0x000F1B03\n\t.word 0x00431021\n\t.word 0xA4C2FFFE\n\t.word 0x84A20000\n\t.word 0x84830000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x004A0018\n\t.word 0x25080001\n\t.word 0x25290008\n\t.word 0x258C0008\n\t.word 0x24E70008\n\t.word 0x24A50008\n\t.word 0x94830000\n\t.word 0x24840008\n\t.word 0x00007812\n\t.word 0x000F1303\n\t.word 0x00621821\n\t.word 0xA4C30000\n\t.word 0x010D102A\n\t.word 0x1440FFDA\n\t.word 0x24C60008\n\t.L801A23D8:\n\t.word 0x3C02801C\n\t.word 0xAC407FBC\n\t.L801A23E0:\n\t.word 0x01602021\n\t.word 0x24060002\n\t.word 0x3C10801C\n\t.word 0x3C03800F\n\t.word 0x3C028010\n\t.word 0x8E077110\n\t.word 0x8C45A5E8\n\t.word 0x8C62085C\n\t.word 0x24A50044\n\t.word 0x0C032F1A\n\t.word 0xAC820004\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE027110\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440001B\n\t.word 0x00001021\n\t.word 0x3C062AAA\n\t.word 0x34C6AAAB\n\t.word 0x3C03000D\n\t.word 0x96690022\n\t.word 0x9668000C\n\t.word 0x00092C00\n\t.word 0x00052403\n\t.word 0x25080001\n\t.word 0x00081400\n\t.word 0x0062102A\n\t.word 0x00860018\n\t.word 0x00021040\n\t.word 0x01203821\n\t.word 0x9663001C\n\t.word 0x9666001E\n\t.word 0x96640020\n\t.word 0x00052FC3\n\t.word 0xA668000C\n\t.word 0x00661823\n\t.word 0x00872021\n\t.word 0xA663001C\n\t.word 0xA6640020\n\t.word 0x00007810\n\t.word 0x01E52823\n\t.word 0x01254823\n\t.word 0xA6690022\n\t.L801A2498:\n\t.word 0x8FBF0058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x32C */

__asm__(".globl func_801A24B8\nfunc_801A24B8:\n\t.word 0x27BDFF88\n\t.word 0xAFB60070\n\t.word 0x0080B021\n\t.word 0x24040040\n\t.word 0xAFBF0074\n\t.word 0xAFB5006C\n\t.word 0xAFB40068\n\t.word 0xAFB30064\n\t.word 0xAFB20060\n\t.word 0xAFB1005C\n\t.word 0x0C02CDA6\n\t.word 0xAFB00058\n\t.word 0x27A40010\n\t.word 0x27B20018\n\t.word 0x02402821\n\t.word 0x24030400\n\t.word 0xA7A30010\n\t.word 0x24030800\n\t.word 0x0040A821\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A30014\n\t.word 0x02402021\n\t.word 0x26A50030\n\t.word 0x24021A00\n\t.word 0xAFA0002C\n\t.word 0xAFA00030\n\t.word 0xAFA00034\n\t.word 0xAEA20038\n\t.word 0xAEA20034\n\t.word 0x0C010159\n\t.word 0xAEA20030\n\t.word 0x27B00038\n\t.word 0x02003021\n\t.word 0x3C03800F\n\t.word 0x3C02801C\n\t.word 0x8C4262C4\n\t.word 0x2463F2D0\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x00831021\n\t.word 0x8C420064\n\t.word 0x24630040\n\t.word 0x8C450000\n\t.word 0x00832021\n\t.word 0x0C00FF09\n\t.word 0x24A50B30\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x02402821\n\t.word 0x02002021\n\t.word 0x27A5002C\n\t.word 0x00A03021\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C00FF61\n\t.word 0xA7A00014\n\t.word 0x02402021\n\t.word 0x27A50010\n\t.word 0x3C13801C\n\t.word 0x26717FAC\n\t.word 0x8FA3002C\n\t.word 0x8FA7004C\n\t.word 0x240203E8\n\t.word 0xA7A20012\n\t.word 0x2402FC18\n\t.word 0xA7A20014\n\t.word 0x8FA20030\n\t.word 0x8FA80054\n\t.word 0x00671821\n\t.word 0x8FA70050\n\t.word 0x02203021\n\t.word 0xA7A00010\n\t.word 0xAFA3002C\n\t.word 0x8FA30034\n\t.word 0x00471021\n\t.word 0x00681821\n\t.word 0xAFA20030\n\t.word 0x0C010135\n\t.word 0xAFA30034\n\t.word 0x02402021\n\t.word 0x27A50010\n\t.word 0x3C12801C\n\t.word 0x26507FB4\n\t.word 0x02003021\n\t.word 0x96637FAC\n\t.word 0x97A7002C\n\t.word 0x97A80034\n\t.word 0x24021838\n\t.word 0xA7A20012\n\t.word 0x24020258\n\t.word 0xA7A00010\n\t.word 0xA7A20014\n\t.word 0x00671821\n\t.word 0xA6637FAC\n\t.word 0x96220002\n\t.word 0x97A70030\n\t.word 0x96230004\n\t.word 0x00471021\n\t.word 0x00681821\n\t.word 0xA6220002\n\t.word 0x0C010135\n\t.word 0xA6230004\n\t.word 0x3C066666\n\t.word 0x96427FB4\n\t.word 0x97A3002C\n\t.word 0x97A40030\n\t.word 0x97A50034\n\t.word 0x00431021\n\t.word 0xA6427FB4\n\t.word 0x96020002\n\t.word 0x96030004\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA6020002\n\t.word 0xA6030004\n\t.word 0x96C4000C\n\t.word 0x34C66667\n\t.word 0x00042400\n\t.word 0x00042C03\n\t.word 0x00A60018\n\t.word 0x0000A021\n\t.word 0x3C02801C\n\t.word 0x24427A7C\n\t.word 0x00404821\n\t.word 0x3C02801C\n\t.word 0x24477D4C\n\t.word 0x3C02801C\n\t.word 0x24487CEC\n\t.word 0x000427C3\n\t.word 0x0000C010\n\t.word 0x00181883\n\t.word 0x00641823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021040\n\t.word 0x00A22823\n\t.word 0x00052C00\n\t.word 0x00058403\n\t.word 0x00101080\n\t.word 0x00501021\n\t.word 0x00021080\n\t.word 0x00491021\n\t.word 0x24030001\n\t.word 0xAC430000\n\t.word 0x26667FAC\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8430007\n\t.word 0xB8430004\n\t.word 0xA844000B\n\t.word 0xB8440008\n\t.word 0x26467FB4\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA843000F\n\t.word 0xB843000C\n\t.word 0xA8440013\n\t.word 0xB8440010\n\t.word 0x00403021\n\t.L801A2754:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x1040002A\n\t.word 0x2A820002\n\t.word 0x88C20007\n\t.word 0x98C20004\n\t.word 0x88C3000B\n\t.word 0x98C30008\n\t.word 0xA9020003\n\t.word 0xB9020000\n\t.word 0xA9030007\n\t.word 0xB9030004\n\t.word 0x1280000B\n\t.word 0x00000000\n\t.word 0x88C2000F\n\t.word 0x98C2000C\n\t.word 0x88C30013\n\t.word 0x98C30010\n\t.word 0xA8E20003\n\t.word 0xB8E20000\n\t.word 0xA8E30007\n\t.word 0xB8E30004\n\t.word 0x080689F7\n\t.word 0x24C6FFEC\n\t.L801A27B4:\n\t.word 0x26457FB4\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x88A30007\n\t.word 0x98A30004\n\t.word 0xA8E20003\n\t.word 0xB8E20000\n\t.word 0xA8E30007\n\t.word 0xB8E30004\n\t.word 0x24C6FFEC\n\t.L801A27DC:\n\t.word 0x2610FFFF\n\t.word 0x06010003\n\t.word 0x00000000\n\t.word 0x252600B4\n\t.word 0x24100009\n\t.L801A27F0:\n\t.word 0x24E70008\n\t.word 0x26940001\n\t.word 0x2A82000A\n\t.word 0x1440FFD5\n\t.word 0x25080008\n\t.word 0x2A820002\n\t.L801A2808:\n\t.word 0x144000E1\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040190\n\t.word 0x02802021\n\t.word 0x3C05801C\n\t.word 0x24A57CEC\n\t.word 0x00409021\n\t.word 0x0C031C4D\n\t.word 0x02403021\n\t.word 0x00008021\n\t.word 0x3C138421\n\t.word 0x36730843\n\t.word 0x3C02801C\n\t.word 0x24517DAC\n\t.word 0x00101300\n\t.L801A2848:\n\t.word 0x00530018\n\t.word 0x02802021\n\t.word 0x02402821\n\t.word 0x02203021\n\t.word 0x26310008\n\t.word 0x26100001\n\t.word 0x0000C010\n\t.word 0x03023821\n\t.word 0x00073903\n\t.word 0x000217C3\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A020020\n\t.word 0x1440FFF2\n\t.word 0x00101300\n\t.word 0x02802021\n\t.word 0x3C05801C\n\t.word 0x24A57D4C\n\t.word 0x0C031C4D\n\t.word 0x02403021\n\t.word 0x00008021\n\t.word 0x3C138421\n\t.word 0x36730843\n\t.word 0x3C02801C\n\t.word 0x24517EAC\n\t.word 0x00101300\n\t.L801A28B0:\n\t.word 0x00530018\n\t.word 0x02802021\n\t.word 0x02402821\n\t.word 0x02203021\n\t.word 0x26310008\n\t.word 0x26100001\n\t.word 0x0000C010\n\t.word 0x03023821\n\t.word 0x00073903\n\t.word 0x000217C3\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A020020\n\t.word 0x1440FFF2\n\t.word 0x00101300\n\t.word 0x0C02CDAE\n\t.word 0x24040190\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x0C010229\n\t.word 0x00803021\n\t.word 0x3C043A90\n\t.word 0x34843030\n\t.word 0x00008021\n\t.word 0x3C120800\n\t.word 0x3C0A00FF\n\t.word 0x354AFFFF\n\t.word 0x3C11FF00\n\t.word 0x3C02801C\n\t.word 0x24427EAC\n\t.word 0x244F0008\n\t.word 0x00407021\n\t.word 0x3C02801C\n\t.word 0x24427DAC\n\t.word 0x244D0008\n\t.word 0x3C03801C\n\t.word 0x8C677110\n\t.word 0x00405821\n\t.word 0xAEA40014\n\t.word 0xAEA4001C\n\t.word 0x24E90024\n\t.word 0x24E80044\n\t.word 0x24E60020\n\t.L801A2974:\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0xAEA20010\n\t.word 0xACF20000\n\t.word 0xC9600000\n\t.word 0xC9610004\n\t.word 0xC9A20000\n\t.word 0xC9A30004\n\t.word 0xC9C40000\n\t.word 0xC9C50004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x26A2000C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8EA2000C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400069\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0xC9E00000\n\t.word 0xC9E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00101300\n\t.word 0x00430018\n\t.word 0x0000C010\n\t.word 0x03021821\n\t.word 0x00031903\n\t.word 0x000217C3\n\t.word 0x00621823\n\t.word 0xE8CE0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x26A20008\n\t.word 0xE8470000\n\t.word 0x48834000\n\t.word 0x26A2001C\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x26A20014\n\t.word 0xE8560000\n\t.word 0x8EA20010\n\t.word 0x00000000\n\t.word 0xACC2FFF4\n\t.word 0xACC2FFE4\n\t.word 0x8EA20014\n\t.word 0x3C038010\n\t.word 0xACC2FFFC\n\t.word 0xACC2FFEC\n\t.word 0x8EA20008\n\t.word 0x8C65A5E8\n\t.word 0x8CE30000\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420044\n\t.word 0x00711824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8EA20008\n\t.word 0x00000000\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430044\n\t.word 0x00EA2024\n\t.word 0x00711824\n\t.word 0x00641825\n\t.word 0xAC430044\n\t.word 0x3C023A00\n\t.word 0xAD320000\n\t.word 0xAD02FFEC\n\t.word 0xAD02FFE4\n\t.word 0x8EA20010\n\t.word 0x00000000\n\t.word 0xAD02FFF4\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0xAD02FFFC\n\t.word 0x8CC2FFE8\n\t.word 0x00000000\n\t.word 0xAD02FFE8\n\t.word 0x8CC2FFF0\n\t.word 0x24E70048\n\t.word 0xAD02FFF0\n\t.word 0x8CC2FFF8\n\t.word 0x012A2024\n\t.word 0xAD02FFF8\n\t.word 0x8CC20000\n\t.word 0x24C60048\n\t.word 0xAD020000\n\t.word 0x8EA20008\n\t.word 0x8D230000\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420044\n\t.word 0x00711824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8EA30008\n\t.word 0x25080048\n\t.word 0x00031883\n\t.word 0x00031880\n\t.word 0x00651821\n\t.word 0x8C620044\n\t.word 0x25290048\n\t.word 0x00511024\n\t.word 0x00441025\n\t.word 0xAC620044\n\t.L801A2B6C:\n\t.word 0x25EF0008\n\t.word 0x25CE0008\n\t.word 0x25AD0008\n\t.word 0x26100001\n\t.word 0x2A02001E\n\t.word 0x1440FF7C\n\t.word 0x256B0008\n\t.word 0x3C02801C\n\t.word 0xAC497110\n\t.L801A2B90:\n\t.word 0x0C02CDAE\n\t.word 0x24040040\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x96C3000C\n\t.word 0x3C040013\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA6C3000C\n\t.L801A2BCC:\n\t.word 0x8FBF0074\n\t.word 0x8FB60070\n\t.word 0x8FB5006C\n\t.word 0x8FB40068\n\t.word 0x8FB30064\n\t.word 0x8FB20060\n\t.word 0x8FB1005C\n\t.word 0x8FB00058\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x740 */

__asm__(".globl func_801A2BF8\nfunc_801A2BF8:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0x240208AC\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A20014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86230012\n\t.word 0x24020120\n\t.word 0xAFA20034\n\t.word 0xAFA30030\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x24040120\n\t.word 0x00408021\n\t.word 0x3C02801C\n\t.word 0x2442441C\n\t.word 0xAE020000\n\t.word 0x24020033\n\t.word 0xAE000008\n\t.word 0x0C010239\n\t.word 0xAE02001C\n\t.word 0x3C028010\n\t.word 0x02002021\n\t.word 0x3C10801C\n\t.word 0x24060002\n\t.word 0x8C45A5E8\n\t.word 0x8E077110\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x3C038010\n\t.word 0x8464A500\n\t.word 0x0C010239\n\t.word 0xAE027110\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x3C035555\n\t.word 0x34635556\n\t.word 0x9627001E\n\t.word 0x9625000C\n\t.word 0x00073400\n\t.word 0x00061403\n\t.word 0x00430018\n\t.word 0x24A50001\n\t.word 0x00051400\n\t.word 0x3C03000C\n\t.word 0x0062102A\n\t.word 0x00E02021\n\t.word 0x00021040\n\t.word 0x9623001C\n\t.word 0x000637C3\n\t.word 0xA625000C\n\t.word 0x00641821\n\t.word 0xA623001C\n\t.word 0x00004010\n\t.word 0x01063023\n\t.word 0x00E63823\n\t.word 0xA627001E\n\t.L801A2D4C:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_801A2D64\nfunc_801A2D64:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x86220010\n\t.word 0x02002021\n\t.word 0xAFA2002C\n\t.word 0x86230012\n\t.word 0x24020120\n\t.word 0xAFA20034\n\t.word 0xAFA30030\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x24040120\n\t.word 0x00408021\n\t.word 0x3C02801C\n\t.word 0x24424DCC\n\t.word 0xAE020000\n\t.word 0x24020033\n\t.word 0xAE000008\n\t.word 0x0C010239\n\t.word 0xAE02001C\n\t.word 0x3C028010\n\t.word 0x02002021\n\t.word 0x3C10801C\n\t.word 0x24060002\n\t.word 0x8C45A5E8\n\t.word 0x8E077110\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x3C038010\n\t.word 0x8464A500\n\t.word 0x0C010239\n\t.word 0xAE027110\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x3C035555\n\t.word 0x34635556\n\t.word 0x9627001E\n\t.word 0x9625000C\n\t.word 0x00073400\n\t.word 0x00061403\n\t.word 0x00430018\n\t.word 0x24A50001\n\t.word 0x00051400\n\t.word 0x3C030008\n\t.word 0x0062102A\n\t.word 0x00E02021\n\t.word 0x00021040\n\t.word 0x9623001C\n\t.word 0x000637C3\n\t.word 0xA625000C\n\t.word 0x00641821\n\t.word 0xA623001C\n\t.word 0x00004010\n\t.word 0x01063023\n\t.word 0x00E63823\n\t.word 0xA627001E\n\t.L801A2EAC:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

__asm__(".globl func_801A2EC4\nfunc_801A2EC4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB30024\n\t.word 0x00C09821\n\t.word 0xAFBF0028\n\t.word 0xAFB20020\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0xA7A00014\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440000B\n\t.word 0x00E09021\n\t.word 0x9622001C\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x9622001E\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96230020\n\t.word 0x2402FFFF\n\t.word 0x08068C00\n\t.word 0xA6430004\n\t.L801A2F30:\n\t.word 0x0C02CDA6\n\t.word 0x24040034\n\t.word 0x8E230064\n\t.word 0x00408821\n\t.word 0x8C630000\n\t.word 0x2A0200F0\n\t.word 0x14400009\n\t.word 0x24640010\n\t.word 0x00701021\n\t.word 0x9050FF14\n\t.word 0x00000000\n\t.word 0x32020080\n\t.word 0x10400004\n\t.word 0x00101040\n\t.word 0x24131000\n\t.word 0x3210007F\n\t.L801A2F70:\n\t.word 0x00101040\n\t.L801A2F74:\n\t.word 0x00501021\n\t.word 0x00021100\n\t.word 0x00828021\n\t.word 0x86020000\n\t.word 0x00000000\n\t.word 0x04400008\n\t.word 0x00000000\n\t.word 0x86020002\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x08068BEC\n\t.word 0xA7A20014\n\t.L801A2FAC:\n\t.word 0xA7A00014\n\t.L801A2FB0:\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x27A40010\n\t.word 0x26250020\n\t.word 0x0C01039D\n\t.word 0x26260030\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96220028\n\t.word 0x24040034\n\t.word 0x0C02CDAE\n\t.word 0xA6420004\n\t.word 0x00001021\n\t.L801A3000:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x15C */

void func_801A3020(u8 *a0, s16 *a1) {
    SVECTOR temp;

    func_801A2EC4(a0, 0xF0, 0, &temp);
    func_801A2EC4(a0, 0xF1, 0, (SVECTOR *)a1);
    a1[0] = (a1[0] + temp.vx) / 2;
    a1[1] = (a1[1] + temp.vy) / 2;
    a1[2] = (a1[2] + temp.vz) / 2;
    a1[3] = *(u16 *)(a0 + 0x24);
}

__asm__(".globl func_801A30E0\nfunc_801A30E0:\n\t.word 0x27BDFFA8\n\t.word 0xAFB10044\n\t.word 0x00808821\n\t.word 0xAFBF0054\n\t.word 0xAFB40050\n\t.word 0xAFB3004C\n\t.word 0xAFB20048\n\t.word 0xAFB00040\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x28420028\n\t.word 0x104000C7\n\t.word 0x3C02800F\n\t.word 0x8623000E\n\t.word 0x2454F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0x94430000\n\t.word 0x240401D0\n\t.word 0x34630004\n\t.word 0x0C02CDA6\n\t.word 0xA4430000\n\t.word 0x27A40010\n\t.word 0x27B30018\n\t.word 0x02602821\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96230018\n\t.word 0x00409021\n\t.word 0x0C01049D\n\t.word 0xA7A30014\n\t.word 0x8A220013\n\t.word 0x9A220010\n\t.word 0x8A230017\n\t.word 0x9A230014\n\t.word 0xAA420043\n\t.word 0xBA420040\n\t.word 0xAA430047\n\t.word 0xBA430044\n\t.word 0x02602021\n\t.word 0x265000A0\n\t.word 0x02002821\n\t.word 0x02003021\n\t.word 0x2402F000\n\t.word 0xA64000A0\n\t.word 0xA64200A2\n\t.word 0x0C010135\n\t.word 0xA64000A4\n\t.word 0x26440040\n\t.word 0x0C0680A9\n\t.word 0x02002821\n\t.word 0x24021000\n\t.word 0xA7A20010\n\t.word 0xA7A00012\n\t.word 0xA7A00014\n\t.word 0x8622000E\n\t.word 0x02602821\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x26820040\n\t.word 0x0C0100DD\n\t.word 0x00822021\n\t.word 0x02602021\n\t.word 0x27A50010\n\t.word 0x0C010135\n\t.word 0x00A03021\n\t.word 0x87A20012\n\t.word 0x8627001C\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00073823\n\t.L801A3218:\n\t.word 0x8623000E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C450048\n\t.word 0x8C46004C\n\t.word 0xAFA30018\n\t.word 0xAFA4001C\n\t.word 0xAFA50020\n\t.word 0xAFA60024\n\t.word 0x8C430050\n\t.word 0x8C440054\n\t.word 0x8C450058\n\t.word 0x8C46005C\n\t.word 0xAFA30028\n\t.word 0xAFA4002C\n\t.word 0xAFA50030\n\t.word 0xAFA60034\n\t.word 0x87A20010\n\t.word 0x00000000\n\t.word 0x00E20018\n\t.word 0x00001812\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00E20018\n\t.word 0x00002012\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00E20018\n\t.word 0x8FA2002C\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x28820020\n\t.word 0x14400045\n\t.word 0x00000000\n\t.word 0x2484FFE0\n\t.word 0x0C00FB59\n\t.word 0x000421C0\n\t.word 0x24031000\n\t.word 0x00623823\n\t.word 0x000711C0\n\t.word 0x00022B03\n\t.word 0x3C043200\n\t.word 0x00A42025\n\t.word 0x00051200\n\t.word 0x00051C00\n\t.word 0x00431025\n\t.word 0x8623000E\n\t.word 0x00822825\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x02821021\n\t.word 0xAC45002C\n\t.word 0x3C02800E\n\t.word 0x24423D10\n\t.word 0x90480000\n\t.word 0x90490001\n\t.word 0x904A0002\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27A20038\n\t.word 0xAFA00038\n\t.word 0xC8460000\n\t.word 0x48874000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x8623000E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x26830028\n\t.word 0x00431021\n\t.word 0xE8560000\n\t.word 0x8623000E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0x24030002\n\t.word 0xA043002B\n\t.word 0x8623000E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0xA0400007\n\t.L801A33FC:\n\t.word 0x02402021\n\t.word 0x8622000E\n\t.word 0x02603021\n\t.word 0x00022880\n\t.word 0x00A22821\n\t.word 0x000528C0\n\t.word 0x00A22823\n\t.word 0x00052880\n\t.word 0x0C068563\n\t.word 0x00B42821\n\t.word 0x0C02CDAE\n\t.word 0x240401D0\n\t.L801A342C:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400029\n\t.word 0x00001021\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x28420004\n\t.word 0x10400008\n\t.word 0x3C046666\n\t.word 0x8622001E\n\t.word 0x9624001C\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00832021\n\t.word 0x08068D32\n\t.word 0xA624001C\n\t.L801A3474:\n\t.word 0x9623001E\n\t.word 0x34846667\n\t.word 0x00032C00\n\t.word 0x00051403\n\t.word 0x00440018\n\t.word 0x00602021\n\t.word 0x9622001C\n\t.word 0x00052FC3\n\t.word 0x00441021\n\t.word 0xA622001C\n\t.word 0x00004010\n\t.word 0x00081083\n\t.word 0x00451023\n\t.word 0x00621823\n\t.word 0xA623001E\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x28630002\n\t.word 0x10600002\n\t.word 0x24020002\n\t.word 0xA622001E\n\t.L801A34C8:\n\t.word 0x9623000C\n\t.word 0x3C040028\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L801A34E4:\n\t.word 0x8FBF0054\n\t.word 0x8FB40050\n\t.word 0x8FB3004C\n\t.word 0x8FB20048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x428 */

__asm__(".globl func_801A3508\nfunc_801A3508:\n\t.word 0x27BDFFC8\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0x3C04801C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x24030001\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x30420201\n\t.word 0x14400148\n\t.word 0xAC837FBC\n\t.word 0x86C3000C\n\t.word 0x2402001B\n\t.word 0x1462000F\n\t.word 0x3C04801C\n\t.word 0x248470FC\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51924\n\t.word 0xA440000C\n\t.word 0x24130002\n\t.word 0x3C02801C\n\t.word 0x24427B4C\n\t.word 0x24420028\n\t.L801A3584:\n\t.word 0xAC400000\n\t.word 0x2673FFFF\n\t.word 0x0661FFFD\n\t.word 0x2442FFEC\n\t.word 0x86C3000C\n\t.L801A3598:\n\t.word 0x2402002C\n\t.word 0x1462000E\n\t.word 0x3C04801C\n\t.word 0x248470FC\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A524B8\n\t.word 0xA440000C\n\t.word 0x24130009\n\t.word 0x3C02801C\n\t.word 0x24427A7C\n\t.word 0x244200B4\n\t.L801A35C8:\n\t.word 0xAC400000\n\t.word 0x2673FFFF\n\t.word 0x0661FFFD\n\t.word 0x2442FFEC\n\t.L801A35D8:\n\t.word 0x86C3000C\n\t.word 0x24020040\n\t.word 0x14620013\n\t.word 0x24020044\n\t.word 0x3C04801C\n\t.word 0x248470FC\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52BF8\n\t.word 0x00409021\n\t.word 0x2402FF56\n\t.word 0xA6420010\n\t.word 0x2402FFCE\n\t.word 0xA6420012\n\t.word 0x24020700\n\t.word 0xA642001E\n\t.word 0xA642001C\n\t.word 0x24020800\n\t.word 0xA640000C\n\t.word 0xA6420020\n\t.word 0x86C3000C\n\t.word 0x24020044\n\t.L801A3630:\n\t.word 0x1462000C\n\t.word 0x3C04801C\n\t.word 0x248470FC\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52D64\n\t.word 0x00409021\n\t.word 0x24020500\n\t.word 0xA640000C\n\t.word 0xA6400010\n\t.word 0xA6400012\n\t.word 0xA642001E\n\t.word 0xA642001C\n\t.L801A3664:\n\t.word 0x86C3000C\n\t.word 0x24020061\n\t.word 0x14620095\n\t.word 0x24020040\n\t.word 0x3C03801C\n\t.word 0x8C6262BC\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040008A\n\t.word 0x00009821\n\t.word 0x0060B821\n\t.word 0x0260A821\n\t.word 0x3C04801C\n\t.L801A36A4:\n\t.word 0x8EE262BC\n\t.word 0x248470FC\n\t.word 0x8C420004\n\t.word 0x3C05801A\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x02A21021\n\t.word 0x90510000\n\t.word 0x0C02CAA1\n\t.word 0x24A530E0\n\t.word 0x00409021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x26470010\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0xA640000C\n\t.word 0x00118080\n\t.word 0x02118021\n\t.word 0x001080C0\n\t.word 0x02118023\n\t.word 0x00108080\n\t.word 0x02028021\n\t.word 0x02002021\n\t.word 0x0C068BB1\n\t.word 0xA651000E\n\t.word 0x86140026\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021203\n\t.word 0x246200FF\n\t.word 0x00021203\n\t.L801A372C:\n\t.word 0x00021200\n\t.word 0x00621023\n\t.word 0x24420080\n\t.word 0x00540018\n\t.word 0x00004012\n\t.word 0x0C011F3D\n\t.word 0x00088B03\n\t.word 0x00118040\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A375C:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A3774:\n\t.word 0x00001810\n\t.word 0x96420010\n\t.word 0x00711823\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6420010\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A379C:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A37B4:\n\t.word 0x00001810\n\t.word 0x96420012\n\t.word 0x00711823\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6420012\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A37DC:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A37F4:\n\t.word 0x00001810\n\t.word 0x96420014\n\t.word 0x00711823\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6420014\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0xA640001C\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x2442FD80\n\t.word 0xA6420018\n\t.word 0x2A820A01\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24140A00\n\t.L801A3854:\n\t.word 0x0C011F3D\n\t.word 0x26B50018\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000820C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x24420030\n\t.word 0x00540018\n\t.word 0x8EE362BC\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA642001E\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26730001\n\t.word 0x0262102A\n\t.word 0x1440FF7B\n\t.word 0x3C04801C\n\t.L801A38BC:\n\t.word 0x86C3000C\n\t.word 0x24020040\n\t.L801A38C4:\n\t.word 0x14620005\n\t.word 0x00000000\n\t.word 0x0C0685D4\n\t.word 0x00000000\n\t.word 0x0C0685FB\n\t.word 0x00000000\n\t.L801A38DC:\n\t.word 0x86C3000C\n\t.word 0x2402004D\n\t.word 0x14620007\n\t.word 0x24020048\n\t.word 0x0C0685C8\n\t.word 0x00000000\n\t.word 0x0C0685E1\n\t.word 0x00000000\n\t.word 0x86C3000C\n\t.word 0x24020048\n\t.L801A3904:\n\t.word 0x14620005\n\t.word 0x24040004\n\t.word 0x24050003\n\t.word 0x24060005\n\t.word 0x0C031B4F\n\t.word 0x240700FF\n\t.L801A391C:\n\t.word 0x86C3000C\n\t.word 0x2402004A\n\t.word 0x14620025\n\t.word 0x2402008F\n\t.word 0x0C068615\n\t.word 0x00000000\n\t.word 0x3C06801C\n\t.word 0x3C04800F\n\t.word 0x3C05801C\n\t.word 0x8CA362C4\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x24C97FC4\n\t.word 0x8845001F\n\t.word 0x9845001C\n\t.word 0x88470023\n\t.word 0x98470020\n\t.word 0xA9250003\n\t.word 0xB9250000\n\t.word 0xA9270007\n\t.word 0xB9270004\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x9443001E\n\t.word 0x94440020\n\t.word 0x246302BC\n\t.word 0x24841130\n\t.word 0xA443001E\n\t.word 0xA4440020\n\t.word 0x86C3000C\n\t.word 0x2402008F\n\t.L801A39BC:\n\t.word 0x14620009\n\t.word 0x3C02801C\n\t.word 0x8C4262BC\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.L801A39E4:\n\t.word 0x86C3000C\n\t.word 0x2402001C\n\t.word 0x14620005\n\t.word 0x3C04801C\n\t.word 0x24845F04\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A3A04:\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420092\n\t.word 0x14400013\n\t.word 0x00001021\n\t.word 0x3C04800F\n\t.word 0x3C02801C\n\t.word 0x8C4362C4\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C440074\n\t.word 0x00000000\n\t.word 0x9483002C\n\t.word 0x24020002\n\t.word 0x34630040\n\t.word 0x08068E9C\n\t.word 0xA483002C\n\t.L801A3A6C:\n\t.word 0x00001021\n\t.L801A3A70:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x598 */

extern u8 *D_801C7110__a3aa0 __asm__("D_801C7110");
extern s32 func_800B2B68(void *);

s32 func_801A3AA0(func_801A0000_Alloc *task) {
    s32 done;

    D_801C7110__a3aa0 = (u8 *)((task->unkC & 1) ? D_801C710C + 0x8000 : D_801C710C);
    done = (func_800B2B68(D_801C70FC) == 0) * 2;
    task->unkC++;
    return done;
}
