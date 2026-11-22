/**
 * @file effect_112.c
 * @brief Meteor Barret (Zell's Finisher)
 */
#include "common.h"
#include "psxsdk/inline_c.h"
#define gte_stsv(r0) __asm__ volatile ( \
    "mfc2   $12, $9;"                   \
    "mfc2   $13, $10;"                  \
    "mfc2   $14, $11;"                  \
    "sh     $12, 0( %0 );"              \
    "sh     $13, 2( %0 );"              \
    "sh     $14, 4( %0 )"               \
    : : "r"(r0) : "$12", "$13", "$14", "memory")
typedef struct { s16 vx, vy, vz, pad; } SVECTOR;
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s16 D_801ECD7C;
extern s16 D_801ECD7E;


s32 func_801A3248();                                  /* extern */

void func_801A0000(void) {
    func_801A3248();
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

__asm__(".globl func_801A024C\nfunc_801A024C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C068008\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L801A029C:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x080680B9\n\t.word 0x24630024\n\t.L801A02C4:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x080680B9\n\t.word 0x24630018\n\t.L801A02D8:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L801A02E4:\n\t.word 0x30820020\n\t.L801A02E8:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x080680C5\n\t.word 0x24630024\n\t.L801A02F8:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x080680C5\n\t.word 0x24630018\n\t.L801A0308:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L801A0314:\n\t.word 0x308201C0\n\t.L801A0318:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L801A032C:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x080680D6\n\t.word 0x24630024\n\t.L801A033C:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x080680D6\n\t.word 0x24630018\n\t.L801A034C:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L801A0358:\n\t.word 0x30820800\n\t.L801A035C:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x080680E2\n\t.word 0x24630018\n\t.L801A036C:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x080680E2\n\t.word 0x24630010\n\t.L801A037C:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L801A0388:\n\t.word 0x30821000\n\t.L801A038C:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L801A0398:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L801A03A4:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L801A03B4:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801A03CC(s32 key, s32 *table, s16 *out) {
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

void func_801A0434(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_801A049C\nfunc_801A049C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x32420004\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8FB30044\n\t.word 0x10400012\n\t.word 0x00E08021\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806814D\n\t.word 0xACA20008\n\t.L801A0528:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.L801A0534:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x08068160\n\t.word 0xAE020008\n\t.L801A0574:\n\t.word 0x32420001\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A0580:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C06810D\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x0806817F\n\t.word 0xA6620004\n\t.L801A05EC:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A05FC:\n\t.word 0x32420002\n\t.L801A0600:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C06810D\n\t.word 0x02A52821\n\t.word 0x0806818D\n\t.word 0x2610000C\n\t.L801A0624:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801A0634:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C06810D\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A0658:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

__asm__(".globl func_801A068C\nfunc_801A068C:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x08068305\n\t.word 0x00001021\n\t.L801A0700:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0013C\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801A071C:\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C068127\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C068127\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C068127\n\t.word 0xAFA30010\n\t.word 0x00408021\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806820E\n\t.word 0xA4A20004\n\t.L801A082C:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801A0838:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x0806821B\n\t.word 0x00001821\n\t.L801A0858:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A086C:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068228\n\t.word 0x00001821\n\t.L801A0890:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A08A0:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068235\n\t.word 0x00001821\n\t.L801A08C4:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A08D4:\n\t.word 0x08068239\n\t.word 0xA4830004\n\t.L801A08DC:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801A08E4:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C0680F3\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x08068261\n\t.word 0xA3A2003A\n\t.L801A0974:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801A0984:\n\t.word 0x32220400\n\t.L801A0988:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C0680F3\n\t.word 0x02452821\n\t.word 0x08068272\n\t.word 0x32220800\n\t.L801A09B8:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801A09C8:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C0680F3\n\t.word 0x02452821\n\t.L801A09F0:\n\t.word 0x32221000\n\t.word 0x10400034\n\t.word 0x32222000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x0806828E\n\t.word 0xAE000000\n\t.L801A0A24:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801A0A38:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x08068298\n\t.word 0x02431821\n\t.L801A0A58:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801A0A60:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x080682B1\n\t.word 0x26100004\n\t.L801A0AB8:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801A0AC4:\n\t.word 0x32222000\n\t.L801A0AC8:\n\t.word 0x10400044\n\t.word 0x02602021\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x080682C3\n\t.word 0xAE000004\n\t.L801A0AF8:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801A0B0C:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x080682CD\n\t.word 0x02432821\n\t.L801A0B2C:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801A0B34:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x080682F6\n\t.word 0x26100004\n\t.L801A0BB4:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801A0BD8:\n\t.word 0x02602021\n\t.L801A0BDC:\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEC8\n\t.word 0x27A40018\n\t.L801A0C00:\n\t.word 0x8E630004\n\t.word 0x8FA8004C\n\t.word 0x24630001\n\t.word 0x01031023\n\t.word 0xAE630004\n\t.L801A0C14:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5BC */

typedef struct {
    s32 pad0;
    s32 count;
} GpfBlendHead;

void func_801A0C48(GpfBlendHead *arg0, s32 arg1, s32 arg2, s32 arg3, s16 *outArg) {
    // Registers are pinned to the GTE data-transfer sequence.
    register s16 *out asm("$8") = outArg;
    register u16 *a asm("$5");
    register u16 *b asm("$3");
    register s32 n asm("$4");
    register s32 off asm("$2");
    register s32 weight asm("$9");
    register s32 d asm("$12");
    register s32 t5 asm("$13");
    register s32 t6 asm("$14");

    off = 0x1000;
    weight = off - arg3;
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
    off = 0xFFFFFFFFu;
    for (n = (u32)arg0->count - 1; n != off; n--, b += 4) {
        __asm__ volatile ("mtc2 %0, $8" : : "r"(weight));
        d = a[0];
        t5 = a[1];
        t6 = a[2];
        __asm__ volatile ("mtc2 %0, $9; mtc2 %1, $10; mtc2 %2, $11"
                          : : "r"(d), "r"(t5), "r"(t6) : "memory");
        gte_gpf1();
        __asm__ volatile ("mtc2 %0, $8" : : "r"(arg3));
        d = b[0];
        t5 = b[1];
        t6 = b[2];
        __asm__ volatile ("mtc2 %0, $9; mtc2 %1, $10; mtc2 %2, $11"
                          : : "r"(d), "r"(t5), "r"(t6) : "memory");
        gte_gpl1();
        __asm__ volatile ("mfc2 $12, $9; mfc2 $13, $10; mfc2 $14, $11; "
                          "sh $12, 0($8); sh $13, 2($8); sh $14, 4($8)"
                          : : "r"(out) : "memory");
        out += 4;
        a += 4;
        __asm__ volatile ("" : : : "memory");
    }
}

__asm__(".globl func_801A0D38\nfunc_801A0D38:\n\t.word 0x27BDFFA0\n\t.word 0xAFB20050\n\t.word 0x00A09021\n\t.word 0xAFB1004C\n\t.word 0x00C08821\n\t.word 0xAFBF0058\n\t.word 0xAFB30054\n\t.word 0xAFB00048\n\t.word 0x86420000\n\t.word 0x8E23000C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x044000E7\n\t.word 0x00808021\n\t.word 0x8643001C\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x104000E1\n\t.word 0x00000000\n\t.word 0x86420024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E420020\n\t.word 0x00000000\n\t.word 0x104000D8\n\t.word 0x00000000\n\t.L801A0DB4:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86430002\n\t.word 0x8E040000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00409821\n\t.word 0x00832021\n\t.word 0xAE640000\n\t.word 0x86450028\n\t.word 0x8646002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x0806838F\n\t.word 0x00000000\n\t.L801A0E00:\n\t.word 0x86470026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x08068392\n\t.word 0x00A20018\n\t.L801A0E24:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A0E34:\n\t.word 0x08068396\n\t.word 0x2484000C\n\t.L801A0E3C:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A0E48:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A0E58:\n\t.word 0x080683A1\n\t.word 0xAE640004\n\t.L801A0E60:\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E640000\n\t.word 0x0C068312\n\t.word 0x00000000\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0xAE620004\n\t.L801A0E84:\n\t.word 0x26440010\n\t.word 0x0C01049D\n\t.word 0x27A50018\n\t.word 0x86420000\n\t.word 0x8E23000C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x3C032000\n\t.word 0x00431024\n\t.word 0x1040000D\n\t.word 0x27A50018\n\t.word 0x86420008\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x8642000A\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8E240008\n\t.word 0x080683E7\n\t.word 0x00000000\n\t.L801A0EE4:\n\t.word 0x86220000\n\t.word 0x86430008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x86220002\n\t.word 0x8643000A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x86220004\n\t.word 0x8643000C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x86420000\n\t.word 0x8E23000C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x3C031000\n\t.word 0x00431024\n\t.word 0x10400014\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x02002021\n\t.word 0x27A5002C\n\t.word 0x0C00FF61\n\t.word 0x00A03021\n\t.word 0x8FA2002C\n\t.word 0x8E030014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E040018\n\t.word 0x8FA30034\n\t.word 0x8E05001C\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAFA20030\n\t.word 0x080683E9\n\t.word 0xAFA30034\n\t.L801A0F90:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50018\n\t.L801A0F9C:\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.L801A0FA4:\n\t.word 0x86420000\n\t.word 0x8E23000C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x3C034000\n\t.word 0x00431024\n\t.word 0x1040001E\n\t.word 0x27A4002C\n\t.word 0x0C00FD75\n\t.word 0x27A50038\n\t.word 0x86230006\n\t.word 0x8FA20038\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8FA2002C\n\t.word 0x00004012\n\t.word 0x00081B43\n\t.word 0x00431023\n\t.word 0xAFA2002C\n\t.word 0x86230006\n\t.word 0x8FA2003C\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8FA20030\n\t.word 0x00004012\n\t.word 0x00081B43\n\t.word 0x00431023\n\t.word 0xAFA20030\n\t.word 0x86230006\n\t.word 0x8FA20040\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8FA20034\n\t.word 0x00004012\n\t.word 0x00081B43\n\t.word 0x00431023\n\t.word 0xAFA20034\n\t.L801A103C:\n\t.word 0x3C031000\n\t.word 0x8E420018\n\t.word 0x34631000\n\t.word 0x14430005\n\t.word 0x24021000\n\t.word 0x8643001C\n\t.word 0x00000000\n\t.word 0x1062000B\n\t.word 0x00000000\n\t.L801A1060:\n\t.word 0x86420018\n\t.word 0x00000000\n\t.word 0xAFA20038\n\t.word 0x8642001A\n\t.word 0x27A40018\n\t.word 0xAFA2003C\n\t.word 0x8642001C\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA20040\n\t.L801A1088:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x86420000\n\t.word 0x8E23000C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x34422000\n\t.word 0xAE62001C\n\t.word 0x86420024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE62000C\n\t.word 0x8E62001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE62001C\n\t.word 0x8E420020\n\t.word 0x00000000\n\t.word 0xAE620008\n\t.L801A10E4:\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C10801F\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07CDA8\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02CDA8\n\t.L801A1110:\n\t.word 0x8FBF0058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3F8 */

u8 *func_801A1130(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5) {
    typedef struct {
        u8 pad[0x20];
        u8 *unk20;
    } GfxStub;
    extern GfxStub *D_800FA5E8;
    GfxStub *gfx;
    register s32 x asm("$2") = arg0; /* v0 holds x across the divisions */
    register s32 r asm("$4"); /* a0 holds the shared interpolation factor */
    register u8 *prim asm("$3"); /* v1 holds the prim pointer */
    register s32 z asm("$9"); /* t1 preserves z while a2 takes x8 */
    s8 x8, y8, z8;

    __asm__ volatile("" : "=r"(prim) : "0"(arg5)); /* tie prim to its incoming register */
    z = arg2;
    r = arg4 - arg3;
    if (r <= 0) return prim;
    x8 = x * r / arg4;
    y8 = arg1 * r / arg4;
    z8 = z * r / arg4;
    *(u16 *)(prim + 8) = 0;
    *(u16 *)(prim + 0x10) = 0;
    *(u16 *)(prim + 0xE) = 0;
    *(u16 *)(prim + 0xA) = 0;
    *(u16 *)(prim + 0x14) = 0x140;
    *(u16 *)(prim + 0xC) = 0x140;
    *(u16 *)(prim + 0x16) = 0xD8;
    *(u16 *)(prim + 0x12) = 0xD8;
    prim[3] = 5;
    prim[7] = 0x2A;
    prim[4] = x8;
    prim[5] = y8;
    prim[6] = z8;
    gfx = D_800FA5E8;
    *(u32 *)prim = (*(u32 *)prim & 0xFF000000) | ((u32)gfx->unk20 & 0xFFFFFF);
    gfx->unk20 = (u8 *)(((u32)gfx->unk20 & 0xFF000000) | ((u32)prim & 0xFFFFFF));
    return prim + 0x18;
}

void func_801A1238(s16 angle, RotMatDecomp *m) {
    s16 sin;
    s16 cos;

    sin = rsin(angle);
    cos = rcos(angle);
    m->m[0][0] = cos;
    m->m[0][1] = 0;
    m->m[0][2] = sin;
    m->m[1][0] = 0;
    m->m[1][1] = 4096;
    m->m[1][2] = 0;
    m->m[2][0] = -sin;
    m->m[2][1] = 0;
    m->m[2][2] = cos;
}

extern s32 D_800FA5E8;
extern s32 D_801ECDA8;
void *func_800B3698(s32);
void func_800B36B8(s32);
void func_800C96E4(void *, s16, s32);
void *func_800C9E10(void *, void *, s32, void *);

typedef struct {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ u16 unkC;
    /* 0x0E */ s16 unkE;
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ u16 unk14;
    /* 0x16 */ u16 unk16;
    /* 0x18 */ void *unk18;
} func_801A12AC_ent;

typedef struct {
    /* 0x00 */ void *unk0;
    /* 0x04 */ u16 unk4;
    /* 0x06 */ u8 pad6[0x1E];
    /* 0x24 */ u16 unk24;
} func_801A12AC_prim;

s32 func_801A12AC(func_801A12AC_ent *arg0) {
    func_801A12AC_prim *prim;
    s32 head;
    u16 frame;
    s32 limit;
    s16 next;

    func_800C96E4((void *)((u8 *)arg0 + 0x10), (s16)arg0->unk16, -((s16)arg0->unk16 >> 2));
    prim = func_800B3698(0xB4);
    prim->unk0 = arg0->unk18;
    frame = arg0->unkC;
    prim->unk4 = frame;
    prim->unk24 = 0;
    head = D_801ECDA8;
    D_801ECDA8 = (s32)func_800C9E10((void *)prim, (void *)((u8 *)D_800FA5E8 + 0x44), 2, (void *)head);
    func_800B36B8(0xB4);
    next = arg0->unkC + 1;
    limit = arg0->unkE;
    arg0->unkC = next;
    return (next >= limit) * 2;
}

__asm__(".globl func_801A1360\nfunc_801A1360:\n\t.word 0x27BDFFC0\n\t.word 0xAFB10034\n\t.word 0x00808821\n\t.word 0x24040058\n\t.word 0xAFBF0038\n\t.word 0x0C02CDA6\n\t.word 0xAFB00030\n\t.word 0x26240020\n\t.word 0x27A50010\n\t.word 0x0C0103F9\n\t.word 0x00408021\n\t.word 0x3C04800F\n\t.word 0x86220010\n\t.word 0x248402C8\n\t.word 0xAFA20024\n\t.word 0x86220012\n\t.word 0x27A50010\n\t.word 0xAFA20028\n\t.word 0x86220014\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x02002021\n\t.word 0x3C02801A\n\t.word 0x24426F9C\n\t.word 0x3C10801F\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07CDA8\n\t.word 0x24060002\n\t.word 0xAC80001C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02CDA8\n\t.word 0x96220020\n\t.word 0x96240028\n\t.word 0x96230022\n\t.word 0x9625002A\n\t.word 0x00441021\n\t.word 0xA6220020\n\t.word 0x96220024\n\t.word 0x9624002C\n\t.word 0x00651821\n\t.word 0xA6230022\n\t.word 0x9623001A\n\t.word 0x00441021\n\t.word 0xA6220024\n\t.word 0x96220010\n\t.word 0x96240018\n\t.word 0x2463000A\n\t.word 0xA623001A\n\t.word 0x96230012\n\t.word 0x9625001A\n\t.word 0x00441021\n\t.word 0xA6220010\n\t.word 0x96220014\n\t.word 0x00651821\n\t.word 0xA6230012\n\t.word 0x9623001C\n\t.word 0x86240012\n\t.word 0x00431021\n\t.word 0x18800007\n\t.word 0xA6220014\n\t.word 0x00A01821\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00431023\n\t.word 0xA6200012\n\t.word 0xA622001A\n\t.L801A1490:\n\t.word 0x9623000C\n\t.word 0x3C04001D\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.word 0x8FBF0038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x164 */

typedef struct {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ u16 unkC;
    /* 0x0E */ s16 unkE;
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ u16 unk14;
    /* 0x16 */ u16 unk16;
    /* 0x18 */ u16 unk18;
    /* 0x1A */ u16 unk1A;
    /* 0x1C */ u16 unk1C;
    /* 0x1E */ u16 unk1E;
    /* 0x20 */ u16 unk20;
    /* 0x22 */ u16 unk22;
} func_801A14C4_ent;

typedef struct {
    /* 0x00 */ void *unk0;
    /* 0x04 */ u16 unk4;
    /* 0x06 */ u8 pad6[0x1E];
    /* 0x24 */ u16 unk24;
} func_801A14C4_prim;

extern s32 D_800FA5E8;
extern s32 D_801ECDA8;

void *func_800B3698(s32);
void func_800B36B8(s32);
void func_800C96E4(void *, s16, s32);
void *func_800C9E10(void *, void *, s32, void *);

s32 func_801A14C4(func_801A14C4_ent *arg0) {
    func_801A14C4_prim *prim;
    s32 head;
    u16 frame;
    s16 next;

    prim = func_800B3698(0xB4);
    func_800C96E4((void *)((u8 *)arg0 + 0x14), (s16)arg0->unk1A, -((s32)(arg0->unk22 << 0x10) >> 0x12));
    prim->unk0 = (void *)(s32)*(s32 *)((u8 *)arg0 + 0x10);
    frame = arg0->unkC;
    prim->unk4 = frame;
    prim->unk24 = 0;
    head = D_801ECDA8;
    D_801ECDA8 = (s32)func_800C9E10(prim, (void *)((u8 *)D_800FA5E8 + 0x44), 2, (void *)head);
    func_800B36B8(0xB4);
    next = arg0->unkC + 1;
    arg0->unk14 = (u16)(arg0->unk14 + arg0->unk1C);
    arg0->unk16 = (u16)(arg0->unk16 + arg0->unk1E);
    arg0->unk18 = (u16)(arg0->unk18 + arg0->unk20);
    arg0->unkC = (u16)next;
    return ((next < arg0->unkE) ^ 1) * 2;
}

void func_801A15AC(u8 *arg0, SVECTOR *arg1, s16 arg2) {
    s32 n;
    s32 scale;
    u8 *src;
    s32 value;

    src = arg0 + 8;
    scale = arg2;
    n = *(s32 *)(arg0 + 4);
    do {
        gte_ldv0(src);
        gte_rt();
        gte_stsv(arg1);
        value = rsin(rsin((((D_801ECD7C - arg1->vy) << 10) / D_801ECD7E) - 0x400) >> 2);
        value += 0x1000;
        arg1->vz = (u16)(arg1->vz - ((value * scale) >> 12));
        src += 8;
        arg1 += 1;
    } while (--n);
}

s32 func_801A1698(u8 *arg0) {

    extern void func_800B2FF8(s32, u8 *);
    extern s32 D_801ECDAC;
    s32 ptr = D_801ECDAC + 0x1E88;
    if (*(s16 *)(arg0 + 0xC) == 0) {
        func_800B2FF8(ptr, arg0 + 0xE);
    }
    *(s16 *)(arg0 + 0xC) = *(u16 *)(arg0 + 0xC) + 1;
    return (*(s16 *)(arg0 + 0xE) != 0) * 2;
}

__asm__(".globl func_801A16F4\nfunc_801A16F4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0x24050015\n\t.word 0x00003021\n\t.word 0xAFBF0020\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.word 0x02202021\n\t.word 0x24050016\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x02003821\n\t.word 0x86020000\n\t.word 0x87A30010\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA6020000\n\t.word 0x86020002\n\t.word 0x87A30012\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA6020002\n\t.word 0x86020004\n\t.word 0x87A30014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA6020004\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801A1790\nfunc_801A1790:\n\t.word 0x27BDFF10\n\t.word 0xAFB600E8\n\t.word 0x0080B021\n\t.word 0xAFBF00EC\n\t.word 0xAFB500E4\n\t.word 0xAFB400E0\n\t.word 0xAFB300DC\n\t.word 0xAFB200D8\n\t.word 0xAFB100D4\n\t.word 0xAFB000D0\n\t.word 0x86C3000C\n\t.word 0x24020002\n\t.word 0x14620008\n\t.word 0x24020049\n\t.word 0x3C04801C\n\t.word 0x2484B3C0\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x86C3000C\n\t.word 0x24020049\n\t.L801A17E4:\n\t.word 0x14620005\n\t.word 0x3C04801C\n\t.word 0x2484B614\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A17FC:\n\t.word 0x86C3000C\n\t.word 0x00000000\n\t.word 0x28620004\n\t.word 0x10400003\n\t.word 0x28620095\n\t.word 0x0806860B\n\t.word 0x00031A00\n\t.L801A1818:\n\t.word 0x14400009\n\t.word 0x2A020400\n\t.word 0x24020098\n\t.word 0x00431023\n\t.word 0x00021A00\n\t.L801A182C:\n\t.word 0x0203102A\n\t.word 0x10400007\n\t.word 0x02002021\n\t.word 0x08068613\n\t.word 0x00608021\n\t.L801A1840:\n\t.word 0x10400003\n\t.word 0x02002021\n\t.word 0x24100400\n\t.L801A184C:\n\t.word 0x02002021\n\t.L801A1850:\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.word 0x86C3000C\n\t.word 0x24020007\n\t.word 0x14620020\n\t.word 0x3C10801F\n\t.word 0x8E02CD84\n\t.word 0x00000000\n\t.word 0x8444000E\n\t.word 0x0C00FB59\n\t.word 0x00000000\n\t.word 0x00021900\n\t.word 0x00621823\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00621823\n\t.word 0x00031840\n\t.word 0x8E05CD84\n\t.word 0x00031B03\n\t.word 0x94A2001C\n\t.word 0x84A4000E\n\t.word 0x00431023\n\t.word 0x0C00FB8D\n\t.word 0xA4A2001C\n\t.word 0x00021900\n\t.word 0x00621823\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00621823\n\t.word 0x8E04CD84\n\t.word 0x00031840\n\t.word 0x94820020\n\t.word 0x00031B03\n\t.word 0x00431023\n\t.word 0xA4820020\n\t.L801A18E4:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2455FFF6\n\t.word 0x2EA20010\n\t.word 0x10400179\n\t.word 0x00000000\n\t.word 0x16A0000E\n\t.word 0x26C400B4\n\t.word 0x3C04801A\n\t.word 0x2484718C\n\t.word 0x26C500B4\n\t.word 0x0C068093\n\t.word 0x240600C0\n\t.word 0x3C02801F\n\t.word 0x8C44CD84\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x26C7004C\n\t.word 0x08068662\n\t.word 0x26A2FFFF\n\t.L801A1938:\n\t.word 0x3C02801F\n\t.word 0x3C05801A\n\t.word 0x24A50D38\n\t.word 0x96C3004C\n\t.word 0x8C42CD84\n\t.word 0x27A60018\n\t.word 0xA7A30018\n\t.word 0x94420024\n\t.word 0x3C03801F\n\t.word 0xA7A2001A\n\t.word 0x3C02801F\n\t.word 0x96C70050\n\t.word 0x8C42CDAC\n\t.word 0x2463CC88\n\t.word 0xAFA30024\n\t.word 0x24421808\n\t.word 0xAFA20028\n\t.word 0x0C0681A3\n\t.word 0xA7A7001C\n\t.word 0x26A2FFFF\n\t.L801A1988:\n\t.word 0x2C420007\n\t.word 0x10400032\n\t.word 0x3C10801F\n\t.word 0x8E02CD84\n\t.word 0x00000000\n\t.word 0x8444000E\n\t.word 0x0C00FB59\n\t.word 0x3C1251EB\n\t.word 0x8EC400AC\n\t.word 0x3652851F\n\t.word 0x00920018\n\t.word 0x000427C3\n\t.word 0x00007810\n\t.word 0x000F19C3\n\t.word 0x00641823\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x3C116666\n\t.word 0x36316667\n\t.word 0x00510018\n\t.word 0x8E06CD84\n\t.word 0x00000000\n\t.word 0x84C4000E\n\t.word 0x94C3001C\n\t.word 0x000217C3\n\t.word 0x00007810\n\t.word 0x000F2983\n\t.word 0x00A22823\n\t.word 0x00651821\n\t.word 0x0C00FB8D\n\t.word 0xA4C3001C\n\t.word 0x8EC400AC\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x000427C3\n\t.word 0x00007810\n\t.word 0x000F19C3\n\t.word 0x00641823\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x8E05CD84\n\t.word 0x00000000\n\t.word 0x94A30020\n\t.word 0x000217C3\n\t.word 0x00007810\n\t.word 0x000F2183\n\t.word 0x00822023\n\t.word 0x00641821\n\t.word 0xA4A30020\n\t.L801A1A58:\n\t.word 0x3C02801F\n\t.word 0x8C44CD84\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70050\n\t.word 0x2EA20002\n\t.word 0x1040003C\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x24120008\n\t.word 0x00408821\n\t.word 0x3C02801A\n\t.word 0x245353BC\n\t.L801A1A90:\n\t.word 0x3C04801C\n\t.word 0x2484B828\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A514C4\n\t.word 0x00408021\n\t.word 0x1200002C\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x24060006\n\t.word 0x2402000C\n\t.word 0xA602000E\n\t.word 0x3C02801F\n\t.word 0x8C43CD84\n\t.word 0x24021000\n\t.word 0xAE130010\n\t.word 0xA6020022\n\t.word 0xA602001A\n\t.word 0x9462001C\n\t.word 0x00000000\n\t.word 0xA6020014\n\t.word 0x94620024\n\t.word 0x00000000\n\t.word 0xA6020016\n\t.word 0x94620020\n\t.word 0x02202021\n\t.word 0x0C00FB8D\n\t.word 0xA6020018\n\t.word 0x02202021\n\t.word 0x000210C3\n\t.word 0x0C00FB59\n\t.word 0xA602001C\n\t.word 0x000210C3\n\t.word 0x0C011F3D\n\t.word 0xA6020020\n\t.word 0x30440FFF\n\t.word 0x00041083\n\t.word 0x00821023\n\t.word 0x8603001C\n\t.word 0x24440400\n\t.word 0x00640018\n\t.word 0x00004012\n\t.word 0x86020020\n\t.word 0x00000000\n\t.word 0x00440018\n\t.word 0x00081383\n\t.word 0xA602001C\n\t.word 0x00001812\n\t.word 0x00031383\n\t.word 0xA6020020\n\t.L801A1B5C:\n\t.word 0x2652FFFF\n\t.word 0x1640FFCB\n\t.word 0x26310200\n\t.L801A1B68:\n\t.word 0x16A00030\n\t.word 0x00152580\n\t.word 0x2411000C\n\t.word 0x3C02801A\n\t.word 0x245253BC\n\t.word 0x3C04801C\n\t.L801A1B80:\n\t.word 0x2484B838\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A512AC\n\t.word 0x00408021\n\t.word 0x12000020\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x24060004\n\t.word 0x8BA20053\n\t.word 0x9BA20050\n\t.word 0x8BA30057\n\t.word 0x9BA30054\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x96030010\n\t.word 0x304201FF\n\t.word 0x2463FF00\n\t.word 0x00621821\n\t.word 0x0C011F3D\n\t.word 0xA6030010\n\t.word 0x96030014\n\t.word 0x304201FF\n\t.word 0x2463FF00\n\t.word 0x00621821\n\t.word 0x0C011F3D\n\t.word 0xA6030014\n\t.word 0x304207FF\n\t.word 0x24421000\n\t.word 0xA6020016\n\t.word 0x2402000C\n\t.word 0xAE120018\n\t.word 0xA602000E\n\t.L801A1C18:\n\t.word 0x2631FFFF\n\t.word 0x1620FFD8\n\t.word 0x3C04801C\n\t.word 0x12A00066\n\t.word 0x00152580\n\t.L801A1C2C:\n\t.word 0x97A20050\n\t.word 0x96C3004C\n\t.word 0x00042403\n\t.word 0x00431023\n\t.word 0xA7A20058\n\t.word 0x97A20052\n\t.word 0x96C3004E\n\t.word 0x27B40030\n\t.word 0x00431023\n\t.word 0xA7A2005A\n\t.word 0x97A20054\n\t.word 0x96C30050\n\t.word 0x02802821\n\t.word 0x00431023\n\t.word 0x0C06848E\n\t.word 0xA7A2005C\n\t.word 0x0C0101A9\n\t.word 0x02802021\n\t.word 0x02802021\n\t.word 0xAFA0004C\n\t.word 0xAFA00048\n\t.word 0x0C0101CD\n\t.word 0xAFA00044\n\t.word 0x87A20058\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x00001812\n\t.word 0x87A2005C\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00682021\n\t.word 0x87A3005C\n\t.word 0x00000000\n\t.word 0x18600002\n\t.word 0x3C10801A\n\t.word 0x00021023\n\t.L801A1CC4:\n\t.word 0x26105694\n\t.word 0x02002021\n\t.word 0x3C12801F\n\t.word 0x00023400\n\t.word 0x8E45CDAC\n\t.word 0x00063403\n\t.word 0x0C06856B\n\t.word 0x24A51808\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x3C11801F\n\t.word 0x8E23CD84\n\t.word 0x02802821\n\t.word 0x8464000E\n\t.word 0x0C06848E\n\t.word 0x00409821\n\t.word 0x3C04800F\n\t.word 0x97A2005A\n\t.word 0x8E23CD84\n\t.word 0x00021023\n\t.word 0x00021080\n\t.word 0xA7A20038\n\t.word 0x86C2004C\n\t.word 0x248402C8\n\t.word 0xAFA20044\n\t.word 0x84620024\n\t.word 0x02802821\n\t.word 0xAFA20048\n\t.word 0x86C20050\n\t.word 0x02803021\n\t.word 0x0C00FF09\n\t.word 0xAFA2004C\n\t.word 0x0C0101A9\n\t.word 0x02802021\n\t.word 0x0C0101CD\n\t.word 0x02802021\n\t.word 0x8E42CDAC\n\t.word 0xAE700000\n\t.word 0x24421808\n\t.word 0xAE620004\n\t.word 0x2EA20007\n\t.word 0x14400009\n\t.word 0x24022033\n\t.word 0x26A2FFF9\n\t.word 0x00021300\n\t.word 0x000210C2\n\t.word 0xAE62000C\n\t.word 0x240220F3\n\t.word 0xA260000A\n\t.word 0xA2600009\n\t.word 0xA2600008\n\t.L801A1D90:\n\t.word 0xAE62001C\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C10801F\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07CDA8\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02CDA8\n\t.L801A1DC0:\n\t.word 0x26A2FFFE\n\t.word 0x2C420006\n\t.word 0x10400044\n\t.word 0x3C04801C\n\t.word 0x24110002\n\t.L801A1DD4:\n\t.word 0x2484B818\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51360\n\t.word 0x00408021\n\t.word 0x12000039\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x24060009\n\t.word 0x8BA2005B\n\t.word 0x9BA20058\n\t.word 0x8BA3005F\n\t.word 0x9BA3005C\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3042001F\n\t.word 0x24420020\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA6020018\n\t.L801A1E50:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3042001F\n\t.word 0x24420020\n\t.word 0x0C011F3D\n\t.word 0xA602001C\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9602001C\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA602001C\n\t.L801A1E84:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0xA6020020\n\t.word 0x0C011F3D\n\t.word 0xA6020022\n\t.word 0x0C011F3D\n\t.word 0xA6020024\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0x0C011F3D\n\t.word 0xA6020028\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0x0C011F3D\n\t.word 0xA602002A\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0xA602002C\n\t.L801A1ED0:\n\t.word 0x2631FFFF\n\t.word 0x1620FFBF\n\t.word 0x3C04801C\n\t.L801A1EDC:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2455FFEF\n\t.word 0x2EA20024\n\t.word 0x10400054\n\t.word 0x00000000\n\t.word 0x16A0000C\n\t.word 0x3C02801F\n\t.word 0x3C04801A\n\t.word 0x24847D8C\n\t.word 0x26C50174\n\t.word 0x0C068093\n\t.word 0x24060110\n\t.word 0x3C04801B\n\t.word 0x2484A520\n\t.word 0x26C50284\n\t.word 0x0C068093\n\t.word 0x24060338\n\t.word 0x3C02801F\n\t.L801A1F28:\n\t.word 0x8C44CD84\n\t.word 0x0C0685BD\n\t.word 0x27A50030\n\t.word 0x2EA20016\n\t.word 0x14400003\n\t.word 0x2402FC00\n\t.word 0x080687D3\n\t.word 0xA7A20036\n\t.L801A1F48:\n\t.word 0xA7A00036\n\t.L801A1F4C:\n\t.word 0x26C40174\n\t.word 0x3C02801A\n\t.word 0x24520D38\n\t.word 0x02402821\n\t.word 0x27B00030\n\t.word 0x02003021\n\t.word 0x3C02801F\n\t.word 0x3C11801F\n\t.word 0x8E23CDAC\n\t.word 0x2442CC90\n\t.word 0xAFA2003C\n\t.word 0x24631808\n\t.word 0x0C0681A3\n\t.word 0xAFA30040\n\t.word 0x2EA20005\n\t.word 0x1440002D\n\t.word 0x26C40284\n\t.word 0x02402821\n\t.word 0x02003021\n\t.word 0x3C02801F\n\t.word 0x8E23CDAC\n\t.word 0x2442CCA8\n\t.word 0xAFA2003C\n\t.word 0x24631808\n\t.word 0x0C0681A3\n\t.word 0xAFA30040\n\t.word 0x2EA20008\n\t.word 0x1440000D\n\t.word 0x24020015\n\t.word 0x24040032\n\t.word 0x24050050\n\t.word 0x00A03021\n\t.word 0x26A7FFF8\n\t.word 0x3C10801F\n\t.word 0x8E03CDA8\n\t.word 0x24020003\n\t.word 0xAFA20010\n\t.word 0x0C06844C\n\t.word 0xAFA30014\n\t.word 0xAE02CDA8\n\t.word 0x24020015\n\t.L801A1FF0:\n\t.word 0x16A20007\n\t.word 0x2EA20019\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00A03021\n\t.word 0x0C031B4F\n\t.word 0x24070060\n\t.word 0x2EA20019\n\t.L801A2010:\n\t.word 0x1440000B\n\t.word 0x24040028\n\t.word 0x2405003C\n\t.word 0x00A03021\n\t.word 0x26A7FFE7\n\t.word 0x3C10801F\n\t.word 0x8E03CDA8\n\t.word 0x24020005\n\t.word 0xAFA20010\n\t.word 0x0C06844C\n\t.word 0xAFA30014\n\t.word 0xAE02CDA8\n\t.L801A2040:\n\t.word 0x86C3000C\n\t.word 0x24020022\n\t.word 0x14620005\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00A03021\n\t.word 0x0C031B4F\n\t.word 0x24070060\n\t.L801A2060:\n\t.word 0x86D1000C\n\t.word 0x00000000\n\t.word 0x2635FFD0\n\t.word 0x2EA20032\n\t.word 0x10400047\n\t.word 0x00000000\n\t.word 0x16A00011\n\t.word 0x24050015\n\t.word 0x3C04801B\n\t.word 0x2484B178\n\t.word 0x26C505BC\n\t.word 0x0C068093\n\t.word 0x24060350\n\t.word 0x27A40058\n\t.word 0x3C02801F\n\t.word 0x8C43CD84\n\t.word 0x2402012C\n\t.word 0xA7A20058\n\t.word 0x9462000E\n\t.word 0x26C5006C\n\t.word 0xA7A0005C\n\t.word 0x0C01049D\n\t.word 0xA7A2005A\n\t.word 0x24050015\n\t.L801A20C0:\n\t.word 0x00003021\n\t.word 0x3C02801F\n\t.word 0x8C44CD84\n\t.word 0x0C02CE58\n\t.word 0x26C70054\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26C5006C\n\t.word 0x27B00078\n\t.word 0x86C20054\n\t.word 0x86C30056\n\t.word 0x86C70058\n\t.word 0x02003021\n\t.word 0xAEC20080\n\t.word 0xAEC30084\n\t.word 0x0C00FF09\n\t.word 0xAEC70088\n\t.word 0x26C405BC\n\t.word 0x3C05801A\n\t.word 0x24A50D38\n\t.word 0x27A60060\n\t.word 0x3C02801F\n\t.word 0x3C03801F\n\t.word 0x8C63CDAC\n\t.word 0x2442CCD8\n\t.word 0xAFB00068\n\t.word 0xAFA2006C\n\t.word 0x24631808\n\t.word 0x0C0681A3\n\t.word 0xAFA30070\n\t.word 0x2EA20004\n\t.word 0x1440000C\n\t.word 0x24020004\n\t.word 0x24040050\n\t.word 0x2405003C\n\t.word 0x2406001E\n\t.word 0x2627FFCC\n\t.word 0x3C10801F\n\t.word 0x8E03CDA8\n\t.word 0xAFA20010\n\t.word 0x0C06844C\n\t.word 0xAFA30014\n\t.word 0xAE02CDA8\n\t.word 0x24020004\n\t.L801A2170:\n\t.word 0x16A20007\n\t.word 0x00000000\n\t.word 0x8EC300B0\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420008\n\t.word 0xA4620000\n\t.L801A2190:\n\t.word 0x86C3000C\n\t.word 0x24020043\n\t.word 0x14620005\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x24060006\n\t.word 0x0C031B4F\n\t.word 0x240700FF\n\t.L801A21B0:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2455FFBB\n\t.word 0x2EA20041\n\t.word 0x10400235\n\t.word 0x24020026\n\t.word 0x16A2004F\n\t.word 0x24020027\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x3C0600FF\n\t.word 0x3C08801F\n\t.word 0x34C6FFFF\n\t.word 0x3C0BE100\n\t.word 0x240A0001\n\t.word 0x8D04CDA8\n\t.word 0x3C098010\n\t.word 0x24820018\n\t.word 0xAD02CDA8\n\t.word 0x24020080\n\t.word 0xA0820006\n\t.word 0xA0820005\n\t.word 0xA0820004\n\t.word 0x8D0CCDA8\n\t.word 0x24020140\n\t.word 0xA4820014\n\t.word 0xA482000C\n\t.word 0x240200D8\n\t.word 0xA4800008\n\t.word 0xA4800010\n\t.word 0xA480000E\n\t.word 0xA480000A\n\t.word 0xA4820016\n\t.word 0xA4820012\n\t.word 0x25820008\n\t.word 0xAD02CDA8\n\t.word 0xA18A0003\n\t.word 0x8D25A5E8\n\t.word 0x3C07FF00\n\t.word 0xAD830004\n\t.word 0x8D830000\n\t.word 0x8CA20020\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8CA20020\n\t.word 0x01861824\n\t.word 0x00471024\n\t.word 0x00431025\n\t.word 0xACA20020\n\t.word 0x24020005\n\t.word 0xA0820003\n\t.word 0x2402002A\n\t.word 0xA0820007\n\t.word 0x8D0CCDA8\n\t.word 0x8D25A5E8\n\t.word 0x8C830000\n\t.word 0x8CA20020\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x25830008\n\t.word 0x8CA20020\n\t.word 0x00862024\n\t.word 0xAD03CDA8\n\t.word 0x00471024\n\t.word 0x00441025\n\t.word 0xACA20020\n\t.word 0xA18A0003\n\t.word 0x8D24A5E8\n\t.word 0x8D830000\n\t.word 0x356B0240\n\t.word 0xAD8B0004\n\t.word 0x8C820020\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8C820020\n\t.word 0x01863024\n\t.word 0x00471024\n\t.word 0x00461025\n\t.word 0x080688C9\n\t.word 0xAC820020\n\t.L801A2308:\n\t.word 0x16A20007\n\t.word 0x2EA20010\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00A03021\n\t.word 0x0C031B4F\n\t.word 0x240700C0\n\t.L801A2324:\n\t.word 0x2EA20010\n\t.L801A2328:\n\t.word 0x1440000D\n\t.word 0x2EA20020\n\t.word 0x24040028\n\t.word 0x24050037\n\t.word 0x24060032\n\t.word 0x26A7FFF0\n\t.word 0x3C10801F\n\t.word 0x8E03CDA8\n\t.word 0x24020003\n\t.word 0xAFA20010\n\t.word 0x0C06844C\n\t.word 0xAFA30014\n\t.word 0xAE02CDA8\n\t.word 0x2EA20020\n\t.L801A2360:\n\t.word 0x1440000B\n\t.word 0x24040028\n\t.word 0x24050037\n\t.word 0x24060032\n\t.word 0x26A7FFE0\n\t.word 0x3C10801F\n\t.word 0x8E03CDA8\n\t.word 0x24020003\n\t.word 0xAFA20010\n\t.word 0x0C06844C\n\t.word 0xAFA30014\n\t.word 0xAE02CDA8\n\t.L801A2390:\n\t.word 0x16A00065\n\t.word 0x3C02800F\n\t.word 0x3C04801B\n\t.word 0x24841760\n\t.word 0x26C5090C\n\t.word 0x0C068093\n\t.word 0x2406010C\n\t.word 0x3C04801B\n\t.word 0x248443F0\n\t.word 0x26C50A18\n\t.word 0x0C068093\n\t.word 0x24060380\n\t.word 0x3C04801C\n\t.word 0x24848A94\n\t.word 0x26C50D98\n\t.word 0x0C068093\n\t.word 0x240600E0\n\t.word 0x3C04801C\n\t.word 0x24849B2C\n\t.word 0x26C50E78\n\t.word 0x0C068093\n\t.word 0x240600D0\n\t.word 0x3C10801F\n\t.word 0x8E06CD84\n\t.word 0x00000000\n\t.word 0x84C3000E\n\t.word 0x00000000\n\t.word 0x28620801\n\t.word 0x14400003\n\t.word 0x00031043\n\t.word 0x2463F000\n\t.word 0x00031043\n\t.L801A2410:\n\t.word 0x00022400\n\t.word 0x00042403\n\t.word 0x26C5008C\n\t.word 0x0C06848E\n\t.word 0xA4C2000E\n\t.word 0x8EC400B0\n\t.word 0x0C031B7B\n\t.word 0x26C5005C\n\t.word 0x8E02CD84\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x8AC4005F\n\t.word 0x9AC4005C\n\t.word 0x8AC50063\n\t.word 0x9AC50060\n\t.word 0xA844001F\n\t.word 0xB844001C\n\t.word 0xA8450023\n\t.word 0xB8450020\n\t.word 0x8464000E\n\t.word 0x0C00FB59\n\t.word 0x00000000\n\t.word 0x8EC300B0\n\t.word 0x00000000\n\t.word 0x84630026\n\t.word 0x00000000\n\t.word 0x24631388\n\t.word 0x00430018\n\t.word 0x8E05CD84\n\t.word 0x00000000\n\t.word 0x84A4000E\n\t.word 0x94A2001C\n\t.word 0x00007812\n\t.word 0x000F1B83\n\t.word 0x00431023\n\t.word 0x0C00FB8D\n\t.word 0xA4A2001C\n\t.word 0x8EC300B0\n\t.word 0x00000000\n\t.word 0x84630026\n\t.word 0x00000000\n\t.word 0x24631388\n\t.word 0x00430018\n\t.word 0x8E05CD84\n\t.word 0x00000000\n\t.word 0x84A4000E\n\t.word 0xA4A0001E\n\t.word 0x94A20020\n\t.word 0x00007812\n\t.word 0x000F1B83\n\t.word 0x00431023\n\t.word 0x0C00FB59\n\t.word 0xA4A20020\n\t.word 0x8E04CD84\n\t.word 0x00000000\n\t.word 0x9483001C\n\t.word 0x00021083\n\t.word 0x00621823\n\t.word 0xA6C30064\n\t.word 0x8484000E\n\t.word 0x0C00FB8D\n\t.word 0x00000000\n\t.word 0x8E03CD84\n\t.word 0x00000000\n\t.word 0x94630020\n\t.word 0x00021083\n\t.word 0xA6C00066\n\t.word 0x00621823\n\t.word 0xA6C30068\n\t.word 0x3C02800F\n\t.L801A2528:\n\t.word 0x245302C8\n\t.word 0x02602021\n\t.word 0x26C5008C\n\t.word 0x27B100B0\n\t.word 0x86C20064\n\t.word 0x86C30066\n\t.word 0x86C70068\n\t.word 0x02203021\n\t.word 0xAEC200A0\n\t.word 0xAEC300A4\n\t.word 0x0C00FF09\n\t.word 0xAEC700A8\n\t.word 0x26C40D98\n\t.word 0x3C02801A\n\t.word 0x24520D38\n\t.word 0x02402821\n\t.word 0x27B00098\n\t.word 0x02003021\n\t.word 0x3C02801F\n\t.word 0x3C14801F\n\t.word 0x8E83CDAC\n\t.word 0x2442CD04\n\t.word 0xAFB100A0\n\t.word 0xAFA200A4\n\t.word 0x24631808\n\t.word 0x0C0681A3\n\t.word 0xAFA300A8\n\t.word 0x2EA20029\n\t.word 0x14400006\n\t.word 0x24021000\n\t.word 0x26C40E78\n\t.word 0x02402821\n\t.word 0x0C0681A3\n\t.word 0x02003021\n\t.word 0x24021000\n\t.L801A25B4:\n\t.word 0x3C0F800F\n\t.word 0x25EF02C8\n\t.word 0xA7A200B8\n\t.word 0xA7A200B0\n\t.word 0xA7A000BE\n\t.word 0xA7A000BC\n\t.word 0xA7A000BA\n\t.word 0xA7A000B6\n\t.word 0xA7A000B4\n\t.word 0xA7A000B2\n\t.word 0x8DEC0000\n\t.word 0x8DED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8DEC0008\n\t.word 0x8DED000C\n\t.word 0x8DEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x26C2005C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A200C4\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x26C40A18\n\t.word 0x02402821\n\t.word 0x8FA200C4\n\t.word 0x8E630014\n\t.word 0x02003021\n\t.word 0xAFB100A0\n\t.word 0x00431021\n\t.word 0xAFA200C4\n\t.word 0x8FA200C8\n\t.word 0x8E670018\n\t.word 0x8FA300CC\n\t.word 0x8E68001C\n\t.word 0x00471021\n\t.word 0x00681821\n\t.word 0xAFA200C8\n\t.word 0x3C02801F\n\t.word 0xAFA300CC\n\t.word 0x96C700AC\n\t.word 0x8E83CDAC\n\t.word 0x2442CD0C\n\t.word 0xAFA200A4\n\t.word 0x24631808\n\t.word 0x24E700C8\n\t.word 0xAFA300A8\n\t.word 0x0C0681A3\n\t.word 0xA7A7009E\n\t.word 0x24020002\n\t.word 0x16A20062\n\t.word 0x2EA20026\n\t.word 0x24140010\n\t.word 0x3C04801C\n\t.L801A26A8:\n\t.word 0x2484B818\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51360\n\t.word 0x00409821\n\t.word 0x12600055\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00408021\n\t.word 0x0C011F3D\n\t.word 0x00409021\n\t.word 0x0C011F3D\n\t.word 0x00408821\n\t.word 0x02128023\n\t.word 0x02118021\n\t.word 0x02028023\n\t.word 0x00108043\n\t.word 0x02008821\n\t.word 0x2664000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x24060009\n\t.word 0x06010002\n\t.word 0x3C02801F\n\t.word 0x00108023\n\t.L801A2714:\n\t.word 0x8C42CD84\n\t.word 0x34039C40\n\t.word 0x8442000E\n\t.word 0x00708023\n\t.word 0x02228821\n\t.word 0x0C00FB59\n\t.word 0x02202021\n\t.word 0x02202021\n\t.word 0x00021023\n\t.word 0xA6620018\n\t.word 0x0C00FB8D\n\t.word 0xA6620010\n\t.word 0x86630018\n\t.word 0x00000000\n\t.word 0x00700018\n\t.word 0x00021023\n\t.word 0xA662001C\n\t.word 0xA6620014\n\t.word 0x96C20064\n\t.word 0x96630010\n\t.word 0x8664001C\n\t.word 0x00031C00\n\t.word 0x00002812\n\t.word 0x00031D03\n\t.word 0x00431021\n\t.word 0x00900018\n\t.word 0xA6620010\n\t.word 0x96620014\n\t.word 0x96C30068\n\t.word 0xA6600012\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x00621821\n\t.word 0xA6630014\n\t.word 0x00051503\n\t.word 0xA6620018\n\t.word 0x00004012\n\t.word 0x00081503\n\t.word 0x0C011F3D\n\t.word 0xA662001C\n\t.word 0x00101883\n\t.word 0x00430018\n\t.word 0x00001812\n\t.word 0x00031023\n\t.word 0x00021503\n\t.word 0x0C011F3D\n\t.word 0xA662001A\n\t.word 0x0C011F3D\n\t.word 0xA6620020\n\t.word 0x0C011F3D\n\t.word 0xA6620022\n\t.word 0x0C011F3D\n\t.word 0xA6620024\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0x0C011F3D\n\t.word 0xA6620028\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0x0C011F3D\n\t.word 0xA662002A\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0xA662002C\n\t.L801A2814:\n\t.word 0x2694FFFF\n\t.word 0x1680FFA3\n\t.word 0x3C04801C\n\t.word 0x2EA20026\n\t.L801A2824:\n\t.word 0x1440001E\n\t.word 0x26A2FFD7\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26C5008C\n\t.word 0x27B000B0\n\t.word 0x86C2005C\n\t.word 0x86C3005E\n\t.word 0x86C70060\n\t.word 0x02003021\n\t.word 0xAEC200A0\n\t.word 0xAEC300A4\n\t.word 0x0C00FF09\n\t.word 0xAEC700A8\n\t.word 0x26C4090C\n\t.word 0x3C05801A\n\t.word 0x24A50D38\n\t.word 0x27A60098\n\t.word 0x3C02801F\n\t.word 0xAFB000A0\n\t.word 0x96C300AC\n\t.word 0x2442CD4C\n\t.word 0xAFA200A4\n\t.word 0x3C02801F\n\t.word 0x8C42CDAC\n\t.word 0x246300C8\n\t.word 0x24421808\n\t.word 0xA7A3009E\n\t.word 0x0C0681A3\n\t.word 0xAFA200A8\n\t.word 0x26A2FFD7\n\t.L801A28A0:\n\t.word 0x2C420004\n\t.word 0x10400063\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x24110003\n\t.word 0x0C011F3D\n\t.word 0xA7A20048\n\t.word 0x0C011F3D\n\t.word 0xA7A2004A\n\t.word 0x27A40048\n\t.word 0x27B000B0\n\t.word 0x02002821\n\t.word 0x0C0103F9\n\t.word 0xA7A2004C\n\t.word 0x02002021\n\t.word 0xAFA000CC\n\t.word 0xAFA000C8\n\t.word 0x0C0101A9\n\t.word 0xAFA000C4\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C02801A\n\t.word 0x24535500\n\t.word 0x3C02801F\n\t.word 0x2452CD5C\n\t.word 0x3C04801C\n\t.L801A2908:\n\t.word 0x2484B828\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A514C4\n\t.word 0x00408021\n\t.word 0x12000041\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x24060006\n\t.word 0x2402000F\n\t.word 0xA602000E\n\t.word 0x001110C0\n\t.word 0x00521021\n\t.word 0xAE130010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26020014\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x8A020017\n\t.word 0x9A020014\n\t.word 0x8A03001B\n\t.word 0x9A030018\n\t.word 0xAA02001F\n\t.word 0xBA02001C\n\t.word 0xAA030023\n\t.word 0xBA030020\n\t.word 0x96030014\n\t.word 0x96C2005C\n\t.word 0x96040016\n\t.word 0x9605001C\n\t.word 0x00031C00\n\t.word 0x00031CC3\n\t.word 0x00431021\n\t.word 0x00042400\n\t.word 0x000424C3\n\t.word 0x00052C00\n\t.word 0xA6020014\n\t.word 0x96C2005E\n\t.word 0x9603001E\n\t.word 0x00441021\n\t.word 0x00031C00\n\t.word 0xA6020016\n\t.word 0x96C40060\n\t.word 0x96020020\n\t.word 0x00031DC3\n\t.word 0xA603001E\n\t.word 0x96030018\n\t.word 0x00052DC3\n\t.word 0xA605001C\n\t.word 0x00021400\n\t.word 0x000215C3\n\t.word 0xA6020020\n\t.word 0x24021000\n\t.word 0x00031C00\n\t.word 0x00031CC3\n\t.word 0x00832021\n\t.word 0xA602001A\n\t.word 0xA6040018\n\t.word 0x96C200AC\n\t.word 0x00000000\n\t.word 0x24421000\n\t.word 0xA6020022\n\t.L801A2A24:\n\t.word 0x2631FFFF\n\t.word 0x2402FFFF\n\t.word 0x1622FFB6\n\t.word 0x3C04801C\n\t.L801A2A34:\n\t.word 0x8EC300B0\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x28420C00\n\t.word 0x14400002\n\t.word 0x24020032\n\t.word 0x2402002D\n\t.L801A2A54:\n\t.word 0x16A20010\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFF7\n\t.word 0xA4620000\n\t.word 0x3C03801F\n\t.word 0x86C4000E\n\t.word 0x8C63CD80\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A2A98:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2455FFD3\n\t.word 0x2EA20005\n\t.word 0x10400054\n\t.word 0x00000000\n\t.word 0x16A00038\n\t.word 0x3C11801F\n\t.word 0x8EC400B0\n\t.word 0x0C031B7B\n\t.word 0x26C50044\n\t.word 0x3C10801F\n\t.word 0x8E02CD84\n\t.word 0x00000000\n\t.word 0x8444000E\n\t.word 0x0C00FB59\n\t.word 0x3C112AAA\n\t.word 0x8EC300B0\n\t.word 0x00000000\n\t.word 0x84630026\n\t.word 0x00000000\n\t.word 0x24631388\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x3631AAAB\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x000217C3\n\t.word 0x00007810\n\t.word 0x000F1AC3\n\t.word 0x00621823\n\t.word 0x96C20044\n\t.word 0x8E04CD84\n\t.word 0x00431021\n\t.word 0xA6C20044\n\t.word 0x8484000E\n\t.word 0x0C00FB8D\n\t.word 0x00000000\n\t.word 0x8EC300B0\n\t.word 0x00000000\n\t.word 0x84630026\n\t.word 0x00000000\n\t.word 0x24631388\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x000217C3\n\t.word 0x00007810\n\t.word 0x000F1AC3\n\t.word 0x00621823\n\t.word 0x96C20048\n\t.word 0x8EC400B0\n\t.word 0x00431021\n\t.word 0xA6C20048\n\t.word 0x84820026\n\t.word 0x96C30046\n\t.word 0x24422710\n\t.word 0x00021143\n\t.word 0x00621823\n\t.word 0xA6C30046\n\t.word 0x3C11801F\n\t.L801A2B94:\n\t.word 0x24100004\n\t.word 0x8E22CD84\n\t.word 0x02158023\n\t.word 0x8444000E\n\t.word 0x0C00FB59\n\t.word 0x001082C0\n\t.word 0x00500018\n\t.word 0x8E25CD84\n\t.word 0x96C20044\n\t.word 0x84A4000E\n\t.word 0x00007812\n\t.word 0x000F1B03\n\t.word 0x00431021\n\t.word 0x0C00FB8D\n\t.word 0xA4A2001C\n\t.word 0x00500018\n\t.word 0x96C20048\n\t.word 0x8E24CD84\n\t.word 0x00007812\n\t.word 0x000F1B03\n\t.word 0x00431021\n\t.word 0xA4820020\n\t.word 0x96C20046\n\t.word 0x00000000\n\t.word 0x00501023\n\t.word 0xA482001E\n\t.L801A2BFC:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2455FF77\n\t.word 0x2EA20007\n\t.word 0x10400028\n\t.word 0x2EA20004\n\t.word 0x10400003\n\t.word 0x00151300\n\t.word 0x08068B0A\n\t.word 0x00029882\n\t.L801A2C24:\n\t.word 0x24131000\n\t.L801A2C28:\n\t.word 0x26C40030\n\t.word 0x3C11801C\n\t.word 0x2631B814\n\t.word 0x02202821\n\t.word 0x24101000\n\t.word 0x02138023\n\t.word 0x02003021\n\t.word 0x3C12801F\n\t.word 0x8E42CD84\n\t.word 0x02603821\n\t.word 0x24420028\n\t.word 0x0C00FE7D\n\t.word 0xAFA20010\n\t.word 0x26C40034\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x8E42CD84\n\t.word 0x02603821\n\t.word 0x2442002C\n\t.word 0x0C00FE7D\n\t.word 0xAFA20010\n\t.word 0x8E44CD84\n\t.word 0x00000000\n\t.word 0x94820000\n\t.word 0x24030002\n\t.word 0xA083002B\n\t.word 0x8E43CD84\n\t.word 0x34420800\n\t.word 0xA4820000\n\t.word 0x24020032\n\t.word 0xA062002F\n\t.word 0x8E42CD84\n\t.word 0x00000000\n\t.word 0xA0400007\n\t.L801A2CB0:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2455FF6F\n\t.word 0x2EA20007\n\t.word 0x10400028\n\t.word 0x00151B00\n\t.word 0x3C02AAAA\n\t.word 0x3442AAAB\n\t.word 0x00620019\n\t.word 0x3C12801C\n\t.word 0x2652B814\n\t.word 0x02402021\n\t.word 0x3C13801F\n\t.word 0x26C50030\n\t.word 0x8E62CD84\n\t.word 0x24101000\n\t.word 0x24420028\n\t.word 0xAFA20010\n\t.word 0x00007810\n\t.word 0x000F8882\n\t.word 0x02118023\n\t.word 0x02003021\n\t.word 0x0C00FE7D\n\t.word 0x02203821\n\t.word 0x02402021\n\t.word 0x26C50034\n\t.word 0x02003021\n\t.word 0x8E62CD84\n\t.word 0x02203821\n\t.word 0x2442002C\n\t.word 0x0C00FE7D\n\t.word 0xAFA20010\n\t.word 0x8E64CD84\n\t.word 0x00000000\n\t.word 0x94820000\n\t.word 0x24030002\n\t.word 0xA083002B\n\t.word 0x8E63CD84\n\t.word 0x34420800\n\t.word 0xA4820000\n\t.word 0x24020032\n\t.word 0xA062002F\n\t.word 0x8E62CD84\n\t.word 0x00000000\n\t.word 0xA0400007\n\t.L801A2D64:\n\t.word 0x86C3000C\n\t.word 0x2402008F\n\t.word 0x14620006\n\t.word 0x3C02801F\n\t.word 0x8C43CD84\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x08068B93\n\t.word 0x3442000C\n\t.L801A2D88:\n\t.word 0x24020091\n\t.word 0x14620012\n\t.word 0x24020098\n\t.word 0x3C02801F\n\t.word 0x8C43CD84\n\t.word 0x00000000\n\t.word 0x00602021\n\t.word 0x8AC2003F\n\t.word 0x9AC2003C\n\t.word 0x8AC50043\n\t.word 0x9AC50040\n\t.word 0xA862001F\n\t.word 0xB862001C\n\t.word 0xA8650023\n\t.word 0xB8650020\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x3042FFF3\n\t.word 0x08068B94\n\t.word 0xA4820000\n\t.L801A2DD8:\n\t.word 0x1462001D\n\t.word 0x3C03801F\n\t.word 0x8C62CD84\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x8AC50033\n\t.word 0x9AC50030\n\t.word 0x00000000\n\t.word 0xA845002B\n\t.word 0xB8450028\n\t.word 0xA080002B\n\t.word 0x8C62CD84\n\t.word 0x8AC40037\n\t.word 0x9AC40034\n\t.word 0x00000000\n\t.word 0xA844002F\n\t.word 0xB844002C\n\t.word 0x8C64CD84\n\t.word 0x24020032\n\t.word 0xA082002F\n\t.word 0x8C64CD84\n\t.word 0x92C20037\n\t.word 0x00000000\n\t.word 0xA0820007\n\t.word 0x8C63CD84\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042F7FF\n\t.L801A2E4C:\n\t.word 0xA4620000\n\t.L801A2E50:\n\t.word 0x86C3000C\n\t.word 0x24020089\n\t.word 0x1462000A\n\t.word 0x3C04801C\n\t.word 0x2484B818\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51698\n\t.word 0x10400004\n\t.word 0x2444000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x24060009\n\t.L801A2E84:\n\t.word 0x86C2000C\n\t.word 0x96C3000C\n\t.word 0x28420098\n\t.word 0x10400004\n\t.word 0x24620001\n\t.word 0xA6C2000C\n\t.word 0x08068BB0\n\t.word 0x00001021\n\t.L801A2EA4:\n\t.word 0x3C02801F\n\t.word 0x8C44CD84\n\t.word 0x00000000\n\t.word 0x94830000\n\t.word 0x24020002\n\t.word 0x3063EFFF\n\t.word 0xA4830000\n\t.L801A2EC0:\n\t.word 0x8FBF00EC\n\t.word 0x8FB600E8\n\t.word 0x8FB500E4\n\t.word 0x8FB400E0\n\t.word 0x8FB300DC\n\t.word 0x8FB200D8\n\t.word 0x8FB100D4\n\t.word 0x8FB000D0\n\t.word 0x27BD00F0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x175C */

__asm__(".globl func_801A2EEC\nfunc_801A2EEC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801F\n\t.word 0x8C42CDAC\n\t.word 0x3C03801F\n\t.word 0xAE400010\n\t.word 0x08068BD3\n\t.word 0x24421E88\n\t.L801A2F2C:\n\t.word 0x3C040001\n\t.word 0x34841E88\n\t.word 0x24020001\n\t.word 0xAE420010\n\t.word 0x3C02801F\n\t.word 0x8C42CDAC\n\t.word 0x3C03801F\n\t.word 0x00441021\n\t.L801A2F4C:\n\t.word 0xAC62CDA8\n\t.word 0x8643000C\n\t.word 0x24020001\n\t.word 0x1462008F\n\t.word 0x3C04801C\n\t.word 0x9242000F\n\t.word 0x00000000\n\t.word 0x1440001F\n\t.word 0x3C13801F\n\t.word 0x3C04801C\n\t.word 0x2484B848\n\t.word 0x24060F48\n\t.word 0x3C10801F\n\t.word 0xA243000F\n\t.word 0x8E05CDAC\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x3C04801C\n\t.word 0x2484B838\n\t.word 0x2406001C\n\t.word 0x8E05CDAC\n\t.word 0x24070020\n\t.word 0x0C02CA80\n\t.word 0x24A51488\n\t.word 0x3C04801C\n\t.word 0x2484B828\n\t.word 0x24060024\n\t.word 0x8E05CDAC\n\t.word 0x24070010\n\t.word 0x0C02CA80\n\t.word 0x24A51248\n\t.word 0x3C04801C\n\t.word 0x2484B818\n\t.word 0x24060030\n\t.word 0x8E05CDAC\n\t.word 0x24070010\n\t.word 0x0C02CA80\n\t.word 0x24A50F48\n\t.word 0x3C13801F\n\t.L801A2FE8:\n\t.word 0x8E62CD80\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x9243000E\n\t.word 0x90420011\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x14400064\n\t.word 0x3C04801C\n\t.word 0x2484B848\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51790\n\t.word 0x00408021\n\t.word 0x1200005C\n\t.word 0x00002821\n\t.word 0x2604000C\n\t.word 0x0C068008\n\t.word 0x240603CF\n\t.word 0x3C11801F\n\t.word 0x8E24CD84\n\t.word 0x00000000\n\t.word 0x94820000\n\t.word 0x8E63CD80\n\t.word 0x34421000\n\t.word 0xA4820000\n\t.word 0x9242000E\n\t.word 0x26050010\n\t.word 0xA602000E\n\t.word 0x9246000E\n\t.word 0x8C630004\n\t.word 0x00061080\n\t.word 0x00461021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420008\n\t.word 0x3C06801A\n\t.word 0x90430000\n\t.word 0x24C63384\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0x0C02CED5\n\t.word 0xAE0200B0\n\t.word 0x8E24CD84\n\t.word 0x0C030AAC\n\t.word 0x24050001\n\t.word 0x8E22CD84\n\t.word 0x8E0300B0\n\t.word 0x8446001C\n\t.word 0x8464001C\n\t.word 0x84420020\n\t.word 0x84650020\n\t.word 0x00C42023\n\t.word 0x0C0107A1\n\t.word 0x00452823\n\t.word 0x8E23CD84\n\t.word 0x00000000\n\t.word 0xA462000E\n\t.word 0x8E0200B0\n\t.word 0x00000000\n\t.word 0x84420026\n\t.word 0x00000000\n\t.word 0x2442FE70\n\t.word 0x04410002\n\t.word 0xAE0200AC\n\t.word 0xAE0000AC\n\t.L801A3108:\n\t.word 0x8E22CD84\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x8844001F\n\t.word 0x9844001C\n\t.word 0x88450023\n\t.word 0x98450020\n\t.word 0xAA04003F\n\t.word 0xBA04003C\n\t.word 0xAA050043\n\t.word 0xBA050040\n\t.word 0x240203E8\n\t.word 0xA460001C\n\t.word 0xA4620020\n\t.word 0x8862002B\n\t.word 0x98620028\n\t.word 0x00000000\n\t.word 0xAA020033\n\t.word 0xBA020030\n\t.word 0x8E22CD84\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x8844002F\n\t.word 0x9844002C\n\t.word 0x00000000\n\t.word 0xAA040037\n\t.word 0xBA040034\n\t.word 0x90620007\n\t.word 0x3C04801C\n\t.word 0xA2020037\n\t.word 0x9242000E\n\t.word 0x2484AD14\n\t.word 0x24420001\n\t.word 0x0C030EF8\n\t.word 0xA242000E\n\t.L801A3194:\n\t.word 0x3C04801C\n\t.L801A3198:\n\t.word 0x0C02CADA\n\t.word 0x2484B848\n\t.word 0x3C04801C\n\t.word 0x2484B838\n\t.word 0x0C02CADA\n\t.word 0x00409821\n\t.word 0x3C04801C\n\t.word 0x2484B828\n\t.word 0x0C02CADA\n\t.word 0x00408821\n\t.word 0x3C04801C\n\t.word 0x2484B818\n\t.word 0x0C02CADA\n\t.word 0x00408021\n\t.word 0x9243000F\n\t.word 0x00000000\n\t.word 0x10600009\n\t.word 0x00000000\n\t.word 0x16600007\n\t.word 0x00000000\n\t.word 0x16200005\n\t.word 0x00000000\n\t.word 0x16000003\n\t.word 0x00000000\n\t.word 0x1040000B\n\t.word 0x24020002\n\t.L801A3200:\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000A\n\t.word 0x14400002\n\t.word 0x00001021\n\t.word 0xA640000C\n\t.L801A3228:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x35C */

typedef struct { u8 slot; } func_801A3248_arg0;
extern u8 D_801BB868__b3c[] __asm__("D_801BB868");
extern u8 D_801BB858__b3c[] __asm__("D_801BB858");
extern void *D_801ECDAC__b3c __asm__("D_801ECDAC");
extern void *D_801ECD80__b3c __asm__("D_801ECD80");
extern void *D_801ECD84__b3c __asm__("D_801ECD84");
extern u8 D_801ECD8C__b3c[] __asm__("D_801ECD8C");
extern u8 D_800EF2D0__b3c[] __asm__("D_800EF2D0");
extern u8 *func_800BB084__b3c(u8 *) __asm__("func_800BB084");
extern void func_800B2A00__b3c(void *, void *, s32, s32) __asm__("func_800B2A00");
extern void *func_800B2A84__b3c(void *, s32) __asm__("func_800B2A84");
extern void func_801A0020__b3c(s32 *, s32, s32) __asm__("func_801A0020");
extern void func_801A2EEC__b3c(void) __asm__("func_801A2EEC");
extern u8 D_801A569C__b3c[] __asm__("D_801A569C");
extern u16 D_801ECD7C__b3c __asm__("D_801ECD7C");
extern u16 D_801ECD7E__b3c __asm__("D_801ECD7E");

s32 func_801A3248(func_801A3248_arg0 *arg0) {
    u8 *p;
    s32 n;
    u16 max;
    u16 min;

    func_800BB084__b3c(D_801BB868__b3c);
    D_801ECDAC__b3c = D_801BB868__b3c;
    D_801ECD80__b3c = arg0;
    D_801ECD84__b3c = (void *)((u8 *)D_800EF2D0__b3c + arg0->slot * 0x9C);
    func_800B2A00__b3c(D_801BB858__b3c, D_801ECD8C__b3c, 0x1C, 1);
    func_801A0020__b3c((s32 *)((s32)func_800B2A84__b3c(D_801BB858__b3c, (s32)func_801A2EEC__b3c) + 0xC), 0, 4);
    p = D_801A569C__b3c;
    n = *(s32 *)(p - 4) - 1;
    max = *(u16 *)(p + 2);
    min = max;
    p += 8;
    do {
        u16 v = *(u16 *)(p + 2);
        if ((s16)v < (s16)min) {
            min = v;
        } else if ((s16)max < (s16)v) {
            max = v;
        }
        p += 8;
    } while (--n != 0);
    D_801ECD7C__b3c = max;
    D_801ECD7E__b3c = max - min;
    return (s32)D_801BB858__b3c;
}
