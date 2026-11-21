/**
 * @file effect_012.c
 * @brief Blade Shot
 */
#include "common.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);

s32 func_801A2228();                                  /* extern */

void func_801A0000(void) {
    func_801A2228();
}

__asm__(".globl func_801A0020\nfunc_801A0020:\n\t.word 0x27BDFFD8\n\t.word 0x00804821\n\t.word 0xAFB20010\n\t.word 0x00A09021\n\t.word 0xAFB30014\n\t.word 0x00C09821\n\t.word 0x0000C021\n\t.word 0xAFB70024\n\t.word 0xAFB60020\n\t.word 0xAFB5001C\n\t.word 0xAFB40018\n\t.word 0xAFB1000C\n\t.word 0xAFB00008\n\t.word 0x8D230020\n\t.word 0x8D2F0004\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x00405821\n\t.word 0x1A0000C3\n\t.word 0xAD2B0020\n\t.word 0x25360034\n\t.word 0x2534003C\n\t.word 0x25350044\n\t.word 0x3C1900FF\n\t.word 0x3739FFFF\n\t.word 0x3C11FF00\n\t.word 0x246A0014\n\t.word 0x24E80004\n\t.word 0xAFB40004\n\t.word 0xAFB50000\n\t.L801A0098:\n\t.word 0x9542FFF4\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004F1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9230037\n\t.word 0xB9230034\n\t.word 0xA924003B\n\t.word 0xB9240038\n\t.word 0x9542FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004F1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA923003F\n\t.word 0xB923003C\n\t.word 0xA9240043\n\t.word 0xB9240040\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004F1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9230047\n\t.word 0xB9230044\n\t.word 0xA924004B\n\t.word 0xB9240048\n\t.word 0x8FB70004\n\t.word 0x8FB40000\n\t.word 0xCAC00000\n\t.word 0xCAC10004\n\t.word 0xCAE20000\n\t.word 0xCAE30004\n\t.word 0xCA840000\n\t.word 0xCA850004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA102FFFF\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD020000\n\t.word 0x25220030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400077\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25220024\n\t.word 0xE8580000\n\t.word 0x8D220024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400068\n\t.word 0x00000000\n\t.L801A01C8:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95020004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801A0200:\n\t.word 0x9502000C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A0218:\n\t.word 0x95020014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A0230:\n\t.word 0x95020006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A0248:\n\t.word 0x9502000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A0260:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x2522002C\n\t.word 0x34A50040\n\t.L801A0278:\n\t.word 0xE8470000\n\t.word 0x30A30007\n\t.word 0x24020007\n\t.word 0x10620037\n\t.word 0x30A30070\n\t.word 0x24020070\n\t.word 0x10620034\n\t.word 0x00000000\n\t.word 0x8D22002C\n\t.word 0x00000000\n\t.word 0x2442FFF8\n\t.word 0x1840002F\n\t.word 0xAD22002C\n\t.word 0x91350008\n\t.word 0x91370009\n\t.word 0x9134000A\n\t.word 0x00156100\n\t.word 0x00176900\n\t.word 0x00147100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x2562000C\n\t.word 0xC8540000\n\t.word 0xC9550000\n\t.word 0xC9160000\n\t.word 0xC9060000\n\t.word 0x8D35000C\n\t.word 0x00000000\n\t.word 0x48954000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20014\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9160000\n\t.word 0x2508001C\n\t.word 0x8D22002C\n\t.word 0x8CE30000\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00711824\n\t.word 0x00591024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D23002C\n\t.word 0x00F92024\n\t.word 0x02631807\n\t.word 0x00031880\n\t.word 0x00721821\n\t.word 0x8C620000\n\t.word 0x24E7001C\n\t.word 0x00511024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A0364:\n\t.word 0x27180001\n\t.word 0x254A0014\n\t.word 0x0310102A\n\t.word 0x1440FF49\n\t.word 0x256B0014\n\t.L801A0378:\n\t.word 0xAD2B0020\n\t.word 0x00E01021\n\t.word 0x8FB70024\n\t.word 0x8FB60020\n\t.word 0x8FB5001C\n\t.word 0x8FB40018\n\t.word 0x8FB30014\n\t.word 0x8FB20010\n\t.word 0x8FB1000C\n\t.word 0x8FB00008\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x38C */

__asm__(".globl func_801A03AC\nfunc_801A03AC:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000B6\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0018\n\t.word 0x24E90004\n\t.L801A03F4:\n\t.word 0x9564FFF0\n\t.word 0x9563FFF2\n\t.word 0x9562FFF4\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122FFFF\n\t.word 0x8DA20000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440008C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040007D\n\t.word 0x00000000\n\t.L801A04B0:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9562FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A0500:\n\t.word 0x9522000C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A0518:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A0530:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A0548:\n\t.word 0x9522000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A0560:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A0578:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522001C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A05A0:\n\t.word 0x9522001E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A05BC:\n\t.word 0x2402000F\n\t.word 0x10620037\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620034\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42002C\n\t.word 0x00000000\n\t.word 0x2442FFF8\n\t.word 0x1840002C\n\t.word 0xAD42002C\n\t.word 0x25A3000C\n\t.word 0x25A20010\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9760000\n\t.word 0xC9660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E4000C\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0xC9260000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE9360000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D42002C\n\t.word 0x00000000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C430000\n\t.word 0x00F82024\n\t.word 0x00651824\n\t.word 0x00641825\n\t.word 0xAC430000\n\t.L801A0698:\n\t.word 0x25290024\n\t.word 0x24E70024\n\t.L801A06A0:\n\t.word 0x25EF0001\n\t.word 0x256B0018\n\t.word 0x01F9102A\n\t.word 0x1440FF51\n\t.word 0x25AD0018\n\t.L801A06B4:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x324 */

typedef struct {
    /* 0x00 */ u8 *unk0;
    /* 0x04 */ u8 *unk4;
    /* 0x08 */ u8 pad8[0x18];
    /* 0x20 */ u8 *unk20;
} func_801A06D0_ent;

extern s32 func_801A0020(void);
extern s32 func_801A03AC(func_801A06D0_ent *, s32, s32, s32);

s32 func_801A06D0(func_801A06D0_ent *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *data;
    u8 *header;
    s32 var;

    var = arg3;
    data = arg0->unk0;
    arg0->unk4 = data + 8;
    data = arg0->unk0;
    header = data;
    header = header + *(s32 *)data;
    arg0->unk20 = header + 0x10;
    if (*(s32 *)(header + 0x10) != 0) {
        var = func_801A0020();
    } else {
        arg0->unk20 = header + 0x14;
    }
    header = arg0->unk20;
    if (*(s32 *)header != 0) {
        var = func_801A03AC(arg0, arg1, arg2, var);
    } else {
        arg0->unk20 = header + 4;
    }
    return var;
}

#include "psxsdk/libgte.h"
#include "psxsdk/inline_c.h"

void func_801A078C(s32 **arg0, s16 *arg1, s16 *arg2, s32 arg3) {
    s32 *p = *arg0;
    s16 *out = (s16 *)(p + 2);
    s16 *p1 = arg1 + 4;
    s16 *p2 = arg2 + 4;
    s32 s = ONE - arg3;
    u32 i;
    u32 count = *(u32 *)((u8 *)p + 4);

    i = count;
    while (i-- != 0) {
        gte_lddp(s);
        gte_ldsv((SVECTOR *)p1);
        gte_gpf1();
        gte_lddp(arg3);
        gte_ldsv((SVECTOR *)p2);
        gte_gpl1();
        gte_stsv((SVECTOR *)out);
        out += 4;
        p1 += 4;
        p2 += 4;
    }
}

void func_801A083C(s32 *arg0, s32 arg1, s32 arg2) {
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

__asm__(".globl func_801A0860\nfunc_801A0860:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x86040002\n\t.word 0x0C00FB59\n\t.word 0x00A08821\n\t.word 0x86040002\n\t.word 0x0C00FB8D\n\t.word 0x00409021\n\t.word 0xA6220004\n\t.word 0x86040004\n\t.word 0x0C00FB59\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0xA6220002\n\t.word 0x86040004\n\t.word 0x0C00FB8D\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0x00520018\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0xA6220000\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A08EC\nfunc_801A08EC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFB00010\n\t.word 0x00C08021\n\t.word 0xAFBF001C\n\t.word 0x0C00FB59\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C00FB8D\n\t.word 0x00028023\n\t.word 0x86230000\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00002012\n\t.word 0x86230004\n\t.word 0x00000000\n\t.word 0x00700018\n\t.word 0x00001812\n\t.word 0x00831823\n\t.word 0x00031B03\n\t.word 0xA6430000\n\t.word 0x86230000\n\t.word 0x00000000\n\t.word 0x00700018\n\t.word 0x00002012\n\t.word 0x86230004\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001812\n\t.word 0x00831021\n\t.word 0x00021303\n\t.word 0xA6420004\n\t.word 0x96220002\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

void func_801A09A0(s16 angle, RotMatDecomp *m) {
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

void func_801A0A14(s16 arg0, u8 *arg1) {
    s16 sin = rsin(arg0);
    s16 cos = rcos(arg0);

    *(u16 *)(arg1 + 0x00) = 0x1000;
    *(u16 *)(arg1 + 0x02) = 0;
    *(u16 *)(arg1 + 0x04) = 0;
    *(u16 *)(arg1 + 0x06) = 0;
    *(u16 *)(arg1 + 0x08) = cos;
    *(u16 *)(arg1 + 0x0A) = -sin;
    *(u16 *)(arg1 + 0x0C) = 0;
    *(u16 *)(arg1 + 0x0E) = sin;
    *(u16 *)(arg1 + 0x10) = cos;
}

void func_801A0A88(s16 *arg0, u8 *arg1) {
    extern s32 RotMatrixZ__b8(s32, void *) __asm__("RotMatrixZ");
    extern void *MulMatrix2(void *, void *);
    RotMatDecomp m;
    func_801A0A14(arg0[0], arg1);
    RotMatrixZ__b8(arg0[2], arg1);
    func_801A09A0(arg0[1], &m);
    MulMatrix2(&m, arg1);
    q = 0x1000 / arg1;
    *(Unaligned8 *)(u8 *)(arg0 + 0x0) = *(Unaligned8 *)(u8 *)(arg0 + 0x8);
    *(u16 *)(arg0 + 0xE) = 0;
    *(u16 *)(arg0 + 0x16) = q;
}

#include "psxsdk/libgte.h"

#include "psxsdk/libgte.h"

#include "psxsdk/libgte.h"

#include "psxsdk/libgte.h"

#include "psxsdk/libgte.h"

#include "psxsdk/libgte.h"

#include "psxsdk/libgte.h"

#include "psxsdk/libgte.h"

#include "psxsdk/libgte.h"

#include "psxsdk/libgte.h"

#include "psxsdk/libgte.h"

#include "psxsdk/libgte.h"

#include "psxsdk/libgte.h"

#include "psxsdk/libgte.h"

#include "psxsdk/libgte.h"

#include "psxsdk/libgte.h"

#include "psxsdk/libgte.h"

#include "psxsdk/libgte.h"

#include "psxsdk/libgte.h"

#include "psxsdk/libgte.h"

#include "psxsdk/libgte.h"

#include "psxsdk/libgte.h"

void func_801A0AE4(u8 *arg0, s32 arg1) {
    typedef struct { u32 x; u32 y; } __attribute__((packed)) Unaligned8;
    register s32 q asm("v0");

    q = 0x1000 / arg1;
    *(Unaligned8 *)(u8 *)(arg0 + 0x0) = *(Unaligned8 *)(u8 *)(arg0 + 0x8);
    *(u16 *)(arg0 + 0xE) = 0;
    *(u16 *)(arg0 + 0x16) = q;
}

#include "psxsdk/libgte.h"
#include "psxsdk/inline_c.h"

void func_801A0B1C(s16 *arg0) {
    arg0[7] = arg0[7] + arg0[0xB];
    gte_lddp(ONE - arg0[7]);
    gte_ldsv((SVECTOR *)(arg0 + 4));
    gte_gpf1();
    gte_lddp(arg0[7]);
    gte_ldsv((SVECTOR *)(arg0 + 8));
    gte_gpl1();
    gte_stsv((SVECTOR *)arg0);
}


typedef struct {
    u8 pad0[0xC];
    u16 unkC;
    void *unk10;
    u16 unk14;
    u16 unk16;
    u16 unk18;
    s16 unk1A;
    u16 unk1C;
    u16 unk1E;
    u16 unk20;
    u16 unk22;
    u16 unk24;
    u16 unk26;
    u16 unk28;
} SpriteEntity;
typedef struct {
    void *unk0;
    u16 unk4;
    u8 pad6[0x1E];
    u16 unk24;
} SpritePrim;
extern void *D_801DF4B8;
extern void *D_800FA5E8;
extern void *func_800B3698(s32);
extern void func_800B36B8(s32);
extern void func_800C96E4(void *, s32, s32);
extern void *func_800C9E10(void *, void *, s32, void *);

s32 func_801A0BC0(SpriteEntity *arg0) {
    SpritePrim *prim;
    void *head;
    s16 frame;

    prim = func_800B3698(0xB4);
    func_800C96E4((void *)((u8 *)arg0 + 0x14), (s16)arg0->unk22, -((s16)arg0->unk22 >> 2));
    prim->unk0 = arg0->unk10;
    prim->unk4 = arg0->unkC;
    prim->unk24 = 0;
    head = D_801DF4B8;
    D_801DF4B8 = func_800C9E10(prim, (u8 *)D_800FA5E8 + 0x44, 2, head);
    func_800B36B8(0xB4);
    frame = arg0->unkC + 1;
    arg0->unkC = frame;
    if (frame >= arg0->unk1A) {
        return 2;
    }
    arg0->unk1C = arg0->unk1C + arg0->unk24;
    arg0->unk1E = arg0->unk1E + arg0->unk26;
    arg0->unk20 = arg0->unk20 + arg0->unk28;
    arg0->unk14 = arg0->unk14 + arg0->unk1C;
    arg0->unk16 = arg0->unk16 + arg0->unk1E;
    arg0->unk18 = arg0->unk18 + arg0->unk20;
    return 0;
}

__asm__(".globl func_801A0CE0\nfunc_801A0CE0:\n\t.word 0x27BDFFC8\n\t.word 0xAFB1002C\n\t.word 0x00808821\n\t.word 0x240400B4\n\t.word 0xAFBF0030\n\t.word 0x0C02CDA6\n\t.word 0xAFB00028\n\t.word 0x27A40010\n\t.word 0x96230014\n\t.word 0x9625002C\n\t.word 0x00408021\n\t.word 0x00651823\n\t.word 0xA7A30010\n\t.word 0x96230016\n\t.word 0x9626002E\n\t.word 0x24050800\n\t.word 0x00661823\n\t.word 0xA7A30012\n\t.word 0x96230018\n\t.word 0x96270030\n\t.word 0x2406FE00\n\t.word 0x00671823\n\t.word 0x0C0325B9\n\t.word 0xA7A30014\n\t.word 0x3C08801A\n\t.word 0x25082430\n\t.word 0xC9000000\n\t.word 0xC9010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x27A20018\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x26240014\n\t.word 0x24050800\n\t.word 0x0C0325B9\n\t.word 0x2406FE00\n\t.word 0x2622002C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x27A20020\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x87A3001A\n\t.word 0x87A40022\n\t.word 0x87A20020\n\t.word 0x87A50018\n\t.word 0x00642023\n\t.word 0x0C0107A1\n\t.word 0x00452823\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x00021023\n\t.word 0xAC820008\n\t.word 0x3C028010\n\t.word 0x3C10801E\n\t.word 0x8C45A5E8\n\t.word 0x8E220010\n\t.word 0x8E07F4B8\n\t.word 0x24A50044\n\t.word 0xAC820000\n\t.word 0x9623000C\n\t.word 0x24020001\n\t.word 0xA4820024\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02F4B8\n\t.word 0x9622000C\n\t.word 0x8623001A\n\t.word 0x24420001\n\t.word 0xA622000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x1040001A\n\t.word 0x00001021\n\t.word 0x9623001C\n\t.word 0x96250024\n\t.word 0x9624001E\n\t.word 0x96260026\n\t.word 0x00651821\n\t.word 0xA623001C\n\t.word 0x96230020\n\t.word 0x96250028\n\t.word 0x00862021\n\t.word 0xA624001E\n\t.word 0x96240014\n\t.word 0x9626001C\n\t.word 0x00651821\n\t.word 0xA6230020\n\t.word 0x96230016\n\t.word 0x9625001E\n\t.word 0x00862021\n\t.word 0xA6240014\n\t.word 0x96240018\n\t.word 0x96260020\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xA6230016\n\t.word 0x080683AC\n\t.word 0xA6240018\n\t.L801A0EAC:\n\t.word 0x24020002\n\t.L801A0EB0:\n\t.word 0x8FBF0030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E8 */

__asm__(".globl func_801A0EC8\nfunc_801A0EC8:\n\t.word 0x27BDFFC0\n\t.word 0xAFB10034\n\t.word 0x00808821\n\t.word 0x24040058\n\t.word 0xAFBF0038\n\t.word 0x0C02CDA6\n\t.word 0xAFB00030\n\t.word 0x26240018\n\t.word 0x27A50010\n\t.word 0x0C0682A2\n\t.word 0x00408021\n\t.word 0x3C04800F\n\t.word 0x86220010\n\t.word 0x248402C8\n\t.word 0xAFA20024\n\t.word 0x86220012\n\t.word 0x27A50010\n\t.word 0xAFA20028\n\t.word 0x86220014\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x00021280\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420007\n\t.L801A0F48:\n\t.word 0x0C00FB59\n\t.word 0x000220C3\n\t.word 0x00401821\n\t.word 0xAE03000C\n\t.word 0x86240016\n\t.word 0x00000000\n\t.word 0x28821000\n\t.word 0x10400007\n\t.word 0x24021000\n\t.word 0x00431823\n\t.word 0x00830018\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431023\n\t.word 0xAE02000C\n\t.L801A0F84:\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x240200C0\n\t.word 0xAC82001C\n\t.word 0x3C02801D\n\t.word 0x2442DB88\n\t.word 0xAC820000\n\t.word 0x24021000\n\t.word 0x8C83000C\n\t.word 0x3C10801E\n\t.word 0xA0800009\n\t.word 0xA0800008\n\t.word 0x00431023\n\t.word 0x00021143\n\t.word 0x00031843\n\t.word 0xA082000A\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07F4B8\n\t.word 0x24630800\n\t.word 0xAC83000C\n\t.word 0x0C0681B4\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02F4B8\n\t.word 0x9624000C\n\t.word 0x3C030007\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.word 0x8FBF0038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x158 */

__asm__(".globl func_801A1020\nfunc_801A1020:\n\t.word 0x27BDFFC0\n\t.word 0xAFB20038\n\t.word 0x00809021\n\t.word 0x2CA20014\n\t.word 0xAFBF003C\n\t.word 0xAFB10034\n\t.word 0x1040004B\n\t.word 0xAFB00030\n\t.word 0x00051B00\n\t.word 0x3C02CCCC\n\t.word 0x3442CCCD\n\t.word 0x00620019\n\t.word 0x24040058\n\t.word 0x00004010\n\t.word 0x0C02CDA6\n\t.word 0x00088902\n\t.word 0x27A50010\n\t.word 0x86440056\n\t.word 0x0C068268\n\t.word 0x00408021\n\t.word 0x87A2001C\n\t.word 0x26231000\n\t.word 0x00430018\n\t.word 0x00004812\n\t.word 0x87A20020\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00001812\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50010\n\t.word 0x00091303\n\t.word 0xA7A2001C\n\t.word 0x00003012\n\t.word 0x87A20010\n\t.word 0x00031B03\n\t.word 0x00510018\n\t.word 0xA7A30020\n\t.word 0x3C03801E\n\t.word 0x8C63F4C0\n\t.word 0x8642004C\n\t.word 0x00063383\n\t.word 0x00461021\n\t.word 0xAFA20024\n\t.word 0x84620024\n\t.word 0x00A03021\n\t.word 0xAFA20028\n\t.word 0x86420050\n\t.word 0x00004812\n\t.word 0x00091B83\n\t.word 0x00431021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x00112082\n\t.word 0x3C02801D\n\t.word 0x2442CC90\n\t.word 0xAE020000\n\t.word 0xA200000A\n\t.word 0xA2000009\n\t.word 0x0C00FB59\n\t.word 0xA2000008\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0xAC82000C\n\t.word 0x240200F0\n\t.word 0x3C10801E\n\t.word 0xAC82001C\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07F4B8\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02F4B8\n\t.L801A1168:\n\t.word 0x8FBF003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x164 */

__asm__(".globl func_801A1184\nfunc_801A1184:\n\t.word 0x27BDFF40\n\t.word 0xAFB500B4\n\t.word 0x0080A821\n\t.word 0xAFBF00B8\n\t.word 0xAFB400B0\n\t.word 0xAFB300AC\n\t.word 0xAFB200A8\n\t.word 0xAFB100A4\n\t.word 0xAFB000A0\n\t.word 0x8EA20010\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C03801E\n\t.word 0x3C02801D\n\t.word 0x2442F4B8\n\t.word 0xAC62F4B8\n\t.word 0x08068479\n\t.word 0xAEA00010\n\t.L801A11CC:\n\t.word 0x3C02801E\n\t.word 0x3C03801D\n\t.word 0x246374B8\n\t.word 0xAC43F4B8\n\t.word 0x24020001\n\t.word 0xAEA20010\n\t.L801A11E4:\n\t.word 0x86A3000C\n\t.word 0x24020005\n\t.word 0x14620005\n\t.word 0x3C04801D\n\t.word 0x2484E2A0\n\t.word 0x00002821\n\t.word 0x0C0311E1\n\t.word 0x26A6001C\n\t.L801A1204:\n\t.word 0x86B1000C\n\t.word 0x00000000\n\t.word 0x2E220020\n\t.word 0x10400073\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x96A30022\n\t.word 0x00000000\n\t.word 0x00031C00\n\t.word 0x00031C43\n\t.word 0x2470FC00\n\t.word 0x0601000C\n\t.word 0x00408821\n\t.word 0x00101023\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00700018\n\t.word 0x00002012\n\t.word 0x0C00FD29\n\t.word 0x00000000\n\t.word 0x080684A3\n\t.word 0x00028023\n\t.L801A1268:\n\t.word 0x02100018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00700018\n\t.word 0x00002012\n\t.word 0x0C00FD29\n\t.word 0x00000000\n\t.word 0x00408021\n\t.L801A128C:\n\t.word 0x00101103\n\t.word 0x24500800\n\t.word 0x0C0682C7\n\t.word 0x26A40014\n\t.word 0x96A30054\n\t.word 0x96A20032\n\t.word 0x00102043\n\t.word 0xA6B00032\n\t.word 0x24630294\n\t.word 0x02021023\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0x0C00FB59\n\t.word 0xA6A30054\n\t.word 0x00420018\n\t.word 0x02002021\n\t.word 0x00001812\n\t.word 0x00038023\n\t.word 0x0C00FB59\n\t.word 0x00108343\n\t.word 0x86A3005C\n\t.word 0x00021083\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x86A3005E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8AA2002F\n\t.word 0x9AA2002C\n\t.word 0x8AA30033\n\t.word 0x9AA30030\n\t.word 0xAAA20037\n\t.word 0xBAA20034\n\t.word 0xAAA3003B\n\t.word 0xBAA30038\n\t.word 0x26A40054\n\t.word 0x96A20016\n\t.word 0x27A50010\n\t.word 0x00501021\n\t.word 0xA6A2002E\n\t.word 0x96A20014\n\t.word 0x00091B03\n\t.word 0x00431021\n\t.word 0xA6A2002C\n\t.word 0x96A20018\n\t.word 0x00003012\n\t.word 0x00061B03\n\t.word 0x00431021\n\t.word 0x0C0682A2\n\t.word 0xA6A20030\n\t.word 0x3C04800F\n\t.word 0x86A2002C\n\t.word 0x248402C8\n\t.word 0xAFA20024\n\t.word 0x86A2002E\n\t.word 0x27A50010\n\t.word 0xAFA20028\n\t.word 0x86A20030\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C02801D\n\t.word 0x3C038010\n\t.word 0x8E07F4B8\n\t.word 0x8C65A5E8\n\t.word 0x2442D360\n\t.word 0xAC820000\n\t.word 0xAC80001C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02F4B8\n\t.word 0x96A20058\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0x080684F9\n\t.word 0xA6A20058\n\t.L801A13E0:\n\t.word 0xA6A00058\n\t.L801A13E4:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2451FFE0\n\t.word 0x2E22001E\n\t.word 0x104000BB\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x1620005B\n\t.word 0x00409821\n\t.word 0x92A20060\n\t.word 0x00000000\n\t.word 0x14400057\n\t.word 0x24020001\n\t.word 0x96A5002C\n\t.word 0x86A40024\n\t.word 0xA2A20060\n\t.word 0x86A2001C\n\t.word 0x96A30034\n\t.word 0x00821023\n\t.word 0x04410002\n\t.word 0x00A32823\n\t.word 0x2442001F\n\t.L801A1440:\n\t.word 0x00021143\n\t.word 0x00A21021\n\t.word 0x96A50030\n\t.word 0x86A40028\n\t.word 0xA6A20044\n\t.word 0x86A20020\n\t.word 0x96A30038\n\t.word 0x00821023\n\t.word 0x04410002\n\t.word 0x00A32823\n\t.word 0x2442001F\n\t.L801A146C:\n\t.word 0x00021143\n\t.word 0x00A21021\n\t.word 0xA6A20048\n\t.word 0x8AA2001F\n\t.word 0x9AA2001C\n\t.word 0x8AA30023\n\t.word 0x9AA30020\n\t.word 0xABA20053\n\t.word 0xBBA20050\n\t.word 0xABA30057\n\t.word 0xBBA30054\n\t.word 0x8AA20027\n\t.word 0x9AA20024\n\t.word 0x8AA3002B\n\t.word 0x9AA30028\n\t.word 0xAAA2001F\n\t.word 0xBAA2001C\n\t.word 0xAAA30023\n\t.word 0xBAA30020\n\t.word 0x8BA20053\n\t.word 0x9BA20050\n\t.word 0x8BA30057\n\t.word 0x9BA30054\n\t.word 0xAAA20027\n\t.word 0xBAA20024\n\t.word 0xAAA3002B\n\t.word 0xBAA30028\n\t.word 0x26A40014\n\t.word 0x0C0682B9\n\t.word 0x2405001E\n\t.word 0x3C068888\n\t.word 0x86A4001C\n\t.word 0x86A20024\n\t.word 0x34C68889\n\t.word 0x00822023\n\t.word 0x00860018\n\t.word 0x86A50020\n\t.word 0x96A2005C\n\t.word 0x86A30028\n\t.word 0x00021023\n\t.word 0xA6A2005C\n\t.word 0x96A2005E\n\t.word 0x00004810\n\t.word 0x00A32823\n\t.word 0x00021023\n\t.word 0x00A60018\n\t.word 0xA6A2005E\n\t.word 0x96A20044\n\t.word 0x01241821\n\t.word 0x00031903\n\t.word 0x000427C3\n\t.word 0x00641823\n\t.word 0x00431021\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0xA6A20044\n\t.word 0x96A20048\n\t.word 0x00003010\n\t.word 0x00C51821\n\t.word 0x00031903\n\t.word 0x00052FC3\n\t.word 0x00651823\n\t.word 0x00431021\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0xA6A20048\n\t.L801A1574:\n\t.word 0x24050007\n\t.word 0x00003021\n\t.word 0x3C02801E\n\t.word 0x8C44F4BC\n\t.word 0x0C02CE58\n\t.word 0x26A70024\n\t.word 0x96A20026\n\t.word 0x26A40014\n\t.word 0x2442FDA8\n\t.word 0x0C0682C7\n\t.word 0xA6A20026\n\t.word 0x96A2003C\n\t.word 0x96A30044\n\t.word 0x96A40022\n\t.word 0x00431021\n\t.word 0x00042400\n\t.word 0x00042C03\n\t.word 0x24031000\n\t.word 0xA6A2003C\n\t.word 0x86A2003C\n\t.word 0x00651823\n\t.word 0x00430018\n\t.word 0x96A50040\n\t.word 0x96A20048\n\t.word 0x00000000\n\t.word 0x00A22821\n\t.word 0x00003012\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x00430018\n\t.word 0x00042443\n\t.word 0xA6A50040\n\t.word 0x96A20054\n\t.word 0x00068B03\n\t.word 0x24420210\n\t.word 0xA6A20054\n\t.word 0x00001812\n\t.word 0x0C00FB59\n\t.word 0x00039303\n\t.word 0x8AA3002F\n\t.word 0x9AA3002C\n\t.word 0x8AA40033\n\t.word 0x9AA40030\n\t.word 0xAAA30037\n\t.word 0xBAA30034\n\t.word 0xAAA4003B\n\t.word 0xBAA40038\n\t.word 0x26A40054\n\t.word 0x27B00030\n\t.word 0x02002821\n\t.word 0x00021023\n\t.word 0x00021083\n\t.word 0x96A30014\n\t.word 0x96A60018\n\t.word 0x00711821\n\t.word 0xA6A3002C\n\t.word 0x96A30016\n\t.word 0x00D23021\n\t.word 0xA6A60030\n\t.word 0x00621821\n\t.word 0x0C0682A2\n\t.word 0xA6A3002E\n\t.word 0x3C04800F\n\t.word 0x86A2002C\n\t.word 0x248402C8\n\t.word 0xAFA20044\n\t.word 0x86A2002E\n\t.word 0x02002821\n\t.word 0xAFA20048\n\t.word 0x86A20030\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAFA2004C\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C02801D\n\t.word 0x3C038010\n\t.word 0x8E07F4B8\n\t.word 0x8C65A5E8\n\t.word 0x2442D360\n\t.word 0xAC820000\n\t.word 0xAC80001C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02F4B8\n\t.L801A16E4:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2842003E\n\t.word 0x10400008\n\t.word 0x3C02801E\n\t.word 0x8C44F4BC\n\t.word 0x00000000\n\t.word 0x8C82007C\n\t.word 0x2403FF7F\n\t.word 0x00431024\n\t.word 0x080685CB\n\t.word 0xAC82007C\n\t.L801A1714:\n\t.word 0x8C43F4BC\n\t.word 0x00000000\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0x34420080\n\t.word 0xAC62007C\n\t.L801A172C:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2451FFE0\n\t.word 0x2E220004\n\t.word 0x10400027\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x1620000F\n\t.word 0x00408021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x3C02801E\n\t.word 0x8C44F4C0\n\t.word 0x0C02CE58\n\t.word 0x26A7004C\n\t.word 0x3C02801E\n\t.word 0x8C42F4C4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A178C:\n\t.word 0x26A4004C\n\t.word 0x24051000\n\t.word 0x0C0325B9\n\t.word 0x2406FC00\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C02801D\n\t.word 0x3C038010\n\t.word 0x8E07F4B8\n\t.word 0x8C65A5E8\n\t.word 0x2442B8F4\n\t.word 0xAC820000\n\t.word 0xA4910004\n\t.word 0xA4800024\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02F4B8\n\t.L801A17DC:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2451FFE0\n\t.word 0x2E220005\n\t.word 0x10400021\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x16200009\n\t.word 0x00408021\n\t.word 0x8AA2002F\n\t.word 0x9AA2002C\n\t.word 0x8AA30033\n\t.word 0x9AA30030\n\t.word 0xAAA2004F\n\t.word 0xBAA2004C\n\t.word 0xAAA30053\n\t.word 0xBAA30050\n\t.L801A1824:\n\t.word 0x26A4004C\n\t.word 0x24051000\n\t.word 0x0C0325B9\n\t.word 0x2406FC00\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C02801D\n\t.word 0x3C038010\n\t.word 0x8E07F4B8\n\t.word 0x8C65A5E8\n\t.word 0x2442B570\n\t.word 0xAC820000\n\t.word 0xA4910004\n\t.word 0xA4800024\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02F4B8\n\t.L801A1874:\n\t.word 0x86A5000C\n\t.word 0x02A02021\n\t.word 0x0C068408\n\t.word 0x24A5FFE0\n\t.word 0x86A5000C\n\t.word 0x02A02021\n\t.word 0x0C068408\n\t.word 0x24A5FFDE\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2451FFE0\n\t.word 0x2E220014\n\t.word 0x1040005B\n\t.word 0x00111B00\n\t.word 0x3C02CCCC\n\t.word 0x3442CCCD\n\t.word 0x00620019\n\t.word 0x24040058\n\t.word 0x00004010\n\t.word 0x0C02CDA6\n\t.word 0x00088102\n\t.word 0x00108083\n\t.word 0x02002021\n\t.word 0x00408821\n\t.word 0x3C02801D\n\t.word 0x2442BAB0\n\t.word 0xAE220000\n\t.word 0xA220000A\n\t.word 0xA2200009\n\t.word 0x0C00FB59\n\t.word 0xA2200008\n\t.word 0x02002021\n\t.word 0xAE22000C\n\t.word 0x240200F0\n\t.word 0x0C00FB59\n\t.word 0xAE22001C\n\t.word 0x02202021\n\t.word 0x3C05801D\n\t.word 0x24A5C080\n\t.word 0x3C06801D\n\t.word 0x24C6C210\n\t.word 0x0C0681E3\n\t.word 0x00403821\n\t.word 0x27B00058\n\t.word 0x96A40056\n\t.word 0x02002821\n\t.word 0x24840071\n\t.word 0x00042400\n\t.word 0x0C068268\n\t.word 0x00042403\n\t.word 0x3C12800F\n\t.word 0x265202C8\n\t.word 0x86A2004C\n\t.word 0x02402021\n\t.word 0xAFA2006C\n\t.word 0x86A2004E\n\t.word 0x02002821\n\t.word 0xAFA20070\n\t.word 0x86A20050\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAFA20074\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C13801E\n\t.word 0x3C148010\n\t.word 0x8E85A5E8\n\t.word 0x8E67F4B8\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x96A40056\n\t.word 0x02002821\n\t.word 0xAE62F4B8\n\t.word 0x2484FF8F\n\t.word 0x00042400\n\t.word 0x0C068268\n\t.word 0x00042403\n\t.word 0x86A2004C\n\t.word 0x02402021\n\t.word 0xAFA2006C\n\t.word 0x86A2004E\n\t.word 0x02002821\n\t.word 0xAFA20070\n\t.word 0x86A20050\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAFA20074\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x8E85A5E8\n\t.word 0x8E67F4B8\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE62F4B8\n\t.L801A1A14:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2451FFE0\n\t.word 0x2E220014\n\t.word 0x1040005B\n\t.word 0x00111B00\n\t.word 0x3C02CCCC\n\t.word 0x3442CCCD\n\t.word 0x00620019\n\t.word 0x24040058\n\t.word 0x00004010\n\t.word 0x0C02CDA6\n\t.word 0x00088102\n\t.word 0x00108083\n\t.word 0x02002021\n\t.word 0x00408821\n\t.word 0x3C02801D\n\t.word 0x2442C3A0\n\t.word 0xAE220000\n\t.word 0xA220000A\n\t.word 0xA2200009\n\t.word 0x0C00FB59\n\t.word 0xA2200008\n\t.word 0x02002021\n\t.word 0xAE22000C\n\t.word 0x240200F0\n\t.word 0x0C00FB59\n\t.word 0xAE22001C\n\t.word 0x02202021\n\t.word 0x3C05801D\n\t.word 0x24A5C970\n\t.word 0x3C06801D\n\t.word 0x24C6CB00\n\t.word 0x0C0681E3\n\t.word 0x00403821\n\t.word 0x27B00078\n\t.word 0x96A40056\n\t.word 0x02002821\n\t.word 0x2484011C\n\t.word 0x00042400\n\t.word 0x0C068268\n\t.word 0x00042403\n\t.word 0x3C12800F\n\t.word 0x265202C8\n\t.word 0x86A2004C\n\t.word 0x02402021\n\t.word 0xAFA2008C\n\t.word 0x86A2004E\n\t.word 0x02002821\n\t.word 0xAFA20090\n\t.word 0x86A20050\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAFA20094\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C13801E\n\t.word 0x3C148010\n\t.word 0x8E85A5E8\n\t.word 0x8E67F4B8\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x96A40056\n\t.word 0x02002821\n\t.word 0xAE62F4B8\n\t.word 0x2484FEE4\n\t.word 0x00042400\n\t.word 0x0C068268\n\t.word 0x00042403\n\t.word 0x86A2004C\n\t.word 0x02402021\n\t.word 0xAFA2008C\n\t.word 0x86A2004E\n\t.word 0x02002821\n\t.word 0xAFA20090\n\t.word 0x86A20050\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAFA20094\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x8E85A5E8\n\t.word 0x8E67F4B8\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE62F4B8\n\t.L801A1B94:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2451FFE0\n\t.word 0x2E22000A\n\t.word 0x1040005B\n\t.word 0x3C02801D\n\t.word 0x24120002\n\t.word 0x2453B760\n\t.word 0x3C04801D\n\t.L801A1BB8:\n\t.word 0x2484E538\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50BC0\n\t.word 0x00408821\n\t.word 0x1220004E\n\t.word 0x2624000C\n\t.word 0x00002821\n\t.word 0x0C06820F\n\t.word 0x2406000A\n\t.word 0x86B00056\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x2442C000\n\t.word 0x00021983\n\t.word 0x32420001\n\t.word 0x14400002\n\t.word 0x24620400\n\t.word 0x2462FC00\n\t.L801A1C04:\n\t.word 0x02028021\n\t.word 0x0C00FB59\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x96A3004C\n\t.word 0x000210C3\n\t.word 0x00621821\n\t.word 0x0C00FB8D\n\t.word 0xA6230014\n\t.word 0x96A30050\n\t.word 0x000210C3\n\t.word 0x00621821\n\t.word 0x0C011F3D\n\t.word 0xA6230018\n\t.word 0x3C03801E\n\t.word 0x8C63F4C0\n\t.word 0x00000000\n\t.word 0x94630024\n\t.word 0x00021203\n\t.word 0x00621823\n\t.word 0xA6230016\n\t.word 0x86B00056\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x2442C000\n\t.word 0x00021983\n\t.word 0x32420001\n\t.word 0x14400002\n\t.word 0x24620190\n\t.word 0x2462FE70\n\t.L801A1C7C:\n\t.word 0x02028021\n\t.word 0x0C00FB59\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x00021103\n\t.word 0xA622001C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00021023\n\t.word 0x00021143\n\t.word 0x0C00FB8D\n\t.word 0xA6220024\n\t.word 0x00021103\n\t.word 0xA6220020\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00021023\n\t.word 0x00021143\n\t.word 0x0C011F3D\n\t.word 0xA6220028\n\t.word 0x00021023\n\t.word 0x00021283\n\t.word 0xA622001E\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00021023\n\t.word 0x00021143\n\t.word 0xA6220026\n\t.word 0x2402000F\n\t.word 0xAE330010\n\t.word 0x0C011F3D\n\t.word 0xA622001A\n\t.word 0x00021103\n\t.word 0x24420C00\n\t.word 0xA6220022\n\t.L801A1D08:\n\t.word 0x2652FFFF\n\t.word 0x1640FFAA\n\t.word 0x3C04801D\n\t.L801A1D14:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2451FFE0\n\t.word 0x2E220006\n\t.word 0x1040005E\n\t.word 0x32220001\n\t.word 0x1440005C\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x24120005\n\t.word 0x27B30098\n\t.word 0x3C03801D\n\t.word 0x2474B600\n\t.word 0x00021243\n\t.word 0x244201E0\n\t.word 0xA7A20052\n\t.word 0x00111100\n\t.word 0x00511021\n\t.word 0x000210C0\n\t.word 0x24420044\n\t.word 0xA7A20054\n\t.L801A1D68:\n\t.word 0x3C04801D\n\t.word 0x2484E538\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50BC0\n\t.word 0x00408021\n\t.word 0x1200003F\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C06820F\n\t.word 0x2406000A\n\t.word 0x27A40050\n\t.word 0x0C068218\n\t.word 0x02602821\n\t.word 0x02602021\n\t.word 0x86A60056\n\t.word 0x0C06823B\n\t.word 0x26050014\n\t.word 0x8A020017\n\t.word 0x9A020014\n\t.word 0x8A03001B\n\t.word 0x9A030018\n\t.word 0xAA02001F\n\t.word 0xBA02001C\n\t.word 0xAA030023\n\t.word 0xBA030020\n\t.word 0x96030014\n\t.word 0x96A2004C\n\t.word 0x96040016\n\t.word 0x00031C00\n\t.word 0x00031CC3\n\t.word 0x00431021\n\t.word 0x00042400\n\t.word 0x000424C3\n\t.word 0xA6020014\n\t.word 0x96A3004E\n\t.word 0x9602001C\n\t.word 0x00641821\n\t.word 0x00021400\n\t.word 0xA6030016\n\t.word 0x96A40050\n\t.word 0x00021543\n\t.word 0xA602001C\n\t.word 0x00021023\n\t.word 0x9603001E\n\t.word 0x00021103\n\t.word 0xA6020024\n\t.word 0x96020020\n\t.word 0xAE140010\n\t.word 0x00031C00\n\t.word 0x00031D43\n\t.word 0xA603001E\n\t.word 0x00031823\n\t.word 0x00031903\n\t.word 0x00021400\n\t.word 0x00021543\n\t.word 0xA6020020\n\t.word 0x00021023\n\t.word 0xA6030026\n\t.word 0x96030018\n\t.word 0x00021103\n\t.word 0xA6020028\n\t.word 0x2402000D\n\t.word 0xA602001A\n\t.word 0x24020800\n\t.word 0xA6020022\n\t.word 0x00031C00\n\t.word 0x00031CC3\n\t.word 0x00832021\n\t.word 0xA6040018\n\t.L801A1E80:\n\t.word 0x0C011F3D\n\t.word 0x2652FFFF\n\t.word 0x97A30054\n\t.word 0x00021243\n\t.word 0x24630313\n\t.word 0x00621821\n\t.word 0x1640FFB3\n\t.word 0xA7A30054\n\t.L801A1EA0:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2451FFE0\n\t.word 0x2E220006\n\t.word 0x10400063\n\t.word 0x32220001\n\t.word 0x14400061\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x24120005\n\t.word 0x27B30050\n\t.word 0x3C03801D\n\t.word 0x2474B458\n\t.word 0x00021243\n\t.word 0x24420300\n\t.word 0xA7A2009A\n\t.word 0x00111100\n\t.word 0x00511021\n\t.word 0x000210C0\n\t.word 0xA7A2009C\n\t.L801A1EF0:\n\t.word 0x3C04801D\n\t.word 0x2484E538\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50CE0\n\t.word 0x00408021\n\t.word 0x12000045\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C06820F\n\t.word 0x2406000A\n\t.word 0x27A40098\n\t.word 0x0C068218\n\t.word 0x02602821\n\t.word 0x02602021\n\t.word 0x86A60056\n\t.word 0x0C06823B\n\t.word 0x26050014\n\t.word 0x8A020017\n\t.word 0x9A020014\n\t.word 0x8A03001B\n\t.word 0x9A030018\n\t.word 0xAA02001F\n\t.word 0xBA02001C\n\t.word 0xAA030023\n\t.word 0xBA030020\n\t.word 0x96030014\n\t.word 0x96A2004C\n\t.word 0x96040016\n\t.word 0x00031C00\n\t.word 0x00031CC3\n\t.word 0x00431021\n\t.word 0x00042400\n\t.word 0x000424C3\n\t.word 0xA6020014\n\t.word 0x96A2004E\n\t.word 0x9603001C\n\t.word 0x00441021\n\t.word 0x00031C00\n\t.word 0xA6020016\n\t.word 0x96A40050\n\t.word 0x00031D03\n\t.word 0xA603001C\n\t.word 0x00031823\n\t.word 0x9602001E\n\t.word 0x00031903\n\t.word 0xA6030024\n\t.word 0x96030020\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0xA602001E\n\t.word 0x00021023\n\t.word 0x00021103\n\t.word 0x00031C00\n\t.word 0x00031D03\n\t.word 0xA6030020\n\t.word 0x00031823\n\t.word 0xA6020026\n\t.word 0x96020018\n\t.word 0x00031903\n\t.word 0xA6030028\n\t.word 0x00021400\n\t.word 0x000214C3\n\t.word 0x00822021\n\t.word 0xA6040018\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xAA02002F\n\t.word 0xBA02002C\n\t.word 0xAA030033\n\t.word 0xBA030030\n\t.word 0x24020008\n\t.word 0xAE140010\n\t.word 0xA602001A\n\t.L801A2020:\n\t.word 0x0C011F3D\n\t.word 0x2652FFFF\n\t.word 0x97A3009C\n\t.word 0x00021243\n\t.word 0x24630313\n\t.word 0x00621821\n\t.word 0x1640FFAD\n\t.word 0xA7A3009C\n\t.L801A2040:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2842003E\n\t.word 0x1040002D\n\t.word 0x24110002\n\t.word 0x3C04801D\n\t.L801A2058:\n\t.word 0x2484E528\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50EC8\n\t.word 0x00408021\n\t.word 0x12000022\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C06820F\n\t.word 0x24060005\n\t.word 0x8AA2002F\n\t.word 0x9AA2002C\n\t.word 0x8AA30033\n\t.word 0x9AA30030\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x8AA20057\n\t.word 0x9AA20054\n\t.word 0x8AA3005B\n\t.word 0x9AA30058\n\t.word 0xAA02001B\n\t.word 0xBA020018\n\t.word 0xAA03001F\n\t.word 0xBA03001C\n\t.word 0x32220001\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0x2442FEB6\n\t.word 0xA6020018\n\t.L801A20DC:\n\t.word 0x86A2000C\n\t.word 0x96A3000C\n\t.word 0x28420008\n\t.word 0x14400002\n\t.word 0x00031240\n\t.word 0x24021000\n\t.L801A20F4:\n\t.word 0xA6020016\n\t.L801A20F8:\n\t.word 0x2631FFFF\n\t.word 0x1620FFD6\n\t.word 0x3C04801D\n\t.L801A2104:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2451FFC4\n\t.word 0x2E220005\n\t.word 0x10400027\n\t.word 0x3C04801D\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x27B20098\n\t.word 0x02402021\n\t.word 0x96A3002C\n\t.word 0x24051000\n\t.word 0xA7A30098\n\t.word 0x96A3002E\n\t.word 0x2406FC00\n\t.word 0x24630064\n\t.word 0xA7A3009A\n\t.word 0x96A30030\n\t.word 0x00408021\n\t.word 0x0C0325B9\n\t.word 0xA7A3009C\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C02801D\n\t.word 0x3C038010\n\t.word 0x8E07F4B8\n\t.word 0x8C65A5E8\n\t.word 0x2442B8F4\n\t.word 0xAC820000\n\t.word 0xA4910004\n\t.word 0xA4800024\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02F4B8\n\t.word 0x16200005\n\t.word 0x00002821\n\t.word 0x3C04801D\n\t.word 0x2484E3C8\n\t.word 0x0C0311E1\n\t.word 0x02403021\n\t.L801A21B0:\n\t.word 0x3C04801D\n\t.L801A21B4:\n\t.word 0x0C02CADA\n\t.word 0x2484E528\n\t.word 0x3C04801D\n\t.word 0x2484E538\n\t.word 0x0C02CADA\n\t.word 0x00408021\n\t.word 0x86A3000C\n\t.word 0x00000000\n\t.word 0x28630041\n\t.word 0x14600005\n\t.word 0x00000000\n\t.word 0x16000003\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x24020002\n\t.L801A21F0:\n\t.word 0x96A3000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA6A3000C\n\t.L801A2200:\n\t.word 0x8FBF00B8\n\t.word 0x8FB500B4\n\t.word 0x8FB400B0\n\t.word 0x8FB300AC\n\t.word 0x8FB200A8\n\t.word 0x8FB100A4\n\t.word 0x8FB000A0\n\t.word 0x27BD00C0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10A4 */

__asm__(".globl func_801A2228\nfunc_801A2228:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801E\n\t.word 0x3C06800F\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC44F4C4\n\t.word 0x90820000\n\t.word 0x24C6F2D0\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00661821\n\t.word 0x8C62007C\n\t.word 0x2405FF7F\n\t.word 0x00451024\n\t.word 0xAC62007C\n\t.word 0x3C02801A\n\t.word 0x8C850004\n\t.word 0x24442438\n\t.word 0x8CA20008\n\t.word 0x3C12801E\n\t.word 0xAE43F4BC\n\t.word 0x90430000\n\t.word 0x3C13801E\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00461021\n\t.word 0x0C02EC21\n\t.word 0xAE62F4C0\n\t.word 0x3C11801D\n\t.word 0x2631E518\n\t.word 0x02202021\n\t.word 0x3C05801D\n\t.word 0x24A5E548\n\t.word 0x24060064\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51184\n\t.word 0x00408021\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C06820F\n\t.word 0x24060016\n\t.word 0x24050007\n\t.word 0x00003021\n\t.word 0x8E44F4BC\n\t.word 0x0C02CE58\n\t.word 0x2607001C\n\t.word 0x8E64F4C0\n\t.word 0x0C031B7B\n\t.word 0x26050024\n\t.word 0x96020024\n\t.word 0x9603001C\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA602005C\n\t.word 0x8602005C\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x96030028\n\t.word 0x96020020\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00002012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA603005E\n\t.word 0x00004812\n\t.word 0x0C00FD29\n\t.word 0x00892021\n\t.word 0x8604005C\n\t.word 0x00000000\n\t.word 0x00042300\n\t.word 0x0082001A\n\t.word 0x00002012\n\t.word 0x8603005E\n\t.word 0x00000000\n\t.word 0x00031B00\n\t.word 0x0062001A\n\t.word 0x00001812\n\t.word 0xA604005C\n\t.word 0x8604005C\n\t.word 0x00032C00\n\t.word 0x00052C03\n\t.word 0x0C0107A1\n\t.word 0xA603005E\n\t.word 0x26040014\n\t.word 0x24050020\n\t.word 0xA6020056\n\t.word 0x24020400\n\t.word 0x0C0682B9\n\t.word 0xA6020058\n\t.word 0x3C04801D\n\t.word 0x2484E528\n\t.word 0x3C05801D\n\t.word 0x24A5E5B8\n\t.word 0x24060020\n\t.word 0x0C02CA80\n\t.word 0x24070010\n\t.word 0x3C04801D\n\t.word 0x2484E538\n\t.word 0x3C05801D\n\t.word 0x24A5E7B8\n\t.word 0x24060034\n\t.word 0x0C02CA80\n\t.word 0x24070040\n\t.word 0x3C04801D\n\t.word 0x0C030EF8\n\t.word 0x2484E438\n\t.word 0x02201021\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */
