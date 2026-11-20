/**
 * @file effect_108.c
 * @brief Berserk
 */
#include "common.h"
#include "psxsdk/inline_c.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


s32 func_801A2CD8();                                  /* extern */

void func_801A0000(void) {
    func_801A2CD8();
}

void func_801A0020(s32 *arg0, s32 arg1, s32 arg2) {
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

void func_801A0044(s16 angle, RotMatDecomp *m) {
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

void func_801A00C0(s16 angle, RotMatDecomp *m) {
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

void func_801A0140(s16 angle, RotMatDecomp *m) {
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

void func_801A01BC(Family2Vector *angles, RotMatDecomp *out) {
    RotMatDecomp a;
    RotMatDecomp b;
    RotMatDecomp c;
    RotMatDecomp d;

    func_801A0140(angles->vz, (RotMatDecomp *)&a);
    func_801A0044(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A00C0(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

typedef struct {
    s32 pad0;
    s32 count;
} GpfBlendHead;

void func_801A024C(GpfBlendHead *arg0, s32 arg1, s32 arg2, s32 arg3, s16 *outArg) {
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

__asm__(".globl func_801A0350\nfunc_801A0350:\n\t.word 0x27BDFFA0\n\t.word 0xAFB00048\n\t.word 0x00808021\n\t.word 0xAFB1004C\n\t.word 0x00A08821\n\t.word 0xAFBF0058\n\t.word 0xAFB30054\n\t.word 0xAFB20050\n\t.word 0x8623001C\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x104000A6\n\t.word 0x00C09821\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x1040009D\n\t.word 0x00000000\n\t.L801A03AC:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86230002\n\t.word 0x8E040000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00409021\n\t.word 0x00832021\n\t.word 0xAE440000\n\t.word 0x86250028\n\t.word 0x8626002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x0806810D\n\t.word 0x00000000\n\t.L801A03F8:\n\t.word 0x86270026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x08068110\n\t.word 0x00A20018\n\t.L801A041C:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A042C:\n\t.word 0x08068114\n\t.word 0x2484000C\n\t.L801A0434:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A0440:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A0450:\n\t.word 0x0806811F\n\t.word 0xAE440004\n\t.L801A0458:\n\t.word 0x8E62000C\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E440000\n\t.word 0x0C068093\n\t.word 0x00000000\n\t.word 0x8E62000C\n\t.word 0x00000000\n\t.word 0xAE420004\n\t.L801A047C:\n\t.word 0x26240010\n\t.word 0x0C06806F\n\t.word 0x27A50018\n\t.word 0x86620000\n\t.word 0x86230008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x86620002\n\t.word 0x8623000A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x86620004\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x86220000\n\t.word 0x8E630008\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x3C031000\n\t.word 0x00431024\n\t.word 0x10400014\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x02002021\n\t.word 0x27A5002C\n\t.word 0x0C00FF61\n\t.word 0x00A03021\n\t.word 0x8FA2002C\n\t.word 0x8E030014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E040018\n\t.word 0x8FA30034\n\t.word 0x8E05001C\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAFA20030\n\t.word 0x08068152\n\t.word 0xAFA30034\n\t.L801A0534:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50018\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.L801A0548:\n\t.word 0x3C031000\n\t.word 0x8E220018\n\t.word 0x34631000\n\t.word 0x14430005\n\t.word 0x24021000\n\t.word 0x8623001C\n\t.word 0x00000000\n\t.word 0x1062000B\n\t.word 0x00000000\n\t.L801A056C:\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0xAFA20038\n\t.word 0x8622001A\n\t.word 0x27A40018\n\t.word 0xAFA2003C\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA20040\n\t.L801A0594:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x86220000\n\t.word 0x8E630008\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x34422000\n\t.word 0xAE42001C\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE42000C\n\t.word 0x8E42001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE42001C\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE420008\n\t.L801A05F0:\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07DBA0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02DBA0\n\t.L801A061C:\n\t.word 0x8FBF0058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2EC */

__asm__(".globl func_801A063C\nfunc_801A063C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C068008\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L801A068C:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x080681B5\n\t.word 0x24630024\n\t.L801A06B4:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x080681B5\n\t.word 0x24630018\n\t.L801A06C8:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L801A06D4:\n\t.word 0x30820020\n\t.L801A06D8:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x080681C1\n\t.word 0x24630024\n\t.L801A06E8:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x080681C1\n\t.word 0x24630018\n\t.L801A06F8:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L801A0704:\n\t.word 0x308201C0\n\t.L801A0708:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L801A071C:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x080681D2\n\t.word 0x24630024\n\t.L801A072C:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x080681D2\n\t.word 0x24630018\n\t.L801A073C:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L801A0748:\n\t.word 0x30820800\n\t.L801A074C:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x080681DE\n\t.word 0x24630018\n\t.L801A075C:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x080681DE\n\t.word 0x24630010\n\t.L801A076C:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L801A0778:\n\t.word 0x30821000\n\t.L801A077C:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L801A0788:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L801A0794:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L801A07A4:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801A07BC(s32 key, s32 *table, s16 *out) {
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

void func_801A0824(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_801A088C\nfunc_801A088C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x32420004\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8FB30044\n\t.word 0x10400012\n\t.word 0x00E08021\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068249\n\t.word 0xACA20008\n\t.L801A0918:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.L801A0924:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x0806825C\n\t.word 0xAE020008\n\t.L801A0964:\n\t.word 0x32420001\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A0970:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068209\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x0806827B\n\t.word 0xA6620004\n\t.L801A09DC:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A09EC:\n\t.word 0x32420002\n\t.L801A09F0:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068209\n\t.word 0x02A52821\n\t.word 0x08068289\n\t.word 0x2610000C\n\t.L801A0A14:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801A0A24:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068209\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A0A48:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

__asm__(".globl func_801A0A7C\nfunc_801A0A7C:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x08068401\n\t.word 0x00001021\n\t.L801A0AF0:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0013C\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801A0B0C:\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C068223\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C068223\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C068223\n\t.word 0xAFA30010\n\t.word 0x00408021\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806830A\n\t.word 0xA4A20004\n\t.L801A0C1C:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801A0C28:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x08068317\n\t.word 0x00001821\n\t.L801A0C48:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A0C5C:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068324\n\t.word 0x00001821\n\t.L801A0C80:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A0C90:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068331\n\t.word 0x00001821\n\t.L801A0CB4:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A0CC4:\n\t.word 0x08068335\n\t.word 0xA4830004\n\t.L801A0CCC:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801A0CD4:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C0681EF\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x0806835D\n\t.word 0xA3A2003A\n\t.L801A0D64:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801A0D74:\n\t.word 0x32220400\n\t.L801A0D78:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C0681EF\n\t.word 0x02452821\n\t.word 0x0806836E\n\t.word 0x32220800\n\t.L801A0DA8:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801A0DB8:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C0681EF\n\t.word 0x02452821\n\t.L801A0DE0:\n\t.word 0x32221000\n\t.word 0x10400034\n\t.word 0x32222000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x0806838A\n\t.word 0xAE000000\n\t.L801A0E14:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801A0E28:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x08068394\n\t.word 0x02431821\n\t.L801A0E48:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801A0E50:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x080683AD\n\t.word 0x26100004\n\t.L801A0EA8:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801A0EB4:\n\t.word 0x32222000\n\t.L801A0EB8:\n\t.word 0x10400044\n\t.word 0x02602021\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x080683BF\n\t.word 0xAE000004\n\t.L801A0EE8:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801A0EFC:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x080683C9\n\t.word 0x02432821\n\t.L801A0F1C:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801A0F24:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x080683F2\n\t.word 0x26100004\n\t.L801A0FA4:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801A0FC8:\n\t.word 0x02602021\n\t.L801A0FCC:\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEC8\n\t.word 0x27A40018\n\t.L801A0FF0:\n\t.word 0x8E630004\n\t.word 0x8FA8004C\n\t.word 0x24630001\n\t.word 0x01031023\n\t.word 0xAE630004\n\t.L801A1004:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5BC */

void func_801A1038(s32 *arg0, s32 *arg1, s32 arg2) {
    s32 *var_a0;
    s32 *var_a1;
    s32 temp_v0;
    s32 var_v1;

    var_a0 = arg0;
    var_a1 = arg1;
    var_v1 = arg2 - 1;
    if (arg2 != 0) {
        do {
            temp_v0 = *var_a1;
            var_a1++;
            var_v1 -= 1;
            *var_a0 = temp_v0;
            var_a0++;
        } while (var_v1 != -1);
    }
}

void func_801A1064(s16 arg0, s16 *out) {
    register s16 neg asm("$3");
    s16 sin;
    s16 cos;

    sin = rsin(arg0);
    cos = rcos(arg0);
    neg = -sin;
    out[0] = cos;
    out[4] = cos;
    out[1] = neg;
    out[2] = 0;
    out[3] = sin;
    out[5] = 0;
    out[6] = 0;
    out[7] = 0;
    out[8] = 0x1000;
}

__asm__(".globl func_801A10D8\nfunc_801A10D8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x86040002\n\t.word 0x0C00FB59\n\t.word 0x00A08821\n\t.word 0x86040002\n\t.word 0x0C00FB8D\n\t.word 0x00409021\n\t.word 0x00021023\n\t.word 0xA6220004\n\t.word 0x86040004\n\t.word 0x0C00FB59\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0xA6220002\n\t.word 0x86040004\n\t.word 0x0C00FB8D\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0x00520018\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0xA6220000\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_801A1168\nfunc_801A1168:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1003C\n\t.word 0x8FB1007C\n\t.word 0xAFB5004C\n\t.word 0x00A0A821\n\t.word 0xAFB00038\n\t.word 0x00C08021\n\t.word 0xAFB20040\n\t.word 0x00E09021\n\t.word 0xAFB40048\n\t.word 0x8FB40074\n\t.word 0x27A50028\n\t.word 0xAFBF0050\n\t.word 0xAFB30044\n\t.word 0x0C068436\n\t.word 0x02209821\n\t.word 0x87A20028\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00004812\n\t.word 0x87A2002A\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x87A2002C\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00091303\n\t.word 0xA7A20010\n\t.word 0x00031303\n\t.word 0xA7A20012\n\t.word 0x00002012\n\t.word 0x00041303\n\t.word 0xA7A20014\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x26220008\n\t.word 0xE84E0000\n\t.word 0x27A20030\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8FA20030\n\t.word 0x00000000\n\t.word 0x184000B7\n\t.word 0x02201021\n\t.word 0x87A20028\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x00004812\n\t.word 0x87A2002A\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x00001812\n\t.word 0x87A2002C\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x00091303\n\t.word 0xA7A20018\n\t.word 0x00031303\n\t.word 0xA7A2001A\n\t.word 0x00002012\n\t.word 0x00041303\n\t.word 0xA7A2001C\n\t.word 0x27A20018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x26220010\n\t.word 0xE84E0000\n\t.word 0x27A20034\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8FA20034\n\t.word 0x00000000\n\t.word 0x18400094\n\t.word 0x02201021\n\t.word 0x8623000A\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0x00629023\n\t.word 0x02520018\n\t.word 0x86230010\n\t.word 0x86220008\n\t.word 0x00002012\n\t.word 0x00628023\n\t.word 0x00000000\n\t.word 0x02100018\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00832021\n\t.word 0x00402021\n\t.word 0x10800082\n\t.word 0x00121300\n\t.word 0x0044001A\n\t.word 0x00001012\n\t.word 0x00101B00\n\t.word 0x00000000\n\t.word 0x0064001A\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00550018\n\t.word 0x00001012\n\t.word 0x8FA50034\n\t.word 0x00000000\n\t.word 0x0045001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00750018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0065001A\n\t.word 0x00002812\n\t.word 0x2631001C\n\t.word 0x00029103\n\t.word 0x96620010\n\t.word 0x02202021\n\t.word 0x00521021\n\t.word 0xA4820018\n\t.word 0x96620010\n\t.word 0x00000000\n\t.word 0x00521023\n\t.word 0xA4820020\n\t.word 0x96620012\n\t.word 0x00058103\n\t.word 0x00501021\n\t.word 0xA482001A\n\t.word 0x96620012\n\t.word 0x00000000\n\t.word 0x00501023\n\t.word 0xA4820022\n\t.word 0x84820018\n\t.word 0x86630008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA4820008\n\t.word 0xA6620010\n\t.word 0x84820020\n\t.word 0x86630008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA4820010\n\t.word 0xA6620018\n\t.word 0x8482001A\n\t.word 0x8663000A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA482000A\n\t.word 0xA6620012\n\t.word 0x84820022\n\t.word 0x8663000A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA4820012\n\t.word 0xA662001A\n\t.word 0x8FA20068\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE620004\n\t.word 0x8FA2006C\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0xAC820004\n\t.word 0xAE620014\n\t.word 0xAE62000C\n\t.word 0x8FA20070\n\t.word 0x3C0600FF\n\t.word 0x8C420000\n\t.word 0x34C6FFFF\n\t.word 0xAC82001C\n\t.word 0xAC820014\n\t.word 0x24020006\n\t.word 0xA2620003\n\t.word 0x24020032\n\t.word 0xA2620007\n\t.word 0x24020008\n\t.word 0xA0820003\n\t.word 0x2402003A\n\t.word 0xA0820007\n\t.word 0x8FA20030\n\t.word 0x8FA30034\n\t.word 0x3C05FF00\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x8FA30078\n\t.word 0x00021043\n\t.word 0x00621007\n\t.word 0x00021080\n\t.word 0x0282A021\n\t.word 0x8E630000\n\t.word 0x8E820000\n\t.word 0x00651824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xAE630000\n\t.word 0x8E820000\n\t.word 0x02661824\n\t.word 0x00451024\n\t.word 0x00431025\n\t.word 0xAE820000\n\t.word 0x8C830000\n\t.word 0x00461024\n\t.word 0x00651824\n\t.word 0x00621825\n\t.word 0x24820024\n\t.word 0xAC830000\n\t.word 0x8E830000\n\t.word 0x00862024\n\t.word 0x00651824\n\t.word 0x00641825\n\t.word 0x08068543\n\t.word 0xAE830000\n\t.L801A1508:\n\t.word 0x02201021\n\t.L801A150C:\n\t.word 0x8FBF0050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3CC */

__asm__(".globl func_801A1534\nfunc_801A1534:\n\t.word 0x27BDFF90\n\t.word 0xAFB60060\n\t.word 0x8FB60088\n\t.word 0xAFB70064\n\t.word 0x8FB70080\n\t.word 0xAFBE0068\n\t.word 0x8FBE0084\n\t.word 0xAFB1004C\n\t.word 0x00A08821\n\t.word 0xAFB30054\n\t.word 0x00009821\n\t.word 0xAFB20050\n\t.word 0x2492FFFF\n\t.word 0xAFBF006C\n\t.word 0xAFB5005C\n\t.word 0xAFB40058\n\t.word 0xAFB00048\n\t.word 0xAFA60078\n\t.word 0x108000CA\n\t.word 0xAFA7007C\n\t.word 0x3C02800F\n\t.word 0x245502C8\n\t.word 0x27B40028\n\t.word 0x24B00006\n\t.L801A1594:\n\t.word 0x86020000\n\t.word 0x00000000\n\t.word 0x104000BD\n\t.word 0x24020001\n\t.word 0x26730001\n\t.word 0x16620029\n\t.word 0x27A40028\n\t.word 0x02A02821\n\t.word 0x0C06840E\n\t.word 0x24060005\n\t.word 0x8E8C0000\n\t.word 0x8E8D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E8C0008\n\t.word 0x8E8D000C\n\t.word 0x8E8E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FA80078\n\t.word 0x00000000\n\t.word 0xC9000000\n\t.word 0xC9010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2003C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8FA2003C\n\t.word 0x8EA30014\n\t.word 0x02802021\n\t.word 0x00431021\n\t.word 0xAFA2003C\n\t.word 0x8FA20040\n\t.word 0x8EA50018\n\t.word 0x8FA30044\n\t.word 0x8EA6001C\n\t.word 0x00451021\n\t.word 0x00661821\n\t.word 0xAFA20040\n\t.word 0x0C0101A9\n\t.word 0xAFA30044\n\t.word 0x0C0101CD\n\t.word 0x02802021\n\t.L801A1650:\n\t.word 0x02202021\n\t.word 0x00003021\n\t.word 0x96050022\n\t.word 0x9607001C\n\t.word 0x26220008\n\t.word 0xAFA20010\n\t.word 0x26220010\n\t.word 0xAFA20014\n\t.word 0x26220018\n\t.word 0xAFA20018\n\t.word 0xAFB7001C\n\t.word 0xAFBE0020\n\t.word 0xAFB60024\n\t.word 0x00052C00\n\t.word 0x00052CC3\n\t.word 0x00073C00\n\t.word 0x0C06845A\n\t.word 0x00073CC3\n\t.word 0x0040B021\n\t.word 0x9602FFFE\n\t.word 0x92050002\n\t.word 0x92030006\n\t.word 0x9604001A\n\t.word 0x00A31823\n\t.word 0x00441021\n\t.word 0x04610003\n\t.word 0xA602FFFE\n\t.word 0x080685B2\n\t.word 0xA2000002\n\t.L801A16C4:\n\t.word 0xA2030002\n\t.L801A16C8:\n\t.word 0x92030003\n\t.word 0x92020007\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x04610003\n\t.word 0x00000000\n\t.word 0x080685BB\n\t.word 0xA2000003\n\t.L801A16E8:\n\t.word 0xA2030003\n\t.L801A16EC:\n\t.word 0x92030004\n\t.word 0x92020008\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x04610003\n\t.word 0x00000000\n\t.word 0x080685C4\n\t.word 0xA2000004\n\t.L801A170C:\n\t.word 0xA2030004\n\t.L801A1710:\n\t.word 0x9203000A\n\t.word 0x9202000E\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x04610003\n\t.word 0x00000000\n\t.word 0x080685CD\n\t.word 0xA200000A\n\t.L801A1730:\n\t.word 0xA203000A\n\t.L801A1734:\n\t.word 0x9203000B\n\t.word 0x9202000F\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x04610003\n\t.word 0x00000000\n\t.word 0x080685D6\n\t.word 0xA200000B\n\t.L801A1754:\n\t.word 0xA203000B\n\t.L801A1758:\n\t.word 0x9203000C\n\t.word 0x92020010\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x04610003\n\t.word 0x00000000\n\t.word 0x080685DF\n\t.word 0xA200000C\n\t.L801A1778:\n\t.word 0xA203000C\n\t.L801A177C:\n\t.word 0x92030012\n\t.word 0x92020016\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x04610003\n\t.word 0x00000000\n\t.word 0x080685E8\n\t.word 0xA2000012\n\t.L801A179C:\n\t.word 0xA2030012\n\t.L801A17A0:\n\t.word 0x92030013\n\t.word 0x92020017\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x04610003\n\t.word 0x00000000\n\t.word 0x080685F1\n\t.word 0xA2000013\n\t.L801A17C0:\n\t.word 0xA2030013\n\t.L801A17C4:\n\t.word 0x92030014\n\t.word 0x92020018\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x04610003\n\t.word 0x00000000\n\t.word 0x080685FA\n\t.word 0xA2000014\n\t.L801A17E4:\n\t.word 0xA2030014\n\t.L801A17E8:\n\t.word 0x96020002\n\t.word 0x00000000\n\t.word 0x14400015\n\t.word 0x00000000\n\t.word 0x92020004\n\t.word 0x00000000\n\t.word 0x14400011\n\t.word 0x00000000\n\t.word 0x9602000A\n\t.word 0x00000000\n\t.word 0x1440000D\n\t.word 0x00000000\n\t.word 0x9202000C\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x96020012\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x92020014\n\t.word 0x00000000\n\t.word 0x10400013\n\t.word 0x00000000\n\t.L801A1848:\n\t.word 0x9602001E\n\t.word 0x96040020\n\t.word 0x9603001C\n\t.word 0x00441021\n\t.word 0x00621821\n\t.word 0xA603001C\n\t.word 0x00031C00\n\t.word 0x1860000A\n\t.word 0xA602001E\n\t.word 0x96020024\n\t.word 0x96040026\n\t.word 0x96030022\n\t.word 0x00441021\n\t.word 0x00621821\n\t.word 0xA6030022\n\t.word 0x00031C00\n\t.word 0x1C600002\n\t.word 0xA6020024\n\t.L801A1890:\n\t.word 0xA6000000\n\t.L801A1894:\n\t.word 0x26100030\n\t.word 0x2652FFFF\n\t.word 0x2402FFFF\n\t.word 0x1642FF3C\n\t.word 0x26310030\n\t.L801A18A8:\n\t.word 0x8FA8007C\n\t.word 0x02C01021\n\t.word 0xAD130000\n\t.word 0x8FBF006C\n\t.word 0x8FBE0068\n\t.word 0x8FB70064\n\t.word 0x8FB60060\n\t.word 0x8FB5005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0070\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3B4 */

__asm__(".globl func_801A18E8\nfunc_801A18E8:\n\t.word 0x27BDFFC8\n\t.word 0xAFB20018\n\t.word 0x8FB2005C\n\t.word 0xAFBE0030\n\t.word 0x8FBE0064\n\t.word 0xAFB7002C\n\t.word 0x8FB70068\n\t.word 0xAFB60028\n\t.word 0x8FB6006C\n\t.word 0xAFB50024\n\t.word 0x8FB50070\n\t.word 0xAFB40020\n\t.word 0x8FB40074\n\t.word 0xAFB3001C\n\t.word 0x00C09821\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0xAFBF0034\n\t.word 0xAFB00010\n\t.word 0xAFA40038\n\t.word 0xAFA5003C\n\t.word 0x1A600042\n\t.word 0xAFA70044\n\t.L801A1944:\n\t.word 0x8FA80038\n\t.word 0x8FB0003C\n\t.word 0x1100003E\n\t.word 0x2503FFFF\n\t.word 0x2404FFFF\n\t.L801A1958:\n\t.word 0x86020006\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x2463FFFF\n\t.word 0x1464FFFB\n\t.word 0x26100030\n\t.word 0x08068692\n\t.word 0x00000000\n\t.L801A1978:\n\t.word 0x24020001\n\t.word 0x0C011F3D\n\t.word 0xA6020006\n\t.word 0x0C011F3D\n\t.word 0xA6020002\n\t.word 0x304207FF\n\t.word 0x2442FC00\n\t.word 0x0C011F3D\n\t.word 0xA6020004\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x00121023\n\t.word 0x0806866D\n\t.word 0xA6120020\n\t.L801A19B0:\n\t.word 0xA6020020\n\t.L801A19B4:\n\t.word 0x8FA80044\n\t.word 0x00000000\n\t.word 0x89020003\n\t.word 0x99020000\n\t.word 0x00000000\n\t.word 0xAA02000B\n\t.word 0xBA020008\n\t.word 0x8FA80048\n\t.word 0x00000000\n\t.word 0x89020003\n\t.word 0x99020000\n\t.word 0x00000000\n\t.word 0xAA02000F\n\t.word 0xBA02000C\n\t.word 0x8FA8004C\n\t.word 0x00000000\n\t.word 0x89020003\n\t.word 0x99020000\n\t.word 0x00000000\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0x8FA80050\n\t.word 0x26310001\n\t.word 0x89020003\n\t.word 0x99020000\n\t.word 0x00000000\n\t.word 0xAA020017\n\t.word 0xBA020014\n\t.word 0x97A80060\n\t.word 0x0233102A\n\t.word 0xA61E0024\n\t.word 0xA6170026\n\t.word 0xA6160028\n\t.word 0xA615002A\n\t.word 0xA614002C\n\t.word 0x1440FFC0\n\t.word 0xA6080022\n\t.L801A1A48:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

s32 func_801A1A7C(s32 arg0, s32 arg1, u8 *arg2, s16 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    if (arg1 < arg0) {
        register s32 v0 asm("v0");
        register s32 v1 asm("v1");
        register s32 *t0 asm("t0");
        register s32 *a0 asm("a0");
        register s32 t1 asm("t1");
        asm volatile("");
        v0 = arg1 << 5;
        v1 = v0 + 0x20;
        t0 = (s32 *)(arg2 + v1);
        a0 = (s32 *)(arg2 + v0);
        v1 = (arg1 << 3) - 1;
        v0 = -1;
        if (v1 != v0) {
            asm volatile("move %0, %1" : "=r"(t1) : "r"(v0));
            do {
                t0 -= 1;
                a0 -= 1;
                v0 = *a0;
                v1 -= 1;
                *t0 = v0;
            } while (v1 != t1);
        }
        arg1 += 1;
    }
    *(s16 *)(arg2 + 0x00) = arg3;
    asm volatile("");
    {
        register s32 v0 asm("v0");
        v0 = arg4;
        *(s16 *)(arg2 + 0x02) = v0;
        v0 = arg5;
        *(s16 *)(arg2 + 0x04) = v0;
        v0 = arg6;
        *(s16 *)(arg2 + 0x06) = v0;
        v0 = arg7;
        *(s16 *)(arg2 + 0x18) = v0;
        v0 = arg8;
        *(s16 *)(arg2 + 0x1A) = v0;
        v0 = arg9;
        *(s16 *)(arg2 + 0x1C) = v0;
    }
    return arg1;
}
__asm__(".globl func_801A1B20\nfunc_801A1B20:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB3001C\n\t.word 0x00C09821\n\t.word 0xAFB20018\n\t.word 0x00E09021\n\t.word 0xAFBF0020\n\t.word 0x0C00FB8D\n\t.word 0x02202021\n\t.word 0x00520018\n\t.word 0x02202021\n\t.word 0x00001812\n\t.word 0x00031383\n\t.word 0x0C00FB59\n\t.word 0xA6020000\n\t.word 0x00520018\n\t.word 0x00131083\n\t.word 0x00531023\n\t.word 0xA6020004\n\t.word 0x00001812\n\t.word 0x00031383\n\t.word 0xA6020002\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_801A1BA4\nfunc_801A1BA4:\n\t.word 0x27BDFFA0\n\t.word 0xAFBE0058\n\t.word 0x8FBE0074\n\t.word 0xAFB70054\n\t.word 0x00A0B821\n\t.word 0xAFBF005C\n\t.word 0xAFB60050\n\t.word 0xAFB5004C\n\t.word 0xAFB40048\n\t.word 0xAFB30044\n\t.word 0xAFB20040\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0xAFA40060\n\t.word 0xAFA7006C\n\t.word 0x8C960000\n\t.word 0x8FB30078\n\t.word 0x12C0001F\n\t.word 0x26D2FFFF\n\t.word 0x24080010\n\t.word 0x240700FF\n\t.word 0x2405FFFF\n\t.word 0x26E40018\n\t.L801A1C00:\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x28420010\n\t.word 0x14400013\n\t.word 0x00000000\n\t.word 0x94820002\n\t.word 0x94830000\n\t.word 0x00461021\n\t.word 0xA4820002\n\t.word 0x00021400\n\t.word 0x000214C3\n\t.word 0x00621821\n\t.word 0xA4830000\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x28620010\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x08068717\n\t.word 0xA4880000\n\t.L801A1C50:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0xA4870000\n\t.L801A1C5C:\n\t.word 0x2652FFFF\n\t.word 0x1645FFE7\n\t.word 0x24840020\n\t.L801A1C68:\n\t.word 0x2AC20002\n\t.word 0x14400120\n\t.word 0x00161940\n\t.word 0x00772021\n\t.word 0x2463FFC0\n\t.word 0x8482FFF8\n\t.word 0x00000000\n\t.word 0x28420011\n\t.word 0x1040000A\n\t.word 0x02E31821\n\t.word 0x84620018\n\t.word 0x00000000\n\t.word 0x28420011\n\t.word 0x10400006\n\t.word 0x02E08821\n\t.word 0x26D6FFFF\n\t.word 0x2AC20002\n\t.word 0x14400110\n\t.word 0x00000000\n\t.L801A1CB4:\n\t.word 0x02E08821\n\t.L801A1CB8:\n\t.word 0x12C00036\n\t.word 0x26D2FFFF\n\t.word 0x27B50018\n\t.word 0x27B40020\n\t.word 0x26F00006\n\t.L801A1CCC:\n\t.word 0x02A02021\n\t.word 0x8606FFFC\n\t.word 0x86250000\n\t.word 0x8607FFFE\n\t.word 0x0C0686C8\n\t.word 0x24A5FF80\n\t.word 0xCAA00000\n\t.word 0xCAA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x26220008\n\t.word 0xE84E0000\n\t.word 0x2622000C\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x02802021\n\t.word 0x8606FFFC\n\t.word 0x86250000\n\t.word 0x8607FFFE\n\t.word 0x0C0686C8\n\t.word 0x24A50080\n\t.word 0xCA800000\n\t.word 0xCA810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x26220010\n\t.word 0xE84E0000\n\t.word 0x26220014\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x86040000\n\t.word 0x0C00FB59\n\t.word 0x2652FFFF\n\t.word 0x96230000\n\t.word 0x00021183\n\t.word 0x00621821\n\t.word 0xA6230000\n\t.word 0x96020000\n\t.word 0x26310020\n\t.word 0x24420200\n\t.word 0xA6020000\n\t.word 0x2402FFFF\n\t.word 0x1642FFCF\n\t.word 0x26100020\n\t.L801A1D94:\n\t.word 0x27DE0002\n\t.word 0x26D2FFFE\n\t.word 0x2402FFFF\n\t.word 0x124200D3\n\t.word 0x02E02021\n\t.word 0x24140002\n\t.word 0x3C17801E\n\t.word 0x26F0DB5C\n\t.word 0x3C11E200\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0EFF00\n\t.word 0x3C15801E\n\t.word 0x26AFDB64\n\t.word 0x248C0034\n\t.L801A1DD0:\n\t.word 0x8582FFD8\n\t.word 0x00000000\n\t.word 0x184000C1\n\t.word 0x00000000\n\t.word 0x8582FFE0\n\t.word 0x00000000\n\t.word 0x184000BD\n\t.word 0x00000000\n\t.word 0x8582FFF8\n\t.word 0x00000000\n\t.word 0x184000B9\n\t.word 0x00000000\n\t.word 0x85820000\n\t.word 0x00000000\n\t.word 0x184000B5\n\t.word 0x02605021\n\t.word 0x9583FFE8\n\t.word 0x8FA9006C\n\t.word 0x00000000\n\t.word 0x00692021\n\t.word 0x2522000F\n\t.word 0x00622821\n\t.word 0x00851025\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x26730034\n\t.word 0x2484FF80\n\t.word 0x24A5FF80\n\t.L801A1E40:\n\t.word 0x3C023D94\n\t.word 0x3442C000\n\t.word 0x3C0300B9\n\t.word 0x3463FF00\n\t.word 0x00821025\n\t.word 0x00831825\n\t.word 0xAD42000C\n\t.word 0xAD430018\n\t.word 0x8D82FFD4\n\t.word 0x00000000\n\t.word 0xAD420008\n\t.word 0x8D82FFDC\n\t.word 0x00000000\n\t.word 0xAD420014\n\t.word 0x8D98FFD4\n\t.word 0x8D99FFDC\n\t.word 0x8D89FFF4\n\t.word 0x48986000\n\t.word 0x48897000\n\t.word 0x48996800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x27A20028\n\t.word 0xE8580000\n\t.word 0x8D98FFDC\n\t.word 0x8D99FFFC\n\t.word 0x8D89FFF4\n\t.word 0x48986000\n\t.word 0x48897000\n\t.word 0x48996800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x27A2002C\n\t.word 0xE8580000\n\t.word 0x8FA30028\n\t.word 0x8FA2002C\n\t.word 0x0003182A\n\t.word 0x0002102A\n\t.word 0xAFA30028\n\t.word 0x14620009\n\t.word 0xAFA2002C\n\t.word 0x8D82FFF4\n\t.word 0x00000000\n\t.word 0xAD420020\n\t.word 0x8D83FFFC\n\t.word 0x34A2C000\n\t.word 0xAD420024\n\t.word 0x080687CA\n\t.word 0x34A2FF00\n\t.L801A1F0C:\n\t.word 0x8D82FFFC\n\t.word 0x00000000\n\t.word 0xAD420020\n\t.word 0x8D83FFF4\n\t.word 0x34A2FF00\n\t.word 0xAD420024\n\t.word 0x34A2C000\n\t.L801A1F28:\n\t.word 0xAD420030\n\t.word 0xAD43002C\n\t.word 0x8584FFE4\n\t.word 0x00000000\n\t.word 0x00041400\n\t.word 0x00041A00\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0xAD420010\n\t.word 0xAD420004\n\t.word 0x85840004\n\t.word 0x2402000C\n\t.word 0xA1420003\n\t.word 0x2402003E\n\t.word 0xA1420007\n\t.word 0x00041400\n\t.word 0x00041A00\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0xAD420028\n\t.word 0xAD42001C\n\t.word 0x8586FFD8\n\t.word 0x8587FFE0\n\t.word 0x8588FFF8\n\t.word 0x85980000\n\t.word 0x02605821\n\t.word 0xA1740003\n\t.word 0x92040002\n\t.word 0x92E2DB5C\n\t.word 0x86030006\n\t.word 0x86050004\n\t.word 0x2673000C\n\t.word 0xAD600008\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00511025\n\t.word 0x00822025\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00052823\n\t.word 0x30A500FF\n\t.word 0x000528C3\n\t.word 0x00852025\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x00D83021\n\t.word 0x03C63007\n\t.word 0x00063080\n\t.word 0xAD640004\n\t.word 0x8FB90070\n\t.word 0x8D630000\n\t.word 0x03263021\n\t.word 0x8CC20000\n\t.word 0x006E1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x016D1824\n\t.word 0x8CC20000\n\t.word 0x02605821\n\t.word 0x004E1024\n\t.word 0x00431025\n\t.word 0xACC20000\n\t.word 0x8D430000\n\t.word 0x004D1024\n\t.word 0x006E1824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8CC30000\n\t.word 0x014D1024\n\t.word 0x006E1824\n\t.word 0x00621825\n\t.word 0xACC30000\n\t.word 0xA1740003\n\t.word 0x91E40002\n\t.word 0x92A2DB64\n\t.word 0x85E30006\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00511025\n\t.word 0x00822025\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x85E20004\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0xAD640004\n\t.word 0x8D630000\n\t.word 0x2673000C\n\t.word 0xAD600008\n\t.word 0x8CC20000\n\t.word 0x006E1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8CC30000\n\t.word 0x016D1024\n\t.word 0x006E1824\n\t.word 0x00621825\n\t.word 0xACC30000\n\t.L801A20E0:\n\t.word 0x2652FFFF\n\t.word 0x2402FFFF\n\t.word 0x1642FF39\n\t.word 0x258C0020\n\t.L801A20F0:\n\t.word 0x8FA90060\n\t.word 0x02601021\n\t.word 0xAD360000\n\t.word 0x8FBF005C\n\t.word 0x8FBE0058\n\t.word 0x8FB70054\n\t.word 0x8FB60050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58C */

__asm__(".globl func_801A2130\nfunc_801A2130:\n\t.word 0x27BDFF68\n\t.word 0xAFB40090\n\t.word 0x0080A021\n\t.word 0xAFB00080\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x02002021\n\t.word 0xAFBF0094\n\t.word 0xAFB3008C\n\t.word 0xAFB20088\n\t.word 0x0C0101A9\n\t.word 0xAFB10084\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E82001C\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x27A20054\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x00009821\n\t.L801A219C:\n\t.word 0x8690000C\n\t.word 0x00000000\n\t.word 0x2A020007\n\t.word 0x1040002B\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00108080\n\t.word 0x02138021\n\t.word 0x00101300\n\t.word 0x00430018\n\t.word 0x000217C3\n\t.word 0x24111000\n\t.word 0x00004010\n\t.word 0x00081883\n\t.word 0x00621823\n\t.word 0x8FA2005C\n\t.word 0x02238823\n\t.word 0x02220018\n\t.word 0x00112043\n\t.word 0x00004012\n\t.word 0x0C00FB59\n\t.word 0x00089303\n\t.word 0x86830016\n\t.word 0x24040020\n\t.word 0x00430018\n\t.word 0x00108027\n\t.word 0x32100007\n\t.word 0x86870010\n\t.word 0x00108100\n\t.word 0xAFB20010\n\t.word 0xAFB10018\n\t.word 0xAFB00024\n\t.word 0x24020010\n\t.word 0xAFA2001C\n\t.word 0x24020100\n\t.word 0xAFA20020\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x02228821\n\t.word 0xAFB10014\n\t.word 0x8E850018\n\t.word 0x0C06869F\n\t.word 0x26860020\n\t.word 0x96830010\n\t.word 0xAE820018\n\t.word 0x24630020\n\t.word 0xA6830010\n\t.L801A2258:\n\t.word 0x26730001\n\t.word 0x2A620004\n\t.word 0x1440FFCE\n\t.word 0x27B10040\n\t.word 0x27A40030\n\t.word 0x8FA20054\n\t.word 0x8FA3005C\n\t.word 0x00021023\n\t.word 0xAFA20030\n\t.word 0x8FA20058\n\t.word 0x02202821\n\t.word 0xAFA30038\n\t.word 0x00021023\n\t.word 0x0C02D47E\n\t.word 0xAFA20034\n\t.word 0x00002021\n\t.word 0x27B00060\n\t.word 0x0C068419\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x0C010099\n\t.word 0x02002821\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x26840018\n\t.word 0x26850020\n\t.word 0x2406FFD8\n\t.word 0x24020002\n\t.word 0x8687000C\n\t.word 0x3C10801E\n\t.word 0xAFA20014\n\t.word 0x3C028010\n\t.word 0x8C42A5E8\n\t.word 0x8E03DBA0\n\t.word 0x00073940\n\t.word 0x24420044\n\t.word 0xAFA20010\n\t.word 0x0C0686E9\n\t.word 0xAFA30018\n\t.word 0x9683000C\n\t.word 0xAE02DBA0\n\t.word 0x24630001\n\t.word 0xA683000C\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x28630009\n\t.word 0x14600005\n\t.word 0x00002021\n\t.word 0x8E820018\n\t.word 0x00000000\n\t.word 0x28420002\n\t.word 0x00022040\n\t.L801A2330:\n\t.word 0x00801021\n\t.word 0x8FBF0094\n\t.word 0x8FB40090\n\t.word 0x8FB3008C\n\t.word 0x8FB20088\n\t.word 0x8FB10084\n\t.word 0x8FB00080\n\t.word 0x27BD0098\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x228 */

__asm__(".globl func_801A2358\nfunc_801A2358:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x240400B4\n\t.word 0xAFBF0018\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x26240010\n\t.word 0x9626000E\n\t.word 0x00408021\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063483\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02002021\n\t.word 0x3C10801E\n\t.word 0x8E220018\n\t.word 0x8E07DBA0\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x9222000C\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x00021600\n\t.word 0x00021603\n\t.word 0x0C032784\n\t.word 0xA4820004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02DBA0\n\t.word 0x3C02801A\n\t.word 0x8E230018\n\t.word 0x24422FE0\n\t.word 0x14620012\n\t.word 0x3C040E00\n\t.word 0x3C030D00\n\t.word 0x9225000D\n\t.word 0x9226000C\n\t.word 0x96240012\n\t.word 0x00052E00\n\t.word 0x00052E03\n\t.word 0x24C60001\n\t.word 0x00061600\n\t.word 0x0062102A\n\t.word 0x96230016\n\t.word 0x00021040\n\t.word 0xA226000C\n\t.word 0x00651821\n\t.word 0x00832021\n\t.word 0xA6230016\n\t.word 0x08068914\n\t.word 0xA6240012\n\t.L801A2434:\n\t.word 0x9223000C\n\t.word 0x00000000\n\t.word 0x24630001\n\t.word 0x00031600\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA223000C\n\t.L801A2450:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801A2468\nfunc_801A2468:\n\t.word 0x27BDFF60\n\t.word 0xAFB40090\n\t.word 0x0080A021\n\t.word 0xAFBF0098\n\t.word 0xAFB50094\n\t.word 0xAFB3008C\n\t.word 0xAFB20088\n\t.word 0xAFB10084\n\t.word 0xAFB00080\n\t.word 0x8693000C\n\t.word 0x00000000\n\t.word 0x2E620004\n\t.word 0x10400013\n\t.word 0x3C04801B\n\t.word 0x248485E0\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52130\n\t.word 0x00408021\n\t.word 0x1200000C\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x24060105\n\t.word 0x00131300\n\t.word 0x00021082\n\t.word 0x24420200\n\t.word 0xA6020010\n\t.word 0x24020800\n\t.word 0xAE14001C\n\t.word 0xA6000012\n\t.word 0xA6020016\n\t.L801A24E8:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2453FFEF\n\t.word 0x2E620006\n\t.word 0x10400018\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x26840020\n\t.word 0x24052000\n\t.word 0x2406F800\n\t.word 0x0C0325B9\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C02801A\n\t.word 0x3C038010\n\t.word 0x8E07DBA0\n\t.word 0x8C65A5E8\n\t.word 0x24422F24\n\t.word 0xAC820000\n\t.word 0xA4930004\n\t.word 0xA4800024\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02DBA0\n\t.L801A255C:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2453FFEF\n\t.word 0x2E62000F\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00131A80\n\t.word 0x3C118888\n\t.word 0x36318889\n\t.word 0x00710019\n\t.word 0x00409021\n\t.word 0x00004010\n\t.word 0x0C00FB59\n\t.word 0x000820C2\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x02002021\n\t.word 0x24420400\n\t.word 0xA7A20050\n\t.word 0xA7A20048\n\t.word 0xA7A20040\n\t.word 0xA7A0004E\n\t.word 0xA7A0004C\n\t.word 0xA7A0004A\n\t.word 0xA7A00046\n\t.word 0xA7A00044\n\t.word 0x0C0101A9\n\t.word 0xA7A00042\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26820020\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x27A20054\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x0C0101A9\n\t.word 0x27A40040\n\t.word 0x0C0101CD\n\t.word 0x27A40040\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x001312C0\n\t.word 0x3C10801E\n\t.word 0x00510019\n\t.word 0x3C02801A\n\t.word 0x24423158\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0xA080000A\n\t.word 0xA0800009\n\t.word 0xA0800008\n\t.word 0x8E07DBA0\n\t.word 0x8C45A5E8\n\t.word 0x240200F0\n\t.word 0xAC82001C\n\t.word 0x24A50044\n\t.word 0x00004010\n\t.word 0x000810C2\n\t.word 0x24420800\n\t.word 0x0C032F1A\n\t.word 0xAC82000C\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02DBA0\n\t.L801A2678:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2453FFEF\n\t.word 0x2E62000F\n\t.word 0x10400036\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x24130003\n\t.word 0x00408821\n\t.word 0x3C02801A\n\t.word 0x24552FE0\n\t.L801A26A4:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C04801B\n\t.word 0x248485D0\n\t.word 0x3C05801A\n\t.word 0x24A52358\n\t.word 0x304200FF\n\t.word 0x0C02CAA1\n\t.word 0x24520096\n\t.word 0x00408021\n\t.word 0x12000022\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x24060004\n\t.word 0x02202021\n\t.word 0x24020800\n\t.word 0xAE150018\n\t.word 0x0C00FB59\n\t.word 0xA602000E\n\t.word 0x00520018\n\t.word 0x02202021\n\t.word 0x96820018\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0x0C00FB8D\n\t.word 0xA6020010\n\t.word 0x00520018\n\t.word 0x26310555\n\t.word 0x9682001C\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6020014\n\t.word 0x9683001A\n\t.word 0x00021143\n\t.word 0x00621823\n\t.word 0x0C011F3D\n\t.word 0xA6030012\n\t.word 0x3042000F\n\t.word 0x00021023\n\t.word 0x2442FFFE\n\t.word 0xA202000D\n\t.L801A2758:\n\t.word 0x2673FFFF\n\t.word 0x1660FFD1\n\t.word 0x00000000\n\t.L801A2764:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2453FFF7\n\t.word 0x2E620008\n\t.word 0x10400024\n\t.word 0x32620001\n\t.word 0x14400022\n\t.word 0x3C04801B\n\t.word 0x248485D0\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52358\n\t.word 0x00408021\n\t.word 0x1200001B\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x24060004\n\t.word 0x3C02801A\n\t.word 0x24422D90\n\t.word 0xAE020018\n\t.word 0x24021000\n\t.word 0x0C011F3D\n\t.word 0xA602000E\n\t.word 0x96830020\n\t.word 0x304201FF\n\t.word 0x00621821\n\t.word 0x2463FF00\n\t.word 0x0C011F3D\n\t.word 0xA6030010\n\t.word 0x96830022\n\t.word 0x304201FF\n\t.word 0x00621821\n\t.word 0x2463FF00\n\t.word 0x0C011F3D\n\t.word 0xA6030012\n\t.word 0x96830024\n\t.word 0x304201FF\n\t.word 0x00621821\n\t.word 0x2463FF00\n\t.word 0xA6030014\n\t.L801A2808:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2453FFF6\n\t.word 0x2E620008\n\t.word 0x10400022\n\t.word 0x24040020\n\t.word 0x26850028\n\t.word 0x24060008\n\t.word 0x3C07801E\n\t.word 0x24E7DB6C\n\t.word 0x3C02801E\n\t.word 0x2442DB70\n\t.word 0xAFA20010\n\t.word 0x3C02801E\n\t.word 0x2442DB74\n\t.word 0xAFA20014\n\t.word 0x3C02801E\n\t.word 0x2442DB78\n\t.word 0xAFA20018\n\t.word 0x3C02801E\n\t.word 0x2442DB7C\n\t.word 0xAFA2001C\n\t.word 0x3C02801E\n\t.word 0x2442DB80\n\t.word 0xAFA20020\n\t.word 0x24020064\n\t.word 0x240300A0\n\t.word 0xAFA20024\n\t.word 0x24020B40\n\t.word 0xAFA2002C\n\t.word 0x2402FFE0\n\t.word 0xAFA20030\n\t.word 0x24020040\n\t.word 0xAFA20038\n\t.word 0x2402FFEC\n\t.word 0xAFA30028\n\t.word 0xAFA30034\n\t.word 0x0C06863A\n\t.word 0xAFA2003C\n\t.L801A28A4:\n\t.word 0x8683000C\n\t.word 0x24020011\n\t.word 0x14620005\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00A03021\n\t.word 0x0C031B4F\n\t.word 0x24070080\n\t.L801A28C4:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2453FFEF\n\t.word 0x2E620024\n\t.word 0x10400014\n\t.word 0x27A60060\n\t.word 0x8A82001B\n\t.word 0x9A820018\n\t.word 0x8A83001F\n\t.word 0x9A83001C\n\t.word 0xABA20063\n\t.word 0xBBA20060\n\t.word 0xABA30067\n\t.word 0xBBA30064\n\t.word 0x26840628\n\t.word 0x3C05801A\n\t.word 0x24A50350\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x8C63DBC4\n\t.word 0x2442DB84\n\t.word 0xAFA20068\n\t.word 0x246352CC\n\t.word 0x0C06829F\n\t.word 0xAFA3006C\n\t.L801A2928:\n\t.word 0x24040020\n\t.word 0x26850028\n\t.word 0x26860020\n\t.word 0x27A70070\n\t.word 0x24020002\n\t.word 0x3C10801E\n\t.word 0xAFA20014\n\t.word 0x3C028010\n\t.word 0x8C42A5E8\n\t.word 0x8E03DBA0\n\t.word 0x24420044\n\t.word 0xAFA20010\n\t.word 0x0C06854D\n\t.word 0xAFA30018\n\t.word 0x8683000C\n\t.word 0x00000000\n\t.word 0x1460000A\n\t.word 0xAE02DBA0\n\t.word 0x8E840014\n\t.word 0x27B00078\n\t.word 0x0C031B7B\n\t.word 0x02002821\n\t.word 0x3C04801B\n\t.word 0x24848454\n\t.word 0x24050101\n\t.word 0x0C0311E1\n\t.word 0x02003021\n\t.L801A2994:\n\t.word 0x8683000C\n\t.word 0x2402002B\n\t.word 0x1462000B\n\t.word 0x3C03801E\n\t.word 0x8684000E\n\t.word 0x8C63DBA4\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A29CC:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x28420035\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8FA20070\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x24020002\n\t.L801A29F0:\n\t.word 0x9683000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA683000C\n\t.L801A2A00:\n\t.word 0x8FBF0098\n\t.word 0x8FB50094\n\t.word 0x8FB40090\n\t.word 0x8FB3008C\n\t.word 0x8FB20088\n\t.word 0x8FB10084\n\t.word 0x8FB00080\n\t.word 0x27BD00A0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C0 */

__asm__(".globl func_801A2A28\nfunc_801A2A28:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20028\n\t.word 0x00809021\n\t.word 0xAFBF002C\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x3C02801E\n\t.word 0x8C42DBC4\n\t.word 0x3C03801E\n\t.word 0xAE400010\n\t.word 0x08068AA3\n\t.word 0x2442554C\n\t.L801A2A64:\n\t.word 0x08068B10\n\t.word 0xA640000C\n\t.L801A2A6C:\n\t.word 0x3C040001\n\t.word 0x3484D54C\n\t.word 0x24020001\n\t.word 0xAE420010\n\t.word 0x3C02801E\n\t.word 0x8C42DBC4\n\t.word 0x3C03801E\n\t.word 0x00441021\n\t.L801A2A8C:\n\t.word 0xAC62DBA0\n\t.word 0x8643000C\n\t.word 0x24020001\n\t.word 0x1462006A\n\t.word 0x3C04801B\n\t.word 0x9242000F\n\t.word 0x00000000\n\t.word 0x14400018\n\t.word 0x3C02801E\n\t.word 0x3C04801B\n\t.word 0x248485F0\n\t.word 0x240608C4\n\t.word 0x3C10801E\n\t.word 0xA243000F\n\t.word 0x8E05DBC4\n\t.word 0x0C02CA80\n\t.word 0x24070003\n\t.word 0x3C04801B\n\t.word 0x248485E0\n\t.word 0x24060420\n\t.word 0x8E05DBC4\n\t.word 0x2407000C\n\t.word 0x0C02CA80\n\t.word 0x24A51A4C\n\t.word 0x3C04801B\n\t.word 0x248485D0\n\t.word 0x2406001C\n\t.word 0x8E05DBC4\n\t.word 0x24070040\n\t.word 0x0C02CA80\n\t.word 0x24A54BCC\n\t.word 0x3C02801E\n\t.L801A2B0C:\n\t.word 0x8C42DBA4\n\t.word 0x00000000\n\t.word 0x8C440004\n\t.word 0x9243000E\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x14400045\n\t.word 0x00002821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x3C03801E\n\t.word 0x8C420008\n\t.word 0x8C70DBC4\n\t.word 0x90430000\n\t.word 0x2604000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00438821\n\t.L801A2B74:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x8C820008\n\t.word 0x00000000\n\t.word 0x14510006\n\t.word 0x00000000\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x2842002C\n\t.word 0x1440FFAF\n\t.word 0x00000000\n\t.L801A2BAC:\n\t.word 0x24A50001\n\t.word 0x248408C4\n\t.word 0x28A20003\n\t.word 0x1440FFEE\n\t.word 0x261008C4\n\t.word 0x3C04801B\n\t.word 0x248485F0\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52468\n\t.word 0x00408021\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x2406022E\n\t.word 0x02202021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x9242000E\n\t.word 0x26070018\n\t.word 0xAE110014\n\t.word 0x0C02CE58\n\t.word 0xA602000E\n\t.word 0x8E040014\n\t.word 0x96220024\n\t.word 0x26050020\n\t.word 0x0C031B7B\n\t.word 0xA602001A\n\t.word 0x3C04801A\n\t.word 0x24843D08\n\t.word 0x26050628\n\t.word 0x0C06818F\n\t.word 0x2406029C\n\t.word 0x9242000E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA242000E\n\t.L801A2C40:\n\t.word 0x3C04801B\n\t.L801A2C44:\n\t.word 0x0C02CADA\n\t.word 0x248485F0\n\t.word 0x3C04801B\n\t.word 0x248485E0\n\t.word 0x0C02CADA\n\t.word 0x00408821\n\t.word 0x3C04801B\n\t.word 0x248485D0\n\t.word 0x0C02CADA\n\t.word 0x00408021\n\t.word 0x9243000F\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x16200005\n\t.word 0x00000000\n\t.word 0x16000003\n\t.word 0x00000000\n\t.word 0x1040000B\n\t.word 0x24020002\n\t.L801A2C94:\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000A\n\t.word 0x14400002\n\t.word 0x00001021\n\t.word 0xA640000C\n\t.L801A2CBC:\n\t.word 0x8FBF002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2B0 */

__asm__(".globl func_801A2CD8\nfunc_801A2CD8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFB10014\n\t.word 0x24518600\n\t.word 0x02202021\n\t.word 0x3C05801E\n\t.word 0x24A5DBB0\n\t.word 0x24060014\n\t.word 0x3C03801E\n\t.word 0x3C02801B\n\t.word 0xAFB20018\n\t.word 0x24528610\n\t.word 0x3C02801E\n\t.word 0x24070001\n\t.word 0xAFBF001C\n\t.word 0xAC72DBC4\n\t.word 0x0C02CA80\n\t.word 0xAC50DBA4\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52A28\n\t.word 0x2444000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x24060002\n\t.word 0x92020001\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400007\n\t.word 0x02201021\n\t.word 0x3C04801A\n\t.word 0x0C030EF8\n\t.word 0x24847B1C\n\t.word 0x0C02EC21\n\t.word 0x02402021\n\t.word 0x02201021\n\t.L801A2D74:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */
