/**
 * @file effect_044.c
 * @brief Junk
 */
#include "common.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


s32 func_801A25A0();                                  /* extern */

void func_801A0000(void) {
    func_801A25A0();
}

extern u8 * D_801B06B4;
void func_801A0020(u8 *arg0) {
    D_801B06B4 = arg0;
    arg0[0] = 0;
    D_801B06B4[1] = 0;
    D_801B06B4[3] = D_801B06B4[4] = 0;
    D_801B06B4[2] = 1;
}

__asm__(".globl func_801A0058\nfunc_801A0058:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E2306B4\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x24420008\n\t.word 0x00628021\n\t.word 0x86040000\n\t.word 0x00000000\n\t.word 0x28820003\n\t.word 0x10400008\n\t.word 0x28820005\n\t.word 0x8E040004\n\t.word 0x0C02EC21\n\t.word 0x00000000\n\t.word 0x8E2306B4\n\t.word 0x92020000\n\t.word 0x0806803A\n\t.word 0xA0620001\n\t.L801A00B4:\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0xA0600002\n\t.word 0x8E2506B4\n\t.word 0x8E040004\n\t.word 0x0C03126A\n\t.word 0x24A50002\n\t.word 0x92020000\n\t.word 0x8E2306B4\n\t.word 0x2442FFFD\n\t.word 0x0806803A\n\t.word 0xA0620001\n\t.L801A00E4:\n\t.word 0xA0600001\n\t.L801A00E8:\n\t.word 0x3C04801B\n\t.word 0x8C8306B4\n\t.word 0x00000000\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620004\n\t.word 0x8C8206B4\n\t.word 0x00000000\n\t.word 0xA0400000\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

extern u8 * D_801B06B4;
void func_801A0128(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p;
    u32 c;
    p = D_801B06B4;
    c = *(u8 *)(p + 3);
    *(u8 *)(p + 3) = c + 1;
    p += (c << 3) + 8;
    *(u16 *)(p + 0) = arg2;
    *(u16 *)(p + 2) = arg0;
    *(u32 *)(p + 4) = arg1;
}

typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801A0058(void);

void func_801A0160(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801B06B4[0] == 0) {
        if (D_801B06B4[4] < D_801B06B4[3]) {
            i1 = D_801B06B4[1];
            e = (TElem *)((D_801B06B4 + 8) + D_801B06B4[4] * 8);
            if (i1 != 0) {
                D_801B06B4[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801A0058);
            D_801B06B4[0] = 1U;
            return;
        }
        i0 = D_801B06B4[1];
        if (i0 != 0) {
            D_801B06B4[1] = i0 - 1;
        }
    }
}


__asm__(".globl func_801A020C\nfunc_801A020C:\n\t.word 0x3C05801B\n\t.word 0x8CA406B4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x90830003\n\t.word 0x90820004\n\t.word 0x00000000\n\t.word 0x1462000D\n\t.word 0x00000000\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x90820002\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x90820001\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00001021\n\t.L801A0260:\n\t.word 0x0C068058\n\t.word 0x00000000\n\t.word 0x080680A1\n\t.word 0x24020001\n\t.L801A0270:\n\t.word 0xA0800004\n\t.word 0xA0800003\n\t.word 0x8CA406B4\n\t.word 0x24030001\n\t.word 0xA0830002\n\t.L801A0284:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A0294\nfunc_801A0294:\n\t.word 0x3C02801B\n\t.word 0x8C4306B4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801A02DC:\n\t.word 0x3C02801B\n\t.L801A02E0:\n\t.word 0x8C4206B4\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801A02FC:\n\t.word 0x24100001\n\t.L801A0300:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C068058\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L801A0314:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A0328\nfunc_801A0328:\n\t.word 0x3C02801B\n\t.word 0x8C4306B4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801A0370:\n\t.word 0x3C02801B\n\t.L801A0374:\n\t.word 0x8C4206B4\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801A0390:\n\t.word 0x24100001\n\t.L801A0394:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C068058\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L801A03A8:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801A03BC(s32 *arg0, s32 arg1, s32 arg2) {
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

void func_801A03E0(s16 angle, RotMatDecomp *m) {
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

void func_801A045C(s16 angle, RotMatDecomp *m) {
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

void func_801A04DC(s16 angle, RotMatDecomp *m) {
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

void func_801A0558(Family2Vector *angles, RotMatDecomp *out) {
    RotMatDecomp a;
    RotMatDecomp b;
    RotMatDecomp c;
    RotMatDecomp d;

    func_801A04DC(angles->vz, (RotMatDecomp *)&a);
    func_801A03E0(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A045C(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

__asm__(".globl func_801A05E8\nfunc_801A05E8:\n\t.word 0x8FA80010\n\t.word 0x14A00003\n\t.word 0x00000000\n\t.word 0x08068186\n\t.word 0x2485000C\n\t.L801A05FC:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00822821\n\t.L801A0618:\n\t.word 0x10C00008\n\t.word 0x2483000C\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00821821\n\t.L801A063C:\n\t.word 0x48874000\n\t.word 0x8C840004\n\t.word 0x2402FFFF\n\t.word 0x2484FFFF\n\t.word 0x10820025\n\t.word 0x00000000\n\t.L801A0654:\n\t.word 0x946C0000\n\t.word 0x94AD0000\n\t.word 0x00000000\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x946C0002\n\t.word 0x94AE0002\n\t.word 0x00000000\n\t.word 0x018E6022\n\t.word 0x488C5000\n\t.word 0x946C0004\n\t.word 0x94AF0004\n\t.word 0x00000000\n\t.word 0x018F6022\n\t.word 0x488C5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24A50008\n\t.word 0x24630008\n\t.word 0x480C4800\n\t.word 0x00000000\n\t.word 0x018D6020\n\t.word 0xA50C0000\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0x018E6020\n\t.word 0xA50C0002\n\t.word 0x480C5800\n\t.word 0x00000000\n\t.word 0x018F6020\n\t.word 0xA50C0004\n\t.word 0x25080008\n\t.word 0x2484FFFF\n\t.word 0x1482FFDD\n\t.word 0x00000000\n\t.L801A06E4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

__asm__(".globl func_801A06EC\nfunc_801A06EC:\n\t.word 0x27BDFFA8\n\t.word 0xAFB00048\n\t.word 0x00808021\n\t.word 0xAFB1004C\n\t.word 0x00A08821\n\t.word 0xAFBF0054\n\t.word 0xAFB20050\n\t.word 0x8623001C\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x1040007A\n\t.word 0x00C09021\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x10400071\n\t.word 0x00000000\n\t.L801A0744:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86230002\n\t.word 0x8E040000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408021\n\t.word 0x00832021\n\t.word 0xAE040000\n\t.word 0x86250028\n\t.word 0x8626002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x080681F3\n\t.word 0x00000000\n\t.L801A0790:\n\t.word 0x86270026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x080681F6\n\t.word 0x00A20018\n\t.L801A07B4:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A07C4:\n\t.word 0x080681FA\n\t.word 0x2484000C\n\t.L801A07CC:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A07D8:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A07E8:\n\t.word 0x08068205\n\t.word 0xAE040004\n\t.L801A07F0:\n\t.word 0x8E420020\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E040000\n\t.word 0x0C06817A\n\t.word 0x00000000\n\t.word 0x8E420020\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.L801A0814:\n\t.word 0x26240010\n\t.word 0x0C068156\n\t.word 0x27A50018\n\t.word 0x86220008\n\t.word 0x02402021\n\t.word 0xAFA2002C\n\t.word 0x8622000A\n\t.word 0x27A50018\n\t.word 0xAFA20030\n\t.word 0x8622000C\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA20034\n\t.word 0x3C031000\n\t.word 0x8E220018\n\t.word 0x34631000\n\t.word 0x14430005\n\t.word 0x24021000\n\t.word 0x8623001C\n\t.word 0x00000000\n\t.word 0x1062000B\n\t.word 0x00000000\n\t.L801A086C:\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0xAFA20038\n\t.word 0x8622001A\n\t.word 0x27A40018\n\t.word 0xAFA2003C\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA20040\n\t.L801A0894:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022000\n\t.word 0xAE02001C\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE02000C\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE02001C\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.L801A08D8:\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C10801B\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E0705FC\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE0205FC\n\t.L801A0904:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x234 */

__asm__(".globl func_801A0920\nfunc_801A0920:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C0680EF\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L801A0970:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x0806826E\n\t.word 0x24630024\n\t.L801A0998:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x0806826E\n\t.word 0x24630018\n\t.L801A09AC:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L801A09B8:\n\t.word 0x30820020\n\t.L801A09BC:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x0806827A\n\t.word 0x24630024\n\t.L801A09CC:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x0806827A\n\t.word 0x24630018\n\t.L801A09DC:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L801A09E8:\n\t.word 0x308201C0\n\t.L801A09EC:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L801A0A00:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x0806828B\n\t.word 0x24630024\n\t.L801A0A10:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x0806828B\n\t.word 0x24630018\n\t.L801A0A20:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L801A0A2C:\n\t.word 0x30820800\n\t.L801A0A30:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x08068297\n\t.word 0x24630018\n\t.L801A0A40:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x08068297\n\t.word 0x24630010\n\t.L801A0A50:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L801A0A5C:\n\t.word 0x30821000\n\t.L801A0A60:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L801A0A6C:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L801A0A78:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L801A0A88:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801A0AA0(s32 key, s32 *table, s16 *out) {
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

void func_801A0B08(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_801A0B70\nfunc_801A0B70:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x32420004\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8FB30044\n\t.word 0x10400012\n\t.word 0x00E08021\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068302\n\t.word 0xACA20008\n\t.L801A0BFC:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.L801A0C08:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x08068315\n\t.word 0xAE020008\n\t.L801A0C48:\n\t.word 0x32420001\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A0C54:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C0682C2\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x08068334\n\t.word 0xA6620004\n\t.L801A0CC0:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A0CD0:\n\t.word 0x32420002\n\t.L801A0CD4:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C0682C2\n\t.word 0x02A52821\n\t.word 0x08068342\n\t.word 0x2610000C\n\t.L801A0CF8:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801A0D08:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C0682C2\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A0D2C:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

__asm__(".globl func_801A0D60\nfunc_801A0D60:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x080684BA\n\t.word 0x00001021\n\t.L801A0DD4:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0013C\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801A0DF0:\n\t.word 0x00002821\n\t.word 0x0C0680EF\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C0682DC\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C0682DC\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C0682DC\n\t.word 0xAFA30010\n\t.word 0x00408021\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x080683C3\n\t.word 0xA4A20004\n\t.L801A0F00:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801A0F0C:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x080683D0\n\t.word 0x00001821\n\t.L801A0F2C:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A0F40:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x080683DD\n\t.word 0x00001821\n\t.L801A0F64:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A0F74:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x080683EA\n\t.word 0x00001821\n\t.L801A0F98:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A0FA8:\n\t.word 0x080683EE\n\t.word 0xA4830004\n\t.L801A0FB0:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801A0FB8:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C0682A8\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x08068416\n\t.word 0xA3A2003A\n\t.L801A1048:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801A1058:\n\t.word 0x32220400\n\t.L801A105C:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C0682A8\n\t.word 0x02452821\n\t.word 0x08068427\n\t.word 0x32220800\n\t.L801A108C:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801A109C:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C0682A8\n\t.word 0x02452821\n\t.L801A10C4:\n\t.word 0x32221000\n\t.word 0x10400034\n\t.word 0x32222000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x08068443\n\t.word 0xAE000000\n\t.L801A10F8:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801A110C:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x0806844D\n\t.word 0x02431821\n\t.L801A112C:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801A1134:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068466\n\t.word 0x26100004\n\t.L801A118C:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801A1198:\n\t.word 0x32222000\n\t.L801A119C:\n\t.word 0x10400044\n\t.word 0x02602021\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x08068478\n\t.word 0xAE000004\n\t.L801A11CC:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801A11E0:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x08068482\n\t.word 0x02432821\n\t.L801A1200:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801A1208:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x080684AB\n\t.word 0x26100004\n\t.L801A1288:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801A12AC:\n\t.word 0x02602021\n\t.L801A12B0:\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEC8\n\t.word 0x27A40018\n\t.L801A12D4:\n\t.word 0x8E630004\n\t.word 0x8FA8004C\n\t.word 0x24630001\n\t.word 0x01031023\n\t.word 0xAE630004\n\t.L801A12E8:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5BC */

__asm__(".globl func_801A131C\nfunc_801A131C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x240400B4\n\t.word 0xAFBF0018\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x2624000C\n\t.word 0x9626001C\n\t.word 0x00408021\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063483\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02002021\n\t.word 0x3C03801A\n\t.word 0x246229EC\n\t.word 0x946329EC\n\t.word 0x2442FFF8\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x3C10801B\n\t.word 0x96280012\n\t.word 0x8C45A5E8\n\t.word 0x8E0705FC\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x00681823\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE0205FC\n\t.word 0x96220012\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6220012\n\t.word 0x00021400\n\t.word 0x1040000E\n\t.word 0x00001021\n\t.word 0x9623000C\n\t.word 0x96240014\n\t.word 0x96250016\n\t.word 0x96260018\n\t.word 0x00641821\n\t.word 0xA623000C\n\t.word 0x9623000E\n\t.word 0x96240010\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xA623000E\n\t.word 0x080684FF\n\t.word 0xA6240010\n\t.L801A13F8:\n\t.word 0x24020002\n\t.L801A13FC:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_801A1414\nfunc_801A1414:\n\t.word 0x27BDFFC8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0x3C02801B\n\t.word 0xAFB30024\n\t.word 0x00C09821\n\t.word 0xAFB5002C\n\t.word 0x00E0A821\n\t.word 0x8C440594\n\t.word 0x00003021\n\t.word 0xAFB40028\n\t.word 0x8FB40048\n\t.word 0x27A70010\n\t.word 0xAFBF0030\n\t.word 0xAFB1001C\n\t.word 0x0C02CE58\n\t.word 0xAFB00018\n\t.word 0x0806855A\n\t.word 0x2652FFFF\n\t.L801A1460:\n\t.word 0x248405B8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5131C\n\t.word 0x00408021\n\t.word 0x1200003F\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0x0C00FB8D\n\t.word 0x02202021\n\t.word 0x00530018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A14A4:\n\t.word 0x00021303\n\t.word 0xA6020014\n\t.word 0x0C00FB59\n\t.word 0x02202021\n\t.word 0x00530018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A14C8:\n\t.word 0x00021303\n\t.word 0xA6020018\n\t.word 0x97A20010\n\t.word 0x96030014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA602000C\n\t.word 0x97A20014\n\t.word 0x96030018\n\t.word 0x86040014\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA6020010\n\t.word 0x24840007\n\t.L801A1500:\n\t.word 0x86030018\n\t.word 0x000410C3\n\t.word 0x04610002\n\t.word 0xA6020014\n\t.word 0x24630007\n\t.L801A1514:\n\t.word 0x000310C3\n\t.word 0xA6020018\n\t.word 0x00131023\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420007\n\t.L801A152C:\n\t.word 0x000210C3\n\t.word 0xA6020016\n\t.word 0x2402000D\n\t.word 0xA600000E\n\t.word 0x0C011F3D\n\t.word 0xA6020012\n\t.word 0x00550018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24427FFF\n\t.L801A1558:\n\t.word 0x000213C3\n\t.word 0x00541021\n\t.word 0xA602001C\n\t.word 0x2652FFFF\n\t.L801A1568:\n\t.word 0x2402FFFF\n\t.word 0x1642FFBC\n\t.word 0x3C04801B\n\t.L801A1574:\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x188 */

__asm__(".globl func_801A159C\nfunc_801A159C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x8FB50040\n\t.word 0xAFB40020\n\t.word 0x00A0A021\n\t.word 0xAFB3001C\n\t.word 0x00C09821\n\t.word 0xAFB60028\n\t.word 0x00E0B021\n\t.word 0xAFB20018\n\t.word 0x2492FFFF\n\t.word 0xAFBF002C\n\t.word 0xAFB10014\n\t.word 0x10800047\n\t.word 0xAFB00010\n\t.word 0x3C04801B\n\t.L801A15DC:\n\t.word 0x248405B8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5131C\n\t.word 0x00408021\n\t.word 0x1200003F\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0x0C00FB8D\n\t.word 0x02202021\n\t.word 0x00530018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A1620:\n\t.word 0x00021303\n\t.word 0xA6020014\n\t.word 0x0C00FB59\n\t.word 0x02202021\n\t.word 0x00530018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A1644:\n\t.word 0x00021303\n\t.word 0xA6020018\n\t.word 0x96820000\n\t.word 0x96030014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA602000C\n\t.word 0x96820004\n\t.word 0x96030018\n\t.word 0x86040014\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA6020010\n\t.word 0x24840007\n\t.L801A167C:\n\t.word 0x86030018\n\t.word 0x000410C3\n\t.word 0x04610002\n\t.word 0xA6020014\n\t.word 0x24630007\n\t.L801A1690:\n\t.word 0x000310C3\n\t.word 0xA6020018\n\t.word 0x00131023\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420007\n\t.L801A16A8:\n\t.word 0x000210C3\n\t.word 0xA6020016\n\t.word 0x2402000D\n\t.word 0xA600000E\n\t.word 0x0C011F3D\n\t.word 0xA6020012\n\t.word 0x00560018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24427FFF\n\t.L801A16D4:\n\t.word 0x000213C3\n\t.word 0x00551021\n\t.word 0xA602001C\n\t.word 0x2652FFFF\n\t.word 0x2402FFFF\n\t.word 0x1642FFBC\n\t.word 0x3C04801B\n\t.L801A16F0:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

__asm__(".globl func_801A171C\nfunc_801A171C:\n\t.word 0x3C0396F9\n\t.word 0x34636F97\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x3C03801B\n\t.word 0x8C620590\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C420004\n\t.word 0x00008021\n\t.word 0x90420010\n\t.word 0x00002812\n\t.word 0x10400019\n\t.word 0x00059883\n\t.word 0x00609021\n\t.word 0x02008821\n\t.L801A1774:\n\t.word 0x8E420590\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x02222021\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x14530003\n\t.word 0x00000000\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A17A8:\n\t.word 0x8E420590\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFEB\n\t.word 0x26310018\n\t.L801A17CC:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

void func_801A17EC(s16 angle, RotMatDecomp *m) {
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

__asm__(".globl func_801A186C\nfunc_801A186C:\n\t.word 0x27BDFFC0\n\t.word 0xAFB00038\n\t.word 0x00808021\n\t.word 0xAFBF003C\n\t.word 0x86020012\n\t.word 0x00000000\n\t.word 0x1C40001E\n\t.word 0x00001021\n\t.word 0x86040014\n\t.word 0x0C0685FB\n\t.word 0x27A50010\n\t.word 0x3C04800F\n\t.word 0x8602000C\n\t.word 0x248402C8\n\t.word 0xAFA20024\n\t.word 0x8602000E\n\t.word 0x27A50010\n\t.word 0xAFA20028\n\t.word 0x86020010\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x3C030002\n\t.word 0x346312D4\n\t.word 0x26040018\n\t.word 0x3C05801A\n\t.word 0x24A506EC\n\t.word 0x3C02801B\n\t.word 0x8C4206B0\n\t.word 0x27A60010\n\t.word 0x00431021\n\t.word 0x0C068358\n\t.word 0xAFA20030\n\t.word 0x14400003\n\t.word 0x00001021\n\t.word 0x08068647\n\t.word 0x24020002\n\t.L801A1900:\n\t.word 0x96030014\n\t.word 0x96050016\n\t.word 0x96040012\n\t.word 0x00651821\n\t.word 0x2484FFFF\n\t.word 0xA6030014\n\t.word 0xA6040012\n\t.L801A191C:\n\t.word 0x8FBF003C\n\t.word 0x8FB00038\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC4 */

__asm__(".globl func_801A1930\nfunc_801A1930:\n\t.word 0x27BDFFC8\n\t.word 0xAFB20028\n\t.word 0x00809021\n\t.word 0xAFBF0030\n\t.word 0xAFB3002C\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x8E53002C\n\t.word 0x0C02CDA6\n\t.word 0x24040078\n\t.word 0x2644001C\n\t.word 0x00408821\n\t.word 0x0C01049D\n\t.word 0x02202821\n\t.word 0x3C04800F\n\t.word 0x8642000C\n\t.word 0x248402C8\n\t.word 0xAE220014\n\t.word 0x8642000E\n\t.word 0x02202821\n\t.word 0xAE220018\n\t.word 0x86420010\n\t.word 0x02203021\n\t.word 0x0C00FF09\n\t.word 0xAE22001C\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x86430012\n\t.word 0x00000000\n\t.word 0x28620004\n\t.word 0x10400008\n\t.word 0x00031280\n\t.word 0x24031000\n\t.word 0x00621823\n\t.word 0x240200C3\n\t.word 0xAE23002C\n\t.word 0xAE22003C\n\t.word 0x08068676\n\t.word 0xAE200028\n\t.L801A19D4:\n\t.word 0xAE20003C\n\t.L801A19D8:\n\t.word 0x86420012\n\t.word 0x86630010\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00001810\n\t.word 0x26240020\n\t.word 0x24060002\n\t.word 0x3C10801B\n\t.word 0x8E0705FC\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x00031880\n\t.word 0x00731821\n\t.word 0x8C620000\n\t.word 0x24A50044\n\t.word 0x0C032F1A\n\t.word 0xAE220020\n\t.word 0x24040078\n\t.word 0x0C02CDAE\n\t.word 0xAE0205FC\n\t.word 0x96420012\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6420012\n\t.word 0x00021400\n\t.word 0x1040008D\n\t.word 0x24020002\n\t.word 0x96420016\n\t.word 0x9643000C\n\t.word 0x96440014\n\t.word 0x24420032\n\t.word 0xA6420016\n\t.word 0x9642000E\n\t.word 0x00641821\n\t.word 0xA643000C\n\t.word 0x96430016\n\t.word 0x8E440030\n\t.word 0x00431021\n\t.word 0xA642000E\n\t.word 0x10800002\n\t.word 0x00008021\n\t.word 0x84900092\n\t.L801A1A80:\n\t.word 0x8642000E\n\t.word 0x9644000E\n\t.word 0x0050102A\n\t.word 0x1440006D\n\t.word 0x00001021\n\t.word 0x3C025555\n\t.word 0x86430016\n\t.word 0x34425556\n\t.word 0x00031823\n\t.word 0x00620018\n\t.word 0x96420016\n\t.word 0x00031FC3\n\t.word 0x00821023\n\t.word 0xA642000E\n\t.word 0x00004010\n\t.word 0x01031823\n\t.word 0x0C011F3D\n\t.word 0xA6430016\n\t.word 0x304201FF\n\t.word 0x8E430030\n\t.word 0x2442FF00\n\t.word 0x1060004E\n\t.word 0xA6420024\n\t.word 0x27A50018\n\t.word 0x00602021\n\t.word 0x24130008\n\t.word 0x0C031B7B\n\t.word 0xA650000E\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00408821\n\t.L801A1AFC:\n\t.word 0x3C04801B\n\t.word 0x24840598\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5186C\n\t.word 0x00408021\n\t.word 0x12000037\n\t.word 0x00000000\n\t.word 0x0C00FB59\n\t.word 0x02202021\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x02202021\n\t.word 0x2463000F\n\t.L801A1B34:\n\t.word 0x97A20018\n\t.word 0x00031903\n\t.word 0x00431021\n\t.word 0x0C00FB8D\n\t.word 0xA602000C\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x2463000F\n\t.L801A1B58:\n\t.word 0x97A2001C\n\t.word 0x00031903\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6020010\n\t.word 0x8E440030\n\t.word 0x304200FF\n\t.word 0x9483001E\n\t.word 0x94850092\n\t.word 0x2664000A\n\t.word 0xA6040012\n\t.word 0x00651821\n\t.word 0x00621823\n\t.word 0x2463FF80\n\t.word 0x0C011F3D\n\t.word 0xA603000E\n\t.word 0x0C011F3D\n\t.word 0xA6020014\n\t.word 0x304200FF\n\t.word 0x24420100\n\t.word 0x0C011F3D\n\t.word 0xA6020016\n\t.word 0x28424000\n\t.word 0x10400005\n\t.word 0x3C04801A\n\t.word 0x96020016\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA6020016\n\t.L801A1BCC:\n\t.word 0x24842B44\n\t.word 0x26050018\n\t.word 0x0C068248\n\t.word 0x24060040\n\t.word 0x0C011F3D\n\t.word 0x2673FFFF\n\t.word 0x26230180\n\t.word 0x304200FF\n\t.word 0x1660FFC3\n\t.word 0x00628821\n\t.L801A1BF4:\n\t.word 0x8E440030\n\t.word 0x0C0685C7\n\t.word 0x00000000\n\t.word 0x24020050\n\t.word 0xA6420018\n\t.word 0x08068710\n\t.word 0xAE400030\n\t.L801A1C10:\n\t.word 0x8E42002C\n\t.word 0x2645000C\n\t.word 0x84440012\n\t.word 0x84470014\n\t.word 0x84420016\n\t.word 0x00043040\n\t.word 0x00C43021\n\t.word 0x000630C0\n\t.word 0x00C43021\n\t.word 0x000630C0\n\t.word 0x0C068567\n\t.word 0xAFA20010\n\t.L801A1C40:\n\t.word 0x00001021\n\t.L801A1C44:\n\t.word 0x96430010\n\t.word 0x96440018\n\t.word 0x96450024\n\t.word 0x96460026\n\t.word 0x00641821\n\t.word 0xA6430010\n\t.word 0x9643001C\n\t.word 0x9644001E\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xA643001C\n\t.word 0xA644001E\n\t.L801A1C74:\n\t.word 0x8FBF0030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

typedef struct {
    u8 pad0[0xC];
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    u8 pad1[0x12];
    void *unk2C;
    s32 unk30;
} Alloc;

extern void func_801A1930(void);
extern Alloc *func_800B2A84(void *, void *);
extern u8 D_801B05A8[];
extern u8 D_801B0608[];

Alloc *func_801A1C94(s16 arg0, s16 arg1, s32 arg2, s32 arg3) {
    Alloc *p = func_800B2A84(&D_801B05A8, &func_801A1930);

    if (p == NULL) {
        return NULL;
    }
    p->unk30 = arg2;
    p->unk2C = D_801B0608 + arg3 * 0x18;
    p->unkE = -0x1000;
    p->unk12 = 0x14;
    p->unkC = arg0;
    p->unk10 = arg1;
    p->unk18 = 0;
    p->unk14 = 0;
    p->unk16 = 0x320;
    return p;
}

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801A2670:\n\t.word .L801A1DC4\n\t.word .L801A1E30\n\t.word .L801A1E30\n\t.word .L801A1E30\n\t.word .L801A1E30\n\t.word .L801A1E30\n\t.word .L801A1E30\n\t.word .L801A1DF8\n\t.word .L801A1E30\n\t.word .L801A1E30\n\t.word .L801A1E30\n\t.word .L801A1E30\n\t.word .L801A1E30\n\t.word .L801A1E30\n\t.word .L801A1E04\n\t.word .L801A1E30\n\t.word .L801A1E30\n\t.word .L801A1E30\n\t.word .L801A1E30\n\t.word .L801A1E30\n\t.word .L801A1E30\n\t.word .L801A1DF8\n\t.word .L801A1E30\n\t.word .L801A1E30\n\t.word .L801A1E30\n\t.word .L801A1E30\n\t.word .L801A1E30\n\t.word .L801A1E30\n\t.word .L801A1E04\n\t.section .text\n\t.globl func_801A1D44\n\tfunc_801A1D44:\n\t.word 0x27BDFFC0\n\t.word 0xAFB50034\n\t.word 0x0080A821\n\t.word 0xAFBF0038\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x3C04801A\n\t.word 0x24842830\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A1D88:\n\t.word 0x96A2000C\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x2C62001D\n\t.word 0x10400023\n\t.word 0x3C02801A\n\t.word 0x24422670\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A1DC4:\n\t.word 0x24040003\n\t.word 0x24050017\n\t.word 0x240600C8\n\t.word 0x240707D0\n\t.word 0x00E08021\n\t.word 0x0C068505\n\t.word 0xAFB00010\n\t.word 0x24040003\n\t.word 0x24050015\n\t.word 0x240600C8\n\t.word 0x02003821\n\t.word 0x08068787\n\t.word 0xAFB00010\n\t.L801A1DF8:\n\t.word 0x24040003\n\t.word 0x08068783\n\t.word 0x24050015\n\t.L801A1E04:\n\t.word 0x24040003\n\t.word 0x24050017\n\t.L801A1E0C:\n\t.word 0x240600C8\n\t.word 0x240707D0\n\t.word 0x00E01021\n\t.word 0xAFA20010\n\t.L801A1E1C:\n\t.word 0x0C068505\n\t.word 0x00000000\n\t.word 0x3C03800F\n\t.word 0x24020096\n\t.word 0xA46202C2\n\t.L801A1E30:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2451FFFD\n\t.word 0x2E220023\n\t.word 0x1040005E\n\t.word 0x3C032492\n\t.word 0x34634925\n\t.word 0x02230019\n\t.word 0x00001810\n\t.word 0x02231023\n\t.word 0x00021042\n\t.word 0x00621821\n\t.word 0x00039882\n\t.word 0x001310C0\n\t.word 0x00531023\n\t.word 0x02229823\n\t.word 0x1660001A\n\t.word 0x3C039249\n\t.word 0x3C03801B\n\t.word 0x8C620590\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400010\n\t.word 0x00008821\n\t.word 0x0060A021\n\t.word 0x24120014\n\t.L801A1EA4:\n\t.word 0x0C011F3D\n\t.word 0x02B28021\n\t.word 0x304201FF\n\t.word 0x8E830590\n\t.word 0x24420100\n\t.word 0xA602000C\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF4\n\t.word 0x26520010\n\t.L801A1ED8:\n\t.word 0x3C039249\n\t.L801A1EDC:\n\t.word 0x34632493\n\t.word 0x001312C0\n\t.word 0x00430018\n\t.word 0x00006010\n\t.word 0x01822021\n\t.word 0x00042083\n\t.word 0x000217C3\n\t.word 0x00822023\n\t.word 0x0C00FB59\n\t.word 0x24840124\n\t.word 0x3C03801B\n\t.word 0x8C630590\n\t.word 0x00000000\n\t.word 0x8C630004\n\t.word 0x00008821\n\t.word 0x90630010\n\t.word 0x00000000\n\t.word 0x10600026\n\t.word 0x0040A021\n\t.word 0x24120014\n\t.L801A1F2C:\n\t.word 0x02B22021\n\t.word 0x8482000C\n\t.word 0x00000000\n\t.word 0x02820018\n\t.word 0x8C900000\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.L801A1F50:\n\t.word 0x94820006\n\t.word 0x00031B03\n\t.word 0x00431023\n\t.word 0xA602001E\n\t.word 0x24020006\n\t.word 0x1662000C\n\t.word 0x3C02801B\n\t.word 0x240207D0\n\t.word 0xAFA20010\n\t.word 0x24040003\n\t.word 0x2605001C\n\t.word 0x2406012C\n\t.word 0x0C068567\n\t.word 0x00403821\n\t.word 0x02002021\n\t.word 0x0C030AAC\n\t.word 0x24050004\n\t.word 0x3C02801B\n\t.L801A1F98:\n\t.word 0x8C420590\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFDD\n\t.word 0x26520010\n\t.L801A1FBC:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2451FFF1\n\t.word 0x2E220020\n\t.word 0x1040003A\n\t.word 0x00000000\n\t.word 0x3C12AAAA\n\t.word 0x3652AAAB\n\t.word 0x02320019\n\t.word 0x00006010\n\t.word 0x000C1842\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x16220031\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x86B00044\n\t.word 0x30420FFF\n\t.word 0x02028021\n\t.word 0x0C011F3D\n\t.word 0x2610F800\n\t.word 0x86A30010\n\t.word 0x00114082\n\t.word 0x01034021\n\t.word 0x01120019\n\t.word 0x02002021\n\t.word 0x00003021\n\t.word 0x86A50048\n\t.word 0x304207FF\n\t.word 0x00A22821\n\t.word 0x24A5FC00\n\t.word 0x00006010\n\t.word 0x000C1082\n\t.word 0x00023840\n\t.word 0x00E23821\n\t.word 0x00073840\n\t.word 0x0C068725\n\t.word 0x01073823\n\t.word 0x00408021\n\t.word 0x12000016\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621821\n\t.word 0x00031940\n\t.word 0x00031BC3\n\t.word 0x2463FE70\n\t.word 0x0C011F3D\n\t.word 0xA603001C\n\t.word 0xA602001E\n\t.word 0x0C011F3D\n\t.word 0xA6000020\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0x0C011F3D\n\t.word 0xA6020024\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0xA6020026\n\t.L801A20B8:\n\t.word 0x86A3000C\n\t.word 0x2402003E\n\t.word 0x1462002C\n\t.word 0x3C02801B\n\t.word 0x8C420590\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00008821\n\t.word 0x24120014\n\t.L801A20EC:\n\t.word 0x02B21021\n\t.word 0x8C500000\n\t.word 0x27A50018\n\t.word 0x0C031B7B\n\t.word 0x02002021\n\t.word 0x02003021\n\t.word 0x87A40018\n\t.word 0x87A5001C\n\t.word 0x0C068725\n\t.word 0x24070006\n\t.word 0x00408021\n\t.word 0x1200000D\n\t.word 0x3C02801B\n\t.word 0x24020018\n\t.word 0x0C011F3D\n\t.word 0xA6020012\n\t.word 0x304201FF\n\t.word 0x2442FB00\n\t.word 0x0C011F3D\n\t.word 0xA602001C\n\t.word 0xA602001E\n\t.word 0xA6000020\n\t.word 0xA6000024\n\t.word 0xA6000026\n\t.word 0x3C02801B\n\t.L801A2150:\n\t.word 0x8C420590\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFDF\n\t.word 0x26520010\n\t.L801A2174:\n\t.word 0x96A2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6A2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420064\n\t.word 0x1440001E\n\t.word 0x00001021\n\t.word 0x3C0B801B\n\t.word 0x8D620590\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400014\n\t.word 0x00004821\n\t.word 0x240A0014\n\t.L801A21C0:\n\t.word 0x02AA1021\n\t.word 0x8C430000\n\t.word 0x8D640590\n\t.word 0x88450007\n\t.word 0x98450004\n\t.word 0x8846000B\n\t.word 0x98460008\n\t.word 0xA865001F\n\t.word 0xB865001C\n\t.word 0xA8660023\n\t.word 0xB8660020\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x25290001\n\t.word 0x0122102A\n\t.word 0x1440FFEF\n\t.word 0x254A0010\n\t.L801A2208:\n\t.word 0x24020002\n\t.L801A220C:\n\t.word 0x8FBF0038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x544 + table */

__asm__(".globl func_801A2234\nfunc_801A2234:\n\t.word 0x27BDFFC8\n\t.word 0xAFB5002C\n\t.word 0x0080A821\n\t.word 0xAFBF0034\n\t.word 0xAFB60030\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8EA20010\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x8C4206B0\n\t.word 0x3C03801B\n\t.word 0xAEA00010\n\t.word 0x080688A8\n\t.word 0x244212D4\n\t.L801A2280:\n\t.word 0x3C040001\n\t.word 0x348412D4\n\t.word 0x24020001\n\t.word 0xAEA20010\n\t.word 0x3C02801B\n\t.word 0x8C4206B0\n\t.word 0x3C03801B\n\t.word 0x00441021\n\t.L801A22A0:\n\t.word 0xAC6205FC\n\t.word 0x86A3000C\n\t.word 0x24020001\n\t.word 0x1462007D\n\t.word 0x00000000\n\t.word 0x92A2000F\n\t.word 0x00000000\n\t.word 0x1440007D\n\t.word 0x24060058\n\t.word 0x3C04801B\n\t.word 0x24840598\n\t.word 0x3C11801B\n\t.word 0xA2A3000F\n\t.word 0x8E2506B0\n\t.word 0x0C02CA80\n\t.word 0x24070020\n\t.word 0x3C04801B\n\t.word 0x248405A8\n\t.word 0x24060034\n\t.word 0x8E2506B0\n\t.word 0x24070010\n\t.word 0x0C02CA80\n\t.word 0x24A50B00\n\t.word 0x3C04801B\n\t.word 0x248405B8\n\t.word 0x24060020\n\t.word 0x8E2506B0\n\t.word 0x00C03821\n\t.word 0x0C02CA80\n\t.word 0x24A50E40\n\t.word 0x3C10801B\n\t.word 0x261005C8\n\t.word 0x02002021\n\t.word 0x2406004C\n\t.word 0x8E2506B0\n\t.word 0x24070001\n\t.word 0x0C02CA80\n\t.word 0x24A51240\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51D44\n\t.word 0x00408021\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C0680EF\n\t.word 0x24060010\n\t.word 0x3C02801B\n\t.word 0x8C420590\n\t.word 0xA6000048\n\t.word 0xA6000046\n\t.word 0xA6000044\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90510010\n\t.word 0x00000000\n\t.word 0x12200033\n\t.word 0x00009021\n\t.word 0x3C02800F\n\t.word 0x2456F2D0\n\t.word 0x0240A021\n\t.word 0x24130014\n\t.L801A2398:\n\t.word 0x3C02801B\n\t.word 0x8C420590\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x02821021\n\t.word 0x90430000\n\t.word 0x02132021\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0xAC820000\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88450023\n\t.word 0x98450020\n\t.word 0xA8830007\n\t.word 0xB8830004\n\t.word 0xA885000B\n\t.word 0xB8850008\n\t.word 0x8C840000\n\t.word 0x0C031B7B\n\t.word 0x27A50010\n\t.word 0x96020044\n\t.word 0x97A30010\n\t.word 0x26730010\n\t.word 0x00431021\n\t.word 0xA6020044\n\t.word 0x96020046\n\t.word 0x97A30012\n\t.word 0x26520001\n\t.word 0x00431021\n\t.word 0xA6020046\n\t.word 0x96020048\n\t.word 0x97A30014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020048\n\t.word 0x0251102A\n\t.word 0x1440FFD3\n\t.word 0x26940018\n\t.L801A2450:\n\t.word 0x86040044\n\t.word 0x00000000\n\t.word 0x0091001A\n\t.word 0x00002012\n\t.word 0x86030046\n\t.word 0x00000000\n\t.word 0x0071001A\n\t.word 0x00001812\n\t.word 0x86020048\n\t.word 0x00000000\n\t.word 0x0051001A\n\t.word 0x00001012\n\t.word 0xA6040044\n\t.word 0xA6030046\n\t.word 0x0C011F3D\n\t.word 0xA6020048\n\t.word 0x3C03801B\n\t.word 0x8C6406B0\n\t.word 0xA6020010\n\t.word 0x0C068008\n\t.word 0x2484128C\n\t.L801A24A4:\n\t.word 0x92A2000F\n\t.word 0x00000000\n\t.word 0x10400011\n\t.word 0x00000000\n\t.L801A24B4:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x28420072\n\t.word 0x1040000C\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x248405C8\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x248405B8\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x248405A8\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x24840598\n\t.L801A24F4:\n\t.word 0x86A3000C\n\t.word 0x24020073\n\t.word 0x1462000B\n\t.word 0x24040168\n\t.word 0x3C10801B\n\t.word 0x8E0506B0\n\t.word 0x24060001\n\t.word 0x0C06804A\n\t.word 0x24A512D4\n\t.word 0x24040169\n\t.word 0x8E0506B0\n\t.word 0x00003021\n\t.word 0x0C06804A\n\t.word 0x24A512D4\n\t.L801A252C:\n\t.word 0x92A2000F\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0C068058\n\t.word 0x00000000\n\t.L801A2544:\n\t.word 0x86A2000C\n\t.word 0x96A3000C\n\t.word 0x28420074\n\t.word 0x10400004\n\t.word 0x24620001\n\t.word 0xA6A2000C\n\t.word 0x0806895D\n\t.word 0x00001021\n\t.L801A2564:\n\t.word 0x0C0680A5\n\t.word 0x24040001\n\t.word 0x0002102B\n\t.word 0x00021040\n\t.L801A2574:\n\t.word 0x8FBF0034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x36C */

__asm__(".globl func_801A25A0\nfunc_801A25A0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x261006B8\n\t.word 0x02002021\n\t.word 0xAFBF001C\n\t.word 0x0C02EC21\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x263105D8\n\t.word 0x02202021\n\t.word 0x3C05801B\n\t.word 0x24A505E8\n\t.word 0x24060014\n\t.word 0x3C02801B\n\t.word 0xAC5006B0\n\t.word 0x3C02801B\n\t.word 0xAC520590\n\t.word 0x92430000\n\t.word 0x3C07801B\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0xACE20594\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52234\n\t.word 0x2444000C\n\t.word 0x00002821\n\t.word 0x0C0680EF\n\t.word 0x24060002\n\t.word 0x3C04801A\n\t.word 0x0C030EF8\n\t.word 0x248426E4\n\t.word 0x02201021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */
