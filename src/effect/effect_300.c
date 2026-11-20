/**
 * @file effect_300.c
 * @brief Bad Breath (Quistis)
 */
#include "common.h"
#include "psxsdk/inline_c.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


s32 func_801A2CE4();                                  /* extern */

void func_801A0000(void) {
    func_801A2CE4();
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

__asm__(".globl func_801A0350\nfunc_801A0350:\n\t.word 0x27BDFF80\n\t.word 0xAFB20078\n\t.word 0x00809021\n\t.word 0xAFB10074\n\t.word 0x00A08821\n\t.word 0xAFBF007C\n\t.word 0xAFB00070\n\t.word 0x8623001C\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x104000CC\n\t.word 0x00C08021\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x104000C3\n\t.word 0x00000000\n\t.L801A03A8:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86230002\n\t.word 0x8E440000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00409021\n\t.word 0x00832021\n\t.word 0xAE440000\n\t.word 0x86250028\n\t.word 0x8626002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x0806810C\n\t.word 0x00000000\n\t.L801A03F4:\n\t.word 0x86270026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x0806810F\n\t.word 0x00A20018\n\t.L801A0418:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A0428:\n\t.word 0x08068113\n\t.word 0x2484000C\n\t.L801A0430:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A043C:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A044C:\n\t.word 0x0806811E\n\t.word 0xAE440004\n\t.L801A0454:\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E440000\n\t.word 0x0C068093\n\t.word 0x00000000\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0xAE420004\n\t.L801A0478:\n\t.word 0x26240010\n\t.word 0x0C06806F\n\t.word 0x27A50018\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x86230008\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A20038\n\t.word 0x8623000A\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A2003A\n\t.word 0x8623000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x08068141\n\t.word 0x00081303\n\t.L801A04E8:\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA7A20038\n\t.word 0x9622000A\n\t.word 0x00000000\n\t.word 0xA7A2003A\n\t.word 0x9622000C\n\t.L801A0504:\n\t.word 0x00000000\n\t.word 0xA7A2003C\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x27A40018\n\t.word 0x0C010159\n\t.word 0x26050008\n\t.L801A0524:\n\t.word 0x97A20038\n\t.word 0x96030000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20038\n\t.word 0x97A2003A\n\t.word 0x96030002\n\t.word 0x3C08800F\n\t.word 0x00431021\n\t.word 0xA7A2003A\n\t.word 0x97A2003C\n\t.word 0x96030004\n\t.word 0x250802C8\n\t.word 0x00431021\n\t.word 0xA7A2003C\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.word 0x8FA2002C\n\t.word 0x8E030014\n\t.word 0x3C061000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E040018\n\t.word 0x8FA30034\n\t.word 0x8E05001C\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAFA20030\n\t.word 0xAFA30034\n\t.word 0x8E220018\n\t.word 0x34C61000\n\t.word 0x14460005\n\t.word 0x24021000\n\t.word 0x8623001C\n\t.word 0x00000000\n\t.word 0x1062000B\n\t.word 0x00000000\n\t.L801A0618:\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8622001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8622001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A0640:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE42001C\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE42000C\n\t.word 0x8E42001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE42001C\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE420008\n\t.L801A0684:\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07D124\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02D124\n\t.L801A06B0:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x37C */

__asm__(".globl func_801A06CC\nfunc_801A06CC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C068008\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L801A071C:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x080681D9\n\t.word 0x24630024\n\t.L801A0744:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x080681D9\n\t.word 0x24630018\n\t.L801A0758:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L801A0764:\n\t.word 0x30820020\n\t.L801A0768:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x080681E5\n\t.word 0x24630024\n\t.L801A0778:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x080681E5\n\t.word 0x24630018\n\t.L801A0788:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L801A0794:\n\t.word 0x308201C0\n\t.L801A0798:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L801A07AC:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x080681F6\n\t.word 0x24630024\n\t.L801A07BC:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x080681F6\n\t.word 0x24630018\n\t.L801A07CC:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L801A07D8:\n\t.word 0x30820800\n\t.L801A07DC:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x08068202\n\t.word 0x24630018\n\t.L801A07EC:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x08068202\n\t.word 0x24630010\n\t.L801A07FC:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L801A0808:\n\t.word 0x30821000\n\t.L801A080C:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L801A0818:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L801A0824:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L801A0834:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801A084C(s32 key, s32 *table, s16 *out) {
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

void func_801A08B4(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_801A091C\nfunc_801A091C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x32420004\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8FB30044\n\t.word 0x10400012\n\t.word 0x00E08021\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806826D\n\t.word 0xACA20008\n\t.L801A09A8:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.L801A09B4:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x08068280\n\t.word 0xAE020008\n\t.L801A09F4:\n\t.word 0x32420001\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A0A00:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C06822D\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x0806829F\n\t.word 0xA6620004\n\t.L801A0A6C:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A0A7C:\n\t.word 0x32420002\n\t.L801A0A80:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C06822D\n\t.word 0x02A52821\n\t.word 0x080682AD\n\t.word 0x2610000C\n\t.L801A0AA4:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801A0AB4:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C06822D\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A0AD8:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

__asm__(".globl func_801A0B0C\nfunc_801A0B0C:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x08068425\n\t.word 0x00001021\n\t.L801A0B80:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0013C\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801A0B9C:\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C068247\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C068247\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C068247\n\t.word 0xAFA30010\n\t.word 0x00408021\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806832E\n\t.word 0xA4A20004\n\t.L801A0CAC:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801A0CB8:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x0806833B\n\t.word 0x00001821\n\t.L801A0CD8:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A0CEC:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068348\n\t.word 0x00001821\n\t.L801A0D10:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A0D20:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068355\n\t.word 0x00001821\n\t.L801A0D44:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A0D54:\n\t.word 0x08068359\n\t.word 0xA4830004\n\t.L801A0D5C:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801A0D64:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068213\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x08068381\n\t.word 0xA3A2003A\n\t.L801A0DF4:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801A0E04:\n\t.word 0x32220400\n\t.L801A0E08:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068213\n\t.word 0x02452821\n\t.word 0x08068392\n\t.word 0x32220800\n\t.L801A0E38:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801A0E48:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068213\n\t.word 0x02452821\n\t.L801A0E70:\n\t.word 0x32221000\n\t.word 0x10400034\n\t.word 0x32222000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x080683AE\n\t.word 0xAE000000\n\t.L801A0EA4:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801A0EB8:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x080683B8\n\t.word 0x02431821\n\t.L801A0ED8:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801A0EE0:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x080683D1\n\t.word 0x26100004\n\t.L801A0F38:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801A0F44:\n\t.word 0x32222000\n\t.L801A0F48:\n\t.word 0x10400044\n\t.word 0x02602021\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x080683E3\n\t.word 0xAE000004\n\t.L801A0F78:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801A0F8C:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x080683ED\n\t.word 0x02432821\n\t.L801A0FAC:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801A0FB4:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068416\n\t.word 0x26100004\n\t.L801A1034:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801A1058:\n\t.word 0x02602021\n\t.L801A105C:\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEC8\n\t.word 0x27A40018\n\t.L801A1080:\n\t.word 0x8E630004\n\t.word 0x8FA8004C\n\t.word 0x24630001\n\t.word 0x01031023\n\t.word 0xAE630004\n\t.L801A1094:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5BC */

__asm__(".globl func_801A10C8\nfunc_801A10C8:\n\t.word 0x27BDFFE8\n\t.word 0x00805821\n\t.word 0xAFB3000C\n\t.word 0x00A09821\n\t.word 0xAFB40010\n\t.word 0x00C0A021\n\t.word 0xAFB10004\n\t.word 0x00008821\n\t.word 0xAFB20008\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D660020\n\t.word 0x24620004\n\t.word 0x8C720000\n\t.word 0x00408021\n\t.word 0x1A40012A\n\t.word 0xAD700024\n\t.word 0x3C0F00FF\n\t.word 0x35EFFFFF\n\t.word 0x3C19FF00\n\t.word 0x2478000E\n\t.word 0x24E8FFF8\n\t.L801A1120:\n\t.word 0x9704FFFA\n\t.word 0x9703FFFC\n\t.word 0x9702FFFE\n\t.word 0x00042080\n\t.word 0x00C42021\n\t.word 0x00031880\n\t.word 0x00C31821\n\t.word 0x00021080\n\t.word 0x00C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA102000B\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8F020002\n\t.word 0x00000000\n\t.word 0xAD020014\n\t.word 0x8F020006\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8F02000A\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD02002C\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000F5\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x97020000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020010\n\t.word 0x95030018\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A1220:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A1238:\n\t.word 0x95020012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A1250:\n\t.word 0x9502001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A1268:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x34840040\n\t.L801A1280:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95020028\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801A12A8:\n\t.word 0x9502002A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L801A12C4:\n\t.word 0x2402000F\n\t.word 0x106200B4\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200B1\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x92020000\n\t.word 0x00000000\n\t.word 0x00021140\n\t.word 0x48824000\n\t.word 0x25620004\n\t.word 0x904C0000\n\t.word 0x904D0001\n\t.word 0x904E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24E20004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0x91040014\n\t.word 0x9562000C\n\t.word 0x9103001C\n\t.word 0x00822821\n\t.word 0x00624821\n\t.word 0x91030024\n\t.word 0x9104002C\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x00A91025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9162001C\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA1020014\n\t.word 0x9162001C\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA102001C\n\t.word 0x9162001C\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020024\n\t.word 0x9162001C\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080684F1\n\t.word 0xA102002C\n\t.L801A13B4:\n\t.word 0xA1050014\n\t.word 0xA109001C\n\t.word 0xA1030024\n\t.word 0xA104002C\n\t.L801A13C4:\n\t.word 0x00E06021\n\t.word 0x24E70028\n\t.word 0x00E04821\n\t.word 0x25080034\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02821007\n\t.word 0x00021080\n\t.word 0x02625021\n\t.word 0x25620010\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x91640012\n\t.word 0x91620010\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630016\n\t.word 0x85620014\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068514\n\t.word 0xAD240004\n\t.L801A144C:\n\t.word 0xAD200004\n\t.L801A1450:\n\t.word 0x25080008\n\t.word 0x00E02021\n\t.word 0x24E70008\n\t.word 0x3C05E100\n\t.word 0x34A50220\n\t.word 0x8D230000\n\t.word 0x008F2024\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00791824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0x012F1024\n\t.word 0xAD230000\n\t.word 0x8D430000\n\t.word 0x00E04821\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0x24020001\n\t.word 0xAD430000\n\t.word 0xA1020003\n\t.word 0x8D030000\n\t.word 0x24E7000C\n\t.word 0xAD050004\n\t.word 0x8D420000\n\t.word 0x00791824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0x00591024\n\t.word 0x00441025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x004F1024\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D430000\n\t.word 0x018F1024\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x25620018\n\t.word 0x10400016\n\t.word 0x2508000C\n\t.word 0x3C03E200\n\t.word 0x9164001A\n\t.word 0x91620018\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001E\n\t.word 0x8562001C\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806855B\n\t.word 0xAD240004\n\t.L801A1568:\n\t.word 0xAD200004\n\t.L801A156C:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00791824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x012F1824\n\t.word 0x00591024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L801A159C:\n\t.word 0x26310001\n\t.word 0x27180018\n\t.word 0x0232102A\n\t.word 0x1440FEDD\n\t.word 0x26100018\n\t.L801A15B0:\n\t.word 0xAD700024\n\t.word 0x00E01021\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x510 */

__asm__(".globl func_801A15D8\nfunc_801A15D8:\n\t.word 0x27BDFFE8\n\t.word 0x00805821\n\t.word 0xAFB40010\n\t.word 0x00A0A021\n\t.word 0xAFB50014\n\t.word 0x00C0A821\n\t.word 0xAFB20008\n\t.word 0x00009021\n\t.word 0xAFB3000C\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D660020\n\t.word 0x24620004\n\t.word 0x8C730000\n\t.word 0x00408021\n\t.word 0x1A600166\n\t.word 0xAD700024\n\t.word 0x25710004\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C19FF00\n\t.word 0x246F0024\n\t.word 0x24E8FFF8\n\t.L801A1638:\n\t.word 0x95E4FFE4\n\t.word 0x95E3FFE6\n\t.word 0x95E2FFE8\n\t.word 0x00042080\n\t.word 0x00C42021\n\t.word 0x00031880\n\t.word 0x00C31821\n\t.word 0x00021080\n\t.word 0x00C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA102000B\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DE2FFEC\n\t.word 0x00000000\n\t.word 0xAD020014\n\t.word 0x8DE2FFF0\n\t.word 0x00000000\n\t.word 0xAD020020\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD02002C\n\t.word 0x00021402\n\t.word 0xAD020038\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400130\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020010\n\t.word 0x9503001C\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A1738:\n\t.word 0x95020028\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A1750:\n\t.word 0x95020012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A1768:\n\t.word 0x9502001E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A1780:\n\t.word 0x9502002A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L801A1798:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95020034\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801A17C0:\n\t.word 0x95020036\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L801A17DC:\n\t.word 0x2402000F\n\t.word 0x106200EF\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200EC\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x92020000\n\t.word 0x00000000\n\t.word 0x00021140\n\t.word 0x48824000\n\t.word 0x922C0000\n\t.word 0x922D0001\n\t.word 0x922E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24E20004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0x91E2FFF8\n\t.word 0x00000000\n\t.word 0x00021140\n\t.word 0x48824000\n\t.word 0x922C0000\n\t.word 0x922D0001\n\t.word 0x922E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24E20010\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0x91E2FFFC\n\t.word 0x00000000\n\t.word 0x00021140\n\t.word 0x48824000\n\t.word 0x922C0000\n\t.word 0x922D0001\n\t.word 0x922E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24E2001C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0x91E20000\n\t.word 0x00000000\n\t.word 0x00021140\n\t.word 0x48824000\n\t.word 0x922C0000\n\t.word 0x922D0001\n\t.word 0x922E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24E20028\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0x91040014\n\t.word 0x9562000C\n\t.word 0x91030020\n\t.word 0x00822821\n\t.word 0x00624821\n\t.word 0x9103002C\n\t.word 0x91040038\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x00A91025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9162001C\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA1020014\n\t.word 0x9162001C\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA1020020\n\t.word 0x9162001C\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA102002C\n\t.word 0x9162001C\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068672\n\t.word 0xA1020038\n\t.L801A19B8:\n\t.word 0xA1050014\n\t.word 0xA1090020\n\t.word 0xA103002C\n\t.word 0xA1040038\n\t.L801A19C8:\n\t.word 0x00E06021\n\t.word 0x24E70034\n\t.word 0x00E04821\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02A21007\n\t.word 0x00021080\n\t.word 0x02825021\n\t.word 0x25620010\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x91640012\n\t.word 0x91620010\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630016\n\t.word 0x85620014\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068695\n\t.word 0xAD240004\n\t.L801A1A50:\n\t.word 0xAD200004\n\t.L801A1A54:\n\t.word 0x25080008\n\t.word 0x00E02021\n\t.word 0x24E70008\n\t.word 0x3C05E100\n\t.word 0x34A50220\n\t.word 0x8D230000\n\t.word 0x00982024\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00791824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01381024\n\t.word 0xAD230000\n\t.word 0x8D430000\n\t.word 0x00E04821\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0x24020001\n\t.word 0xAD430000\n\t.word 0xA1020003\n\t.word 0x8D030000\n\t.word 0x24E7000C\n\t.word 0xAD050004\n\t.word 0x8D420000\n\t.word 0x00791824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0x00591024\n\t.word 0x00441025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x00581024\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x25620018\n\t.word 0x10400016\n\t.word 0x2508000C\n\t.word 0x3C03E200\n\t.word 0x9164001A\n\t.word 0x91620018\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001E\n\t.word 0x8562001C\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080686DC\n\t.word 0xAD240004\n\t.L801A1B6C:\n\t.word 0xAD200004\n\t.L801A1B70:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00791824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x01381824\n\t.word 0x00591024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L801A1BA0:\n\t.word 0x26520001\n\t.word 0x25EF0024\n\t.word 0x0253102A\n\t.word 0x1440FEA2\n\t.word 0x26100024\n\t.L801A1BB4:\n\t.word 0xAD700024\n\t.word 0x00E01021\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x608 */

__asm__(".globl func_801A1BE0\nfunc_801A1BE0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x2442000C\n\t.word 0x0C068432\n\t.word 0xAE020024\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x8C830024\n\t.word 0x00403821\n\t.word 0x2463000C\n\t.word 0x0C068576\n\t.word 0xAC830024\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A1C5C\nfunc_801A1C5C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0x3C02800F\n\t.word 0xAFB00010\n\t.word 0x2450F2D0\n\t.word 0xAFBF001C\n\t.L801A1C80:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0x30420003\n\t.word 0x14400007\n\t.word 0x3C02801E\n\t.word 0x8C42D104\n\t.word 0x00000000\n\t.word 0x12020003\n\t.word 0x02002021\n\t.word 0x0C030AAC\n\t.word 0x02402821\n\t.L801A1CC0:\n\t.word 0x26310001\n\t.word 0x2A220003\n\t.word 0x1440FFED\n\t.word 0x2610009C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
} AnimEntity;
typedef struct {
    void *unk0;
    u16 unk4;
    u8 pad6[0x1E];
    u16 unk24;
} AnimPrim;
extern u8 D_801A4928[];
extern void *D_801DD124;
extern void *D_800FA5E8__u3 __asm__("D_800FA5E8");
extern void *func_800B3698(s32);
extern void func_800B36B8(s32);
extern void func_800C96E4(void *, s32, s32);
extern void *func_800C9E10(void *, void *, s32, void *);

s32 func_801A1CEC(AnimEntity *arg0) {
    AnimPrim *prim;
    void *head;
    s16 frame;

    prim = func_800B3698(0xB4);
    func_800C96E4((void *)((u8 *)arg0 + 0x10), (s16)arg0->unk16, -((s16)arg0->unk16 >> 2));
    prim->unk0 = D_801A4928;
    prim->unk4 = arg0->unkC;
    prim->unk24 = 0;
    head = D_801DD124;
    D_801DD124 = func_800C9E10(prim, (u8 *)D_800FA5E8__u3 + 0x44, 2, head);
    func_800B36B8(0xB4);
    frame = arg0->unkC + 1;
    arg0->unkC = frame;
    arg0->unk12 -= 0x10;
    return (frame > 0x11) * 2;
}

__asm__(".globl func_801A1DAC\nfunc_801A1DAC:\n\t.word 0x27BDFFC0\n\t.word 0xAFB20038\n\t.word 0x00809021\n\t.word 0xAFBF003C\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x9243000F\n\t.word 0x8A420013\n\t.word 0x9A420010\n\t.word 0x8A440017\n\t.word 0x9A440014\n\t.word 0xABA20013\n\t.word 0xBBA20010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x26440018\n\t.word 0x3C05801A\n\t.word 0x24A50350\n\t.word 0x27A60010\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00438821\n\t.word 0x3C02801E\n\t.word 0x8C43D170\n\t.word 0x96220026\n\t.word 0x2463085C\n\t.word 0x00021400\n\t.word 0x00021483\n\t.word 0x24420200\n\t.word 0xAFA30028\n\t.word 0xAFA20020\n\t.word 0xAFA2001C\n\t.word 0x0C0682C3\n\t.word 0xAFA20018\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x28420009\n\t.word 0x1040001C\n\t.word 0x3C04801B\n\t.word 0x24848334\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51CEC\n\t.word 0x00408021\n\t.word 0x12000015\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8E230064\n\t.word 0x00000000\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02202021\n\t.word 0x00003021\n\t.word 0x26070010\n\t.word 0x00004012\n\t.word 0x0C02CE58\n\t.word 0x00082BC3\n\t.word 0x0C011F3D\n\t.word 0xA600000C\n\t.word 0x304201FF\n\t.word 0x24420400\n\t.word 0xA6020016\n\t.L801A1EC8:\n\t.word 0x8643000C\n\t.word 0x2402001E\n\t.word 0x1462000A\n\t.word 0x3C02801E\n\t.word 0x9243000E\n\t.word 0x8C42D100\n\t.word 0x00032040\n\t.word 0x8C420004\n\t.word 0x00832021\n\t.word 0x8C420008\n\t.word 0x000420C0\n\t.word 0x0C02FF87\n\t.word 0x00442021\n\t.L801A1EFC:\n\t.word 0x9643000C\n\t.word 0x3C040024\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA643000C\n\t.word 0x8FBF003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x188 */

__asm__(".globl func_801A1F34\nfunc_801A1F34:\n\t.word 0x00A05821\n\t.word 0x24840004\n\t.word 0x24880004\n\t.word 0x3C02801B\n\t.word 0x244A837C\n\t.word 0x3C02801E\n\t.word 0x8C42D170\n\t.word 0x8C890000\n\t.word 0x2446085C\n\t.word 0x2447085E\n\t.L801A1F5C:\n\t.word 0xC9000000\n\t.word 0xC9010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4CC0000\n\t.word 0xA4CD0002\n\t.word 0xA4CE0004\n\t.word 0x95030006\n\t.word 0x00000000\n\t.word 0x30620FFE\n\t.word 0x00021040\n\t.word 0x004A1021\n\t.word 0x00031C00\n\t.word 0x00031BC3\n\t.word 0x006B1821\n\t.word 0x30630FFF\n\t.word 0x00031880\n\t.word 0x006A1821\n\t.word 0x94450000\n\t.word 0x84620000\n\t.word 0x00052C00\n\t.word 0x00052D03\n\t.word 0x00450018\n\t.word 0x94E20000\n\t.word 0x00007812\n\t.word 0x000F2303\n\t.word 0x00441023\n\t.word 0xA4E20000\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00450018\n\t.word 0x25080008\n\t.word 0x2529FFFF\n\t.word 0x24E70008\n\t.word 0x94C20000\n\t.word 0x00007812\n\t.word 0x000F1B03\n\t.word 0x00431021\n\t.word 0xA4C20000\n\t.word 0x1520FFD4\n\t.word 0x24C60008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

__asm__(".globl func_801A2018\nfunc_801A2018:\n\t.word 0x27BDFFB8\n\t.word 0xAFB20038\n\t.word 0x00809021\n\t.word 0xAFB10034\n\t.word 0x3C11801E\n\t.word 0x8E24D104\n\t.word 0xAFBF0040\n\t.word 0xAFB3003C\n\t.word 0xAFB00030\n\t.word 0x8C820064\n\t.word 0x00A09821\n\t.word 0x8C500000\n\t.word 0x24840060\n\t.word 0x0C02F108\n\t.word 0x26100010\n\t.word 0x27A60010\n\t.word 0x8E24D104\n\t.word 0x86430006\n\t.word 0x24840040\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02028021\n\t.word 0x0C00FF09\n\t.word 0x26050010\n\t.word 0x27A20010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA66C0000\n\t.word 0xA66D0002\n\t.word 0xA66E0004\n\t.word 0x8FBF0040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF4 */

u8 *func_801A210C(s32 x, s32 y, s32 z, s32 scale, u8 *prim) {
    typedef struct {
        u8 pad[0x20];
        u8 *unk20;
    } GfxStub;
    extern GfxStub *D_800FA5E8;
    GfxStub *gfx;
    s8 x8 = (s8)((x * scale) >> 12);
    s8 y8 = (s8)((y * scale) >> 12);
    s8 z8 = (s8)((z * scale) >> 12);

    *(u16 *)(prim + 0x14) = 0x140;
    *(u16 *)(prim + 0x0C) = 0x140;
    *(u16 *)(prim + 0x16) = 0xD8;
    *(u16 *)(prim + 0x12) = 0xD8;
    prim[3] = 5;
    prim[7] = 0x2A;
    *(u16 *)(prim + 0x08) = 0;
    *(u16 *)(prim + 0x10) = 0;
    *(u16 *)(prim + 0x0E) = 0;
    *(u16 *)(prim + 0x0A) = 0;
    prim[4] = x8;
    prim[5] = y8;
    prim[6] = z8;
    gfx = D_800FA5E8;
    *(u32 *)prim = (*(u32 *)prim & 0xFF000000) | ((u32)gfx->unk20 & 0xFFFFFF);
    gfx->unk20 = (u8 *)(((u32)gfx->unk20 & 0xFF000000) | ((u32)prim & 0xFFFFFF));
    return prim + 0x18;
}

u8 *func_801A21C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, u8 *arg7) {
    s32 new_var;

    if (arg0 < arg4) {
        return func_801A210C(arg1, arg2, arg3, ((s32)((arg0 + 1) << 0xC)) / arg4, arg7);
    } else if (arg0 >= (arg5 + arg4)) {
        new_var = (arg5 + arg4) - 1;
        return func_801A210C(arg1, arg2, arg3, 0x1000 - (((arg0 - new_var) << 0xC) / arg6), arg7);
    } else {
        return func_801A210C(arg1, arg2, arg3, 0x1000, arg7);
    }
}

__asm__(".globl func_801A227C\nfunc_801A227C:\n\t.word 0x27BDFF50\n\t.word 0xAFB40098\n\t.word 0x0080A021\n\t.word 0x3C04801B\n\t.word 0x24848374\n\t.word 0x26850034\n\t.word 0xAFBF00A8\n\t.word 0xAFB700A4\n\t.word 0xAFB600A0\n\t.word 0xAFB5009C\n\t.word 0xAFB30094\n\t.word 0xAFB20090\n\t.word 0xAFB1008C\n\t.word 0x0C068806\n\t.word 0xAFB00088\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2456FFF8\n\t.word 0x2EC20032\n\t.word 0x1040012F\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x2404005C\n\t.word 0x02C02021\n\t.word 0x24050040\n\t.word 0x00A03021\n\t.word 0x00003821\n\t.word 0x2408000E\n\t.word 0x3C10801E\n\t.word 0x24030016\n\t.word 0x8E09D124\n\t.word 0x0040A821\n\t.word 0xAFA80010\n\t.word 0xAFA30014\n\t.word 0xAFA80018\n\t.word 0x0C068872\n\t.word 0xAFA9001C\n\t.word 0x8684002A\n\t.word 0x27A50020\n\t.word 0x0C068050\n\t.word 0xAE02D124\n\t.word 0x0C0101A9\n\t.word 0x27A40020\n\t.word 0x48C02800\n\t.word 0x48C03000\n\t.word 0x48C03800\n\t.word 0x3C04801A\n\t.word 0x8685002C\n\t.word 0x0C0687CD\n\t.word 0x24844B08\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x001612C0\n\t.word 0x00430019\n\t.word 0x00005010\n\t.word 0x0C00FB8D\n\t.word 0x000A2102\n\t.word 0x86830024\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00005012\n\t.word 0x000A1B03\n\t.word 0xA7A30070\n\t.word 0x96820028\n\t.word 0x00000000\n\t.word 0xA7A20072\n\t.word 0x96820026\n\t.word 0x00000000\n\t.word 0xA7A20074\n\t.word 0x8684002E\n\t.word 0x8682000E\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400039\n\t.word 0x00031C00\n\t.word 0x00041080\n\t.word 0x00541021\n\t.word 0x8C420010\n\t.word 0x00031C03\n\t.word 0x8442001C\n\t.word 0x2463FED4\n\t.word 0x0043102A\n\t.word 0x14400030\n\t.word 0x00000000\n\t.word 0x3C04801B\n\t.word 0x24848344\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51DAC\n\t.word 0x00408821\n\t.word 0x12200024\n\t.word 0x3C02800F\n\t.word 0x3C0496F9\n\t.word 0x34846F97\n\t.word 0x8683002E\n\t.word 0x00000000\n\t.word 0x00031880\n\t.word 0x00741821\n\t.word 0x8C700010\n\t.word 0x2442F2D0\n\t.word 0x02021023\n\t.word 0x00440018\n\t.word 0xA620000C\n\t.word 0x8682002E\n\t.word 0x26250010\n\t.word 0x02821021\n\t.word 0x90420020\n\t.word 0x02002021\n\t.word 0xA222000E\n\t.word 0x00005012\n\t.word 0x000A1083\n\t.word 0x0C031B7B\n\t.word 0xA222000F\n\t.word 0x3C04801A\n\t.word 0x24847408\n\t.word 0x26250018\n\t.word 0x96020092\n\t.word 0x24060128\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x9602001E\n\t.word 0x00031843\n\t.word 0x00431021\n\t.word 0x0C0681B3\n\t.word 0xA6220012\n\t.L801A2478:\n\t.word 0x9682002E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA682002E\n\t.L801A2488:\n\t.word 0x87A30070\n\t.word 0x86820034\n\t.word 0x00000000\n\t.word 0x00629823\n\t.word 0x02730018\n\t.word 0x87A30072\n\t.word 0x86820036\n\t.word 0x00002812\n\t.word 0x00629023\n\t.word 0x00000000\n\t.word 0x02520018\n\t.word 0x87A30074\n\t.word 0x86820038\n\t.word 0x00002012\n\t.word 0x00628823\n\t.word 0x00000000\n\t.word 0x02310018\n\t.word 0x00A42021\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00832021\n\t.word 0x00163A80\n\t.word 0x3C035555\n\t.word 0x34635556\n\t.word 0x00072303\n\t.word 0x00072FC3\n\t.word 0x30E70FFF\n\t.word 0x24171000\n\t.word 0x02E73023\n\t.word 0x24420200\n\t.word 0x00830018\n\t.word 0xAE820030\n\t.word 0xA7A20050\n\t.word 0x02E01021\n\t.word 0x26B00004\n\t.word 0xA7A20048\n\t.word 0xA7A20040\n\t.word 0xA7A0004E\n\t.word 0xA7A0004C\n\t.word 0xA7A0004A\n\t.word 0xA7A00046\n\t.word 0xA7A00044\n\t.word 0xA7A00042\n\t.word 0xAFB00010\n\t.word 0x00005010\n\t.word 0x01451823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00821823\n\t.word 0x00031080\n\t.word 0x3C05801B\n\t.word 0x24A58320\n\t.word 0x00452021\n\t.word 0x24A50004\n\t.word 0x0C00FE7D\n\t.word 0x00452821\n\t.word 0x2EC20010\n\t.word 0x1040000B\n\t.word 0x2EC20008\n\t.word 0x00162280\n\t.word 0x0C00FB59\n\t.word 0x00042102\n\t.word 0x87A30050\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00005012\n\t.word 0x000A1303\n\t.word 0xA7A20050\n\t.word 0x2EC20008\n\t.L801A259C:\n\t.word 0x1040000A\n\t.word 0x00162280\n\t.word 0x0C00FB59\n\t.word 0x000420C2\n\t.word 0xAFB00010\n\t.word 0x3C04801B\n\t.word 0x24848330\n\t.word 0x02002821\n\t.word 0x02E23023\n\t.word 0x0806897F\n\t.word 0x00403821\n\t.L801A25C8:\n\t.word 0x2EC20023\n\t.word 0x1440000D\n\t.word 0x00000000\n\t.word 0x26C4FFDE\n\t.word 0x00042280\n\t.word 0x0C00FB59\n\t.word 0x00042102\n\t.word 0xAFB00010\n\t.word 0x3C04801B\n\t.word 0x24848330\n\t.word 0x02002821\n\t.word 0x00403021\n\t.word 0x02E63823\n\t.L801A25FC:\n\t.word 0x0C00FE7D\n\t.word 0x00000000\n\t.L801A2604:\n\t.word 0x27A40078\n\t.word 0x27A50020\n\t.word 0x00111023\n\t.word 0xAFB30078\n\t.word 0xAFB2007C\n\t.word 0x0C02D47E\n\t.word 0xAFA20080\n\t.word 0x27A40020\n\t.word 0x0C010099\n\t.word 0x27A50040\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50020\n\t.word 0x86820034\n\t.word 0x3C11801E\n\t.word 0xAFA20034\n\t.word 0x86820036\n\t.word 0x2631D130\n\t.word 0xAFA20038\n\t.word 0x86820038\n\t.word 0x02203021\n\t.word 0x0C00FF09\n\t.word 0xAFA2003C\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x02A02021\n\t.word 0x3C12801E\n\t.word 0x24060002\n\t.word 0x24020080\n\t.word 0xA6A2001C\n\t.word 0x00161080\n\t.word 0x00561021\n\t.word 0x00021040\n\t.word 0x3042007F\n\t.word 0xA6A2000C\n\t.word 0x3C02801A\n\t.word 0x24424B08\n\t.word 0xAEA20000\n\t.word 0x3C02801E\n\t.word 0x3C138010\n\t.word 0x8E47D124\n\t.word 0x8E65A5E8\n\t.word 0x8C42D170\n\t.word 0x24030100\n\t.word 0xA6A00012\n\t.word 0xA6A00010\n\t.word 0xA6A30016\n\t.word 0xA6A30014\n\t.word 0xA6A00018\n\t.word 0xA6A0001A\n\t.word 0xA6A3001E\n\t.word 0x24A50044\n\t.word 0x2442085C\n\t.word 0x0C0686F8\n\t.word 0xAEA20020\n\t.word 0x9684002A\n\t.word 0x27A50020\n\t.word 0xAE42D124\n\t.word 0x00042023\n\t.word 0x00042400\n\t.word 0x0C068050\n\t.word 0x00042403\n\t.word 0x0C0101A9\n\t.word 0x27A40020\n\t.word 0x48C02800\n\t.word 0x48C03000\n\t.word 0x48C03800\n\t.word 0x3C10801A\n\t.word 0x26105F88\n\t.word 0x8685002C\n\t.word 0x02002021\n\t.word 0x0C0687CD\n\t.word 0x24A50400\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x02A02021\n\t.word 0x8E47D124\n\t.word 0x8E65A5E8\n\t.word 0x24060002\n\t.word 0xAC900000\n\t.word 0x0C0686F8\n\t.word 0x24A50044\n\t.word 0x2404005C\n\t.word 0x0C02CDAE\n\t.word 0xAE42D124\n\t.word 0x16C00003\n\t.word 0x24020031\n\t.word 0x080689E0\n\t.word 0x24040002\n\t.L801A2778:\n\t.word 0x16C20003\n\t.word 0x24040001\n\t.L801A2780:\n\t.word 0x0C068717\n\t.word 0x00000000\n\t.L801A2788:\n\t.word 0x8683000C\n\t.word 0x2402000A\n\t.word 0x14620005\n\t.word 0x3C04801B\n\t.word 0x248481F8\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A27A8:\n\t.word 0x9682002A\n\t.word 0x8683000C\n\t.word 0x2442FFCE\n\t.word 0xA682002A\n\t.word 0x9682002C\n\t.word 0x2863003A\n\t.word 0x244200C8\n\t.word 0xA682002C\n\t.word 0x9682000C\n\t.word 0x10600004\n\t.word 0x24420001\n\t.word 0xA682000C\n\t.word 0x080689F9\n\t.word 0x00001021\n\t.L801A27E0:\n\t.word 0x24020002\n\t.L801A27E4:\n\t.word 0x8FBF00A8\n\t.word 0x8FB700A4\n\t.word 0x8FB600A0\n\t.word 0x8FB5009C\n\t.word 0x8FB40098\n\t.word 0x8FB30094\n\t.word 0x8FB20090\n\t.word 0x8FB1008C\n\t.word 0x8FB00088\n\t.word 0x27BD00B0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x598 */

__asm__(".globl func_801A2814\nfunc_801A2814:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x02201821\n\t.word 0x24020005\n\t.word 0xAFBF001C\n\t.word 0xAFB00010\n\t.L801A2838:\n\t.word 0xAC600000\n\t.word 0x2442FFFF\n\t.word 0x1440FFFD\n\t.word 0x24630004\n\t.word 0x00048400\n\t.word 0x00108403\n\t.word 0x0C00FB59\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C00FB8D\n\t.word 0x00408021\n\t.word 0xA630000C\n\t.word 0x00108023\n\t.word 0xA6220000\n\t.word 0xA6320008\n\t.word 0xA6300004\n\t.word 0xA6220010\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_801A2898\nfunc_801A2898:\n\t.word 0x24860018\n\t.word 0x84C70004\n\t.word 0x8C820004\n\t.word 0x00E04021\n\t.word 0x2445FFFF\n\t.L801A28AC:\n\t.word 0x84C30004\n\t.word 0x00000000\n\t.word 0x0068102A\n\t.word 0x10400003\n\t.word 0x00E3102A\n\t.word 0x08068A35\n\t.word 0x00604021\n\t.L801A28C8:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00603821\n\t.L801A28D4:\n\t.word 0x24A5FFFF\n\t.word 0x14A0FFF4\n\t.word 0x24C60008\n\t.word 0x00E83823\n\t.word 0x8C850004\n\t.word 0x2484000E\n\t.L801A28EC:\n\t.word 0x8482FFFE\n\t.word 0x00000000\n\t.word 0x00021300\n\t.word 0x0047001A\n\t.word 0x00001012\n\t.word 0x24A5FFFF\n\t.word 0xA4820000\n\t.word 0x14A0FFF8\n\t.word 0x24840008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_801A2918\nfunc_801A2918:\n\t.word 0x27BDFFC8\n\t.word 0xAFB40028\n\t.word 0x0080A021\n\t.word 0xAFBF0030\n\t.word 0xAFB5002C\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8E820010\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801E\n\t.word 0x8C42D170\n\t.word 0x3C03801E\n\t.word 0xAE800010\n\t.word 0x08068A60\n\t.word 0x24420D84\n\t.L801A2960:\n\t.word 0x3C040001\n\t.word 0x34848D84\n\t.word 0x24020001\n\t.word 0xAE820010\n\t.word 0x3C02801E\n\t.word 0x8C42D170\n\t.word 0x3C03801E\n\t.word 0x00441021\n\t.L801A2980:\n\t.word 0xAC62D124\n\t.word 0x8683000C\n\t.word 0x24020001\n\t.word 0x146200AF\n\t.word 0x00000000\n\t.word 0x9282000F\n\t.word 0x00000000\n\t.word 0x144000AF\n\t.word 0x3C04801B\n\t.word 0x3C11801B\n\t.word 0x26318354\n\t.word 0x02202021\n\t.word 0x2406003C\n\t.word 0x3C10801E\n\t.word 0xA283000F\n\t.word 0x8E05D170\n\t.word 0x24070001\n\t.word 0x0C02CA80\n\t.word 0x24A50800\n\t.word 0x3C04801B\n\t.word 0x24848344\n\t.word 0x24060140\n\t.word 0x8E05D170\n\t.word 0x24070004\n\t.word 0x0C02CA80\n\t.word 0x24A50300\n\t.word 0x3C04801B\n\t.word 0x24848334\n\t.word 0x24060018\n\t.word 0x8E05D170\n\t.word 0x0C02CA80\n\t.word 0x24070020\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5227C\n\t.word 0x00408021\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x2406000C\n\t.word 0x3C02801E\n\t.word 0x8C42D100\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00008821\n\t.word 0xA6000026\n\t.word 0xA6000028\n\t.word 0xA602000E\n\t.word 0x8603000E\n\t.word 0x24020700\n\t.word 0x18600034\n\t.word 0xA6020024\n\t.word 0x3C02800F\n\t.word 0x2455F2D0\n\t.word 0x02209821\n\t.word 0x02009021\n\t.L801A2A6C:\n\t.word 0x02111021\n\t.word 0xA0510020\n\t.word 0x3C02801E\n\t.word 0x8C42D100\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x02621021\n\t.word 0x90420000\n\t.word 0x27A50010\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x00952021\n\t.word 0x0C031B7B\n\t.word 0xAE440010\n\t.word 0x87A20010\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00402021\n\t.word 0x00042023\n\t.L801A2AD0:\n\t.word 0x00041400\n\t.word 0xA7A40010\n\t.word 0x86030024\n\t.word 0x00021403\n\t.word 0x0062182A\n\t.word 0x10600002\n\t.word 0x00000000\n\t.word 0xA6040024\n\t.L801A2AF0:\n\t.word 0x26730018\n\t.word 0x26520004\n\t.word 0x96020026\n\t.word 0x97A30014\n\t.word 0x26310001\n\t.word 0x00431021\n\t.word 0xA6020026\n\t.word 0x96020028\n\t.word 0x97A40012\n\t.word 0x8603000E\n\t.word 0x00441021\n\t.word 0x0223182A\n\t.word 0x1460FFD2\n\t.word 0xA6020028\n\t.L801A2B28:\n\t.word 0x86050026\n\t.word 0x8602000E\n\t.word 0x00000000\n\t.word 0x00A2001A\n\t.word 0x00002812\n\t.word 0x86040028\n\t.word 0x8602000E\n\t.word 0x00000000\n\t.word 0x0082001A\n\t.word 0x00002012\n\t.word 0x00008821\n\t.word 0x9607000E\n\t.word 0x8603000E\n\t.word 0x96020024\n\t.word 0x2463FFFF\n\t.word 0x24420100\n\t.word 0xA6020024\n\t.word 0xA6050026\n\t.word 0x18600025\n\t.word 0xA6040028\n\t.word 0x02005021\n\t.L801A2B7C:\n\t.word 0x26260001\n\t.word 0x00071400\n\t.word 0x00021403\n\t.word 0x00C2102A\n\t.word 0x10400017\n\t.word 0x00061080\n\t.word 0x01404821\n\t.word 0x02114021\n\t.word 0x00503821\n\t.L801A2BA0:\n\t.word 0x8D250010\n\t.word 0x8CE40010\n\t.word 0x84A2001C\n\t.word 0x8483001C\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400007\n\t.word 0x02061021\n\t.word 0xAD240010\n\t.word 0xACE50010\n\t.word 0x90430020\n\t.word 0x91040020\n\t.word 0xA1030020\n\t.word 0xA0440020\n\t.L801A2BD8:\n\t.word 0x8602000E\n\t.word 0x24C60001\n\t.word 0x00C2102A\n\t.word 0x1440FFEE\n\t.word 0x24E70004\n\t.L801A2BEC:\n\t.word 0x26310001\n\t.word 0x8602000E\n\t.word 0x9607000E\n\t.word 0x2442FFFF\n\t.word 0x0222102A\n\t.word 0x1440FFDE\n\t.word 0x254A0004\n\t.L801A2C08:\n\t.word 0x3C04801A\n\t.word 0x0C068A26\n\t.word 0x24844B08\n\t.word 0x3C04801A\n\t.word 0x0C068A26\n\t.word 0x24845F88\n\t.word 0x3C06801A\n\t.word 0x24C62DB4\n\t.word 0x3C10801E\n\t.word 0x3C02801E\n\t.word 0x8C45D170\n\t.word 0x8E04D104\n\t.word 0x0C02CED5\n\t.word 0x24A5083C\n\t.word 0x8E04D104\n\t.word 0x0C030AAC\n\t.word 0x24050001\n\t.L801A2C4C:\n\t.word 0x9282000F\n\t.word 0x00000000\n\t.word 0x10400015\n\t.word 0x3C04801B\n\t.L801A2C5C:\n\t.word 0x0C02CADA\n\t.word 0x24848354\n\t.word 0x3C04801B\n\t.word 0x24848344\n\t.word 0x0C02CADA\n\t.word 0x00408821\n\t.word 0x3C04801B\n\t.word 0x24848334\n\t.word 0x0C02CADA\n\t.word 0x00408021\n\t.word 0x9283000F\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x16200005\n\t.word 0x00000000\n\t.word 0x16000003\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x24020002\n\t.L801A2CAC:\n\t.word 0x9683000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA683000C\n\t.L801A2CBC:\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3CC */

__asm__(".globl func_801A2CE4\nfunc_801A2CE4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x2610C37C\n\t.word 0x02002021\n\t.word 0xAFBF001C\n\t.word 0x0C02EC21\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x26318364\n\t.word 0x02202021\n\t.word 0x3C05801E\n\t.word 0x24A5D110\n\t.word 0x24060014\n\t.word 0x3C02801E\n\t.word 0xAC50D170\n\t.word 0x3C02801E\n\t.word 0xAC52D100\n\t.word 0x92430000\n\t.word 0x3C07801E\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0xACE2D104\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52918\n\t.word 0x2444000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x24060002\n\t.word 0x3C04801B\n\t.word 0x0C030EF8\n\t.word 0x24848084\n\t.word 0x02201021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */
