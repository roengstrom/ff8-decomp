/**
 * @file effect_110.c
 * @brief Biggs + Wedge 1st Death
 */
#include "common.h"
#include "psxsdk/libc.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);

s32 *func_801A24BC();                                  /* extern */
extern s32 func_801A0BCC(s32, void *);
extern void *func_800B3698(s32);
extern void func_800B36B8(s32);
extern void func_800BC420(u8 *);
extern void func_800BD1B4(void *, void *);
typedef struct {
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 data[8];
} func_801A0D44_prim;
typedef struct {
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 data[8];
} func_801A0D44_prim;
typedef struct {
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 data[8];
} func_801A0D44_prim;
typedef struct {
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 data[8];
} func_801A0D44_prim;
typedef struct {
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 data[8];
} func_801A0D44_prim;
typedef struct {
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 data[8];
} func_801A0D44_prim;
typedef struct {
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 data[8];
} func_801A0D44_prim;
typedef struct {
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 data[8];
} func_801A0D44_prim;
typedef struct {
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 data[8];
} func_801A0D44_prim;
typedef struct {
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 data[8];
} func_801A0D44_prim;
typedef struct {
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 data[8];
} func_801A0D44_prim;
typedef struct {
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 data[8];
} func_801A0D44_prim;
typedef struct {
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 data[8];
} func_801A0D44_prim;
typedef struct {
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 data[8];
} func_801A0D44_prim;
typedef struct {
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 data[8];
} func_801A0D44_prim;
typedef struct {
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 data[8];
} func_801A0D44_prim;
typedef struct {
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 data[8];
} func_801A0D44_prim;
typedef struct {
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 data[8];
} func_801A0D44_prim;
typedef struct {
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 data[8];
} func_801A0D44_prim;
typedef struct {
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 data[8];
} func_801A0D44_prim;
typedef struct {
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 data[8];
} func_801A0D44_prim;
typedef struct {
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 data[8];
} func_801A0D44_prim;
typedef struct {
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 data[8];
} func_801A0D44_prim;
typedef struct {
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 data[8];
} func_801A0D44_prim;
typedef struct {
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 data[8];
} func_801A0D44_prim;
typedef struct {
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 data[8];
} func_801A0D44_prim;
typedef struct {
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 data[8];
} func_801A0D44_prim;
typedef struct {
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 data[8];
} func_801A0D44_prim;
typedef struct {
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 data[8];
} func_801A0D44_prim;
typedef struct {
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 data[8];
} func_801A0D44_prim;

typedef struct {
    /* 0x00 */ u8 pad00[0x4];
    /* 0x04 */ s32 unk04;
} func_801A0D44_child;

typedef struct {
    /* 0x00 */ u8 pad00[0x60];
    /* 0x60 */ func_801A0D44_child child;
    /* 0x68 */ u8 pad68[0x78 - 0x68];
    /* 0x78 */ func_801A0D44_child *unk78;
    /* 0x7C */ s32 unk7C;
} func_801A0D44_arg0;

typedef struct {
    /* 0x00 */ u8 data[8];
} func_801A0D44_dst;

void func_801A0000(void) {
    func_801A24BC();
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

void func_801A00B8(s16 arg0, s16 *out) {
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

__asm__(".globl func_801A012C\nfunc_801A012C:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D790020\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x00402821\n\t.word 0x1A200118\n\t.word 0xAD650024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F000E\n\t.word 0x00E04021\n\t.L801A018C:\n\t.word 0x95E4FFFA\n\t.word 0x95E3FFFC\n\t.word 0x95E2FFFE\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1020003\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8DE20002\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DE20006\n\t.word 0x00000000\n\t.word 0xAD020014\n\t.word 0x8DE2000A\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x00021402\n\t.word 0xAD020024\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000E3\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030010\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A028C:\n\t.word 0x95020018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A02A4:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A02BC:\n\t.word 0x95020012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A02D4:\n\t.word 0x9502001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x34840040\n\t.L801A02EC:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801A0314:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L801A0330:\n\t.word 0x2402000F\n\t.word 0x106200A2\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x1062009F\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D620008\n\t.word 0x00000000\n\t.word 0x10400013\n\t.word 0x00000000\n\t.word 0x91740004\n\t.word 0x91750005\n\t.word 0x91760006\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D740008\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A03A4:\n\t.word 0x9104000C\n\t.word 0x9562000C\n\t.word 0x91030014\n\t.word 0x00824821\n\t.word 0x00625021\n\t.word 0x9103001C\n\t.word 0x91040024\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x012A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9162001C\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA102000C\n\t.word 0x9162001C\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1020014\n\t.word 0x9162001C\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA102001C\n\t.word 0x9162001C\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806810D\n\t.word 0xA1020024\n\t.L801A0424:\n\t.word 0xA109000C\n\t.word 0xA10A0014\n\t.word 0xA103001C\n\t.word 0xA1040024\n\t.L801A0434:\n\t.word 0x24E70028\n\t.word 0x00E04821\n\t.word 0x01006021\n\t.word 0x25080034\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620010\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x91640012\n\t.word 0x91620010\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630016\n\t.word 0x85620014\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068130\n\t.word 0xAD240004\n\t.L801A04BC:\n\t.word 0xAD200004\n\t.L801A04C0:\n\t.word 0x8D230000\n\t.word 0x2508000C\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01381024\n\t.word 0xAD230000\n\t.word 0x00E04821\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x25620018\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001A\n\t.word 0x91620018\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001E\n\t.word 0x8562001C\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068164\n\t.word 0xAD240004\n\t.L801A058C:\n\t.word 0xAD200004\n\t.L801A0590:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x01381824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L801A05C0:\n\t.word 0x24C60001\n\t.word 0x25EF0018\n\t.word 0x00D1102A\n\t.word 0x1440FEEF\n\t.word 0x24A50018\n\t.L801A05D4:\n\t.word 0xAD650024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4D8 */

__asm__(".globl func_801A0604\nfunc_801A0604:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650020\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200132\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F0024\n\t.word 0x00E04021\n\t.L801A0664:\n\t.word 0x95E4FFE4\n\t.word 0x95E3FFE6\n\t.word 0x95E2FFE8\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8DE2FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DE2FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000FD\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A0764:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A077C:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A0794:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A07AC:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L801A07C4:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801A07EC:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L801A0808:\n\t.word 0x2402000F\n\t.word 0x106200BC\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200B9\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D620008\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91740004\n\t.word 0x91750005\n\t.word 0x91760006\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27230018\n\t.word 0x2722001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9F60000\n\t.word 0xC9E60000\n\t.word 0x8D740008\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08068239\n\t.word 0x00000000\n\t.L801A08C0:\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L801A08E4:\n\t.word 0x9104000C\n\t.word 0x9562000C\n\t.word 0x91030018\n\t.word 0x00824821\n\t.word 0x00625021\n\t.word 0x91030024\n\t.word 0x91040030\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x012A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9162001C\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA102000C\n\t.word 0x9162001C\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1020018\n\t.word 0x9162001C\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020024\n\t.word 0x9162001C\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806825D\n\t.word 0xA1020030\n\t.L801A0964:\n\t.word 0xA109000C\n\t.word 0xA10A0018\n\t.word 0xA1030024\n\t.word 0xA1040030\n\t.L801A0974:\n\t.word 0x24E70034\n\t.word 0x00E04821\n\t.word 0x01006021\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620010\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x91640012\n\t.word 0x91620010\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630016\n\t.word 0x85620014\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068280\n\t.word 0xAD240004\n\t.L801A09FC:\n\t.word 0xAD200004\n\t.L801A0A00:\n\t.word 0x8D230000\n\t.word 0x2508000C\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01381024\n\t.word 0xAD230000\n\t.word 0x00E04821\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x25620018\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001A\n\t.word 0x91620018\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001E\n\t.word 0x8562001C\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080682B4\n\t.word 0xAD240004\n\t.L801A0ACC:\n\t.word 0xAD200004\n\t.L801A0AD0:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x01381824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L801A0B00:\n\t.word 0x24C60001\n\t.word 0x25EF0024\n\t.word 0x00D1102A\n\t.word 0x1440FED5\n\t.word 0x27390024\n\t.L801A0B14:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x540 */

__asm__(".globl func_801A0B44\nfunc_801A0B44:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x24420008\n\t.word 0xAE020020\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x2463000C\n\t.word 0x0C06804B\n\t.word 0xAE030024\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x8C830024\n\t.word 0x00403821\n\t.word 0x2463000C\n\t.word 0x0C068181\n\t.word 0xAC830024\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A0BCC\nfunc_801A0BCC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x00004821\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C880004\n\t.word 0x8C820000\n\t.word 0x8D0C0000\n\t.word 0x25080004\n\t.word 0x1980004A\n\t.word 0x244B0010\n\t.L801A0C00:\n\t.word 0x8C830004\n\t.word 0x8D020000\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x24020001\n\t.word 0x8E430000\n\t.word 0x01221004\n\t.word 0x00621824\n\t.word 0x1060003C\n\t.word 0x25080004\n\t.word 0x860A0000\n\t.word 0x26100002\n\t.word 0x19400038\n\t.word 0x00003821\n\t.L801A0C38:\n\t.word 0x86030000\n\t.word 0x26100002\n\t.word 0x86060000\n\t.word 0x8E420004\n\t.word 0x26100002\n\t.word 0x00462823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x01621021\n\t.word 0x24510010\n\t.word 0x1CA00023\n\t.word 0xAE450004\n\t.word 0x00051823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021040\n\t.word 0x02028021\n\t.word 0x02202021\n\t.word 0x0C0101A9\n\t.word 0xAE430004\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA6420010\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0xA6420012\n\t.word 0x96020002\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x26420010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26420008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x0806834A\n\t.word 0x24020001\n\t.L801A0CF4:\n\t.word 0x00061040\n\t.word 0x00461021\n\t.word 0x00021040\n\t.word 0x02028021\n\t.word 0x24E70001\n\t.word 0x00EA102A\n\t.word 0x1440FFCA\n\t.word 0x00000000\n\t.L801A0D14:\n\t.word 0x25290001\n\t.word 0x012C102A\n\t.word 0x1440FFB8\n\t.word 0x00000000\n\t.L801A0D24:\n\t.word 0x00001021\n\t.L801A0D28:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_801A0D44(func_801A0D44_arg0 *arg0, s32 arg1, func_801A0D44_dst *arg2) {
    func_801A0D44_prim *prim;
    func_801A0D44_child *child;
    func_801A0D44_child *other;
    s32 ret;

    prim = func_800B3698(0x38);
    child = &arg0->child;
    prim->unk24 = arg1;
    prim->unk20 = arg0->unk7C;
    func_800BD1B4((s32 *)child, (void *)&arg0->pad00[0x40]);
    ret = func_801A0BCC(child->unk04, (void *)((u8 *)prim + 0x20));
    func_800BC420((u8 *)child);
    if (ret == 0) {
        other = arg0->unk78;
        if (other != NULL) {
            prim->unk20 = -1;
            func_800BD1B4((s32 *)other, (void *)&arg0->pad00[0x40]);
            func_801A0BCC(other->unk04, (void *)((u8 *)prim + 0x20));
            func_800BC420((u8 *)other);
        }
    }
    memcpy(arg2->data, prim->data, 8);
    func_800B36B8(0x38);
}

__asm__(".globl func_801A0E44\nfunc_801A0E44:\n\t.word 0x00005821\n\t.word 0x8C890004\n\t.word 0x01605021\n\t.word 0x8D2C0000\n\t.word 0x00000000\n\t.word 0x1980001E\n\t.word 0x25290004\n\t.word 0x240D0001\n\t.word 0x8C840004\n\t.word 0x8CA50000\n\t.L801A0E6C:\n\t.word 0x8D220000\n\t.word 0x00000000\n\t.word 0x00823021\n\t.word 0x016D1004\n\t.word 0x00A21024\n\t.word 0x10400010\n\t.word 0x25290004\n\t.word 0x84C80000\n\t.word 0x24C60002\n\t.word 0x1900000C\n\t.word 0x00003821\n\t.L801A0E98:\n\t.word 0x24C60002\n\t.word 0x84C20000\n\t.word 0x24C60002\n\t.word 0x24E70001\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031840\n\t.word 0x01425021\n\t.word 0x00E8102A\n\t.word 0x1440FFF6\n\t.word 0x00C33021\n\t.L801A0EC4:\n\t.word 0x256B0001\n\t.word 0x016C102A\n\t.word 0x1440FFE7\n\t.word 0x00000000\n\t.L801A0ED4:\n\t.word 0x03E00008\n\t.word 0x01401021"); /* 0x98 */

__asm__(".globl func_801A0EDC\nfunc_801A0EDC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x24040038\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x0C02CDA6\n\t.word 0xAFB10014\n\t.word 0x00408821\n\t.word 0x8E03007C\n\t.word 0x26320020\n\t.word 0xAE230020\n\t.word 0x8E040064\n\t.word 0x0C068391\n\t.word 0x02402821\n\t.word 0x8E030078\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00408021\n\t.word 0x2402FFFF\n\t.word 0xAE220020\n\t.word 0x8C640004\n\t.word 0x0C068391\n\t.word 0x02402821\n\t.word 0x02028021\n\t.L801A0F40:\n\t.word 0x0C02CDAE\n\t.word 0x24040038\n\t.word 0x02001021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A0F68\nfunc_801A0F68:\n\t.word 0x27BDFFB0\n\t.word 0xAFB10044\n\t.word 0x00808821\n\t.word 0x24040058\n\t.word 0xAFBF0048\n\t.word 0x0C02CDA6\n\t.word 0xAFB00040\n\t.word 0x26240020\n\t.word 0x27A50010\n\t.word 0x0C0103F9\n\t.word 0x00408021\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x28820016\n\t.word 0x14400011\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x2482FFEA\n\t.word 0x00021300\n\t.word 0x00430018\n\t.word 0x27A40010\n\t.word 0x27A50030\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x00081843\n\t.word 0x00621823\n\t.word 0x24021000\n\t.word 0x00431023\n\t.word 0xAFA20038\n\t.word 0xAFA20034\n\t.word 0x0C010159\n\t.word 0xAFA20030\n\t.L801A0FE8:\n\t.word 0x3C04800F\n\t.word 0x86220010\n\t.word 0x248402C8\n\t.word 0xAFA20024\n\t.word 0x86220012\n\t.word 0x27A50010\n\t.word 0xAFA20028\n\t.word 0x86220014\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x02002021\n\t.word 0x3C02801A\n\t.word 0x24424E44\n\t.word 0x3C10801D\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07E434\n\t.word 0x24060002\n\t.word 0xAC80001C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02E434\n\t.word 0x9622001A\n\t.word 0x96240018\n\t.word 0x96230012\n\t.word 0x24420014\n\t.word 0xA622001A\n\t.word 0x96220010\n\t.word 0x9625001A\n\t.word 0x00441021\n\t.word 0xA6220010\n\t.word 0x96220014\n\t.word 0x00651821\n\t.word 0xA6230012\n\t.word 0x9623001C\n\t.word 0x86240012\n\t.word 0x00431021\n\t.word 0x04800011\n\t.word 0xA6220014\n\t.word 0x8622001A\n\t.word 0x00000000\n\t.word 0x1840000D\n\t.word 0x00A01821\n\t.word 0x00031023\n\t.word 0x96230028\n\t.word 0x2442FFEC\n\t.word 0xA622001A\n\t.word 0x9622002A\n\t.word 0x00031823\n\t.word 0xA6230028\n\t.word 0x9623002C\n\t.word 0x00021023\n\t.word 0xA622002A\n\t.word 0x00031823\n\t.word 0xA623002C\n\t.L801A10E4:\n\t.word 0x3C03001D\n\t.word 0x9627000C\n\t.word 0x96240028\n\t.word 0x9625002A\n\t.word 0x9626002C\n\t.word 0x24E70001\n\t.word 0x00071400\n\t.word 0x0062102A\n\t.word 0x96230020\n\t.word 0x00021040\n\t.word 0xA627000C\n\t.word 0x00641821\n\t.word 0xA6230020\n\t.word 0x96230022\n\t.word 0x96240024\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xA6230022\n\t.word 0xA6240024\n\t.word 0x8FBF0048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

__asm__(".globl func_801A1148\nfunc_801A1148:\n\t.word 0x27BDFF90\n\t.word 0xAFB30064\n\t.word 0x00809821\n\t.word 0xAFBF006C\n\t.word 0xAFB40068\n\t.word 0xAFB20060\n\t.word 0xAFB1005C\n\t.word 0xAFB00058\n\t.word 0x8E720010\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x9670000E\n\t.word 0x0040A021\n\t.word 0x00102400\n\t.word 0x96430026\n\t.word 0x00042443\n\t.word 0x0C00FB59\n\t.word 0x02038021\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x02002021\n\t.word 0x0C00FB8D\n\t.word 0x000288C3\n\t.word 0x00118C00\n\t.word 0x00118C03\n\t.word 0x00510018\n\t.word 0x02002021\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C00FB59\n\t.word 0xA7A20010\n\t.word 0x00510018\n\t.word 0x00004012\n\t.word 0x00081023\n\t.word 0x00021303\n\t.word 0xA7A20012\n\t.word 0x8663000E\n\t.word 0x8E420028\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x26510044\n\t.word 0x02202021\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C0101A9\n\t.word 0xA7A20014\n\t.word 0x86420034\n\t.word 0x00000000\n\t.word 0xAFA20048\n\t.word 0x86420036\n\t.word 0x00000000\n\t.word 0xAFA2004C\n\t.word 0x86420038\n\t.word 0x27A40034\n\t.word 0x0C0101CD\n\t.word 0xAFA20050\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x27B00028\n\t.word 0x27A2003C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x9663000E\n\t.word 0x24021000\n\t.word 0xA7A20038\n\t.word 0xA7A00036\n\t.word 0xA7A00034\n\t.word 0xA7A00032\n\t.word 0xA7A0002E\n\t.word 0xA7A0002C\n\t.word 0xA7A0002A\n\t.word 0x24630400\n\t.word 0xA7A30030\n\t.word 0x0C0100DD\n\t.word 0xA7A30028\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02802021\n\t.word 0x24060002\n\t.word 0x24020030\n\t.word 0xAC82001C\n\t.word 0x3C02801A\n\t.word 0x24424ADC\n\t.word 0x3C10801D\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07E434\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02E434\n\t.word 0x9664000E\n\t.word 0x3C030FFF\n\t.word 0x24840080\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA664000E\n\t.word 0x8FBF006C\n\t.word 0x8FB40068\n\t.word 0x8FB30064\n\t.word 0x8FB20060\n\t.word 0x8FB1005C\n\t.word 0x8FB00058\n\t.word 0x27BD0070\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1EC */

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
extern u8 D_801A5034[];
extern void *D_801CE434;
extern void *D_800FA5E8;
extern void func_800C96E4(void *, s32, s32);
extern void *func_800C9E10(void *, void *, s32, void *);

s32 func_801A1334(SpriteEntity *arg0) {
    SpritePrim *prim;
    void *head;
    s16 frame;

    prim = func_800B3698(0xB4);
    func_800C96E4((void *)((u8 *)arg0 + 0x10), (s16)arg0->unk16, -((s16)arg0->unk16 >> 2));
    prim->unk0 = D_801A5034;
    prim->unk4 = arg0->unkC;
    prim->unk24 = 0;
    head = D_801CE434;
    D_801CE434 = func_800C9E10(prim, (u8 *)D_800FA5E8 + 0x44, 2, head);
    func_800B36B8(0xB4);
    frame = arg0->unkC + 1;
    arg0->unk10 = arg0->unk10 + arg0->unk18;
    arg0->unk12 = arg0->unk12 + arg0->unk1A;
    arg0->unk14 = arg0->unk14 + arg0->unk1C;
    arg0->unkC = frame;
    return (frame > 0xC) * 2;
}

__asm__(".globl func_801A1418\nfunc_801A1418:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x240400B4\n\t.word 0xAFBF0018\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x26240010\n\t.word 0x96260016\n\t.word 0x00408021\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063483\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02002021\n\t.word 0x3C02801A\n\t.word 0x24425194\n\t.word 0x3C10801D\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x9623000C\n\t.word 0x8C45A5E8\n\t.word 0x8E07E434\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02E434\n\t.word 0x3C030007\n\t.word 0x9627000C\n\t.word 0x96240018\n\t.word 0x9625001A\n\t.word 0x9626001C\n\t.word 0x24E70001\n\t.word 0x00071400\n\t.word 0x0062102A\n\t.word 0x96230010\n\t.word 0x00021040\n\t.word 0xA627000C\n\t.word 0x00641821\n\t.word 0xA6230010\n\t.word 0x96230012\n\t.word 0x96240014\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xA6230012\n\t.word 0xA6240014\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

__asm__(".globl func_801A14FC\nfunc_801A14FC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x86220022\n\t.word 0x96230022\n\t.word 0x10400004\n\t.word 0x2462FFFF\n\t.word 0xA6220022\n\t.word 0x080685FE\n\t.word 0x00001021\n\t.L801A1534:\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x14400022\n\t.word 0x00000000\n\t.word 0x86230020\n\t.word 0x00000000\n\t.word 0x10600003\n\t.word 0x24020001\n\t.word 0x14620007\n\t.word 0x3C0496F9\n\t.L801A155C:\n\t.word 0x8E24001C\n\t.word 0x0C030AAC\n\t.word 0x24050005\n\t.word 0x2402000A\n\t.word 0xA622000E\n\t.word 0x3C0496F9\n\t.L801A1574:\n\t.word 0x34846F97\n\t.word 0x8E23001C\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00621823\n\t.word 0x00640018\n\t.word 0x24020003\n\t.word 0x00003812\n\t.word 0x00071883\n\t.word 0x10620005\n\t.word 0x24020004\n\t.word 0x10620006\n\t.word 0x24040004\n\t.word 0x08068572\n\t.word 0x00000000\n\t.L801A15B0:\n\t.word 0x24040003\n\t.word 0x08068570\n\t.word 0x2405000A\n\t.L801A15BC:\n\t.word 0x24050001\n\t.L801A15C0:\n\t.word 0x0C02AD22\n\t.word 0x00000000\n\t.L801A15C8:\n\t.word 0x86220014\n\t.word 0x96230014\n\t.word 0x14400008\n\t.word 0x2462FFFF\n\t.word 0x8E23001C\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420008\n\t.word 0x0806857E\n\t.word 0xA4620000\n\t.L801A15F4:\n\t.word 0xA6220014\n\t.L801A15F8:\n\t.word 0x8622000E\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x00000000\n\t.word 0x8E23001C\n\t.word 0x00000000\n\t.word 0x9462000C\n\t.word 0x00000000\n\t.word 0x244200A0\n\t.word 0x080685D1\n\t.word 0xA462000C\n\t.L801A1624:\n\t.word 0x0C011F3D\n\t.word 0x24130002\n\t.word 0x86230016\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00003812\n\t.word 0x00079403\n\t.word 0x3C04801A\n\t.L801A1644:\n\t.word 0x248453A8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51418\n\t.word 0x00408021\n\t.word 0x12000024\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x24060005\n\t.word 0x02402821\n\t.word 0x8E24001C\n\t.word 0x0C068351\n\t.word 0x26060010\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x304207FF\n\t.word 0x24420C00\n\t.word 0xA6020016\n\t.word 0x8E230010\n\t.word 0x00000000\n\t.word 0x8C62002C\n\t.word 0x8C630028\n\t.word 0x000211C0\n\t.word 0x0043001A\n\t.word 0x00001012\n\t.word 0xA600001A\n\t.word 0xA6020018\n\t.word 0x8E230010\n\t.word 0x00000000\n\t.word 0x8C620030\n\t.word 0x8C630028\n\t.word 0x000211C0\n\t.word 0x0043001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA602001C\n\t.word 0x96220016\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0x02429021\n\t.L801A16EC:\n\t.word 0x2673FFFF\n\t.word 0x1660FFD4\n\t.word 0x3C04801A\n\t.word 0x9622000E\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA622000E\n\t.word 0x00021400\n\t.word 0x1440000D\n\t.word 0x24020100\n\t.word 0x86230020\n\t.word 0xA6220028\n\t.word 0x2402FF38\n\t.word 0x10600006\n\t.word 0xA6220026\n\t.word 0x24020001\n\t.word 0x10620004\n\t.word 0x2402FF9C\n\t.word 0x080685D1\n\t.word 0x00000000\n\t.L801A173C:\n\t.word 0x24020064\n\t.L801A1740:\n\t.word 0xA6220024\n\t.L801A1744:\n\t.word 0x8E24001C\n\t.word 0x96230024\n\t.word 0x9482001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482001C\n\t.word 0x8E24001C\n\t.word 0x96230026\n\t.word 0x9482001E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482001E\n\t.word 0x8E24001C\n\t.word 0x96230028\n\t.word 0x94820020\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820020\n\t.word 0x8E23001C\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34421000\n\t.word 0xA4620000\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA622000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420032\n\t.word 0x1440000D\n\t.word 0x00001021\n\t.word 0x8E23001C\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.word 0x8E24001C\n\t.word 0x00000000\n\t.word 0x94830000\n\t.word 0x24020002\n\t.word 0x3063EFFF\n\t.word 0xA4830000\n\t.L801A17F8:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x31C */

typedef struct {
    /* 0x00 */ u8 pad00[0x10];
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ s16 unk16;
    /* 0x18 */ u8 pad18[4];
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s16 unk20;
    /* 0x22 */ s16 unk22;
    /* 0x24 */ u8 pad24[4];
    /* 0x28 */ s16 unk28;
} func_801A1818_obj;

extern s32 D_801A5378[];
extern s32 func_801A14FC;
extern s16 func_801A0EDC(s32);
s32 func_800B2A84(s32 *, s32 *);                        /* extern */

void func_801A1818(u8 *arg0, s32 arg1) {
    func_801A1818_obj *obj;
    s32 v;
    s32 tmp;

    obj = (func_801A1818_obj *)func_800B2A84(D_801A5378, &func_801A14FC);
    if (obj == NULL) {
        return;
    }
    func_801A0020((s32 *)((u8 *)obj + 0xC), 0, 8);
    obj->unk10 = (s32)arg0;
    tmp = *(s32 *)((u8 *)arg0 + arg1 * 4 + 0x10);
    obj->unk1C = tmp;
    obj->unk16 = func_801A0EDC(tmp);
    obj->unk28 = 8;
    obj->unk20 = arg1;
    switch (arg1) {
    case 0: v = 0xA; break;
    case 1: v = 2; break;
    default: return;
    }
    obj->unk22 = v;
    obj->unk14 = 0xF;
}

__asm__(".globl func_801A18CC\nfunc_801A18CC:\n\t.word 0x27BDFF40\n\t.word 0xAFB500AC\n\t.word 0x0080A821\n\t.word 0xAFBF00BC\n\t.word 0xAFBE00B8\n\t.word 0xAFB700B4\n\t.word 0xAFB600B0\n\t.word 0xAFB400A8\n\t.word 0xAFB300A4\n\t.word 0xAFB200A0\n\t.word 0xAFB1009C\n\t.word 0xAFB00098\n\t.word 0x86B7000C\n\t.word 0x2402F060\n\t.word 0xA6A20036\n\t.word 0xA6A20038\n\t.word 0x2EE20046\n\t.word 0x10400155\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x2404005C\n\t.word 0x16E00007\n\t.word 0x0040F021\n\t.word 0x3C04801A\n\t.word 0x24845270\n\t.word 0x00002821\n\t.word 0x3C06801D\n\t.word 0x0C0311E1\n\t.word 0x24C6E3F8\n\t.L801A1940:\n\t.word 0x3C02801A\n\t.word 0x2452255C\n\t.word 0x27A50010\n\t.word 0x24160134\n\t.word 0x26540002\n\t.word 0x3C02801D\n\t.word 0x8C42E438\n\t.word 0x86A40024\n\t.word 0x0C06802E\n\t.word 0x245314FC\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x3C04801D\n\t.word 0x0C0101CD\n\t.word 0x2484E3EC\n\t.L801A197C:\n\t.word 0xCA600000\n\t.word 0xCA610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA64C0000\n\t.word 0xA64D0002\n\t.word 0xA64E0004\n\t.word 0x96700006\n\t.word 0x96A20026\n\t.word 0x00102400\n\t.word 0x00042443\n\t.word 0x0C00FB59\n\t.word 0x02028021\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x02002021\n\t.word 0x0C00FB8D\n\t.word 0x000288C3\n\t.word 0x00510018\n\t.word 0x02002021\n\t.word 0x96420000\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0x0C00FB59\n\t.word 0xA6420000\n\t.word 0x00510018\n\t.word 0x26730008\n\t.word 0x26D6FFFF\n\t.word 0x26520008\n\t.word 0x96820000\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431023\n\t.word 0xA6820000\n\t.word 0x16C0FFD8\n\t.word 0x26940008\n\t.word 0x2EE2000F\n\t.word 0x1440002C\n\t.word 0x00000000\n\t.word 0x96A30020\n\t.word 0x96A20022\n\t.word 0x00000000\n\t.word 0x00622021\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x28421000\n\t.word 0x14400023\n\t.word 0xA6A40020\n\t.word 0x86A3001C\n\t.word 0x86A5001E\n\t.word 0x2482F000\n\t.word 0x10650010\n\t.word 0xA6A20020\n\t.word 0x00051080\n\t.word 0x00551021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88440023\n\t.word 0x98440020\n\t.word 0xAAA3003F\n\t.word 0xBAA3003C\n\t.word 0xAAA40043\n\t.word 0xBAA40040\n\t.word 0x86A5001E\n\t.word 0x0C068606\n\t.word 0x02A02021\n\t.L801A1AA0:\n\t.word 0x96A2001E\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x24630001\n\t.word 0xA6A3001E\n\t.word 0x00031C00\n\t.word 0xA6A2001C\n\t.word 0x86A2000E\n\t.word 0x00031C03\n\t.word 0x0062182A\n\t.word 0x96A2000E\n\t.word 0x14600002\n\t.word 0x2442FFFF\n\t.word 0xA6A2001E\n\t.L801A1AD8:\n\t.word 0x86A3001C\n\t.word 0x24020001\n\t.word 0x14620022\n\t.word 0x00000000\n\t.word 0x86A2001E\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x8C420010\n\t.word 0x86A3003C\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA7A20090\n\t.word 0x86A2001E\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x8C420010\n\t.word 0x86A3003E\n\t.word 0x8442001E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA7A20092\n\t.word 0x86A2001E\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x8C420010\n\t.word 0x86A30040\n\t.word 0x84420020\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068712\n\t.word 0x00021043\n\t.L801A1B6C:\n\t.word 0x00031080\n\t.word 0x00551021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88440023\n\t.word 0x98440020\n\t.word 0xABA30083\n\t.word 0xBBA30080\n\t.word 0xABA40087\n\t.word 0xBBA40084\n\t.word 0x86A2001E\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88440023\n\t.word 0x98440020\n\t.word 0xABA3008B\n\t.word 0xBBA30088\n\t.word 0xABA4008F\n\t.word 0xBBA4008C\n\t.word 0x87A20088\n\t.word 0x87A30080\n\t.word 0x86A40020\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x97A20080\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA7A20090\n\t.word 0x87A2008A\n\t.word 0x87A30082\n\t.word 0x86A40020\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x97A20082\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA7A20092\n\t.word 0x87A2008C\n\t.word 0x87A30084\n\t.word 0x86A40020\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x97A20084\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.L801A1C48:\n\t.word 0xA7A20094\n\t.word 0x97A20090\n\t.word 0x00000000\n\t.word 0xA6A20034\n\t.word 0x00021400\n\t.word 0x87A30090\n\t.word 0x00021403\n\t.word 0x0062A023\n\t.word 0x02940018\n\t.word 0xAEB4002C\n\t.word 0x87A30092\n\t.word 0x86A20036\n\t.word 0x00002812\n\t.word 0x00628023\n\t.word 0x00000000\n\t.word 0x02100018\n\t.word 0x87A30094\n\t.word 0x86A20038\n\t.word 0x00002012\n\t.word 0x00629823\n\t.word 0x00000000\n\t.word 0x02730018\n\t.word 0xAEB30030\n\t.word 0x00A42021\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00832021\n\t.word 0xAEA20028\n\t.word 0xA7A20050\n\t.word 0x2EE20008\n\t.word 0x1040000E\n\t.word 0x00172280\n\t.word 0x0C00FB59\n\t.word 0x000420C2\n\t.word 0x87A30050\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0xA7A30050\n\t.word 0x24031000\n\t.word 0x00621823\n\t.word 0xAFC30008\n\t.word 0x0806874A\n\t.word 0xAFC00004\n\t.L801A1CFC:\n\t.word 0x2EE2003F\n\t.word 0x14400008\n\t.word 0x00000000\n\t.word 0x26E4FFC2\n\t.word 0x00042280\n\t.word 0x0C00FB59\n\t.word 0x000420C2\n\t.word 0xAFC20008\n\t.word 0x0806874A\n\t.word 0xAFC00004\n\t.L801A1D24:\n\t.word 0xAFC00008\n\t.L801A1D28:\n\t.word 0x27A40030\n\t.word 0x26A50044\n\t.word 0x24021000\n\t.word 0xA7A20048\n\t.word 0xA7A20040\n\t.word 0x00141023\n\t.word 0xAFA20030\n\t.word 0x00101023\n\t.word 0xA7A0004E\n\t.word 0xA7A0004C\n\t.word 0xA7A0004A\n\t.word 0xA7A00046\n\t.word 0xA7A00044\n\t.word 0xA7A00042\n\t.word 0xAFA20034\n\t.word 0x0C02D47E\n\t.word 0xAFB30038\n\t.word 0x8EA20044\n\t.word 0x8EA30048\n\t.word 0x8EA4004C\n\t.word 0x8EA50050\n\t.word 0xAFA20010\n\t.word 0xAFA30014\n\t.word 0xAFA40018\n\t.word 0xAFA5001C\n\t.word 0x8EA20054\n\t.word 0x8EA30058\n\t.word 0x8EA4005C\n\t.word 0x8EA50060\n\t.word 0xAFA20020\n\t.word 0xAFA30024\n\t.word 0xAFA40028\n\t.word 0xAFA5002C\n\t.word 0x27B00010\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x27A50040\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x86A20034\n\t.word 0x02002821\n\t.word 0xAFA20024\n\t.word 0x86A20036\n\t.word 0x27B00060\n\t.word 0xAFA20028\n\t.word 0x86A20038\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x03C02021\n\t.word 0x24060002\n\t.word 0x24020080\n\t.word 0xA482001C\n\t.word 0x00171100\n\t.word 0x3042007F\n\t.word 0xA482000C\n\t.word 0x3C02801A\n\t.word 0x24422554\n\t.word 0x3C10801D\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07E434\n\t.word 0x24030100\n\t.word 0xA4800012\n\t.word 0xA4800010\n\t.word 0xA4830016\n\t.word 0xA4830014\n\t.word 0xA480001A\n\t.word 0xA4800018\n\t.word 0xA483001E\n\t.word 0x0C0682D1\n\t.word 0x24A50044\n\t.word 0x2404005C\n\t.word 0x0C02CDAE\n\t.word 0xAE02E434\n\t.L801A1E68:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2457FFFB\n\t.word 0x2EE2003C\n\t.word 0x1040007D\n\t.word 0x3C02801A\n\t.word 0x2452255C\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x24110134\n\t.L801A1E98:\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x27A20080\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x87A20082\n\t.word 0x00000000\n\t.word 0x04400064\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x28420800\n\t.word 0x10400025\n\t.word 0x3C04801A\n\t.word 0x248453A8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51334\n\t.word 0x00408021\n\t.word 0x1200001E\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x24060005\n\t.word 0x8BA20083\n\t.word 0x9BA20080\n\t.word 0x8BA30087\n\t.word 0x9BA30084\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x304207FF\n\t.word 0x24420800\n\t.word 0xA6020016\n\t.word 0x8EA20028\n\t.word 0x001419C0\n\t.word 0x0062001A\n\t.word 0x00001812\n\t.word 0x2402FFCE\n\t.word 0xA602001A\n\t.word 0xA6030018\n\t.word 0x8EA30028\n\t.word 0x001311C0\n\t.word 0x0043001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA602001C\n\t.L801A1F7C:\n\t.word 0x2EE20032\n\t.word 0x10400038\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x28420800\n\t.word 0x10400033\n\t.word 0x3C04801A\n\t.word 0x24845388\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50F68\n\t.word 0x00408021\n\t.word 0x1200002C\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x24060009\n\t.word 0x8BA20083\n\t.word 0x9BA20080\n\t.word 0x8BA30087\n\t.word 0x9BA30084\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x304207FF\n\t.word 0x24420800\n\t.word 0xA6020016\n\t.word 0x8EA30028\n\t.word 0x00141180\n\t.word 0x0043001A\n\t.word 0x00001012\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x3042007F\n\t.word 0x00021023\n\t.word 0x2442FF80\n\t.word 0xA602001A\n\t.word 0x8EA30028\n\t.word 0x00131180\n\t.word 0x0043001A\n\t.word 0x00001012\n\t.word 0x0C011F3D\n\t.word 0xA602001C\n\t.word 0x304203FF\n\t.word 0x2442FE00\n\t.word 0x0C011F3D\n\t.word 0xA6020028\n\t.word 0x304203FF\n\t.word 0x2442FE00\n\t.word 0x0C011F3D\n\t.word 0xA602002A\n\t.word 0x304203FF\n\t.word 0x2442FE00\n\t.word 0xA602002C\n\t.L801A2064:\n\t.word 0x2631FFFF\n\t.word 0x1620FF8B\n\t.word 0x26520008\n\t.L801A2070:\n\t.word 0x86B7000C\n\t.word 0x00000000\n\t.word 0x2EE20025\n\t.word 0x1040000E\n\t.word 0x32E20003\n\t.word 0x1440000C\n\t.word 0x3C04801A\n\t.word 0x24845398\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51148\n\t.word 0x00408021\n\t.word 0x12000005\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x24060002\n\t.word 0xAE150010\n\t.L801A20B8:\n\t.word 0x96A20024\n\t.word 0x86A3000C\n\t.word 0x2442FF9C\n\t.word 0xA6A20024\n\t.word 0x96A20026\n\t.word 0x28630046\n\t.word 0x24420064\n\t.word 0xA6A20026\n\t.word 0x96A2000C\n\t.word 0x10600004\n\t.word 0x24420001\n\t.word 0xA6A2000C\n\t.word 0x0806883D\n\t.word 0x00001021\n\t.L801A20F0:\n\t.word 0x24020002\n\t.L801A20F4:\n\t.word 0x8FBF00BC\n\t.word 0x8FBE00B8\n\t.word 0x8FB700B4\n\t.word 0x8FB600B0\n\t.word 0x8FB500AC\n\t.word 0x8FB400A8\n\t.word 0x8FB300A4\n\t.word 0x8FB200A0\n\t.word 0x8FB1009C\n\t.word 0x8FB00098\n\t.word 0x27BD00C0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x85C */

__asm__(".globl func_801A2128\nfunc_801A2128:\n\t.word 0x27BDFFC8\n\t.word 0xAFB40030\n\t.word 0x0080A021\n\t.word 0xAFBF0034\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x8E820010\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801D\n\t.word 0x8C42E438\n\t.word 0x3C03801D\n\t.word 0xAE800010\n\t.word 0x08068863\n\t.word 0x24421E9C\n\t.L801A216C:\n\t.word 0x3C040001\n\t.word 0x34841E9C\n\t.word 0x24020001\n\t.word 0xAE820010\n\t.word 0x3C02801D\n\t.word 0x8C42E438\n\t.word 0x3C03801D\n\t.word 0x00441021\n\t.L801A218C:\n\t.word 0xAC62E434\n\t.word 0x8683000C\n\t.word 0x24020001\n\t.word 0x14620093\n\t.word 0x3C04801A\n\t.word 0x9282000F\n\t.word 0x00000000\n\t.word 0x14400055\n\t.word 0x248453B8\n\t.word 0x3C02801A\n\t.word 0x2447255C\n\t.word 0xA283000F\n\t.word 0x84EA0004\n\t.word 0x24E70008\n\t.word 0x24080133\n\t.word 0x01402021\n\t.L801A21CC:\n\t.word 0x84E30004\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x0143102A\n\t.word 0x0806887D\n\t.word 0x00602021\n\t.L801A21E8:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00605021\n\t.L801A21F4:\n\t.word 0x2508FFFF\n\t.word 0x1500FFF4\n\t.word 0x24E70008\n\t.word 0x01445023\n\t.word 0x3C02801A\n\t.word 0x2447255C\n\t.word 0x3C02801D\n\t.word 0x8C42E438\n\t.word 0x24080134\n\t.word 0x244914FC\n\t.word 0x24461502\n\t.L801A2220:\n\t.word 0x88E20003\n\t.word 0x98E20000\n\t.word 0x88E30007\n\t.word 0x98E30004\n\t.word 0xA9220003\n\t.word 0xB9220000\n\t.word 0xA9230007\n\t.word 0xB9230004\n\t.word 0x84C2FFFE\n\t.word 0x00000000\n\t.word 0x00021300\n\t.word 0x004A001A\n\t.word 0x00001012\n\t.word 0x24E70008\n\t.word 0x25290008\n\t.word 0x2508FFFF\n\t.word 0xA4C20000\n\t.word 0x1500FFEE\n\t.word 0x24C60008\n\t.word 0x3C04801A\n\t.word 0x248453B8\n\t.word 0x24060064\n\t.word 0x3C10801D\n\t.word 0x8E05E438\n\t.word 0x24070001\n\t.word 0x0C02CA80\n\t.word 0x24A51498\n\t.word 0x3C04801A\n\t.word 0x248453A8\n\t.word 0x24060020\n\t.word 0x8E05E438\n\t.word 0x24070080\n\t.word 0x0C02CA80\n\t.word 0x24A50498\n\t.word 0x3C04801A\n\t.word 0x24845398\n\t.word 0x24060014\n\t.word 0x8E05E438\n\t.word 0x24070010\n\t.word 0x0C02CA80\n\t.word 0x24A50358\n\t.word 0x3C04801A\n\t.word 0x24845388\n\t.word 0x24060030\n\t.word 0x8E05E438\n\t.word 0x24070010\n\t.word 0x0C02CA80\n\t.word 0x24A50058\n\t.word 0x3C04801A\n\t.word 0x24845378\n\t.word 0x2406002C\n\t.word 0x8E05E438\n\t.word 0x0C02CA80\n\t.word 0x24070002\n\t.word 0x3C04801A\n\t.word 0x248453B8\n\t.L801A2300:\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A518CC\n\t.word 0x00408021\n\t.word 0x12000034\n\t.word 0x00002821\n\t.word 0x2604000C\n\t.word 0x0C068008\n\t.word 0x24060016\n\t.word 0x3C02801D\n\t.word 0x8C43E410\n\t.word 0x24020001\n\t.word 0xA602001E\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00002021\n\t.word 0x10400019\n\t.word 0xA602000E\n\t.word 0x00603821\n\t.word 0x3C02800F\n\t.word 0x2448F2D0\n\t.word 0x00803021\n\t.word 0x02002821\n\t.L801A2360:\n\t.word 0x8CE20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x24840001\n\t.word 0x00C21021\n\t.word 0x90430000\n\t.word 0x24C60018\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00481021\n\t.word 0xACA20010\n\t.word 0x8602000E\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFEE\n\t.word 0x24A50004\n\t.L801A23AC:\n\t.word 0x3C028888\n\t.word 0x8603000E\n\t.word 0x34428889\n\t.word 0x00031B00\n\t.word 0x00620018\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00005810\n\t.word 0x01631021\n\t.word 0x00021143\n\t.word 0x00031FC3\n\t.word 0x00431023\n\t.word 0x0C068606\n\t.word 0xA4820022\n\t.L801A23E4:\n\t.word 0x3C04801A\n\t.L801A23E8:\n\t.word 0x0C02CADA\n\t.word 0x248453B8\n\t.word 0x3C04801A\n\t.word 0x248453A8\n\t.word 0x0C02CADA\n\t.word 0x00409821\n\t.word 0x3C04801A\n\t.word 0x24845398\n\t.word 0x0C02CADA\n\t.word 0x00409021\n\t.word 0x3C04801A\n\t.word 0x24845388\n\t.word 0x0C02CADA\n\t.word 0x00408821\n\t.word 0x3C04801A\n\t.word 0x24845378\n\t.word 0x0C02CADA\n\t.word 0x00408021\n\t.word 0x9283000F\n\t.word 0x00000000\n\t.word 0x1060000B\n\t.word 0x00000000\n\t.word 0x16600009\n\t.word 0x00000000\n\t.word 0x16400007\n\t.word 0x00000000\n\t.word 0x16200005\n\t.word 0x00000000\n\t.word 0x16000003\n\t.word 0x00000000\n\t.word 0x1040000D\n\t.word 0x24020002\n\t.L801A2468:\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA682000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000A\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x2402000A\n\t.word 0xA682000C\n\t.word 0x00001021\n\t.L801A2498:\n\t.word 0x8FBF0034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x394 */

s32 func_800B2A00(s32 *, s32 *, s32, s32);                    /* extern */
s32 func_800BB084(s32 *);                               /* extern */
extern s32 D_801A53C8;
extern s32 D_801A53D8;
extern s32 D_801CE410;
extern s32 D_801CE420;
extern s32 *D_801CE438;
extern s32 func_801A2128;

s32 *func_801A24BC(s32 arg0) {
    func_800BB084(&D_801A53D8);
    D_801CE438 = &D_801A53D8;
    D_801CE410 = arg0;
    func_800B2A00(&D_801A53C8, &D_801CE420, 0x14, 1);
    func_801A0020(func_800B2A84(&D_801A53C8, &func_801A2128) + 0xC, 0, 2);
    return &D_801A53C8;
}
