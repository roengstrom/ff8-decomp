/**
 * @file effect_275.c
 * @brief Electrocute (Quistis)
 */
#include "common.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);
extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, void *);
extern void *func_800BB084(u8 *);
extern void func_800C3BE0(u8 *);
extern s32 rand(void);
extern u8 D_800EF2D0[];
extern u8 D_801A60D4[];
extern u8 D_801A65A4[];
extern u8 D_801ACC70[];
extern u8 *D_801D90E8;
extern u8 *D_801D90EC;
extern u8 D_801D90F4[];
extern void func_801A18C4(s32);
extern void func_801A3408(void);


void *func_801A384C();                                 /* extern */

void func_801A0000(void) {
    func_801A384C();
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

void func_801A024C(Family2Vector *angles, RotMatDecomp *out) {
    RotMatDecomp a;
    RotMatDecomp b;
    RotMatDecomp c;
    RotMatDecomp d;

    func_801A00C0(angles->vy, (RotMatDecomp *)&a);
    func_801A0044(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A0140(angles->vz, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

#include "psxsdk/inline_c.h"

typedef struct {
    s32 pad0;
    s32 count;
} GpfBlendHead;

void func_801A02DC(GpfBlendHead *arg0, s32 arg1, s32 arg2, s32 arg3, s16 *outArg) {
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

__asm__(".globl func_801A03E0\nfunc_801A03E0:\n\t.word 0x27BDFF80\n\t.word 0xAFB10074\n\t.word 0x00808821\n\t.word 0xAFB00070\n\t.word 0x00A08021\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8603001C\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x104000D9\n\t.word 0x00C09021\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0x104000D0\n\t.word 0x00000000\n\t.L801A0438:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86030002\n\t.word 0x8E240000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408821\n\t.word 0x00832021\n\t.word 0xAE240000\n\t.word 0x86050028\n\t.word 0x8606002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x08068130\n\t.word 0x00000000\n\t.L801A0484:\n\t.word 0x86070026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x08068133\n\t.word 0x00A20018\n\t.L801A04A8:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A04B8:\n\t.word 0x08068137\n\t.word 0x2484000C\n\t.L801A04C0:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A04CC:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A04DC:\n\t.word 0x08068142\n\t.word 0xAE240004\n\t.L801A04E4:\n\t.word 0x8E420008\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E240000\n\t.word 0x0C0680B7\n\t.word 0x00000000\n\t.word 0x8E420008\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.L801A0508:\n\t.word 0x8E020004\n\t.word 0x3C030004\n\t.word 0x00431024\n\t.word 0x10400005\n\t.word 0x26040010\n\t.word 0x0C068093\n\t.word 0x27A50018\n\t.word 0x0806814D\n\t.word 0x00000000\n\t.L801A052C:\n\t.word 0x0C06806F\n\t.word 0x27A50018\n\t.L801A0534:\n\t.word 0x96030008\n\t.word 0x00000000\n\t.word 0xA7A30038\n\t.word 0x9604000A\n\t.word 0x00000000\n\t.word 0xA7A4003A\n\t.word 0x9605000C\n\t.word 0x00000000\n\t.word 0xA7A5003C\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x10400022\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x87A30038\n\t.word 0x8FA2002C\n\t.word 0x87A4003A\n\t.word 0x87A5003C\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8FA30034\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAFA20030\n\t.word 0x080681A0\n\t.word 0xAFA30034\n\t.L801A05F0:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0xA7A20038\n\t.word 0x96420002\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xA7A2003A\n\t.word 0x96420004\n\t.word 0x250802C8\n\t.word 0x00A21021\n\t.word 0xA7A2003C\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L801A0680:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x8FA2002C\n\t.word 0x8C830014\n\t.word 0x3C061000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8C850018\n\t.word 0x8FA30034\n\t.word 0x8C84001C\n\t.word 0x00451021\n\t.word 0x00641821\n\t.word 0xAFA20030\n\t.word 0xAFA30034\n\t.word 0x8E020018\n\t.word 0x34C61000\n\t.word 0x14460005\n\t.word 0x24021000\n\t.word 0x8603001C\n\t.word 0x00000000\n\t.word 0x1062000B\n\t.word 0x00000000\n\t.L801A06DC:\n\t.word 0x86020018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8602001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8602001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A0704:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE22001C\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE22000C\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE22001C\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.L801A0748:\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E079108\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE029108\n\t.L801A0774:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3B0 */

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

void func_801A0790(EffectPoseModel *model, s32 *out, s32 size) {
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

void func_801A0910(s32 key, s32 *table, s16 *out) {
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

void func_801A0978(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_801A09E0\nfunc_801A09E0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x32420004\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8FB30044\n\t.word 0x10400012\n\t.word 0x00E08021\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806829E\n\t.word 0xACA20008\n\t.L801A0A6C:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.L801A0A78:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x080682B1\n\t.word 0xAE020008\n\t.L801A0AB8:\n\t.word 0x32420001\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A0AC4:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C06825E\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x080682D0\n\t.word 0xA6620004\n\t.L801A0B30:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A0B40:\n\t.word 0x32420002\n\t.L801A0B44:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C06825E\n\t.word 0x02A52821\n\t.word 0x080682DE\n\t.word 0x2610000C\n\t.L801A0B68:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801A0B78:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C06825E\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A0B9C:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

__asm__(".globl func_801A0BD0\nfunc_801A0BD0:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x08068456\n\t.word 0x00001021\n\t.L801A0C44:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0013C\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801A0C60:\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C068278\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C068278\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C068278\n\t.word 0xAFA30010\n\t.word 0x00408021\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806835F\n\t.word 0xA4A20004\n\t.L801A0D70:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801A0D7C:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x0806836C\n\t.word 0x00001821\n\t.L801A0D9C:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A0DB0:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068379\n\t.word 0x00001821\n\t.L801A0DD4:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A0DE4:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068386\n\t.word 0x00001821\n\t.L801A0E08:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A0E18:\n\t.word 0x0806838A\n\t.word 0xA4830004\n\t.L801A0E20:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801A0E28:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068244\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x080683B2\n\t.word 0xA3A2003A\n\t.L801A0EB8:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801A0EC8:\n\t.word 0x32220400\n\t.L801A0ECC:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068244\n\t.word 0x02452821\n\t.word 0x080683C3\n\t.word 0x32220800\n\t.L801A0EFC:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801A0F0C:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068244\n\t.word 0x02452821\n\t.L801A0F34:\n\t.word 0x32221000\n\t.word 0x10400034\n\t.word 0x32222000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x080683DF\n\t.word 0xAE000000\n\t.L801A0F68:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801A0F7C:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x080683E9\n\t.word 0x02431821\n\t.L801A0F9C:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801A0FA4:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068402\n\t.word 0x26100004\n\t.L801A0FFC:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801A1008:\n\t.word 0x32222000\n\t.L801A100C:\n\t.word 0x10400044\n\t.word 0x02602021\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x08068414\n\t.word 0xAE000004\n\t.L801A103C:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801A1050:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x0806841E\n\t.word 0x02432821\n\t.L801A1070:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801A1078:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068447\n\t.word 0x26100004\n\t.L801A10F8:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801A111C:\n\t.word 0x02602021\n\t.L801A1120:\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEC8\n\t.word 0x27A40018\n\t.L801A1144:\n\t.word 0x8E630004\n\t.word 0x8FA8004C\n\t.word 0x24630001\n\t.word 0x01031023\n\t.word 0xAE630004\n\t.L801A1158:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5BC */

__asm__(".globl func_801A118C\nfunc_801A118C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x86040000\n\t.word 0x0C00FB8D\n\t.word 0x00A08821\n\t.word 0x86040000\n\t.word 0x0C00FB59\n\t.word 0x00409021\n\t.word 0x00021023\n\t.word 0xA6220002\n\t.word 0x86040002\n\t.word 0x0C00FB59\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0x00520018\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0xA6220000\n\t.word 0x86040002\n\t.word 0x0C00FB8D\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0xA6220004\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_801A121C\nfunc_801A121C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801E\n\t.word 0x8C4490EC\n\t.word 0xAFBF0024\n\t.word 0x0C031B7B\n\t.word 0x27A50010\n\t.word 0x2604000C\n\t.word 0x3C05801A\n\t.word 0x24A503E0\n\t.word 0x97A20012\n\t.word 0x3403C2DC\n\t.word 0x244200C8\n\t.word 0xA7A20012\n\t.word 0x3C02801E\n\t.word 0x8C429144\n\t.word 0x27A60010\n\t.word 0x00431021\n\t.word 0x0C0682F4\n\t.word 0xAFA20018\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801A128C\nfunc_801A128C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFBF0020\n\t.word 0xAFB00018\n\t.word 0x8223000F\n\t.word 0x2402FFFF\n\t.word 0x10620021\n\t.word 0x00000000\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x28420005\n\t.word 0x1040001C\n\t.word 0x00038080\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0x02038023\n\t.word 0x00108080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x02028021\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x34420800\n\t.word 0xA6020000\n\t.word 0x8624000C\n\t.word 0x0C00FB59\n\t.word 0x00042200\n\t.word 0x3C05801A\n\t.word 0x24A565BC\n\t.word 0x24061000\n\t.word 0x00C23023\n\t.word 0x00403821\n\t.word 0x26100028\n\t.word 0x3C04801E\n\t.word 0x8222000F\n\t.word 0x24849114\n\t.word 0xAFB00010\n\t.word 0x00021080\n\t.word 0x0C00FE7D\n\t.word 0x00442021\n\t.L801A1330:\n\t.word 0x96260016\n\t.word 0x26240010\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063483\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x9223000E\n\t.word 0x00000000\n\t.word 0x14600004\n\t.word 0x00402021\n\t.word 0x3C02801A\n\t.word 0x080684DE\n\t.word 0x24423920\n\t.L801A1370:\n\t.word 0x3C02801A\n\t.word 0x24423A74\n\t.L801A1378:\n\t.word 0x3C10801E\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x8E079108\n\t.word 0x9623000C\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE029108\n\t.word 0x9624000C\n\t.word 0x3C030007\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x158 */

__asm__(".globl func_801A13E4\nfunc_801A13E4:\n\t.word 0x84820014\n\t.word 0x00000000\n\t.word 0x04400080\n\t.word 0x00000000\n\t.word 0x10A00070\n\t.word 0x00004821\n\t.word 0x84A20014\n\t.word 0x00000000\n\t.word 0x0440007A\n\t.word 0x00000000\n\t.word 0x84A30010\n\t.word 0x84820010\n\t.word 0x00000000\n\t.word 0x00624823\n\t.word 0x05210002\n\t.word 0x01205821\n\t.word 0x00095823\n\t.L801A1428:\n\t.word 0x29620080\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240B007F\n\t.L801A1438:\n\t.word 0x84830012\n\t.word 0x84A20012\n\t.word 0x00000000\n\t.word 0x00624023\n\t.word 0x05010002\n\t.word 0x01005021\n\t.word 0x00085023\n\t.L801A1454:\n\t.word 0x29420080\n\t.word 0x14400002\n\t.word 0x3C03801A\n\t.word 0x240A007F\n\t.L801A1464:\n\t.word 0x24636C70\n\t.word 0x000A11C0\n\t.word 0x00431021\n\t.word 0x004B1021\n\t.word 0x90430000\n\t.word 0x10C00031\n\t.word 0x00000000\n\t.word 0x1460000B\n\t.word 0x00081300\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4E20000\n\t.word 0x00021400\n\t.word 0x94C30002\n\t.word 0x00024403\n\t.word 0x00031400\n\t.word 0x00024C03\n\t.word 0x0806855D\n\t.word 0xA4E30002\n\t.L801A14B0:\n\t.word 0x0043001A\n\t.word 0x00005812\n\t.word 0x00091300\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00005012\n\t.word 0x84C20000\n\t.word 0x84C30002\n\t.word 0x01624021\n\t.word 0x01434821\n\t.word 0xA4EB0000\n\t.word 0x15000005\n\t.word 0xA4EA0002\n\t.word 0x15200004\n\t.word 0x01080018\n\t.word 0x000B4040\n\t.word 0x000A4840\n\t.L801A14F4:\n\t.word 0x01080018\n\t.L801A14F8:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01290018\n\t.word 0x00001812\n\t.word 0x00431021\n\t.word 0x00021B43\n\t.word 0x24024000\n\t.word 0x00431823\n\t.word 0x01030018\n\t.word 0x00004012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01230018\n\t.word 0x00084343\n\t.word 0x00001012\n\t.word 0x0806855D\n\t.word 0x00024B43\n\t.L801A1540:\n\t.word 0x14600004\n\t.word 0x00081300\n\t.word 0x2402FFFF\n\t.word 0x0806857C\n\t.word 0xA4820014\n\t.L801A1554:\n\t.word 0x0043001A\n\t.word 0x00004012\n\t.word 0x00091300\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00004812\n\t.word 0xA4E80000\n\t.word 0xA4E90002\n\t.L801A1574:\n\t.word 0x84A20006\n\t.word 0x84830014\n\t.word 0x00021140\n\t.word 0x24630200\n\t.word 0x0043001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01020018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01220018\n\t.word 0x00034303\n\t.word 0x00001012\n\t.word 0x0806856F\n\t.word 0x00024B03\n\t.L801A15B8:\n\t.word 0x01204021\n\t.L801A15BC:\n\t.word 0x94820010\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x00481021\n\t.word 0xA4820018\n\t.word 0x94820012\n\t.word 0x00681823\n\t.word 0xA4830010\n\t.word 0x00401821\n\t.word 0x00491021\n\t.word 0x00691823\n\t.word 0xA482001A\n\t.word 0xA4830012\n\t.L801A15F0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x214 */

__asm__(".globl func_801A15F8\nfunc_801A15F8:\n\t.word 0x27BDFFC8\n\t.word 0xAFB40028\n\t.word 0x0080A021\n\t.word 0xAFB5002C\n\t.word 0x00A0A821\n\t.word 0xAFB20020\n\t.word 0x00C09021\n\t.word 0xAFB00018\n\t.word 0x02808021\n\t.word 0x02002021\n\t.word 0x00003021\n\t.word 0xAFBF0030\n\t.word 0xAFB30024\n\t.word 0xAFB1001C\n\t.word 0x8E050024\n\t.word 0x0C0684F9\n\t.word 0x27A70010\n\t.word 0x26B1FFFD\n\t.word 0x2402FFFF\n\t.word 0x8E100024\n\t.word 0x1222000A\n\t.word 0x02002021\n\t.word 0x00409821\n\t.L801A1654:\n\t.word 0x27A60010\n\t.word 0x00C03821\n\t.word 0x8E050024\n\t.word 0x0C0684F9\n\t.word 0x2631FFFF\n\t.word 0x8E100024\n\t.word 0x1633FFF9\n\t.word 0x02002021\n\t.L801A1674:\n\t.word 0x00002821\n\t.word 0x27A60010\n\t.word 0x0C0684F9\n\t.word 0x00A03821\n\t.word 0x264200C0\n\t.word 0x00029200\n\t.word 0x26B1FFFE\n\t.word 0x2402FFFF\n\t.word 0x12220057\n\t.word 0x02808021\n\t.word 0x3C09801E\n\t.word 0x3C023D14\n\t.word 0x34420008\n\t.word 0x02425825\n\t.word 0x3C0200B7\n\t.word 0x34420038\n\t.word 0x02425025\n\t.word 0x3C0C8010\n\t.word 0x3C0700FF\n\t.word 0x34E7FFFF\n\t.word 0x3C08FF00\n\t.L801A16C8:\n\t.word 0x86020014\n\t.word 0x8E060024\n\t.word 0x18400044\n\t.word 0x00000000\n\t.word 0x84C20014\n\t.word 0x00000000\n\t.word 0x18400040\n\t.word 0x00000000\n\t.word 0x8D249108\n\t.word 0x00000000\n\t.word 0x24820034\n\t.word 0xAD229108\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0x8E030018\n\t.word 0x36420008\n\t.word 0xA4820024\n\t.word 0x36420038\n\t.word 0xAC8B000C\n\t.word 0xAC8A0018\n\t.word 0xA4820030\n\t.word 0xAC830014\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0xAC820020\n\t.word 0x8CC20018\n\t.word 0x00000000\n\t.word 0xAC82002C\n\t.word 0x96020020\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00022D03\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00451025\n\t.word 0xAC820010\n\t.word 0xAC820004\n\t.word 0x94C30020\n\t.word 0x2402000C\n\t.word 0xA0820003\n\t.word 0x2402003E\n\t.word 0xA0820007\n\t.word 0x00031C00\n\t.word 0x00032D03\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00451025\n\t.word 0xAC820028\n\t.word 0xAC82001C\n\t.word 0x86020014\n\t.word 0x84C30014\n\t.word 0x8D85A5E8\n\t.word 0x00431021\n\t.word 0x000210C3\n\t.word 0x00021080\n\t.word 0x24420044\n\t.word 0x00A22821\n\t.word 0x8C830000\n\t.word 0x8CA20000\n\t.word 0x00681824\n\t.word 0x00471024\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8CA20000\n\t.word 0x00872024\n\t.word 0x00481024\n\t.word 0x00441025\n\t.word 0xACA20000\n\t.L801A17E4:\n\t.word 0x2631FFFF\n\t.word 0x2402FFFF\n\t.word 0x1622FFB6\n\t.word 0x00C08021\n\t.L801A17F4:\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x224 */

extern u8 *D_801D9144;

typedef struct { u32 a, b; } __attribute__((packed)) Two;

void *func_801A181C(u8 *arg0, s32 arg1) {
    u8 *var_a2;
    s32 var_v1;
    s32 var_a0;
    u8 *temp_v0;
    u8 *temp_a3;
    s32 t0;

    temp_a3 = arg0;
    temp_v0 = *(u8 **)(D_801D9144 + 0xC2D4);
    t0 = arg1;
    if (temp_v0 != NULL) {
        var_a2 = temp_v0;
        *(u32 *)(D_801D9144 + 0xC2D4) = 0;
    } else {
        var_a2 = D_801D9144 + 0x22D4;
        var_v1 = 0x200;
        var_a0 = -1;
    loop_3:
        var_v1 -= 1;
        if (*(s16 *)(var_a2 + 6) == var_a0) {
            goto block_6;
        }
        var_a2 += 0x28;
        if (var_v1 == 0) return NULL;
        goto loop_3;
    }
block_6:
    *(Two *)var_a2 = *(Two *)temp_a3;
    *(s16 *)(var_a2 + 0xE) = 2;
    *(s16 *)(var_a2 + 0x20) = 0x200;
    *(s16 *)(var_a2 + 6) = t0;
    *(s16 *)(var_a2 + 0x22) = 0x300;
    *(u32 *)(var_a2 + 0x24) = 0;
    return var_a2;
}

extern s32 D_801D9148;

void func_801A18C4(s32 arg0) {
    D_801D9148 = arg0;
}

extern s32 D_801D9148;
void func_801A18D0(void) {
    s32 v = D_801D9148;
    D_801D9148 = ((v << 7) - v - v - v + 14) & 0x7FFF;
}

__asm__(".globl func_801A18FC\nfunc_801A18FC:\n\t.word 0x27BDFF98\n\t.word 0xAFB20050\n\t.word 0x00809021\n\t.word 0xAFB30054\n\t.word 0x24130008\n\t.word 0xAFB40058\n\t.word 0x24141000\n\t.word 0xAFB5005C\n\t.word 0x3C15801A\n\t.word 0xAFBF0060\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.L801A192C:\n\t.word 0x8642001E\n\t.word 0x9645001E\n\t.word 0x28421000\n\t.word 0x10400146\n\t.word 0x00000000\n\t.word 0x96420026\n\t.word 0x96430018\n\t.word 0x96440028\n\t.word 0x00A21021\n\t.word 0x00641821\n\t.word 0xA642001E\n\t.word 0x9642001A\n\t.word 0x9644002A\n\t.word 0xA6430018\n\t.word 0x9643001C\n\t.word 0x9645002C\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA642001A\n\t.word 0x0C068634\n\t.word 0xA643001C\n\t.word 0x96430028\n\t.word 0x3042007F\n\t.word 0x2463FFC0\n\t.word 0x00621821\n\t.word 0x0C068634\n\t.word 0xA6430028\n\t.word 0x9643002A\n\t.word 0x3042007F\n\t.word 0x2463FFC0\n\t.word 0x00621821\n\t.word 0x0C068634\n\t.word 0xA643002A\n\t.word 0x9643002C\n\t.word 0x3042007F\n\t.word 0x2463FFC0\n\t.word 0x00621821\n\t.word 0x0C068634\n\t.word 0xA643002C\n\t.word 0x28421000\n\t.word 0x10400014\n\t.word 0x00000000\n\t.word 0x0C068634\n\t.word 0x00000000\n\t.word 0x96430018\n\t.word 0x304201FF\n\t.word 0x2463FF00\n\t.word 0x00621821\n\t.word 0x0C068634\n\t.word 0xA6430018\n\t.word 0x9643001A\n\t.word 0x304201FF\n\t.word 0x2463FF00\n\t.word 0x00621821\n\t.word 0x0C068634\n\t.word 0xA643001A\n\t.word 0x9643001C\n\t.word 0x304201FF\n\t.word 0x2463FF00\n\t.word 0x00621821\n\t.word 0xA643001C\n\t.L801A1A20:\n\t.word 0x8642001E\n\t.word 0x00000000\n\t.word 0x02821023\n\t.word 0x48824000\n\t.word 0x26420018\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x9648001E\n\t.word 0x00000000\n\t.word 0x48884000\n\t.word 0x26420020\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x27A20028\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x8642001E\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400046\n\t.word 0x00000000\n\t.word 0x86420036\n\t.word 0x00000000\n\t.word 0x04400025\n\t.word 0x00000000\n\t.word 0x0C068634\n\t.word 0x00000000\n\t.word 0x8EA36550\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400007\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00803021\n\t.word 0x0C031B4F\n\t.word 0x24070040\n\t.word 0x080686C2\n\t.word 0xAEB46550\n\t.L801A1B00:\n\t.word 0x24621000\n\t.word 0xAEA26550\n\t.L801A1B08:\n\t.word 0x3C04801A\n\t.word 0x24846564\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5128C\n\t.word 0x00403021\n\t.word 0x10C0002B\n\t.word 0x00000000\n\t.word 0xA4C0000C\n\t.word 0x8BA2002B\n\t.word 0x9BA20028\n\t.word 0x8BA3002F\n\t.word 0x9BA3002C\n\t.word 0xA8C20013\n\t.word 0xB8C20010\n\t.word 0xA8C30017\n\t.word 0xB8C30014\n\t.word 0xA0C0000E\n\t.word 0x96420038\n\t.word 0x080686F0\n\t.word 0x00021100\n\t.L801A1B5C:\n\t.word 0x87A2002A\n\t.word 0x00000000\n\t.word 0x0440001A\n\t.word 0x3C04801A\n\t.word 0x24846564\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5128C\n\t.word 0x00403021\n\t.word 0x10C00013\n\t.word 0x00000000\n\t.word 0xA4C0000C\n\t.word 0x8BA2002B\n\t.word 0x9BA20028\n\t.word 0x8BA3002F\n\t.word 0x9BA3002C\n\t.word 0xA8C20013\n\t.word 0xB8C20010\n\t.word 0xA8C30017\n\t.word 0xB8C30014\n\t.word 0x24020001\n\t.word 0xA0C2000E\n\t.word 0x96420038\n\t.word 0x00000000\n\t.word 0x00021140\n\t.L801A1BC0:\n\t.word 0xA4C20016\n\t.word 0x92420036\n\t.word 0x00000000\n\t.word 0xA0C2000F\n\t.L801A1BD0:\n\t.word 0x86450038\n\t.word 0x0C068607\n\t.word 0x27A40028\n\t.word 0x00408021\n\t.word 0x16000003\n\t.word 0x00000000\n\t.word 0x08068795\n\t.word 0xA654001E\n\t.L801A1BF0:\n\t.word 0x9642000E\n\t.word 0x8E430014\n\t.word 0x24420001\n\t.word 0xA642000E\n\t.word 0xAC700024\n\t.word 0x3C03801B\n\t.word 0x9642001E\n\t.word 0x2463AC70\n\t.word 0xAE500014\n\t.word 0x9604000E\n\t.word 0x30421FFE\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x48824000\n\t.word 0x26430030\n\t.word 0x946C0000\n\t.word 0x946D0002\n\t.word 0x946E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x02821023\n\t.word 0x48824000\n\t.word 0x3C08801A\n\t.word 0x250865B4\n\t.word 0x950C0000\n\t.word 0x950D0002\n\t.word 0x950E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x26020008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0xA604000E\n\t.word 0x8642001E\n\t.word 0x00000000\n\t.word 0x28420C00\n\t.word 0x10400065\n\t.word 0x00000000\n\t.word 0x0C068634\n\t.word 0x00000000\n\t.word 0x8643002E\n\t.word 0x00000000\n\t.word 0x00031B40\n\t.word 0x0043102A\n\t.word 0x1040005D\n\t.word 0x00000000\n\t.word 0x87B10028\n\t.word 0x0C068634\n\t.word 0x00000000\n\t.word 0x28424001\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x0C068634\n\t.word 0x00000000\n\t.word 0x2623FE00\n\t.word 0x304201FF\n\t.word 0x0806874A\n\t.word 0x00621823\n\t.L801A1D14:\n\t.word 0x0C068634\n\t.word 0x00000000\n\t.word 0x26230200\n\t.word 0x304201FF\n\t.word 0x00621821\n\t.L801A1D28:\n\t.word 0x87B1002A\n\t.word 0x0C068634\n\t.word 0xA7A30038\n\t.word 0x28424001\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x0C068634\n\t.word 0x00000000\n\t.word 0x2623FE00\n\t.word 0x304201FF\n\t.word 0x0806875B\n\t.word 0x00621823\n\t.L801A1D58:\n\t.word 0x0C068634\n\t.word 0x00000000\n\t.word 0x26230200\n\t.word 0x304201FF\n\t.word 0x00621821\n\t.L801A1D6C:\n\t.word 0x0C068634\n\t.word 0xA7A3003A\n\t.word 0x97A3002C\n\t.word 0x304203FF\n\t.word 0x00621823\n\t.word 0x2463FC00\n\t.word 0x0C068634\n\t.word 0xA7A3003C\n\t.word 0x96430028\n\t.word 0x304201FF\n\t.word 0x00621821\n\t.word 0x2463FF00\n\t.word 0x0C068634\n\t.word 0xA7A30040\n\t.word 0x9643002A\n\t.word 0x304201FF\n\t.word 0x00621821\n\t.word 0x2463FF00\n\t.word 0x0C068634\n\t.word 0xA7A30042\n\t.word 0x27A40040\n\t.word 0x27A50028\n\t.word 0x9643002C\n\t.word 0x304201FF\n\t.word 0x00621821\n\t.word 0x2463FF00\n\t.word 0x2402FFFF\n\t.word 0xA7A30044\n\t.word 0xAFA20010\n\t.word 0x8643001E\n\t.word 0x24020200\n\t.word 0xAFA20018\n\t.word 0xAFA30014\n\t.word 0x96420038\n\t.word 0x27A60038\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0xAFA2001C\n\t.word 0x8642003A\n\t.word 0x26470030\n\t.word 0xAFA00024\n\t.word 0x0C06880F\n\t.word 0xAFA20020\n\t.word 0x00403021\n\t.word 0x10C00009\n\t.word 0x00000000\n\t.word 0x8A02000B\n\t.word 0x9A020008\n\t.word 0x8A03000F\n\t.word 0x9A03000C\n\t.word 0xA8C2000B\n\t.word 0xB8C20008\n\t.word 0xA8C3000F\n\t.word 0xB8C3000C\n\t.L801A1E44:\n\t.word 0x9642002E\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA642002E\n\t.L801A1E54:\n\t.word 0x2673FFFF\n\t.word 0x1660FEB4\n\t.word 0x00000000\n\t.word 0x8E500010\n\t.L801A1E64:\n\t.word 0x00000000\n\t.word 0x86020020\n\t.word 0x96030020\n\t.word 0x1840001A\n\t.word 0x00000000\n\t.word 0x96020022\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0xA6020020\n\t.word 0x00021400\n\t.word 0x1C400003\n\t.word 0x00000000\n\t.word 0x080687B7\n\t.word 0xA6000020\n\t.L801A1E9C:\n\t.word 0x8602000E\n\t.word 0x9603000E\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x86020022\n\t.word 0x00000000\n\t.word 0x18400008\n\t.word 0x2462FFFF\n\t.L801A1EBC:\n\t.word 0x86020022\n\t.word 0x96030022\n\t.word 0x2842FE81\n\t.word 0x14400004\n\t.word 0x2462FEC0\n\t.word 0x080687B7\n\t.word 0xA6020022\n\t.L801A1ED8:\n\t.word 0xA602000E\n\t.L801A1EDC:\n\t.word 0x8E100024\n\t.word 0x00000000\n\t.word 0x1600FFDF\n\t.word 0x00000000\n\t.word 0x8E500010\n\t.L801A1EF0:\n\t.word 0x00000000\n\t.word 0xCA000000\n\t.word 0xCA010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x26020010\n\t.word 0xE84E0000\n\t.word 0x26020014\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8E100024\n\t.word 0x00000000\n\t.word 0x1600FFF0\n\t.word 0x00000000\n\t.word 0x8645000E\n\t.word 0x00000000\n\t.word 0x28A20002\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E440010\n\t.word 0x8646003A\n\t.word 0x0C06857E\n\t.word 0x00000000\n\t.L801A1F58:\n\t.word 0x8E500010\n\t.L801A1F5C:\n\t.word 0x00000000\n\t.word 0x96020000\n\t.word 0x96030008\n\t.word 0x9604000A\n\t.word 0x9605000C\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.word 0x96020002\n\t.word 0x96030004\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA6020002\n\t.word 0xA6030004\n\t.word 0x8E100024\n\t.word 0x00000000\n\t.word 0x1600FFF0\n\t.word 0x00000000\n\t.L801A1FA0:\n\t.word 0x8E500010\n\t.word 0x00000000\n\t.word 0x86020020\n\t.word 0x00000000\n\t.word 0x14400018\n\t.word 0x00001021\n\t.word 0x8E020024\n\t.word 0x00000000\n\t.word 0x84420020\n\t.word 0x00000000\n\t.word 0x14400012\n\t.word 0x00001021\n\t.word 0x3C02801E\n\t.word 0x8C429144\n\t.word 0x34038000\n\t.word 0x00431021\n\t.word 0xAC5042D4\n\t.word 0x2402FFFF\n\t.word 0xA6020006\n\t.word 0x9642000E\n\t.word 0x8E030024\n\t.word 0x2442FFFF\n\t.word 0xA642000E\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420002\n\t.word 0x1040FFE5\n\t.word 0xAE430010\n\t.word 0x24020002\n\t.L801A2014:\n\t.word 0x8FBF0060\n\t.word 0x8FB5005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0068\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x740 */

__asm__(".globl func_801A203C\nfunc_801A203C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFB40020\n\t.word 0x00C0A021\n\t.word 0xAFB3001C\n\t.word 0x00E09821\n\t.word 0xAFB60028\n\t.word 0x8FB6004C\n\t.word 0x02402021\n\t.word 0xAFBF002C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x0C068607\n\t.word 0x02C02821\n\t.word 0x00408821\n\t.word 0x12200050\n\t.word 0x3C04801A\n\t.word 0x24846584\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A518FC\n\t.word 0x00408021\n\t.word 0x12000047\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x2406000C\n\t.word 0xA600000C\n\t.word 0x8A420003\n\t.word 0x9A420000\n\t.word 0x8A430007\n\t.word 0x9A430004\n\t.word 0xAA02001B\n\t.word 0xBA020018\n\t.word 0xAA03001F\n\t.word 0xBA03001C\n\t.word 0x8A820003\n\t.word 0x9A820000\n\t.word 0x8A830007\n\t.word 0x9A830004\n\t.word 0xAA020023\n\t.word 0xBA020020\n\t.word 0xAA030027\n\t.word 0xBA030024\n\t.word 0x8AA20003\n\t.word 0x9AA20000\n\t.word 0x8AA30007\n\t.word 0x9AA30004\n\t.word 0xAA02002B\n\t.word 0xBA020028\n\t.word 0xAA03002F\n\t.word 0xBA03002C\n\t.word 0x8FA20044\n\t.word 0x00000000\n\t.word 0xA602001E\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0xA6020026\n\t.word 0x8FA20054\n\t.word 0xAE110014\n\t.word 0xAE110010\n\t.word 0xA602002E\n\t.word 0x24020001\n\t.word 0x1660000F\n\t.word 0xA602000E\n\t.word 0x0C068634\n\t.word 0x00000000\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0x0C068634\n\t.word 0xA6020030\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0x0C068634\n\t.word 0xA6020032\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0x08068869\n\t.word 0xA6020034\n\t.L801A2184:\n\t.word 0x8A620003\n\t.word 0x9A620000\n\t.word 0x8A630007\n\t.word 0x9A630004\n\t.word 0xAA020033\n\t.word 0xBA020030\n\t.word 0xAA030037\n\t.word 0xBA030034\n\t.L801A21A4:\n\t.word 0x8FA30040\n\t.word 0xA6160038\n\t.word 0xA6030036\n\t.word 0x8FA30050\n\t.word 0x02201021\n\t.word 0x08068873\n\t.word 0xA603003A\n\t.L801A21C0:\n\t.word 0x2402FFFF\n\t.word 0xA6220006\n\t.L801A21C8:\n\t.word 0x00001021\n\t.L801A21CC:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1BC */

__asm__(".globl func_801A21F8\nfunc_801A21F8:\n\t.word 0x84820014\n\t.word 0x00000000\n\t.word 0x04400080\n\t.word 0x00000000\n\t.word 0x10A00070\n\t.word 0x00004821\n\t.word 0x84A20014\n\t.word 0x00000000\n\t.word 0x0440007A\n\t.word 0x00000000\n\t.word 0x84A30010\n\t.word 0x84820010\n\t.word 0x00000000\n\t.word 0x00624823\n\t.word 0x05210002\n\t.word 0x01205821\n\t.word 0x00095823\n\t.L801A223C:\n\t.word 0x29620080\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240B007F\n\t.L801A224C:\n\t.word 0x84830012\n\t.word 0x84A20012\n\t.word 0x00000000\n\t.word 0x00624023\n\t.word 0x05010002\n\t.word 0x01005021\n\t.word 0x00085023\n\t.L801A2268:\n\t.word 0x29420080\n\t.word 0x14400002\n\t.word 0x3C03801A\n\t.word 0x240A007F\n\t.L801A2278:\n\t.word 0x24636C70\n\t.word 0x000A11C0\n\t.word 0x00431021\n\t.word 0x004B1021\n\t.word 0x90430000\n\t.word 0x10C00031\n\t.word 0x00000000\n\t.word 0x1460000B\n\t.word 0x00081300\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4E20000\n\t.word 0x00021400\n\t.word 0x94C30002\n\t.word 0x00024403\n\t.word 0x00031400\n\t.word 0x00024C03\n\t.word 0x080688E2\n\t.word 0xA4E30002\n\t.L801A22C4:\n\t.word 0x0043001A\n\t.word 0x00005812\n\t.word 0x00091300\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00005012\n\t.word 0x84C20000\n\t.word 0x84C30002\n\t.word 0x01624021\n\t.word 0x01434821\n\t.word 0xA4EB0000\n\t.word 0x15000005\n\t.word 0xA4EA0002\n\t.word 0x15200004\n\t.word 0x01080018\n\t.word 0x000B4040\n\t.word 0x000A4840\n\t.L801A2308:\n\t.word 0x01080018\n\t.L801A230C:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01290018\n\t.word 0x00001812\n\t.word 0x00431021\n\t.word 0x00021B43\n\t.word 0x24024000\n\t.word 0x00431823\n\t.word 0x01030018\n\t.word 0x00004012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01230018\n\t.word 0x00084343\n\t.word 0x00001012\n\t.word 0x080688E2\n\t.word 0x00024B43\n\t.L801A2354:\n\t.word 0x14600004\n\t.word 0x00081300\n\t.word 0x2402FFFF\n\t.word 0x08068901\n\t.word 0xA4820014\n\t.L801A2368:\n\t.word 0x0043001A\n\t.word 0x00004012\n\t.word 0x00091300\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00004812\n\t.word 0xA4E80000\n\t.word 0xA4E90002\n\t.L801A2388:\n\t.word 0x84A20002\n\t.word 0x84830014\n\t.word 0x00021140\n\t.word 0x24630400\n\t.word 0x0043001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01020018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01220018\n\t.word 0x00034303\n\t.word 0x00001012\n\t.word 0x080688F4\n\t.word 0x00024B03\n\t.L801A23CC:\n\t.word 0x01204021\n\t.L801A23D0:\n\t.word 0x94820010\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x00481021\n\t.word 0xA4820018\n\t.word 0x94820012\n\t.word 0x00681823\n\t.word 0xA4830010\n\t.word 0x00401821\n\t.word 0x00491021\n\t.word 0x00691823\n\t.word 0xA482001A\n\t.word 0xA4830012\n\t.L801A2404:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x214 */

__asm__(".globl func_801A240C\nfunc_801A240C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB3002C\n\t.word 0x00A09821\n\t.word 0xAFB40030\n\t.word 0x00C0A021\n\t.word 0xAFB00020\n\t.word 0x02608021\n\t.word 0x27A50018\n\t.word 0xAFBF0034\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0x8C820000\n\t.word 0x8C860004\n\t.word 0x24440010\n\t.L801A2444:\n\t.word 0x8203000F\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x86020000\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00C21021\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x944D0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4AC0000\n\t.word 0xA4AD0002\n\t.word 0xA4AE0004\n\t.word 0x97A20018\n\t.word 0x96030004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20018\n\t.word 0x97A2001A\n\t.word 0x96030006\n\t.word 0x3C0F800F\n\t.word 0x00431021\n\t.word 0xA7A2001A\n\t.word 0x97A2001C\n\t.word 0x96030008\n\t.word 0x25EF02C8\n\t.word 0x00431021\n\t.word 0xA7A2001C\n\t.word 0x8DEC0000\n\t.word 0x8DED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8DEC0008\n\t.word 0x8DED000C\n\t.word 0x8DEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C0F800F\n\t.word 0x25EF02C8\n\t.word 0x8DEC0014\n\t.word 0x8DED0018\n\t.word 0x48CC2800\n\t.word 0x8DEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0xC8A00000\n\t.word 0xC8A10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x26020010\n\t.word 0xE84E0000\n\t.word 0x26020014\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8E100024\n\t.word 0x00000000\n\t.word 0x1600FFA4\n\t.word 0x00000000\n\t.word 0x02608021\n\t.word 0x02602021\n\t.word 0x00003021\n\t.word 0x8E050024\n\t.word 0x0C06887E\n\t.word 0x27A70010\n\t.word 0x2691FFFD\n\t.word 0x2402FFFF\n\t.word 0x8E100024\n\t.word 0x1222000A\n\t.word 0x02002021\n\t.word 0x00409021\n\t.L801A25E8:\n\t.word 0x27A60010\n\t.word 0x00C03821\n\t.word 0x8E050024\n\t.word 0x0C06887E\n\t.word 0x2631FFFF\n\t.word 0x8E100024\n\t.word 0x1632FFF9\n\t.word 0x02002021\n\t.L801A2608:\n\t.word 0x00002821\n\t.word 0x27A60010\n\t.word 0x0C06887E\n\t.word 0x00A03821\n\t.word 0x2691FFFE\n\t.word 0x2402FFFF\n\t.word 0x12220052\n\t.word 0x02608021\n\t.word 0x3C0A801E\n\t.word 0x3C0B8010\n\t.word 0x3C0800FF\n\t.word 0x3508FFFF\n\t.word 0x3C09FF00\n\t.L801A263C:\n\t.word 0x86020014\n\t.word 0x8E070024\n\t.word 0x18400045\n\t.word 0x00000000\n\t.word 0x84E20014\n\t.word 0x00000000\n\t.word 0x18400041\n\t.word 0x3C063D14\n\t.word 0x34C6C008\n\t.word 0x8D449108\n\t.word 0x3C0300B7\n\t.word 0x24820034\n\t.word 0xAD429108\n\t.word 0x8E020010\n\t.word 0x3463C038\n\t.word 0xAC820008\n\t.word 0x8E050018\n\t.word 0x2402C008\n\t.word 0xA4820024\n\t.word 0x2402C038\n\t.word 0xAC86000C\n\t.word 0xAC830018\n\t.word 0xA4820030\n\t.word 0xAC850014\n\t.word 0x8CE20010\n\t.word 0x00000000\n\t.word 0xAC820020\n\t.word 0x8CE20018\n\t.word 0x00000000\n\t.word 0xAC82002C\n\t.word 0x96020020\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00022D03\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00451025\n\t.word 0xAC820010\n\t.word 0xAC820004\n\t.word 0x94E30020\n\t.word 0x2402000C\n\t.word 0xA0820003\n\t.word 0x2402003E\n\t.word 0xA0820007\n\t.word 0x00031C00\n\t.word 0x00032D03\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00451025\n\t.word 0xAC820028\n\t.word 0xAC82001C\n\t.word 0x86020014\n\t.word 0x84E30014\n\t.word 0x8D65A5E8\n\t.word 0x00431021\n\t.word 0x00021103\n\t.word 0x00021080\n\t.word 0x24420044\n\t.word 0x00A22821\n\t.word 0x8C830000\n\t.word 0x8CA20000\n\t.word 0x00691824\n\t.word 0x00481024\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8CA20000\n\t.word 0x00882024\n\t.word 0x00491024\n\t.word 0x00441025\n\t.word 0xACA20000\n\t.L801A275C:\n\t.word 0x2631FFFF\n\t.word 0x2402FFFF\n\t.word 0x1622FFB5\n\t.word 0x00E08021\n\t.L801A276C:\n\t.word 0x8FBF0034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x384 */

__asm__(".globl func_801A2790\nfunc_801A2790:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0x3C02801E\n\t.word 0x8C449144\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0x97B30040\n\t.word 0x34028000\n\t.word 0xAFBF002C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x00821821\n\t.word 0x8C6242D8\n\t.word 0x97B20044\n\t.word 0x10400004\n\t.word 0x00A0A821\n\t.word 0x00408821\n\t.word 0x08068A06\n\t.word 0xAC6042D8\n\t.L801A27EC:\n\t.word 0x249172D4\n\t.word 0x24030200\n\t.word 0x2404FFFF\n\t.L801A27F8:\n\t.word 0x86220000\n\t.word 0x00000000\n\t.word 0x10440005\n\t.word 0x2463FFFF\n\t.word 0x1460FFFB\n\t.word 0x26310028\n\t.word 0x08068A2B\n\t.word 0x00001021\n\t.L801A2818:\n\t.word 0xA6200008\n\t.word 0xA6200006\n\t.word 0x10E00018\n\t.word 0xA6200004\n\t.word 0x0C068634\n\t.word 0x00000000\n\t.word 0x0C068634\n\t.word 0x00408021\n\t.word 0x02028021\n\t.word 0x00108283\n\t.word 0x2610FFE0\n\t.word 0x0C068634\n\t.word 0xA230000C\n\t.word 0x0C068634\n\t.word 0x00408021\n\t.word 0x02028021\n\t.word 0x00108283\n\t.word 0x2610FFE0\n\t.word 0x0C068634\n\t.word 0xA230000D\n\t.word 0x0C068634\n\t.word 0x00408021\n\t.word 0x02028021\n\t.word 0x00108283\n\t.word 0x2610FFE0\n\t.word 0x08068A24\n\t.word 0xA230000E\n\t.L801A2884:\n\t.word 0xA220000E\n\t.word 0xA220000D\n\t.word 0xA220000C\n\t.L801A2890:\n\t.word 0x02201021\n\t.word 0xA054000F\n\t.word 0xA4550000\n\t.word 0xA4560002\n\t.word 0xA4530020\n\t.word 0xA4520022\n\t.word 0xAC400024\n\t.L801A28AC:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

__asm__(".globl func_801A28D8\nfunc_801A28D8:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFB5002C\n\t.word 0x2415FFFF\n\t.word 0xAFBF0030\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x8614000C\n\t.L801A2904:\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0x10400054\n\t.word 0x24130001\n\t.L801A2914:\n\t.word 0x8E050018\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0x00021400\n\t.word 0x00028C03\n\t.word 0x0621000C\n\t.word 0xAE050018\n\t.word 0x8E040024\n\t.word 0x8606000C\n\t.word 0x86070010\n\t.word 0x0C068AF2\n\t.word 0x00000000\n\t.word 0x00111040\n\t.word 0x8E030018\n\t.word 0x24420002\n\t.word 0x00621823\n\t.word 0x08068A45\n\t.word 0xAE030018\n\t.L801A2960:\n\t.word 0x8E030018\n\t.word 0x00000000\n\t.word 0x94720000\n\t.word 0x24630002\n\t.word 0xAE030018\n\t.word 0x84640000\n\t.word 0x94620000\n\t.word 0x04810006\n\t.word 0x00021400\n\t.word 0x00041040\n\t.word 0x00621023\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.L801A2998:\n\t.word 0x00021403\n\t.word 0x24037FFF\n\t.word 0x14430008\n\t.word 0x00000000\n\t.word 0x8602000E\n\t.word 0x00000000\n\t.word 0x28420004\n\t.word 0x14400017\n\t.word 0x3C02801E\n\t.word 0xAE000018\n\t.word 0x00009821\n\t.L801A29C4:\n\t.word 0x0C068634\n\t.word 0x00000000\n\t.word 0x86030010\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02202021\n\t.word 0x00122C00\n\t.word 0x86020012\n\t.word 0x00052C03\n\t.word 0xAFA20010\n\t.word 0x86020014\n\t.word 0x02603821\n\t.word 0xAFA20014\n\t.word 0x00004012\n\t.word 0x000833C3\n\t.word 0x0C0689E4\n\t.word 0x00663021\n\t.word 0x00403021\n\t.word 0x14C0000D\n\t.word 0x3C02801E\n\t.L801A2A14:\n\t.word 0x34038000\n\t.word 0x8C429144\n\t.word 0x8E06001C\n\t.word 0x00431021\n\t.word 0xAC4642D8\n\t.L801A2A28:\n\t.word 0xA4D50000\n\t.word 0x8CC60024\n\t.word 0x00000000\n\t.word 0x14C0FFFC\n\t.word 0x24020002\n\t.word 0x08068AE8\n\t.word 0x00000000\n\t.L801A2A44:\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0xAC460024\n\t.word 0x9602000E\n\t.word 0xAE060020\n\t.word 0x24420001\n\t.word 0xA602000E\n\t.L801A2A60:\n\t.word 0x2694FFFF\n\t.word 0x1680FFA7\n\t.word 0x00000000\n\t.word 0x8E06001C\n\t.L801A2A70:\n\t.word 0x00000000\n\t.word 0x90C3000C\n\t.word 0x90C5000D\n\t.word 0x90C4000E\n\t.word 0x94C20004\n\t.word 0x00031E00\n\t.word 0x00031E03\n\t.word 0x00052E00\n\t.word 0x00052E03\n\t.word 0x00042600\n\t.word 0x00042603\n\t.word 0x00431021\n\t.word 0xA4C20004\n\t.word 0x94C20006\n\t.word 0x94C30008\n\t.word 0x00451021\n\t.word 0xA4C20006\n\t.word 0x84C20020\n\t.word 0x00641821\n\t.word 0xA4C30008\n\t.word 0x94C30020\n\t.word 0x18400009\n\t.word 0x00000000\n\t.word 0x94C20022\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0xA4C20020\n\t.word 0x00021400\n\t.word 0x1C400002\n\t.word 0x00000000\n\t.word 0xA4C00020\n\t.L801A2AEC:\n\t.word 0x8CC60024\n\t.word 0x00000000\n\t.word 0x14C0FFDE\n\t.word 0x00000000\n\t.word 0x8606000E\n\t.word 0x00000000\n\t.word 0x28C20002\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E040024\n\t.word 0x8E05001C\n\t.word 0x0C068903\n\t.word 0x00000000\n\t.L801A2B20:\n\t.word 0x8E06001C\n\t.word 0x00000000\n\t.word 0x84C20020\n\t.word 0x00000000\n\t.word 0x28420011\n\t.word 0x1040001A\n\t.word 0x00001021\n\t.word 0x8CC20024\n\t.word 0x00000000\n\t.word 0x84420020\n\t.word 0x00000000\n\t.word 0x28420011\n\t.word 0x10400012\n\t.word 0x3C02801E\n\t.word 0x8C429144\n\t.word 0x34038000\n\t.word 0x00431021\n\t.word 0xAC4642D8\n\t.word 0x2402FFFF\n\t.word 0xA4C20000\n\t.word 0x9602000E\n\t.word 0x8CC30024\n\t.word 0x2442FFFF\n\t.word 0xA602000E\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420002\n\t.word 0x1040FFE4\n\t.word 0xAE03001C\n\t.word 0x08068AE8\n\t.word 0x24020002\n\t.L801A2B9C:\n\t.word 0x00001021\n\t.L801A2BA0:\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2F0 */

__asm__(".globl func_801A2BC8\nfunc_801A2BC8:\n\t.word 0x27BDFFC0\n\t.word 0xAFB60030\n\t.word 0x0080B021\n\t.word 0xAFB1001C\n\t.word 0x00A08821\n\t.word 0xAFB70034\n\t.word 0x00C0B821\n\t.word 0xAFB5002C\n\t.word 0x00E0A821\n\t.word 0xAFBF0038\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0x0C068634\n\t.word 0xAFB00018\n\t.word 0x0C068634\n\t.word 0x00408021\n\t.word 0x96240000\n\t.word 0x26310002\n\t.word 0x96250000\n\t.word 0x26310002\n\t.word 0x02A03021\n\t.word 0x321003FF\n\t.word 0x304201FF\n\t.word 0x02028021\n\t.word 0x26140100\n\t.word 0x00141400\n\t.word 0x00021C03\n\t.word 0x000214C3\n\t.word 0x00029823\n\t.word 0x00003821\n\t.word 0xAFA30010\n\t.word 0xAFB30014\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x00052C00\n\t.word 0x0C0689E4\n\t.word 0x00052C03\n\t.word 0x00409021\n\t.word 0x1240001D\n\t.word 0x3C04801A\n\t.word 0x24846574\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A528D8\n\t.word 0x00408021\n\t.word 0x1200000F\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x24060007\n\t.word 0x24020001\n\t.word 0xAE120020\n\t.word 0xAE12001C\n\t.word 0xA6140012\n\t.word 0xA6130014\n\t.word 0xAE110018\n\t.word 0xAE160024\n\t.word 0xA617000C\n\t.word 0xA6150010\n\t.word 0x08068B37\n\t.word 0xA602000E\n\t.L801A2CC0:\n\t.word 0x2402FFFF\n\t.word 0xA6420000\n\t.word 0x3C02801E\n\t.word 0x8C429144\n\t.word 0x34038000\n\t.word 0x00431021\n\t.word 0xAC5242D8\n\t.L801A2CDC:\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x144 */

s32 func_801A18D0__ret(void) __asm__("func_801A18D0");
void func_801A2BC8(void *, void *, void *, s32);

void func_801A2D0C(u8 *arg0, u8 *arg1, s32 arg2, void *arg3, s32 arg4) {
    u8 *p = (u8 *)(arg2 * 2 + (u32)arg1);
    s32 kind;
    s32 value;

    arg1 += *(s16 *)(p + 2) * 2;
    kind = func_801A18D0__ret() & 3;
    switch (kind) {
    case 0:
        value = 0x96;
        break;
    case 1:
        value = 0xB4;
        break;
    case 2:
        value = 0xDC;
        break;
    case 3:
        value = 0x104;
        break;
    }
    if (arg4 != 0x1000) {
        value = (value * arg4) >> 12;
    }
    func_801A2BC8(arg0, arg1, arg3, value);
}

__asm__(".globl func_801A2DF8\nfunc_801A2DF8:\n\t.word 0x27BDFF70\n\t.word 0xAFB30084\n\t.word 0x00809821\n\t.word 0xAFBF0088\n\t.word 0xAFB20080\n\t.word 0xAFB1007C\n\t.word 0xAFB00078\n\t.word 0x8664000C\n\t.word 0x00000000\n\t.word 0x28820004\n\t.word 0x10400008\n\t.word 0x3C05801E\n\t.word 0x8CA290E4\n\t.word 0x00041A40\n\t.word 0x0043102A\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x08068BA4\n\t.word 0xACA390E4\n\t.L801A2E44:\n\t.word 0x2882003D\n\t.word 0x1440000B\n\t.word 0x3C03801E\n\t.word 0x24030040\n\t.word 0x00641823\n\t.word 0x3C04801E\n\t.word 0x8C8290E4\n\t.word 0x00031A40\n\t.word 0x0043102A\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x08068BA4\n\t.word 0xAC8390E4\n\t.L801A2E78:\n\t.word 0x8C6290E4\n\t.word 0x00000000\n\t.word 0x28420800\n\t.word 0x10400002\n\t.word 0x24020800\n\t.word 0xAC6290E4\n\t.L801A2E90:\n\t.word 0x8672000C\n\t.word 0x00000000\n\t.word 0x2E420008\n\t.word 0x1040000F\n\t.word 0x32420001\n\t.word 0x1440000D\n\t.word 0x3C05801A\n\t.word 0x84A265C8\n\t.word 0x00000000\n\t.word 0x0242001B\n\t.word 0x00003010\n\t.word 0x24A565C8\n\t.word 0x3C02801E\n\t.word 0x8C4390EC\n\t.word 0x24021000\n\t.word 0xAFA20010\n\t.word 0x8C640064\n\t.word 0x0C068B43\n\t.word 0x24070003\n\t.L801A2EDC:\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x1440000E\n\t.word 0x2452FFF8\n\t.word 0x3C02801E\n\t.word 0x8C4490EC\n\t.word 0x27B00038\n\t.word 0x0C031B7B\n\t.word 0x02002821\n\t.word 0x3C04801A\n\t.word 0x248462BC\n\t.word 0x24050100\n\t.word 0x0C0311E1\n\t.word 0x02003021\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x2452FFF8\n\t.L801A2F20:\n\t.word 0x2E420040\n\t.word 0x10400013\n\t.word 0x32420001\n\t.word 0x14400012\n\t.word 0x2E42000C\n\t.word 0x0C068634\n\t.word 0x00000000\n\t.word 0x3C05801A\n\t.word 0x84A365C8\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x24A565C8\n\t.word 0x24070003\n\t.word 0x3C02801E\n\t.word 0x8C4390EC\n\t.word 0x24021000\n\t.word 0xAFA20010\n\t.word 0x8C640064\n\t.word 0x00004812\n\t.word 0x0C068B43\n\t.word 0x000933C3\n\t.L801A2F74:\n\t.word 0x2E42000C\n\t.L801A2F78:\n\t.word 0x10400057\n\t.word 0x3C02801E\n\t.word 0x27B10048\n\t.word 0x8C4490EC\n\t.word 0x0C031B7B\n\t.word 0x02202821\n\t.word 0x0C068634\n\t.word 0x00000000\n\t.word 0x00122280\n\t.word 0x3C03AAAA\n\t.word 0x3463AAAB\n\t.word 0x00830019\n\t.word 0x27A40040\n\t.word 0x27B00050\n\t.word 0x02002821\n\t.word 0x304203FF\n\t.word 0x24420100\n\t.word 0xA7A20040\n\t.word 0x00004810\n\t.word 0x000910C2\n\t.word 0x24420600\n\t.word 0x0C068463\n\t.word 0xA7A20042\n\t.word 0x97A80050\n\t.word 0x97A60048\n\t.word 0x97A70052\n\t.word 0x97A4004A\n\t.word 0x97A50054\n\t.word 0x97A3004C\n\t.word 0x00081400\n\t.word 0x00021603\n\t.word 0x00C23021\n\t.word 0x00071400\n\t.word 0x00021603\n\t.word 0x00822021\n\t.word 0x00051400\n\t.word 0x00021603\n\t.word 0x00621821\n\t.word 0x01064021\n\t.word 0x00E43821\n\t.word 0x00A32821\n\t.word 0xA7A60048\n\t.word 0xA7A4004A\n\t.word 0xA7A3004C\n\t.word 0xA7A80050\n\t.word 0xA7A70052\n\t.word 0x0C068634\n\t.word 0xA7A50054\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0x0C068634\n\t.word 0xA7A20058\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0x0C068634\n\t.word 0xA7A2005A\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0x0C068634\n\t.word 0xA7A2005C\n\t.word 0x27A40058\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x00003821\n\t.word 0x2403FFFF\n\t.word 0xAFA30010\n\t.word 0x24030100\n\t.word 0xAFA30018\n\t.word 0x240300FA\n\t.word 0x30420001\n\t.word 0xAFA20020\n\t.word 0x24020003\n\t.word 0xAFA00014\n\t.word 0xAFA3001C\n\t.word 0x0C06880F\n\t.word 0xAFA20024\n\t.word 0x00403821\n\t.word 0x10E0000A\n\t.word 0x3C02801A\n\t.word 0x244665B4\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8E3000B\n\t.word 0xB8E30008\n\t.word 0xA8E4000F\n\t.word 0xB8E4000C\n\t.L801A30D8:\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x2452FFF2\n\t.word 0x2E42001E\n\t.word 0x10400089\n\t.word 0x32420001\n\t.word 0x1440007C\n\t.word 0x32420003\n\t.word 0x0C068634\n\t.word 0x3C10801E\n\t.word 0x00003021\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031840\n\t.word 0x00031BC2\n\t.word 0x3C02801A\n\t.word 0x244265C0\n\t.word 0x00621821\n\t.word 0x8E0490EC\n\t.word 0x90650000\n\t.word 0x0C02CE58\n\t.word 0x27A70068\n\t.word 0x8E0490EC\n\t.word 0x0C031B7B\n\t.word 0x27A50060\n\t.word 0x3C02800F\n\t.word 0x2448F2D0\n\t.word 0x3C02801E\n\t.word 0x8C4790E8\n\t.word 0x8666000E\n\t.L801A3150:\n\t.word 0x96630010\n\t.word 0x8CE50004\n\t.word 0x24640001\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0xA6640010\n\t.word 0x00042400\n\t.word 0x8CA30008\n\t.word 0x00042403\n\t.word 0x00431021\n\t.word 0x90430000\n\t.word 0x0086202A\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x14800002\n\t.word 0x00488021\n\t.word 0xA6600010\n\t.L801A31AC:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1040FFE5\n\t.word 0x00000000\n\t.word 0x0C068634\n\t.word 0x00000000\n\t.word 0x8E030064\n\t.word 0x00000000\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02002021\n\t.word 0x00003021\n\t.word 0x27A70070\n\t.word 0x00004812\n\t.word 0x0C02CE58\n\t.word 0x00092BC3\n\t.word 0x97A30068\n\t.word 0x97A40060\n\t.word 0x97A2006A\n\t.word 0x97A50062\n\t.word 0x00641823\n\t.word 0x00451023\n\t.word 0xA7A20062\n\t.word 0x00021400\n\t.word 0x18400003\n\t.word 0xA7A30060\n\t.word 0x08068C8C\n\t.word 0x000214C3\n\t.L801A322C:\n\t.word 0x00021443\n\t.L801A3230:\n\t.word 0xA7A20062\n\t.word 0x97A2006C\n\t.word 0x97A30064\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00021400\n\t.word 0x00021483\n\t.word 0x0C068634\n\t.word 0xA7A20064\n\t.word 0x3C0696F9\n\t.word 0x34C66F97\n\t.word 0x27A40060\n\t.word 0x27A50068\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x02031823\n\t.word 0x00660018\n\t.word 0x27A60070\n\t.word 0x00003821\n\t.word 0x24030100\n\t.word 0xAFA30018\n\t.word 0x240300FA\n\t.word 0x30420001\n\t.word 0xAFA20020\n\t.word 0x24020003\n\t.word 0xAFA00014\n\t.word 0xAFA3001C\n\t.word 0xAFA20024\n\t.word 0x00004812\n\t.word 0x00091083\n\t.word 0x0C06880F\n\t.word 0xAFA20010\n\t.word 0x00403821\n\t.word 0x10E0000A\n\t.word 0x3C02801A\n\t.word 0x244665B4\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8E3000B\n\t.word 0xB8E30008\n\t.word 0xA8E4000F\n\t.word 0xB8E4000C\n\t.L801A32E0:\n\t.word 0x32420003\n\t.L801A32E4:\n\t.word 0x1440000A\n\t.word 0x3C04801A\n\t.word 0x24846554\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5121C\n\t.word 0x3C04801A\n\t.word 0x24843B50\n\t.word 0x2445000C\n\t.word 0x0C0681E4\n\t.word 0x240600C8\n\t.L801A3310:\n\t.word 0x8663000C\n\t.word 0x2402002C\n\t.word 0x14620009\n\t.word 0x3C02801E\n\t.word 0x8C4290E8\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.L801A3340:\n\t.word 0x8662000C\n\t.word 0x9663000C\n\t.word 0x28420040\n\t.word 0x10400004\n\t.word 0x24620001\n\t.word 0xA662000C\n\t.word 0x08068CD9\n\t.word 0x00001021\n\t.L801A3360:\n\t.word 0x24020002\n\t.L801A3364:\n\t.word 0x8FBF0088\n\t.word 0x8FB30084\n\t.word 0x8FB20080\n\t.word 0x8FB1007C\n\t.word 0x8FB00078\n\t.word 0x27BD0090\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58C */

__asm__(".globl func_801A3384\nfunc_801A3384:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x02201821\n\t.word 0x24020005\n\t.word 0xAFBF001C\n\t.word 0xAFB00010\n\t.L801A33A8:\n\t.word 0xAC600000\n\t.word 0x2442FFFF\n\t.word 0x1440FFFD\n\t.word 0x24630004\n\t.word 0x00048400\n\t.word 0x00108403\n\t.word 0x0C00FB59\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C00FB8D\n\t.word 0x00408021\n\t.word 0xA630000C\n\t.word 0x00108023\n\t.word 0xA6220000\n\t.word 0xA6320008\n\t.word 0xA6300004\n\t.word 0xA6220010\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_801A3408\nfunc_801A3408:\n\t.word 0x27BDFFD0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x3C04801E\n\t.word 0x3C02801E\n\t.word 0x8C429144\n\t.word 0x3403C474\n\t.word 0xAE200010\n\t.word 0x00431021\n\t.word 0x08068D20\n\t.word 0xAC829108\n\t.L801A345C:\n\t.word 0x3C040001\n\t.word 0x3484C474\n\t.word 0x24020001\n\t.word 0xAE220010\n\t.word 0x3C02801E\n\t.word 0x8C429144\n\t.word 0x3C03801E\n\t.word 0x00441021\n\t.word 0xAC629108\n\t.L801A3480:\n\t.word 0x3C02801E\n\t.word 0x8C4490E8\n\t.word 0x00000000\n\t.word 0x8C830004\n\t.word 0x3C02801E\n\t.word 0xAC4090E4\n\t.word 0x90620010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00004021\n\t.word 0x3C02800F\n\t.word 0x2446F2D0\n\t.word 0x00802821\n\t.word 0x01002021\n\t.L801A34B8:\n\t.word 0x8CA20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00461021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063F7FF\n\t.word 0xA4430000\n\t.word 0x8CA20004\n\t.word 0x25080001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0102102A\n\t.word 0x1440FFE9\n\t.word 0x24840018\n\t.L801A3518:\n\t.word 0x8623000C\n\t.word 0x24020001\n\t.word 0x14620083\n\t.word 0x00000000\n\t.word 0x9222000F\n\t.word 0x00000000\n\t.word 0x14400083\n\t.word 0x24060034\n\t.word 0x3C04801A\n\t.word 0x24846594\n\t.word 0x3C10801E\n\t.word 0xA223000F\n\t.word 0x8E059144\n\t.word 0x24070001\n\t.word 0x0C02CA80\n\t.word 0x24A522A0\n\t.word 0x3C04801A\n\t.word 0x24846584\n\t.word 0x2406003C\n\t.word 0x8E059144\n\t.word 0x24070040\n\t.word 0x0C02CA80\n\t.word 0x24A513A0\n\t.word 0x3C04801A\n\t.word 0x24846574\n\t.word 0x24060028\n\t.word 0x8E059144\n\t.word 0x24070040\n\t.word 0x0C02CA80\n\t.word 0x24A509A0\n\t.word 0x3C04801A\n\t.word 0x24846564\n\t.word 0x24060018\n\t.word 0x8E059144\n\t.word 0x24070020\n\t.word 0x0C02CA80\n\t.word 0x24A506A0\n\t.word 0x3C04801A\n\t.word 0x24846554\n\t.word 0x240600D4\n\t.word 0x8E059144\n\t.word 0x0C02CA80\n\t.word 0x24070008\n\t.word 0x00002821\n\t.word 0x8E049144\n\t.word 0x24061400\n\t.word 0x0C068008\n\t.word 0x248472D4\n\t.word 0x00002821\n\t.word 0x8E049144\n\t.word 0x24061400\n\t.word 0x0C068008\n\t.word 0x248422D4\n\t.word 0x24030200\n\t.word 0x8E029144\n\t.word 0x2404FFFF\n\t.word 0x244272D4\n\t.L801A35FC:\n\t.word 0xA4440000\n\t.word 0x2463FFFF\n\t.word 0x1460FFFD\n\t.word 0x24420028\n\t.word 0x24030200\n\t.word 0x3C02801E\n\t.word 0x8C429144\n\t.word 0x2404FFFF\n\t.word 0x244222D4\n\t.L801A3620:\n\t.word 0xA4440006\n\t.word 0x2463FFFF\n\t.word 0x1460FFFD\n\t.word 0x24420028\n\t.word 0x3C04801A\n\t.word 0x24846594\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52DF8\n\t.word 0x00408021\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x2406000A\n\t.word 0x3C03801E\n\t.word 0x8C6290E8\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x904A0010\n\t.word 0x00004021\n\t.word 0x1140001F\n\t.word 0xA60A000E\n\t.word 0x00606821\n\t.word 0x3C02800F\n\t.word 0x244CF2D0\n\t.word 0x3C02801E\n\t.word 0x244B9114\n\t.word 0x01004821\n\t.L801A3694:\n\t.word 0x8DA290E8\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x25080001\n\t.word 0x01221021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00032080\n\t.word 0x00831021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x004C1021\n\t.word 0x008B2021\n\t.word 0x8843002B\n\t.word 0x98430028\n\t.word 0x00000000\n\t.word 0xA8830003\n\t.word 0xB8830000\n\t.word 0x010A102A\n\t.word 0x1440FFE9\n\t.word 0x25290018\n\t.L801A36F4:\n\t.word 0x26050014\n\t.word 0x3C10801E\n\t.word 0x3C06801A\n\t.word 0x8E0490EC\n\t.word 0x0C02CED5\n\t.word 0x24C64560\n\t.word 0x8E0490EC\n\t.word 0x0C030AAC\n\t.word 0x24050001\n\t.word 0x3C02801E\n\t.word 0x8C429144\n\t.word 0x34038000\n\t.word 0x00431021\n\t.word 0xAC4042D4\n\t.word 0xAC4042D8\n\t.L801A3730:\n\t.word 0x9222000F\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x3C02801E\n\t.L801A3740:\n\t.word 0x3C04801A\n\t.word 0x0C02CADA\n\t.word 0x24846594\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0x0040B021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C04801A\n\t.word 0x0C02CADA\n\t.word 0x24846584\n\t.word 0x3C10801E\n\t.word 0x8E0590EC\n\t.word 0x0040A821\n\t.word 0x24A40060\n\t.word 0x0C02F46D\n\t.word 0x24A50040\n\t.word 0x3C04801A\n\t.word 0x0C02CADA\n\t.word 0x24846574\n\t.word 0x8E0490EC\n\t.word 0x0040A021\n\t.word 0x0C02F108\n\t.word 0x24840060\n\t.word 0x3C04801A\n\t.word 0x0C02CADA\n\t.word 0x24846564\n\t.word 0x3C04801A\n\t.word 0x24846554\n\t.word 0x0C02CADA\n\t.word 0x00409021\n\t.word 0x00409821\n\t.word 0x3C02801E\n\t.L801A37CC:\n\t.word 0x8C4490E4\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.word 0x9222000F\n\t.word 0x00000000\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x16C00009\n\t.word 0x00000000\n\t.word 0x16A00007\n\t.word 0x00000000\n\t.word 0x16800005\n\t.word 0x00000000\n\t.word 0x16400003\n\t.word 0x00000000\n\t.word 0x12600005\n\t.word 0x24020002\n\t.L801A3810:\n\t.word 0x9623000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA623000C\n\t.L801A3820:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x444 */

void *func_801A384C(u8 *arg0) {
    func_800BB084(D_801ACC70);
    D_801D9144 = D_801ACC70;
    func_801A18C4(rand());
    D_801D90E8 = arg0;
    D_801D90EC = (u8 *)D_800EF2D0 + arg0[0] * 0x9C;
    func_800B2A00(&D_801A65A4, &D_801D90F4, 0x14, 1);
    func_801A0020((s32 *)((s32)func_800B2A84(&D_801A65A4, &func_801A3408) + 0xC), 0, 2);
    func_800C3BE0(D_801A60D4);
    return &D_801A65A4;
}
