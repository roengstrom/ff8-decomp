/**
 * @file effect_173.c
 * @brief Ice Breath
 */
#include "common.h"
#define gte_SetFarColor(r0, r1, r2) __asm__ volatile ( \
    "sll    $12, %0, 4;"                                 \
    "sll    $13, %1, 4;"                                 \
    "sll    $14, %2, 4;"                                 \
    "ctc2   $12, $21;"                                   \
    "ctc2   $13, $22;"                                   \
    "ctc2   $14, $23"                                    \
    :                                                    \
    : "r"(r0), "r"(r1), "r"(r2)                          \
    : "$12", "$13", "$14")
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


typedef struct { u8 pad0[4]; u8 *unk4; } func_801A0000_arg0;
typedef struct { u8 pad0[8]; u8 *unk8; } func_801A0000_sub;

u8 *func_801A0000(func_801A0000_arg0 *arg0) {
    extern void func_801A3790(void);
    extern void func_801A3DA0(void);
    extern u8 D_801A3E48[];
    extern u8 D_801A3F18[];
    extern void *D_801E816C;
    extern s32 D_801E8170;
    extern s32 D_801E8174;
    extern u8 D_801E817C[];
    extern u8 D_801E819C[];
    extern u8 D_801E81AC[];
    extern u8 D_801E8FBC[];
    extern u8 *D_801E8FCC;
    extern u8 D_801E904C[];
    extern void *func_800B2A00(u8 *, u8 *, s32, s32);
    extern u16 *func_800B2A84(u8 *, void *);
    extern void *func_800C3BE0(u8 *);
    extern void func_800BB084(u8 *);
    u8 *q;
    s32 i;

    D_801E8FCC = D_801A3F18;
    D_801E816C = arg0;
    D_801E8170 = *((func_801A0000_sub *)arg0->unk4)->unk8;
    D_801E8174 = *(u8 *)arg0;
    func_800B2A00(D_801E819C, D_801E817C, 0x10, 2);
    func_800B2A84(D_801E819C, func_801A3DA0)[6] = 0;
    func_800B2A00(D_801E8FBC, D_801E81AC, 0x24, 0x64);
    func_800B2A84(D_801E8FBC, func_801A3790)[6] = 0;
    i = 0x63;
    q = (u8 *)&D_801E904C;
    q += 0x948;
    do {
        *(u32 *)q = 0;
        i--;
        q -= 0x18;
    } while (i >= 0);
    func_800C3BE0(D_801A3E48);
    func_800BB084(D_801A3F18);
    return D_801E819C;
}

void func_801A0104(s32 *arg0, s32 arg1, s32 arg2) {
    s32 *var_a0;
    s32 var_v0;

    var_a0 = arg0;
    var_v0 = arg2 - 1;
    if (arg2 != 0) {
        do {
            *var_a0 = arg1;
            var_v0 -= 1;
            var_a0++;
        } while (var_v0 != -1);
    }
}

void func_801A0128(s16 angle, RotMatDecomp *m) {
    s32 *p = (s32 *)m;
    s32 i;
    s16 sin;
    s16 cos;

    for (i = 5; i != 0; i--) {
        *p++ = 0;
    }
    sin = rsin(angle);
    cos = rcos(angle);
    m->m[0][0] = 4096;
    m->m[1][1] = cos;
    m->m[2][1] = -sin;
    m->m[1][2] = sin;
    m->m[2][2] = cos;
}

void func_801A01A4(s16 angle, RotMatDecomp *m) {
    s32 *p = (s32 *)m;
    s32 i;
    s16 sin;
    s16 cos;

    for (i = 5; i != 0; i--) {
        *p++ = 0;
    }
    sin = rsin(-angle);
    cos = rcos(-angle);
    m->m[2][0] = sin;
    m->m[0][0] = cos;
    m->m[1][1] = 4096;
    m->m[0][2] = -sin;
    m->m[2][2] = cos;
}

void func_801A0224(s16 angle, RotMatDecomp *m) {
    s32 *p = (s32 *)m;
    s32 i;
    s16 sin;
    s16 cos;

    for (i = 5; i != 0; i--) {
        *p++ = 0;
    }
    sin = rsin(angle);
    cos = rcos(angle);
    m->m[1][0] = -sin;
    m->m[0][0] = cos;
    m->m[1][1] = cos;
    m->m[0][1] = sin;
    m->m[2][2] = 4096;
}

typedef struct { s16 vx, vy, vz; } Family2Vector;
extern void MulMatrix0(RotMatDecomp *m0, RotMatDecomp *m1, RotMatDecomp *m2);

void func_801A02A0(Family2Vector *angles, RotMatDecomp *out) {
    RotMatDecomp a;
    RotMatDecomp b;
    RotMatDecomp c;
    RotMatDecomp d;

    func_801A0224(angles->vz, (RotMatDecomp *)&a);
    func_801A0128(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A01A4(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

#include "psxsdk/inline_c.h"

typedef struct {
    s32 pad0;
    s32 count;
} GpfBlendHead;

void func_801A0330(GpfBlendHead *arg0, s32 arg1, s32 arg2, s32 arg3, s16 *outArg) {
    // Registers are pinned for the GTE inline asm below.
    register s16 *out asm("$8") = outArg;
    register s32 t5 asm("$13");
    register s32 t6 asm("$14");
    register s32 t7 asm("$15");
    register s32 d asm("$12");
    register s32 off asm("$2");
    register u16 *a asm("$5");
    register u16 *b asm("$3");
    register u32 n asm("$4");

    if (arg1 == 0) {
        a = (u16 *)((u8 *)arg0 + 0xC);
    } else {
        off = arg1 * arg0->count * 8 + 0xC;
        a = (u16 *)((u8 *)arg0 + off);
    }
    if (arg2 != 0) {
        off = arg2 * arg0->count * 8 + 0xC;
        b = (u16 *)((u8 *)arg0 + off);
    } else {
        b = (u16 *)((u8 *)arg0 + 0xC);
    }
    __asm__ volatile ("mtc2 %0, $8" : : "r"(arg3));
    off = 0xFFFFFFFFu;
    for (n = (u32)arg0->count - 1; n != off; n--) {
        d = b[0];
        t5 = a[0];
        __asm__ volatile ("nop; sub $12,$12,$13; mtc2 $12,$9"
                          : : "r"(d), "r"(t5) : "memory");
        d = b[1];
        t6 = a[1];
        __asm__ volatile ("nop; sub $12,$12,$14; mtc2 $12,$10"
                          : : "r"(d), "r"(t6) : "memory");
        d = b[2];
        t7 = a[2];
        __asm__ volatile ("nop; sub $12,$12,$15; mtc2 $12,$11"
                          : : "r"(d), "r"(t7) : "memory");
        gte_gpf1();
        a += 4;
        b += 4;
        __asm__ volatile ("mfc2 $12,$9;  nop; add $12,$12,$13; sh $12,0($8)"
                          : : "r"(out), "r"(d), "r"(t5) : "memory");
        __asm__ volatile ("mfc2 $12,$10; nop; add $12,$12,$14; sh $12,2($8)"
                          : : "r"(out), "r"(d), "r"(t6) : "memory");
        __asm__ volatile ("mfc2 $12,$11; nop; add $12,$12,$15; sh $12,4($8)"
                          : : "r"(out), "r"(d), "r"(t7) : "memory");
        out += 4;
        __asm__ volatile ("" : : : "memory");
    }
}

__asm__(".globl func_801A0434\nfunc_801A0434:\n\t.word 0x27BDFFA0\n\t.word 0xAFB00048\n\t.word 0x00808021\n\t.word 0xAFB1004C\n\t.word 0x00A08821\n\t.word 0xAFBF0058\n\t.word 0xAFB30054\n\t.word 0xAFB20050\n\t.word 0x8623001C\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x104000BE\n\t.word 0x00C09021\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x104000B5\n\t.word 0x00000000\n\t.L801A0490:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86230002\n\t.word 0x8E040000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00409821\n\t.word 0x00832021\n\t.word 0xAE640000\n\t.word 0x86250028\n\t.word 0x8626002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x08068146\n\t.word 0x00000000\n\t.L801A04DC:\n\t.word 0x86270026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x08068149\n\t.word 0x00A20018\n\t.L801A0500:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A0510:\n\t.word 0x0806814D\n\t.word 0x2484000C\n\t.L801A0518:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A0524:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A0534:\n\t.word 0x08068158\n\t.word 0xAE640004\n\t.L801A053C:\n\t.word 0x8E42000C\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E640000\n\t.word 0x0C0680CC\n\t.word 0x00000000\n\t.word 0x8E42000C\n\t.word 0x00000000\n\t.word 0xAE620004\n\t.L801A0560:\n\t.word 0x86420016\n\t.word 0x00000000\n\t.word 0x10400010\n\t.word 0x26240010\n\t.word 0x96220010\n\t.word 0x96430010\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6220010\n\t.word 0x96220012\n\t.word 0x96430012\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6220012\n\t.word 0x96220014\n\t.word 0x96430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6220014\n\t.L801A05AC:\n\t.word 0x0C0680A8\n\t.word 0x27A50018\n\t.word 0x86420000\n\t.word 0x86230008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x86420002\n\t.word 0x8623000A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x86420004\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x86220000\n\t.word 0x8E430008\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x3C031000\n\t.word 0x00431024\n\t.word 0x10400014\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x02002021\n\t.word 0x27A5002C\n\t.word 0x0C00FF61\n\t.word 0x00A03021\n\t.word 0x8FA2002C\n\t.word 0x8E030014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E040018\n\t.word 0x8FA30034\n\t.word 0x8E05001C\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAFA20030\n\t.word 0x0806819D\n\t.word 0xAFA30034\n\t.L801A0660:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50018\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.L801A0674:\n\t.word 0x3C031000\n\t.word 0x8E220018\n\t.word 0x34631000\n\t.word 0x14430005\n\t.word 0x24021000\n\t.word 0x8623001C\n\t.word 0x00000000\n\t.word 0x1062000B\n\t.word 0x00000000\n\t.L801A0698:\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0xAFA20038\n\t.word 0x8622001A\n\t.word 0x27A40018\n\t.word 0xAFA2003C\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA20040\n\t.L801A06C0:\n\t.word 0x8E420024\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x27A40018\n\t.word 0x0C010159\n\t.word 0x26450018\n\t.L801A06D8:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x86220000\n\t.word 0x8E430008\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x34422000\n\t.word 0xAE62001C\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE62000C\n\t.word 0x8E62001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE62001C\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE620008\n\t.L801A0734:\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C10801F\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E078FD0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE028FD0\n\t.L801A0760:\n\t.word 0x8FBF0058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x34C */

__asm__(".globl func_801A0780\nfunc_801A0780:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C068041\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L801A07D0:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x08068206\n\t.word 0x24630024\n\t.L801A07F8:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x08068206\n\t.word 0x24630018\n\t.L801A080C:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L801A0818:\n\t.word 0x30820020\n\t.L801A081C:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x08068212\n\t.word 0x24630024\n\t.L801A082C:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x08068212\n\t.word 0x24630018\n\t.L801A083C:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L801A0848:\n\t.word 0x308201C0\n\t.L801A084C:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L801A0860:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x08068223\n\t.word 0x24630024\n\t.L801A0870:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x08068223\n\t.word 0x24630018\n\t.L801A0880:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L801A088C:\n\t.word 0x30820800\n\t.L801A0890:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x0806822F\n\t.word 0x24630018\n\t.L801A08A0:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x0806822F\n\t.word 0x24630010\n\t.L801A08B0:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L801A08BC:\n\t.word 0x30821000\n\t.L801A08C0:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L801A08CC:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L801A08D8:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L801A08E8:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801A0900(s32 key, s32 *table, s16 *out) {
    s32 k = *table;

    while (k < key) {
        if (-1 == k) {
            return;
        }
        table += 3;
        k = *table;
    }
    if (k == key) {
        table++;
        *out++ = ((s16 *)table)[0];
        *out++ = ((s16 *)table)[1];
        *out = ((s16 *)table)[2];
    }
}

void func_801A0968(s32 key, s32 *table, s32 *out) {
    s32 v = *table;

    if (v < key) {
        do {
            if (v == -1) {
                return;
            }
            table += 4;
            v = *table;
        } while (v < key);
    }

    if (v != key) {
        return;
    }
    table++;
    *out = *table++;
    *++out = *table;
    out[1] = table[1];
}

__asm__(".globl func_801A09D0\nfunc_801A09D0:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8FB30044\n\t.word 0x30420001\n\t.word 0x10400006\n\t.word 0x00E08021\n\t.word 0x32420007\n\t.word 0x10400034\n\t.word 0x02002021\n\t.word 0x080682B5\n\t.word 0x00000000\n\t.L801A0A34:\n\t.word 0x32420004\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x080682A3\n\t.word 0xACA20008\n\t.L801A0A80:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x32420001\n\t.L801A0A8C:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x080682B5\n\t.word 0xAE020008\n\t.L801A0ACC:\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A0AD4:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.L801A0AF8:\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C06825A\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x080682D4\n\t.word 0xA6620004\n\t.L801A0B40:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A0B50:\n\t.word 0x32420002\n\t.L801A0B54:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C06825A\n\t.word 0x02A52821\n\t.word 0x080682E2\n\t.word 0x2610000C\n\t.L801A0B78:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801A0B88:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C06825A\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A0BAC:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

__asm__(".globl func_801A0BE0\nfunc_801A0BE0:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x08068477\n\t.word 0x00001021\n\t.L801A0C54:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC00150\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801A0C70:\n\t.word 0x00002821\n\t.word 0x0C068041\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C068274\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C068274\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C068274\n\t.word 0xAFA30010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630001\n\t.word 0x10600006\n\t.word 0x00408021\n\t.word 0x32220E00\n\t.word 0x10400050\n\t.word 0x02002021\n\t.word 0x08068398\n\t.word 0x00000000\n\t.L801A0D5C:\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806836D\n\t.word 0xA4A20004\n\t.L801A0DA8:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801A0DB4:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x0806837A\n\t.word 0x00001821\n\t.L801A0DD4:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A0DE8:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068387\n\t.word 0x00001821\n\t.L801A0E0C:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A0E1C:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068394\n\t.word 0x00001821\n\t.L801A0E40:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A0E50:\n\t.word 0x08068398\n\t.word 0xA4830004\n\t.L801A0E58:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801A0E60:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.L801A0E90:\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068240\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x080683C0\n\t.word 0xA3A2003A\n\t.L801A0EF0:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801A0F00:\n\t.word 0x32220400\n\t.L801A0F04:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068240\n\t.word 0x02452821\n\t.word 0x080683D1\n\t.word 0x32220800\n\t.L801A0F34:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801A0F44:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068240\n\t.word 0x02452821\n\t.L801A0F6C:\n\t.word 0x32221000\n\t.word 0x10400038\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400010\n\t.word 0x00000000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x080683F2\n\t.word 0xAE000000\n\t.L801A0FB4:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801A0FC8:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x080683FC\n\t.word 0x02431821\n\t.L801A0FE8:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801A0FF0:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068415\n\t.word 0x26100004\n\t.L801A1048:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801A1054:\n\t.word 0x32222000\n\t.word 0x10400048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400010\n\t.word 0x00000000\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x0806842C\n\t.word 0xAE000004\n\t.L801A109C:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801A10B0:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x08068436\n\t.word 0x02432821\n\t.L801A10D0:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801A10D8:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x0806845F\n\t.word 0x26100004\n\t.L801A1158:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801A117C:\n\t.word 0x02602021\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEB4\n\t.word 0x27A40018\n\t.L801A11A4:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAE620004\n\t.L801A11CC:\n\t.word 0x8E620004\n\t.word 0x8FA8004C\n\t.word 0x00000000\n\t.word 0x01021023\n\t.L801A11DC:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x630 */

__asm__(".globl func_801A1210\nfunc_801A1210:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0xAFB3002C\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFA5004C\n\t.word 0xAFA60050\n\t.word 0xAFA00014\n\t.word 0x8E03002C\n\t.word 0x8E1E0028\n\t.word 0x8C680000\n\t.word 0x24620004\n\t.word 0xAFA80010\n\t.word 0x8E090020\n\t.word 0x0040B821\n\t.word 0xAE17002C\n\t.word 0xAFA90018\n\t.word 0x8E150004\n\t.word 0x19000170\n\t.word 0x00E09821\n\t.word 0x2616008C\n\t.word 0x3C0800FF\n\t.word 0x3508FFFF\n\t.word 0xAFA8001C\n\t.word 0x27D1001C\n\t.word 0x2472001C\n\t.word 0x26740004\n\t.L801A1298:\n\t.word 0x8622FFF2\n\t.word 0x00000000\n\t.word 0x0440015B\n\t.word 0x00000000\n\t.word 0x8622FFEA\n\t.word 0x8FA90018\n\t.word 0x00000000\n\t.word 0x0049102A\n\t.word 0x104000B6\n\t.word 0x00000000\n\t.word 0x8BC20003\n\t.word 0x9BC20000\n\t.word 0x8BC30007\n\t.word 0x9BC30004\n\t.word 0xAA020067\n\t.word 0xBA020064\n\t.word 0xAA03006B\n\t.word 0xBA030068\n\t.word 0x9642FFEC\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030043\n\t.word 0xBA030040\n\t.word 0xAA040047\n\t.word 0xBA040044\n\t.word 0x96020040\n\t.word 0x96030064\n\t.word 0x96040066\n\t.word 0x96050068\n\t.word 0x00431023\n\t.word 0xA6020040\n\t.word 0x96020042\n\t.word 0x96030044\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA6020042\n\t.word 0xA6030044\n\t.word 0x9642FFEE\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03004B\n\t.word 0xBA030048\n\t.word 0xAA04004F\n\t.word 0xBA04004C\n\t.word 0x96020048\n\t.word 0x96030064\n\t.word 0x96040066\n\t.word 0x96050068\n\t.word 0x00431023\n\t.word 0xA6020048\n\t.word 0x9602004A\n\t.word 0x9603004C\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA602004A\n\t.word 0xA603004C\n\t.word 0x9642FFF0\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030053\n\t.word 0xBA030050\n\t.word 0xAA040057\n\t.word 0xBA040054\n\t.word 0x96020050\n\t.word 0x96040064\n\t.word 0x96030052\n\t.word 0x96050066\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA6020050\n\t.word 0xA6030052\n\t.word 0x96020054\n\t.word 0x96030068\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6020054\n\t.word 0x86020064\n\t.word 0x8623FFEC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE0200A0\n\t.word 0x86020066\n\t.word 0x8623FFEE\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE0200A4\n\t.word 0x86020068\n\t.word 0x8623FFF0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE0200A8\n\t.word 0x8622FFF2\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x2403F000\n\t.word 0x00021A00\n\t.L801A1454:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440002D\n\t.word 0xAE03000C\n\t.word 0x9622FFEC\n\t.word 0x9624FFF4\n\t.word 0x9623FFEE\n\t.word 0x9625FFF6\n\t.word 0x00441021\n\t.word 0xA622FFEC\n\t.word 0x9622FFF0\n\t.word 0x9624FFF8\n\t.word 0x00651821\n\t.word 0xA623FFEE\n\t.word 0x9623FFF4\n\t.word 0x00441021\n\t.word 0xA622FFF0\n\t.word 0x00031400\n\t.word 0x00021503\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x9625FFF8\n\t.word 0x00021503\n\t.word 0xA623FFF4\n\t.word 0x9623FFFC\n\t.word 0x00822023\n\t.word 0xA624FFF6\n\t.word 0x9624FFFE\n\t.word 0x00051400\n\t.word 0x00021503\n\t.word 0x00A22823\n\t.word 0x00641821\n\t.word 0xA623FFFC\n\t.word 0x96230000\n\t.word 0x96240002\n\t.word 0x9622FFF2\n\t.word 0xA625FFF8\n\t.word 0x00641821\n\t.word 0x24420001\n\t.word 0xA622FFF2\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420010\n\t.word 0x14400003\n\t.word 0xA6230000\n\t.word 0x2402FFFF\n\t.word 0xA622FFF2\n\t.L801A151C:\n\t.word 0x9622FFFC\n\t.word 0x26040064\n\t.word 0xA6000066\n\t.word 0xA6020064\n\t.word 0x96220000\n\t.word 0x02C02821\n\t.word 0x0C0103F9\n\t.word 0xA6020068\n\t.word 0x2604006C\n\t.word 0x02C02821\n\t.word 0x0C00FF09\n\t.word 0x02C03021\n\t.word 0x8ECC0000\n\t.word 0x8ECD0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8ECC0008\n\t.word 0x8ECD000C\n\t.word 0x8ECE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8ECC0014\n\t.word 0x8ECD0018\n\t.word 0x48CC2800\n\t.word 0x8ECE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x0806859C\n\t.word 0x26040040\n\t.L801A1594:\n\t.word 0x9642FFEC\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030043\n\t.word 0xBA030040\n\t.word 0xAA040047\n\t.word 0xBA040044\n\t.word 0x9642FFEE\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03004B\n\t.word 0xBA030048\n\t.word 0xAA04004F\n\t.word 0xBA04004C\n\t.word 0x9642FFF0\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030053\n\t.word 0xBA030050\n\t.word 0xAA040057\n\t.word 0xBA040054\n\t.word 0x2602006C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0xAE00000C\n\t.word 0x26040040\n\t.L801A1670:\n\t.word 0x26030048\n\t.word 0x26020050\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA282FFFF\n\t.word 0x8EE20000\n\t.word 0x00000000\n\t.word 0xAE820000\n\t.word 0x8E42FFF4\n\t.word 0x00000000\n\t.word 0xAE820008\n\t.word 0x8E42FFF8\n\t.word 0x00000000\n\t.word 0xAE820014\n\t.word 0x9642FFF2\n\t.word 0x00000000\n\t.word 0xAE820020\n\t.word 0x2602003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E02003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400047\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x26020030\n\t.word 0xE8580000\n\t.word 0x8E020030\n\t.word 0x00000000\n\t.word 0x1040003E\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x26640008\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400037\n\t.word 0x00000000\n\t.L801A1738:\n\t.word 0x26630014\n\t.word 0x26620020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x26020038\n\t.word 0xE8470000\n\t.word 0x26E20014\n\t.word 0xC8540000\n\t.word 0xCA550000\n\t.word 0xCA960000\n\t.word 0xCA860000\n\t.word 0x8E08000C\n\t.word 0x00000000\n\t.word 0x48884000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x26630010\n\t.word 0x2662001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xEA960000\n\t.word 0x3C05FF00\n\t.word 0x26940028\n\t.word 0x8E020038\n\t.word 0x8FA90050\n\t.word 0x8FA8004C\n\t.word 0x8E630000\n\t.word 0x01221007\n\t.word 0x00021080\n\t.word 0x00481021\n\t.word 0x8C420000\n\t.word 0x8FA9001C\n\t.word 0x00651824\n\t.word 0x00491024\n\t.word 0x00621825\n\t.word 0xAE630000\n\t.word 0x8E030038\n\t.word 0x8FA80050\n\t.word 0x8FA9004C\n\t.word 0x01031807\n\t.word 0x00031880\n\t.word 0x00691821\n\t.word 0x8FA8001C\n\t.word 0x8C620000\n\t.word 0x02682024\n\t.word 0x26730028\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1810:\n\t.word 0x2652001C\n\t.word 0x26F7001C\n\t.word 0x26310020\n\t.word 0x27DE0020\n\t.word 0x8FA90014\n\t.word 0x8FA80010\n\t.word 0x25290001\n\t.word 0x0128102A\n\t.word 0x1440FE99\n\t.word 0xAFA90014\n\t.L801A1838:\n\t.word 0x02601021\n\t.word 0xAE17002C\n\t.word 0xAE1E0028\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x668 */

extern s32 D_801E8144[];


void func_801A1878(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    *(u8 **)(arg0 + 4) = *(u8 **)arg0 + 8;
    *(u8 **)(arg0 + 0x2C) = *(u8 **)arg0 + *(s32 *)*(u8 **)arg0;
    gte_SetFarColor(arg0[8], arg0[9], arg0[10]);
    *(s32 *)(arg0 + 0x28) = D_801E8144[*(s32 *)(arg0 + 0x24)];
    *(u8 **)(arg0 + 0x2C) += 0x18;
    *(s32 *)(arg0 + 0x24) = (arg3 != func_801A1210(arg0, arg1, arg2, arg3));
}


__asm__(".globl func_801A1924\nfunc_801A1924:\n\t.word 0x27BDFFC0\n\t.word 0x00804021\n\t.word 0xAFB5002C\n\t.word 0x00A0A821\n\t.word 0xAFB60030\n\t.word 0x00C0B021\n\t.word 0x0000C021\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8D03002C\n\t.word 0x8D190028\n\t.word 0x8C730000\n\t.word 0x24620004\n\t.word 0xAFB30010\n\t.word 0x8D120020\n\t.word 0x8D0F0004\n\t.word 0x00405821\n\t.word 0x1A6000B1\n\t.word 0xAD0B002C\n\t.word 0x25170040\n\t.word 0x251E0048\n\t.word 0x25130050\n\t.word 0x2511006C\n\t.word 0x3C1000FF\n\t.word 0x3610FFFF\n\t.word 0x3C14FF00\n\t.word 0x246A001C\n\t.word 0x24E90004\n\t.word 0xAFB70000\n\t.word 0xAFB30008\n\t.L801A19B0:\n\t.word 0x87220006\n\t.word 0x00000000\n\t.word 0x0052102A\n\t.word 0x14400003\n\t.word 0x2A42000C\n\t.word 0x14400097\n\t.word 0x00000000\n\t.L801A19CC:\n\t.word 0x9542FFEC\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004F1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030043\n\t.word 0xB9030040\n\t.word 0xA9040047\n\t.word 0xB9040044\n\t.word 0x9542FFEE\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004F1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903004B\n\t.word 0xB9030048\n\t.word 0xA904004F\n\t.word 0xB904004C\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004F1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030053\n\t.word 0xB9030050\n\t.word 0xA9040057\n\t.word 0xB9040054\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E2C0014\n\t.word 0x8E2D0018\n\t.word 0x48CC2800\n\t.word 0x8E2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0xAD00000C\n\t.word 0x8FB70000\n\t.word 0x8FB30008\n\t.word 0xCAE00000\n\t.word 0xCAE10004\n\t.word 0xCBC20000\n\t.word 0xCBC30004\n\t.word 0xCA640000\n\t.word 0xCA650004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA122FFFF\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x8D42FFF4\n\t.word 0x00000000\n\t.word 0xAD220008\n\t.word 0x8D42FFF8\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0xAD220020\n\t.word 0x2502003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D02003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400040\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x25020030\n\t.word 0xE8580000\n\t.word 0x8D020030\n\t.word 0x00000000\n\t.word 0x10400037\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400030\n\t.word 0x00000000\n\t.L801A1B68:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x25020038\n\t.word 0xE8470000\n\t.word 0x25620014\n\t.word 0xC8540000\n\t.word 0xC9550000\n\t.word 0xC9360000\n\t.word 0xC9260000\n\t.word 0x8D17000C\n\t.word 0x00000000\n\t.word 0x48974000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9360000\n\t.word 0x25290028\n\t.word 0x8D020038\n\t.word 0x8CE30000\n\t.word 0x02C21007\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x8C420000\n\t.word 0x00741824\n\t.word 0x00501024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D030038\n\t.word 0x00F02024\n\t.word 0x02C31807\n\t.word 0x00031880\n\t.word 0x00751821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00541024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1C24:\n\t.word 0x27180001\n\t.word 0x254A001C\n\t.word 0x256B001C\n\t.word 0x8FB30010\n\t.word 0x00000000\n\t.word 0x0313102A\n\t.word 0x1440FF5C\n\t.word 0x27390020\n\t.L801A1C44:\n\t.word 0x00E01021\n\t.word 0xAD0B002C\n\t.word 0xAD190028\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x35C */


void func_801A1C80(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    *(u8 **)(arg0 + 4) = *(u8 **)arg0 + 8;
    *(u8 **)(arg0 + 0x2C) = *(u8 **)arg0 + *(s32 *)*(u8 **)arg0;
    gte_SetFarColor(arg0[8], arg0[9], arg0[10]);
    *(s32 *)(arg0 + 0x28) = D_801E8144[*(s32 *)(arg0 + 0x24)];
    *(u8 **)(arg0 + 0x2C) += 0x18;
    *(s32 *)(arg0 + 0x24) = (arg3 != func_801A1924(arg0, arg1, arg2, arg3));
}


__asm__(".globl func_801A1D2C\nfunc_801A1D2C:\n\t.word 0x27BDFFB8\n\t.word 0xAFB50034\n\t.word 0x0080A821\n\t.word 0xAFBE0040\n\t.word 0x0000F021\n\t.word 0xAFBF0044\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0xAFA5004C\n\t.word 0xAFA60050\n\t.word 0x8EA3002C\n\t.word 0x8EB70028\n\t.word 0x8C670000\n\t.word 0x24620004\n\t.word 0xAFA20014\n\t.word 0xAFA70010\n\t.word 0x18E0007E\n\t.word 0xAEA2002C\n\t.word 0x3C075555\n\t.word 0x34E75556\n\t.word 0xAFA70018\n\t.word 0x26F4001E\n\t.word 0x2476000C\n\t.L801A1D9C:\n\t.word 0x96C2FFFC\n\t.word 0x8FA7004C\n\t.word 0x96C30000\n\t.word 0x00021080\n\t.word 0x00E23021\n\t.word 0x00031880\n\t.word 0x84D20000\n\t.word 0x84D10002\n\t.word 0x96C2FFFE\n\t.word 0x84D00004\n\t.word 0x00021080\n\t.word 0x00E23021\n\t.word 0x84C20000\n\t.word 0x84C40002\n\t.word 0x84C50004\n\t.word 0x00E33021\n\t.word 0x84C30004\n\t.word 0x02429021\n\t.word 0x02248821\n\t.word 0x84C20000\n\t.word 0x02058021\n\t.word 0x02429021\n\t.word 0x84C20002\n\t.word 0x02038021\n\t.word 0x0C011F3D\n\t.word 0x02228821\n\t.word 0x8FA70018\n\t.word 0x00000000\n\t.word 0x02470018\n\t.word 0x00004010\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x02270018\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x02070018\n\t.word 0x26A40058\n\t.word 0x00409821\n\t.word 0x001297C3\n\t.word 0x01129023\n\t.word 0x00118FC3\n\t.word 0xA6B20058\n\t.word 0x00718823\n\t.word 0x001087C3\n\t.word 0xA6B1005A\n\t.word 0x8FA70050\n\t.word 0x00002810\n\t.word 0x00B08023\n\t.word 0x02071821\n\t.word 0x00802821\n\t.word 0x0C00FD81\n\t.word 0xA6A3005C\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x3C037CD4\n\t.word 0x8FA70050\n\t.word 0x34639A17\n\t.word 0x00471023\n\t.word 0x00430018\n\t.word 0xA6F20000\n\t.word 0x00004010\n\t.word 0x3C036060\n\t.word 0x34636061\n\t.word 0x02630018\n\t.word 0xA691FFE4\n\t.word 0xA690FFE6\n\t.word 0xA680FFF0\n\t.word 0xA680FFEE\n\t.word 0xA680FFEC\n\t.word 0xA680FFEA\n\t.word 0x000217C3\n\t.word 0x00081A03\n\t.word 0x00621823\n\t.word 0x001317C3\n\t.word 0xA683FFE8\n\t.word 0x00002010\n\t.word 0x00041983\n\t.word 0x00621823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021040\n\t.word 0x02621023\n\t.word 0x86A30058\n\t.word 0x2452005A\n\t.word 0x02430018\n\t.word 0x00003812\n\t.word 0x00071303\n\t.word 0xA682FFF2\n\t.word 0x86A2005A\n\t.word 0x00000000\n\t.word 0x02420018\n\t.word 0x27DE0001\n\t.word 0x00003812\n\t.word 0x00071303\n\t.word 0xA682FFF4\n\t.word 0x86A2005C\n\t.word 0x26D6001C\n\t.word 0x02420018\n\t.word 0x8FA70014\n\t.word 0x26F70020\n\t.word 0x24E7001C\n\t.word 0x32620007\n\t.word 0x00021100\n\t.word 0x32730038\n\t.word 0xAFA70014\n\t.word 0xA680FFFA\n\t.word 0xA682FFFC\n\t.word 0xA680FFFE\n\t.word 0xA6930000\n\t.word 0x00003812\n\t.word 0x00071303\n\t.word 0xA682FFF6\n\t.word 0x8FA70010\n\t.word 0x00000000\n\t.word 0x03C7102A\n\t.word 0x1440FF89\n\t.word 0x26940020\n\t.L801A1F7C:\n\t.word 0x8FA70014\n\t.word 0x00000000\n\t.word 0xAEA7002C\n\t.word 0xAEB70028\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x294 */

__asm__(".globl func_801A1FC0\nfunc_801A1FC0:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x24420008\n\t.word 0xAC820004\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xAC83002C\n\t.word 0x3C03801F\n\t.word 0x8C820024\n\t.word 0x24638144\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C430000\n\t.word 0x8C82002C\n\t.word 0x8C850004\n\t.word 0x24420018\n\t.word 0xAC82002C\n\t.word 0x3C02801F\n\t.word 0x8C46903C\n\t.word 0x0C06874B\n\t.word 0xAC830028\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

extern u8 D_801E8158;
extern u8 *D_801E8FCC;
extern void func_801A0434(void);
extern s32 func_801A0BE0(u8 *, void *, void *);

s32 func_801A2034(u8 *arg0) {
    typedef struct {
        u8 copy[8];
        u8 *ptr1;
        u8 *ptr2;
        u16 unk10;
        u16 unk12;
        u16 unk14;
        u16 unk16;
        s32 vals[4];
    } S;
    S sp;
    s32 v;
    u16 frame;
    register u8 *p2 asm("v1");

    __builtin_memcpy(&sp, arg0 + 0x10, 8);
    sp.ptr1 = &D_801E8158;
    p2 = D_801E8FCC + 0x1C700;
    sp.unk12 = 0;
    sp.unk10 = 0;
    sp.ptr2 = p2;
    frame = *(u16 *)(arg0 + 0x1A);
    sp.unk16 = 1;
    sp.unk14 = frame;
    v = *(s16 *)(arg0 + 0x18);
    sp.vals[2] = v;
    sp.vals[1] = v;
    sp.vals[0] = v;
    sp.vals[3] = 1;
    return (func_801A0BE0(arg0 + 0x1C, &func_801A0434, &sp) == 0) * 2;
}

__asm__(".globl func_801A20D8\nfunc_801A20D8:\n\t.word 0x27BDFFD0\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0x240400B4\n\t.word 0xAFBF002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x24040040\n\t.word 0x0C02CDA6\n\t.word 0x00409821\n\t.word 0x3C03801E\n\t.word 0x24634A90\n\t.word 0x00408821\n\t.word 0x3C02801F\n\t.word 0xAE630000\n\t.word 0xA6600024\n\t.word 0x24468FD4\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xAA23000B\n\t.word 0xBA230008\n\t.word 0xAA24000F\n\t.word 0xBA24000C\n\t.word 0x00009021\n\t.word 0x26340010\n\t.word 0x3C15801F\n\t.word 0x3C02801F\n\t.word 0x2450904C\n\t.L801A2164:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040004B\n\t.word 0x02802821\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0xA6200000\n\t.word 0xA6200002\n\t.word 0x96020010\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x86020008\n\t.word 0x00000000\n\t.word 0xAE220030\n\t.word 0x8602000A\n\t.word 0x00000000\n\t.word 0xAE220034\n\t.word 0x8602000C\n\t.word 0x00000000\n\t.word 0xAE220038\n\t.word 0x8604000E\n\t.word 0x0C031BE2\n\t.word 0x26260030\n\t.word 0x02802021\n\t.word 0x02202821\n\t.word 0x0C010135\n\t.word 0x02203021\n\t.word 0x96220000\n\t.word 0x96230008\n\t.word 0x9624000A\n\t.word 0x9625000C\n\t.word 0x00431021\n\t.word 0xA6220000\n\t.word 0x96220002\n\t.word 0x96230004\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA6220002\n\t.word 0xA6230004\n\t.word 0x96060006\n\t.word 0x02202021\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EA78FD0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600013\n\t.word 0xAEA28FD0\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86620028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x080688A8\n\t.word 0xAE000000\n\t.L801A2280:\n\t.word 0x9602000E\n\t.word 0x96040016\n\t.word 0x96030010\n\t.word 0x96050012\n\t.word 0x00441021\n\t.word 0x00651823\n\t.word 0xA602000E\n\t.word 0xA6030010\n\t.L801A22A0:\n\t.word 0x26520001\n\t.word 0x2A420064\n\t.word 0x1440FFAE\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x24040040\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000AB\n\t.word 0x00001021\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x2C42000D\n\t.word 0x1040008F\n\t.word 0x3C02801F\n\t.word 0x00009021\n\t.word 0x2453904C\n\t.word 0x26740008\n\t.word 0x00001821\n\t.L801A22FC:\n\t.word 0x02602021\n\t.L801A2300:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620064\n\t.word 0x24630001\n\t.word 0x28620064\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620064\n\t.L801A2324:\n\t.word 0x1040007F\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000288C0\n\t.word 0x02338021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420600\n\t.word 0x0C011F3D\n\t.word 0xA6020006\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A2394:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xA6020008\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A23BC:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xA602000A\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A23E4:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0xA602000C\n\t.word 0x02342021\n\t.word 0x0C00FD81\n\t.word 0x00802821\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A241C:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA602000E\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000829C3\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x24420190\n\t.word 0x0C011F3D\n\t.word 0xA6020010\n\t.word 0x3C039249\n\t.word 0x34632493\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x000420C3\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x86030010\n\t.word 0x24420012\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A24B4:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A24CC:\n\t.word 0x00001812\n\t.word 0x0C011F3D\n\t.word 0xA6030012\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x26520001\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x24420019\n\t.word 0xA6020016\n\t.word 0x2A420003\n\t.word 0x1440FF77\n\t.word 0x00001821\n\t.L801A2524:\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420024\n\t.word 0x1440000F\n\t.word 0x00001021\n\t.word 0x00009021\n\t.word 0x3C02801F\n\t.word 0x2443904C\n\t.L801A2554:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAC600000\n\t.L801A256C:\n\t.word 0x26520001\n\t.word 0x2A420064\n\t.word 0x1440FFF7\n\t.word 0x24630018\n\t.word 0x24020002\n\t.L801A2580:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4D4 */

__asm__(".globl func_801A25AC\nfunc_801A25AC:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0xAFBF0050\n\t.word 0xAFB00048\n\t.word 0x8622000E\n\t.word 0x9623000E\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400061\n\t.word 0x00001021\n\t.word 0x2462FFFF\n\t.word 0x080689D8\n\t.word 0xA622000E\n\t.L801A25F0:\n\t.word 0x27A40010\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x27B00018\n\t.word 0xA7A20012\n\t.word 0x9622001A\n\t.word 0x02002821\n\t.word 0x0C01049D\n\t.word 0xA7A20014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801E\n\t.word 0x24424D0C\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x2862000C\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFF4\n\t.word 0x8C83001C\n\t.word 0x00021280\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L801A26C4:\n\t.word 0x3C10801F\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E078FD0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE028FD0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440001A\n\t.word 0x00001021\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x9627001E\n\t.word 0x9624000C\n\t.word 0x00073400\n\t.word 0x00061403\n\t.word 0x00430018\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x3C03000F\n\t.word 0x0062102A\n\t.word 0x00E02821\n\t.word 0x00021040\n\t.word 0x9623001C\n\t.word 0x000637C3\n\t.word 0xA624000C\n\t.word 0x00651823\n\t.word 0xA623001C\n\t.word 0x00004010\n\t.word 0x000818C3\n\t.word 0x00661823\n\t.word 0x00E33823\n\t.word 0x080689D9\n\t.word 0xA627001E\n\t.L801A2760:\n\t.word 0x00001021\n\t.L801A2764:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D0 */

typedef struct {
    s32 *dispatch;
    u8 pad4[4];
    u32 bg;
    s32 depth;
    u8 pad10[0xC];
    s32 flags;
} func_801A277C_Prim;

extern u8 *D_800FA5E8;
extern s32 D_800EEC5C;
extern s32 D_801E8FD0;
extern s16 D_801E8FD4;
extern s32 D_801E56FC;
extern void func_800C96E4(void *, s32, s32);
extern void *func_800B3698(s32);
extern void func_800B36B8(s32);
extern s32 func_800CBC68(func_801A277C_Prim *, u32 *, s32, s32);

s32 func_801A277C(u8 *arg0) {
    u8 pad[0x38]; // needed for the stack frame to match
    func_801A277C_Prim *prim;
    s32 initial;
    s16 angle;
    s16 speed;
    s32 frame;
    s16 next;
    s32 result;
    s32 head;

    initial = (*(u16 *)(arg0 + 0x1C) << 16) >> 16;
    func_800C96E4(&D_801E8FD4, initial, -(initial >> 3));
    prim = (func_801A277C_Prim *)func_800B3698(0x58);
    prim->dispatch = &D_801E56FC;
    prim->bg = 0;
    prim->flags = 0x33;
    frame = *(s16 *)(arg0 + 0xC);
    if (frame >= 0x20) {
        prim->depth = (frame - 0x20) << 10;
        prim->flags |= 0xC0;
    }
    head = D_801E8FD0;
    D_801E8FD0 = func_800CBC68(prim, (u32 *)(D_800FA5E8 + 0x44), 2, head);
    func_800B36B8(0x58);
    if (!(D_800EEC5C & 0x201)) {
        angle = *(u16 *)(arg0 + 0x1C);
        speed = *(u16 *)(arg0 + 0x1E);
        *(u16 *)(arg0 + 0x1C) = angle + speed;
        if (*(s16 *)(arg0 + 0xC) >= 0x18) {
            speed = speed + 0x20;
            *(u16 *)(arg0 + 0x1E) = speed + speed / 3;
        }
        next = *(u16 *)(arg0 + 0xC) + 1;
        result = (next >= 0x24) * 2;
        *(u16 *)(arg0 + 0xC) = next;
        return result;
    }
    return 0;
}

__asm__(".globl func_801A28B8\nfunc_801A28B8:\n\t.word 0x27BDFFA0\n\t.word 0xAFB60050\n\t.word 0x0080B021\n\t.word 0x240400B4\n\t.word 0xAFBF005C\n\t.word 0xAFBE0058\n\t.word 0xAFB70054\n\t.word 0xAFB5004C\n\t.word 0xAFB40048\n\t.word 0xAFB30044\n\t.word 0xAFB20040\n\t.word 0xAFB1003C\n\t.word 0x0C02CDA6\n\t.word 0xAFB00038\n\t.word 0x0000B821\n\t.word 0x02E09821\n\t.word 0x3C03801F\n\t.word 0x247580F0\n\t.word 0x3C14801F\n\t.word 0x3C03801F\n\t.word 0x2463904C\n\t.word 0x00608021\n\t.word 0x26120008\n\t.word 0x00408821\n\t.word 0x3C02801E\n\t.word 0x24424738\n\t.word 0xAE220000\n\t.word 0x24020004\n\t.word 0xA6220024\n\t.L801A292C:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1040004E\n\t.word 0x02402021\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x96060006\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E878FD0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600030\n\t.word 0xAE828FD0\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08068A9D\n\t.word 0xAE000000\n\t.L801A29E0:\n\t.word 0x96040006\n\t.word 0x96030008\n\t.word 0x96050010\n\t.word 0x00041400\n\t.word 0x00021503\n\t.word 0x00822021\n\t.word 0x9602000C\n\t.word 0xA6040006\n\t.word 0x96040014\n\t.word 0x00651821\n\t.word 0xA6030008\n\t.word 0x00A01821\n\t.word 0x00441021\n\t.word 0xA602000C\n\t.word 0x00031400\n\t.word 0x00021543\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x00021543\n\t.word 0xA6030010\n\t.word 0x8603000A\n\t.word 0x00822023\n\t.word 0xA6040014\n\t.word 0x9604000A\n\t.word 0x2863FED4\n\t.word 0x1060000A\n\t.word 0x00000000\n\t.word 0x96020012\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x00821021\n\t.word 0xA602000A\n\t.word 0x00031400\n\t.word 0x00021543\n\t.word 0x00621823\n\t.word 0xA6030012\n\t.L801A2A70:\n\t.word 0x26F70001\n\t.L801A2A74:\n\t.word 0x26100018\n\t.word 0x26730001\n\t.word 0x2A620064\n\t.word 0x1440FFAA\n\t.word 0x26520018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000EA\n\t.word 0x00001021\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x2C42001F\n\t.word 0x104000D9\n\t.word 0x27A40010\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0x00009821\n\t.word 0x3C1551EB\n\t.word 0x36B5851F\n\t.word 0xA7A00010\n\t.word 0x96C20018\n\t.word 0x3C146666\n\t.word 0xA7A00014\n\t.word 0xA7A20012\n\t.word 0x96C20018\n\t.word 0x96C3001A\n\t.word 0x36946667\n\t.word 0x00431021\n\t.word 0x0C0103F9\n\t.word 0xA6C20018\n\t.word 0x02002021\n\t.word 0x3C05801F\n\t.word 0x24A58FFC\n\t.word 0x3C10801F\n\t.word 0x2610900C\n\t.word 0x0C00FF61\n\t.word 0x02003021\n\t.word 0x0200F021\n\t.L801A2B1C:\n\t.word 0x00001821\n\t.word 0x3C02801F\n\t.word 0x2445904C\n\t.word 0x00A02021\n\t.L801A2B2C:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620064\n\t.word 0x24630001\n\t.word 0x28620064\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620064\n\t.L801A2B50:\n\t.word 0x104000B2\n\t.word 0x24020002\n\t.word 0x00038840\n\t.word 0x02238821\n\t.word 0x001188C0\n\t.word 0x02258821\n\t.word 0xAE220000\n\t.word 0x0C011F3D\n\t.word 0xA6200004\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00001810\n\t.word 0x00032203\n\t.word 0x00021FC3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420A00\n\t.word 0xA6220006\n\t.word 0x3C02801F\n\t.word 0x24468FD4\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xAA23000B\n\t.word 0xBA230008\n\t.word 0xAA24000F\n\t.word 0xBA24000C\n\t.word 0x0C011F3D\n\t.word 0x26730001\n\t.word 0x00550018\n\t.word 0x96250008\n\t.word 0x00000000\n\t.word 0x24A5FF9C\n\t.word 0x00001810\n\t.word 0x00032183\n\t.word 0x00021FC3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6250008\n\t.word 0x00550018\n\t.word 0x00001810\n\t.word 0x00032183\n\t.word 0x00021FC3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x96C4000C\n\t.word 0x9623000A\n\t.word 0x00042080\n\t.word 0x00441023\n\t.word 0x00621821\n\t.word 0x0C011F3D\n\t.word 0xA623000A\n\t.word 0x00550018\n\t.word 0x9625000C\n\t.word 0x00000000\n\t.word 0x24A5FF9C\n\t.word 0x00001810\n\t.word 0x00032183\n\t.word 0x00021FC3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA625000C\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00409021\n\t.word 0x02430018\n\t.word 0x001217C3\n\t.word 0x00001810\n\t.word 0x00032103\n\t.word 0x00822023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x00021040\n\t.word 0x02429023\n\t.word 0x0C011F3D\n\t.word 0x26520122\n\t.word 0x3C03801F\n\t.word 0x8C63900C\n\t.word 0x00000000\n\t.word 0x02430018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x00032B03\n\t.word 0x24A5FFF6\n\t.word 0x00021FC3\n\t.word 0x00004810\n\t.word 0x000920C3\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6250010\n\t.word 0x0C011F3D\n\t.word 0x00408021\n\t.word 0x8FC30004\n\t.word 0x00000000\n\t.word 0x02430018\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x02140018\n\t.word 0x00004810\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00430018\n\t.word 0x00042B03\n\t.word 0x24A5FFF6\n\t.word 0x000920C3\n\t.word 0x00101FC3\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x02038023\n\t.word 0x00B02821\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x00C22021\n\t.word 0x00042183\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6250012\n\t.word 0x8FC30008\n\t.word 0x00000000\n\t.word 0x02430018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x00032B03\n\t.word 0x24A5FFF6\n\t.word 0x00021FC3\n\t.word 0x00004810\n\t.word 0x000920C3\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x2A620002\n\t.word 0x1440FF41\n\t.word 0xA6250014\n\t.L801A2E1C:\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16E00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A2E4C:\n\t.word 0x8FBF005C\n\t.word 0x8FBE0058\n\t.word 0x8FB70054\n\t.word 0x8FB60050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C8 */

__asm__(".globl func_801A2E80\nfunc_801A2E80:\n\t.word 0x27BDFFA8\n\t.word 0xAFB20050\n\t.word 0x00809021\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0054\n\t.word 0xAFB1004C\n\t.word 0xA7A00010\n\t.word 0x96420018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86420010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86420012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86420014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8642001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x0C02CDA6\n\t.word 0x240400AC\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x00408821\n\t.word 0x3C03801F\n\t.word 0x8642000E\n\t.word 0x24638130\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x2626006C\n\t.word 0xAE220000\n\t.word 0x8643000E\n\t.word 0x24020030\n\t.word 0xAE22001C\n\t.word 0xAE200008\n\t.word 0x0C00FF09\n\t.word 0xAE230024\n\t.word 0x8643000C\n\t.word 0x00000000\n\t.word 0x2862000A\n\t.word 0x1440000C\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801F\n\t.word 0x3C028010\n\t.word 0x8E078FD0\n\t.word 0x8C45A5E8\n\t.word 0x2462FFF6\n\t.word 0xAE220020\n\t.word 0x0C06861E\n\t.word 0x24A50044\n\t.word 0x08068BEA\n\t.word 0xAE028FD0\n\t.L801A2F84:\n\t.word 0x3C10801F\n\t.word 0x3C028010\n\t.word 0x8E078FD0\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xAE230020\n\t.word 0x0C068720\n\t.word 0x24A50044\n\t.word 0xAE028FD0\n\t.L801A2FA8:\n\t.word 0x0C02CDAE\n\t.word 0x240400AC\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000F\n\t.word 0x00001021\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000B\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x8E220024\n\t.word 0x00000000\n\t.word 0x14400002\n\t.word 0x00001021\n\t.word 0x24020002\n\t.L801A3000:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x19C */

void func_801A301C(u16 *arg0) {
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

__asm__(".globl func_801A3040\nfunc_801A3040:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x0080B821\n\t.word 0x240400B4\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x24040088\n\t.word 0x0C02CDA6\n\t.word 0x00409821\n\t.word 0x0000F021\n\t.word 0x00408821\n\t.word 0x02202021\n\t.word 0x26250008\n\t.word 0x3C02801E\n\t.word 0x244248E4\n\t.word 0xAE620000\n\t.word 0x24020008\n\t.word 0xA6620024\n\t.word 0x2402F000\n\t.word 0xAE220058\n\t.word 0xAE20005C\n\t.word 0xAE200060\n\t.word 0xA6200000\n\t.word 0xA6200002\n\t.word 0x0C0103F9\n\t.word 0xA6200004\n\t.word 0x03C0A021\n\t.word 0x26350078\n\t.word 0x26320028\n\t.word 0x3C16801F\n\t.word 0x3C02801F\n\t.word 0x2450904C\n\t.L801A30E0:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400059\n\t.word 0x26240058\n\t.word 0x86020008\n\t.word 0x00000000\n\t.word 0xAE22003C\n\t.word 0x8602000A\n\t.word 0x00000000\n\t.word 0xAE220040\n\t.word 0x8602000C\n\t.word 0x00000000\n\t.word 0xAE220044\n\t.word 0x86020010\n\t.word 0x00000000\n\t.word 0xAE220068\n\t.word 0x86020012\n\t.word 0x26250068\n\t.word 0xAE22006C\n\t.word 0x86020014\n\t.word 0x02A03021\n\t.word 0x0C031BAB\n\t.word 0xAE220070\n\t.word 0x00402021\n\t.word 0x02402821\n\t.word 0x0C031BE2\n\t.word 0x02A03021\n\t.word 0x02402021\n\t.word 0x0C010099\n\t.word 0x26250008\n\t.word 0x02402021\n\t.word 0x96020006\n\t.word 0x26250048\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x00021443\n\t.word 0xAE230048\n\t.word 0xAE220050\n\t.word 0x0C010159\n\t.word 0xAE22004C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02402821\n\t.word 0x0C00FF09\n\t.word 0x02403021\n\t.word 0x0C0101A9\n\t.word 0x02402021\n\t.word 0x0C0101CD\n\t.word 0x02402021\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x96030004\n\t.word 0x8C45A5E8\n\t.word 0x8EC78FD0\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA6630004\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460001D\n\t.word 0xAEC28FD0\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86620028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08068C95\n\t.word 0xAE000000\n\t.L801A320C:\n\t.word 0x8604000E\n\t.word 0x8E220068\n\t.word 0x00000000\n\t.word 0x00440018\n\t.word 0x96020008\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x8E220070\n\t.word 0x00000000\n\t.word 0x00440018\n\t.word 0x27DE0001\n\t.word 0x9602000C\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA602000C\n\t.L801A3254:\n\t.word 0x26940001\n\t.word 0x2A820064\n\t.word 0x1440FFA0\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x24040088\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400085\n\t.word 0x00001021\n\t.word 0x96E2000C\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x10400074\n\t.word 0x3C02801F\n\t.word 0x0000A021\n\t.word 0x3C12C22E\n\t.word 0x36524507\n\t.word 0x2453904C\n\t.word 0x26750010\n\t.word 0x00002021\n\t.L801A32B8:\n\t.word 0x02601821\n\t.L801A32BC:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28820064\n\t.word 0x24840001\n\t.word 0x28820064\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x28820064\n\t.L801A32E0:\n\t.word 0x10400062\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x000288C0\n\t.word 0x02338021\n\t.word 0x24020004\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A3318:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x24421000\n\t.word 0xA6020006\n\t.word 0x3C02801F\n\t.word 0x24468FE4\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xAA03000B\n\t.word 0xBA030008\n\t.word 0xAA04000F\n\t.word 0xBA04000C\n\t.word 0x0C011F3D\n\t.word 0x26940001\n\t.word 0x00520018\n\t.word 0x96050008\n\t.word 0x00021FC3\n\t.word 0x24A5F574\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042303\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00032100\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050008\n\t.word 0x00520018\n\t.word 0x9605000C\n\t.word 0x00021FC3\n\t.word 0x24A5FABA\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x000422C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00032100\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000C\n\t.word 0x3C03EA0E\n\t.word 0x3463A0EB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042183\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x2442001E\n\t.word 0xA602000E\n\t.word 0x96020008\n\t.word 0x96E30010\n\t.word 0x02352021\n\t.word 0xA6000012\n\t.word 0x00431023\n\t.word 0xA6020010\n\t.word 0x9602000C\n\t.word 0x96E30014\n\t.word 0x00802821\n\t.word 0x00431023\n\t.word 0x0C00FD81\n\t.word 0xA6020014\n\t.word 0x2A820007\n\t.word 0x1440FF94\n\t.word 0x00002021\n\t.L801A346C:\n\t.word 0x96E2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6E2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x17C00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A349C:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x490 */

__asm__(".globl func_801A34D0\nfunc_801A34D0:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFA0\n\t.word 0xAFB40058\n\t.word 0x0080A021\n\t.word 0xAFBF005C\n\t.word 0xAFB30054\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0x30420201\n\t.word 0x10400003\n\t.word 0xAFB00048\n\t.word 0x08068DDB\n\t.word 0x00001021\n\t.L801A3508:\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0x2C42001F\n\t.word 0x1040008E\n\t.word 0x27A40010\n\t.word 0xA7A00010\n\t.word 0x96820018\n\t.word 0x27B00018\n\t.word 0xA7A00014\n\t.word 0xA7A20012\n\t.word 0x96820018\n\t.word 0x9683001A\n\t.word 0x02002821\n\t.word 0x00431021\n\t.word 0x0C0103F9\n\t.word 0xA6820018\n\t.word 0x02002021\n\t.word 0x3C05801F\n\t.word 0x24A5900C\n\t.word 0x0C00FF61\n\t.word 0x27A60038\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A3578:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x24420300\n\t.word 0x3C03801F\n\t.word 0x8C63903C\n\t.word 0x00021040\n\t.word 0x00620018\n\t.word 0x3C04801F\n\t.word 0x2484815C\n\t.word 0x3C05801A\n\t.word 0x24A52034\n\t.word 0x00001812\n\t.word 0x0C02CAA1\n\t.word 0x00039303\n\t.word 0x3C04801E\n\t.word 0x24847AC0\n\t.word 0x00409821\n\t.word 0x2665001C\n\t.word 0x0C0681E0\n\t.word 0x24060040\n\t.word 0x0C011F3D\n\t.word 0x3C1151EB\n\t.word 0x8FA30038\n\t.word 0x00000000\n\t.word 0x02430018\n\t.word 0x00001812\n\t.word 0x3631851F\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x3C10801F\n\t.word 0x96058FD4\n\t.word 0x26108FD4\n\t.word 0x00031B03\n\t.word 0x00A32821\n\t.word 0x24A5FE70\n\t.word 0x00021FC3\n\t.word 0x00003810\n\t.word 0x00072203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6650010\n\t.word 0x8FA3003C\n\t.word 0x00000000\n\t.word 0x02430018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x96050002\n\t.word 0x00031B03\n\t.word 0x00A32821\n\t.word 0x24A5FE70\n\t.word 0x00021FC3\n\t.word 0x00003810\n\t.word 0x00072203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6650012\n\t.word 0x8FA30040\n\t.word 0x00000000\n\t.word 0x02430018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x96050004\n\t.word 0x00031B03\n\t.word 0x00A32821\n\t.word 0x24A5FE70\n\t.word 0x00021FC3\n\t.word 0x00003810\n\t.word 0x00072203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6650014\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021283\n\t.word 0x246203FF\n\t.word 0x00021283\n\t.L801A370C:\n\t.word 0x00021280\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA662001A\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00003810\n\t.word 0x00072283\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420600\n\t.word 0xA6620018\n\t.L801A3750:\n\t.word 0x9683000C\n\t.word 0x3C04001E\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA683000C\n\t.L801A376C:\n\t.word 0x8FBF005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2C0 */

__asm__(".globl func_801A3790\nfunc_801A3790:\n\t.word 0x27BDFFC8\n\t.word 0xAFB3002C\n\t.word 0x00809821\n\t.word 0x240500F0\n\t.word 0x24061000\n\t.word 0xAFB20028\n\t.word 0x3C12801F\n\t.word 0xAFB10024\n\t.word 0x3C11801F\n\t.word 0xAFB00020\n\t.word 0x26308FD4\n\t.word 0x8E428174\n\t.word 0x02003821\n\t.word 0xAFBF0034\n\t.word 0xAFB40030\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2454F2D0\n\t.word 0x0C02CE58\n\t.word 0x00942021\n\t.word 0x27A50010\n\t.word 0x00A03021\n\t.word 0x8E438174\n\t.word 0x2402FF6A\n\t.word 0xAFA20018\n\t.word 0x26820040\n\t.word 0xAFA00010\n\t.word 0xAFA00014\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x0C00FF61\n\t.word 0x00822021\n\t.word 0x3C0B801F\n\t.word 0x25648FFC\n\t.word 0x00802821\n\t.word 0x3C09801F\n\t.word 0x96288FD4\n\t.word 0x97A20010\n\t.word 0x252A8FE4\n\t.word 0xA5400002\n\t.word 0xAC800004\n\t.word 0x97A30014\n\t.word 0x97A60018\n\t.word 0x01024021\n\t.word 0xA6288FD4\n\t.word 0x00084400\n\t.word 0x00084403\n\t.word 0x96020002\n\t.word 0x96070004\n\t.word 0x00431021\n\t.word 0x00E63821\n\t.word 0x3C06801F\n\t.word 0xA6020002\n\t.word 0xA6070004\n\t.word 0x24D08FDC\n\t.word 0x00073C00\n\t.word 0x84C38FDC\n\t.word 0x00073C03\n\t.word 0x00681821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x00031843\n\t.word 0xA5238FE4\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x86020004\n\t.word 0x00681823\n\t.word 0x00471021\n\t.word 0x000237C2\n\t.word 0x00461021\n\t.word 0x00021043\n\t.word 0xA5420004\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00471023\n\t.word 0xAD638FFC\n\t.word 0x0C00FD75\n\t.word 0xAC820008\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x3C04801F\n\t.word 0x30630201\n\t.word 0x14600108\n\t.word 0xAC82903C\n\t.word 0x8663000C\n\t.word 0x24020001\n\t.word 0x14620013\n\t.word 0x24020002\n\t.word 0x3C02801F\n\t.word 0x8C42816C\n\t.word 0x00000000\n\t.word 0x94440002\n\t.word 0x0C02CDF8\n\t.word 0x02002821\n\t.word 0x3C030001\n\t.word 0x34638000\n\t.word 0x3C04801F\n\t.word 0x2484815C\n\t.word 0x2406011C\n\t.word 0x3C02801F\n\t.word 0x8C458FCC\n\t.word 0x24070040\n\t.word 0x0C02CA80\n\t.word 0x00A32821\n\t.word 0x8663000C\n\t.word 0x24020002\n\t.L801A395C:\n\t.word 0x14620006\n\t.word 0x3C04801F\n\t.word 0x24848FBC\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A520D8\n\t.word 0xA440000C\n\t.L801A3978:\n\t.word 0x8663000C\n\t.word 0x2402000E\n\t.word 0x14620030\n\t.word 0x24020008\n\t.word 0x00008021\n\t.word 0x3C02801F\n\t.word 0x245280E0\n\t.word 0x3C02801F\n\t.word 0x245180D0\n\t.L801A399C:\n\t.word 0x3C04801F\n\t.word 0x24848FBC\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A525AC\n\t.word 0x00404021\n\t.word 0xA500000C\n\t.word 0x96220000\n\t.word 0x26310004\n\t.word 0x3C04801F\n\t.word 0xA502000E\n\t.word 0x3C02801F\n\t.word 0x8C438174\n\t.word 0x24878FD4\n\t.word 0x88E20003\n\t.word 0x98E20000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA9020013\n\t.word 0xB9020010\n\t.word 0xA9050017\n\t.word 0xB9050014\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0x9442000E\n\t.word 0x26100001\n\t.word 0xA5020018\n\t.word 0x96430000\n\t.word 0x26520004\n\t.word 0x24021400\n\t.word 0xA502001C\n\t.word 0x2402016D\n\t.word 0xA502001E\n\t.word 0x2A020004\n\t.word 0x1440FFD9\n\t.word 0xA503001A\n\t.word 0x8663000C\n\t.word 0x24020008\n\t.L801A3A44:\n\t.word 0x1462000B\n\t.word 0x3C04801F\n\t.word 0x24848FBC\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5277C\n\t.word 0x00404021\n\t.word 0x24020280\n\t.word 0xA502001C\n\t.word 0x240200A0\n\t.word 0xA500000C\n\t.word 0xA502001E\n\t.L801A3A74:\n\t.word 0x8663000C\n\t.word 0x24020025\n\t.word 0x1462000E\n\t.word 0x24020026\n\t.word 0x3C04801F\n\t.word 0x24848FBC\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A528B8\n\t.word 0x00404021\n\t.word 0x24020200\n\t.word 0xA5020018\n\t.word 0x2402FFDE\n\t.word 0xA500000C\n\t.word 0xA502001A\n\t.word 0x8663000C\n\t.word 0x24020026\n\t.L801A3AB8:\n\t.word 0x1462000D\n\t.word 0x3C04801F\n\t.word 0x24848FBC\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A534D0\n\t.word 0x00404021\n\t.word 0x24020190\n\t.word 0x2403FFF0\n\t.word 0xA5020018\n\t.word 0x24420010\n\t.word 0xA500000C\n\t.word 0xA503001A\n\t.word 0xA5020018\n\t.L801A3AF0:\n\t.word 0x8663000C\n\t.word 0x24020046\n\t.word 0x14620038\n\t.word 0x2402004A\n\t.word 0x0C02CDA6\n\t.word 0x240400AC\n\t.word 0x00409021\n\t.word 0x00008021\n\t.word 0x3C02800F\n\t.word 0x2454F2D0\n\t.word 0x3C02801F\n\t.word 0x24518130\n\t.word 0x3C04801F\n\t.L801A3B24:\n\t.word 0x24848FBC\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52E80\n\t.word 0x00404021\n\t.word 0x3C02801F\n\t.word 0xA500000C\n\t.word 0xA510000E\n\t.word 0x24468FD4\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA9030013\n\t.word 0xB9030010\n\t.word 0xA9040017\n\t.word 0xB9040014\n\t.word 0x3C02801F\n\t.word 0x8C438174\n\t.word 0x02402021\n\t.word 0xA5000012\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0x9443000E\n\t.word 0x24021000\n\t.word 0xA502001C\n\t.word 0x24630800\n\t.word 0x30630FFF\n\t.word 0xA5030018\n\t.word 0x8E220000\n\t.word 0x26310004\n\t.word 0xAE500024\n\t.word 0x26100001\n\t.word 0x0C0687F0\n\t.word 0xAE420000\n\t.word 0x2A020005\n\t.word 0x1440FFD7\n\t.word 0x3C04801F\n\t.word 0x0C02CDAE\n\t.word 0x240400AC\n\t.word 0x8663000C\n\t.word 0x2402004A\n\t.L801A3BDC:\n\t.word 0x14620011\n\t.word 0x3C04801F\n\t.word 0x24848FBC\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53040\n\t.word 0x00404021\n\t.word 0xA500000C\n\t.word 0x3C02801F\n\t.word 0x24468FD4\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA9030013\n\t.word 0xB9030010\n\t.word 0xA9040017\n\t.word 0xB9040014\n\t.L801A3C24:\n\t.word 0x8663000C\n\t.word 0x24020055\n\t.word 0x1462000D\n\t.word 0x28620011\n\t.word 0x3C02801F\n\t.word 0x8C42816C\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.word 0x8663000C\n\t.word 0x00000000\n\t.word 0x28620011\n\t.L801A3C64:\n\t.word 0x10400004\n\t.word 0x00032040\n\t.word 0x00832021\n\t.word 0x08068F26\n\t.word 0x00042180\n\t.L801A3C78:\n\t.word 0x28620057\n\t.word 0x14400009\n\t.word 0x2462FFA9\n\t.word 0x00022040\n\t.word 0x00822021\n\t.word 0x000421C0\n\t.word 0x24020C00\n\t.word 0x00442023\n\t.L801A3C98:\n\t.word 0x3C050050\n\t.word 0x0C031B6D\n\t.word 0x34A52020\n\t.L801A3CA4:\n\t.word 0x8663000C\n\t.word 0x24020001\n\t.word 0x14620008\n\t.word 0x24020024\n\t.word 0x3C04801E\n\t.word 0x24847D70\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x8663000C\n\t.word 0x24020024\n\t.L801A3CD0:\n\t.word 0x14620005\n\t.word 0x3C04801E\n\t.word 0x24847E4C\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A3CE8:\n\t.word 0x9662000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA662000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420060\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x00002021\n\t.word 0x0C031B6D\n\t.word 0x00802821\n\t.word 0x08068F49\n\t.word 0x24020002\n\t.L801A3D20:\n\t.word 0x00001021\n\t.L801A3D24:\n\t.word 0x8FBF0034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5B8 */

extern void func_800B2FF8(void *, u8 *);
s32 func_801A3D48(u8 *arg0) {
    if (*(s16 *)(arg0 + 0xC) == 1) {
        func_800B2FF8(D_801E8FCC, arg0 + 0xE);
    }
    *(s16 *)(arg0 + 0xC) = *(u16 *)(arg0 + 0xC) + 1;
    return (*(s16 *)(arg0 + 0xE) != 0) * 2;
}

__asm__(".globl func_801A3DA0\nfunc_801A3DA0:\n\t.word 0x3C02801F\n\t.word 0x8C438FCC\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x3402C000\n\t.word 0x00621821\n\t.L801A3DD4:\n\t.word 0x3C02801F\n\t.word 0xAC438FD0\n\t.word 0x3C04801F\n\t.word 0x0C02CADA\n\t.word 0x24848FBC\n\t.word 0x3C04801F\n\t.word 0x2484815C\n\t.word 0x0C02CADA\n\t.word 0x00408021\n\t.word 0x16000009\n\t.word 0x2E020001\n\t.word 0x3C04801F\n\t.word 0x2484819C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53D48\n\t.word 0xA440000C\n\t.word 0xA440000E\n\t.word 0x2E020001\n\t.L801A3E20:\n\t.word 0x9623000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA623000C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */
