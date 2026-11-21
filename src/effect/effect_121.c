/**
 * @file effect_121.c
 * @brief Blind
 */
#include "common.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


s32 func_801A1DE8();                                  /* extern */

void func_801A0000(void) {
    func_801A1DE8();
}

__asm__(".globl func_801A0020\nfunc_801A0020:\n\t.word 0x27BDFFE8\n\t.word 0x00805021\n\t.word 0xAFB10004\n\t.word 0x00A08821\n\t.word 0xAFB20008\n\t.word 0x00C09021\n\t.word 0x0000C821\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB3000C\n\t.word 0xAFB00000\n\t.word 0x8D430020\n\t.word 0x8D4F0004\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x0040C021\n\t.word 0x1A0000B4\n\t.word 0xAD580020\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C06FF00\n\t.word 0x2469000E\n\t.word 0x24E8FFD0\n\t.L801A007C:\n\t.word 0x9524FFFA\n\t.word 0x9523FFFC\n\t.word 0x9522FFFE\n\t.word 0x00042080\n\t.word 0x01E42021\n\t.word 0x00031880\n\t.word 0x01E31821\n\t.word 0x00021080\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1020033\n\t.word 0x8F020000\n\t.word 0x00000000\n\t.word 0xAD020034\n\t.word 0x8D220002\n\t.word 0x00000000\n\t.word 0xAD02003C\n\t.word 0x8D220006\n\t.word 0x00000000\n\t.word 0xAD020044\n\t.word 0x8D22000A\n\t.word 0x00000000\n\t.word 0xAD02004C\n\t.word 0x00021402\n\t.word 0xAD020054\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440007F\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95220000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01E21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020038\n\t.word 0x95030040\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A017C:\n\t.word 0x95020048\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A0194:\n\t.word 0x9502003A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A01AC:\n\t.word 0x95020042\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A01C4:\n\t.word 0x9502004A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x34840040\n\t.L801A01DC:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95020050\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801A0204:\n\t.word 0x95020052\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L801A0220:\n\t.word 0x2402000F\n\t.word 0x1062003E\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x1062003B\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42000C\n\t.word 0x00000000\n\t.word 0x10400013\n\t.word 0x00000000\n\t.word 0x91530008\n\t.word 0x91540009\n\t.word 0x9155000A\n\t.word 0x00136100\n\t.word 0x00146900\n\t.word 0x00157100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D53000C\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A0294:\n\t.word 0x25080030\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x24020001\n\t.word 0x00E02821\n\t.word 0x24E70028\n\t.word 0x8D44002C\n\t.word 0x00AB2824\n\t.word 0xA102002B\n\t.word 0xAD03002C\n\t.word 0x8D030028\n\t.word 0x02442007\n\t.word 0x00042080\n\t.word 0x02242021\n\t.word 0x8C820000\n\t.word 0x00661824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0x00E01021\n\t.word 0xAD030028\n\t.word 0x8C830000\n\t.word 0x004B1024\n\t.word 0x00661824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8D020000\n\t.word 0x006B1824\n\t.word 0x00461024\n\t.word 0x00431025\n\t.word 0xAD020000\n\t.word 0x8C820000\n\t.word 0x24E70008\n\t.word 0x00461024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.L801A0320:\n\t.word 0x27390001\n\t.word 0x25290018\n\t.word 0x0330102A\n\t.word 0x1440FF53\n\t.word 0x27180018\n\t.L801A0334:\n\t.word 0xAD580020\n\t.word 0x00E01021\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x340 */

__asm__(".globl func_801A0360\nfunc_801A0360:\n\t.word 0x27BDFFE8\n\t.word 0x00805021\n\t.word 0xAFB10004\n\t.word 0x00A08821\n\t.word 0xAFB20008\n\t.word 0x00C09021\n\t.word 0x0000C821\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB3000C\n\t.word 0xAFB00000\n\t.word 0x8D430020\n\t.word 0x8D580004\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x00407821\n\t.word 0x1A0000CE\n\t.word 0xAD4F0020\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C06FF00\n\t.word 0x24690024\n\t.word 0x24E8FFC4\n\t.L801A03BC:\n\t.word 0x9524FFE4\n\t.word 0x9523FFE6\n\t.word 0x9522FFE8\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA102003F\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD020040\n\t.word 0x8D22FFEC\n\t.word 0x00000000\n\t.word 0xAD020048\n\t.word 0x8D22FFF0\n\t.word 0x00000000\n\t.word 0xAD020054\n\t.word 0x8D22FFF4\n\t.word 0x00000000\n\t.word 0xAD020060\n\t.word 0x00021402\n\t.word 0xAD02006C\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400099\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9522FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020044\n\t.word 0x95030050\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A04BC:\n\t.word 0x9502005C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A04D4:\n\t.word 0x95020046\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A04EC:\n\t.word 0x95020052\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A0504:\n\t.word 0x9502005E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L801A051C:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95020068\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801A0544:\n\t.word 0x9502006A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L801A0560:\n\t.word 0x2402000F\n\t.word 0x10620058\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x10620055\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42000C\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91530008\n\t.word 0x91540009\n\t.word 0x9155000A\n\t.word 0x00136100\n\t.word 0x00146900\n\t.word 0x00157100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x25E30018\n\t.word 0x25E2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9360000\n\t.word 0xC9260000\n\t.word 0x8D53000C\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08068190\n\t.word 0x2508003C\n\t.L801A0618:\n\t.word 0x8D22FFF8\n\t.word 0x00000000\n\t.word 0xAD02004C\n\t.word 0x8D22FFFC\n\t.word 0x00000000\n\t.word 0xAD020058\n\t.word 0x8D220000\n\t.word 0x00000000\n\t.word 0xAD020064\n\t.word 0x2508003C\n\t.L801A0640:\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x24020001\n\t.word 0x00E02821\n\t.word 0x24E70034\n\t.word 0x8D44002C\n\t.word 0x00AB2824\n\t.word 0xA1020037\n\t.word 0xAD030038\n\t.word 0x8D030034\n\t.word 0x02442007\n\t.word 0x00042080\n\t.word 0x02242021\n\t.word 0x8C820000\n\t.word 0x00661824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0x00E01021\n\t.word 0xAD030034\n\t.word 0x8C830000\n\t.word 0x004B1024\n\t.word 0x00661824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8D020000\n\t.word 0x006B1824\n\t.word 0x00461024\n\t.word 0x00431025\n\t.word 0xAD020000\n\t.word 0x8C820000\n\t.word 0x24E70008\n\t.word 0x00461024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.L801A06C8:\n\t.word 0x27390001\n\t.word 0x25290024\n\t.word 0x0330102A\n\t.word 0x1440FF39\n\t.word 0x25EF0024\n\t.L801A06DC:\n\t.word 0xAD4F0020\n\t.word 0x00E01021\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A8 */

__asm__(".globl func_801A0708\nfunc_801A0708:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8E030000\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00A08821\n\t.word 0x00621821\n\t.word 0xAE030020\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x14800003\n\t.word 0x00C09021\n\t.word 0x080681D9\n\t.word 0x24620004\n\t.L801A0750:\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021080\n\t.word 0x24420004\n\t.word 0x00621021\n\t.L801A0764:\n\t.word 0xAE020020\n\t.word 0x8E040020\n\t.word 0x00000000\n\t.word 0x8C830000\n\t.word 0x00000000\n\t.word 0x14600003\n\t.word 0x00031040\n\t.word 0x080681E6\n\t.word 0x24820004\n\t.L801A0788:\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x24420004\n\t.word 0x00821021\n\t.L801A0798:\n\t.word 0xAE020020\n\t.word 0x8E040020\n\t.word 0x00000000\n\t.word 0x8C830000\n\t.word 0x00000000\n\t.word 0x14600003\n\t.word 0x00031080\n\t.word 0x080681F3\n\t.word 0x24820004\n\t.L801A07BC:\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x24420004\n\t.word 0x00821021\n\t.L801A07CC:\n\t.word 0xAE020020\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068008\n\t.word 0x02403021\n\t.word 0x8E040020\n\t.word 0x00000000\n\t.word 0x8C830000\n\t.word 0x00000000\n\t.word 0x14600003\n\t.word 0x00403821\n\t.word 0x08068205\n\t.word 0x24820004\n\t.L801A0800:\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x24420004\n\t.word 0x00821021\n\t.L801A0814:\n\t.word 0xAE020020\n\t.word 0x8E040020\n\t.word 0x00000000\n\t.word 0x8C830000\n\t.word 0x00000000\n\t.word 0x14600003\n\t.word 0x00031040\n\t.word 0x08068212\n\t.word 0x24820004\n\t.L801A0838:\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x24420004\n\t.word 0x00821021\n\t.L801A0848:\n\t.word 0xAE020020\n\t.word 0x8E040020\n\t.word 0x00000000\n\t.word 0x8C830000\n\t.word 0x00000000\n\t.word 0x14600003\n\t.word 0x000310C0\n\t.word 0x0806821F\n\t.word 0x24820004\n\t.L801A086C:\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x24420004\n\t.word 0x00821021\n\t.L801A087C:\n\t.word 0xAE020020\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0680D8\n\t.word 0x02403021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A4 */

void func_801A08AC(s32 *arg0, s32 arg1, s32 arg2) {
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

void func_801A08D0(s16 angle, RotMatDecomp *m) {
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

void func_801A094C(s16 angle, RotMatDecomp *m) {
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

void func_801A09CC(s16 angle, RotMatDecomp *m) {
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

void func_801A0A48(Family2Vector *angles, RotMatDecomp *out) {
    RotMatDecomp a;
    RotMatDecomp b;
    RotMatDecomp c;
    RotMatDecomp d;

    func_801A09CC(angles->vz, (RotMatDecomp *)&a);
    func_801A08D0(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A094C(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

#include "psxsdk/inline_c.h"

typedef struct {
    s32 pad0;
    s32 count;
} GpfBlendHead;

void func_801A0AD8(GpfBlendHead *arg0, s32 arg1, s32 arg2, s32 arg3, s16 *outArg) {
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

__asm__(".globl func_801A0BDC\nfunc_801A0BDC:\n\t.word 0x27BDFF80\n\t.word 0xAFB10074\n\t.word 0x00808821\n\t.word 0xAFB00070\n\t.word 0x00A08021\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8603001C\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x10400101\n\t.word 0x00C09021\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0x104000F8\n\t.word 0x00000000\n\t.L801A0C34:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86030002\n\t.word 0x8E240000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408821\n\t.word 0x00832021\n\t.word 0xAE240000\n\t.word 0x86050028\n\t.word 0x8606002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x0806832F\n\t.word 0x00000000\n\t.L801A0C80:\n\t.word 0x86070026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x08068332\n\t.word 0x00A20018\n\t.L801A0CA4:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A0CB4:\n\t.word 0x08068336\n\t.word 0x2484000C\n\t.L801A0CBC:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A0CC8:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A0CD8:\n\t.word 0x08068341\n\t.word 0xAE240004\n\t.L801A0CE0:\n\t.word 0x8E420008\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E240000\n\t.word 0x0C0682B6\n\t.word 0x00000000\n\t.word 0x8E420008\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.L801A0D04:\n\t.word 0x26040010\n\t.word 0x0C068292\n\t.word 0x27A50018\n\t.word 0x96020008\n\t.word 0x00000000\n\t.word 0xA7A20038\n\t.word 0x9602000A\n\t.word 0x00000000\n\t.word 0xA7A2003A\n\t.word 0x9602000C\n\t.word 0x00000000\n\t.word 0xA7A2003C\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x27A40018\n\t.word 0x27A50038\n\t.word 0x0C010135\n\t.word 0x00A03021\n\t.L801A0D54:\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x10400022\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x87A30038\n\t.word 0x8FA2002C\n\t.word 0x87A4003A\n\t.word 0x87A5003C\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8FA30034\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAFA20030\n\t.word 0x080683A2\n\t.word 0xAFA30034\n\t.L801A0DEC:\n\t.word 0x97A20038\n\t.word 0x96430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20038\n\t.word 0x97A2003A\n\t.word 0x96430002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A2003A\n\t.word 0x97A2003C\n\t.word 0x96430004\n\t.word 0x250802C8\n\t.word 0x00431021\n\t.word 0xA7A2003C\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L801A0E88:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x8FA2002C\n\t.word 0x8C830014\n\t.word 0x3C061000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8C850018\n\t.word 0x8FA30034\n\t.word 0x8C84001C\n\t.word 0x00451021\n\t.word 0x00641821\n\t.word 0xAFA20030\n\t.word 0xAFA30034\n\t.word 0x8E020018\n\t.word 0x34C61000\n\t.word 0x14460005\n\t.word 0x24021000\n\t.word 0x8603001C\n\t.word 0x00000000\n\t.word 0x10620021\n\t.word 0x00000000\n\t.L801A0EE4:\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400012\n\t.word 0x27A50050\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA7A20050\n\t.word 0x9602001A\n\t.word 0x27A40018\n\t.word 0xA7A20058\n\t.word 0x9602001C\n\t.word 0xA7A0005A\n\t.word 0xA7A00054\n\t.word 0xA7A0005E\n\t.word 0xA7A00052\n\t.word 0xA7A0005C\n\t.word 0xA7A00056\n\t.word 0x0C010099\n\t.word 0xA7A20060\n\t.word 0x080683D9\n\t.word 0x00000000\n\t.L801A0F3C:\n\t.word 0x86020018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8602001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8602001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A0F64:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE22001C\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE22000C\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE22001C\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.L801A0FA8:\n\t.word 0x86040002\n\t.word 0x00000000\n\t.word 0x10800003\n\t.word 0x24020003\n\t.word 0x1482000B\n\t.word 0x02202021\n\t.L801A0FC0:\n\t.word 0x02202021\n\t.word 0x24060003\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E078AF0\n\t.word 0x0C0681C2\n\t.word 0x24A50044\n\t.word 0x08068402\n\t.word 0xAE028AF0\n\t.L801A0FE8:\n\t.word 0x24060003\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E078AF0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0xAE028AF0\n\t.L801A1008:\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.L801A1010:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x450 */

__asm__(".globl func_801A102C\nfunc_801A102C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C06822B\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L801A107C:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x08068431\n\t.word 0x24630024\n\t.L801A10A4:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x08068431\n\t.word 0x24630018\n\t.L801A10B8:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L801A10C4:\n\t.word 0x30820020\n\t.L801A10C8:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x0806843D\n\t.word 0x24630024\n\t.L801A10D8:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x0806843D\n\t.word 0x24630018\n\t.L801A10E8:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L801A10F4:\n\t.word 0x308201C0\n\t.L801A10F8:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L801A110C:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x0806844E\n\t.word 0x24630024\n\t.L801A111C:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x0806844E\n\t.word 0x24630018\n\t.L801A112C:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L801A1138:\n\t.word 0x30820800\n\t.L801A113C:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x0806845A\n\t.word 0x24630018\n\t.L801A114C:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x0806845A\n\t.word 0x24630010\n\t.L801A115C:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L801A1168:\n\t.word 0x30821000\n\t.L801A116C:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L801A1178:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L801A1184:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L801A1194:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801A11AC(s32 key, s32 *table, s16 *out) {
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

void func_801A1214(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_801A127C\nfunc_801A127C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x32420004\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8FB30044\n\t.word 0x10400012\n\t.word 0x00E08021\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x080684C5\n\t.word 0xACA20008\n\t.L801A1308:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.L801A1314:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x080684D8\n\t.word 0xAE020008\n\t.L801A1354:\n\t.word 0x32420001\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A1360:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068485\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x080684F7\n\t.word 0xA6620004\n\t.L801A13CC:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A13DC:\n\t.word 0x32420002\n\t.L801A13E0:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068485\n\t.word 0x02A52821\n\t.word 0x08068505\n\t.word 0x2610000C\n\t.L801A1404:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801A1414:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068485\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A1438:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

__asm__(".globl func_801A146C\nfunc_801A146C:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x0806867D\n\t.word 0x00001021\n\t.L801A14E0:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0013C\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801A14FC:\n\t.word 0x00002821\n\t.word 0x0C06822B\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C06849F\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C06849F\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C06849F\n\t.word 0xAFA30010\n\t.word 0x00408021\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068586\n\t.word 0xA4A20004\n\t.L801A160C:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801A1618:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x08068593\n\t.word 0x00001821\n\t.L801A1638:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A164C:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x080685A0\n\t.word 0x00001821\n\t.L801A1670:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A1680:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x080685AD\n\t.word 0x00001821\n\t.L801A16A4:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A16B4:\n\t.word 0x080685B1\n\t.word 0xA4830004\n\t.L801A16BC:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801A16C4:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C06846B\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x080685D9\n\t.word 0xA3A2003A\n\t.L801A1754:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801A1764:\n\t.word 0x32220400\n\t.L801A1768:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C06846B\n\t.word 0x02452821\n\t.word 0x080685EA\n\t.word 0x32220800\n\t.L801A1798:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801A17A8:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C06846B\n\t.word 0x02452821\n\t.L801A17D0:\n\t.word 0x32221000\n\t.word 0x10400034\n\t.word 0x32222000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x08068606\n\t.word 0xAE000000\n\t.L801A1804:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801A1818:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x08068610\n\t.word 0x02431821\n\t.L801A1838:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801A1840:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068629\n\t.word 0x26100004\n\t.L801A1898:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801A18A4:\n\t.word 0x32222000\n\t.L801A18A8:\n\t.word 0x10400044\n\t.word 0x02602021\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x0806863B\n\t.word 0xAE000004\n\t.L801A18D8:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801A18EC:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x08068645\n\t.word 0x02432821\n\t.L801A190C:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801A1914:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x0806866E\n\t.word 0x26100004\n\t.L801A1994:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801A19B8:\n\t.word 0x02602021\n\t.L801A19BC:\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEC8\n\t.word 0x27A40018\n\t.L801A19E0:\n\t.word 0x8E630004\n\t.word 0x8FA8004C\n\t.word 0x24630001\n\t.word 0x01031023\n\t.word 0xAE630004\n\t.L801A19F4:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5BC */

__asm__(".globl func_801A1A28\nfunc_801A1A28:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0xAFBF0054\n\t.word 0xAFB20050\n\t.word 0xAFB00048\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x2444FFEA\n\t.word 0x2C820004\n\t.word 0x1040000D\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021100\n\t.word 0x3C05801E\n\t.word 0x8CA38ACC\n\t.word 0x00441021\n\t.word 0x0062182A\n\t.word 0x10600012\n\t.word 0x00000000\n\t.word 0x080686B1\n\t.word 0xACA28ACC\n\t.L801A1A88:\n\t.word 0x2C82000D\n\t.word 0x1040000D\n\t.word 0x2402000C\n\t.word 0x00441023\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x3C04801E\n\t.word 0x8C828ACC\n\t.word 0x000318C0\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAC838ACC\n\t.L801A1AC4:\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x28420014\n\t.word 0x10400005\n\t.word 0x240500F0\n\t.word 0x8E240018\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x26270010\n\t.L801A1AE8:\n\t.word 0x8A220013\n\t.word 0x9A220010\n\t.word 0x8A230017\n\t.word 0x9A230014\n\t.word 0xABA20013\n\t.word 0xBBA20010\n\t.word 0xABA30017\n\t.word 0xBBA30014\n\t.word 0x2624001C\n\t.word 0x3C05801A\n\t.word 0x24A50BDC\n\t.word 0x3C02801E\n\t.word 0x8C428AF4\n\t.word 0x27A60010\n\t.word 0x244218B4\n\t.word 0x0C06851B\n\t.word 0xAFA20018\n\t.word 0x00409021\n\t.word 0x8623000C\n\t.word 0x24020004\n\t.word 0x1462000C\n\t.word 0x2402000D\n\t.word 0x8E240018\n\t.word 0x27B00040\n\t.word 0x0C031B7B\n\t.word 0x02002821\n\t.word 0x3C04801A\n\t.word 0x24846E30\n\t.word 0x24050101\n\t.word 0x0C0311E1\n\t.word 0x02003021\n\t.word 0x8623000C\n\t.word 0x2402000D\n\t.L801A1B6C:\n\t.word 0x10620005\n\t.word 0x24020012\n\t.word 0x10620003\n\t.word 0x24020015\n\t.word 0x14620006\n\t.word 0x00000000\n\t.L801A1B84:\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00803021\n\t.word 0x0C031B4F\n\t.word 0x24070060\n\t.L801A1B98:\n\t.word 0x8623000C\n\t.word 0x24020020\n\t.word 0x1462000B\n\t.word 0x3C03801E\n\t.word 0x8624000E\n\t.word 0x8C638AD0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A1BD0:\n\t.word 0x12400006\n\t.word 0x00001021\n\t.word 0x9623000C\n\t.word 0x00000000\n\t.word 0x24630001\n\t.word 0x080686FC\n\t.word 0xA623000C\n\t.L801A1BEC:\n\t.word 0x24020002\n\t.L801A1BF0:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E4 */

__asm__(".globl func_801A1C0C\nfunc_801A1C0C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801E\n\t.word 0x8C428AF4\n\t.word 0x3C03801E\n\t.word 0xAE200010\n\t.word 0x0806871A\n\t.word 0x24421B34\n\t.L801A1C48:\n\t.word 0x3C040001\n\t.word 0x34849B34\n\t.word 0x24020001\n\t.word 0xAE220010\n\t.word 0x3C02801E\n\t.word 0x8C428AF4\n\t.word 0x3C03801E\n\t.word 0x00441021\n\t.L801A1C68:\n\t.word 0xAC628AF0\n\t.word 0x8623000C\n\t.word 0x3C02801E\n\t.word 0xAC408ACC\n\t.word 0x24020001\n\t.word 0x1462003C\n\t.word 0x3C04801A\n\t.word 0x9222000F\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C02801E\n\t.word 0x3C04801A\n\t.word 0x24846F78\n\t.word 0x2406083C\n\t.word 0x3C02801E\n\t.word 0xA223000F\n\t.word 0x8C458AF4\n\t.word 0x0C02CA80\n\t.word 0x24070003\n\t.word 0x3C02801E\n\t.L801A1CB8:\n\t.word 0x8C428AD0\n\t.word 0x00000000\n\t.word 0x8C450004\n\t.word 0x9223000E\n\t.word 0x90A20011\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x14400026\n\t.word 0x3C04801A\n\t.word 0x24846F78\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420008\n\t.word 0x3C05801A\n\t.word 0x90430000\n\t.word 0x24A51A28\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x0C02CAA1\n\t.word 0x00439021\n\t.word 0x00408021\n\t.word 0x12000010\n\t.word 0x00002821\n\t.word 0x2604000C\n\t.word 0x0C06822B\n\t.word 0x2406020C\n\t.word 0x3C04801A\n\t.word 0x24841EA0\n\t.word 0x2605001C\n\t.word 0x9222000E\n\t.word 0x24060820\n\t.word 0xAE120018\n\t.word 0x0C06840B\n\t.word 0xA602000E\n\t.word 0x9222000E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA222000E\n\t.L801A1D6C:\n\t.word 0x3C04801A\n\t.L801A1D70:\n\t.word 0x0C02CADA\n\t.word 0x24846F78\n\t.word 0x00002821\n\t.word 0x3C03801E\n\t.word 0x8C648ACC\n\t.word 0x0C031B6D\n\t.word 0x00408021\n\t.word 0x9222000F\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x1200000B\n\t.word 0x24020002\n\t.L801A1DA4:\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA622000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000A\n\t.word 0x14400002\n\t.word 0x00001021\n\t.word 0xA620000C\n\t.L801A1DCC:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

extern u8 D_801A6F88[];
extern u8 D_801A6F98[];
extern u8 *D_801D8AD0;
extern u8 D_801D8ADC[];
extern u8 *D_801D8AF4;
extern u8 D_801A6600[];
extern void func_801A1C0C(void);
extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_800C3BE0(u8 *);
extern u8 *func_800BB084(u8 *);

s32 func_801A1DE8(u8 *arg0) {
    D_801D8AF4 = D_801A6F98;
    D_801D8AD0 = arg0;
    func_800B2A00(D_801A6F88, D_801D8ADC, 0x14, 1);
    func_801A08AC((s32 *)((s32)func_800B2A84(D_801A6F88, (s32)&func_801A1C0C) + 0xC), 0, 2);
    if (!(arg0[1] & 1)) {
        func_800C3BE0(D_801A6600);
        func_800BB084(D_801A6F98);
    }
    return (s32)D_801A6F88;
}
