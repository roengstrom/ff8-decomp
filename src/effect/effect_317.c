/**
 * @file effect_317.c
 * @brief Acid (Quistis)
 */
#include "common.h"
#include "psxsdk/libc.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


void *func_801A3450();                                  /* extern */

void func_801A0000(void) {
    func_801A3450();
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

#include "psxsdk/libgte.h"

void func_801A01BC(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_801A0140(angles->vz, (RotMatDecomp *)&a);
    func_801A0044(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A00C0(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

#include "psxsdk/libgte.h"

void OuterProduct12(VECTOR *, VECTOR *, VECTOR *);

typedef struct {
    u8 pad0[2]; s16 unk2; u8 pad4[4]; s16 unk8; u8 padA[4]; s16 unkE;
    u8 pad10[4]; s32 unk14, unk18, unk1C;
} Fam1Src;

typedef struct {
    u16 h[10];
    s32 unk14, unk18, unk1C;
} Fam1Dst;

void func_801A024C(Fam1Src *arg0, Fam1Dst *arg1) {
    VECTOR a, b, c;

    b.vx = arg0->unk2;
    b.vy = arg0->unk8;
    b.vz = arg0->unkE;
    VectorNormal(&b, &b);
    arg1->h[1] = (u16)b.vx;
    arg1->h[4] = (u16)b.vy;
    arg1->h[7] = (u16)b.vz;
    a.vz = 0;
    a.vx = b.vy;
    a.vy = -b.vx;
    VectorNormal(&a, &a);
    arg1->h[0] = (u16)a.vx;
    arg1->h[3] = (u16)a.vy;
    arg1->h[6] = (u16)a.vz;
    OuterProduct12(&a, &b, &c);
    VectorNormal(&c, &c);
    arg1->h[2] = (u16)c.vx;
    arg1->h[5] = (u16)c.vy;
    arg1->h[8] = (u16)c.vz;
    arg1->unk14 = arg0->unk14;
    arg1->unk18 = arg0->unk18;
    arg1->unk1C = arg0->unk1C;
}

__asm__(".globl func_801A0370\nfunc_801A0370:\n\t.word 0x8FA80010\n\t.word 0x14A00003\n\t.word 0x00000000\n\t.word 0x080680E8\n\t.word 0x2485000C\n\t.L801A0384:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00822821\n\t.L801A03A0:\n\t.word 0x10C00008\n\t.word 0x2483000C\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00821821\n\t.L801A03C4:\n\t.word 0x48874000\n\t.word 0x8C840004\n\t.word 0x2402FFFF\n\t.word 0x2484FFFF\n\t.word 0x10820025\n\t.word 0x00000000\n\t.L801A03DC:\n\t.word 0x946C0000\n\t.word 0x94AD0000\n\t.word 0x00000000\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x946C0002\n\t.word 0x94AE0002\n\t.word 0x00000000\n\t.word 0x018E6022\n\t.word 0x488C5000\n\t.word 0x946C0004\n\t.word 0x94AF0004\n\t.word 0x00000000\n\t.word 0x018F6022\n\t.word 0x488C5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24A50008\n\t.word 0x24630008\n\t.word 0x480C4800\n\t.word 0x00000000\n\t.word 0x018D6020\n\t.word 0xA50C0000\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0x018E6020\n\t.word 0xA50C0002\n\t.word 0x480C5800\n\t.word 0x00000000\n\t.word 0x018F6020\n\t.word 0xA50C0004\n\t.word 0x25080008\n\t.word 0x2484FFFF\n\t.word 0x1482FFDD\n\t.word 0x00000000\n\t.L801A046C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

__asm__(".globl func_801A0474\nfunc_801A0474:\n\t.word 0x27BDFF80\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFB10074\n\t.word 0x00A08821\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8623001C\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x104000EB\n\t.word 0x00C09021\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x104000E2\n\t.word 0x00000000\n\t.L801A04CC:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86230002\n\t.word 0x8E040000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408021\n\t.word 0x00832021\n\t.word 0xAE040000\n\t.word 0x86250028\n\t.word 0x8626002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x08068155\n\t.word 0x00000000\n\t.L801A0518:\n\t.word 0x86270026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x08068158\n\t.word 0x00A20018\n\t.L801A053C:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A054C:\n\t.word 0x0806815C\n\t.word 0x2484000C\n\t.L801A0554:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A0560:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A0570:\n\t.word 0x08068167\n\t.word 0xAE040004\n\t.L801A0578:\n\t.word 0x8E420008\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E040000\n\t.word 0x0C0680DC\n\t.word 0x00000000\n\t.word 0x8E420008\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.L801A059C:\n\t.word 0x26240010\n\t.word 0x0C06806F\n\t.word 0x27A50018\n\t.word 0x96230008\n\t.word 0x00000000\n\t.word 0xA7A30038\n\t.word 0x9624000A\n\t.word 0x00000000\n\t.word 0xA7A4003A\n\t.word 0x9625000C\n\t.word 0x00000000\n\t.word 0xA7A5003C\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x1040003B\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C08801B\n\t.word 0x2508AA34\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20040\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C04801B\n\t.word 0x2484AA34\n\t.word 0x27A50018\n\t.word 0x8FA2002C\n\t.word 0x8FA30040\n\t.word 0x8FA60044\n\t.word 0x8FA70048\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8FA30034\n\t.word 0x00461021\n\t.word 0x00671821\n\t.word 0xAFA20030\n\t.word 0x080681D5\n\t.word 0xAFA30034\n\t.L801A06C8:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0xA7A20038\n\t.word 0x96420002\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xA7A2003A\n\t.word 0x96420004\n\t.word 0x250802C8\n\t.word 0x00A21021\n\t.word 0xA7A2003C\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50018\n\t.L801A0754:\n\t.word 0x0C0100DD\n\t.word 0x00000000\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x8FA2002C\n\t.word 0x8C830014\n\t.word 0x3C061000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8C850018\n\t.word 0x8FA30034\n\t.word 0x8C84001C\n\t.word 0x00451021\n\t.word 0x00641821\n\t.word 0xAFA20030\n\t.word 0xAFA30034\n\t.word 0x8E220018\n\t.word 0x34C61000\n\t.word 0x14460005\n\t.word 0x24021000\n\t.word 0x8623001C\n\t.word 0x00000000\n\t.word 0x1062000B\n\t.word 0x00000000\n\t.L801A07B8:\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8622001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8622001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A07E0:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE02001C\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE02000C\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE02001C\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.L801A0824:\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E0734C4\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE0234C4\n\t.L801A0850:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3F8 */

__asm__(".globl func_801A086C\nfunc_801A086C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C068008\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L801A08BC:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x08068241\n\t.word 0x24630024\n\t.L801A08E4:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x08068241\n\t.word 0x24630018\n\t.L801A08F8:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L801A0904:\n\t.word 0x30820020\n\t.L801A0908:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x0806824D\n\t.word 0x24630024\n\t.L801A0918:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x0806824D\n\t.word 0x24630018\n\t.L801A0928:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L801A0934:\n\t.word 0x308201C0\n\t.L801A0938:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L801A094C:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x0806825E\n\t.word 0x24630024\n\t.L801A095C:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x0806825E\n\t.word 0x24630018\n\t.L801A096C:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L801A0978:\n\t.word 0x30820800\n\t.L801A097C:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x0806826A\n\t.word 0x24630018\n\t.L801A098C:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x0806826A\n\t.word 0x24630010\n\t.L801A099C:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L801A09A8:\n\t.word 0x30821000\n\t.L801A09AC:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L801A09B8:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L801A09C4:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L801A09D4:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801A09EC(s32 key, s32 *table, s16 *out) {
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

void func_801A0A54(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_801A0ABC\nfunc_801A0ABC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x32420004\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8FB30044\n\t.word 0x10400012\n\t.word 0x00E08021\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x080682D5\n\t.word 0xACA20008\n\t.L801A0B48:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.L801A0B54:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x080682E8\n\t.word 0xAE020008\n\t.L801A0B94:\n\t.word 0x32420001\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A0BA0:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068295\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x08068307\n\t.word 0xA6620004\n\t.L801A0C0C:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A0C1C:\n\t.word 0x32420002\n\t.L801A0C20:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068295\n\t.word 0x02A52821\n\t.word 0x08068315\n\t.word 0x2610000C\n\t.L801A0C44:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801A0C54:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068295\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A0C78:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

__asm__(".globl func_801A0CAC\nfunc_801A0CAC:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x0806848D\n\t.word 0x00001021\n\t.L801A0D20:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0013C\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801A0D3C:\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C0682AF\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C0682AF\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C0682AF\n\t.word 0xAFA30010\n\t.word 0x00408021\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068396\n\t.word 0xA4A20004\n\t.L801A0E4C:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801A0E58:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x080683A3\n\t.word 0x00001821\n\t.L801A0E78:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A0E8C:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x080683B0\n\t.word 0x00001821\n\t.L801A0EB0:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A0EC0:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x080683BD\n\t.word 0x00001821\n\t.L801A0EE4:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A0EF4:\n\t.word 0x080683C1\n\t.word 0xA4830004\n\t.L801A0EFC:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801A0F04:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C06827B\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x080683E9\n\t.word 0xA3A2003A\n\t.L801A0F94:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801A0FA4:\n\t.word 0x32220400\n\t.L801A0FA8:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C06827B\n\t.word 0x02452821\n\t.word 0x080683FA\n\t.word 0x32220800\n\t.L801A0FD8:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801A0FE8:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C06827B\n\t.word 0x02452821\n\t.L801A1010:\n\t.word 0x32221000\n\t.word 0x10400034\n\t.word 0x32222000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x08068416\n\t.word 0xAE000000\n\t.L801A1044:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801A1058:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x08068420\n\t.word 0x02431821\n\t.L801A1078:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801A1080:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068439\n\t.word 0x26100004\n\t.L801A10D8:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801A10E4:\n\t.word 0x32222000\n\t.L801A10E8:\n\t.word 0x10400044\n\t.word 0x02602021\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x0806844B\n\t.word 0xAE000004\n\t.L801A1118:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801A112C:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x08068455\n\t.word 0x02432821\n\t.L801A114C:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801A1154:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x0806847E\n\t.word 0x26100004\n\t.L801A11D4:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801A11F8:\n\t.word 0x02602021\n\t.L801A11FC:\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEC8\n\t.word 0x27A40018\n\t.L801A1220:\n\t.word 0x8E630004\n\t.word 0x8FA8004C\n\t.word 0x24630001\n\t.word 0x01031023\n\t.word 0xAE630004\n\t.L801A1234:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5BC */

__asm__(".globl func_801A1268\nfunc_801A1268:\n\t.word 0x27BDFFB8\n\t.word 0xAFB20038\n\t.word 0x00809021\n\t.word 0xAFB10034\n\t.word 0x3C11801D\n\t.word 0x8E2434CC\n\t.word 0xAFBF0040\n\t.word 0xAFB3003C\n\t.word 0xAFB00030\n\t.word 0x8C820064\n\t.word 0x00A09821\n\t.word 0x8C500000\n\t.word 0x24840060\n\t.word 0x0C02F108\n\t.word 0x26100010\n\t.word 0x27A60010\n\t.word 0x8E2434CC\n\t.word 0x86430006\n\t.word 0x24840040\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02028021\n\t.word 0x0C00FF09\n\t.word 0x26050010\n\t.word 0x27A20010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA66C0000\n\t.word 0xA66D0002\n\t.word 0xA66E0004\n\t.word 0x8FBF0040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF4 */

__asm__(".globl func_801A135C\nfunc_801A135C:\n\t.word 0x27BDFFF0\n\t.word 0x00804021\n\t.word 0x00A07021\n\t.word 0x3403FFFF\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x95020014\n\t.word 0x8D0B0000\n\t.word 0x8D0C0004\n\t.word 0x2442FFFF\n\t.word 0xA5020014\n\t.word 0x3042FFFF\n\t.word 0x1043008D\n\t.word 0x00C07821\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C18FF00\n\t.word 0x256A0006\n\t.word 0x24E90016\n\t.L801A13AC:\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030033\n\t.word 0xB9030030\n\t.word 0xA9040037\n\t.word 0xB9040034\n\t.word 0x9542FFFC\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903003B\n\t.word 0xB9030038\n\t.word 0xA904003F\n\t.word 0xB904003C\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030043\n\t.word 0xB9030040\n\t.word 0xA9040047\n\t.word 0xB9040044\n\t.word 0x91050036\n\t.word 0x9103003E\n\t.word 0x91040046\n\t.word 0x00A31025\n\t.word 0x00821025\n\t.word 0x2C420010\n\t.word 0x10400051\n\t.word 0x00A31024\n\t.word 0x00821024\n\t.word 0x1440004E\n\t.word 0x00000000\n\t.word 0x8D100030\n\t.word 0x8D110038\n\t.word 0x8D120040\n\t.word 0x48906000\n\t.word 0x48927000\n\t.word 0x48916800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x25020050\n\t.word 0xE8580000\n\t.word 0x8D020050\n\t.word 0x00000000\n\t.word 0x0440003F\n\t.word 0x00000000\n\t.word 0x95190034\n\t.word 0x9510003C\n\t.word 0x95110044\n\t.word 0x48998800\n\t.word 0x48909000\n\t.word 0x48919800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x3C020700\n\t.word 0x3C042400\n\t.word 0xACE20000\n\t.word 0x95420008\n\t.word 0x8D030028\n\t.word 0x30420200\n\t.word 0x00021400\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0xAD23FFEE\n\t.word 0x8D020030\n\t.word 0x00000000\n\t.word 0xAD22FFF2\n\t.word 0x8D020038\n\t.word 0x00000000\n\t.word 0xAD22FFFA\n\t.word 0x8D020040\n\t.word 0x00000000\n\t.word 0xAD220002\n\t.word 0x8D420002\n\t.word 0x00000000\n\t.word 0xAD22FFF6\n\t.word 0x8D420006\n\t.word 0x00000000\n\t.word 0xAD22FFFE\n\t.word 0x95220000\n\t.word 0x95430000\n\t.word 0x3042FDFF\n\t.word 0xA5220000\n\t.word 0x25020058\n\t.word 0xA5230006\n\t.word 0xE8470000\n\t.word 0x25290020\n\t.word 0x8D020058\n\t.word 0x8CE30000\n\t.word 0x01E21007\n\t.word 0x00021080\n\t.word 0x004E1021\n\t.word 0x8C420000\n\t.word 0x00781824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D030058\n\t.word 0x00ED2024\n\t.word 0x01E31807\n\t.word 0x00031880\n\t.word 0x006E1821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00581024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A15A8:\n\t.word 0x254A0010\n\t.word 0x95030014\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA5030014\n\t.word 0x3063FFFF\n\t.word 0x1462FF7A\n\t.word 0x256B0010\n\t.L801A15C8:\n\t.word 0x95020016\n\t.word 0x3403FFFF\n\t.word 0x2442FFFF\n\t.word 0xA5020016\n\t.word 0x3042FFFF\n\t.word 0x104300A6\n\t.word 0x00E01021\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C18FF00\n\t.word 0x256A0012\n\t.word 0x24E90016\n\t.L801A15F8:\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030033\n\t.word 0xB9030030\n\t.word 0xA9040037\n\t.word 0xB9040034\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903003B\n\t.word 0xB9030038\n\t.word 0xA904003F\n\t.word 0xB904003C\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030043\n\t.word 0xB9030040\n\t.word 0xA9040047\n\t.word 0xB9040044\n\t.word 0x9542FFF4\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903004B\n\t.word 0xB9030048\n\t.word 0xA904004F\n\t.word 0xB904004C\n\t.word 0x91060036\n\t.word 0x9105003E\n\t.word 0x91030046\n\t.word 0x9104004E\n\t.word 0x00C51025\n\t.word 0x00621025\n\t.word 0x00821025\n\t.word 0x2C420010\n\t.word 0x1040005A\n\t.word 0x00C51024\n\t.word 0x00621024\n\t.word 0x00821024\n\t.word 0x14400056\n\t.word 0x00000000\n\t.word 0x8D120030\n\t.word 0x8D190038\n\t.word 0x8D100040\n\t.word 0x48926000\n\t.word 0x48907000\n\t.word 0x48996800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x25020050\n\t.word 0xE8580000\n\t.word 0x8D020050\n\t.word 0x00000000\n\t.word 0x04400047\n\t.word 0x00000000\n\t.word 0x95110034\n\t.word 0x9512003C\n\t.word 0x95190044\n\t.word 0x9510004C\n\t.word 0x48918000\n\t.word 0x48928800\n\t.word 0x48999000\n\t.word 0x48909800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x3C020900\n\t.word 0x3C042C00\n\t.word 0xACE20000\n\t.word 0x9542FFFC\n\t.word 0x8D030028\n\t.word 0x30420200\n\t.word 0x00021400\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0xAD23FFEE\n\t.word 0x8D020030\n\t.word 0x00000000\n\t.word 0xAD22FFF2\n\t.word 0x8D020038\n\t.word 0x00000000\n\t.word 0xAD22FFFA\n\t.word 0x8D020040\n\t.word 0x00000000\n\t.word 0xAD220002\n\t.word 0x8D020048\n\t.word 0x00000000\n\t.word 0xAD22000A\n\t.word 0x8D42FFF6\n\t.word 0x00000000\n\t.word 0xAD22FFF6\n\t.word 0x8D42FFFA\n\t.word 0x00000000\n\t.word 0xAD22FFFE\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0xA5220006\n\t.word 0x95220000\n\t.word 0x95430000\n\t.word 0x3042FDFF\n\t.word 0xA5220000\n\t.word 0x25020058\n\t.word 0xA523000E\n\t.word 0xE8470000\n\t.word 0x25290028\n\t.word 0x8D020058\n\t.word 0x8CE30000\n\t.word 0x01E21007\n\t.word 0x00021080\n\t.word 0x004E1021\n\t.word 0x8C420000\n\t.word 0x00781824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D030058\n\t.word 0x00ED2024\n\t.word 0x01E31807\n\t.word 0x00031880\n\t.word 0x006E1821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00581024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1854:\n\t.word 0x254A0014\n\t.word 0x95030016\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA5030016\n\t.word 0x3063FFFF\n\t.word 0x1462FF62\n\t.word 0x256B0014\n\t.word 0x00E01021\n\t.L801A1878:\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x534 */

__asm__(".globl func_801A1890\nfunc_801A1890:\n\t.word 0x27BDFFC8\n\t.word 0xAFB50024\n\t.word 0x8FB50048\n\t.word 0xAFBE0030\n\t.word 0x0080F021\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFB40020\n\t.word 0x0000A021\n\t.word 0xAFBF0034\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFA60040\n\t.word 0xAFA70044\n\t.word 0x8FD30004\n\t.word 0x8FC20000\n\t.word 0x8E770000\n\t.word 0x26730004\n\t.word 0x1AE00072\n\t.word 0x24560010\n\t.L801A18EC:\n\t.word 0x8FC20004\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020010\n\t.word 0x24020001\n\t.word 0x8E03002C\n\t.word 0x02821004\n\t.word 0x00621824\n\t.word 0x10600063\n\t.word 0x26730004\n\t.word 0x8E020010\n\t.word 0x8E030004\n\t.word 0x00008821\n\t.word 0xAE030008\n\t.word 0x84520000\n\t.word 0x24420002\n\t.word 0x1A400037\n\t.word 0xAE020010\n\t.L801A1938:\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0x84430000\n\t.word 0x24420002\n\t.word 0xAE020010\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02C21021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x0C06871A\n\t.word 0x02002021\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x0C0686BA\n\t.word 0x02002021\n\t.word 0x26310001\n\t.word 0x0232102A\n\t.word 0x1440FFCB\n\t.word 0x00000000\n\t.L801A1A10:\n\t.word 0x02002021\n\t.word 0x8E030010\n\t.word 0x2402FFFC\n\t.word 0x24630003\n\t.word 0x00621824\n\t.word 0xAE030010\n\t.word 0x94650000\n\t.word 0x24620002\n\t.word 0xAE020010\n\t.word 0xA6050014\n\t.word 0x94650002\n\t.word 0x24620004\n\t.word 0xAE020010\n\t.word 0xA6050016\n\t.word 0x94650004\n\t.word 0x24620006\n\t.word 0xAE020010\n\t.word 0xA6050018\n\t.word 0x94650006\n\t.word 0x24620008\n\t.word 0xAE020010\n\t.word 0xA605001A\n\t.word 0x94650008\n\t.word 0x2462000A\n\t.word 0xAE020010\n\t.word 0xA605001C\n\t.word 0x9462000A\n\t.word 0x2463000C\n\t.word 0xAE030010\n\t.word 0xAE030000\n\t.word 0xA602001E\n\t.word 0x8FA50040\n\t.word 0x8FA60044\n\t.word 0x0C0684D7\n\t.word 0x02A03821\n\t.word 0x0040A821\n\t.L801A1AA0:\n\t.word 0x26940001\n\t.word 0x0297102A\n\t.word 0x1440FF90\n\t.word 0x00000000\n\t.L801A1AB0:\n\t.word 0x02A01021\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x258 */

__asm__(".globl func_801A1AE8\nfunc_801A1AE8:\n\t.word 0x27BDFFF8\n\t.word 0x00803021\n\t.word 0x2402FFFF\n\t.word 0x8CCA0010\n\t.word 0x8CC80008\n\t.word 0x85490000\n\t.word 0x00000000\n\t.word 0x2529FFFF\n\t.word 0x11220052\n\t.word 0x254A0002\n\t.word 0x25070006\n\t.L801A1B14:\n\t.word 0x8CC4000C\n\t.word 0x84C20060\n\t.word 0x90830000\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x24840001\n\t.word 0x94E2FFFC\n\t.word 0x00002812\n\t.word 0x00051A83\n\t.word 0x00431021\n\t.word 0xA4E2FFFC\n\t.word 0xACC4000C\n\t.word 0xC9000000\n\t.word 0xC9010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x254A0006\n\t.word 0x24C20030\n\t.word 0xE84E0000\n\t.word 0x24C20034\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x94C20034\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x24020010\n\t.word 0x08068710\n\t.word 0xA4E20000\n\t.L801A1B90:\n\t.word 0x84C30030\n\t.word 0x84C20020\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94C20036\n\t.word 0x080686F5\n\t.word 0x34420001\n\t.L801A1BB4:\n\t.word 0x84C20024\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94C20036\n\t.word 0x00000000\n\t.word 0x34420002\n\t.L801A1BD4:\n\t.word 0xA4C20036\n\t.L801A1BD8:\n\t.word 0x84C30032\n\t.word 0x84C20022\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94C20036\n\t.word 0x08068707\n\t.word 0x34420004\n\t.L801A1BFC:\n\t.word 0x84C20026\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94C20036\n\t.word 0x00000000\n\t.word 0x34420008\n\t.L801A1C1C:\n\t.word 0xA4C20036\n\t.L801A1C20:\n\t.word 0x88C20033\n\t.word 0x98C20030\n\t.word 0x88C30037\n\t.word 0x98C30034\n\t.word 0xA9020003\n\t.word 0xB9020000\n\t.word 0xA9030007\n\t.word 0xB9030004\n\t.L801A1C40:\n\t.word 0x24E70008\n\t.word 0x2529FFFF\n\t.word 0x2402FFFF\n\t.word 0x1522FFB1\n\t.word 0x25080008\n\t.L801A1C54:\n\t.word 0xACCA0010\n\t.word 0xACC80008\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

__asm__(".globl func_801A1C68\nfunc_801A1C68:\n\t.word 0x27BDFFF8\n\t.word 0x2402FFFF\n\t.word 0x8C850010\n\t.word 0x8C840008\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x2463FFFF\n\t.word 0x10620016\n\t.word 0x24A50002\n\t.L801A1C8C:\n\t.word 0x94AC0000\n\t.word 0x94AD0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x94AD0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x24A50006\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0002\n\t.word 0xA48E0004\n\t.word 0x2463FFFF\n\t.word 0x1462FFEC\n\t.word 0x24840008\n\t.L801A1CE0:\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_801A1CEC\nfunc_801A1CEC:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFB1001C\n\t.word 0x00A08821\n\t.word 0x24040084\n\t.word 0xAFBF0034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0x0C02CDA6\n\t.word 0xAFB20020\n\t.word 0x02002021\n\t.word 0x24060010\n\t.word 0x3C148010\n\t.word 0x00409021\n\t.word 0x3C02801D\n\t.word 0x3C168010\n\t.word 0xA6510080\n\t.word 0x26110060\n\t.word 0x8E87A5F0\n\t.word 0x8EC5A5E8\n\t.word 0x8C4234E8\n\t.word 0x24A54040\n\t.word 0x24423F08\n\t.word 0x0C02F018\n\t.word 0xAE42002C\n\t.word 0x02202021\n\t.word 0x26150040\n\t.word 0x02A02821\n\t.word 0x0C02F46D\n\t.word 0xAE82A5F0\n\t.word 0x24020140\n\t.word 0xA6420044\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0x26530020\n\t.word 0xA6400040\n\t.word 0xA6400042\n\t.word 0xA6420046\n\t.word 0xAE430024\n\t.word 0x8E020028\n\t.word 0x02602821\n\t.word 0xAE420048\n\t.word 0x8E02007C\n\t.word 0x8E83A5F0\n\t.word 0x8EC6A5E8\n\t.word 0x00003821\n\t.word 0xAE42004C\n\t.word 0xAFA30010\n\t.word 0x8E240004\n\t.word 0x0C068624\n\t.word 0x24C60044\n\t.word 0x02202021\n\t.word 0x0C02F108\n\t.word 0xAE82A5F0\n\t.word 0x8E100078\n\t.word 0x00000000\n\t.word 0x12000010\n\t.word 0x02002021\n\t.word 0x02A02821\n\t.word 0x2402FFFF\n\t.word 0x0C02F46D\n\t.word 0xAE42004C\n\t.word 0x02602821\n\t.word 0x8E82A5F0\n\t.word 0x8EC6A5E8\n\t.word 0x00003821\n\t.word 0xAFA20010\n\t.word 0x8E040004\n\t.word 0x0C068624\n\t.word 0x24C60044\n\t.word 0x02002021\n\t.word 0x0C02F108\n\t.word 0xAE82A5F0\n\t.L801A1E20:\n\t.word 0x0C02CDAE\n\t.word 0x24040084\n\t.word 0x8FBF0034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x168 */

typedef struct {
    u8 pad[4];
    s16 *unk4;
    u8 *unk8;
} func_801A1E54_arg0;

void func_801A1E54(func_801A1E54_arg0 *arg0) {
    s16 *src;
    u8 *dst;
    s32 ir;
    s32 n;
    s32 end = -1;

    KEEP_ALIVE(end);
    src = arg0->unk4;
    dst = arg0->unk8;
    n = *src;
    n--;
    src++;
    if (n != end) {
        s32 limit = end;
        do {
            __asm__ volatile ("lhu $12, 0(%0);"
                              "lhu $13, 2(%0);"
                              "nop;"
                              "sll $13, $13, 16;"
                              "or $12, $12, $13;"
                              "lhu $13, 4(%0);"
                              "mtc2 $12, $0;"
                              "mtc2 $13, $1"
                              : : "r"(src) : "$12", "$13", "memory");
            gte_mvmva(1, 0, 0, 0, 0);
            src += 3;
            __asm__ volatile ("mfc2 %0, $10" : "=r"(ir));
            if (dst) {
                n--;
            } else {
                n--;
            }
            *dst = -(s8)((ir * ((rand() & 0x1F) + 0x10)) >> 10);
            dst++;
        } while (n != limit);
    }
    arg0->unk4 = src;
    arg0->unk8 = dst;
}

__asm__(".globl func_801A1F2C\nfunc_801A1F2C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CB60004\n\t.word 0x00009821\n\t.word 0x8ED20004\n\t.word 0x8EC20000\n\t.word 0x8E5E0000\n\t.word 0x26520004\n\t.word 0x1BC00024\n\t.word 0x24570010\n\t.L801A1F7C:\n\t.word 0x8EC20004\n\t.word 0x8E430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE820004\n\t.word 0x84510000\n\t.word 0x24420002\n\t.word 0xAE820004\n\t.word 0x2402FFFF\n\t.word 0x2631FFFF\n\t.word 0x12220014\n\t.word 0x26520004\n\t.word 0x0040A821\n\t.L801A1FB0:\n\t.word 0x8E820004\n\t.word 0x2631FFFF\n\t.word 0x84430000\n\t.word 0x24420002\n\t.word 0xAE820004\n\t.word 0x00038040\n\t.word 0x02038021\n\t.word 0x00108100\n\t.word 0x02F08021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C068795\n\t.word 0x02802021\n\t.word 0x1635FFEF\n\t.word 0x00000000\n\t.L801A1FF8:\n\t.word 0x26730001\n\t.word 0x027E102A\n\t.word 0x1440FFDE\n\t.word 0x00000000\n\t.L801A2008:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801A203C\nfunc_801A203C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x2404000C\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x26300060\n\t.word 0x02002021\n\t.word 0x26330040\n\t.word 0x02602821\n\t.word 0x3C03801D\n\t.word 0x8C6334E8\n\t.word 0x00409021\n\t.word 0x24633F08\n\t.word 0x0C02F46D\n\t.word 0xAE430008\n\t.word 0x02402021\n\t.word 0x0C0687CB\n\t.word 0x02002821\n\t.word 0x0C02F108\n\t.word 0x02002021\n\t.word 0x8E300078\n\t.word 0x00000000\n\t.word 0x12000008\n\t.word 0x02002021\n\t.word 0x0C02F46D\n\t.word 0x02602821\n\t.word 0x02402021\n\t.word 0x0C0687CB\n\t.word 0x02002821\n\t.word 0x0C02F108\n\t.word 0x02002021\n\t.L801A20C8:\n\t.word 0x0C02CDAE\n\t.word 0x2404000C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

typedef struct { u8 pad0[0xC]; s32 unkC; u8 pad10[4]; u16 unk14; u16 unk16; } Unk801A20F0Entity;
typedef struct { void *anim; u16 frame; u8 pad6[0x1E]; u16 flags; u8 rest[0x8E]; } Unk801A20F0Prim;

extern u8 D_801A636C[];
extern void *D_800FA5E8;
extern s32 D_801D34C4;
extern void *func_800B3698(s32);
extern void func_800B36B8(s32);
extern void func_800C96E4(void *, s32, s32);
extern s32 func_800C9E10(void *, void *, s32, s32);

s32 func_801A20F0(Unk801A20F0Entity *arg0) {
    Unk801A20F0Prim *prim;
    s32 *head = &D_801D34C4;
    s32 v2;
    u16 frame;

    func_800C96E4((u8 *)arg0 + 0x10, (s16)arg0->unk16, -((s16)arg0->unk16 >> 2));
    prim = func_800B3698(0xB4);
    prim->anim = D_801A636C;
    frame = (u16)arg0->unkC;
    prim->flags = 0;
    prim->frame = frame;
    *head = func_800C9E10(prim, (u8 *)D_800FA5E8 + 0x44, 2, *head);
    func_800B36B8(0xB4);
    v2 = arg0->unkC + 1;
    arg0->unkC = v2;
    return ((v2 < 0x10) ^ 1) * 2;
}

__asm__(".globl func_801A21A0\nfunc_801A21A0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x26040010\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x86050016\n\t.word 0x0C0325B9\n\t.word 0x00003021\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00402021\n\t.word 0x3C02801A\n\t.word 0x24426518\n\t.word 0x3C11801D\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x9603000C\n\t.word 0x8C45A5E8\n\t.word 0x8E2734C4\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE2234C4\n\t.word 0x8E07000C\n\t.word 0x96030010\n\t.word 0x96050018\n\t.word 0x96040012\n\t.word 0x9606001A\n\t.word 0x24E70001\n\t.word 0x28E20009\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xA6040012\n\t.word 0x00C02021\n\t.word 0xA6030010\n\t.word 0x96030014\n\t.word 0x9605001C\n\t.word 0x24840010\n\t.word 0xA604001A\n\t.word 0xAE07000C\n\t.word 0x00651821\n\t.word 0xA6030014\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDC */

typedef struct {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ s32 unkC;
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ u16 unk14;
    /* 0x16 */ u16 unk16;
    /* 0x18 */ u16 unk18;
    /* 0x1A */ u16 unk1A;
    /* 0x1C */ u16 unk1C;
} func_801A227C_ent;

typedef struct {
    /* 0x00 */ void *unk0;
    /* 0x04 */ u16 unk4;
    /* 0x06 */ u8 pad6[0x1E];
    /* 0x24 */ u16 unk24;
} func_801A227C_prim;

extern u8 D_801A620C[];

s32 func_801A227C(func_801A227C_ent *arg0) {
    func_801A227C_prim *prim;
    s32 head;
    u16 frame;
    s32 next;

    func_800C96E4((void *)((u8 *)arg0 + 0x10), (s16)arg0->unk16, -((s16)arg0->unk16 >> 2));
    prim = func_800B3698(0xB4);
    prim->unk0 = &D_801A620C;
    frame = arg0->unkC;
    prim->unk4 = frame;
    prim->unk24 = 0;
    head = D_801D34C4;
    D_801D34C4 = (s32)func_800C9E10((void *)prim, (u8 *)D_800FA5E8 + 0x44, 2, head);
    func_800B36B8(0xB4);
    next = arg0->unkC + 1;
    arg0->unk1A = arg0->unk1A + 1;
    arg0->unk10 = (u16)(arg0->unk10 + arg0->unk18);
    arg0->unk12 = (u16)(arg0->unk12 + arg0->unk1A);
    arg0->unk14 = (u16)(arg0->unk14 + arg0->unk1C);
    arg0->unkC = next;
    return (next >= 13) * 2;
}

__asm__(".globl func_801A2364\nfunc_801A2364:\n\t.word 0x00803821\n\t.word 0x00A04021\n\t.word 0x3C02801D\n\t.word 0x8C4234E8\n\t.word 0x24040100\n\t.word 0x24461708\n\t.L801A237C:\n\t.word 0x84C30006\n\t.word 0x2402FFFF\n\t.word 0x14620011\n\t.word 0x2484FFFF\n\t.word 0x88E20003\n\t.word 0x98E20000\n\t.word 0x88E30007\n\t.word 0x98E30004\n\t.word 0xA8C20003\n\t.word 0xB8C20000\n\t.word 0xA8C30007\n\t.word 0xB8C30004\n\t.word 0x00C01021\n\t.word 0x2403000A\n\t.word 0xA443000E\n\t.word 0x24030800\n\t.word 0xA4480006\n\t.word 0xA4430020\n\t.word 0x080688F6\n\t.word 0xAC400024\n\t.L801A23CC:\n\t.word 0x1480FFEB\n\t.word 0x24C60028\n\t.word 0x00001021\n\t.L801A23D8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A23E0\nfunc_801A23E0:\n\t.word 0x84820014\n\t.word 0x00000000\n\t.word 0x04400080\n\t.word 0x00000000\n\t.word 0x10A00070\n\t.word 0x00004821\n\t.word 0x84A20014\n\t.word 0x00000000\n\t.word 0x0440007A\n\t.word 0x00000000\n\t.word 0x84A30010\n\t.word 0x84820010\n\t.word 0x00000000\n\t.word 0x00624823\n\t.word 0x05210002\n\t.word 0x01205821\n\t.word 0x00095823\n\t.L801A2424:\n\t.word 0x29620080\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240B007F\n\t.L801A2434:\n\t.word 0x84830012\n\t.word 0x84A20012\n\t.word 0x00000000\n\t.word 0x00624023\n\t.word 0x05010002\n\t.word 0x01005021\n\t.word 0x00085023\n\t.L801A2450:\n\t.word 0x29420080\n\t.word 0x14400002\n\t.word 0x3C03801A\n\t.word 0x240A007F\n\t.L801A2460:\n\t.word 0x24636A34\n\t.word 0x000A11C0\n\t.word 0x00431021\n\t.word 0x004B1021\n\t.word 0x90430000\n\t.word 0x10C00031\n\t.word 0x00000000\n\t.word 0x1460000B\n\t.word 0x00081300\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4E20000\n\t.word 0x00021400\n\t.word 0x94C30002\n\t.word 0x00024403\n\t.word 0x00031400\n\t.word 0x00024C03\n\t.word 0x0806895C\n\t.word 0xA4E30002\n\t.L801A24AC:\n\t.word 0x0043001A\n\t.word 0x00005812\n\t.word 0x00091300\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00005012\n\t.word 0x84C20000\n\t.word 0x84C30002\n\t.word 0x01624021\n\t.word 0x01434821\n\t.word 0xA4EB0000\n\t.word 0x15000005\n\t.word 0xA4EA0002\n\t.word 0x15200004\n\t.word 0x01080018\n\t.word 0x000B4040\n\t.word 0x000A4840\n\t.L801A24F0:\n\t.word 0x01080018\n\t.L801A24F4:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01290018\n\t.word 0x00001812\n\t.word 0x00431021\n\t.word 0x00021B43\n\t.word 0x24024000\n\t.word 0x00431823\n\t.word 0x01030018\n\t.word 0x00004012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01230018\n\t.word 0x00084343\n\t.word 0x00001012\n\t.word 0x0806895C\n\t.word 0x00024B43\n\t.L801A253C:\n\t.word 0x14600004\n\t.word 0x00081300\n\t.word 0x2402FFFF\n\t.word 0x0806897B\n\t.word 0xA4820014\n\t.L801A2550:\n\t.word 0x0043001A\n\t.word 0x00004012\n\t.word 0x00091300\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00004812\n\t.word 0xA4E80000\n\t.word 0xA4E90002\n\t.L801A2570:\n\t.word 0x84A20006\n\t.word 0x84830014\n\t.word 0x00021140\n\t.word 0x24630200\n\t.word 0x0043001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01020018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01220018\n\t.word 0x00034303\n\t.word 0x00001012\n\t.word 0x0806896E\n\t.word 0x00024B03\n\t.L801A25B4:\n\t.word 0x01204021\n\t.L801A25B8:\n\t.word 0x94820010\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x00481021\n\t.word 0xA4820018\n\t.word 0x94820012\n\t.word 0x00681823\n\t.word 0xA4830010\n\t.word 0x00401821\n\t.word 0x00491021\n\t.word 0x00691823\n\t.word 0xA482001A\n\t.word 0xA4830012\n\t.L801A25EC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x214 */

__asm__(".globl func_801A25F4\nfunc_801A25F4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB30024\n\t.word 0x00809821\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFB00018\n\t.word 0x02608021\n\t.word 0x02002021\n\t.word 0x00003021\n\t.word 0xAFBF002C\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x8E050024\n\t.word 0x0C0688F8\n\t.word 0x27A70010\n\t.word 0x2691FFFD\n\t.word 0x2402FFFF\n\t.word 0x8E100024\n\t.word 0x1222000A\n\t.word 0x02002021\n\t.word 0x00409021\n\t.L801A2648:\n\t.word 0x27A60010\n\t.word 0x00C03821\n\t.word 0x8E050024\n\t.word 0x0C0688F8\n\t.word 0x2631FFFF\n\t.word 0x8E100024\n\t.word 0x1632FFF9\n\t.word 0x02002021\n\t.L801A2668:\n\t.word 0x00002821\n\t.word 0x27A60010\n\t.word 0x0C0688F8\n\t.word 0x00A03821\n\t.word 0x2691FFFE\n\t.word 0x2402FFFF\n\t.word 0x12220052\n\t.word 0x02608021\n\t.word 0x3C0A801D\n\t.word 0x3C0B8010\n\t.word 0x3C0800FF\n\t.word 0x3508FFFF\n\t.word 0x3C09FF00\n\t.L801A269C:\n\t.word 0x86020014\n\t.word 0x8E070024\n\t.word 0x18400045\n\t.word 0x00000000\n\t.word 0x84E20014\n\t.word 0x00000000\n\t.word 0x18400041\n\t.word 0x3C063D14\n\t.word 0x34C6E048\n\t.word 0x8D4434C4\n\t.word 0x3C0300BA\n\t.word 0x24820034\n\t.word 0xAD4234C4\n\t.word 0x8E020010\n\t.word 0x3463E078\n\t.word 0xAC820008\n\t.word 0x8E050018\n\t.word 0x2402E048\n\t.word 0xA4820024\n\t.word 0x2402E078\n\t.word 0xAC86000C\n\t.word 0xAC830018\n\t.word 0xA4820030\n\t.word 0xAC850014\n\t.word 0x8CE20010\n\t.word 0x00000000\n\t.word 0xAC820020\n\t.word 0x8CE20018\n\t.word 0x00000000\n\t.word 0xAC82002C\n\t.word 0x96020020\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00022D03\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00451025\n\t.word 0xAC820010\n\t.word 0xAC820004\n\t.word 0x94E30020\n\t.word 0x2402000C\n\t.word 0xA0820003\n\t.word 0x2402003E\n\t.word 0xA0820007\n\t.word 0x00031C00\n\t.word 0x00032D03\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00451025\n\t.word 0xAC820028\n\t.word 0xAC82001C\n\t.word 0x86020014\n\t.word 0x84E30014\n\t.word 0x8D65A5E8\n\t.word 0x00431021\n\t.word 0x000210C3\n\t.word 0x00021080\n\t.word 0x24420044\n\t.word 0x00A22821\n\t.word 0x8C830000\n\t.word 0x8CA20000\n\t.word 0x00691824\n\t.word 0x00481024\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8CA20000\n\t.word 0x00882024\n\t.word 0x00491024\n\t.word 0x00441025\n\t.word 0xACA20000\n\t.L801A27BC:\n\t.word 0x2631FFFF\n\t.word 0x2402FFFF\n\t.word 0x1622FFB5\n\t.word 0x00E08021\n\t.L801A27CC:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1FC */

__asm__(".globl func_801A27F0\nfunc_801A27F0:\n\t.word 0x27BDFFC8\n\t.word 0xAFB1002C\n\t.word 0x00808821\n\t.word 0xAFB20030\n\t.word 0x24120002\n\t.word 0xAFBF0034\n\t.word 0xAFB00028\n\t.L801A280C:\n\t.word 0x8622001E\n\t.word 0x9623001E\n\t.word 0x28421000\n\t.word 0x10400073\n\t.word 0x26240018\n\t.word 0x26250020\n\t.word 0x96220026\n\t.word 0x24061000\n\t.word 0x00621021\n\t.word 0x00023C00\n\t.word 0x00073C03\n\t.word 0x00C73023\n\t.word 0xA622001E\n\t.word 0x27A20018\n\t.word 0x0C00FE21\n\t.word 0xAFA20010\n\t.word 0x9624001E\n\t.word 0x00000000\n\t.word 0x00042400\n\t.word 0x0C00FB59\n\t.word 0x00042443\n\t.word 0x00028400\n\t.word 0x97A2001A\n\t.word 0x00101C83\n\t.word 0x00431023\n\t.word 0xA7A2001A\n\t.word 0x8624004A\n\t.word 0x0C00FB59\n\t.word 0x00108503\n\t.word 0x00500018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A20020\n\t.word 0x8624004A\n\t.word 0x0C00FB8D\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x26240028\n\t.word 0x27A50020\n\t.word 0x00A03021\n\t.word 0xA7A00024\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C010135\n\t.word 0xA7A20022\n\t.word 0x9622004A\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xA622004A\n\t.word 0x97A20018\n\t.word 0x97A30020\n\t.word 0x97A40022\n\t.word 0x97A50024\n\t.word 0x00431021\n\t.word 0xA7A20018\n\t.word 0x97A2001A\n\t.word 0x97A3001C\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA7A2001A\n\t.word 0xA7A3001C\n\t.word 0x8622001E\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400019\n\t.word 0x00000000\n\t.word 0x86220048\n\t.word 0x00000000\n\t.word 0x04400015\n\t.word 0x3C04801B\n\t.word 0x2484AA5C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A520F0\n\t.word 0x00403021\n\t.word 0x10C0000E\n\t.word 0x00000000\n\t.word 0xACC0000C\n\t.word 0x8BA2001B\n\t.word 0x9BA20018\n\t.word 0x8BA3001F\n\t.word 0x9BA3001C\n\t.word 0xA8C20013\n\t.word 0xB8C20010\n\t.word 0xA8C30017\n\t.word 0xB8C30014\n\t.word 0x9622004C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA4C20016\n\t.L801A2974:\n\t.word 0x8625004C\n\t.word 0x0C0688D9\n\t.word 0x27A40018\n\t.word 0x00403021\n\t.word 0x14C00003\n\t.word 0x24021000\n\t.word 0x08068A7A\n\t.word 0xA622001E\n\t.L801A2994:\n\t.word 0x9622000E\n\t.word 0x8E230014\n\t.word 0x24420001\n\t.word 0xA622000E\n\t.word 0xAC660024\n\t.word 0xAE260014\n\t.word 0x97A20020\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x000214C3\n\t.word 0xA4C20008\n\t.word 0x97A20022\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x000214C3\n\t.word 0xA4C2000A\n\t.word 0x97A20024\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x000214C3\n\t.word 0xA4C2000C\n\t.L801A29E8:\n\t.word 0x8E260010\n\t.L801A29EC:\n\t.word 0x00000000\n\t.word 0x84C20020\n\t.word 0x94C30020\n\t.word 0x1840000A\n\t.word 0x28420401\n\t.word 0x14400002\n\t.word 0x2462FF80\n\t.word 0x2462FF00\n\t.L801A2A0C:\n\t.word 0xA4C20020\n\t.word 0x84C20020\n\t.word 0x00000000\n\t.word 0x1C400002\n\t.word 0x00000000\n\t.word 0xA4C00020\n\t.L801A2A24:\n\t.word 0x8CC60024\n\t.word 0x00000000\n\t.word 0x14C0FFEF\n\t.word 0x00000000\n\t.word 0x2652FFFF\n\t.word 0x1640FF74\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E260010\n\t.L801A2A58:\n\t.word 0x00000000\n\t.word 0xC8C00000\n\t.word 0xC8C10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24C20010\n\t.word 0xE84E0000\n\t.word 0x24C20014\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8CC60024\n\t.word 0x00000000\n\t.word 0x14C0FFF0\n\t.word 0x00000000\n\t.word 0x8625000E\n\t.word 0x00000000\n\t.word 0x28A20002\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x8E240010\n\t.word 0x0C06897D\n\t.word 0x00000000\n\t.L801A2ABC:\n\t.word 0x8E260010\n\t.L801A2AC0:\n\t.word 0x00000000\n\t.word 0x94C20000\n\t.word 0x94C30008\n\t.word 0x94C4000A\n\t.word 0x94C5000C\n\t.word 0x00431021\n\t.word 0xA4C20000\n\t.word 0x94C20002\n\t.word 0x94C30004\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA4C20002\n\t.word 0xA4C30004\n\t.word 0x8CC60024\n\t.word 0x00000000\n\t.word 0x14C0FFF0\n\t.word 0x00000000\n\t.L801A2B04:\n\t.word 0x8E260010\n\t.word 0x00000000\n\t.word 0x84C20020\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x00001021\n\t.word 0x8CC20024\n\t.word 0x00000000\n\t.word 0x84420020\n\t.word 0x00000000\n\t.word 0x1440000D\n\t.word 0x00001021\n\t.word 0x2402FFFF\n\t.word 0xA4C20006\n\t.word 0x9622000E\n\t.word 0x8CC30024\n\t.word 0x2442FFFF\n\t.word 0xA622000E\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420002\n\t.word 0x1040FFEA\n\t.word 0xAE230010\n\t.word 0x24020002\n\t.L801A2B64:\n\t.word 0x8FBF0034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x390 */

__asm__(".globl func_801A2B80\nfunc_801A2B80:\n\t.word 0x27BDFFC0\n\t.word 0xAFB20028\n\t.word 0x00809021\n\t.word 0xAFB3002C\n\t.word 0x00A09821\n\t.word 0xAFB60038\n\t.word 0x00C0B021\n\t.word 0xAFB50034\n\t.word 0x00E0A821\n\t.word 0xAFB40030\n\t.word 0x8FB40054\n\t.word 0xAFBF003C\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x0C0688D9\n\t.word 0x02802821\n\t.word 0x00408821\n\t.word 0x16200003\n\t.word 0x3C04801B\n\t.word 0x08068B30\n\t.word 0x00001021\n\t.L801A2BD4:\n\t.word 0x2484AA6C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A527F0\n\t.word 0x00408021\n\t.word 0x16000005\n\t.word 0x2604000C\n\t.word 0x2402FFFF\n\t.word 0xA6220006\n\t.word 0x08068B30\n\t.word 0x00001021\n\t.L801A2C00:\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x24060011\n\t.word 0xA600000C\n\t.word 0x8A420003\n\t.word 0x9A420000\n\t.word 0x8A430007\n\t.word 0x9A430004\n\t.word 0xAA02001B\n\t.word 0xBA020018\n\t.word 0xAA03001F\n\t.word 0xBA03001C\n\t.word 0x8A620003\n\t.word 0x9A620000\n\t.word 0x8A630007\n\t.word 0x9A630004\n\t.word 0xAA020023\n\t.word 0xBA020020\n\t.word 0xAA030027\n\t.word 0xBA030024\n\t.word 0xA615001E\n\t.word 0x8FA20050\n\t.word 0xAE110014\n\t.word 0xAE110010\n\t.word 0xA6020026\n\t.word 0x24020001\n\t.word 0xA602000E\n\t.word 0x8FA20058\n\t.word 0xA6160048\n\t.word 0xA614004C\n\t.word 0xA602004A\n\t.word 0x86620000\n\t.word 0x86430000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAFA20010\n\t.word 0x86620002\n\t.word 0x86430002\n\t.word 0x27A40010\n\t.word 0x00431023\n\t.word 0xAFA20014\n\t.word 0x86620004\n\t.word 0x86430004\n\t.word 0x26050028\n\t.word 0x00431023\n\t.word 0x0C02D47E\n\t.word 0xAFA20018\n\t.word 0x02201021\n\t.L801A2CC0:\n\t.word 0x8FBF003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_801A2CEC\nfunc_801A2CEC:\n\t.word 0x27BDFF98\n\t.word 0xAFB40058\n\t.word 0x0080A021\n\t.word 0xAFBF0060\n\t.word 0xAFB5005C\n\t.word 0xAFB30054\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x28420019\n\t.word 0x14400012\n\t.word 0x27A60020\n\t.word 0x8A820019\n\t.word 0x9A820016\n\t.word 0x8A83001D\n\t.word 0x9A83001A\n\t.word 0xABA20023\n\t.word 0xBBA20020\n\t.word 0xABA30027\n\t.word 0xBBA30024\n\t.word 0x26840020\n\t.word 0x3C05801A\n\t.word 0x24A50474\n\t.word 0x3C02801D\n\t.word 0x8C4234E8\n\t.word 0x00000000\n\t.word 0x24421508\n\t.word 0x0C06832B\n\t.word 0xAFA20028\n\t.L801A2D68:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2450FFDF\n\t.word 0x2E020028\n\t.word 0x10400012\n\t.word 0x00101AC0\n\t.word 0x3C02CCCC\n\t.word 0x3442CCCD\n\t.word 0x00620019\n\t.word 0x8E830010\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.word 0x00004010\n\t.word 0x0C00FB59\n\t.word 0x00082142\n\t.word 0x8E840010\n\t.word 0x0C06873B\n\t.word 0x00402821\n\t.word 0x08068B77\n\t.word 0x00000000\n\t.L801A2DC4:\n\t.word 0x8E830010\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.L801A2DDC:\n\t.word 0x8683000C\n\t.word 0x2402000A\n\t.word 0x14620005\n\t.word 0x3C04801A\n\t.word 0x24846938\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A2DFC:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2450FFEE\n\t.word 0x16000042\n\t.word 0x2E020002\n\t.word 0x24110003\n\t.word 0x27B30038\n\t.word 0x27B20040\n\t.word 0x3C02800F\n\t.word 0x2455F2D0\n\t.word 0x24100FFF\n\t.L801A2E28:\n\t.word 0x3C04801B\n\t.word 0x2484AA9C\n\t.word 0x0C06849A\n\t.word 0x02602821\n\t.word 0x3C02801D\n\t.word 0x8C4434CC\n\t.word 0x0C031B7B\n\t.word 0x27A50030\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8E840010\n\t.word 0x00000000\n\t.word 0x8C830064\n\t.word 0x00000000\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00003021\n\t.word 0x02403821\n\t.word 0x00004012\n\t.word 0x0C02CE58\n\t.word 0x00082BC3\n\t.word 0x3C0396F9\n\t.word 0x8E820010\n\t.word 0x34636F97\n\t.word 0x00551023\n\t.word 0x00430018\n\t.word 0x02602021\n\t.word 0x02402821\n\t.word 0x00003821\n\t.word 0xAFB00018\n\t.word 0x240200A0\n\t.word 0xAFA20010\n\t.word 0x24020096\n\t.word 0xAFA20014\n\t.word 0x00004012\n\t.word 0x0C068AE0\n\t.word 0x00083083\n\t.word 0x00403821\n\t.word 0x10E0000A\n\t.word 0x3C02801B\n\t.word 0x2446AA54\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8E3000B\n\t.word 0xB8E30008\n\t.word 0xA8E4000F\n\t.word 0xB8E4000C\n\t.L801A2EF8:\n\t.word 0x2631FFFF\n\t.word 0x1620FFCA\n\t.word 0x2610FAAB\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2450FFEE\n\t.word 0x2E020002\n\t.L801A2F14:\n\t.word 0x1040002F\n\t.word 0x3C04801B\n\t.word 0x24130008\n\t.L801A2F20:\n\t.word 0x2484AA5C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A521A0\n\t.word 0x00409021\n\t.word 0x12400024\n\t.word 0x3C04801B\n\t.word 0x2484AA9C\n\t.word 0x0C06849A\n\t.word 0x26450010\n\t.word 0x0C011F3D\n\t.word 0xAE40000C\n\t.word 0x304203FF\n\t.word 0x24420400\n\t.word 0x0C011F3D\n\t.word 0xA6420016\n\t.word 0x96900014\n\t.word 0x304203FF\n\t.word 0x02028021\n\t.word 0x0C011F3D\n\t.word 0x2610FE00\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x02002021\n\t.word 0x3051003F\n\t.word 0x0C00FB59\n\t.word 0x26310040\n\t.word 0x00510018\n\t.word 0x02002021\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C00FB8D\n\t.word 0xA6420018\n\t.word 0x00510018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA642001C\n\t.word 0x3042003F\n\t.word 0x00021023\n\t.word 0x2442FFE0\n\t.word 0xA642001A\n\t.L801A2FC8:\n\t.word 0x2673FFFF\n\t.word 0x1660FFD4\n\t.word 0x3C04801B\n\t.L801A2FD4:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2450FFDF\n\t.word 0x2E020014\n\t.word 0x10400046\n\t.word 0x32020001\n\t.word 0x14400044\n\t.word 0x3C04801B\n\t.word 0x2484AA5C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5227C\n\t.word 0x00409021\n\t.word 0x1240003D\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8E840010\n\t.word 0x00000000\n\t.word 0x8C830064\n\t.word 0x00000000\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00003021\n\t.word 0x26470010\n\t.word 0x00004012\n\t.word 0x0C02CE58\n\t.word 0x00082BC3\n\t.word 0x0C011F3D\n\t.word 0xAE40000C\n\t.word 0x304207FF\n\t.word 0x24430800\n\t.word 0x2E02000A\n\t.word 0x1440000B\n\t.word 0xA6430016\n\t.word 0x2402001E\n\t.word 0x00501023\n\t.word 0x00620018\n\t.word 0x00001812\n\t.word 0x3C02CCCC\n\t.word 0x3442CCCD\n\t.word 0x00620019\n\t.word 0x00004010\n\t.word 0x00081102\n\t.word 0xA6420016\n\t.L801A3094:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x96900014\n\t.word 0x304203FF\n\t.word 0x02028021\n\t.word 0x0C011F3D\n\t.word 0x2610FE00\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x02002021\n\t.word 0x0C00FB59\n\t.word 0x3051001F\n\t.word 0x00510018\n\t.word 0x02002021\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C00FB8D\n\t.word 0xA6420018\n\t.word 0x00510018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA642001C\n\t.word 0x3042001F\n\t.word 0x00021023\n\t.word 0x2442FFF0\n\t.word 0xA642001A\n\t.L801A3100:\n\t.word 0x8683000C\n\t.word 0x24020039\n\t.word 0x1462000B\n\t.word 0x3C03801D\n\t.word 0x8684000E\n\t.word 0x8C6334C8\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A3138:\n\t.word 0x8682000C\n\t.word 0x9683000C\n\t.word 0x28420049\n\t.word 0x10400004\n\t.word 0x24620001\n\t.word 0xA682000C\n\t.word 0x08068C57\n\t.word 0x00001021\n\t.L801A3158:\n\t.word 0x24020002\n\t.L801A315C:\n\t.word 0x8FBF0060\n\t.word 0x8FB5005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0068\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x498 */

__asm__(".globl func_801A3184\nfunc_801A3184:\n\t.word 0x27BDFFC8\n\t.word 0xAFB20030\n\t.word 0x00809021\n\t.word 0xAFBF0034\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801D\n\t.word 0x8C4234E8\n\t.word 0x3C03801D\n\t.word 0xAE400010\n\t.word 0x08068C78\n\t.word 0x24424708\n\t.L801A31C0:\n\t.word 0x3C040001\n\t.word 0x34844708\n\t.word 0x24020001\n\t.word 0xAE420010\n\t.word 0x3C02801D\n\t.word 0x8C4234E8\n\t.word 0x3C03801D\n\t.word 0x00441021\n\t.L801A31E0:\n\t.word 0xAC6234C4\n\t.word 0x8643000C\n\t.word 0x24020001\n\t.word 0x14620070\n\t.word 0x00000000\n\t.word 0x9242000F\n\t.word 0x00000000\n\t.word 0x14400020\n\t.word 0x3C11801D\n\t.word 0x3C04801B\n\t.word 0x2484AA7C\n\t.word 0x24060268\n\t.word 0x3C10801D\n\t.word 0xA243000F\n\t.word 0x8E0534E8\n\t.word 0x24070001\n\t.word 0x0C02CA80\n\t.word 0x24A51280\n\t.word 0x3C04801B\n\t.word 0x2484AA6C\n\t.word 0x24060050\n\t.word 0x8E0534E8\n\t.word 0x24070008\n\t.word 0x0C02CA80\n\t.word 0x24A51000\n\t.word 0x3C04801B\n\t.word 0x2484AA5C\n\t.word 0x24060020\n\t.word 0x8E0534E8\n\t.word 0x0C02CA80\n\t.word 0x24070080\n\t.word 0x24030100\n\t.word 0x8E0234E8\n\t.word 0x2404FFFF\n\t.word 0x24421708\n\t.L801A326C:\n\t.word 0xA4440006\n\t.word 0x2463FFFF\n\t.word 0x1460FFFD\n\t.word 0x24420028\n\t.word 0x3C11801D\n\t.L801A3280:\n\t.word 0x8E2234C8\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x9243000E\n\t.word 0x90420011\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x1440003A\n\t.word 0x3C06801A\n\t.word 0x3C04801B\n\t.word 0x2484AA7C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52CEC\n\t.word 0x00408021\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x24060097\n\t.word 0x9244000E\n\t.word 0x8E2334C8\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0xA604000E\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x90420000\n\t.word 0x26050016\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00822021\n\t.word 0x0C031B7B\n\t.word 0xAE040010\n\t.word 0x3C02801D\n\t.word 0x8C4434CC\n\t.word 0x0C031B7B\n\t.word 0x27A50020\n\t.word 0x86030016\n\t.word 0x87A40020\n\t.word 0x8602001A\n\t.word 0x87A50024\n\t.word 0x00642023\n\t.word 0x0C0107A1\n\t.word 0x00452823\n\t.word 0x3C04801A\n\t.word 0x24845094\n\t.word 0x26050020\n\t.word 0x24060248\n\t.word 0x0C06821B\n\t.word 0xA6020014\n\t.word 0x9242000E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA242000E\n\t.word 0x8E040010\n\t.word 0x0C06880F\n\t.word 0x00000000\n\t.word 0x3C06801A\n\t.L801A3388:\n\t.word 0x24C63520\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x8C4534E8\n\t.word 0x8E0434CC\n\t.word 0x0C02CED5\n\t.word 0x24A514E8\n\t.word 0x8E0434CC\n\t.word 0x0C030AAC\n\t.word 0x24050003\n\t.L801A33B0:\n\t.word 0x9242000F\n\t.word 0x00000000\n\t.word 0x1040001A\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x3C05801B\n\t.word 0x0C068093\n\t.word 0x24A5AA34\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x2484AA7C\n\t.word 0x3C04801B\n\t.word 0x2484AA6C\n\t.word 0x0C02CADA\n\t.word 0x00408821\n\t.word 0x3C04801B\n\t.word 0x2484AA5C\n\t.word 0x0C02CADA\n\t.word 0x00408021\n\t.word 0x9243000F\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x16200005\n\t.word 0x00000000\n\t.word 0x16000003\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x24020002\n\t.L801A3424:\n\t.word 0x9643000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA643000C\n\t.L801A3434:\n\t.word 0x8FBF0034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

// effect.h conflicts with this unit's local GTE macros and prototypes
extern void func_800BB084(void *);
extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_800C3BE0(void *);
extern u8 D_800EF2D0[];
extern u8 D_801A6610[];
extern u8 D_801AAA8C[];
extern u8 D_801AAAA4[];
extern u8 *D_801D34C8;
extern void *D_801D34CC;
extern u8 D_801D34D4[];
extern u8 *D_801D34E8;
extern void func_801A3184(void);

void *func_801A3450(u8 *arg0) {
    func_800BB084(D_801AAAA4);
    D_801D34E8 = D_801AAAA4;
    D_801D34C8 = arg0;
    D_801D34CC = (u8 *)D_800EF2D0 + arg0[0] * 0x9C;
    func_800B2A00(D_801AAA8C, D_801D34D4, 0x14, 1);
    func_801A0020((s32 *)((s32)func_800B2A84(D_801AAA8C, (s32)&func_801A3184) + 0xC), 0, 2);
    func_800C3BE0(D_801A6610);
    return D_801AAA8C;
}
