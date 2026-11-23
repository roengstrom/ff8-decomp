/**
 * @file effect_132.c
 * @brief Disolving Acid
 */
#include "common.h"
#include "psxsdk/inline_c.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


s32 func_801A2AA8();                                  /* extern */

void func_801A0000(void) {
    func_801A2AA8();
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

__asm__(".globl func_801A0350\nfunc_801A0350:\n\t.word 0x27BDFF80\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFB10074\n\t.word 0x00A08821\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8623001C\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x104000D1\n\t.word 0x00C09021\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x104000C8\n\t.word 0x00000000\n\t.L801A03A8:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86230002\n\t.word 0x8E040000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408021\n\t.word 0x00832021\n\t.word 0xAE040000\n\t.word 0x86250028\n\t.word 0x8626002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x0806810C\n\t.word 0x00000000\n\t.L801A03F4:\n\t.word 0x86270026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x0806810F\n\t.word 0x00A20018\n\t.L801A0418:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A0428:\n\t.word 0x08068113\n\t.word 0x2484000C\n\t.L801A0430:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A043C:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A044C:\n\t.word 0x0806811E\n\t.word 0xAE040004\n\t.L801A0454:\n\t.word 0x8E420008\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E040000\n\t.word 0x0C068093\n\t.word 0x00000000\n\t.word 0x8E420008\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.L801A0478:\n\t.word 0x26240010\n\t.word 0x0C06806F\n\t.word 0x27A50018\n\t.word 0x96230008\n\t.word 0x00000000\n\t.word 0xA7A30038\n\t.word 0x9624000A\n\t.word 0x00000000\n\t.word 0xA7A4003A\n\t.word 0x9625000C\n\t.word 0x00000000\n\t.word 0xA7A5003C\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x10400022\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x87A30038\n\t.word 0x8FA2002C\n\t.word 0x87A4003A\n\t.word 0x87A5003C\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8FA30034\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAFA20030\n\t.word 0x08068174\n\t.word 0xAFA30034\n\t.L801A0540:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0xA7A20038\n\t.word 0x96420002\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xA7A2003A\n\t.word 0x96420004\n\t.word 0x250802C8\n\t.word 0x00A21021\n\t.word 0xA7A2003C\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L801A05D0:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x8FA2002C\n\t.word 0x8C830014\n\t.word 0x3C061000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8C850018\n\t.word 0x8FA30034\n\t.word 0x8C84001C\n\t.word 0x00451021\n\t.word 0x00641821\n\t.word 0xAFA20030\n\t.word 0xAFA30034\n\t.word 0x8E220018\n\t.word 0x34C61000\n\t.word 0x14460005\n\t.word 0x24021000\n\t.word 0x8623001C\n\t.word 0x00000000\n\t.word 0x1062000B\n\t.word 0x00000000\n\t.L801A062C:\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8622001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8622001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A0654:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE02001C\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE02000C\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE02001C\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.L801A0698:\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07DD14\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02DD14\n\t.L801A06C4:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x390 */

typedef struct { s32 unk000; s32 partsOffset; } EffectPoseModel;
typedef struct { s32 unk000; s32 flags; } EffectPosePart;
typedef struct { s32 count; s32 unk004; s32 offsets[1]; } EffectPoseParts;
#define EFFECT_POSE_KEY0 0x1
#define EFFECT_POSE_VEL0 0x2
#define EFFECT_POSE_ACC0 0x4
#define EFFECT_POSE_KEY1 0x8
#define EFFECT_POSE_VEL1 0x10
#define EFFECT_POSE_ACC1 0x20
#define EFFECT_POSE_SCALE_KEY 0x40
#define EFFECT_POSE_SCALE_VEL 0x80
#define EFFECT_POSE_SCALE_ACC 0x100
#define EFFECT_POSE_KEY3 0x200
#define EFFECT_POSE_VEL3 0x400
#define EFFECT_POSE_ACC3 0x800
#define EFFECT_POSE_DEPTH 0x1000
#define EFFECT_POSE_ANIM 0x2000
#define ONE 4096

void func_801A06E0(EffectPoseModel *model, s32 *out, s32 size) {
    EffectPoseParts *parts;
    EffectPosePart *part;
    s32 *offset;
    s32 *slot;
    s32 count;
    s32 flags;
    s32 i;

    func_801A0020(out, 0, size >> 2);
    out[0] = (s32)model;
    slot = out + 2;
    parts = (EffectPoseParts *)((u8 *)model + model->partsOffset);
    count = parts->count;
    offset = parts->offsets;
    for (i = 0; i < count; i++) {
        part = (EffectPosePart *)((u8 *)parts + *offset++);
        flags = part->flags;
        if (flags & EFFECT_POSE_ACC0) {
            slot += 9;
        } else if (flags & EFFECT_POSE_VEL0) {
            slot += 6;
        } else if (flags & EFFECT_POSE_KEY0) {
            slot += 3;
        }
        if (flags & EFFECT_POSE_ACC1) {
            slot += 9;
        } else if (flags & EFFECT_POSE_VEL1) {
            slot += 6;
        } else if (flags & EFFECT_POSE_KEY1) {
            slot += 3;
        }
        if (flags & (EFFECT_POSE_SCALE_KEY | EFFECT_POSE_SCALE_VEL |
                     EFFECT_POSE_SCALE_ACC)) {
            slot[2] = ONE << 16;
            slot[1] = ONE << 16;
            slot[0] = ONE << 16;
        }
        if (flags & EFFECT_POSE_SCALE_ACC) {
            slot += 9;
        } else if (flags & EFFECT_POSE_SCALE_VEL) {
            slot += 6;
        } else if (flags & EFFECT_POSE_SCALE_KEY) {
            slot += 3;
        }
        if (flags & EFFECT_POSE_ACC3) {
            slot += 6;
        } else if (flags & EFFECT_POSE_VEL3) {
            slot += 4;
        } else if (flags & EFFECT_POSE_KEY3) {
            slot += 2;
        }
        if (flags & EFFECT_POSE_DEPTH) {
            slot += 3;
        }
        if (flags & EFFECT_POSE_ANIM) {
            slot += 4;
        }
    }
}

void func_801A0860(s32 key, s32 *table, s16 *out) {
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

void func_801A08C8(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_801A0930\nfunc_801A0930:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x32420004\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8FB30044\n\t.word 0x10400012\n\t.word 0x00E08021\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068272\n\t.word 0xACA20008\n\t.L801A09BC:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.L801A09C8:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x08068285\n\t.word 0xAE020008\n\t.L801A0A08:\n\t.word 0x32420001\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A0A14:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068232\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x080682A4\n\t.word 0xA6620004\n\t.L801A0A80:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A0A90:\n\t.word 0x32420002\n\t.L801A0A94:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068232\n\t.word 0x02A52821\n\t.word 0x080682B2\n\t.word 0x2610000C\n\t.L801A0AB8:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801A0AC8:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068232\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A0AEC:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

__asm__(".globl func_801A0B20\nfunc_801A0B20:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x0806842A\n\t.word 0x00001021\n\t.L801A0B94:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0013C\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801A0BB0:\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C06824C\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C06824C\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C06824C\n\t.word 0xAFA30010\n\t.word 0x00408021\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068333\n\t.word 0xA4A20004\n\t.L801A0CC0:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801A0CCC:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x08068340\n\t.word 0x00001821\n\t.L801A0CEC:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A0D00:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x0806834D\n\t.word 0x00001821\n\t.L801A0D24:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A0D34:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x0806835A\n\t.word 0x00001821\n\t.L801A0D58:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A0D68:\n\t.word 0x0806835E\n\t.word 0xA4830004\n\t.L801A0D70:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801A0D78:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068218\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x08068386\n\t.word 0xA3A2003A\n\t.L801A0E08:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801A0E18:\n\t.word 0x32220400\n\t.L801A0E1C:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068218\n\t.word 0x02452821\n\t.word 0x08068397\n\t.word 0x32220800\n\t.L801A0E4C:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801A0E5C:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068218\n\t.word 0x02452821\n\t.L801A0E84:\n\t.word 0x32221000\n\t.word 0x10400034\n\t.word 0x32222000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x080683B3\n\t.word 0xAE000000\n\t.L801A0EB8:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801A0ECC:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x080683BD\n\t.word 0x02431821\n\t.L801A0EEC:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801A0EF4:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x080683D6\n\t.word 0x26100004\n\t.L801A0F4C:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801A0F58:\n\t.word 0x32222000\n\t.L801A0F5C:\n\t.word 0x10400044\n\t.word 0x02602021\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x080683E8\n\t.word 0xAE000004\n\t.L801A0F8C:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801A0FA0:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x080683F2\n\t.word 0x02432821\n\t.L801A0FC0:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801A0FC8:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x0806841B\n\t.word 0x26100004\n\t.L801A1048:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801A106C:\n\t.word 0x02602021\n\t.L801A1070:\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEC8\n\t.word 0x27A40018\n\t.L801A1094:\n\t.word 0x8E630004\n\t.word 0x8FA8004C\n\t.word 0x24630001\n\t.word 0x01031023\n\t.word 0xAE630004\n\t.L801A10A8:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5BC */

__asm__(".globl func_801A10DC\nfunc_801A10DC:\n\t.word 0x27BDFFE0\n\t.word 0x00804021\n\t.word 0xAFB7001C\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB3000C\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D160030\n\t.word 0x8D0A002C\n\t.word 0x1AC000EA\n\t.word 0x00007821\n\t.word 0x25150084\n\t.word 0x250B0064\n\t.word 0x25140066\n\t.word 0x25130068\n\t.word 0x25120078\n\t.word 0x00061080\n\t.word 0x00458821\n\t.word 0x3C1000FF\n\t.word 0x3610FFFF\n\t.word 0x3C17FF00\n\t.word 0x25490005\n\t.word 0x24E60020\n\t.L801A1144:\n\t.word 0x24021000\n\t.word 0xA5000072\n\t.word 0xA5000070\n\t.word 0xA500006E\n\t.word 0xA500006A\n\t.word 0xA5000068\n\t.word 0xA5000066\n\t.word 0xA5020074\n\t.word 0x85380009\n\t.word 0x9522000B\n\t.word 0xA500006A\n\t.word 0xA5000066\n\t.word 0xA5020064\n\t.word 0x9522000D\n\t.word 0x00000000\n\t.word 0xA502006C\n\t.word 0x91450000\n\t.word 0x9139FFFD\n\t.word 0x000520C0\n\t.word 0x00041023\n\t.word 0x001918C0\n\t.word 0xA5020054\n\t.word 0xA5020044\n\t.word 0x00031023\n\t.word 0xA504005C\n\t.word 0xA504004C\n\t.word 0xA502004E\n\t.word 0xA5020046\n\t.word 0xA503005E\n\t.word 0xA5030056\n\t.word 0x85220003\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0xAD020078\n\t.word 0x85220005\n\t.word 0xAD000080\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0xAD02007C\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8EAC0008\n\t.word 0x8EAD000C\n\t.word 0x8EAE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x956C0000\n\t.word 0x956D0006\n\t.word 0x956E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x24020009\n\t.word 0xA0C2FFE3\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xACC2FFE4\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA56C0000\n\t.word 0xA56D0006\n\t.word 0xA56E000C\n\t.word 0x968C0000\n\t.word 0x968D0006\n\t.word 0x968E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x8D22FFFF\n\t.word 0x00000000\n\t.word 0xACC2FFEC\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA68C0000\n\t.word 0xA68D0006\n\t.word 0xA68E000C\n\t.word 0x966C0000\n\t.word 0x966D0006\n\t.word 0x966E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x9122FFFF\n\t.word 0x00000000\n\t.word 0xA0C2FFFC\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA66C0000\n\t.word 0xA66D0006\n\t.word 0xA66E000C\n\t.word 0x8EAC0014\n\t.word 0x8EAD0018\n\t.word 0x48CC2800\n\t.word 0x8EAE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x964D0004\n\t.word 0x964C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xCA410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x91220000\n\t.word 0x00000000\n\t.word 0xA0C2FFF5\n\t.word 0xEA590000\n\t.word 0xEA5A0004\n\t.word 0xEA5B0008\n\t.word 0x8D6C0000\n\t.word 0x8D6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D6C0008\n\t.word 0x8D6D000C\n\t.word 0x8D6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8D6C0014\n\t.word 0x8D6D0018\n\t.word 0x48CC2800\n\t.word 0x8D6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x25040044\n\t.word 0x2503004C\n\t.word 0x25020054\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x9122FFFF\n\t.word 0x00000000\n\t.word 0x00451821\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x3302FFFF\n\t.word 0x240300FF\n\t.L801A13CC:\n\t.word 0x00021302\n\t.word 0x01021021\n\t.word 0xA0C30004\n\t.word 0xA0C3FFF4\n\t.word 0x90420020\n\t.word 0x94C3FFEE\n\t.word 0x00021180\n\t.word 0x00621821\n\t.word 0x25020040\n\t.word 0xA4C3FFEE\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D020040\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400025\n\t.word 0x330201FF\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0xA4C2FFF6\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2502005C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x91220000\n\t.word 0x00000000\n\t.word 0x00591821\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240300FF\n\t.L801A1464:\n\t.word 0xA0C30005\n\t.word 0xA0C3FFFD\n\t.word 0xE8CE0000\n\t.word 0x24C60028\n\t.word 0x8CE30000\n\t.word 0x8E220000\n\t.word 0x00771824\n\t.word 0x00501024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00F01824\n\t.word 0x8E220000\n\t.word 0x24E70028\n\t.word 0x00571024\n\t.word 0x00431025\n\t.word 0xAE220000\n\t.L801A14A4:\n\t.word 0x25EF0001\n\t.word 0x25290014\n\t.word 0x01F6102A\n\t.word 0x1440FF24\n\t.word 0x254A0014\n\t.L801A14B8:\n\t.word 0x00E01021\n\t.word 0x8FB7001C\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x40C */

__asm__(".globl func_801A14E8\nfunc_801A14E8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0x3C02801D\n\t.word 0x3C08800F\n\t.word 0x8C44DD1C\n\t.word 0x250802C8\n\t.word 0xAFBF0020\n\t.word 0xAFB00018\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x2622000C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x24820098\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C05800F\n\t.word 0x24A502C8\n\t.word 0x8C820098\n\t.word 0x8CA30014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820098\n\t.word 0x8C82009C\n\t.word 0x8CA30018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82009C\n\t.word 0x8C8200A0\n\t.word 0x8CA3001C\n\t.word 0x3C10801D\n\t.word 0x00431021\n\t.word 0xAC8200A0\n\t.word 0x86220012\n\t.word 0x8C830000\n\t.word 0x00021040\n\t.word 0x00621021\n\t.word 0x9442000A\n\t.word 0x8E07DD14\n\t.word 0x00621821\n\t.word 0xAC83002C\n\t.word 0x8C82002C\n\t.word 0x8C630000\n\t.word 0x24420004\n\t.word 0xAC82002C\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xAC830030\n\t.word 0x0C068437\n\t.word 0x24A50044\n\t.word 0x96230012\n\t.word 0xAE02DD14\n\t.word 0x24630001\n\t.word 0xA6230012\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x28630008\n\t.word 0x1060000E\n\t.word 0x00001021\n\t.word 0x9623000C\n\t.word 0x96240014\n\t.word 0x96250016\n\t.word 0x96260018\n\t.word 0x00641821\n\t.word 0xA623000C\n\t.word 0x9623000E\n\t.word 0x96240010\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xA623000E\n\t.word 0x08068591\n\t.word 0xA6240010\n\t.L801A1640:\n\t.word 0x24020002\n\t.L801A1644:\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x174 */

typedef struct func_801A165C_Node func_801A165C_Node;
struct func_801A165C_Node {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ func_801A165C_Node *unk4;
    /* 0x08 */ s32 (*unk8)(func_801A165C_Node *);
};

extern func_801A165C_Node *D_801A523C;
extern func_801A165C_Node *D_801A5240;

s32 func_801A165C(void) {
    func_801A165C_Node *cur = D_801A523C;
    func_801A165C_Node *prev = NULL;
    s32 count = 0;

    while (cur != NULL) {
        if (cur->unk8(cur) & 2) {
            cur->unk0 = 0;
            if (prev != NULL) {
                prev->unk4 = cur->unk4;
            } else {
                D_801A523C = cur->unk4;
            }
        } else {
            prev = cur;
            count++;
        }
        cur = cur->unk4;
    }
    D_801A5240 = prev;
    return count;
}

typedef struct {
    /* 0x00 */ void *unk0;
    /* 0x04 */ u8 pad0[0x1C];
    /* 0x20 */ u8 unk20;
    /* 0x21 */ u8 unk21;
    /* 0x22 */ u8 unk22;
    /* 0x23 */ u8 unk23;
    /* 0x24 */ u8 pad24[0x24];
    /* 0x48 */ u16 unk48;
    /* 0x4A */ u8 pad4A[0x6];
    /* 0x50 */ u16 unk50;
    /* 0x52 */ u8 pad52[0x6];
    /* 0x58 */ u16 unk58;
    /* 0x5A */ u8 pad5A[0x6];
    /* 0x60 */ u16 unk60;
    /* 0x62 */ u8 pad62[0x22];
    /* 0x84 */ u16 unk84;
    /* 0x86 */ u16 unk86;
    /* 0x88 */ u16 unk88;
    /* 0x8A */ u16 unk8A;
    /* 0x8C */ u16 unk8C;
    /* 0x8E */ u16 unk8E;
    /* 0x90 */ u16 unk90;
    /* 0x92 */ u16 unk92;
    /* 0x94 */ u16 unk94;
} func_801A170C_prim;

typedef struct {
    /* 0x00 */ u8 pad0[4];
    /* 0x04 */ u8 unk4;
    /* 0x05 */ u8 unk5;
    /* 0x06 */ u8 unk6;
    /* 0x07 */ u8 unk7;
} func_801A170C_src;

extern func_801A170C_src D_801A2B78;
extern func_801A170C_prim *D_801CDD1C;

s32 func_801A170C(void) {
    func_801A170C_prim *prim;
    s32 ret;

    prim = func_800B3698(0xB4);
    prim->unk0 = &D_801A2B78;
    prim->unk92 = 0;
    prim->unk90 = 0;
    prim->unk8E = 0;
    prim->unk8A = 0;
    prim->unk88 = 0;
    prim->unk86 = 0;
    prim->unk94 = 0x400;
    prim->unk8C = 0x400;
    prim->unk84 = 0x400;
    prim->unk60 = 0;
    prim->unk58 = 0;
    prim->unk50 = 0;
    prim->unk48 = 0;
    D_801CDD1C = prim;
    prim->unk20 = D_801A2B78.unk4;
    prim->unk21 = D_801A2B78.unk5;
    prim->unk22 = D_801A2B78.unk6;
    prim->unk23 = D_801A2B78.unk7;
    ret = func_801A165C();
    func_800B36B8(0xB4);
    return ret;
}

__asm__(".globl func_801A17BC\nfunc_801A17BC:\n\t.word 0x27BDFFC8\n\t.word 0xAFB20028\n\t.word 0x00809021\n\t.word 0x26440018\n\t.word 0x3C05801A\n\t.word 0x24A50350\n\t.word 0x3C02801D\n\t.word 0x8C42DD18\n\t.word 0x27A60010\n\t.word 0xAFB40030\n\t.word 0xAFBF0034\n\t.word 0xAFB3002C\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x244249BC\n\t.word 0xAFA20018\n\t.word 0x8A420013\n\t.word 0x9A420010\n\t.word 0x8A430017\n\t.word 0x9A430014\n\t.word 0xABA20013\n\t.word 0xBBA20010\n\t.word 0xABA30017\n\t.word 0xBBA30014\n\t.word 0x0C0682C8\n\t.word 0x26540010\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x8643000C\n\t.word 0x00000000\n\t.word 0x28630009\n\t.word 0x10600014\n\t.word 0x00408821\n\t.word 0x02802021\n\t.word 0x24050800\n\t.word 0x0C0325B9\n\t.word 0x2406FE00\n\t.word 0x02202021\n\t.word 0x3C10801D\n\t.word 0x3C02801A\n\t.word 0x24422E74\n\t.word 0xAE220000\n\t.word 0x3C028010\n\t.word 0x8E07DD14\n\t.word 0x9643000C\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xA6200024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA6230004\n\t.word 0xAE02DD14\n\t.L801A188C:\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x2453FFFC\n\t.word 0x2E62000C\n\t.word 0x10400012\n\t.word 0x02802021\n\t.word 0x24050800\n\t.word 0x0C0325B9\n\t.word 0x2406FE00\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C02801A\n\t.word 0x3C038010\n\t.word 0x8E07DD14\n\t.word 0x8C65A5E8\n\t.word 0x24422C54\n\t.word 0xAC820000\n\t.word 0xA4930004\n\t.word 0xA4800024\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0xAE02DD14\n\t.L801A18E8:\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x9643000C\n\t.word 0x3C04000F\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA643000C\n\t.word 0x8FBF0034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x174 */

__asm__(".globl func_801A1930\nfunc_801A1930:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C04801A\n\t.word 0x2484526C\n\t.word 0x3C05801A\n\t.word 0x24A517BC\n\t.word 0xAFBF0018\n\t.word 0x0C02CAA1\n\t.word 0xAFB10014\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x8A020003\n\t.word 0x9A020000\n\t.word 0x8A030007\n\t.word 0x9A030004\n\t.word 0xAA220013\n\t.word 0xBA220010\n\t.word 0xAA230017\n\t.word 0xBA230014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C04801A\n\t.word 0x08068669\n\t.word 0x24842F6C\n\t.L801A199C:\n\t.word 0x3C04801A\n\t.word 0x24843C0C\n\t.L801A19A4:\n\t.word 0x26250018\n\t.word 0x0C0681B8\n\t.word 0x240600B0\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

typedef struct { u32 a; u32 b; } __attribute__((packed)) Copy8;
extern s32 D_801CDD18;
extern s32 func_801A0B20(void*, void*, void*);
extern void func_801A0350(void);

s32 func_801A19C8(u8 *arg0) {
    struct { Copy8 data; s32 unk8; } l;
    l.unk8 = D_801CDD18 + 0x49BC;
    l.data = *(Copy8 *)(arg0 + 0x10);
    return (func_801A0B20(arg0 + 0x18, &func_801A0350, &l) == 0) * 2;
}


__asm__(".globl func_801A1A28\nfunc_801A1A28:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C04801A\n\t.word 0x2484526C\n\t.word 0x3C05801A\n\t.word 0xAFBF0014\n\t.word 0x0C02CAA1\n\t.word 0x24A519C8\n\t.word 0xA440000C\n\t.word 0x8A030003\n\t.word 0x9A030000\n\t.word 0x8A040007\n\t.word 0x9A040004\n\t.word 0xA8430013\n\t.word 0xB8430010\n\t.word 0xA8440017\n\t.word 0xB8440014\n\t.word 0x3C04801A\n\t.word 0x248448AC\n\t.word 0x24450018\n\t.word 0x0C0681B8\n\t.word 0x24060078\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801A1A98\nfunc_801A1A98:\n\t.word 0x3C02801D\n\t.word 0x8C42DD18\n\t.word 0x24060080\n\t.word 0x24453BBC\n\t.L801A1AA8:\n\t.word 0x84A30006\n\t.word 0x2402FFFF\n\t.word 0x14620004\n\t.word 0x00A01021\n\t.word 0xA4440006\n\t.word 0x080686B5\n\t.word 0xAC400018\n\t.L801A1AC4:\n\t.word 0x24C6FFFF\n\t.word 0x14C0FFF7\n\t.word 0x24A5001C\n\t.word 0x00001021\n\t.L801A1AD4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x44 */

__asm__(".globl func_801A1ADC\nfunc_801A1ADC:\n\t.word 0x8482000C\n\t.word 0x00000000\n\t.word 0x04400080\n\t.word 0x00000000\n\t.word 0x10A00070\n\t.word 0x00004821\n\t.word 0x84A2000C\n\t.word 0x00000000\n\t.word 0x0440007A\n\t.word 0x00000000\n\t.word 0x84A30008\n\t.word 0x84820008\n\t.word 0x00000000\n\t.word 0x00624823\n\t.word 0x05210002\n\t.word 0x01205821\n\t.word 0x00095823\n\t.L801A1B20:\n\t.word 0x29620080\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240B007F\n\t.L801A1B30:\n\t.word 0x8483000A\n\t.word 0x84A2000A\n\t.word 0x00000000\n\t.word 0x00624023\n\t.word 0x05010002\n\t.word 0x01005021\n\t.word 0x00085023\n\t.L801A1B4C:\n\t.word 0x29420080\n\t.word 0x14400002\n\t.word 0x3C03801A\n\t.word 0x240A007F\n\t.L801A1B5C:\n\t.word 0x2463529C\n\t.word 0x000A11C0\n\t.word 0x00431021\n\t.word 0x004B1021\n\t.word 0x90430000\n\t.word 0x10C00031\n\t.word 0x00000000\n\t.word 0x1460000B\n\t.word 0x00081300\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4E20000\n\t.word 0x00021400\n\t.word 0x94C30002\n\t.word 0x00024403\n\t.word 0x00031400\n\t.word 0x00024C03\n\t.word 0x0806871B\n\t.word 0xA4E30002\n\t.L801A1BA8:\n\t.word 0x0043001A\n\t.word 0x00005812\n\t.word 0x00091300\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00005012\n\t.word 0x84C20000\n\t.word 0x84C30002\n\t.word 0x01624021\n\t.word 0x01434821\n\t.word 0xA4EB0000\n\t.word 0x15000005\n\t.word 0xA4EA0002\n\t.word 0x15200004\n\t.word 0x01080018\n\t.word 0x000B4040\n\t.word 0x000A4840\n\t.L801A1BEC:\n\t.word 0x01080018\n\t.L801A1BF0:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01290018\n\t.word 0x00001812\n\t.word 0x00431021\n\t.word 0x00021B43\n\t.word 0x24024000\n\t.word 0x00431823\n\t.word 0x01030018\n\t.word 0x00004012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01230018\n\t.word 0x00084343\n\t.word 0x00001012\n\t.word 0x0806871B\n\t.word 0x00024B43\n\t.L801A1C38:\n\t.word 0x14600004\n\t.word 0x00081300\n\t.word 0x2402FFFF\n\t.word 0x0806873A\n\t.word 0xA482000C\n\t.L801A1C4C:\n\t.word 0x0043001A\n\t.word 0x00004012\n\t.word 0x00091300\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00004812\n\t.word 0xA4E80000\n\t.word 0xA4E90002\n\t.L801A1C6C:\n\t.word 0x84A20006\n\t.word 0x8483000C\n\t.word 0x00021140\n\t.word 0x24630200\n\t.word 0x0043001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01020018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01220018\n\t.word 0x00034303\n\t.word 0x00001012\n\t.word 0x0806872D\n\t.word 0x00024B03\n\t.L801A1CB0:\n\t.word 0x01204021\n\t.L801A1CB4:\n\t.word 0x94820008\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x00481021\n\t.word 0xA4820010\n\t.word 0x9482000A\n\t.word 0x00681823\n\t.word 0xA4830008\n\t.word 0x00401821\n\t.word 0x00491021\n\t.word 0x00691823\n\t.word 0xA4820012\n\t.word 0xA483000A\n\t.L801A1CE8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x214 */

__asm__(".globl func_801A1CF0\nfunc_801A1CF0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB30024\n\t.word 0x00809821\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFB00018\n\t.word 0x02608021\n\t.word 0x02002021\n\t.word 0x00003021\n\t.word 0xAFBF002C\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x8E050018\n\t.word 0x0C0686B7\n\t.word 0x27A70010\n\t.word 0x2691FFFD\n\t.word 0x2402FFFF\n\t.word 0x8E100018\n\t.word 0x1222000A\n\t.word 0x02002021\n\t.word 0x00409021\n\t.L801A1D44:\n\t.word 0x27A60010\n\t.word 0x00C03821\n\t.word 0x8E050018\n\t.word 0x0C0686B7\n\t.word 0x2631FFFF\n\t.word 0x8E100018\n\t.word 0x1632FFF9\n\t.word 0x02002021\n\t.L801A1D64:\n\t.word 0x00002821\n\t.word 0x27A60010\n\t.word 0x0C0686B7\n\t.word 0x00A03821\n\t.word 0x2691FFFE\n\t.word 0x2402FFFF\n\t.word 0x1222005B\n\t.word 0x02608021\n\t.word 0x3C0C801D\n\t.word 0x3C090080\n\t.word 0x35298080\n\t.word 0x3C0D8010\n\t.word 0x3C0A00FF\n\t.word 0x354AFFFF\n\t.word 0x3C0BFF00\n\t.L801A1DA0:\n\t.word 0x8602000C\n\t.word 0x8E080018\n\t.word 0x1840004C\n\t.word 0x00000000\n\t.word 0x8502000C\n\t.word 0x00000000\n\t.word 0x18400048\n\t.word 0x00000000\n\t.word 0x8602000E\n\t.word 0x00000000\n\t.word 0x28420008\n\t.word 0x10400043\n\t.word 0x00000000\n\t.word 0x8D85DD14\n\t.word 0x00000000\n\t.word 0x24A20034\n\t.word 0xAD82DD14\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xACA20008\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xACA20014\n\t.word 0x9603000E\n\t.word 0x240200E0\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x00023A00\n\t.word 0x24E62000\n\t.word 0x30C3FFFF\n\t.word 0x3402FF00\n\t.word 0x0043102B\n\t.word 0x10400002\n\t.word 0x3C033C14\n\t.word 0x3406FF00\n\t.L801A1E2C:\n\t.word 0x34630048\n\t.word 0x3C0400B9\n\t.word 0x34840078\n\t.word 0x30C2FFFF\n\t.word 0x00431825\n\t.word 0x00441025\n\t.word 0xACA20018\n\t.word 0x34E20048\n\t.word 0xA4A20024\n\t.word 0x34E20078\n\t.word 0xACA3000C\n\t.word 0xA4A20030\n\t.word 0x8D020008\n\t.word 0x00000000\n\t.word 0xACA20020\n\t.word 0x8D030010\n\t.word 0x2402000C\n\t.word 0xA0A20003\n\t.word 0x2402003E\n\t.word 0xACA90010\n\t.word 0xACA90004\n\t.word 0xACA90028\n\t.word 0xACA9001C\n\t.word 0xA0A20007\n\t.word 0xACA3002C\n\t.word 0x8602000C\n\t.word 0x8503000C\n\t.word 0x8DA4A5E8\n\t.word 0x00431021\n\t.word 0x000210C3\n\t.word 0x00021080\n\t.word 0x24420044\n\t.word 0x00822021\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x006B1824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00AA1824\n\t.word 0x004B1024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.L801A1EDC:\n\t.word 0x2631FFFF\n\t.word 0x2402FFFF\n\t.word 0x1622FFAE\n\t.word 0x01008021\n\t.L801A1EEC:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x220 */

__asm__(".globl func_801A1F10\nfunc_801A1F10:\n\t.word 0x27BDFFC0\n\t.word 0xAFB3002C\n\t.word 0x00809821\n\t.word 0xAFBF0038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x8662003C\n\t.word 0x00000000\n\t.word 0x18400017\n\t.word 0x00000000\n\t.word 0x8664003A\n\t.word 0x0C0686A6\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x16000005\n\t.word 0x24021000\n\t.word 0x08068899\n\t.word 0xA662001E\n\t.L801A1F64:\n\t.word 0x080688D8\n\t.word 0x24020002\n\t.L801A1F6C:\n\t.word 0x9663000E\n\t.word 0x00000000\n\t.word 0x24620001\n\t.word 0xA662000E\n\t.word 0xA603000E\n\t.word 0x8E620014\n\t.word 0x00000000\n\t.word 0xAC500018\n\t.word 0x9662003C\n\t.word 0xAE700014\n\t.word 0x2442FFFF\n\t.word 0xA662003C\n\t.L801A1F9C:\n\t.word 0x9662001E\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0x00021C00\n\t.word 0x00038C03\n\t.word 0x02201821\n\t.word 0x06210002\n\t.word 0xA662001E\n\t.word 0x262300FF\n\t.L801A1FC0:\n\t.word 0x27B20010\n\t.word 0x00031A03\n\t.word 0x3C02801B\n\t.word 0x2442929C\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x84710000\n\t.word 0x8E700010\n\t.word 0x2631FF40\n\t.L801A1FE4:\n\t.word 0x2A221081\n\t.word 0x1440001F\n\t.word 0x2A221080\n\t.word 0x8E620010\n\t.word 0x00000000\n\t.word 0x1602001B\n\t.word 0x2A221080\n\t.word 0x8602000E\n\t.word 0x00000000\n\t.word 0x1440000C\n\t.word 0x2402FFFF\n\t.word 0x8662002E\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x0C06864C\n\t.word 0x26640028\n\t.word 0x0806880F\n\t.word 0x2402FFFF\n\t.L801A2030:\n\t.word 0x0C06868A\n\t.word 0x26640028\n\t.word 0x2402FFFF\n\t.L801A203C:\n\t.word 0xA6020006\n\t.word 0x9662000E\n\t.word 0x8E030018\n\t.word 0x2442FFFF\n\t.word 0xA662000E\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420002\n\t.word 0x1440FFC1\n\t.word 0xAE630010\n\t.word 0x2A221080\n\t.L801A2068:\n\t.word 0x14400002\n\t.word 0x24031000\n\t.word 0x24111000\n\t.L801A2074:\n\t.word 0x00711823\n\t.word 0x48834000\n\t.word 0x26620018\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48914000\n\t.word 0x26620020\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA64C0000\n\t.word 0xA64D0002\n\t.word 0xA64E0004\n\t.word 0x48834000\n\t.word 0x964C0000\n\t.word 0x964D0002\n\t.word 0x964E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48914000\n\t.word 0x26620028\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA60C0000\n\t.word 0xA60D0002\n\t.word 0xA60E0004\n\t.word 0x8E100018\n\t.word 0x00000000\n\t.word 0x1600FFA1\n\t.word 0x2631FF40\n\t.word 0x24140003\n\t.L801A2168:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8E720010\n\t.word 0x00000000\n\t.word 0x8E510018\n\t.word 0x00000000\n\t.word 0x12200035\n\t.word 0x30550003\n\t.L801A2188:\n\t.word 0x8642000E\n\t.word 0x00000000\n\t.word 0x1455002C\n\t.word 0x3C04801A\n\t.word 0x2484523C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A514E8\n\t.word 0x00408021\n\t.word 0x12000025\n\t.word 0x00000000\n\t.word 0x8A420003\n\t.word 0x9A420000\n\t.word 0x8A430007\n\t.word 0x9A430004\n\t.word 0xAA02000F\n\t.word 0xBA02000C\n\t.word 0xAA030013\n\t.word 0xBA030010\n\t.word 0x0C011F3D\n\t.word 0xA6000012\n\t.word 0x86230000\n\t.word 0x86440000\n\t.word 0x3042007F\n\t.word 0x00641823\n\t.word 0x00031843\n\t.word 0x00621821\n\t.word 0x2463FFC0\n\t.word 0x0C011F3D\n\t.word 0xA6030014\n\t.word 0x86230002\n\t.word 0x86440002\n\t.word 0x3042007F\n\t.word 0x00641823\n\t.word 0x00031843\n\t.word 0x00621821\n\t.word 0x2463FFC0\n\t.word 0x0C011F3D\n\t.word 0xA6030016\n\t.word 0x86230004\n\t.word 0x86440004\n\t.word 0x3042007F\n\t.word 0x00641823\n\t.word 0x00031843\n\t.word 0x00621821\n\t.word 0x2463FFC0\n\t.word 0xA6030018\n\t.L801A2244:\n\t.word 0x02209021\n\t.word 0x8E310018\n\t.word 0x00000000\n\t.word 0x1620FFCD\n\t.word 0x00000000\n\t.L801A2258:\n\t.word 0x2694FFFF\n\t.word 0x1680FFC2\n\t.word 0x00000000\n\t.L801A2264:\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E700010\n\t.L801A2280:\n\t.word 0x00000000\n\t.word 0xCA000000\n\t.word 0xCA010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x26020008\n\t.word 0xE84E0000\n\t.word 0x2602000C\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xA44C0000\n\t.word 0x8E100018\n\t.word 0x00000000\n\t.word 0x1600FFF0\n\t.word 0x00000000\n\t.word 0x8665000E\n\t.word 0x00000000\n\t.word 0x28A20002\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x8E640010\n\t.word 0x0C06873C\n\t.word 0x00000000\n\t.L801A22E4:\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x28420008\n\t.word 0x10400017\n\t.word 0x26640018\n\t.word 0x24051000\n\t.word 0x0C0325B9\n\t.word 0x2406FC00\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00402021\n\t.word 0x3C02801A\n\t.word 0x24422D98\n\t.word 0x3C10801D\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x9663000C\n\t.word 0x8C45A5E8\n\t.word 0x8E07DD14\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02DD14\n\t.L801A2350:\n\t.word 0x9663000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA663000C\n\t.L801A2360:\n\t.word 0x8FBF0038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x478 */

__asm__(".globl func_801A2388\nfunc_801A2388:\n\t.word 0x27BDFFC0\n\t.word 0xAFB40028\n\t.word 0x8FB40050\n\t.word 0xAFB5002C\n\t.word 0x0080A821\n\t.word 0xAFB1001C\n\t.word 0x00A08821\n\t.word 0xAFB70034\n\t.word 0x00C0B821\n\t.word 0xAFB60030\n\t.word 0x00E0B021\n\t.word 0xAFB30024\n\t.word 0x8FB30054\n\t.word 0x02C02021\n\t.word 0xAFBF0038\n\t.word 0xAFB20020\n\t.word 0x0C0686A6\n\t.word 0xAFB00018\n\t.word 0x00409021\n\t.word 0x1240005C\n\t.word 0x3C04801A\n\t.word 0x2484525C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51F10\n\t.word 0x00408021\n\t.word 0x12000054\n\t.word 0x2402FFFF\n\t.word 0xA640000E\n\t.word 0x86620006\n\t.word 0x00000000\n\t.word 0x14400019\n\t.word 0x3C03801D\n\t.word 0x27A50010\n\t.word 0x96620000\n\t.word 0x8C64DCF4\n\t.word 0x00A03021\n\t.word 0xA7A00012\n\t.word 0xA7A00014\n\t.word 0x24840040\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0x0C010135\n\t.word 0xA7A20010\n\t.word 0x96220000\n\t.word 0x97A30010\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6220000\n\t.word 0x97A40014\n\t.word 0x96220004\n\t.word 0x24030001\n\t.word 0xA6200002\n\t.word 0xA6230006\n\t.word 0x00441021\n\t.word 0x0806891C\n\t.word 0xA6220004\n\t.L801A246C:\n\t.word 0xA6200006\n\t.L801A2470:\n\t.word 0xA600000C\n\t.word 0x8AA20003\n\t.word 0x9AA20000\n\t.word 0x8AA30007\n\t.word 0x9AA30004\n\t.word 0xAA02001B\n\t.word 0xBA020018\n\t.word 0xAA03001F\n\t.word 0xBA03001C\n\t.word 0x8A02001B\n\t.word 0x9A020018\n\t.word 0x8A03001F\n\t.word 0x9A03001C\n\t.word 0xAA020023\n\t.word 0xBA020020\n\t.word 0xAA030027\n\t.word 0xBA030024\n\t.word 0x96820000\n\t.word 0x96030020\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0x00621821\n\t.word 0x96020022\n\t.word 0xA6030020\n\t.word 0x96830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020022\n\t.word 0x02401021\n\t.word 0x96840004\n\t.word 0x96030024\n\t.word 0x00042400\n\t.word 0x00042443\n\t.word 0x00641821\n\t.word 0xA6030024\n\t.word 0x8A230003\n\t.word 0x9A230000\n\t.word 0x8A240007\n\t.word 0x9A240004\n\t.word 0xAA03002B\n\t.word 0xBA030028\n\t.word 0xAA04002F\n\t.word 0xBA04002C\n\t.word 0x24030001\n\t.word 0xA603000E\n\t.word 0x24030008\n\t.word 0xA600001E\n\t.word 0xAE020014\n\t.word 0xAE020010\n\t.word 0xA6170038\n\t.word 0xA603003C\n\t.word 0x08068953\n\t.word 0xA616003A\n\t.L801A2544:\n\t.word 0xA6420006\n\t.L801A2548:\n\t.word 0x00001021\n\t.L801A254C:\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

typedef struct {
    u8 pad0[0x40];
    RotMatDecomp unk40;
    u8 pad60[4];
    u8 **unk64;
} Arg0;

typedef struct {
    u8 pad0[6];
    s16 unk6;
} Input1;

typedef struct { s16 vx, vy, vz, pad; } ShortVector;

extern void CompMatrix(RotMatDecomp *m0, RotMatDecomp *m1, RotMatDecomp *m2);
#define gte_stsv(r0) __asm__ volatile (          \
    "mfc2   $12, $9;"                            \
    "mfc2   $13, $10;"                           \
    "mfc2   $14, $11;"                           \
    "sh     $12, 0( %0 );"                       \
    "sh     $13, 2( %0 );"                       \
    "sh     $14, 4( %0 )"                        \
    : : "r"(r0) : "$12", "$13", "$14", "memory")

extern Arg0 *D_801CDCF4;

void func_801A257C(Input1 *arg0, ShortVector *arg1) {
    RotMatDecomp sp10;

    CompMatrix(&D_801CDCF4->unk40, (RotMatDecomp *)((u8 *)*D_801CDCF4->unk64 + arg0->unk6 * 0x30 + 0x20), &sp10);
    gte_SetRotMatrix(&sp10);
    gte_SetTransMatrix(&sp10);
    gte_ldv0(arg0);
    gte_rt();
    gte_stsv(arg1);
}

__asm__(".globl func_801A2650\nfunc_801A2650:\n\t.word 0x27BDFFB8\n\t.word 0xAFB3003C\n\t.word 0x00809821\n\t.word 0xAFBF0040\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8663000C\n\t.word 0x2402000A\n\t.word 0x14620005\n\t.word 0x3C04801A\n\t.word 0x24844FD8\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A268C:\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x2450FFEC\n\t.word 0x2E02000A\n\t.word 0x10400031\n\t.word 0x32020001\n\t.word 0x1440002F\n\t.word 0x00108042\n\t.word 0x00108100\n\t.word 0x3C02801A\n\t.word 0x244251E8\n\t.word 0x02028021\n\t.word 0x02002021\n\t.word 0x0C06895F\n\t.word 0x27A50018\n\t.word 0x0C011F3D\n\t.word 0x26100008\n\t.word 0x8E640010\n\t.word 0x00000000\n\t.word 0x8C830064\n\t.word 0x00000000\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00003021\n\t.word 0x27B20020\n\t.word 0x02403821\n\t.word 0x00004012\n\t.word 0x0C02CE58\n\t.word 0x00082BC3\n\t.word 0x02002821\n\t.word 0x3C02801D\n\t.word 0x27B10028\n\t.word 0x8C44DCF4\n\t.word 0x02203021\n\t.word 0x0C010135\n\t.word 0x24840040\n\t.word 0x3C0496F9\n\t.word 0x34846F97\n\t.word 0x3C02800F\n\t.word 0x8E630010\n\t.word 0x2442F2D0\n\t.word 0x00621823\n\t.word 0x00640018\n\t.word 0x02402821\n\t.word 0x24070096\n\t.word 0xAFB10010\n\t.word 0xAFB00014\n\t.word 0x27A40018\n\t.word 0x00004012\n\t.word 0x0C0688E2\n\t.word 0x00083083\n\t.L801A2764:\n\t.word 0x8662000C\n\t.word 0x9663000C\n\t.word 0x2842002D\n\t.word 0x10400004\n\t.word 0x24620001\n\t.word 0xA662000C\n\t.word 0x080689EA\n\t.word 0x00001021\n\t.L801A2784:\n\t.word 0x3C02801D\n\t.word 0x8C42DCF0\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A27A8:\n\t.word 0x8FBF0040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */


typedef struct {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ s16 unkC;
    /* 0x0E */ u8 unkE;
    /* 0x0F */ u8 unkF;
    /* 0x10 */ s32 unk10;
} InitEntity_132; /* 0x14 */

typedef struct {
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ u8 *unk8;
    /* 0x0C */ u8 pad0C[5];
    /* 0x11 */ u8 unk11;
} InitSub_132; /* 0x12 */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ InitSub_132 *unk4;
} InitSource_132; /* 0x8 */

typedef struct {
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ u8 *unk8;
} InitSubEntry_132; /* 0xC */
typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ u8 unk10;
} InitData_132; /* 0x11 */

typedef struct {
    /* 0x00 */ u16 flags;
    /* 0x02 */ u8 pad2[0xC];
    /* 0x0E */ s16 count;
    /* 0x10 */ InitData_132 *ptr;
} InitTask_132; /* 0x14 */

typedef struct {
    /* 0x00 */ u8 pad0[0x6];
    /* 0x06 */ s16 unk6;
} InitFlag_132; /* 0x8 */

extern void func_800B2A00_init(void *, void *, s32, s32) __asm__("func_800B2A00");
extern void *func_800B2A84_init(void *, void *) __asm__("func_800B2A84");
extern s32 func_800B2B68_init(void *) __asm__("func_800B2B68");
extern void func_801A0020_init(void *, s32, s32) __asm__("func_801A0020");
extern s32 func_801A170C_init(void) __asm__("func_801A170C");
extern u8 D_800EF2D0_init[] __asm__("D_800EF2D0");
extern u8 D_801A527C_init[] __asm__("D_801A527C");
extern u8 D_801A526C_init[] __asm__("D_801A526C");
extern u8 D_801A525C_init[] __asm__("D_801A525C");
extern u8 D_801A524C_init[] __asm__("D_801A524C");
extern u8 D_801A523C_init[] __asm__("D_801A523C");
extern u8 *D_801CDD18_init __asm__("D_801CDD18");
extern InitSource_132 *D_801CDCF0_init __asm__("D_801CDCF0");
extern void *D_801CDD14_init __asm__("D_801CDD14");
extern void func_801A2650_init(void) __asm__("func_801A2650");

s32 func_801A27C8(InitEntity_132 *arg0) {
    InitTask_132 *task;
    InitFlag_132 *flag;
    InitData_132 *data;
    InitSub_132 *sub;
    u8 index;
    s32 i;
    s32 count;
    s32 r1;
    s32 r2;
    s32 r3;
    s32 r4;
    s32 r5;

    if (arg0->unk10 != 0) {
        arg0->unk10 = 0;
        D_801CDD14_init = D_801CDD18_init + 0x4BDC;
    } else {
        arg0->unk10 = 1;
        D_801CDD14_init = D_801CDD18_init + 0x14BDC;
    }
    if (arg0->unkC == 1) {
        if (arg0->unkF == 0) {
            arg0->unkF = 1;
            func_800B2A00_init(&D_801A527C_init, D_801CDD18_init + 0x3B80, 0x14, 3);
            func_800B2A00_init(&D_801A526C_init, D_801CDD18_init + 0xE00, 0x2D8, 0x10);
            func_800B2A00_init(&D_801A525C_init, D_801CDD18_init + 0xA00, 0x40, 0x10);
            func_800B2A00_init(&D_801A524C_init, D_801CDD18_init + 0x700, 0x18, 0x20);
            func_800B2A00_init(&D_801A523C_init, D_801CDD18_init, 0x1C, 0x40);
            flag = (InitFlag_132 *)(D_801CDD18_init + 0x3BBC);
            count = 0x80;
            while (count != 0) {
                flag->unk6 = -1;
                flag = (InitFlag_132 *)((u8 *)flag + 0x1C);
                count--;
            }
        }
        sub = D_801CDCF0_init->unk4;
        if (sub->unk11 >= arg0->unkE) {
            data = (InitData_132 *)&D_800EF2D0_init[((InitSubEntry_132 *)((u8 *)sub + arg0->unkE * 0x14))->unk8[0] * 0x9C];
            task = (InitTask_132 *)(D_801CDD18_init + 0x3B80);
            for (i = 0; i < 3; i++) {
                if ((task->flags & 1) && task->ptr == data) {
                    arg0->unkC = 0;
                    goto done;
                }
                task = (InitTask_132 *)((u8 *)task + 0x14);
            }
            task = func_800B2A84_init(&D_801A527C_init, &func_801A2650_init);
            if (task != 0) {
                func_801A0020_init(&task->pad2[0xA], 0, 2);
                index = arg0->unkE;
                task->ptr = data;
                task->count = index;
                arg0->unkE = arg0->unkE + 1;
            }
        }
    }
done:
    if (arg0->unkF != 0) {
        r1 = func_800B2B68_init(&D_801A527C_init);
        r2 = func_800B2B68_init(&D_801A526C_init);
        r3 = func_800B2B68_init(&D_801A524C_init);
        r4 = func_800B2B68_init(&D_801A525C_init);
        r5 = func_801A170C_init();
        if (arg0->unkF != 0 && r1 == 0 && r2 == 0 && r3 == 0 && r4 == 0 &&
            r5 == 0) {
            return 2;
        }
    }
    arg0->unkC = arg0->unkC + 1;
    return 0;
}

typedef struct { u16 flags; u8 pad[0x9A]; } EffectInitSlot_Func801A2AA8;

extern EffectInitSlot_Func801A2AA8 D_800EF2D0[] __asm__("D_800EF2D0");
extern s32 func_800BB084_2aa8(s32 *) __asm__("func_800BB084");
extern s32 func_800B2A00_2aa8(s32 *, s32 *, s32, s32) __asm__("func_800B2A00");
extern s32 func_800B2A84_2aa8(s32 *, s32) __asm__("func_800B2A84");
extern s32 func_800C3BE0_2aa8(s32 *) __asm__("func_800C3BE0");
extern s32 D_801A4E24;
extern s32 D_801A528C;
extern void *D_801CDCF0;
extern void *D_801CDCF4__2aa8 __asm__("D_801CDCF4");
extern s32 D_801CDD00;
extern s32 *D_801CDD18__2aa8 __asm__("D_801CDD18");
extern s32 D_801A92D0;

s32 func_801A2AA8(u8 *arg0) {
    func_800BB084_2aa8(&D_801A92D0);
    D_801CDD18__2aa8 = &D_801A92D0;
    D_801CDCF0 = arg0;
    D_801CDCF4__2aa8 = &D_800EF2D0[arg0[0]];
    func_800B2A00_2aa8(&D_801A528C, &D_801CDD00, 0x14, 1);
    func_801A0020((s32 *)((s32)func_800B2A84_2aa8(&D_801A528C, (s32)&func_801A27C8) + 0xC), 0, 2);
    func_800C3BE0_2aa8(&D_801A4E24);
    return (s32)&D_801A528C;
}
