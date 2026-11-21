/**
 * @file effect_111.c
 * @brief Aura
 */
#include "common.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


s32 func_801A17E8();                                  /* extern */

void func_801A0000(void) {
    func_801A17E8();
}

__asm__(".globl func_801A0020\nfunc_801A0020:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB00010\n\t.word 0x00048400\n\t.word 0x00108403\n\t.word 0xAFBF001C\n\t.word 0x0C00FB59\n\t.word 0x02002021\n\t.word 0x00520018\n\t.word 0x02002021\n\t.word 0x00001812\n\t.word 0x0C00FB8D\n\t.word 0x00038303\n\t.word 0x00520018\n\t.word 0x00101023\n\t.word 0xA6220002\n\t.word 0x24021000\n\t.word 0xA6200004\n\t.word 0xA6300006\n\t.word 0xA620000A\n\t.word 0xA620000C\n\t.word 0xA620000E\n\t.word 0xA6220010\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0xA6220000\n\t.word 0xA6220008\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801A00B4(s32 *arg0, s32 arg1, s32 arg2) {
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

void func_801A00D8(s16 angle, RotMatDecomp *m) {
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

void func_801A0154(s16 angle, RotMatDecomp *m) {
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

void func_801A01D4(s16 angle, RotMatDecomp *m) {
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

void func_801A0250(Family2Vector *angles, RotMatDecomp *out) {
    RotMatDecomp a;
    RotMatDecomp b;
    RotMatDecomp c;
    RotMatDecomp d;

    func_801A01D4(angles->vz, (RotMatDecomp *)&a);
    func_801A00D8(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A0154(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

#include "psxsdk/inline_c.h"

typedef struct {
    s32 pad0;
    s32 count;
} GpfBlendHead;

void func_801A02E0(GpfBlendHead *arg0, s32 arg1, s32 arg2, s32 arg3, s16 *outArg) {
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

__asm__(".globl func_801A03E4\nfunc_801A03E4:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0xAFB00048\n\t.word 0x00A08021\n\t.word 0xAFBF0054\n\t.word 0xAFB20050\n\t.word 0x8603001C\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x1040009E\n\t.word 0x00C09021\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0x10400095\n\t.word 0x00000000\n\t.L801A043C:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86030002\n\t.word 0x8E240000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408821\n\t.word 0x00832021\n\t.word 0xAE240000\n\t.word 0x86050028\n\t.word 0x8606002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x08068131\n\t.word 0x00000000\n\t.L801A0488:\n\t.word 0x86070026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x08068134\n\t.word 0x00A20018\n\t.L801A04AC:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A04BC:\n\t.word 0x08068138\n\t.word 0x2484000C\n\t.L801A04C4:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A04D0:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A04E0:\n\t.word 0x08068143\n\t.word 0xAE240004\n\t.L801A04E8:\n\t.word 0x8E420024\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E240000\n\t.word 0x0C0680B8\n\t.word 0x00000000\n\t.word 0x8E420024\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.L801A050C:\n\t.word 0x26040010\n\t.word 0x0C068094\n\t.word 0x27A50018\n\t.word 0x86020008\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x8602000A\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x8602000C\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x86020000\n\t.word 0x8E430020\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x3C031000\n\t.word 0x00431024\n\t.word 0x10400014\n\t.word 0x02402021\n\t.word 0x27A5002C\n\t.word 0x0C00FF61\n\t.word 0x00A03021\n\t.word 0x8FA2002C\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E43001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806816E\n\t.word 0xAFA20034\n\t.L801A05AC:\n\t.word 0x27A50018\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.L801A05B8:\n\t.word 0x3C031000\n\t.word 0x8E020018\n\t.word 0x34631000\n\t.word 0x14430005\n\t.word 0x24021000\n\t.word 0x8603001C\n\t.word 0x00000000\n\t.word 0x1062000B\n\t.word 0x00000000\n\t.L801A05DC:\n\t.word 0x86020018\n\t.word 0x00000000\n\t.word 0xAFA20038\n\t.word 0x8602001A\n\t.word 0x27A40018\n\t.word 0xAFA2003C\n\t.word 0x8602001C\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA20040\n\t.L801A0604:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x86020000\n\t.word 0x8E430020\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x34422000\n\t.word 0xAE22001C\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE22000C\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE22001C\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.L801A0660:\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07772C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02772C\n\t.L801A068C:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2C4 */

__asm__(".globl func_801A06A8\nfunc_801A06A8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C06802D\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L801A06F8:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x080681D0\n\t.word 0x24630024\n\t.L801A0720:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x080681D0\n\t.word 0x24630018\n\t.L801A0734:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L801A0740:\n\t.word 0x30820020\n\t.L801A0744:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x080681DC\n\t.word 0x24630024\n\t.L801A0754:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x080681DC\n\t.word 0x24630018\n\t.L801A0764:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L801A0770:\n\t.word 0x308201C0\n\t.L801A0774:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L801A0788:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x080681ED\n\t.word 0x24630024\n\t.L801A0798:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x080681ED\n\t.word 0x24630018\n\t.L801A07A8:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L801A07B4:\n\t.word 0x30820800\n\t.L801A07B8:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x080681F9\n\t.word 0x24630018\n\t.L801A07C8:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x080681F9\n\t.word 0x24630010\n\t.L801A07D8:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L801A07E4:\n\t.word 0x30821000\n\t.L801A07E8:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L801A07F4:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L801A0800:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L801A0810:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801A0828(s32 key, s32 *table, s16 *out) {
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

void func_801A0890(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_801A08F8\nfunc_801A08F8:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x32420004\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8FB30044\n\t.word 0x10400012\n\t.word 0x00E08021\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068264\n\t.word 0xACA20008\n\t.L801A0984:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.L801A0990:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x08068277\n\t.word 0xAE020008\n\t.L801A09D0:\n\t.word 0x32420001\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A09DC:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068224\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x08068296\n\t.word 0xA6620004\n\t.L801A0A48:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A0A58:\n\t.word 0x32420002\n\t.L801A0A5C:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068224\n\t.word 0x02A52821\n\t.word 0x080682A4\n\t.word 0x2610000C\n\t.L801A0A80:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801A0A90:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068224\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A0AB4:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

__asm__(".globl func_801A0AE8\nfunc_801A0AE8:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x0806841C\n\t.word 0x00001021\n\t.L801A0B5C:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0013C\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801A0B78:\n\t.word 0x00002821\n\t.word 0x0C06802D\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C06823E\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C06823E\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C06823E\n\t.word 0xAFA30010\n\t.word 0x00408021\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068325\n\t.word 0xA4A20004\n\t.L801A0C88:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801A0C94:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x08068332\n\t.word 0x00001821\n\t.L801A0CB4:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A0CC8:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x0806833F\n\t.word 0x00001821\n\t.L801A0CEC:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A0CFC:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x0806834C\n\t.word 0x00001821\n\t.L801A0D20:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A0D30:\n\t.word 0x08068350\n\t.word 0xA4830004\n\t.L801A0D38:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801A0D40:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C06820A\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x08068378\n\t.word 0xA3A2003A\n\t.L801A0DD0:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801A0DE0:\n\t.word 0x32220400\n\t.L801A0DE4:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C06820A\n\t.word 0x02452821\n\t.word 0x08068389\n\t.word 0x32220800\n\t.L801A0E14:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801A0E24:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C06820A\n\t.word 0x02452821\n\t.L801A0E4C:\n\t.word 0x32221000\n\t.word 0x10400034\n\t.word 0x32222000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x080683A5\n\t.word 0xAE000000\n\t.L801A0E80:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801A0E94:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x080683AF\n\t.word 0x02431821\n\t.L801A0EB4:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801A0EBC:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x080683C8\n\t.word 0x26100004\n\t.L801A0F14:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801A0F20:\n\t.word 0x32222000\n\t.L801A0F24:\n\t.word 0x10400044\n\t.word 0x02602021\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x080683DA\n\t.word 0xAE000004\n\t.L801A0F54:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801A0F68:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x080683E4\n\t.word 0x02432821\n\t.L801A0F88:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801A0F90:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x0806840D\n\t.word 0x26100004\n\t.L801A1010:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801A1034:\n\t.word 0x02602021\n\t.L801A1038:\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEC8\n\t.word 0x27A40018\n\t.L801A105C:\n\t.word 0x8E630004\n\t.word 0x8FA8004C\n\t.word 0x24630001\n\t.word 0x01031023\n\t.word 0xAE630004\n\t.L801A1070:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5BC */

__asm__(".globl func_801A10A4\nfunc_801A10A4:\n\t.word 0x27BDFFC0\n\t.word 0xAFB10034\n\t.word 0x00808821\n\t.word 0x24040058\n\t.word 0xAFBF0038\n\t.word 0x0C02CDA6\n\t.word 0xAFB00030\n\t.word 0x00408021\n\t.word 0x3C02801A\n\t.word 0x2442195C\n\t.word 0xAE020000\n\t.word 0xA200000A\n\t.word 0xA2000009\n\t.word 0xA2000008\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620008\n\t.word 0x10400004\n\t.word 0x00031240\n\t.word 0x24031000\n\t.word 0x08068445\n\t.word 0x00621023\n\t.L801A10FC:\n\t.word 0x2862000D\n\t.word 0x1440000D\n\t.word 0x24021000\n\t.word 0x2462FFF4\n\t.word 0x00021240\n\t.word 0x24031000\n\t.L801A1114:\n\t.word 0xAE02000C\n\t.word 0x8624001C\n\t.word 0x00621023\n\t.word 0x00440018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x00621823\n\t.word 0x08068452\n\t.word 0xAE03000C\n\t.L801A1138:\n\t.word 0x8623001C\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAE02000C\n\t.L801A1148:\n\t.word 0x240200F3\n\t.word 0xAE02001C\n\t.word 0x86240018\n\t.word 0x86260016\n\t.word 0x0C068008\n\t.word 0x27A50010\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x26220010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20024\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x27A40010\n\t.word 0x3C05800F\n\t.word 0x24A502C8\n\t.word 0x8FA20024\n\t.word 0x8CA60014\n\t.word 0x8FA30028\n\t.word 0x8CA70018\n\t.word 0x00461021\n\t.word 0xAFA20024\n\t.word 0x8FA2002C\n\t.word 0x00671821\n\t.word 0xAFA30028\n\t.word 0x8CA3001C\n\t.word 0x2442FF00\n\t.word 0x00431021\n\t.word 0x0C0101A9\n\t.word 0xAFA2002C\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07772C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02772C\n\t.word 0x8622000C\n\t.word 0x9624000C\n\t.word 0x28420014\n\t.word 0x10400008\n\t.word 0x00001021\n\t.word 0x96230018\n\t.word 0x9625001A\n\t.word 0x24840001\n\t.word 0xA624000C\n\t.word 0x00651821\n\t.word 0x08068499\n\t.word 0xA6230018\n\t.L801A1260:\n\t.word 0x24020002\n\t.L801A1264:\n\t.word 0x8FBF0038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D8 */

__asm__(".globl func_801A127C\nfunc_801A127C:\n\t.word 0x27BDFF98\n\t.word 0xAFB40060\n\t.word 0x0080A021\n\t.word 0xAFBF0064\n\t.word 0xAFB3005C\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x0440002F\n\t.word 0x2451FFF1\n\t.word 0x8E820010\n\t.word 0x00000000\n\t.word 0x84440026\n\t.word 0x0C00FD29\n\t.word 0x00042300\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0xA7A20020\n\t.word 0xA7A20018\n\t.word 0xA7A20010\n\t.word 0xA7A0001E\n\t.word 0xA7A0001C\n\t.word 0xA7A0001A\n\t.word 0xA7A00016\n\t.word 0xA7A00014\n\t.word 0xA7A00012\n\t.word 0x8E840010\n\t.word 0x0C02CE58\n\t.word 0x27A70038\n\t.word 0x3C04800F\n\t.word 0x87A20038\n\t.word 0x87A3003C\n\t.word 0x248402C8\n\t.word 0xAFA20024\n\t.word 0xAFA3002C\n\t.word 0x8E820010\n\t.word 0x27A50010\n\t.word 0x84420024\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA20028\n\t.word 0x26840014\n\t.word 0x3C05801A\n\t.word 0x24A503E4\n\t.word 0x27A60010\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C637730\n\t.word 0x244276E0\n\t.word 0xAFA20030\n\t.word 0x24630E20\n\t.word 0x0C0682BA\n\t.word 0xAFA30034\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2451FFF1\n\t.L801A1364:\n\t.word 0x2E220004\n\t.word 0x1040002F\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x24120004\n\t.word 0x0C011F3D\n\t.word 0x00408821\n\t.word 0x3042000F\n\t.word 0x0C011F3D\n\t.word 0x24530010\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C04801A\n\t.word 0x00139823\n\t.L801A139C:\n\t.word 0x3C04801A\n\t.L801A13A0:\n\t.word 0x24846890\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A510A4\n\t.word 0x00408021\n\t.word 0x12000019\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C06802D\n\t.word 0x24060005\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x8E840010\n\t.word 0x0C02CE58\n\t.word 0x26070010\n\t.word 0x8E820010\n\t.word 0x00000000\n\t.word 0x94420024\n\t.word 0x00000000\n\t.word 0x2442FDA8\n\t.word 0x0C011F3D\n\t.word 0xA6020012\n\t.word 0x304203FF\n\t.word 0x24420320\n\t.word 0xA6020016\n\t.word 0xA6110018\n\t.word 0x0C011F3D\n\t.word 0xA613001A\n\t.word 0x304207FF\n\t.word 0x24420800\n\t.word 0xA602001C\n\t.L801A141C:\n\t.word 0x2652FFFF\n\t.word 0x1640FFDE\n\t.word 0x26310400\n\t.L801A1428:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2451FFE4\n\t.word 0x2E220006\n\t.word 0x10400028\n\t.word 0x00000000\n\t.word 0x16200006\n\t.word 0x00000000\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00803021\n\t.word 0x0C031B4F\n\t.word 0x24070080\n\t.L801A145C:\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x27B00040\n\t.word 0x8E840010\n\t.word 0x0C02CE58\n\t.word 0x02003821\n\t.word 0x02002021\n\t.word 0x8E820010\n\t.word 0x24051000\n\t.word 0x94420024\n\t.word 0x2406FF00\n\t.word 0x2442FDA8\n\t.word 0x0C0325B9\n\t.word 0xA7A20042\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00402021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C02801A\n\t.word 0x3C038010\n\t.word 0x8E07772C\n\t.word 0x8C65A5E8\n\t.word 0x244218A0\n\t.word 0xAC820000\n\t.word 0xA4910004\n\t.word 0xA4800024\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02772C\n\t.L801A14DC:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8E840010\n\t.word 0x27B00048\n\t.word 0x0C031B7B\n\t.word 0x02002821\n\t.word 0x3C04801A\n\t.word 0x2484675C\n\t.word 0x24050101\n\t.word 0x0C0311E1\n\t.word 0x02003021\n\t.L801A1510:\n\t.word 0x8683000C\n\t.word 0x2402001D\n\t.word 0x1462000B\n\t.word 0x3C03801D\n\t.word 0x8684000E\n\t.word 0x8C637708\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A1548:\n\t.word 0x8682000C\n\t.word 0x9683000C\n\t.word 0x28420022\n\t.word 0x10400004\n\t.word 0x24620001\n\t.word 0xA682000C\n\t.word 0x0806855B\n\t.word 0x00001021\n\t.L801A1568:\n\t.word 0x24020002\n\t.L801A156C:\n\t.word 0x8FBF0064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0068\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x314 */

__asm__(".globl func_801A1590\nfunc_801A1590:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x3C02801D\n\t.word 0x8C427730\n\t.word 0x3C03801D\n\t.word 0xAE200010\n\t.word 0x0806857D\n\t.word 0x24420E20\n\t.L801A15CC:\n\t.word 0x080685DA\n\t.word 0xA620000C\n\t.L801A15D4:\n\t.word 0x3C040001\n\t.word 0x34848E20\n\t.word 0x24020001\n\t.word 0xAE220010\n\t.word 0x3C02801D\n\t.word 0x8C427730\n\t.word 0x3C03801D\n\t.word 0x00441021\n\t.L801A15F4:\n\t.word 0xAC62772C\n\t.word 0x8623000C\n\t.word 0x24020001\n\t.word 0x1462005A\n\t.word 0x3C04801A\n\t.word 0x9222000F\n\t.word 0x00000000\n\t.word 0x14400011\n\t.word 0x3C02801D\n\t.word 0x3C04801A\n\t.word 0x248468A0\n\t.word 0x24060360\n\t.word 0x3C10801D\n\t.word 0xA223000F\n\t.word 0x8E057730\n\t.word 0x0C02CA80\n\t.word 0x24070003\n\t.word 0x3C04801A\n\t.word 0x24846890\n\t.word 0x24060020\n\t.word 0x8E057730\n\t.word 0x00C03821\n\t.word 0x0C02CA80\n\t.word 0x24A50A20\n\t.word 0x3C02801D\n\t.L801A1658:\n\t.word 0x8C427708\n\t.word 0x00000000\n\t.word 0x8C440004\n\t.word 0x9223000E\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x1440003C\n\t.word 0x00002821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x3C03801D\n\t.word 0x8C420008\n\t.word 0x8C707730\n\t.word 0x90430000\n\t.word 0x2604000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00439021\n\t.L801A16C0:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x14520006\n\t.word 0x00000000\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x2842001D\n\t.word 0x1440FFB6\n\t.word 0x00000000\n\t.L801A16F8:\n\t.word 0x24A50001\n\t.word 0x24840360\n\t.word 0x28A20003\n\t.word 0x1440FFEE\n\t.word 0x26100360\n\t.word 0x3C04801A\n\t.word 0x248468A0\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5127C\n\t.word 0x00408021\n\t.word 0x12000010\n\t.word 0x00002821\n\t.word 0x2604000C\n\t.word 0x0C06802D\n\t.word 0x240600D5\n\t.word 0x3C04801A\n\t.word 0x24841B24\n\t.word 0x26050014\n\t.word 0x9222000E\n\t.word 0x2406034C\n\t.word 0xAE120010\n\t.word 0x0C0681AA\n\t.word 0xA602000E\n\t.word 0x9222000E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA222000E\n\t.L801A1768:\n\t.word 0x3C04801A\n\t.L801A176C:\n\t.word 0x0C02CADA\n\t.word 0x248468A0\n\t.word 0x3C04801A\n\t.word 0x24846890\n\t.word 0x0C02CADA\n\t.word 0x00408021\n\t.word 0x9223000F\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x00000000\n\t.word 0x16000003\n\t.word 0x00000000\n\t.word 0x1040000B\n\t.word 0x24020002\n\t.L801A17A4:\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA622000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000A\n\t.word 0x14400002\n\t.word 0x00001021\n\t.word 0xA620000C\n\t.L801A17CC:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x258 */

extern u8 D_801A68B0[];
extern u8 D_801A68C0[];
extern u8 *D_801D7708;
extern u8 D_801D7718[];
extern u8 *D_801D7730;
extern u8 D_801A5EE0[];
extern void func_801A1590(void);
extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_800C3BE0(u8 *);
extern u8 *func_800BB084(u8 *);

s32 func_801A17E8(u8 *arg0) {
    D_801D7730 = D_801A68C0;
    D_801D7708 = arg0;
    func_800B2A00(D_801A68B0, D_801D7718, 0x14, 1);
    func_801A00B4((s32 *)((s32)func_800B2A84(D_801A68B0, (s32)&func_801A1590) + 0xC), 0, 2);
    if (!(arg0[1] & 1)) {
        func_800C3BE0(D_801A5EE0);
        func_800BB084(D_801A68C0);
    }
    return (s32)D_801A68B0;
}
