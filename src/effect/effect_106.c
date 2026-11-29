/**
 * @file effect_106.c
 * @brief Reflect
 */
#include "common.h"
#include "effect.h"
#include "psxsdk/libc.h"

u8 *func_801A2A80();                                  /* extern */

void func_801A0000(void) {
    func_801A2A80();
}

__asm__(".globl func_801A0020\nfunc_801A0020:\n\t.word 0x27BDFFC8\n\t.word 0x00804821\n\t.word 0xAFB7002C\n\t.word 0x00A0B821\n\t.word 0xAFBE0030\n\t.word 0x00C0F021\n\t.word 0xAFB00010\n\t.word 0x00008021\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8D230024\n\t.word 0x8D380020\n\t.word 0x24620004\n\t.word 0x8C720000\n\t.word 0x0040C821\n\t.word 0x1A400196\n\t.word 0xAD390024\n\t.word 0x25330038\n\t.word 0x25340040\n\t.word 0x25360048\n\t.word 0x25350050\n\t.word 0x3C0F00FF\n\t.word 0x35EFFFFF\n\t.word 0x3C11FF00\n\t.word 0x246B0018\n\t.word 0x00E04021\n\t.word 0xAFB30004\n\t.word 0xAFB40008\n\t.word 0xAFB50000\n\t.L801A00A4:\n\t.word 0x9562FFF0\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00581021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA923003B\n\t.word 0xB9230038\n\t.word 0xA924003F\n\t.word 0xB924003C\n\t.word 0x8523003C\n\t.word 0x8522005C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400173\n\t.word 0x00000000\n\t.word 0x8522005E\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x1440016E\n\t.word 0x00000000\n\t.word 0x9562FFF2\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00581021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9230043\n\t.word 0xB9230040\n\t.word 0xA9240047\n\t.word 0xB9240044\n\t.word 0x85230044\n\t.word 0x8522005C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x1440015C\n\t.word 0x00000000\n\t.word 0x8522005E\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400157\n\t.word 0x00000000\n\t.word 0x9562FFF4\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00581021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA923004B\n\t.word 0xB9230048\n\t.word 0xA924004F\n\t.word 0xB924004C\n\t.word 0x8523004C\n\t.word 0x8522005C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400145\n\t.word 0x00000000\n\t.word 0x8522005E\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400140\n\t.word 0x00000000\n\t.word 0x9562FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00581021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9230053\n\t.word 0xB9230050\n\t.word 0xA9240057\n\t.word 0xB9240054\n\t.word 0x85230054\n\t.word 0x8522005C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x1440012E\n\t.word 0x00000000\n\t.word 0x8522005E\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400129\n\t.word 0x00000000\n\t.word 0x8FB30004\n\t.word 0x8FB40008\n\t.word 0xCA600000\n\t.word 0xCA610004\n\t.word 0xCA820000\n\t.word 0xCA830004\n\t.word 0xCAC40000\n\t.word 0xCAC50004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1020003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD020014\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x00021402\n\t.word 0xAD020024\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400105\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x8FB50000\n\t.word 0x00000000\n\t.word 0xCAA00000\n\t.word 0xCAA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030010\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A02F0:\n\t.word 0x95020018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A0308:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A0320:\n\t.word 0x95020012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A0338:\n\t.word 0x9502001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x34840040\n\t.L801A0350:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801A0378:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L801A0394:\n\t.word 0x2402000F\n\t.word 0x106200C6\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200C3\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220008\n\t.word 0x00000000\n\t.word 0x10400013\n\t.word 0x00000000\n\t.word 0x91330004\n\t.word 0x91340005\n\t.word 0x91350006\n\t.word 0x00136100\n\t.word 0x00146900\n\t.word 0x00157100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D330008\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A0408:\n\t.word 0x9104000C\n\t.word 0x9522000C\n\t.word 0x91030014\n\t.word 0x00822821\n\t.word 0x00623021\n\t.word 0x9103001C\n\t.word 0x91040024\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x00A61025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA102000C\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA1020014\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA102001C\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068126\n\t.word 0xA1020024\n\t.L801A0488:\n\t.word 0xA105000C\n\t.word 0xA1060014\n\t.word 0xA103001C\n\t.word 0xA1040024\n\t.L801A0498:\n\t.word 0x9104000D\n\t.word 0x9522000E\n\t.word 0x91030015\n\t.word 0x00822821\n\t.word 0x00623021\n\t.word 0x9103001D\n\t.word 0x91040025\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x00A61025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9122001E\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA102000D\n\t.word 0x9122001E\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA1020015\n\t.word 0x9122001E\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA102001D\n\t.word 0x9122001E\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806814A\n\t.word 0xA1020025\n\t.L801A0518:\n\t.word 0xA105000D\n\t.word 0xA1060015\n\t.word 0xA103001D\n\t.word 0xA1040025\n\t.L801A0528:\n\t.word 0x24E70028\n\t.word 0x00E02821\n\t.word 0x01005021\n\t.word 0x25080034\n\t.word 0x24E7000C\n\t.word 0x8D220030\n\t.word 0x24030002\n\t.word 0x03C21007\n\t.word 0x00021080\n\t.word 0x02E23021\n\t.word 0x25220010\n\t.word 0x10400016\n\t.word 0xA0A30003\n\t.word 0x3C03E200\n\t.word 0x91240012\n\t.word 0x91220010\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85230016\n\t.word 0x85220014\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806816D\n\t.word 0xACA40004\n\t.L801A05B0:\n\t.word 0xACA00004\n\t.L801A05B4:\n\t.word 0x8CA30000\n\t.word 0x2508000C\n\t.word 0xACA00008\n\t.word 0x8CC20000\n\t.word 0x00711824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0x00AF1024\n\t.word 0xACA30000\n\t.word 0x00E02821\n\t.word 0x8CC30000\n\t.word 0x00000000\n\t.word 0x00711824\n\t.word 0x00621825\n\t.word 0xACC30000\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x00511024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8CC30000\n\t.word 0x014F1024\n\t.word 0x00711824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xACC30000\n\t.word 0xA0A20003\n\t.word 0x25220018\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9124001A\n\t.word 0x91220018\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8523001E\n\t.word 0x8522001C\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080681A1\n\t.word 0xACA40004\n\t.L801A0680:\n\t.word 0xACA00004\n\t.L801A0684:\n\t.word 0x8CA30000\n\t.word 0xACA00008\n\t.word 0x8CC20000\n\t.word 0x00711824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8CC20000\n\t.word 0x00AF1824\n\t.word 0x00511024\n\t.word 0x00431025\n\t.word 0xACC20000\n\t.L801A06B4:\n\t.word 0x26100001\n\t.word 0x256B0018\n\t.word 0x0212102A\n\t.word 0x1440FE78\n\t.word 0x27390018\n\t.L801A06C8:\n\t.word 0xAD390024\n\t.word 0x00E01021\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6E0 */

__asm__(".globl func_801A0700\nfunc_801A0700:\n\t.word 0x27BDFFD0\n\t.word 0x00804821\n\t.word 0xAFB60028\n\t.word 0x00A0B021\n\t.word 0xAFB7002C\n\t.word 0x00C0B821\n\t.word 0xAFB00010\n\t.word 0x00008021\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8D230024\n\t.word 0x8D390020\n\t.word 0x24620004\n\t.word 0x8C720000\n\t.word 0x0040C021\n\t.word 0x1A400169\n\t.word 0xAD380024\n\t.word 0x25330038\n\t.word 0x25340040\n\t.word 0x25350048\n\t.word 0x3C0F00FF\n\t.word 0x35EFFFFF\n\t.word 0x3C11FF00\n\t.word 0x246B001C\n\t.word 0x00E04021\n\t.word 0xAFB30004\n\t.word 0xAFB40008\n\t.word 0xAFB50000\n\t.L801A077C:\n\t.word 0x9562FFEC\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA923003B\n\t.word 0xB9230038\n\t.word 0xA924003F\n\t.word 0xB924003C\n\t.word 0x8523003C\n\t.word 0x8522005C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400147\n\t.word 0x00000000\n\t.word 0x8522005E\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400142\n\t.word 0x00000000\n\t.word 0x9562FFEE\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9230043\n\t.word 0xB9230040\n\t.word 0xA9240047\n\t.word 0xB9240044\n\t.word 0x85230044\n\t.word 0x8522005C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400130\n\t.word 0x00000000\n\t.word 0x8522005E\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x1440012B\n\t.word 0x00000000\n\t.word 0x9562FFF0\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA923004B\n\t.word 0xB9230048\n\t.word 0xA924004F\n\t.word 0xB924004C\n\t.word 0x8523004C\n\t.word 0x8522005C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400119\n\t.word 0x00000000\n\t.word 0x8522005E\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400114\n\t.word 0x00000000\n\t.word 0x8FB30004\n\t.word 0x8FB40008\n\t.word 0x8FB50000\n\t.word 0xCA600000\n\t.word 0xCA610004\n\t.word 0xCA820000\n\t.word 0xCA830004\n\t.word 0xCAA40000\n\t.word 0xCAA50004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1020003\n\t.word 0x8F020000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8D62FFF4\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x9562FFF2\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000F1\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A0958:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A0970:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A0988:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A09A0:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L801A09BC:\n\t.word 0x24020007\n\t.word 0x106200C6\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x106200C3\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220008\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00000000\n\t.word 0x91330004\n\t.word 0x91340005\n\t.word 0x91350006\n\t.word 0x00136100\n\t.word 0x00146900\n\t.word 0x00157100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27020014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D330008\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x0806829C\n\t.word 0x00000000\n\t.L801A0A58:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.L801A0A70:\n\t.word 0x9103000C\n\t.word 0x9522000C\n\t.word 0x91040024\n\t.word 0x00622821\n\t.word 0x91030018\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x00A31025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA102000C\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020018\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080682B8\n\t.word 0xA1020024\n\t.L801A0AD4:\n\t.word 0xA105000C\n\t.word 0xA1030018\n\t.word 0xA1040024\n\t.L801A0AE0:\n\t.word 0x9103000D\n\t.word 0x9522000E\n\t.word 0x91040025\n\t.word 0x00622821\n\t.word 0x91030019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x00A31025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x9122001E\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA102000D\n\t.word 0x9122001E\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020019\n\t.word 0x9122001E\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080682D4\n\t.word 0xA1020025\n\t.L801A0B44:\n\t.word 0xA105000D\n\t.word 0xA1030019\n\t.word 0xA1040025\n\t.L801A0B50:\n\t.word 0x24E70028\n\t.word 0x00E02821\n\t.word 0x01005021\n\t.word 0x25080034\n\t.word 0x24E7000C\n\t.word 0x8D220030\n\t.word 0x24030002\n\t.word 0x02E21007\n\t.word 0x00021080\n\t.word 0x02C23021\n\t.word 0x25220010\n\t.word 0x10400016\n\t.word 0xA0A30003\n\t.word 0x3C03E200\n\t.word 0x91240012\n\t.word 0x91220010\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85230016\n\t.word 0x85220014\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080682F7\n\t.word 0xACA40004\n\t.L801A0BD8:\n\t.word 0xACA00004\n\t.L801A0BDC:\n\t.word 0x8CA30000\n\t.word 0x2508000C\n\t.word 0xACA00008\n\t.word 0x8CC20000\n\t.word 0x00711824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0x00AF1024\n\t.word 0xACA30000\n\t.word 0x00E02821\n\t.word 0x8CC30000\n\t.word 0x00000000\n\t.word 0x00711824\n\t.word 0x00621825\n\t.word 0xACC30000\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x00511024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8CC30000\n\t.word 0x014F1024\n\t.word 0x00711824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xACC30000\n\t.word 0xA0A20003\n\t.word 0x25220018\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9124001A\n\t.word 0x91220018\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8523001E\n\t.word 0x8522001C\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806832B\n\t.word 0xACA40004\n\t.L801A0CA8:\n\t.word 0xACA00004\n\t.L801A0CAC:\n\t.word 0x8CA30000\n\t.word 0xACA00008\n\t.word 0x8CC20000\n\t.word 0x00711824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8CC20000\n\t.word 0x00AF1824\n\t.word 0x00511024\n\t.word 0x00431025\n\t.word 0xACC20000\n\t.L801A0CDC:\n\t.word 0x26100001\n\t.word 0x256B001C\n\t.word 0x0212102A\n\t.word 0x1440FEA4\n\t.word 0x2718001C\n\t.L801A0CF0:\n\t.word 0xAD380024\n\t.word 0x00E01021\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x624 */

__asm__(".globl func_801A0D24\nfunc_801A0D24:\n\t.word 0x27BDFFC8\n\t.word 0x00804821\n\t.word 0xAFB7002C\n\t.word 0x00A0B821\n\t.word 0xAFBE0030\n\t.word 0x00C0F021\n\t.word 0xAFB00010\n\t.word 0x00008021\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8D230024\n\t.word 0x8D390020\n\t.word 0x24620004\n\t.word 0x8C720000\n\t.word 0x0040C021\n\t.word 0x1A4001B0\n\t.word 0xAD380024\n\t.word 0x25330038\n\t.word 0x25340040\n\t.word 0x25360048\n\t.word 0x25350050\n\t.word 0x3C0F00FF\n\t.word 0x35EFFFFF\n\t.word 0x3C11FF00\n\t.word 0x246B0024\n\t.word 0x00E04021\n\t.word 0xAFB30004\n\t.word 0xAFB40008\n\t.word 0xAFB50000\n\t.L801A0DA8:\n\t.word 0x9562FFE4\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA923003B\n\t.word 0xB9230038\n\t.word 0xA924003F\n\t.word 0xB924003C\n\t.word 0x8523003C\n\t.word 0x8522005C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x1440018D\n\t.word 0x00000000\n\t.word 0x8522005E\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400188\n\t.word 0x00000000\n\t.word 0x9562FFE6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9230043\n\t.word 0xB9230040\n\t.word 0xA9240047\n\t.word 0xB9240044\n\t.word 0x85230044\n\t.word 0x8522005C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400176\n\t.word 0x00000000\n\t.word 0x8522005E\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400171\n\t.word 0x00000000\n\t.word 0x9562FFE8\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA923004B\n\t.word 0xB9230048\n\t.word 0xA924004F\n\t.word 0xB924004C\n\t.word 0x8523004C\n\t.word 0x8522005C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x1440015F\n\t.word 0x00000000\n\t.word 0x8522005E\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x1440015A\n\t.word 0x00000000\n\t.word 0x9562FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9230053\n\t.word 0xB9230050\n\t.word 0xA9240057\n\t.word 0xB9240054\n\t.word 0x85230054\n\t.word 0x8522005C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400148\n\t.word 0x00000000\n\t.word 0x8522005E\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400143\n\t.word 0x00000000\n\t.word 0x8FB30004\n\t.word 0x8FB40008\n\t.word 0xCA600000\n\t.word 0xCA610004\n\t.word 0xCA820000\n\t.word 0xCA830004\n\t.word 0xCAC40000\n\t.word 0xCAC50004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8F020000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8D62FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8D62FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8D62FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440011F\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x8FB50000\n\t.word 0x00000000\n\t.word 0xCAA00000\n\t.word 0xCAA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A0FF4:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A100C:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A1024:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A103C:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L801A1054:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801A107C:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L801A1098:\n\t.word 0x2402000F\n\t.word 0x106200E0\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200DD\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220008\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91330004\n\t.word 0x91340005\n\t.word 0x91350006\n\t.word 0x00136100\n\t.word 0x00146900\n\t.word 0x00157100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27030018\n\t.word 0x2702001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9760000\n\t.word 0xC9660000\n\t.word 0x8D330008\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x0806845D\n\t.word 0x00000000\n\t.L801A1150:\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L801A1174:\n\t.word 0x9104000C\n\t.word 0x9522000C\n\t.word 0x91030018\n\t.word 0x00822821\n\t.word 0x00623021\n\t.word 0x91030024\n\t.word 0x91040030\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x00A61025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA102000C\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA1020018\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020024\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068481\n\t.word 0xA1020030\n\t.L801A11F4:\n\t.word 0xA105000C\n\t.word 0xA1060018\n\t.word 0xA1030024\n\t.word 0xA1040030\n\t.L801A1204:\n\t.word 0x9104000D\n\t.word 0x9522000E\n\t.word 0x91030019\n\t.word 0x00822821\n\t.word 0x00623021\n\t.word 0x91030025\n\t.word 0x91040031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x00A61025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9122001E\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA102000D\n\t.word 0x9122001E\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA1020019\n\t.word 0x9122001E\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020025\n\t.word 0x9122001E\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080684A5\n\t.word 0xA1020031\n\t.L801A1284:\n\t.word 0xA105000D\n\t.word 0xA1060019\n\t.word 0xA1030025\n\t.word 0xA1040031\n\t.L801A1294:\n\t.word 0x24E70034\n\t.word 0x00E02821\n\t.word 0x01005021\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D220030\n\t.word 0x24030002\n\t.word 0x03C21007\n\t.word 0x00021080\n\t.word 0x02E23021\n\t.word 0x25220010\n\t.word 0x10400016\n\t.word 0xA0A30003\n\t.word 0x3C03E200\n\t.word 0x91240012\n\t.word 0x91220010\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85230016\n\t.word 0x85220014\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080684C8\n\t.word 0xACA40004\n\t.L801A131C:\n\t.word 0xACA00004\n\t.L801A1320:\n\t.word 0x8CA30000\n\t.word 0x2508000C\n\t.word 0xACA00008\n\t.word 0x8CC20000\n\t.word 0x00711824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0x00AF1024\n\t.word 0xACA30000\n\t.word 0x00E02821\n\t.word 0x8CC30000\n\t.word 0x00000000\n\t.word 0x00711824\n\t.word 0x00621825\n\t.word 0xACC30000\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x00511024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8CC30000\n\t.word 0x014F1024\n\t.word 0x00711824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xACC30000\n\t.word 0xA0A20003\n\t.word 0x25220018\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9124001A\n\t.word 0x91220018\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8523001E\n\t.word 0x8522001C\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080684FC\n\t.word 0xACA40004\n\t.L801A13EC:\n\t.word 0xACA00004\n\t.L801A13F0:\n\t.word 0x8CA30000\n\t.word 0xACA00008\n\t.word 0x8CC20000\n\t.word 0x00711824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8CC20000\n\t.word 0x00AF1824\n\t.word 0x00511024\n\t.word 0x00431025\n\t.word 0xACC20000\n\t.L801A1420:\n\t.word 0x26100001\n\t.word 0x256B0024\n\t.word 0x0212102A\n\t.word 0x1440FE5E\n\t.word 0x27180024\n\t.L801A1434:\n\t.word 0xAD380024\n\t.word 0x00E01021\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x748 */

extern void *func_801A0020(u8 *, u8 *);
extern void *func_801A0700(u8 *, u8 *, u8 *, void *);
extern void func_801A0D24(u8 *, u8 *, u8 *, void *);
void func_801A146C__impl(u8 *arg0, u8 *arg1, u8 *arg2) __asm__("func_801A146C");
void func_801A146C__impl(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *p;
    u8 *q;
    void *ret;

    p = *(u8 **)arg0;
    q = p;
    p += 8;
    *(u8 **)(arg0 + 0x20) = p;
    *(u8 **)(arg0 + 0x24) = q + *(s32 *)q + 0xC;
    ret = func_801A0020(arg0, arg1);
    *(u8 **)(arg0 + 0x24) += 8;
    ret = func_801A0700(arg0, arg1, arg2, ret);
    func_801A0D24(arg0, arg1, arg2, ret);
}

void func_801A1508(s32 *arg0, s32 arg1, s32 arg2) {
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

__asm__(".globl func_801A152C\nfunc_801A152C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0xAFB10024\n\t.word 0x00A08821\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0xAFBF0028\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.word 0x02002021\n\t.word 0x240500F0\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70018\n\t.word 0x87A20010\n\t.word 0x87A30018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA6220000\n\t.word 0x87A20012\n\t.word 0x87A3001A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA6220002\n\t.word 0x87A20014\n\t.word 0x87A3001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA6220004\n\t.word 0x8FBF0028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

void func_801A15C8(s16 arg0, u8 *arg1, s16 arg2) {
    s32 a = (rsin(arg0) * arg2) >> 0xC;
    s32 b = (rcos(arg0) * arg2) >> 0xC;

    *(u16 *)(arg1 + 0x00) = b;
    *(u16 *)(arg1 + 0x02) = 0;
    *(u16 *)(arg1 + 0x04) = a;
    *(u16 *)(arg1 + 0x06) = 0;
    *(u16 *)(arg1 + 0x08) = arg2;
    *(u16 *)(arg1 + 0x0A) = 0;
    *(u16 *)(arg1 + 0x0C) = -a;
    *(u16 *)(arg1 + 0x0E) = 0;
    *(u16 *)(arg1 + 0x10) = b;
}

void func_801A1668(s16 arg0, u8 *arg1) {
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

extern s32 rsin(s32);
extern s32 rcos(s32);
void func_801A16DC(s16 arg0, s16 *out) {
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

__asm__(".globl func_801A1750\nfunc_801A1750:\n\t.word 0x27BDFFA8\n\t.word 0xAFB20050\n\t.word 0x00809021\n\t.word 0x24040058\n\t.word 0xAFBF0054\n\t.word 0xAFB1004C\n\t.word 0x0C02CDA6\n\t.word 0xAFB00048\n\t.word 0xA7A00012\n\t.word 0xA7A00010\n\t.word 0x9643000E\n\t.word 0x00000000\n\t.word 0xA7A30014\n\t.word 0x8E440018\n\t.word 0x00408821\n\t.word 0x0C0101A9\n\t.word 0x24840034\n\t.word 0x8E440018\n\t.word 0x0C0101CD\n\t.word 0x24840034\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x27A20018\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x0C0101CD\n\t.word 0x37A40004\n\t.word 0x96420010\n\t.word 0x27B00028\n\t.word 0xA7A00036\n\t.word 0xA7A00034\n\t.word 0xA7A00032\n\t.word 0xA7A0002E\n\t.word 0xA7A0002C\n\t.word 0xA7A0002A\n\t.word 0xA7A20038\n\t.word 0xA7A20030\n\t.word 0xA7A20028\n\t.word 0x8E450018\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x24A50034\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x3C036666\n\t.word 0x3C02801B\n\t.word 0x2442C5E8\n\t.word 0xAE220000\n\t.word 0x8644000C\n\t.word 0x34636667\n\t.word 0x00042280\n\t.word 0x00830018\n\t.word 0x000427C3\n\t.word 0x00004010\n\t.word 0x000810C3\n\t.word 0x0C00FB59\n\t.word 0x00442023\n\t.word 0x02202021\n\t.word 0xAC82000C\n\t.word 0x3C028010\n\t.word 0xA080000A\n\t.word 0xA0800009\n\t.word 0xA0800008\n\t.word 0x8C45A5E8\n\t.word 0x240200F3\n\t.word 0x3C10801B\n\t.word 0x8E073630\n\t.word 0x24060002\n\t.word 0xAC82001C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE023630\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x28420014\n\t.word 0x10400014\n\t.word 0x24020002\n\t.word 0x96420012\n\t.word 0x96430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420012\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420010\n\t.word 0x10400002\n\t.word 0x24020010\n\t.word 0xA6420012\n\t.L801A18CC:\n\t.word 0x00001021\n\t.word 0x96430010\n\t.word 0x96450012\n\t.word 0x9644000C\n\t.word 0x00651821\n\t.word 0x24840001\n\t.word 0xA6430010\n\t.word 0xA644000C\n\t.L801A18EC:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801A1908\nfunc_801A1908:\n\t.word 0x27BDFFE0\n\t.word 0x00804021\n\t.word 0xAFB7001C\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB3000C\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D160030\n\t.word 0x8D0A002C\n\t.word 0x1AC000EA\n\t.word 0x00007821\n\t.word 0x25150084\n\t.word 0x250B0064\n\t.word 0x25140066\n\t.word 0x25130068\n\t.word 0x25120078\n\t.word 0x00061080\n\t.word 0x00458821\n\t.word 0x3C1000FF\n\t.word 0x3610FFFF\n\t.word 0x3C17FF00\n\t.word 0x25490005\n\t.word 0x24E60020\n\t.L801A1970:\n\t.word 0x24021000\n\t.word 0xA5000072\n\t.word 0xA5000070\n\t.word 0xA500006E\n\t.word 0xA500006A\n\t.word 0xA5000068\n\t.word 0xA5000066\n\t.word 0xA5020074\n\t.word 0x85380009\n\t.word 0x9522000B\n\t.word 0xA500006A\n\t.word 0xA5000066\n\t.word 0xA5020064\n\t.word 0x9522000D\n\t.word 0x00000000\n\t.word 0xA502006C\n\t.word 0x91450000\n\t.word 0x9139FFFD\n\t.word 0x000520C0\n\t.word 0x00041023\n\t.word 0x001918C0\n\t.word 0xA5020054\n\t.word 0xA5020044\n\t.word 0x00031023\n\t.word 0xA504005C\n\t.word 0xA504004C\n\t.word 0xA502004E\n\t.word 0xA5020046\n\t.word 0xA503005E\n\t.word 0xA5030056\n\t.word 0x85220003\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0xAD020078\n\t.word 0x85220005\n\t.word 0xAD000080\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0xAD02007C\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8EAC0008\n\t.word 0x8EAD000C\n\t.word 0x8EAE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x956C0000\n\t.word 0x956D0006\n\t.word 0x956E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x24020009\n\t.word 0xA0C2FFE3\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xACC2FFE4\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA56C0000\n\t.word 0xA56D0006\n\t.word 0xA56E000C\n\t.word 0x968C0000\n\t.word 0x968D0006\n\t.word 0x968E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x8D22FFFF\n\t.word 0x00000000\n\t.word 0xACC2FFEC\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA68C0000\n\t.word 0xA68D0006\n\t.word 0xA68E000C\n\t.word 0x966C0000\n\t.word 0x966D0006\n\t.word 0x966E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x9122FFFF\n\t.word 0x00000000\n\t.word 0xA0C2FFFC\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA66C0000\n\t.word 0xA66D0006\n\t.word 0xA66E000C\n\t.word 0x8EAC0014\n\t.word 0x8EAD0018\n\t.word 0x48CC2800\n\t.word 0x8EAE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x964D0004\n\t.word 0x964C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xCA410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x91220000\n\t.word 0x00000000\n\t.word 0xA0C2FFF5\n\t.word 0xEA590000\n\t.word 0xEA5A0004\n\t.word 0xEA5B0008\n\t.word 0x8D6C0000\n\t.word 0x8D6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D6C0008\n\t.word 0x8D6D000C\n\t.word 0x8D6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8D6C0014\n\t.word 0x8D6D0018\n\t.word 0x48CC2800\n\t.word 0x8D6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x25040044\n\t.word 0x2503004C\n\t.word 0x25020054\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x9122FFFF\n\t.word 0x00000000\n\t.word 0x00451821\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x3302FFFF\n\t.word 0x240300FF\n\t.L801A1BF8:\n\t.word 0x00021302\n\t.word 0x01021021\n\t.word 0xA0C30004\n\t.word 0xA0C3FFF4\n\t.word 0x90420020\n\t.word 0x94C3FFEE\n\t.word 0x00021180\n\t.word 0x00621821\n\t.word 0x25020040\n\t.word 0xA4C3FFEE\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D020040\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400025\n\t.word 0x330201FF\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0xA4C2FFF6\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2502005C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x91220000\n\t.word 0x00000000\n\t.word 0x00591821\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240300FF\n\t.L801A1C90:\n\t.word 0xA0C30005\n\t.word 0xA0C3FFFD\n\t.word 0xE8CE0000\n\t.word 0x24C60028\n\t.word 0x8CE30000\n\t.word 0x8E220000\n\t.word 0x00771824\n\t.word 0x00501024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00F01824\n\t.word 0x8E220000\n\t.word 0x24E70028\n\t.word 0x00571024\n\t.word 0x00431025\n\t.word 0xAE220000\n\t.L801A1CD0:\n\t.word 0x25EF0001\n\t.word 0x25290014\n\t.word 0x01F6102A\n\t.word 0x1440FF24\n\t.word 0x254A0014\n\t.L801A1CE4:\n\t.word 0x00E01021\n\t.word 0x8FB7001C\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x40C */

typedef struct {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ u16 unk4;
} func_801A1D14_arg0;

extern s16 D_801AD544[];

void func_801A1D14(func_801A1D14_arg0 *arg0, func_801A1D14_arg0 *arg1, s16 arg2) {
    s16 *table = &D_801AD544[(arg2 & 0xFFF) * 2];
    s32 sin = table[0];
    s32 cos = table[1];
    s32 negSin = -sin;

    arg1->unk0 = (arg0->unk0 * cos - arg0->unk2 * negSin) >> 0xC;
    arg1->unk2 = (arg0->unk0 * negSin + arg0->unk2 * cos) >> 0xC;
    arg1->unk4 = arg0->unk4;
}

extern s32 D_801D3634;

void func_801A1D94(s32 arg0) {
    D_801D3634 = arg0;
}

extern s32 D_801D3634;
void func_801A1DA0(void) {
    D_801D3634 = (D_801D3634 * 128 - D_801D3634 - D_801D3634 - D_801D3634 + 14) & 0x7FFF;
}

__asm__(".globl func_801A1DCC\nfunc_801A1DCC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0xAFBF0028\n\t.word 0xAFB00020\n\t.word 0x8E240018\n\t.word 0x3C03801D\n\t.word 0x8482000C\n\t.word 0x8C703638\n\t.word 0x28420014\n\t.word 0x14400025\n\t.word 0x00000000\n\t.word 0x86220014\n\t.word 0x96230014\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x0C068768\n\t.word 0x00000000\n\t.word 0x3042003F\n\t.word 0x0806878D\n\t.word 0x24420080\n\t.L801A1E20:\n\t.word 0x2462FFF0\n\t.word 0xA6220014\n\t.word 0x00021400\n\t.word 0x1C400002\n\t.word 0x24020001\n\t.L801A1E34:\n\t.word 0xA6220014\n\t.L801A1E38:\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x88430057\n\t.word 0x98430054\n\t.word 0x8844005B\n\t.word 0x98440058\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0xABA4001F\n\t.word 0xBBA4001C\n\t.word 0x96220012\n\t.word 0x96230014\n\t.word 0x27A40018\n\t.word 0x00431021\n\t.word 0xA6220012\n\t.word 0xA7A2001C\n\t.word 0x8626000E\n\t.word 0x0C068745\n\t.word 0x27A50010\n\t.word 0x080687AC\n\t.word 0x00000000\n\t.L801A1E8C:\n\t.word 0x24840054\n\t.word 0x8626000E\n\t.word 0x0C068745\n\t.word 0x27A50010\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x94420058\n\t.word 0x00000000\n\t.word 0xA6220012\n\t.L801A1EB0:\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x24420034\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26020098\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x02002021\n\t.word 0x96220010\n\t.word 0x3C10801B\n\t.word 0xA4820094\n\t.word 0xA482008C\n\t.word 0xA4820084\n\t.word 0x8622000C\n\t.word 0x8C830000\n\t.word 0x00021040\n\t.word 0x00621021\n\t.word 0x9442000A\n\t.word 0x8E073630\n\t.word 0x00621821\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xAC83002C\n\t.word 0x8C620000\n\t.word 0x24A50044\n\t.word 0xAC820030\n\t.word 0x00601021\n\t.word 0x24420004\n\t.word 0x0C068642\n\t.word 0xAC82002C\n\t.word 0x8623000C\n\t.word 0xAE023630\n\t.word 0x9622000C\n\t.word 0x2863000F\n\t.word 0x10600004\n\t.word 0x24420001\n\t.word 0xA622000C\n\t.word 0x080687EB\n\t.word 0x00001021\n\t.L801A1FA8:\n\t.word 0x24020002\n\t.L801A1FAC:\n\t.word 0x8FBF0028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

typedef struct func_801A1FC4_Node func_801A1FC4_Node;
struct func_801A1FC4_Node {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ func_801A1FC4_Node *unk4;
    /* 0x08 */ s32 (*unk8)(func_801A1FC4_Node *);
};

extern func_801A1FC4_Node *D_801AD514;
extern func_801A1FC4_Node *D_801AD518;

s32 func_801A1FC4(void) {
    func_801A1FC4_Node *cur = D_801AD514;
    func_801A1FC4_Node *prev = NULL;
    s32 count = 0;

    while (cur != NULL) {
        if (cur->unk8(cur) & 2) {
            cur->unk0 = 0;
            if (prev != NULL) {
                prev->unk4 = cur->unk4;
            } else {
                D_801AD514 = cur->unk4;
            }
        } else {
            prev = cur;
            count++;
        }
        cur = cur->unk4;
    }
    D_801AD518 = prev;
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
} func_801A2074_prim;

typedef struct {
    /* 0x00 */ u8 pad0[4];
    /* 0x04 */ u8 unk4;
    /* 0x05 */ u8 unk5;
    /* 0x06 */ u8 unk6;
    /* 0x07 */ u8 unk7;
} func_801A2074_src;

extern func_801A2074_src D_801AA444 __asm__("D_801AA444");
extern func_801A2074_prim *D_801D3638 __asm__("D_801D3638");

s32 func_801A2074(void) {
    func_801A2074_prim *prim;
    s32 ret;

    prim = func_800B3698(0xB4);
    prim->unk0 = &D_801AA444;
    prim->unk92 = 0;
    prim->unk90 = 0;
    prim->unk8E = 0;
    prim->unk8A = 0;
    prim->unk88 = 0;
    prim->unk86 = 0;
    prim->unk60 = 0;
    prim->unk58 = 0;
    prim->unk50 = 0;
    prim->unk48 = 0;
    D_801D3638 = prim;
    prim->unk20 = D_801AA444.unk4;
    prim->unk21 = D_801AA444.unk5;
    prim->unk22 = D_801AA444.unk6;
    prim->unk23 = D_801AA444.unk7;
    ret = func_801A1FC4();
    func_800B36B8(0xB4);
    return ret;
}

__asm__(".globl func_801A2114\nfunc_801A2114:\n\t.word 0x27BDFF70\n\t.word 0xAFB30084\n\t.word 0x00809821\n\t.word 0x24040058\n\t.word 0xAFBF0088\n\t.word 0xAFB20080\n\t.word 0xAFB1007C\n\t.word 0x0C02CDA6\n\t.word 0xAFB00078\n\t.word 0x27A50010\n\t.word 0x00409021\n\t.word 0x8E640018\n\t.word 0x86660010\n\t.word 0x0C068745\n\t.word 0x24840054\n\t.word 0x8E640018\n\t.word 0x0C0101A9\n\t.word 0x24840034\n\t.word 0x8E640018\n\t.word 0x0C0101CD\n\t.word 0x24840034\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x240200F3\n\t.word 0xAE42001C\n\t.word 0xA240000A\n\t.word 0xA2400009\n\t.word 0xA2400008\n\t.word 0x8664000C\n\t.word 0x00000000\n\t.word 0x2882000B\n\t.word 0x14400012\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x2482FFF6\n\t.word 0x00021300\n\t.word 0x00430018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0xAE42000C\n\t.word 0x9643000C\n\t.word 0x24021000\n\t.word 0x00431023\n\t.word 0xA7A20058\n\t.word 0x8E42000C\n\t.word 0x00000000\n\t.word 0x00021043\n\t.word 0x08068882\n\t.word 0x24420800\n\t.L801A21FC:\n\t.word 0x24021000\n\t.word 0xA7A20058\n\t.word 0x24020800\n\t.L801A2208:\n\t.word 0xAE42000C\n\t.word 0x24021000\n\t.word 0x27B10038\n\t.word 0xA7A20068\n\t.word 0xA7A20060\n\t.word 0xA7A00066\n\t.word 0xA7A00064\n\t.word 0xA7A00062\n\t.word 0xA7A0005E\n\t.word 0xA7A0005C\n\t.word 0xA7A0005A\n\t.word 0x96640010\n\t.word 0x02202821\n\t.word 0x00042023\n\t.word 0x00042400\n\t.word 0x0C0685B7\n\t.word 0x00042403\n\t.word 0x02202021\n\t.word 0x0C010099\n\t.word 0x27A50058\n\t.word 0x8E640018\n\t.word 0x02202821\n\t.word 0x0C0100DD\n\t.word 0x24840034\n\t.word 0x27B00018\n\t.word 0x8664000E\n\t.word 0x0C06859A\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x3C02801B\n\t.word 0x2442C510\n\t.word 0x3C10801B\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E073630\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE023630\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x28420010\n\t.word 0x1040000D\n\t.word 0x00001021\n\t.word 0x96630010\n\t.word 0x96640012\n\t.word 0x96650014\n\t.word 0x00641821\n\t.word 0xA6630010\n\t.word 0x9663000E\n\t.word 0x9664000C\n\t.word 0x00651821\n\t.word 0x24840001\n\t.word 0xA663000E\n\t.word 0x080688C5\n\t.word 0xA664000C\n\t.L801A2310:\n\t.word 0x24020002\n\t.L801A2314:\n\t.word 0x8FBF0088\n\t.word 0x8FB30084\n\t.word 0x8FB20080\n\t.word 0x8FB1007C\n\t.word 0x8FB00078\n\t.word 0x27BD0090\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x220 */

__asm__(".globl func_801A2334\nfunc_801A2334:\n\t.word 0x27BDFFA8\n\t.word 0xAFB40040\n\t.word 0x0080A021\n\t.word 0xAFBF0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8E830010\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0002B880\n\t.word 0x2AE21001\n\t.word 0x14400002\n\t.word 0x26900014\n\t.word 0x24171000\n\t.L801A2384:\n\t.word 0x02002821\n\t.word 0x00173400\n\t.word 0x8464000E\n\t.word 0x0C068572\n\t.word 0x00063403\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x26860034\n\t.word 0x8692000C\n\t.word 0x00000000\n\t.word 0x2E420014\n\t.word 0x10400058\n\t.word 0x00121B00\n\t.word 0x00121400\n\t.word 0x00431023\n\t.word 0x3C03CCCC\n\t.word 0x3463CCCD\n\t.word 0x00430019\n\t.word 0x3C02801B\n\t.word 0x2442A5F8\n\t.word 0x00004010\n\t.word 0x00082902\n\t.word 0x00052303\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x24860008\n\t.word 0x84C20002\n\t.word 0x84830002\n\t.word 0x30A50FFF\n\t.word 0x00431023\n\t.word 0x00450018\n\t.word 0x94820002\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA6820056\n\t.word 0x84C20004\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00450018\n\t.word 0x2413000C\n\t.word 0x3C15801B\n\t.word 0x94820004\n\t.word 0x26B1D514\n\t.word 0xA6800054\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0x0C068768\n\t.word 0xA6820058\n\t.word 0x00409021\n\t.word 0x3C02801A\n\t.word 0x24561DCC\n\t.L801A2464:\n\t.word 0x8622000E\n\t.word 0x8E240008\n\t.word 0x1840001B\n\t.word 0x00002821\n\t.L801A2474:\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x1440000F\n\t.word 0x34620001\n\t.word 0xA4820000\n\t.word 0xA4800002\n\t.word 0xAC800004\n\t.word 0xAC960008\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0806892D\n\t.word 0xAC440004\n\t.L801A24B0:\n\t.word 0xAEA4D514\n\t.L801A24B4:\n\t.word 0xAE240004\n\t.word 0x08068938\n\t.word 0x00808021\n\t.L801A24C0:\n\t.word 0x24A50001\n\t.word 0x8623000C\n\t.word 0x8622000E\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x1440FFE7\n\t.word 0x00832021\n\t.L801A24DC:\n\t.word 0x00008021\n\t.L801A24E0:\n\t.word 0x1200000B\n\t.word 0x00000000\n\t.word 0xA612000E\n\t.word 0x26520155\n\t.word 0xA6000014\n\t.word 0xA6000012\n\t.word 0xA600000C\n\t.word 0x0C068768\n\t.word 0xAE140018\n\t.word 0x304203FF\n\t.word 0x24420200\n\t.word 0xA6020010\n\t.L801A2510:\n\t.word 0x2673FFFF\n\t.word 0x1660FFD3\n\t.word 0x00000000\n\t.L801A251C:\n\t.word 0x8690000C\n\t.word 0x00000000\n\t.word 0x2612FFFB\n\t.word 0x2E420023\n\t.word 0x10400071\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040060\n\t.word 0x00408821\n\t.word 0x3C02801B\n\t.word 0x2442A5F0\n\t.word 0xAE220000\n\t.word 0x24020100\n\t.word 0xA6220016\n\t.word 0xA6220014\n\t.word 0x24020040\n\t.word 0xA622001C\n\t.word 0x24020080\n\t.word 0x3C04801B\n\t.word 0xA6200012\n\t.word 0xA6200010\n\t.word 0xA620001A\n\t.word 0xA6200018\n\t.word 0xA622001E\n\t.word 0xA620000C\n\t.word 0x9682000C\n\t.word 0x94831544\n\t.word 0xA2200006\n\t.word 0xA2200005\n\t.word 0xA2200004\n\t.word 0x000210C0\n\t.word 0x00021023\n\t.word 0x3042007F\n\t.word 0xA622000E\n\t.word 0x2E420015\n\t.word 0x10400010\n\t.word 0xA623005C\n\t.word 0x3C02801B\n\t.word 0x84431546\n\t.word 0x2602FFFC\n\t.word 0x00620018\n\t.word 0x00001812\n\t.word 0x3C02CCCC\n\t.word 0x3442CCCD\n\t.word 0x00620019\n\t.word 0xAE200008\n\t.word 0x94821544\n\t.word 0x00004010\n\t.word 0x00081902\n\t.word 0x00431021\n\t.word 0x08068989\n\t.word 0xA622005E\n\t.L801A25EC:\n\t.word 0x2602FFE7\n\t.word 0x00021300\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00430019\n\t.word 0x3C03801B\n\t.word 0x94821544\n\t.word 0x94631546\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622005E\n\t.word 0x00004010\n\t.word 0x000810C2\n\t.word 0xAE220008\n\t.L801A2624:\n\t.word 0x26900034\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801B\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E073630\n\t.word 0x0C06851B\n\t.word 0x24A50044\n\t.word 0xAE023630\n\t.word 0x2E420012\n\t.word 0x10400022\n\t.word 0x00000000\n\t.word 0x3C02AAAA\n\t.word 0x3442AAAB\n\t.word 0x02420019\n\t.word 0x00004010\n\t.word 0x00081882\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021040\n\t.word 0x16420018\n\t.word 0x3C04801B\n\t.word 0x2484D534\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51750\n\t.word 0x00408021\n\t.word 0x12000011\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068542\n\t.word 0x24060004\n\t.word 0xAE140018\n\t.word 0x8622005E\n\t.word 0x00000000\n\t.word 0x00570018\n\t.word 0x24020800\n\t.word 0xA6020010\n\t.word 0x24020100\n\t.word 0xA6020012\n\t.word 0x2402FFF8\n\t.word 0xA6020014\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA602000E\n\t.L801A26EC:\n\t.word 0x0C02CDAE\n\t.word 0x24040060\n\t.L801A26F4:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x8E840010\n\t.word 0x0C031B7B\n\t.word 0x27A50010\n\t.word 0x3C04801B\n\t.word 0x2484D420\n\t.word 0x24050101\n\t.word 0x0C0311E1\n\t.word 0x27A60010\n\t.L801A2724:\n\t.word 0x8683000C\n\t.word 0x24020023\n\t.word 0x1462000B\n\t.word 0x3C03801B\n\t.word 0x8684000E\n\t.word 0x8C631548\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A275C:\n\t.word 0x8682000C\n\t.word 0x9683000C\n\t.word 0x28420028\n\t.word 0x10400004\n\t.word 0x24620001\n\t.word 0xA682000C\n\t.word 0x080689E0\n\t.word 0x00001021\n\t.L801A277C:\n\t.word 0x24020002\n\t.L801A2780:\n\t.word 0x8FBF0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x47C */

__asm__(".globl func_801A27B0\nfunc_801A27B0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40028\n\t.word 0x0080A021\n\t.word 0xAFBF002C\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8E820010\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x24423634\n\t.word 0xAC623630\n\t.word 0x08068A05\n\t.word 0xAE800010\n\t.L801A27F4:\n\t.word 0x08068A78\n\t.word 0xA680000C\n\t.L801A27FC:\n\t.word 0x3C02801B\n\t.word 0x3C03801C\n\t.word 0x24633634\n\t.word 0xAC433630\n\t.word 0x24020001\n\t.word 0xAE820010\n\t.L801A2814:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x14400071\n\t.word 0x3C04801B\n\t.word 0x3C02801B\n\t.word 0x8C421548\n\t.word 0x00000000\n\t.word 0x8C440004\n\t.word 0x9283000E\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x14400066\n\t.word 0x00002821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x3C03801B\n\t.word 0x8C420008\n\t.word 0x24711574\n\t.word 0x90430000\n\t.word 0x2624000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00438021\n\t.L801A2890:\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x14500006\n\t.word 0x00000000\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x28420024\n\t.word 0x1440FFCC\n\t.word 0x00000000\n\t.L801A28C8:\n\t.word 0x24A50001\n\t.word 0x2484005C\n\t.word 0x28A20003\n\t.word 0x1440FFEE\n\t.word 0x2631005C\n\t.word 0x3C04801B\n\t.word 0x2484D504\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52334\n\t.word 0x00408821\n\t.word 0x2624000C\n\t.word 0x00002821\n\t.word 0x0C068542\n\t.word 0x24060014\n\t.word 0x02002021\n\t.word 0x9282000E\n\t.word 0x27A50010\n\t.word 0xAE240010\n\t.word 0x0C06854B\n\t.word 0xA622000E\n\t.word 0x87A20010\n\t.word 0x00000000\n\t.word 0xAE220028\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0xAE22002C\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0xAE220030\n\t.word 0x9282000E\n\t.word 0x24130008\n\t.word 0x24420001\n\t.word 0x0C068768\n\t.word 0xA282000E\n\t.word 0x00409021\n\t.L801A2958:\n\t.word 0x3C04801B\n\t.word 0x2484D524\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52114\n\t.word 0x00408021\n\t.word 0x12000018\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068542\n\t.word 0x24060004\n\t.word 0x24020400\n\t.word 0xA602000E\n\t.word 0x24020010\n\t.word 0xAE110018\n\t.word 0xA6120010\n\t.word 0x0C068768\n\t.word 0xA6020012\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x96020012\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA6020012\n\t.L801A29BC:\n\t.word 0x0C068768\n\t.word 0x26520200\n\t.word 0x3042001F\n\t.word 0x2403FFDB\n\t.word 0x00621823\n\t.word 0xA6030014\n\t.L801A29D4:\n\t.word 0x2673FFFF\n\t.word 0x1660FFDF\n\t.word 0x00000000\n\t.L801A29E0:\n\t.word 0x3C04801B\n\t.L801A29E4:\n\t.word 0x0C02CADA\n\t.word 0x2484D504\n\t.word 0x3C04801B\n\t.word 0x2484D524\n\t.word 0x0C02CADA\n\t.word 0x00408021\n\t.word 0x3C04801B\n\t.word 0x2484D534\n\t.word 0x0C02CADA\n\t.word 0x00409021\n\t.word 0x0C06881D\n\t.word 0x00408821\n\t.word 0x16000007\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x16400003\n\t.word 0x00000000\n\t.word 0x1220000B\n\t.word 0x24020002\n\t.L801A2A34:\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA682000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000A\n\t.word 0x14400002\n\t.word 0x00001021\n\t.word 0xA680000C\n\t.L801A2A5C:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2D0 */

extern u8 D_801AA5F8[];
extern u8 D_801ACC70[];
extern u8 D_801AD4F4[];
extern u8 D_801AD504[];
extern u8 D_801AD524[];
extern u8 D_801AD534[];
extern u8 D_801A2C24[];
extern u8 D_801B1554[];
extern u8 D_801B1574[];
extern u8 D_801B1694[];
extern u8 D_801B3294[];
extern u8 D_801B3534[];
extern u16 D_801B1544;
extern u16 D_801B1546;
extern void *D_801B1548;
extern void func_801A27B0(void);

u8 *func_801A2A80(EffectAnimSet *arg0) {
    u8 *p;
    u16 min;
    u16 max;
    s32 count;

    D_801B1548 = arg0;
    func_800B2A00(&D_801AD4F4, &D_801B1554, 20, 1);
    func_801A1508((s32 *)(func_800B2A84(&D_801AD4F4, (s32)&func_801A27B0) + 0xC), 0, 2);
    func_800B2A00(&D_801AD504, &D_801B1574, 0x5C, 3);
    func_800B2A00(&D_801AD514, &D_801B1694, 0x1C, 0x100);
    func_800B2A00(&D_801AD524, &D_801B3294, 0x1C, 0x18);
    func_800B2A00(&D_801AD534, &D_801B3534, 0x1C, 9);

    p = D_801AA5F8;
    max = *(u16 *)(p + 4);
    count = *(s32 *)(p - 4) - 1;
    min = max;
    p += 8;
    do {
        s16 value = *(s16 *)(p + 4);
        if (value < (s16)min) {
            min = *(u16 *)(p + 4);
        } else if ((s16)max < value) {
            max = *(u16 *)(p + 4);
        }
        count--;
        p += 8;
    } while (count != 0);

    D_801B1544 = min;
    D_801B1546 = (max - min) + ((s16)(max - min) >> 4);

    if (!(arg0->flags & EFFECT_ANIMSET_FLAG_LOADED)) {
        func_800C3BE0(D_801ACC70);
        func_800BB084(D_801A2C24);
    }
    func_801A1D94(rand());
    return D_801AD4F4;
}
