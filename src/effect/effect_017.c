/**
 * @file effect_017.c
 * @brief Elvoret Entrance
 */
#include "common.h"
#include "psxsdk/inline_c.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


s32 *func_801A17A8();                                  /* extern */

void func_801A0000(void) {
    func_801A17A8();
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

__asm__(".globl func_801A0350\nfunc_801A0350:\n\t.word 0x27BDFFA0\n\t.word 0xAFB00048\n\t.word 0x00808021\n\t.word 0xAFB1004C\n\t.word 0x00A08821\n\t.word 0xAFBF0058\n\t.word 0xAFB30054\n\t.word 0xAFB20050\n\t.word 0x8623001C\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x104000A6\n\t.word 0x00C09821\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x1040009D\n\t.word 0x00000000\n\t.L801A03AC:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86230002\n\t.word 0x8E040000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00409021\n\t.word 0x00832021\n\t.word 0xAE440000\n\t.word 0x86250028\n\t.word 0x8626002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x0806810D\n\t.word 0x00000000\n\t.L801A03F8:\n\t.word 0x86270026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x08068110\n\t.word 0x00A20018\n\t.L801A041C:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A042C:\n\t.word 0x08068114\n\t.word 0x2484000C\n\t.L801A0434:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A0440:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A0450:\n\t.word 0x0806811F\n\t.word 0xAE440004\n\t.L801A0458:\n\t.word 0x8E62000C\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E440000\n\t.word 0x0C068093\n\t.word 0x00000000\n\t.word 0x8E62000C\n\t.word 0x00000000\n\t.word 0xAE420004\n\t.L801A047C:\n\t.word 0x26240010\n\t.word 0x0C06806F\n\t.word 0x27A50018\n\t.word 0x86620000\n\t.word 0x86230008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x86620002\n\t.word 0x8623000A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x86620004\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x86220000\n\t.word 0x8E630008\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x3C031000\n\t.word 0x00431024\n\t.word 0x10400014\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x02002021\n\t.word 0x27A5002C\n\t.word 0x0C00FF61\n\t.word 0x00A03021\n\t.word 0x8FA2002C\n\t.word 0x8E030014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E040018\n\t.word 0x8FA30034\n\t.word 0x8E05001C\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAFA20030\n\t.word 0x08068152\n\t.word 0xAFA30034\n\t.L801A0534:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50018\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.L801A0548:\n\t.word 0x3C031000\n\t.word 0x8E220018\n\t.word 0x34631000\n\t.word 0x14430005\n\t.word 0x24021000\n\t.word 0x8623001C\n\t.word 0x00000000\n\t.word 0x1062000B\n\t.word 0x00000000\n\t.L801A056C:\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0xAFA20038\n\t.word 0x8622001A\n\t.word 0x27A40018\n\t.word 0xAFA2003C\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA20040\n\t.L801A0594:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x86220000\n\t.word 0x8E630008\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x34422000\n\t.word 0xAE42001C\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE42000C\n\t.word 0x8E42001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE42001C\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE420008\n\t.L801A05F0:\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x3C10801C\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E075088\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE025088\n\t.L801A061C:\n\t.word 0x8FBF0058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2EC */

#define EFFECT_POSE_KEY0 0x1
#define EFFECT_POSE_VEL0 0x2
#define EFFECT_POSE_ACC0 0x4
#define EFFECT_POSE_KEY1 0x8
#define EFFECT_POSE_VEL1 0x10
#define EFFECT_POSE_ACC1 0x20
#define ONE 4096
#define EFFECT_POSE_SCALE_KEY 0x40
#define EFFECT_POSE_SCALE_VEL 0x80
#define EFFECT_POSE_SCALE_ACC 0x100
#define EFFECT_POSE_KEY3 0x200
#define EFFECT_POSE_VEL3 0x400
#define EFFECT_POSE_ACC3 0x800
#define EFFECT_POSE_DEPTH 0x1000
#define EFFECT_POSE_ANIM 0x2000
typedef struct {
    /* 0x00 */ s32 unk000;
    /* 0x04 */ s32 partsOffset;
} EffectPoseModel;
typedef struct {
    /* 0x00 */ s32 unk000;
    /* 0x04 */ s32 flags;
} EffectPosePart;
typedef struct {
    /* 0x00 */ s32 count;
    /* 0x04 */ s32 unk004;
    /* 0x08 */ s32 offsets[1];
} EffectPoseParts;

void func_801A063C(EffectPoseModel *model, s32 *out, s32 size) {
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

#define ONE 4096
#define EFFECT_POSE_KEY3 0x200
#define EFFECT_POSE_VEL3 0x400
#define EFFECT_POSE_ACC3 0x800
#define EFFECT_POSE_DEPTH 0x1000
#define EFFECT_POSE_ANIM 0x2000
#define EFFECT_POSE_RAMP_MAX 0x10000000

typedef struct { u8 r, g, b, cd; } EffectPoseColour;
typedef struct {
    /* 0x00 */ s16 index;
    /* 0x02 */ s16 mesh;
    /* 0x04 */ u32 unk004;
    /* 0x08 */ s16 pos[3];
    /* 0x0E */ u8 pad00E[2];
    /* 0x10 */ s16 rot[3];
    /* 0x16 */ u8 pad016[2];
    /* 0x18 */ s16 scale[3];
    /* 0x1E */ u8 pad01E[2];
    /* 0x20 */ EffectPoseColour colour;
    /* 0x24 */ s16 depth;
    /* 0x26 */ s16 weight;
    /* 0x28 */ s16 frameA;
    /* 0x2A */ s16 frameB;
} EffectPartPose; /* 0x2C */
typedef struct {
    /* 0x00 */ void *m;
    /* 0x04 */ u32 *colours;
    /* 0x08 */ void *unk08;
    /* 0x0C */ s32 unk00C;
    /* 0x10 */ s16 unk010;
    /* 0x12 */ u8 pad012[2];
} EffectDrawRequest; /* 0x14 */
typedef void (*EffectPartFn)(s32 *, EffectPartPose *, EffectDrawRequest *);
extern s32 *func_801A088C(s32, u8 *, s32 **, s32 *, s32, s16 *);

s32 func_801A0A7C(s32 *pose, EffectPartFn fn, EffectDrawRequest *req) {
    EffectPartPose part;
    s32 *cursor;
    s32 *script;
    s32 *offsets;
    s32 *depthTab;
    u8 *entry;
    s32 *slot;
    u16 *vel;
    u16 *rgb;
    u16 frame;
    u16 *acc;
    s32 count;
    s32 frames;
    u32 flags;
    s32 depthKey;
    s32 i;
    s32 v;
    s32 *animTab;
    s32 animKey;
    s32 value;
    s32 limit;

    script = (s32 *)((u8 *)pose[0] + ((s32 *)pose[0])[1]);
    frames = script[1];
    if (pose[1] >= frames) {
        return 0;
    }
    offsets = script + 2;
    slot = pose + 2;
    count = script[0];
    for (i = 0; i < count; i++) {
        func_801A0020((s32 *)&part, 0, sizeof(part) / sizeof(s32));
        entry = (u8 *)script + *offsets++;
        part.index = i;
        part.scale[2] = ONE;
        part.scale[1] = ONE;
        part.scale[0] = ONE;
        cursor = (s32 *)entry;
        part.unk004 = *cursor++;
        part.mesh = (u8)part.unk004;
        flags = *cursor++;
        slot = func_801A088C(flags, entry, &cursor, slot, pose[1],
                                     part.pos);
        slot = func_801A088C(flags >> 3, entry, &cursor, slot, pose[1],
                                     part.rot);
        slot = func_801A088C(flags >> 6, entry, &cursor, slot, pose[1],
                                     part.scale);
        if (flags & EFFECT_POSE_ACC3) {
            vel = (u16 *)slot + 4;
            acc = (u16 *)slot + 8;
            vel[0] += acc[0];
            vel[1] += acc[1];
            vel[2] += acc[2];
            goto ramp;
        }
        if (flags & EFFECT_POSE_VEL3) {
            vel = (u16 *)slot + 4;
ramp:
            rgb = (u16 *)slot;
            v = rgb[0] + (s16)vel[0];
            if (v < 0) {
                v = 0;
            } else if (v > 0xFFFF) {
                v = 0xFFFF;
            }
            rgb[0] = v;
            v = rgb[1] + (s16)vel[1];
            if (v < 0) {
                v = 0;
            } else if (v > 0xFFFF) {
                v = 0xFFFF;
            }
            rgb[1] = v;
            v = rgb[2] + (s16)vel[2];
            if (v < 0) {
                v = 0;
            } else if (v > 0xFFFF) {
                v = 0xFFFF;
            }
            rgb[2] = v;
            goto emit;
        }
        if (flags & EFFECT_POSE_KEY3) {
            rgb = (u16 *)slot;
emit:
            part.colour.r = rgb[0] >> 8;
            part.colour.g = rgb[1] >> 8;
            part.colour.b = rgb[2] >> 8;
            part.colour.cd = 0;
        }
        if (flags & EFFECT_POSE_KEY3) {
            func_801A07BC(pose[1], (s32 *)(entry + *cursor++),
                                 (s16 *)slot);
            part.colour.r = *(u16 *)slot >> 8;
            slot = (s32 *)((u16 *)slot + 1);
            part.colour.g = *(u16 *)slot >> 8;
            slot = (s32 *)((u16 *)slot + 1);
            part.colour.b = *(u16 *)slot >> 8;
            part.colour.cd = 0;
            slot++;
        } else if (flags & (EFFECT_POSE_VEL3 | EFFECT_POSE_ACC3)) {
            slot += 2;
        }
        if (flags & EFFECT_POSE_VEL3) {
            func_801A07BC(pose[1], (s32 *)(entry + *cursor++),
                                 (s16 *)slot);
            slot += 2;
        } else if (flags & EFFECT_POSE_ACC3) {
            slot += 2;
        }
        if (flags & EFFECT_POSE_ACC3) {
            func_801A07BC(pose[1], (s32 *)(entry + *cursor++),
                                 (s16 *)slot);
            slot += 2;
        }
        if (flags & EFFECT_POSE_DEPTH) {
            slot[1] += slot[2];
            slot[0] += slot[1];
            if (slot[0] < 0) {
                slot[0] = 0;
            } else {
                limit = EFFECT_POSE_RAMP_MAX;
                if (slot[0] > limit) {
                    slot[0] = limit;
                }
            }
            depthTab = (s32 *)(entry + *cursor++);
            depthKey = *depthTab;
            while (depthKey < pose[1]) {
                if (depthKey == -1) {
                    goto noDepthKey;
                }
                depthTab += 4;
                depthKey = *depthTab;
            }
            if (depthKey == pose[1]) {
                depthTab++;
                value = *depthTab++;
                *slot++ = value;
                part.depth = value >> 16;
                *slot++ = *depthTab;
                *slot++ = depthTab[1];
            } else {
noDepthKey:
                value = ((s16 *)slot)[1];
                part.depth = value;
                slot += 3;
            }
        }
        if (flags & EFFECT_POSE_ANIM) {
            slot[2] += slot[3];
            slot[1] += slot[2];
            if (slot[1] < 0) {
                slot[1] = 0;
            } else {
                limit = EFFECT_POSE_RAMP_MAX;
                if (slot[1] > limit) {
                    slot[1] = limit;
                }
            }
            animTab = (s32 *)(entry + *cursor++);
            animKey = *animTab;
            while (animKey < pose[1]) {
                if (animKey == -1) {
                    goto noAnimKey;
                }
                animTab += 5;
                animKey = *animTab;
            }
            if (animKey == pose[1]) {
                animTab++;
                frame = *(u16 *)animTab;
                *(u16 *)slot = frame;
                part.frameA = frame;
                slot = (s32 *)((u16 *)slot + 1);
                animTab = (s32 *)((u16 *)animTab + 1);
                frame = *(u16 *)animTab;
                *(u16 *)slot = frame;
                part.frameB = frame;
                slot = (s32 *)((u16 *)slot + 1);
                animTab = (s32 *)((u16 *)animTab + 1);
                value = *animTab++;
                *slot++ = value;
                part.weight = value >> 16;
                *slot++ = *animTab;
                *slot++ = animTab[1];
            } else {
noAnimKey:
                part.frameA = *(u16 *)slot;
                slot = (s32 *)((u16 *)slot + 1);
                part.frameB = *(u16 *)slot;
                slot = (s32 *)((u16 *)slot + 1);
                value = ((s16 *)slot)[1];
                part.weight = value;
                slot += 3;
            }
        }
        fn(pose, &part, req);
    }
    pose[1]++;
    return frames - pose[1];
}

#include "common.h"

extern void *func_800B3698(s32);
extern void func_800B36B8(s32);
extern void func_800C96E4(void *, s32, s16);
extern void *func_800C9E10(void *, u32 *, s32, void *);

typedef struct {
    u8 pad0[0x44];
    u32 ot[1];
} LocalBattleGfx;
extern LocalBattleGfx *D_800FA5E8;

typedef struct {
    void *anim;
    u16 frame;
    u8 pad[0x1E];
    u16 flags;
    u8 pad2[0x8E];
} LocalPrim;

extern void D_801A188C;
extern void *D_801C5088;

s32 func_801A1038(u8 *arg0) {
    LocalPrim *prim;
    void **head = &D_801C5088;
    u16 frame;
    u16 a3;
    s32 limit;
    s32 shifted;

    prim = func_800B3698(0xB4);
    shifted = *(u16 *)(arg0 + 0x16) << 0x10;
    func_800C96E4((void *)(arg0 + 0x10), (s16)(shifted >> 0x10), -(shifted >> 0x12));
    prim->anim = &D_801A188C;
    prim->frame = *(u16 *)(arg0 + 0xC);
    prim->flags = 0;
    *head = func_800C9E10(prim, D_800FA5E8->ot, 2, *head);
    func_800B36B8(0xB4);
    a3 = *(u16 *)(arg0 + 0xC) + 1;
    *(u16 *)(arg0 + 0x10) += *(u16 *)(arg0 + 0x18);
    *(u16 *)(arg0 + 0x12) += *(u16 *)(arg0 + 0x1A);
    *(u16 *)(arg0 + 0x14) += *(u16 *)(arg0 + 0x1C);
    *(u16 *)(arg0 + 0xC) = a3;
    limit = 0xC0000;
    return ((a3 << 0x10) >= limit + 1) * 2;
}

__asm__(".globl func_801A111C\nfunc_801A111C:\n\t.word 0x27BDFFB8\n\t.word 0xAFB3003C\n\t.word 0x00809821\n\t.word 0xAFBF0044\n\t.word 0xAFB40040\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8663000C\n\t.word 0x24020014\n\t.word 0x10620003\n\t.word 0x24020028\n\t.word 0x14620007\n\t.word 0x00000000\n\t.L801A1154:\n\t.word 0x3C02801C\n\t.word 0x8C445068\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x0C031219\n\t.word 0x24070080\n\t.L801A116C:\n\t.word 0x8671000C\n\t.word 0x00000000\n\t.word 0x2E220055\n\t.word 0x10400016\n\t.word 0x2E220021\n\t.word 0x1040000D\n\t.word 0x3C04800E\n\t.word 0x24843E80\n\t.word 0x3C05801C\n\t.word 0x24A55048\n\t.word 0x00113300\n\t.word 0x00063142\n\t.word 0x24071000\n\t.word 0x3C02801C\n\t.word 0x8C425068\n\t.word 0x00E63823\n\t.word 0x2442002C\n\t.word 0x0C00FE7D\n\t.word 0xAFA20010\n\t.L801A11B8:\n\t.word 0x3C02801C\n\t.word 0x8C435068\n\t.word 0x00000000\n\t.word 0x9462001E\n\t.word 0x00000000\n\t.word 0x24420040\n\t.word 0xA462001E\n\t.L801A11D4:\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x2451FFB0\n\t.word 0x2E220014\n\t.word 0x10400048\n\t.word 0x00111B00\n\t.word 0x3C02CCCC\n\t.word 0x3442CCCD\n\t.word 0x00620019\n\t.word 0x00004010\n\t.word 0x0C00FB59\n\t.word 0x00082142\n\t.word 0x00021243\n\t.word 0x0C011F3D\n\t.word 0x24520004\n\t.word 0x00408821\n\t.word 0x24021000\n\t.word 0x0052001A\n\t.word 0x0000A012\n\t.L801A1220:\n\t.word 0x3C04801A\n\t.word 0x248437F8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51038\n\t.word 0x00408021\n\t.word 0x12000030\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x24060005\n\t.word 0x0C00FB8D\n\t.word 0x02202021\n\t.word 0x02202021\n\t.word 0x00021083\n\t.word 0xA6020018\n\t.word 0x0C00FB59\n\t.word 0xA6020010\n\t.word 0x00021083\n\t.word 0xA602001C\n\t.word 0xA6020014\n\t.word 0x3C02801C\n\t.word 0x8C445068\n\t.word 0x96020010\n\t.word 0x9483001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020010\n\t.word 0x96020014\n\t.word 0x94830020\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020014\n\t.word 0x94820024\n\t.word 0x0C011F3D\n\t.word 0xA6020012\n\t.word 0x30440FFF\n\t.word 0x00041083\n\t.word 0x00821023\n\t.word 0x86030018\n\t.word 0x24440400\n\t.word 0x00640018\n\t.word 0x00004812\n\t.word 0x8602001C\n\t.word 0x00000000\n\t.word 0x00440018\n\t.word 0x00091383\n\t.word 0xA6020018\n\t.word 0x00001812\n\t.word 0x00031383\n\t.word 0x0C011F3D\n\t.word 0xA602001C\n\t.word 0x30420FFF\n\t.word 0x24420800\n\t.word 0xA6020016\n\t.L801A12FC:\n\t.word 0x2652FFFF\n\t.word 0x1640FFC7\n\t.word 0x02348821\n\t.L801A1308:\n\t.word 0x8671000C\n\t.word 0x00000000\n\t.word 0x2E220055\n\t.word 0x10400046\n\t.word 0x3C0251EB\n\t.word 0x3442851F\n\t.word 0x02220019\n\t.word 0x24120002\n\t.word 0x3C02801C\n\t.word 0x8C445068\n\t.word 0x2405001D\n\t.word 0x24060400\n\t.word 0x27A70018\n\t.word 0x00004010\n\t.word 0x000818C2\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x0C02CE58\n\t.word 0x02228823\n\t.word 0x16200005\n\t.word 0x3C04801A\n\t.word 0x248434E0\n\t.word 0x00002821\n\t.word 0x0C0311E1\n\t.word 0x27A60018\n\t.L801A1374:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00031BC3\n\t.word 0x0223182B\n\t.word 0x10600024\n\t.word 0x3C04801A\n\t.word 0x248437F8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51038\n\t.word 0x00408021\n\t.word 0x1200001D\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x24060005\n\t.word 0x8BA2001B\n\t.word 0x9BA20018\n\t.word 0x8BA3001F\n\t.word 0x9BA3001C\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x304203FF\n\t.word 0x24420800\n\t.word 0x0C011F3D\n\t.word 0xA6020016\n\t.word 0x3042003F\n\t.word 0x2442FFE0\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x3042003F\n\t.word 0x2442FFE0\n\t.word 0x0C011F3D\n\t.word 0xA602001A\n\t.word 0x3042003F\n\t.word 0x2442FFE0\n\t.word 0xA602001C\n\t.L801A1424:\n\t.word 0x2652FFFF\n\t.word 0x1640FFD2\n\t.word 0x00000000\n\t.L801A1430:\n\t.word 0x8663000C\n\t.word 0x24020055\n\t.word 0x1462002E\n\t.word 0x28620032\n\t.word 0x3C03800F\n\t.word 0x9462F2D0\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400008\n\t.word 0x2464F2D0\n\t.word 0x8C820008\n\t.word 0x00000000\n\t.word 0x30420003\n\t.word 0x14400004\n\t.word 0x3C02800F\n\t.word 0x0C030AAC\n\t.word 0x24050004\n\t.L801A1474:\n\t.word 0x3C02800F\n\t.L801A1478:\n\t.word 0x2444F2D0\n\t.word 0x9482009C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1040000A\n\t.word 0x3C02800F\n\t.word 0x8C8200A4\n\t.word 0x00000000\n\t.word 0x30420003\n\t.word 0x14400005\n\t.word 0x3C02800F\n\t.word 0x2484009C\n\t.word 0x0C030AAC\n\t.word 0x24050004\n\t.word 0x3C02800F\n\t.L801A14B4:\n\t.word 0x2444F2D0\n\t.word 0x94820138\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8C820140\n\t.word 0x00000000\n\t.word 0x30420003\n\t.word 0x14400003\n\t.word 0x24840138\n\t.word 0x0C030AAC\n\t.word 0x24050004\n\t.L801A14E8:\n\t.word 0x8663000C\n\t.word 0x00000000\n\t.word 0x28620032\n\t.L801A14F4:\n\t.word 0x1440001E\n\t.word 0x24020050\n\t.word 0x14620009\n\t.word 0x26640014\n\t.word 0x3C04801A\n\t.word 0x248435B8\n\t.word 0x3C02801C\n\t.word 0x8C465068\n\t.word 0x00002821\n\t.word 0x0C0311E1\n\t.word 0x24C6001C\n\t.word 0x26640014\n\t.L801A1524:\n\t.word 0x3C02801C\n\t.word 0x3C05801A\n\t.word 0x8C475068\n\t.word 0x24A50350\n\t.word 0x94E2001C\n\t.word 0x27A60020\n\t.word 0xA7A20020\n\t.word 0x94E20020\n\t.word 0x3C03801C\n\t.word 0xA7A20024\n\t.word 0x3C02801C\n\t.word 0x94E70024\n\t.word 0x8C42508C\n\t.word 0x2463504C\n\t.word 0xAFA30028\n\t.word 0x24421B9C\n\t.word 0xAFA2002C\n\t.word 0x0C06829F\n\t.word 0xA7A70022\n\t.L801A1570:\n\t.word 0x8663000C\n\t.word 0x24020076\n\t.word 0x14620004\n\t.word 0x00000000\n\t.word 0x8E640010\n\t.word 0x0C00C22C\n\t.word 0x00000000\n\t.L801A158C:\n\t.word 0x8662000C\n\t.word 0x9663000C\n\t.word 0x2842007A\n\t.word 0x10400004\n\t.word 0x24620001\n\t.word 0xA662000C\n\t.word 0x0806856C\n\t.word 0x00001021\n\t.L801A15AC:\n\t.word 0x24020002\n\t.L801A15B0:\n\t.word 0x8FBF0044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4B8 */

__asm__(".globl func_801A15D4\nfunc_801A15D4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0xAFBF0028\n\t.word 0xAFB00020\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801C\n\t.word 0x8C42508C\n\t.word 0x3C03801C\n\t.word 0xAE200010\n\t.word 0x0806858B\n\t.word 0x24421B9C\n\t.L801A160C:\n\t.word 0x3C040001\n\t.word 0x34841B9C\n\t.word 0x24020001\n\t.word 0xAE220010\n\t.word 0x3C02801C\n\t.word 0x8C42508C\n\t.word 0x3C03801C\n\t.word 0x00441021\n\t.L801A162C:\n\t.word 0xAC625088\n\t.word 0x3C02801C\n\t.word 0x8C435068\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34451000\n\t.word 0xA4650000\n\t.word 0x8627000C\n\t.word 0x24020001\n\t.word 0x14E2002D\n\t.word 0x3C04801A\n\t.word 0x9222000F\n\t.word 0x00000000\n\t.word 0x14400014\n\t.word 0x24843808\n\t.word 0x3C04801A\n\t.word 0x24843808\n\t.word 0x240601FC\n\t.word 0x30A2FFFB\n\t.word 0x3C10801C\n\t.word 0xA4620000\n\t.word 0xA227000F\n\t.word 0x8E05508C\n\t.word 0x24070001\n\t.word 0x0C02CA80\n\t.word 0x24A51000\n\t.word 0x3C04801A\n\t.word 0x248437F8\n\t.word 0x24060020\n\t.word 0x8E05508C\n\t.word 0x0C02CA80\n\t.word 0x24070080\n\t.word 0x3C04801A\n\t.word 0x24843808\n\t.L801A16B8:\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5111C\n\t.word 0x00408021\n\t.word 0x1200000F\n\t.word 0x00002821\n\t.word 0x2604000C\n\t.word 0x0C068008\n\t.word 0x2406007C\n\t.word 0x3C04801A\n\t.word 0x248436E8\n\t.word 0x24050001\n\t.word 0x0C00C24F\n\t.word 0x24060080\n\t.word 0xAE020010\n\t.word 0x3C04801A\n\t.word 0x248419EC\n\t.word 0x26050014\n\t.word 0x0C06818F\n\t.word 0x240601E8\n\t.L801A1708:\n\t.word 0x3C04801A\n\t.L801A170C:\n\t.word 0x0C02CADA\n\t.word 0x24843808\n\t.word 0x3C04801A\n\t.word 0x248437F8\n\t.word 0x0C02CADA\n\t.word 0x00408021\n\t.word 0x9223000F\n\t.word 0x00000000\n\t.word 0x1060000C\n\t.word 0x00000000\n\t.word 0x1600000A\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C02801C\n\t.word 0x8C445068\n\t.word 0x00000000\n\t.word 0x94830000\n\t.word 0x24020002\n\t.word 0x3063EFFF\n\t.word 0x080685E4\n\t.word 0xA4830000\n\t.L801A1760:\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA622000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000A\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x2402000A\n\t.word 0xA622000C\n\t.word 0x00001021\n\t.L801A1790:\n\t.word 0x8FBF0028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

extern s32 D_801A3828;
extern s32 D_801A3818;
extern s32 D_801A324C;
typedef struct {
    u16 flags;
    u8 pad1[0x1C - 2];
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    u8 pad2[0x9C - 0x22];
} func_801A17A8_slot;

extern func_801A17A8_slot *D_801C508C;
extern u8 *D_801C5064;
extern func_801A17A8_slot *D_801C5068;
extern func_801A17A8_slot D_800EF2D0[];
extern s32 D_801C5074;
extern s32 func_801A15D4(void);
extern void func_800BB084(s32 *);
extern void func_800B2A00(s32 *, s32 *, s32, s32);
extern s32 func_800B2A84(s32 *, s32 *);
extern void func_800C3BE0(s32 *);

s32 *func_801A17A8(u8 *arg0) {
    u8 index;

    func_800BB084(&D_801A3828);
    D_801C508C = (func_801A17A8_slot *)&D_801A3828;
    D_801C5064 = arg0;
    index = *arg0;
    D_801C5068 = &D_800EF2D0[index];
    D_800EF2D0[index].unk1E = -0x1540;
    D_800EF2D0[index].flags = D_800EF2D0[index].flags | 0x1000;
    func_800B2A00(&D_801A3818, &D_801C5074, 0x14, 1);
    func_801A0020((s32 *)(func_800B2A84(&D_801A3818, (s32 *)&func_801A15D4) + 0xC), 0, 2);
    func_800C3BE0(&D_801A324C);
    return &D_801A3818;
}
