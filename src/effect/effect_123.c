/**
 * @file effect_123.c
 * @brief Slow
 */
#include "common.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


s32 func_801A178C();                                  /* extern */

void func_801A0000(void) {
    func_801A178C();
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

__asm__(".globl func_801A01BC\nfunc_801A01BC:\n\t.word 0x27BDFF58\n\t.word 0xAFB10094\n\t.word 0x00808821\n\t.word 0xAFB3009C\n\t.word 0x00A09821\n\t.word 0xAFBF00A0\n\t.word 0xAFB20098\n\t.word 0xAFB00090\n\t.word 0x86240004\n\t.word 0x0C068050\n\t.word 0x27A50010\n\t.word 0x27B00030\n\t.word 0x86240000\n\t.word 0x0C068011\n\t.word 0x02002821\n\t.word 0x27A40010\n\t.word 0x02002821\n\t.word 0x27B20070\n\t.word 0x0C00FEC5\n\t.word 0x02403021\n\t.word 0x27B00050\n\t.word 0x86240002\n\t.word 0x0C068030\n\t.word 0x02002821\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x0C00FEC5\n\t.word 0x02603021\n\t.word 0x8FBF00A0\n\t.word 0x8FB3009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x27BD00A8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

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

__asm__(".globl func_801A0474\nfunc_801A0474:\n\t.word 0x27BDFF80\n\t.word 0xAFB10074\n\t.word 0x00808821\n\t.word 0xAFB00070\n\t.word 0x00A08021\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8603001C\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x10400119\n\t.word 0x00C09021\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0x10400110\n\t.word 0x00000000\n\t.L801A04CC:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86030002\n\t.word 0x8E240000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408821\n\t.word 0x00832021\n\t.word 0xAE240000\n\t.word 0x86050028\n\t.word 0x8606002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x08068155\n\t.word 0x00000000\n\t.L801A0518:\n\t.word 0x86070026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x08068158\n\t.word 0x00A20018\n\t.L801A053C:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A054C:\n\t.word 0x0806815C\n\t.word 0x2484000C\n\t.L801A0554:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A0560:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A0570:\n\t.word 0x08068167\n\t.word 0xAE240004\n\t.L801A0578:\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E240000\n\t.word 0x0C0680DC\n\t.word 0x00000000\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.L801A059C:\n\t.word 0x26040010\n\t.word 0x0C06806F\n\t.word 0x27A50018\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x86030008\n\t.word 0x8E420020\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A20038\n\t.word 0x8603000A\n\t.word 0x8E420024\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A2003A\n\t.word 0x8603000C\n\t.word 0x8E420028\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x0806818A\n\t.word 0x00081303\n\t.L801A060C:\n\t.word 0x96020008\n\t.word 0x00000000\n\t.word 0xA7A20038\n\t.word 0x9602000A\n\t.word 0x00000000\n\t.word 0xA7A2003A\n\t.word 0x9602000C\n\t.L801A0628:\n\t.word 0x00000000\n\t.word 0xA7A2003C\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x27A40018\n\t.word 0x0C010159\n\t.word 0x26450020\n\t.L801A0648:\n\t.word 0x8E030004\n\t.word 0x00000000\n\t.word 0x30621000\n\t.word 0x10400023\n\t.word 0x3C08801B\n\t.word 0x2508ABC0\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20040\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8FA20040\n\t.word 0x8FA30044\n\t.word 0x8FA40048\n\t.word 0xAFA2002C\n\t.word 0xAFA30030\n\t.word 0xAFA40034\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1440002B\n\t.word 0x3C04801B\n\t.word 0x080681DF\n\t.word 0x2484ABC0\n\t.L801A06E4:\n\t.word 0x30620200\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x87A20038\n\t.word 0x87A3003A\n\t.word 0x87A4003C\n\t.word 0xAFA2002C\n\t.word 0xAFA30030\n\t.word 0x080681E1\n\t.word 0xAFA40034\n\t.L801A070C:\n\t.word 0x97A20038\n\t.word 0x97A3003A\n\t.word 0x97A4003C\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x14400003\n\t.word 0x02402021\n\t.L801A077C:\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L801A0784:\n\t.word 0x8FA2002C\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E43001C\n\t.word 0x3C041000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E020018\n\t.word 0x34841000\n\t.word 0x14440005\n\t.word 0x24021000\n\t.word 0x8603001C\n\t.word 0x00000000\n\t.word 0x10620021\n\t.word 0x00000000\n\t.L801A07E0:\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400012\n\t.word 0x27A50050\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA7A20050\n\t.word 0x9602001A\n\t.word 0x27A40018\n\t.word 0xA7A20058\n\t.word 0x9602001C\n\t.word 0xA7A0005A\n\t.word 0xA7A00054\n\t.word 0xA7A0005E\n\t.word 0xA7A00052\n\t.word 0xA7A0005C\n\t.word 0xA7A00056\n\t.word 0x0C010099\n\t.word 0xA7A20060\n\t.word 0x08068218\n\t.word 0x00000000\n\t.L801A0838:\n\t.word 0x86020018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8602001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8602001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A0860:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30424000\n\t.word 0x14400002\n\t.word 0x24022000\n\t.word 0x24022030\n\t.L801A0888:\n\t.word 0xAE22001C\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x3442000C\n\t.word 0xAE22001C\n\t.L801A08B0:\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE22000C\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE22001C\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.L801A08DC:\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07C6AC\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02C6AC\n\t.L801A0908:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4B0 */

__asm__(".globl func_801A0924\nfunc_801A0924:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C068008\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L801A0974:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x0806826F\n\t.word 0x24630024\n\t.L801A099C:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x0806826F\n\t.word 0x24630018\n\t.L801A09B0:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L801A09BC:\n\t.word 0x30820020\n\t.L801A09C0:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x0806827B\n\t.word 0x24630024\n\t.L801A09D0:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x0806827B\n\t.word 0x24630018\n\t.L801A09E0:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L801A09EC:\n\t.word 0x308201C0\n\t.L801A09F0:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L801A0A04:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x0806828C\n\t.word 0x24630024\n\t.L801A0A14:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x0806828C\n\t.word 0x24630018\n\t.L801A0A24:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L801A0A30:\n\t.word 0x30820800\n\t.L801A0A34:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x08068298\n\t.word 0x24630018\n\t.L801A0A44:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x08068298\n\t.word 0x24630010\n\t.L801A0A54:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L801A0A60:\n\t.word 0x30821000\n\t.L801A0A64:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L801A0A70:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L801A0A7C:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L801A0A8C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801A0AA4(s32 key, s32 *table, s16 *out) {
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

void func_801A0B0C(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_801A0B74\nfunc_801A0B74:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x32420004\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8FB30044\n\t.word 0x10400012\n\t.word 0x00E08021\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068303\n\t.word 0xACA20008\n\t.L801A0C00:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.L801A0C0C:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x08068316\n\t.word 0xAE020008\n\t.L801A0C4C:\n\t.word 0x32420001\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A0C58:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C0682C3\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x08068335\n\t.word 0xA6620004\n\t.L801A0CC4:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A0CD4:\n\t.word 0x32420002\n\t.L801A0CD8:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C0682C3\n\t.word 0x02A52821\n\t.word 0x08068343\n\t.word 0x2610000C\n\t.L801A0CFC:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801A0D0C:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C0682C3\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A0D30:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

__asm__(".globl func_801A0D64\nfunc_801A0D64:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x080684BB\n\t.word 0x00001021\n\t.L801A0DD8:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0013C\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801A0DF4:\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C0682DD\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C0682DD\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C0682DD\n\t.word 0xAFA30010\n\t.word 0x00408021\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x080683C4\n\t.word 0xA4A20004\n\t.L801A0F04:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801A0F10:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x080683D1\n\t.word 0x00001821\n\t.L801A0F30:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A0F44:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x080683DE\n\t.word 0x00001821\n\t.L801A0F68:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A0F78:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x080683EB\n\t.word 0x00001821\n\t.L801A0F9C:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A0FAC:\n\t.word 0x080683EF\n\t.word 0xA4830004\n\t.L801A0FB4:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801A0FBC:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C0682A9\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x08068417\n\t.word 0xA3A2003A\n\t.L801A104C:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801A105C:\n\t.word 0x32220400\n\t.L801A1060:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C0682A9\n\t.word 0x02452821\n\t.word 0x08068428\n\t.word 0x32220800\n\t.L801A1090:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801A10A0:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C0682A9\n\t.word 0x02452821\n\t.L801A10C8:\n\t.word 0x32221000\n\t.word 0x10400034\n\t.word 0x32222000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x08068444\n\t.word 0xAE000000\n\t.L801A10FC:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801A1110:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x0806844E\n\t.word 0x02431821\n\t.L801A1130:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801A1138:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068467\n\t.word 0x26100004\n\t.L801A1190:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801A119C:\n\t.word 0x32222000\n\t.L801A11A0:\n\t.word 0x10400044\n\t.word 0x02602021\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x08068479\n\t.word 0xAE000004\n\t.L801A11D0:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801A11E4:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x08068483\n\t.word 0x02432821\n\t.L801A1204:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801A120C:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x080684AC\n\t.word 0x26100004\n\t.L801A128C:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801A12B0:\n\t.word 0x02602021\n\t.L801A12B4:\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEC8\n\t.word 0x27A40018\n\t.L801A12D8:\n\t.word 0x8E630004\n\t.word 0x8FA8004C\n\t.word 0x24630001\n\t.word 0x01031023\n\t.word 0xAE630004\n\t.L801A12EC:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5BC */

__asm__(".globl func_801A1320\nfunc_801A1320:\n\t.word 0x27BDFFA0\n\t.word 0xAFB20050\n\t.word 0x00809021\n\t.word 0xAFBF0058\n\t.word 0xAFB30054\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x3C02801E\n\t.word 0x3C04801B\n\t.word 0x2484AA44\n\t.word 0x24050001\n\t.word 0x0C0311E1\n\t.word 0x26460014\n\t.word 0x3C02801E\n\t.L801A1364:\n\t.word 0x8C42C6D0\n\t.word 0x00000000\n\t.word 0x2442162C\n\t.word 0xAFA20040\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0x94420026\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0x24420800\n\t.word 0xAFA20038\n\t.word 0xAFA20034\n\t.word 0xAFA20030\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0x9444000E\n\t.word 0x27A50010\n\t.word 0x00042023\n\t.word 0x00042400\n\t.word 0x0C068030\n\t.word 0x00042403\n\t.word 0x3C10800F\n\t.word 0x86420014\n\t.word 0x261002C8\n\t.word 0xAFA20024\n\t.word 0x86420018\n\t.word 0x02002021\n\t.word 0xAFA2002C\n\t.word 0x8E420010\n\t.word 0x27A50010\n\t.word 0x84420024\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA20028\n\t.word 0x26440024\n\t.word 0x3C11801A\n\t.word 0x26310474\n\t.word 0x02202821\n\t.word 0x0C068359\n\t.word 0x27A60010\n\t.word 0x8E430010\n\t.word 0x00409821\n\t.word 0x9464000E\n\t.word 0x27A50010\n\t.word 0x00042023\n\t.word 0x00042400\n\t.word 0x0C068030\n\t.word 0x00042403\n\t.word 0x02002021\n\t.word 0x27A50010\n\t.word 0x86420014\n\t.word 0x8FA30030\n\t.word 0x00A03021\n\t.word 0xAFA20024\n\t.word 0x86420018\n\t.word 0x00033883\n\t.word 0xAFA2002C\n\t.word 0x8642001E\n\t.word 0x00031903\n\t.word 0x00471023\n\t.word 0x00431023\n\t.word 0x0C00FF09\n\t.word 0xAFA20028\n\t.word 0x264401FC\n\t.word 0x02202821\n\t.word 0x0C068359\n\t.word 0x27A60010\n\t.word 0x8643000C\n\t.word 0x02629825\n\t.word 0x2463FFEC\n\t.word 0x2C620028\n\t.word 0x10400014\n\t.word 0x00000000\n\t.word 0x1060000C\n\t.word 0x24020028\n\t.word 0x00431023\n\t.word 0x0062001B\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0x14600006\n\t.word 0x00000000\n\t.word 0x8E430010\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x08068535\n\t.word 0x34420008\n\t.L801A14C0:\n\t.word 0x8E430010\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFF7\n\t.L801A14D4:\n\t.word 0xA4620000\n\t.L801A14D8:\n\t.word 0x8643000C\n\t.word 0x24020030\n\t.word 0x14620005\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00A03021\n\t.word 0x0C031B4F\n\t.word 0x24070060\n\t.L801A14F8:\n\t.word 0x12600006\n\t.word 0x00001021\n\t.word 0x9643000C\n\t.word 0x00000000\n\t.word 0x24630001\n\t.word 0x08068557\n\t.word 0xA643000C\n\t.L801A1514:\n\t.word 0x8E430010\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFF7\n\t.word 0xA4620000\n\t.word 0x3C03801E\n\t.word 0x8644000E\n\t.word 0x8C63C6B0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A155C:\n\t.word 0x8FBF0058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x25C */

__asm__(".globl func_801A157C\nfunc_801A157C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0xAFBF002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801E\n\t.word 0x8C42C6D0\n\t.word 0x3C03801E\n\t.word 0xAE200010\n\t.word 0x08068576\n\t.word 0x24421AAC\n\t.L801A15B8:\n\t.word 0x3C040001\n\t.word 0x34849AAC\n\t.word 0x24020001\n\t.word 0xAE220010\n\t.word 0x3C02801E\n\t.word 0x8C42C6D0\n\t.word 0x3C03801E\n\t.word 0x00441021\n\t.L801A15D8:\n\t.word 0xAC62C6AC\n\t.word 0x8623000C\n\t.word 0x24020001\n\t.word 0x1462004B\n\t.word 0x3C04800F\n\t.word 0x9222000F\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C12801E\n\t.word 0x3C04801B\n\t.word 0x2484ABE0\n\t.word 0x24060764\n\t.word 0x3C02801E\n\t.word 0xA223000F\n\t.word 0x8C45C6D0\n\t.word 0x0C02CA80\n\t.word 0x24070003\n\t.word 0x3C12801E\n\t.L801A1620:\n\t.word 0x8E42C6B0\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x9223000E\n\t.word 0x90420011\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x14400034\n\t.word 0x00000000\n\t.word 0x3C04801B\n\t.word 0x2484ABE0\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51320\n\t.word 0x00408021\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x240601D6\n\t.word 0x9224000E\n\t.word 0x8E43C6B0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0xA604000E\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x90420000\n\t.word 0x26050014\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00822021\n\t.word 0x0C031B7B\n\t.word 0xAE040010\n\t.word 0x240500F0\n\t.word 0x00003021\n\t.word 0x8E040010\n\t.word 0x0C02CE58\n\t.word 0x2607001C\n\t.word 0x3C04801A\n\t.word 0x24841844\n\t.word 0x26050024\n\t.word 0x0C068249\n\t.word 0x240601D8\n\t.word 0x3C04801A\n\t.word 0x248452D0\n\t.word 0x260501FC\n\t.word 0x0C068249\n\t.word 0x24060568\n\t.word 0x9222000E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA222000E\n\t.L801A1710:\n\t.word 0x3C04800F\n\t.L801A1714:\n\t.word 0x248402C8\n\t.word 0x3C05801B\n\t.word 0x0C068093\n\t.word 0x24A5ABC0\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x2484ABE0\n\t.word 0x9223000F\n\t.word 0x00000000\n\t.word 0x10600003\n\t.word 0x00000000\n\t.word 0x1040000B\n\t.word 0x24020002\n\t.L801A1748:\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA622000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000A\n\t.word 0x14400002\n\t.word 0x00001021\n\t.word 0xA620000C\n\t.L801A1770:\n\t.word 0x8FBF002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

__asm__(".globl func_801A178C\nfunc_801A178C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFB10014\n\t.word 0x2451ABF0\n\t.word 0x02202021\n\t.word 0x3C05801E\n\t.word 0x24A5C6BC\n\t.word 0x24060014\n\t.word 0x3C03801E\n\t.word 0x3C02801B\n\t.word 0xAFB20018\n\t.word 0x2452AC00\n\t.word 0x3C02801E\n\t.word 0x24070001\n\t.word 0xAFBF001C\n\t.word 0xAC72C6D0\n\t.word 0x0C02CA80\n\t.word 0xAC50C6B0\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5157C\n\t.word 0x2444000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x24060002\n\t.word 0x92020001\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400007\n\t.word 0x02201021\n\t.word 0x3C04801B\n\t.word 0x0C030EF8\n\t.word 0x24849CC4\n\t.word 0x0C02EC21\n\t.word 0x02402021\n\t.word 0x02201021\n\t.L801A1828:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */
