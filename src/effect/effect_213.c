/**
 * @file effect_213.c
 * @brief Storm Breath
 */
#include "common.h"
#include "psxsdk/inline_c.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);

typedef struct { u8 pad[0x28]; u8 data[8]; } func_801A1C8C_prim;
typedef struct { u8 data[8]; } func_801A1C8C_arg2;

// The shared effect headers are included by other overlays, so these declarations stay here.
extern void *func_800B3698(s32);
extern void func_800B36B8(s32);
extern void func_800BC420(u8 *);
extern void func_800BD1B4(s32 *, s32 *);
extern s32 func_801A1B14(s32, u8 *);


s32 func_801A3958();                                  /* extern */

void func_801A0000(void) {
    func_801A3958();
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

#ifndef ONE
#define ONE 4096
#endif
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
typedef struct { s32 unk000; s32 partsOffset; } EffectPoseModel;
typedef struct { s32 unk000; s32 flags; } EffectPosePart;
typedef struct { s32 count; s32 unk004; s32 offsets[1]; } EffectPoseParts;

void func_801A024C(EffectPoseModel *model, s32 *out, s32 size) {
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

__asm__(".globl func_801A0D38\nfunc_801A0D38:\n\t.word 0x27BDFFA8\n\t.word 0xAFB00048\n\t.word 0x00808021\n\t.word 0xAFB1004C\n\t.word 0x00A08821\n\t.word 0xAFBF0054\n\t.word 0xAFB20050\n\t.word 0x8623001C\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x10400082\n\t.word 0x00C09021\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x10400079\n\t.word 0x00000000\n\t.L801A0D90:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86230002\n\t.word 0x8E040000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408021\n\t.word 0x00832021\n\t.word 0xAE040000\n\t.word 0x86250028\n\t.word 0x8626002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x08068386\n\t.word 0x00000000\n\t.L801A0DDC:\n\t.word 0x86270026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x08068389\n\t.word 0x00A20018\n\t.L801A0E00:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A0E10:\n\t.word 0x0806838D\n\t.word 0x2484000C\n\t.L801A0E18:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A0E24:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A0E34:\n\t.word 0x08068398\n\t.word 0xAE040004\n\t.L801A0E3C:\n\t.word 0x8E420008\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E040000\n\t.word 0x0C068312\n\t.word 0x00000000\n\t.word 0x8E420008\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.L801A0E60:\n\t.word 0x26240010\n\t.word 0x0C01049D\n\t.word 0x27A50018\n\t.word 0x86220008\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x8622000A\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x8622000C\n\t.word 0x27A50018\n\t.word 0xAFA20034\n\t.word 0x8E440000\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x3C031000\n\t.word 0x8E220018\n\t.word 0x34631000\n\t.word 0x14430005\n\t.word 0x24021000\n\t.word 0x8623001C\n\t.word 0x00000000\n\t.word 0x1062000B\n\t.word 0x00000000\n\t.L801A0EC0:\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0xAFA20038\n\t.word 0x8622001A\n\t.word 0x27A40018\n\t.word 0xAFA2003C\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA20040\n\t.L801A0EE8:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x86220000\n\t.word 0x8E430004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x34422000\n\t.word 0xAE02001C\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE02000C\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE02001C\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.L801A0F44:\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E073044\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE023044\n\t.L801A0F70:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x254 */

void func_801A0F8C(s16 angle, RotMatDecomp *m) {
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

void func_801A1000(s16 arg0, s16 *out) {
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

__asm__(".globl func_801A1074\nfunc_801A1074:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D790020\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x00402821\n\t.word 0x1A200118\n\t.word 0xAD650024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F000E\n\t.word 0x00E04021\n\t.L801A10D4:\n\t.word 0x95E4FFFA\n\t.word 0x95E3FFFC\n\t.word 0x95E2FFFE\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1020003\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8DE20002\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DE20006\n\t.word 0x00000000\n\t.word 0xAD020014\n\t.word 0x8DE2000A\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x00021402\n\t.word 0xAD020024\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000E3\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030010\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A11D4:\n\t.word 0x95020018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A11EC:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A1204:\n\t.word 0x95020012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A121C:\n\t.word 0x9502001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x34840040\n\t.L801A1234:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801A125C:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L801A1278:\n\t.word 0x2402000F\n\t.word 0x106200A2\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x1062009F\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D620008\n\t.word 0x00000000\n\t.word 0x10400013\n\t.word 0x00000000\n\t.word 0x91740004\n\t.word 0x91750005\n\t.word 0x91760006\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D740008\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A12EC:\n\t.word 0x9104000C\n\t.word 0x9562000C\n\t.word 0x91030014\n\t.word 0x00824821\n\t.word 0x00625021\n\t.word 0x9103001C\n\t.word 0x91040024\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x012A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9162001C\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA102000C\n\t.word 0x9162001C\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1020014\n\t.word 0x9162001C\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA102001C\n\t.word 0x9162001C\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080684DF\n\t.word 0xA1020024\n\t.L801A136C:\n\t.word 0xA109000C\n\t.word 0xA10A0014\n\t.word 0xA103001C\n\t.word 0xA1040024\n\t.L801A137C:\n\t.word 0x24E70028\n\t.word 0x00E04821\n\t.word 0x01006021\n\t.word 0x25080034\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620010\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x91640012\n\t.word 0x91620010\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630016\n\t.word 0x85620014\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068502\n\t.word 0xAD240004\n\t.L801A1404:\n\t.word 0xAD200004\n\t.L801A1408:\n\t.word 0x8D230000\n\t.word 0x2508000C\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01381024\n\t.word 0xAD230000\n\t.word 0x00E04821\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x25620018\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001A\n\t.word 0x91620018\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001E\n\t.word 0x8562001C\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068536\n\t.word 0xAD240004\n\t.L801A14D4:\n\t.word 0xAD200004\n\t.L801A14D8:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x01381824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L801A1508:\n\t.word 0x24C60001\n\t.word 0x25EF0018\n\t.word 0x00D1102A\n\t.word 0x1440FEEF\n\t.word 0x24A50018\n\t.L801A151C:\n\t.word 0xAD650024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4D8 */

__asm__(".globl func_801A154C\nfunc_801A154C:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650020\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200132\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F0024\n\t.word 0x00E04021\n\t.L801A15AC:\n\t.word 0x95E4FFE4\n\t.word 0x95E3FFE6\n\t.word 0x95E2FFE8\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8DE2FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DE2FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000FD\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A16AC:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A16C4:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A16DC:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A16F4:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L801A170C:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801A1734:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L801A1750:\n\t.word 0x2402000F\n\t.word 0x106200BC\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200B9\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D620008\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91740004\n\t.word 0x91750005\n\t.word 0x91760006\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27230018\n\t.word 0x2722001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9F60000\n\t.word 0xC9E60000\n\t.word 0x8D740008\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x0806860B\n\t.word 0x00000000\n\t.L801A1808:\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L801A182C:\n\t.word 0x9104000C\n\t.word 0x9562000C\n\t.word 0x91030018\n\t.word 0x00824821\n\t.word 0x00625021\n\t.word 0x91030024\n\t.word 0x91040030\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x012A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9162001C\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA102000C\n\t.word 0x9162001C\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1020018\n\t.word 0x9162001C\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020024\n\t.word 0x9162001C\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806862F\n\t.word 0xA1020030\n\t.L801A18AC:\n\t.word 0xA109000C\n\t.word 0xA10A0018\n\t.word 0xA1030024\n\t.word 0xA1040030\n\t.L801A18BC:\n\t.word 0x24E70034\n\t.word 0x00E04821\n\t.word 0x01006021\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620010\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x91640012\n\t.word 0x91620010\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630016\n\t.word 0x85620014\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068652\n\t.word 0xAD240004\n\t.L801A1944:\n\t.word 0xAD200004\n\t.L801A1948:\n\t.word 0x8D230000\n\t.word 0x2508000C\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01381024\n\t.word 0xAD230000\n\t.word 0x00E04821\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x25620018\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001A\n\t.word 0x91620018\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001E\n\t.word 0x8562001C\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068686\n\t.word 0xAD240004\n\t.L801A1A14:\n\t.word 0xAD200004\n\t.L801A1A18:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x01381824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L801A1A48:\n\t.word 0x24C60001\n\t.word 0x25EF0024\n\t.word 0x00D1102A\n\t.word 0x1440FED5\n\t.word 0x27390024\n\t.L801A1A5C:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x540 */

__asm__(".globl func_801A1A8C\nfunc_801A1A8C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x24420008\n\t.word 0xAE020020\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x2463000C\n\t.word 0x0C06841D\n\t.word 0xAE030024\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x8C830024\n\t.word 0x00403821\n\t.word 0x2463000C\n\t.word 0x0C068553\n\t.word 0xAC830024\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A1B14\nfunc_801A1B14:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x00004821\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C880004\n\t.word 0x8C820000\n\t.word 0x8D0C0000\n\t.word 0x25080004\n\t.word 0x1980004A\n\t.word 0x244B0010\n\t.L801A1B48:\n\t.word 0x8C830004\n\t.word 0x8D020000\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x24020001\n\t.word 0x8E430000\n\t.word 0x01221004\n\t.word 0x00621824\n\t.word 0x1060003C\n\t.word 0x25080004\n\t.word 0x860A0000\n\t.word 0x26100002\n\t.word 0x19400038\n\t.word 0x00003821\n\t.L801A1B80:\n\t.word 0x86030000\n\t.word 0x26100002\n\t.word 0x86060000\n\t.word 0x8E420004\n\t.word 0x26100002\n\t.word 0x00462823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x01621021\n\t.word 0x24510010\n\t.word 0x1CA00023\n\t.word 0xAE450004\n\t.word 0x00051823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021040\n\t.word 0x02028021\n\t.word 0x02202021\n\t.word 0x0C0101A9\n\t.word 0xAE430004\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA6420010\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0xA6420012\n\t.word 0x96020002\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x26420010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26420008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x0806871C\n\t.word 0x24020001\n\t.L801A1C3C:\n\t.word 0x00061040\n\t.word 0x00461021\n\t.word 0x00021040\n\t.word 0x02028021\n\t.word 0x24E70001\n\t.word 0x00EA102A\n\t.word 0x1440FFCA\n\t.word 0x00000000\n\t.L801A1C5C:\n\t.word 0x25290001\n\t.word 0x012C102A\n\t.word 0x1440FFB8\n\t.word 0x00000000\n\t.L801A1C6C:\n\t.word 0x00001021\n\t.L801A1C70:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_801A1C8C(u8 *arg0, s32 arg1, u8 *arg2) {
    u8 *sp;
    u8 *mp;
    u8 *prim;
    u8 *anim;
    s32 head;

    prim = func_800B3698(0x38);
    sp = arg0 + 0x60;
    mp = arg0 + 0x40;
    *(s32 *)(prim + 0x24) = arg1;
    *(s32 *)(prim + 0x20) = *(s32 *)(arg0 + 0x7C);
    func_800BD1B4((s32 *)sp, (s32 *)mp);
    head = func_801A1B14(*(s32 *)(sp + 4), prim + 0x20);
    func_800BC420(sp);
    if (head == 0) {
        anim = *(u8 **)(arg0 + 0x78);
        if (anim != NULL) {
            *(s32 *)(prim + 0x20) = -1;
            func_800BD1B4((s32 *)anim, (s32 *)mp);
            func_801A1B14(*(s32 *)(anim + 4), prim + 0x20);
            func_800BC420(anim);
        }
    }
    memcpy(((func_801A1C8C_arg2 *)arg2)->data, ((func_801A1C8C_prim *)prim)->data, 8);
    func_800B36B8(0x38);
}

__asm__(".globl func_801A1D8C\nfunc_801A1D8C:\n\t.word 0x00005821\n\t.word 0x8C890004\n\t.word 0x01605021\n\t.word 0x8D2C0000\n\t.word 0x00000000\n\t.word 0x1980001E\n\t.word 0x25290004\n\t.word 0x240D0001\n\t.word 0x8C840004\n\t.word 0x8CA50000\n\t.L801A1DB4:\n\t.word 0x8D220000\n\t.word 0x00000000\n\t.word 0x00823021\n\t.word 0x016D1004\n\t.word 0x00A21024\n\t.word 0x10400010\n\t.word 0x25290004\n\t.word 0x84C80000\n\t.word 0x24C60002\n\t.word 0x1900000C\n\t.word 0x00003821\n\t.L801A1DE0:\n\t.word 0x24C60002\n\t.word 0x84C20000\n\t.word 0x24C60002\n\t.word 0x24E70001\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031840\n\t.word 0x01425021\n\t.word 0x00E8102A\n\t.word 0x1440FFF6\n\t.word 0x00C33021\n\t.L801A1E0C:\n\t.word 0x256B0001\n\t.word 0x016C102A\n\t.word 0x1440FFE7\n\t.word 0x00000000\n\t.L801A1E1C:\n\t.word 0x03E00008\n\t.word 0x01401021"); /* 0x98 */

__asm__(".globl func_801A1E24\nfunc_801A1E24:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x24040038\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x0C02CDA6\n\t.word 0xAFB10014\n\t.word 0x00408821\n\t.word 0x8E03007C\n\t.word 0x26320020\n\t.word 0xAE230020\n\t.word 0x8E040064\n\t.word 0x0C068763\n\t.word 0x02402821\n\t.word 0x8E030078\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00408021\n\t.word 0x2402FFFF\n\t.word 0xAE220020\n\t.word 0x8C640004\n\t.word 0x0C068763\n\t.word 0x02402821\n\t.word 0x02028021\n\t.L801A1E88:\n\t.word 0x0C02CDAE\n\t.word 0x24040038\n\t.word 0x02001021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A1EB0\nfunc_801A1EB0:\n\t.word 0x27BDFFB0\n\t.word 0xAFB10044\n\t.word 0x00808821\n\t.word 0x24040058\n\t.word 0xAFBF0048\n\t.word 0x0C02CDA6\n\t.word 0xAFB00040\n\t.word 0x26240020\n\t.word 0x27A50010\n\t.word 0x0C0103F9\n\t.word 0x00408021\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x28820016\n\t.word 0x14400011\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x2482FFEA\n\t.word 0x00021300\n\t.word 0x00430018\n\t.word 0x27A40010\n\t.word 0x27A50030\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x00081843\n\t.word 0x00621823\n\t.word 0x24021000\n\t.word 0x00431023\n\t.word 0xAFA20038\n\t.word 0xAFA20034\n\t.word 0x0C010159\n\t.word 0xAFA20030\n\t.L801A1F30:\n\t.word 0x3C04800F\n\t.word 0x86220010\n\t.word 0x248402C8\n\t.word 0xAFA20024\n\t.word 0x86220012\n\t.word 0x27A50010\n\t.word 0xAFA20028\n\t.word 0x86220014\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x02002021\n\t.word 0x3C02801A\n\t.word 0x244264A0\n\t.word 0x3C10801D\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E073044\n\t.word 0x24060002\n\t.word 0xAC80001C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE023044\n\t.word 0x9622001A\n\t.word 0x96240018\n\t.word 0x96230012\n\t.word 0x24420014\n\t.word 0xA622001A\n\t.word 0x96220010\n\t.word 0x9625001A\n\t.word 0x00441021\n\t.word 0xA6220010\n\t.word 0x96220014\n\t.word 0x00651821\n\t.word 0xA6230012\n\t.word 0x9623001C\n\t.word 0x86240012\n\t.word 0x00431021\n\t.word 0x04800011\n\t.word 0xA6220014\n\t.word 0x8622001A\n\t.word 0x00000000\n\t.word 0x1840000D\n\t.word 0x00A01821\n\t.word 0x00031023\n\t.word 0x96230028\n\t.word 0x2442FFEC\n\t.word 0xA622001A\n\t.word 0x9622002A\n\t.word 0x00031823\n\t.word 0xA6230028\n\t.word 0x9623002C\n\t.word 0x00021023\n\t.word 0xA622002A\n\t.word 0x00031823\n\t.word 0xA623002C\n\t.L801A202C:\n\t.word 0x3C03001D\n\t.word 0x9627000C\n\t.word 0x96240028\n\t.word 0x9625002A\n\t.word 0x9626002C\n\t.word 0x24E70001\n\t.word 0x00071400\n\t.word 0x0062102A\n\t.word 0x96230020\n\t.word 0x00021040\n\t.word 0xA627000C\n\t.word 0x00641821\n\t.word 0xA6230020\n\t.word 0x96230022\n\t.word 0x96240024\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xA6230022\n\t.word 0xA6240024\n\t.word 0x8FBF0048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

__asm__(".globl func_801A2090\nfunc_801A2090:\n\t.word 0x27BDFF90\n\t.word 0xAFB30064\n\t.word 0x00809821\n\t.word 0xAFBF006C\n\t.word 0xAFB40068\n\t.word 0xAFB20060\n\t.word 0xAFB1005C\n\t.word 0xAFB00058\n\t.word 0x8E720010\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x9670000E\n\t.word 0x0040A021\n\t.word 0x00102400\n\t.word 0x9643002A\n\t.word 0x00042443\n\t.word 0x0C00FB59\n\t.word 0x02038021\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x02002021\n\t.word 0x0C00FB8D\n\t.word 0x000288C3\n\t.word 0x00118C00\n\t.word 0x00118C03\n\t.word 0x00510018\n\t.word 0x02002021\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C00FB59\n\t.word 0xA7A20010\n\t.word 0x00510018\n\t.word 0x00004012\n\t.word 0x00081023\n\t.word 0x00021303\n\t.word 0xA7A20012\n\t.word 0x8663000E\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x26510044\n\t.word 0x02202021\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C0101A9\n\t.word 0xA7A20014\n\t.word 0x86420034\n\t.word 0x00000000\n\t.word 0xAFA20048\n\t.word 0x86420036\n\t.word 0x00000000\n\t.word 0xAFA2004C\n\t.word 0x86420038\n\t.word 0x27A40034\n\t.word 0x0C0101CD\n\t.word 0xAFA20050\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x27B00028\n\t.word 0x27A2003C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x9663000E\n\t.word 0x24021000\n\t.word 0xA7A20038\n\t.word 0xA7A00036\n\t.word 0xA7A00034\n\t.word 0xA7A00032\n\t.word 0xA7A0002E\n\t.word 0xA7A0002C\n\t.word 0xA7A0002A\n\t.word 0x24630400\n\t.word 0xA7A30030\n\t.word 0x0C0100DD\n\t.word 0xA7A30028\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02802021\n\t.word 0x24060002\n\t.word 0x24020030\n\t.word 0xAC82001C\n\t.word 0x3C02801A\n\t.word 0x24426138\n\t.word 0x3C10801D\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E073044\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE023044\n\t.word 0x9664000E\n\t.word 0x3C030FFF\n\t.word 0x24840080\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA664000E\n\t.word 0x8FBF006C\n\t.word 0x8FB40068\n\t.word 0x8FB30064\n\t.word 0x8FB20060\n\t.word 0x8FB1005C\n\t.word 0x8FB00058\n\t.word 0x27BD0070\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1EC */

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u16 unk1A;
    u16 unk1C;
} SpriteEntity;
typedef struct {
    void *unk0;
    u16 unk4;
    u8 pad6[0x1E];
    u16 unk24;
} SpritePrim;
extern u8 D_801A6690[];
extern void *D_801D3044;
extern void *D_800FA5E8;
extern void func_800C96E4(void *, s32, s32);
extern void *func_800C9E10(void *, void *, s32, void *);

s32 func_801A227C(SpriteEntity *arg0) {
    SpritePrim *prim;
    void *head;
    s16 frame;

    prim = func_800B3698(0xB4);
    func_800C96E4((void *)((u8 *)arg0 + 0x10), (s16)arg0->unk16, -((s16)arg0->unk16 >> 2));
    prim->unk0 = D_801A6690;
    prim->unk4 = arg0->unkC;
    prim->unk24 = 0;
    head = D_801D3044;
    D_801D3044 = func_800C9E10(prim, (u8 *)D_800FA5E8 + 0x44, 2, head);
    func_800B36B8(0xB4);
    frame = arg0->unkC + 1;
    arg0->unk10 = arg0->unk10 + arg0->unk18;
    arg0->unk12 = arg0->unk12 + arg0->unk1A;
    arg0->unk14 = arg0->unk14 + arg0->unk1C;
    arg0->unkC = frame;
    return (frame > 0xC) * 2;
}

__asm__(".globl func_801A2360\nfunc_801A2360:\n\t.word 0x27BDFFD8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0x240400B4\n\t.word 0xAFBF0020\n\t.word 0x0C02CDA6\n\t.word 0xAFB00018\n\t.word 0x3C042AAA\n\t.word 0x8623000C\n\t.word 0x3484AAAB\n\t.word 0x00031B00\n\t.word 0x00640018\n\t.word 0x00408021\n\t.word 0x00031FC3\n\t.word 0x00004010\n\t.word 0x00081043\n\t.word 0x00431023\n\t.word 0x24031000\n\t.word 0x00621823\n\t.word 0x48824000\n\t.word 0x3C02801D\n\t.word 0x8C423048\n\t.word 0x00000000\n\t.word 0x24421648\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48834000\n\t.word 0x26220010\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x27A40010\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0002\n\t.word 0xA48E0004\n\t.word 0x96260016\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063483\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02002021\n\t.word 0x3C02801A\n\t.word 0x24426A10\n\t.word 0x3C10801D\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x9623000C\n\t.word 0x8C45A5E8\n\t.word 0x8E073044\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE023044\n\t.word 0x9624000C\n\t.word 0x3C03000B\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

extern u8 D_801A68CC[];
s32 func_801A24C0(SpriteEntity *arg0) {
    SpritePrim *prim;
    void *head;
    s16 frame;

    prim = func_800B3698(0xB4);
    func_800C96E4((void *)((u8 *)arg0 + 0x10), (s16)arg0->unk16, -((s16)arg0->unk16 >> 2));
    prim->unk0 = D_801A68CC;
    prim->unk4 = arg0->unkC;
    prim->unk24 = 0;
    head = D_801D3044;
    D_801D3044 = func_800C9E10(prim, (u8 *)D_800FA5E8 + 0x44, 2, head);
    func_800B36B8(0xB4);
    arg0->unk10 = arg0->unk10 + arg0->unk18;
    arg0->unk12 = arg0->unk12 + arg0->unk1A;
    arg0->unk14 = arg0->unk14 + arg0->unk1C;
    frame = arg0->unkC + 1;
    arg0->unkC = frame;
    return (frame > 0xB) * 2;
}

typedef struct {
    /* 0x00 */ u8 pad00[0xC];
    /* 0x0C */ u16 unkC;
    /* 0x0E */ u16 unkE;
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ u16 unk14;
    /* 0x16 */ u16 unk16;
    /* 0x18 */ u16 unk18;
    /* 0x1A */ u16 unk1A;
    /* 0x1C */ u16 unk1C;
} func_801A25A4_ent;

typedef struct {
    /* 0x00 */ void *unk0;
    /* 0x04 */ u16 unk4;
    /* 0x06 */ u8 pad06[0x1E];
    /* 0x24 */ u16 unk24;
} func_801A25A4_prim;

extern u8 D_801A67F0[];

s32 func_801A25A4(func_801A25A4_ent *arg0) {
    func_801A25A4_prim *prim;
    void *head;
    s16 angle;
    u16 frame;
    s32 limit = 0x70000;
    u16 next;

    prim = func_800B3698(0xB4);
    angle = (s16)arg0->unk16;
    func_800C96E4((void *)((u8 *)arg0 + 0x10), angle, -(angle >> 2));
    prim->unk0 = &D_801A67F0;
    frame = arg0->unkC;
    prim->unk24 = 0;
    prim->unk4 = frame;
    head = D_801D3044;
    D_801D3044 = func_800C9E10((void *)prim, (u8 *)D_800FA5E8 + 0x44, 2, (void *)head);
    func_800B36B8(0xB4);
    next = arg0->unkC + 1;
    arg0->unk10 = (u16)(arg0->unk10 + arg0->unk18);
    arg0->unk12 = (u16)(arg0->unk12 + arg0->unk1A);
    arg0->unk14 = (u16)(arg0->unk14 + arg0->unk1C);
    arg0->unkC = next;
    return ((next << 0x10) >= limit + 1) * 2;
}

__asm__(".globl func_801A2688\nfunc_801A2688:\n\t.word 0x27BDFEC0\n\t.word 0xAFB5012C\n\t.word 0x0080A821\n\t.word 0x2405001D\n\t.word 0x24060400\n\t.word 0x3C02801D\n\t.word 0xAFB00118\n\t.word 0x26B00034\n\t.word 0x8C443024\n\t.word 0x02003821\n\t.word 0xAFBF013C\n\t.word 0xAFBE0138\n\t.word 0xAFB70134\n\t.word 0xAFB60130\n\t.word 0xAFB40128\n\t.word 0xAFB30124\n\t.word 0xAFB20120\n\t.word 0x0C02CE58\n\t.word 0xAFB1011C\n\t.word 0x86A3000C\n\t.word 0x24020008\n\t.word 0x14620005\n\t.word 0x3C04801B\n\t.word 0x24849E00\n\t.word 0x00002821\n\t.word 0x0C0311E1\n\t.word 0x02003021\n\t.L801A26F4:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2457FFE7\n\t.word 0x2EE20032\n\t.word 0x10400124\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x2404005C\n\t.word 0x3C03801A\n\t.word 0x24723BB8\n\t.word 0x27A50010\n\t.word 0x24160134\n\t.word 0x3C03801D\n\t.word 0x8C633048\n\t.word 0x86A40028\n\t.word 0x26540002\n\t.word 0xAFA20110\n\t.word 0x0C068400\n\t.word 0x24731B18\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x3C04801D\n\t.word 0x0C0101CD\n\t.word 0x24842FC8\n\t.L801A2754:\n\t.word 0xCA600000\n\t.word 0xCA610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA64C0000\n\t.word 0xA64D0002\n\t.word 0xA64E0004\n\t.word 0x96700006\n\t.word 0x96A2002A\n\t.word 0x00102400\n\t.word 0x00042443\n\t.word 0x0C00FB59\n\t.word 0x02028021\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x02002021\n\t.word 0x0C00FB8D\n\t.word 0x000288C3\n\t.word 0x00510018\n\t.word 0x02002021\n\t.word 0x96420000\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0x0C00FB59\n\t.word 0xA6420000\n\t.word 0x00510018\n\t.word 0x26730008\n\t.word 0x26D6FFFF\n\t.word 0x26520008\n\t.word 0x96820000\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431023\n\t.word 0xA6820000\n\t.word 0x16C0FFD8\n\t.word 0x26940008\n\t.word 0x86A20020\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x8C440010\n\t.word 0x0C02CE58\n\t.word 0x27A70080\n\t.word 0x240500F1\n\t.word 0x86A20022\n\t.word 0x00003021\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x8C440010\n\t.word 0x0C02CE58\n\t.word 0x27A70088\n\t.word 0x87A20088\n\t.word 0x87A30080\n\t.word 0x86A40024\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x97A20080\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA7A20090\n\t.word 0x87A2008A\n\t.word 0x87A30082\n\t.word 0x86A40024\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x97A20082\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA7A20092\n\t.word 0x87A2008C\n\t.word 0x87A30084\n\t.word 0x86A40024\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x97A20084\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA7A20094\n\t.word 0x2EE20005\n\t.word 0x14400031\n\t.word 0x00000000\n\t.word 0x96A20024\n\t.word 0x96A30026\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6A20024\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421000\n\t.word 0x14400027\n\t.word 0x00000000\n\t.word 0x86A20020\n\t.word 0x3C04801D\n\t.word 0x02A21021\n\t.word 0x9043001C\n\t.word 0x8C823020\n\t.word 0x00032040\n\t.word 0x8C420004\n\t.word 0x00832021\n\t.word 0x8C420008\n\t.word 0x000420C0\n\t.word 0x0C02FF87\n\t.word 0x00442021\n\t.word 0x86A20020\n\t.word 0x86A30022\n\t.word 0x00000000\n\t.word 0x10430006\n\t.word 0x00031080\n\t.word 0x00551021\n\t.word 0x8C440010\n\t.word 0x0C068789\n\t.word 0x00000000\n\t.word 0xA6A2002C\n\t.L801A293C:\n\t.word 0x96A40022\n\t.word 0x96A30024\n\t.word 0x00801021\n\t.word 0x2463F000\n\t.word 0x24420001\n\t.word 0xA6A20022\n\t.word 0x00021400\n\t.word 0xA6A30024\n\t.word 0x86A3000E\n\t.word 0x00021403\n\t.word 0xA6A40020\n\t.word 0x0043102A\n\t.word 0x96A3000E\n\t.word 0x14400002\n\t.word 0x2462FFFF\n\t.word 0xA6A20022\n\t.L801A297C:\n\t.word 0x87A30090\n\t.word 0x86A20034\n\t.word 0x00000000\n\t.word 0x0062F023\n\t.word 0x03DE0018\n\t.word 0x87A30092\n\t.word 0x86A20036\n\t.word 0x00002812\n\t.word 0x00628023\n\t.word 0x00000000\n\t.word 0x02100018\n\t.word 0x87A30094\n\t.word 0x86A20038\n\t.word 0x00002012\n\t.word 0x0062B023\n\t.word 0x00000000\n\t.word 0x02D60018\n\t.word 0x00A42021\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00832021\n\t.word 0xAEA20030\n\t.word 0xA7A20050\n\t.word 0x2EE20008\n\t.word 0x1040000F\n\t.word 0x00172280\n\t.word 0x0C00FB59\n\t.word 0x000420C2\n\t.word 0x87A30050\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0xA7A30050\n\t.word 0x24031000\n\t.word 0x8FA80110\n\t.word 0x00621823\n\t.word 0xAD030008\n\t.word 0x08068A96\n\t.word 0xAD000004\n\t.L801A2A1C:\n\t.word 0x2EE2002B\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x26E4FFD6\n\t.word 0x00042280\n\t.word 0x0C00FB59\n\t.word 0x000420C2\n\t.word 0x8FA80110\n\t.word 0x00000000\n\t.word 0xAD020008\n\t.word 0x08068A96\n\t.word 0xAD000004\n\t.L801A2A4C:\n\t.word 0x8FA80110\n\t.word 0x00000000\n\t.word 0xAD000008\n\t.L801A2A58:\n\t.word 0x27A40030\n\t.word 0x26A50044\n\t.word 0x24021000\n\t.word 0xA7A20048\n\t.word 0xA7A20040\n\t.word 0x001E1023\n\t.word 0xAFA20030\n\t.word 0x00101023\n\t.word 0xA7A0004E\n\t.word 0xA7A0004C\n\t.word 0xA7A0004A\n\t.word 0xA7A00046\n\t.word 0xA7A00044\n\t.word 0xA7A00042\n\t.word 0xAFA20034\n\t.word 0x0C02D47E\n\t.word 0xAFB60038\n\t.word 0x8EA20044\n\t.word 0x8EA30048\n\t.word 0x8EA4004C\n\t.word 0x8EA50050\n\t.word 0xAFA20010\n\t.word 0xAFA30014\n\t.word 0xAFA40018\n\t.word 0xAFA5001C\n\t.word 0x8EA20054\n\t.word 0x8EA30058\n\t.word 0x8EA4005C\n\t.word 0x8EA50060\n\t.word 0xAFA20020\n\t.word 0xAFA30024\n\t.word 0xAFA40028\n\t.word 0xAFA5002C\n\t.word 0x27B00010\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x27A50040\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x86A20034\n\t.word 0x02002821\n\t.word 0xAFA20024\n\t.word 0x86A20036\n\t.word 0x27B00060\n\t.word 0xAFA20028\n\t.word 0x86A20038\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C10801D\n\t.word 0x24060002\n\t.word 0x24030100\n\t.word 0x8FA40110\n\t.word 0x8E073044\n\t.word 0x24020080\n\t.word 0xA482001C\n\t.word 0x00171100\n\t.word 0x3042007F\n\t.word 0xA482000C\n\t.word 0x3C02801A\n\t.word 0xA4830016\n\t.word 0xA4830014\n\t.word 0xA483001E\n\t.word 0x3C038010\n\t.word 0x8C65A5E8\n\t.word 0x24423BB0\n\t.word 0xA4800012\n\t.word 0xA4800010\n\t.word 0xA480001A\n\t.word 0xA4800018\n\t.word 0xAC820000\n\t.word 0x0C0686A3\n\t.word 0x24A50044\n\t.word 0x2404005C\n\t.word 0x0C02CDAE\n\t.word 0xAE023044\n\t.L801A2B98:\n\t.word 0x86B7000C\n\t.word 0x00000000\n\t.word 0x2EE20018\n\t.word 0x10400063\n\t.word 0x00000000\n\t.word 0x16E00006\n\t.word 0x00000000\n\t.word 0x3C04801A\n\t.word 0x24847860\n\t.word 0x26A50064\n\t.word 0x0C068093\n\t.word 0x240604A0\n\t.L801A2BC8:\n\t.word 0x27A40090\n\t.word 0x27B10098\n\t.word 0x02202821\n\t.word 0x3C02801D\n\t.word 0x8C423024\n\t.word 0x24130002\n\t.word 0x9443000E\n\t.word 0x2402FF80\n\t.word 0xA7A20090\n\t.word 0xA7A00094\n\t.word 0x24630800\n\t.word 0x0C0103F9\n\t.word 0xA7A30092\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x86A20034\n\t.word 0x02202821\n\t.word 0xAFA200AC\n\t.word 0x86A20036\n\t.word 0x27B000C8\n\t.word 0xAFA200B0\n\t.word 0x86A20038\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAFA200B4\n\t.word 0x26A40064\n\t.word 0x3C05801A\n\t.word 0x24A50D38\n\t.word 0x27A600B8\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C633048\n\t.word 0x24422FEC\n\t.word 0xAFB000B8\n\t.word 0xAFA200BC\n\t.word 0x246324B8\n\t.word 0x0C0681A3\n\t.word 0xAFA300C0\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00409021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x3C04801B\n\t.L801A2C88:\n\t.word 0x24849F8C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52360\n\t.word 0x00408021\n\t.word 0x12000022\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x24060005\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x02402021\n\t.word 0x00021083\n\t.word 0x0C00FB59\n\t.word 0xA7A200E8\n\t.word 0x00021083\n\t.word 0x0C011F3D\n\t.word 0xA7A200EA\n\t.word 0x304203FF\n\t.word 0x24420400\n\t.word 0xA7A200EC\n\t.word 0x27A200E8\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26020010\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x0C011F3D\n\t.word 0x26520800\n\t.word 0x304203FF\n\t.word 0x24420800\n\t.word 0xA6020016\n\t.L801A2D28:\n\t.word 0x2673FFFF\n\t.word 0x1660FFD6\n\t.word 0x3C04801B\n\t.L801A2D34:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2842001D\n\t.word 0x1440003A\n\t.word 0x00000000\n\t.word 0x8EA20044\n\t.word 0x8EA30048\n\t.word 0x8EA4004C\n\t.word 0x8EA50050\n\t.word 0xAFA200A0\n\t.word 0xAFA300A4\n\t.word 0xAFA400A8\n\t.word 0xAFA500AC\n\t.word 0x8EA20054\n\t.word 0x8EA30058\n\t.word 0x8EA4005C\n\t.word 0x8EA50060\n\t.word 0xAFA200B0\n\t.word 0xAFA300B4\n\t.word 0xAFA400B8\n\t.word 0xAFA500BC\n\t.word 0x86A3000C\n\t.word 0x2402001D\n\t.word 0x1462000E\n\t.word 0x27B000A0\n\t.word 0x8AA20037\n\t.word 0x9AA20034\n\t.word 0x8AA3003B\n\t.word 0x9AA30038\n\t.word 0xAAA2003F\n\t.word 0xBAA2003C\n\t.word 0xAAA30043\n\t.word 0xBAA30040\n\t.word 0x3C04801A\n\t.word 0x24846B54\n\t.word 0x26A50064\n\t.word 0x0C068093\n\t.word 0x24060140\n\t.L801A2DCC:\n\t.word 0x3C04800F\n\t.word 0x86A2003C\n\t.word 0x248402C8\n\t.word 0xAFA200B4\n\t.word 0x86A2003E\n\t.word 0x02002821\n\t.word 0xAFA200B8\n\t.word 0x86A20040\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAFA200BC\n\t.word 0x26A40064\n\t.word 0x3C05801A\n\t.word 0x24A50D38\n\t.word 0x27A60090\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C633048\n\t.word 0x24423014\n\t.word 0xAFB00090\n\t.word 0xAFA20094\n\t.word 0x246324B8\n\t.word 0x0C0681A3\n\t.word 0xAFA30098\n\t.L801A2E2C:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2457FFDD\n\t.word 0x2EE2001E\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x24120002\n\t.word 0x86A3002C\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x001EA1C0\n\t.word 0x001699C0\n\t.word 0x00004012\n\t.word 0x00088C03\n\t.word 0x3C04801B\n\t.L801A2E6C:\n\t.word 0x24849F8C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A525A4\n\t.word 0x00408021\n\t.word 0x12000021\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x24060005\n\t.word 0x86A20020\n\t.word 0x02202821\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x8C440010\n\t.word 0x0C068723\n\t.word 0x26060010\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x304207FF\n\t.word 0x24420C00\n\t.word 0xA6020016\n\t.word 0x8EA20030\n\t.word 0x00000000\n\t.word 0x0282001A\n\t.word 0x00001012\n\t.word 0xA600001A\n\t.word 0xA6020018\n\t.word 0x8EA20030\n\t.word 0x00000000\n\t.word 0x0262001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA602001C\n\t.word 0x96A2002C\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0x02228821\n\t.L801A2F08:\n\t.word 0x2652FFFF\n\t.word 0x1640FFD7\n\t.word 0x3C04801B\n\t.L801A2F14:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2457FFE2\n\t.word 0x2EE20028\n\t.word 0x1040007D\n\t.word 0x3C02801A\n\t.word 0x24523BB8\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x24110134\n\t.L801A2F44:\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x27A200C0\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x87A200C2\n\t.word 0x00000000\n\t.word 0x04400064\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x28420800\n\t.word 0x10400025\n\t.word 0x3C04801B\n\t.word 0x24849F8C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5227C\n\t.word 0x00408021\n\t.word 0x1200001E\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x24060005\n\t.word 0x8BA200C3\n\t.word 0x9BA200C0\n\t.word 0x8BA300C7\n\t.word 0x9BA300C4\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x304207FF\n\t.word 0x24420800\n\t.word 0xA6020016\n\t.word 0x8EA20030\n\t.word 0x001E19C0\n\t.word 0x0062001A\n\t.word 0x00001812\n\t.word 0x2402FFCE\n\t.word 0xA602001A\n\t.word 0xA6030018\n\t.word 0x8EA30030\n\t.word 0x001611C0\n\t.word 0x0043001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA602001C\n\t.L801A3028:\n\t.word 0x2EE2001E\n\t.word 0x10400038\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x28420800\n\t.word 0x10400033\n\t.word 0x3C04801B\n\t.word 0x24849F6C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51EB0\n\t.word 0x00408021\n\t.word 0x1200002C\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x24060009\n\t.word 0x8BA200C3\n\t.word 0x9BA200C0\n\t.word 0x8BA300C7\n\t.word 0x9BA300C4\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x304207FF\n\t.word 0x24420800\n\t.word 0xA6020016\n\t.word 0x8EA30030\n\t.word 0x001E1180\n\t.word 0x0043001A\n\t.word 0x00001012\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x3042007F\n\t.word 0x00021023\n\t.word 0x2442FF80\n\t.word 0xA602001A\n\t.word 0x8EA30030\n\t.word 0x00161180\n\t.word 0x0043001A\n\t.word 0x00001012\n\t.word 0x0C011F3D\n\t.word 0xA602001C\n\t.word 0x304203FF\n\t.word 0x2442FE00\n\t.word 0x0C011F3D\n\t.word 0xA6020028\n\t.word 0x304203FF\n\t.word 0x2442FE00\n\t.word 0x0C011F3D\n\t.word 0xA602002A\n\t.word 0x304203FF\n\t.word 0x2442FE00\n\t.word 0xA602002C\n\t.L801A3110:\n\t.word 0x2631FFFF\n\t.word 0x1620FF8B\n\t.word 0x26520008\n\t.L801A311C:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2457FFEC\n\t.word 0x2EE20005\n\t.word 0x10400062\n\t.word 0x3C02801D\n\t.word 0x8C423024\n\t.word 0x27B000C0\n\t.word 0x8444000E\n\t.word 0x0C0683E3\n\t.word 0x02002821\n\t.word 0x86A20034\n\t.word 0x24120002\n\t.word 0xAFA200D4\n\t.word 0x86A20036\n\t.word 0x27B300E0\n\t.word 0xAFA200D8\n\t.word 0x86A20038\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0xAFA200DC\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0x3C04801B\n\t.L801A3188:\n\t.word 0x24849F8C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A524C0\n\t.word 0x00408021\n\t.word 0x12000043\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x24060005\n\t.word 0x0C00FB8D\n\t.word 0x02202021\n\t.word 0x02202021\n\t.word 0x00021083\n\t.word 0x0C00FB59\n\t.word 0xA7A200E0\n\t.word 0x00021083\n\t.word 0xA7A200E2\n\t.word 0x24020100\n\t.word 0xA7A200E4\n\t.word 0xCA600000\n\t.word 0xCA610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26020018\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x97A200E0\n\t.word 0x97A300E2\n\t.word 0xA7A000E4\n\t.word 0x00021400\n\t.word 0x000214C3\n\t.word 0x00031C00\n\t.word 0x00031CC3\n\t.word 0xA7A200E0\n\t.word 0xA7A300E2\n\t.word 0xCA600000\n\t.word 0xCA610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26020010\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x0C011F3D\n\t.word 0x26310800\n\t.word 0x304207FF\n\t.word 0x86030010\n\t.word 0x86040018\n\t.word 0x24420800\n\t.word 0xA6020016\n\t.word 0x8602001A\n\t.word 0x00641823\n\t.word 0x86040012\n\t.word 0x00031903\n\t.word 0xA6030018\n\t.word 0x8603001C\n\t.word 0x00822023\n\t.word 0x86020014\n\t.word 0x00042103\n\t.word 0xA604001A\n\t.word 0x00431023\n\t.word 0x00021103\n\t.word 0xA602001C\n\t.L801A32AC:\n\t.word 0x2652FFFF\n\t.word 0x1640FFB5\n\t.word 0x3C04801B\n\t.L801A32B8:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2457FFE7\n\t.word 0x2EE20028\n\t.word 0x10400062\n\t.word 0x3C02801D\n\t.word 0x8C423024\n\t.word 0x27B000F0\n\t.word 0x8444000E\n\t.word 0x0C0683E3\n\t.word 0x02002821\n\t.word 0x86A20034\n\t.word 0x24120002\n\t.word 0xAFA20104\n\t.word 0x86A20036\n\t.word 0x27B300E0\n\t.word 0xAFA20108\n\t.word 0x86A20038\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0xAFA2010C\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0x3C04801B\n\t.L801A3324:\n\t.word 0x24849F8C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A524C0\n\t.word 0x00408021\n\t.word 0x12000043\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x24060005\n\t.word 0x0C00FB8D\n\t.word 0x02202021\n\t.word 0x02202021\n\t.word 0x00021083\n\t.word 0x0C00FB59\n\t.word 0xA7A200E0\n\t.word 0x00021083\n\t.word 0xA7A200E2\n\t.word 0x24020400\n\t.word 0xA7A200E4\n\t.word 0xCA600000\n\t.word 0xCA610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26020018\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x97A200E0\n\t.word 0x97A300E2\n\t.word 0xA7A000E4\n\t.word 0x00021400\n\t.word 0x000214C3\n\t.word 0x00031C00\n\t.word 0x00031CC3\n\t.word 0xA7A200E0\n\t.word 0xA7A300E2\n\t.word 0xCA600000\n\t.word 0xCA610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26020010\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x0C011F3D\n\t.word 0x26310800\n\t.word 0x304207FF\n\t.word 0x86030010\n\t.word 0x86040018\n\t.word 0x24420800\n\t.word 0xA6020016\n\t.word 0x8602001A\n\t.word 0x00641823\n\t.word 0x86040012\n\t.word 0x00031903\n\t.word 0xA6030018\n\t.word 0x8603001C\n\t.word 0x00822023\n\t.word 0x86020014\n\t.word 0x00042103\n\t.word 0xA604001A\n\t.word 0x00431023\n\t.word 0x00021103\n\t.word 0xA602001C\n\t.L801A3448:\n\t.word 0x2652FFFF\n\t.word 0x1640FFB5\n\t.word 0x3C04801B\n\t.L801A3454:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2457FFE7\n\t.word 0x2EE20011\n\t.word 0x1040000E\n\t.word 0x32E20003\n\t.word 0x1440000C\n\t.word 0x3C04801B\n\t.word 0x24849F7C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52090\n\t.word 0x00408021\n\t.word 0x12000005\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x24060002\n\t.word 0xAE150010\n\t.L801A34A0:\n\t.word 0x86A3000C\n\t.word 0x24020001\n\t.word 0x14620005\n\t.word 0x3C04801B\n\t.word 0x24849E00\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A34C0:\n\t.word 0x96A20028\n\t.word 0x86A3000C\n\t.word 0x2442FF9C\n\t.word 0xA6A20028\n\t.word 0x96A2002A\n\t.word 0x2863004B\n\t.word 0x24420064\n\t.word 0xA6A2002A\n\t.word 0x96A2000C\n\t.word 0x10600004\n\t.word 0x24420001\n\t.word 0xA6A2000C\n\t.word 0x08068D3F\n\t.word 0x00001021\n\t.L801A34F8:\n\t.word 0x24020002\n\t.L801A34FC:\n\t.word 0x8FBF013C\n\t.word 0x8FBE0138\n\t.word 0x8FB70134\n\t.word 0x8FB60130\n\t.word 0x8FB5012C\n\t.word 0x8FB40128\n\t.word 0x8FB30124\n\t.word 0x8FB20120\n\t.word 0x8FB1011C\n\t.word 0x8FB00118\n\t.word 0x27BD0140\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xEA8 */

__asm__(".globl func_801A3530\nfunc_801A3530:\n\t.word 0x27BDFFC8\n\t.word 0xAFB3002C\n\t.word 0x00809821\n\t.word 0xAFBF0030\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x8E620010\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801D\n\t.word 0x8C423048\n\t.word 0x3C03801D\n\t.word 0xAE600010\n\t.word 0x08068D64\n\t.word 0x244226B8\n\t.L801A3570:\n\t.word 0x3C040001\n\t.word 0x348426B8\n\t.word 0x24020001\n\t.word 0xAE620010\n\t.word 0x3C02801D\n\t.word 0x8C423048\n\t.word 0x3C03801D\n\t.word 0x00441021\n\t.L801A3590:\n\t.word 0xAC623044\n\t.word 0x8663000C\n\t.word 0x24020001\n\t.word 0x146200C0\n\t.word 0x3C04801B\n\t.word 0x9262000F\n\t.word 0x00000000\n\t.word 0x1440004F\n\t.word 0x24849F9C\n\t.word 0x3C02801A\n\t.word 0x24473BB8\n\t.word 0xA263000F\n\t.word 0x84EA0004\n\t.word 0x24E70008\n\t.word 0x24080133\n\t.word 0x01402021\n\t.L801A35D0:\n\t.word 0x84E30004\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x0143102A\n\t.word 0x08068D7E\n\t.word 0x00602021\n\t.L801A35EC:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00605021\n\t.L801A35F8:\n\t.word 0x2508FFFF\n\t.word 0x1500FFF4\n\t.word 0x24E70008\n\t.word 0x01445023\n\t.word 0x3C02801A\n\t.word 0x24473BB8\n\t.word 0x3C02801D\n\t.word 0x8C423048\n\t.word 0x24080134\n\t.word 0x24491B18\n\t.word 0x24461B1E\n\t.L801A3624:\n\t.word 0x88E20003\n\t.word 0x98E20000\n\t.word 0x88E30007\n\t.word 0x98E30004\n\t.word 0xA9220003\n\t.word 0xB9220000\n\t.word 0xA9230007\n\t.word 0xB9230004\n\t.word 0x84C2FFFE\n\t.word 0x00000000\n\t.word 0x00021300\n\t.word 0x004A001A\n\t.word 0x00001012\n\t.word 0x24E70008\n\t.word 0x25290008\n\t.word 0x2508FFFF\n\t.word 0xA4C20000\n\t.word 0x1500FFEE\n\t.word 0x24C60008\n\t.word 0x3C04801B\n\t.word 0x24849F9C\n\t.word 0x24060504\n\t.word 0x3C10801D\n\t.word 0x8E053048\n\t.word 0x24070001\n\t.word 0x0C02CA80\n\t.word 0x24A51614\n\t.word 0x3C04801B\n\t.word 0x24849F8C\n\t.word 0x24060020\n\t.word 0x8E053048\n\t.word 0x24070080\n\t.word 0x0C02CA80\n\t.word 0x24A50614\n\t.word 0x3C04801B\n\t.word 0x24849F7C\n\t.word 0x24060014\n\t.word 0x8E053048\n\t.word 0x24070010\n\t.word 0x0C02CA80\n\t.word 0x24A504D4\n\t.word 0x3C04801B\n\t.word 0x24849F6C\n\t.word 0x24060030\n\t.word 0x8E053048\n\t.word 0x24070010\n\t.word 0x0C02CA80\n\t.word 0x24A501D4\n\t.word 0x3C04801B\n\t.word 0x24849F9C\n\t.L801A36EC:\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52688\n\t.word 0x00408021\n\t.word 0x12000067\n\t.word 0x00002821\n\t.word 0x2604000C\n\t.word 0x0C068008\n\t.word 0x2406013E\n\t.word 0x3C03801D\n\t.word 0x8C623020\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00004021\n\t.word 0x1040001D\n\t.word 0xA602000E\n\t.word 0x00603821\n\t.word 0x3C02800F\n\t.word 0x2446F2D0\n\t.word 0x01002821\n\t.word 0x02002021\n\t.L801A3748:\n\t.word 0x02081021\n\t.word 0xA048001C\n\t.word 0x8CE23020\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x25080001\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x24A50018\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00461021\n\t.word 0xAC820010\n\t.word 0x8602000E\n\t.word 0x00000000\n\t.word 0x0102102A\n\t.word 0x1440FFEA\n\t.word 0x24840004\n\t.L801A37A4:\n\t.word 0x8602000E\n\t.word 0x9603000E\n\t.word 0x2442FFFF\n\t.word 0x18400025\n\t.word 0x00004021\n\t.word 0x02005821\n\t.L801A37BC:\n\t.word 0x25060001\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00C2102A\n\t.word 0x10400017\n\t.word 0x00061080\n\t.word 0x01605021\n\t.word 0x02084821\n\t.word 0x00503821\n\t.L801A37E0:\n\t.word 0x8D450010\n\t.word 0x8CE40010\n\t.word 0x84A2001C\n\t.word 0x8483001C\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400007\n\t.word 0x02061021\n\t.word 0xAD440010\n\t.word 0xACE50010\n\t.word 0x9043001C\n\t.word 0x9124001C\n\t.word 0xA123001C\n\t.word 0xA044001C\n\t.L801A3818:\n\t.word 0x8602000E\n\t.word 0x24C60001\n\t.word 0x00C2102A\n\t.word 0x1440FFEE\n\t.word 0x24E70004\n\t.L801A382C:\n\t.word 0x25080001\n\t.word 0x8602000E\n\t.word 0x9603000E\n\t.word 0x2442FFFF\n\t.word 0x0102102A\n\t.word 0x1440FFDE\n\t.word 0x256B0004\n\t.L801A3848:\n\t.word 0x8602000E\n\t.word 0x00000000\n\t.word 0x28420002\n\t.word 0x14400003\n\t.word 0x24020001\n\t.word 0x08068E1A\n\t.word 0xA6020022\n\t.L801A3864:\n\t.word 0xA6000022\n\t.L801A3868:\n\t.word 0x3C026666\n\t.word 0x8603000E\n\t.word 0x34426667\n\t.word 0x00031B00\n\t.word 0x00620018\n\t.word 0x8E040010\n\t.word 0x00031FC3\n\t.word 0x00006010\n\t.word 0x000C1103\n\t.word 0x00431023\n\t.word 0x0C068789\n\t.word 0xA6020026\n\t.word 0xA602002C\n\t.L801A389C:\n\t.word 0x3C04801B\n\t.L801A38A0:\n\t.word 0x0C02CADA\n\t.word 0x24849F9C\n\t.word 0x3C04801B\n\t.word 0x24849F8C\n\t.word 0x0C02CADA\n\t.word 0x00409021\n\t.word 0x3C04801B\n\t.word 0x24849F7C\n\t.word 0x0C02CADA\n\t.word 0x00408821\n\t.word 0x3C04801B\n\t.word 0x24849F6C\n\t.word 0x0C02CADA\n\t.word 0x00408021\n\t.word 0x9263000F\n\t.word 0x00000000\n\t.word 0x10600009\n\t.word 0x00000000\n\t.word 0x16400007\n\t.word 0x00000000\n\t.word 0x16200005\n\t.word 0x00000000\n\t.word 0x16000003\n\t.word 0x00000000\n\t.word 0x1040000D\n\t.word 0x24020002\n\t.L801A3908:\n\t.word 0x9662000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA662000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000A\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x2402000A\n\t.word 0xA662000C\n\t.word 0x00001021\n\t.L801A3938:\n\t.word 0x8FBF0030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x428 */

typedef struct { u8 pad[0x9C]; } func_801A3958_arg0;
extern func_801A3958_arg0 D_800EF2D0[];
extern u8 D_801A3A28[];
extern u8 *D_801D3020;
extern void *D_801D3024;
extern s32 D_801A9FAC;
extern s32 D_801D3030;
extern s32 *D_801D3048;
extern u8 D_801A9FBC[];
extern s32 func_801A3530;
extern void func_801A0020(s32 *, s32, s32);

s32 func_801A3958(u8 *arg0) {
    func_800BB084(D_801A9FBC);
    D_801D3048 = (s32 *)D_801A9FBC;
    D_801D3020 = arg0;
    D_801D3024 = &D_800EF2D0[*arg0];
    func_800B2A00(&D_801A9FAC, &D_801D3030, 0x14, 1);
    func_801A0020((s32 *)((s32)func_800B2A84(&D_801A9FAC, (s32)&func_801A3530) + 0xC), 0, 2);
    func_800C3BE0(D_801A3A28);
    return (s32)&D_801A9FAC;
}
