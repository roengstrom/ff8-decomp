/**
 * @file effect_215.c
 * @brief My Final Heaven (Zell's Finisher)
 */
#include "common.h"
#include "effect/lib/emit34.h"

typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef struct { u16 field0; u16 field2; } Pair_b1_3;


void func_801A0000(void) {
    extern void func_801A72C0__e215(void) __asm__("func_801A72C0");

    func_801A72C0__e215();
}

extern u8 D_800EF2D0[];
extern u32 D_801C1550[];
void func_801A0020(void) {
    s32 i = 0;
    u32 *dst = D_801C1550;
    u16 *src = ((u16 *)D_800EF2D0);
    for (; i < 7; i++) {
        *dst = *src;
        src += 0x4E;
        dst++;
    }
}

void func_801A0058(void) {
    extern u8 D_800EF2D0[];
    s32 var_a1;
    u16 *var_a0;
    u16 temp_v1;
    u8 *base;

    base = D_800EF2D0;
    var_a1 = 3;
    var_a0 = (u16 *)(base + 0x1D4);
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}

typedef struct { u8 pad[0x9C]; } Eff215A;
typedef struct { u8 pad[4]; } Eff215B;
void func_801A0098(void) {

    s32 i;
    for (i = 3; i < 7; i++) {
        u16 *a = (u16 *)&((Eff215A *)D_800EF2D0)[i];
        u16 *b = (u16 *)&((Eff215B *)D_801C1550)[i];
        if (*a & 2) {
            *a = (*a & ~4) | (*b & 4);
        }
    }
}

typedef struct { u32 a, b; } __attribute__((packed)) Unaligned8;

void func_801A00F8(u8 *arg0, u8 *arg1, s32 arg2) {
    /* Pins reproduce the exact register allocation of the original code. */
    register s32 n asm("t3");
    register u8 *out asm("a3");
    register u8 *src asm("t0");
    register s32 i asm("t1");
    register s32 scale asm("t2");
    register u32 c4000 asm("t4");
    register s32 tmp asm("a2");
    register s32 factor asm("a1");
    register s32 cond asm("v0");
    register u8 *base asm("v1");
    register u8 *base2 asm("a0");
    s32 prod;

    n = *(s32 *)(arg0 + 4);
    out = arg1;
    src = arg0 + 0xC;
    i = 0;
    prod = arg2 * n;
    scale = prod >> 12;

    if (n > 0) {
        c4000 = 0x4000;
        do {
            register s32 plus64 asm("v0");
            s32 v;
            cond = scale < i;
            if (cond) {
                *(u32 *)out = 0;
                *(u16 *)(out + 4) = c4000;
                out += 8;
                src += 8;
            } else {
                plus64 = i + 64;
                tmp = plus64 - scale;
                if ((u32)tmp < 64) {
                    factor = 0x1000 - (tmp << 6);
                    base = src - ((i & 7) << 3);
                    base2 = base + 16;
                    v = (*(s16 *)src - *(s16 *)(base + 16)) * factor;
                    if (v < 0) {
                        v += 0xFFF;
                    }
                    *(u16 *)out = *(u16 *)(base + 16) + (v >> 12);
                    v = (*(s16 *)(src + 2) - *(s16 *)(base2 + 2)) * factor;
                    if (v < 0) {
                        v += 0xFFF;
                    }
                    *(u16 *)(out + 2) = *(u16 *)(base2 + 2) + (v >> 12);
                    *(u16 *)(out + 4) = *(u16 *)(src + 4);
                    src += 8;
                } else {
                    *(Unaligned8 *)out = *(Unaligned8 *)src;
                    src += 8;
                }
                out += 8;
            }
            i += 1;
            cond = i < n;
        } while (cond);
    }
}

DEFINE_FLAT_TRI_34(func_801A021C)

DEFINE_FLAT_QUAD_34(func_801A0508)

__asm__(".globl func_801A084C\nfunc_801A084C:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D430034\n\t.word 0x8D580004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C0014B\n\t.word 0xAD590034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000C\n\t.word 0x00E04821\n\t.L801A089C:\n\t.word 0x95C4FFFC\n\t.word 0x95C3FFFE\n\t.word 0x95C20000\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020007\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC20004\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20008\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x95C20002\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x25420044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400118\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420038\n\t.word 0xE8580000\n\t.word 0x8D420038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400109\n\t.word 0x00000000\n\t.L801A097C:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A09B4:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A09CC:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A09E4:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A09FC:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A0A14:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A0A30:\n\t.word 0x24020007\n\t.word 0x106200D9\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200D6\n\t.word 0x25420040\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A0A80:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801A0AA4:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A0AC8:\n\t.word 0x8D430040\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430040\n\t.word 0xAD400040\n\t.L801A0AE4:\n\t.word 0x8D420040\n\t.word 0x95430022\n\t.word 0x95440020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009A\n\t.word 0x02025821\n\t.word 0x1080001C\n\t.word 0x3082FFFF\n\t.word 0x9123000C\n\t.word 0x9124001C\n\t.word 0x00624021\n\t.word 0x91230014\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220014\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080682DE\n\t.word 0xA122001C\n\t.L801A0B6C:\n\t.word 0xA128000C\n\t.word 0xA1230014\n\t.word 0xA124001C\n\t.L801A0B78:\n\t.word 0x95420022\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x9124001D\n\t.word 0x00624021\n\t.word 0x91230015\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220015\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080682FD\n\t.word 0xA122001D\n\t.L801A0BE8:\n\t.word 0xA128000D\n\t.word 0xA1230015\n\t.word 0xA124001D\n\t.L801A0BF4:\n\t.word 0x24E70020\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x2529002C\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806831C\n\t.word 0xAD040004\n\t.L801A0C6C:\n\t.word 0xAD000004\n\t.L801A0C70:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x2542002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144002E\n\t.word 0x9142002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430032\n\t.word 0x85420030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068350\n\t.word 0xAD040004\n\t.L801A0D3C:\n\t.word 0xAD000004\n\t.L801A0D40:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x08068364\n\t.word 0x010D1824\n\t.L801A0D68:\n\t.word 0x25290020\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70020\n\t.L801A0D90:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L801A0D9C:\n\t.word 0x24A50001\n\t.word 0x25CE0014\n\t.word 0x00A6102A\n\t.word 0x1440FEBC\n\t.word 0x27390014\n\t.L801A0DB0:\n\t.word 0xAD590034\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x00E01021\n\t.word 0x03E00008\n\t.word 0x27BD0010"); /* 0x580 */

__asm__(".globl func_801A0DCC\nfunc_801A0DCC:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D630034\n\t.word 0x8D780004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C00174\n\t.word 0xAD790034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000E\n\t.word 0x00E04821\n\t.L801A0E1C:\n\t.word 0x95C4FFFA\n\t.word 0x95C3FFFC\n\t.word 0x95C2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC20002\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20006\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x8DC2000A\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x00021402\n\t.word 0xAD220024\n\t.word 0x25620044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440013F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620038\n\t.word 0xE8580000\n\t.word 0x8D620038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400130\n\t.word 0x00000000\n\t.L801A0F04:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95C20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A0F54:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A0F6C:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A0F84:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A0F9C:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A0FB4:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A0FCC:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A0FF4:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A1010:\n\t.word 0x2402000F\n\t.word 0x106200EA\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x106200E7\n\t.word 0x25620040\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A1060:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801A1084:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A10A8:\n\t.word 0x8D630040\n\t.word 0x8D620018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630040\n\t.word 0xAD600040\n\t.L801A10C4:\n\t.word 0x8D620040\n\t.word 0x95630022\n\t.word 0x95640020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AB\n\t.word 0x02026021\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9124000C\n\t.word 0x95620020\n\t.word 0x91230014\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001C\n\t.word 0x91240024\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220014\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001C\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806845F\n\t.word 0xA1220024\n\t.L801A116C:\n\t.word 0xA128000C\n\t.word 0xA12A0014\n\t.word 0xA123001C\n\t.word 0xA1240024\n\t.L801A117C:\n\t.word 0x95620022\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x9124000D\n\t.word 0x91230015\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001D\n\t.word 0x91240025\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220015\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068486\n\t.word 0xA1220025\n\t.L801A1208:\n\t.word 0xA128000D\n\t.word 0xA12A0015\n\t.word 0xA123001D\n\t.word 0xA1240025\n\t.L801A1218:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01205021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080684A5\n\t.word 0xAD040004\n\t.L801A1290:\n\t.word 0xAD000004\n\t.L801A1294:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x014D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x2562002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164002E\n\t.word 0x9162002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630032\n\t.word 0x85620030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080684D9\n\t.word 0xAD040004\n\t.L801A1360:\n\t.word 0xAD000004\n\t.L801A1364:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x080684ED\n\t.word 0x010D1824\n\t.L801A138C:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D820000\n\t.word 0x24E70028\n\t.L801A13B4:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801A13C0:\n\t.word 0x24A50001\n\t.word 0x25CE0018\n\t.word 0x00A6102A\n\t.word 0x1440FE93\n\t.word 0x27390018\n\t.L801A13D4:\n\t.word 0xAD790034\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x00E01021\n\t.word 0x03E00008\n\t.word 0x27BD0010"); /* 0x624 */

DEFINE_GOURAUD_TRI_34(func_801A13F0)

DEFINE_GOURAUD_QUAD_34(func_801A1718)

__asm__(".globl func_801A1AC0\nfunc_801A1AC0:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D430034\n\t.word 0x8D590004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C021\n\t.word 0x18C0015B\n\t.word 0xAD580034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E001C\n\t.word 0x00E04821\n\t.L801A1B10:\n\t.word 0x95C4FFEC\n\t.word 0x95C3FFEE\n\t.word 0x95C2FFF0\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F020000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95C2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25420044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400128\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420038\n\t.word 0xE8580000\n\t.word 0x8D420038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400119\n\t.word 0x00000000\n\t.L801A1BF0:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A1C28:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1C40:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A1C58:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1C70:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A1C88:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A1CA4:\n\t.word 0x24020007\n\t.word 0x106200E9\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200E6\n\t.word 0x25420040\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x27020014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9D50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x0806874D\n\t.word 0x00000000\n\t.L801A1D1C:\n\t.word 0x8DC2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L801A1D34:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801A1D58:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A1D7C:\n\t.word 0x8D430040\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430040\n\t.word 0xAD400040\n\t.L801A1D98:\n\t.word 0x8D420040\n\t.word 0x95430022\n\t.word 0x95440020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009A\n\t.word 0x02025821\n\t.word 0x1080001C\n\t.word 0x3082FFFF\n\t.word 0x9123000C\n\t.word 0x91240024\n\t.word 0x00624021\n\t.word 0x91230018\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220018\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806878B\n\t.word 0xA1220024\n\t.L801A1E20:\n\t.word 0xA128000C\n\t.word 0xA1230018\n\t.word 0xA1240024\n\t.L801A1E2C:\n\t.word 0x95420022\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080687AA\n\t.word 0xA1220025\n\t.L801A1E9C:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801A1EA8:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080687C9\n\t.word 0xAD040004\n\t.L801A1F20:\n\t.word 0xAD000004\n\t.L801A1F24:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x2542002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144002E\n\t.word 0x9142002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430032\n\t.word 0x85420030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080687FD\n\t.word 0xAD040004\n\t.L801A1FF0:\n\t.word 0xAD000004\n\t.L801A1FF4:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x08068811\n\t.word 0x010D1824\n\t.L801A201C:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70028\n\t.L801A2044:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L801A2050:\n\t.word 0x24A50001\n\t.word 0x25CE001C\n\t.word 0x00A6102A\n\t.word 0x1440FEAC\n\t.word 0x2718001C\n\t.L801A2064:\n\t.word 0xAD580034\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x00E01021\n\t.word 0x03E00008\n\t.word 0x27BD0010"); /* 0x5C0 */

__asm__(".globl func_801A2080\nfunc_801A2080:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D630034\n\t.word 0x8D790004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x00407821\n\t.word 0x18C0018E\n\t.word 0xAD6F0034\n\t.word 0x3C0E00FF\n\t.word 0x35CEFFFF\n\t.word 0x3C18FF00\n\t.word 0x246D0024\n\t.word 0x00E04821\n\t.L801A20D0:\n\t.word 0x95A4FFE4\n\t.word 0x95A3FFE6\n\t.word 0x95A2FFE8\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1220003\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DA2FFEC\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DA2FFF0\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x8DA2FFF4\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x00021402\n\t.word 0xAD220030\n\t.word 0x25620044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400159\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620038\n\t.word 0xE8580000\n\t.word 0x8D620038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040014A\n\t.word 0x00000000\n\t.L801A21B8:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95A2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A2208:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A2220:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2238:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2250:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2268:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L801A2280:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A22A8:\n\t.word 0x9522002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A22C4:\n\t.word 0x2402000F\n\t.word 0x10620104\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620101\n\t.word 0x25620040\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25E30018\n\t.word 0x25E2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9B60000\n\t.word 0xC9A60000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x080688DF\n\t.word 0x00000000\n\t.L801A2358:\n\t.word 0x8DA2FFF8\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DA2FFFC\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x8DA20000\n\t.word 0x00000000\n\t.word 0xAD220028\n\t.L801A237C:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801A23A0:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A23C4:\n\t.word 0x8D630040\n\t.word 0x8D620018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630040\n\t.word 0xAD600040\n\t.L801A23E0:\n\t.word 0x8D620040\n\t.word 0x95630022\n\t.word 0x95640020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AB\n\t.word 0x02026021\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9124000C\n\t.word 0x95620020\n\t.word 0x91230018\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x91230024\n\t.word 0x91240030\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220018\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220024\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068926\n\t.word 0xA1220030\n\t.L801A2488:\n\t.word 0xA128000C\n\t.word 0xA12A0018\n\t.word 0xA1230024\n\t.word 0xA1240030\n\t.L801A2498:\n\t.word 0x95620022\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x9124000D\n\t.word 0x91230019\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x91230025\n\t.word 0x91240031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220019\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220025\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806894D\n\t.word 0xA1220031\n\t.L801A2524:\n\t.word 0xA128000D\n\t.word 0xA12A0019\n\t.word 0xA1230025\n\t.word 0xA1240031\n\t.L801A2534:\n\t.word 0x24E70034\n\t.word 0x00E04021\n\t.word 0x01205021\n\t.word 0x25290040\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806896C\n\t.word 0xAD040004\n\t.L801A25AC:\n\t.word 0xAD000004\n\t.L801A25B0:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0x010E1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x006E1824\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x014E1024\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x2562002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164002E\n\t.word 0x9162002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630032\n\t.word 0x85620030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080689A0\n\t.word 0xAD040004\n\t.L801A267C:\n\t.word 0xAD000004\n\t.L801A2680:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x080689B4\n\t.word 0x010E1824\n\t.L801A26A8:\n\t.word 0x25290034\n\t.word 0x8CE30000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00EE1824\n\t.word 0x8D820000\n\t.word 0x24E70034\n\t.L801A26D0:\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801A26DC:\n\t.word 0x24A50001\n\t.word 0x25AD0024\n\t.word 0x00A6102A\n\t.word 0x1440FE79\n\t.word 0x25EF0024\n\t.L801A26F0:\n\t.word 0xAD6F0034\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x00E01021\n\t.word 0x03E00008\n\t.word 0x27BD0010"); /* 0x68C */

__asm__(".globl func_801A270C\nfunc_801A270C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L801A274C:\n\t.word 0x8E020000\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x8C430000\n\t.word 0x920A000A\n\t.word 0x00431821\n\t.word 0xAE030034\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068087\n\t.word 0x02403021\n\t.word 0x080689EB\n\t.word 0x00403821\n\t.L801A27A4:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801A27AC:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068142\n\t.word 0x02403021\n\t.word 0x080689F8\n\t.word 0x00403821\n\t.L801A27D8:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801A27E0:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068213\n\t.word 0x02403021\n\t.word 0x08068A05\n\t.word 0x00403821\n\t.L801A280C:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801A2814:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068373\n\t.word 0x02403021\n\t.word 0x08068A12\n\t.word 0x00403821\n\t.L801A2840:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801A2848:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0684FC\n\t.word 0x02403021\n\t.word 0x08068A1F\n\t.word 0x00403821\n\t.L801A2874:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801A287C:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0685C6\n\t.word 0x02403021\n\t.word 0x08068A2C\n\t.word 0x00403821\n\t.L801A28A8:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801A28B0:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0686B0\n\t.word 0x02403021\n\t.word 0x08068A39\n\t.word 0x00403821\n\t.L801A28DC:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801A28E4:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068820\n\t.word 0x02403021\n\t.word 0x08068A46\n\t.word 0x00403821\n\t.L801A2910:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801A2918:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x00E01021\n\t.word 0x03E00008\n\t.word 0x27BD0020"); /* 0x228 */

void func_801A2934(s32 *arg0, s32 arg1, s32 arg2) {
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

__asm__(".globl func_801A2958\nfunc_801A2958:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02201821\n\t.word 0x24020005\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.L801A2974:\n\t.word 0xAC600000\n\t.word 0x2442FFFF\n\t.word 0x1440FFFD\n\t.word 0x24630004\n\t.word 0x00048400\n\t.word 0x00108403\n\t.word 0x0C00FB59\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C00FB8D\n\t.word 0x00408021\n\t.word 0x24031000\n\t.word 0xA6230000\n\t.word 0x00101823\n\t.word 0xA6220008\n\t.word 0xA623000E\n\t.word 0xA630000A\n\t.word 0xA6220010\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0020"); /* 0x78 */

__asm__(".globl func_801A29D0\nfunc_801A29D0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02201821\n\t.word 0x24020005\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.L801A29EC:\n\t.word 0xAC600000\n\t.word 0x2442FFFF\n\t.word 0x1440FFFD\n\t.word 0x24630004\n\t.word 0x00048400\n\t.word 0x00108403\n\t.word 0x00108023\n\t.word 0x0C00FB59\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C00FB8D\n\t.word 0x00408021\n\t.word 0x24031000\n\t.word 0xA630000C\n\t.word 0x00108023\n\t.word 0xA6220000\n\t.word 0xA6230008\n\t.word 0xA6300004\n\t.word 0xA6220010\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0020"); /* 0x7C */

__asm__(".globl func_801A2A4C\nfunc_801A2A4C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02201821\n\t.word 0x24020005\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.L801A2A68:\n\t.word 0xAC600000\n\t.word 0x2442FFFF\n\t.word 0x1440FFFD\n\t.word 0x24630004\n\t.word 0x00048400\n\t.word 0x00108403\n\t.word 0x0C00FB59\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C00FB8D\n\t.word 0x00408021\n\t.word 0x00101823\n\t.word 0xA6220000\n\t.word 0xA6220008\n\t.word 0x24021000\n\t.word 0xA6230006\n\t.word 0xA6300002\n\t.word 0xA6220010\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0020"); /* 0x78 */

__asm__(".globl func_801A2AC4\nfunc_801A2AC4:\n\t.word 0x27BDFF58\n\t.word 0xAFB10094\n\t.word 0x00808821\n\t.word 0xAFB3009C\n\t.word 0x00A09821\n\t.word 0xAFBF00A0\n\t.word 0xAFB20098\n\t.word 0xAFB00090\n\t.word 0x86240004\n\t.word 0x0C068A93\n\t.word 0x27A50010\n\t.word 0x27B00030\n\t.word 0x86240000\n\t.word 0x0C068A56\n\t.word 0x02002821\n\t.word 0x27A40010\n\t.word 0x02002821\n\t.word 0x27B20070\n\t.word 0x0C00FEC5\n\t.word 0x02403021\n\t.word 0x27B00050\n\t.word 0x86240002\n\t.word 0x0C068A74\n\t.word 0x02002821\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x0C00FEC5\n\t.word 0x02603021\n\t.word 0x8FBF00A0\n\t.word 0x8FB3009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x03E00008\n\t.word 0x27BD00A8"); /* 0x8C */

__asm__(".globl func_801A2B50\nfunc_801A2B50:\n\t.word 0x27BDFF58\n\t.word 0xAFB10094\n\t.word 0x00808821\n\t.word 0xAFB3009C\n\t.word 0x00A09821\n\t.word 0xAFBF00A0\n\t.word 0xAFB20098\n\t.word 0xAFB00090\n\t.word 0x86240002\n\t.word 0x0C068A74\n\t.word 0x27A50010\n\t.word 0x27B00030\n\t.word 0x86240000\n\t.word 0x0C068A56\n\t.word 0x02002821\n\t.word 0x27A40010\n\t.word 0x02002821\n\t.word 0x27B20070\n\t.word 0x0C00FEC5\n\t.word 0x02403021\n\t.word 0x27B00050\n\t.word 0x86240004\n\t.word 0x0C068A93\n\t.word 0x02002821\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x0C00FEC5\n\t.word 0x02603021\n\t.word 0x8FBF00A0\n\t.word 0x8FB3009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x03E00008\n\t.word 0x27BD00A8"); /* 0x8C */

typedef struct {
    /* 0x0 */ u8 pad[4];
    /* 0x4 */ s32 count;
} GpfBlendHead;

void func_801A2BDC(GpfBlendHead *arg0, s32 arg1, s32 arg2, s32 arg3, s16 *outArg) {
    /* Register pinning mirrors the original GTE pipeline slots. */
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
    gte_lddp(arg3);
    n = arg0->count;
    off = 0xFFFFFFFFu;
    // PsyQ 4.3 shares the two -1 constants; keep the original addiu.
    __asm__("addiu %0,%0,-1" : "+r"(n) : : "memory");
    for (; n != off; n--) {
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

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801A737C:\n\t.word .L801A30FC\n\t.word .L801A3074\n\t.word .L801A308C\n\t.word .L801A30B0\n\t.word .L801A30FC\n\t.word .L801A30FC\n\t.word .L801A30FC\n\t.word .L801A30FC\n\t.word .L801A30FC\n\t.word .L801A30DC\n\t.section .text\n\t.globl func_801A2CE0\n\tfunc_801A2CE0:\n\t.word 0x27BDFF80\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFB10074\n\t.word 0x00A08821\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8623001C\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x1040010F\n\t.word 0x00C09021\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x10400106\n\t.word 0x00000000\n\t.L801A2D38:\n\t.word 0x0C02CDA6\n\t.word 0x2404006C\n\t.word 0x86230002\n\t.word 0x8E040000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408021\n\t.word 0x00832021\n\t.word 0xAE040000\n\t.word 0x86250028\n\t.word 0x8626002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x08068B70\n\t.word 0x00000000\n\t.L801A2D84:\n\t.word 0x86270026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x08068B73\n\t.word 0x00A20018\n\t.L801A2DA8:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A2DB8:\n\t.word 0x08068B77\n\t.word 0x2484000C\n\t.L801A2DC0:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A2DCC:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A2DDC:\n\t.word 0x08068B82\n\t.word 0xAE040004\n\t.L801A2DE4:\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E040000\n\t.word 0x0C068AF7\n\t.word 0x00000000\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.L801A2E08:\n\t.word 0x8E220004\n\t.word 0x3C030004\n\t.word 0x00431024\n\t.word 0x10400005\n\t.word 0x26240010\n\t.word 0x0C068AD4\n\t.word 0x27A50018\n\t.word 0x08068B8D\n\t.word 0x00000000\n\t.L801A2E2C:\n\t.word 0x0C068AB1\n\t.word 0x27A50018\n\t.L801A2E34:\n\t.word 0x96230008\n\t.word 0x00000000\n\t.word 0xA7A30038\n\t.word 0x9624000A\n\t.word 0x00000000\n\t.word 0xA7A4003A\n\t.word 0x9625000C\n\t.word 0x00000000\n\t.word 0xA7A5003C\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x1040000A\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0xAFA2002C\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0xAFA20030\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x08068BBB\n\t.word 0xAFA20034\n\t.L801A2E90:\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L801A2EEC:\n\t.word 0x8FA2002C\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E43001C\n\t.word 0x3C041000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E220018\n\t.word 0x34841000\n\t.word 0x14440005\n\t.word 0x24021000\n\t.word 0x8623001C\n\t.word 0x00000000\n\t.word 0x10620021\n\t.word 0x00000000\n\t.L801A2F48:\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400012\n\t.word 0x27A50050\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0xA7A20050\n\t.word 0x9622001A\n\t.word 0x27A40018\n\t.word 0xA7A20058\n\t.word 0x9622001C\n\t.word 0xA7A0005A\n\t.word 0xA7A00054\n\t.word 0xA7A0005E\n\t.word 0xA7A00052\n\t.word 0xA7A0005C\n\t.word 0xA7A00056\n\t.word 0x0C010099\n\t.word 0xA7A20060\n\t.word 0x08068BF2\n\t.word 0x00000000\n\t.L801A2FA0:\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8622001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8622001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A2FC8:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE02001C\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE02000C\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE02001C\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.L801A300C:\n\t.word 0x86430024\n\t.word 0x24020100\n\t.word 0xA6000022\n\t.word 0xA6000020\n\t.word 0xA6000026\n\t.word 0xA6000024\n\t.word 0xA602002A\n\t.word 0xA6020028\n\t.word 0xAE030018\n\t.word 0x86230002\n\t.word 0x8E420020\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x2443FFD0\n\t.word 0x2C62000A\n\t.word 0x1040002A\n\t.word 0x3C02801A\n\t.word 0x2442737C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A3074:\n\t.word 0x24020080\n\t.word 0xA6020032\n\t.word 0x24020100\n\t.word 0xA600002C\n\t.word 0x08068C31\n\t.word 0xA600002E\n\t.L801A308C:\n\t.word 0x24020080\n\t.word 0xA6020032\n\t.word 0x24020100\n\t.word 0xA600002C\n\t.word 0xA600002E\n\t.word 0xA6020030\n\t.word 0x96420026\n\t.word 0x08068C33\n\t.word 0x00021023\n\t.L801A30B0:\n\t.word 0x24020080\n\t.word 0xA602002E\n\t.word 0xA6020032\n\t.word 0x24020100\n\t.word 0xA600002C\n\t.L801A30C4:\n\t.word 0xA6020030\n\t.word 0x96420026\n\t.L801A30CC:\n\t.word 0x00000000\n\t.word 0x3042007F\n\t.word 0x08068C3F\n\t.word 0xA6020022\n\t.L801A30DC:\n\t.word 0x8E040000\n\t.word 0x8E45002C\n\t.word 0x86460026\n\t.word 0x0C06803E\n\t.word 0x00000000\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.L801A30FC:\n\t.word 0x86440028\n\t.word 0x00000000\n\t.word 0x10800006\n\t.word 0x00000000\n\t.word 0x8E02001C\n\t.word 0xAE04000C\n\t.word 0xAE000008\n\t.word 0x344200C0\n\t.word 0xAE02001C\n\t.L801A3120:\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C10801C\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07152C\n\t.word 0x0C0689C3\n\t.word 0x24A50044\n\t.word 0x2404006C\n\t.word 0x0C02CDAE\n\t.word 0xAE02152C\n\t.L801A314C:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x03E00008\n\t.word 0x27BD0080"); /* 0x4EC + table */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801A73A4:\n\t.word .L801A3688\n\t.word .L801A3600\n\t.word .L801A3618\n\t.word .L801A363C\n\t.word .L801A3688\n\t.word .L801A3688\n\t.word .L801A3688\n\t.word .L801A3688\n\t.word .L801A3688\n\t.word .L801A3668\n\t.section .text\n\t.globl func_801A3164\n\tfunc_801A3164:\n\t.word 0x27BDFF70\n\t.word 0xAFB00078\n\t.word 0x00808021\n\t.word 0xAFB1007C\n\t.word 0x00A08821\n\t.word 0xAFBF0088\n\t.word 0xAFB30084\n\t.word 0xAFB20080\n\t.word 0x8623001C\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x1040014F\n\t.word 0x00C09021\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x10400146\n\t.word 0x00000000\n\t.L801A31C0:\n\t.word 0x0C02CDA6\n\t.word 0x2404006C\n\t.word 0x86230002\n\t.word 0x8E040000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408021\n\t.word 0x00832021\n\t.word 0xAE040000\n\t.word 0x86250028\n\t.word 0x8626002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x08068C92\n\t.word 0x00000000\n\t.L801A320C:\n\t.word 0x86270026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x08068C95\n\t.word 0x00A20018\n\t.L801A3230:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A3240:\n\t.word 0x08068C99\n\t.word 0x2484000C\n\t.L801A3248:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A3254:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A3264:\n\t.word 0x08068CA4\n\t.word 0xAE040004\n\t.L801A326C:\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E040000\n\t.word 0x0C068AF7\n\t.word 0x00000000\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.L801A3290:\n\t.word 0x3C02800F\n\t.word 0x245302C8\n\t.word 0x8E220004\n\t.word 0x3C030004\n\t.word 0x00431024\n\t.word 0x10400005\n\t.word 0x26240010\n\t.word 0x0C068AD4\n\t.word 0x27A50038\n\t.word 0x08068CB1\n\t.word 0x00000000\n\t.L801A32BC:\n\t.word 0x0C068AB1\n\t.word 0x27A50038\n\t.L801A32C4:\n\t.word 0x96230008\n\t.word 0x00000000\n\t.word 0xA7A30058\n\t.word 0x9624000A\n\t.word 0x00000000\n\t.word 0xA7A4005A\n\t.word 0x9625000C\n\t.word 0x00000000\n\t.word 0xA7A5005C\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x1040000A\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0xAFA20060\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0xAFA20064\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x08068CCC\n\t.word 0xAFA20068\n\t.L801A3320:\n\t.word 0x02602021\n\t.word 0x27A50058\n\t.word 0x0C010121\n\t.word 0x27A60060\n\t.L801A3330:\n\t.word 0x3C031000\n\t.word 0x8E220018\n\t.word 0x34631000\n\t.word 0x14430005\n\t.word 0x24021000\n\t.word 0x8623001C\n\t.word 0x00000000\n\t.word 0x10620057\n\t.word 0x00000000\n\t.L801A3354:\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400013\n\t.word 0x27A40038\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0xA7A20018\n\t.word 0x9622001A\n\t.word 0x00000000\n\t.word 0xA7A20020\n\t.word 0x9622001C\n\t.word 0x27A50018\n\t.word 0xA7A00022\n\t.word 0xA7A0001C\n\t.word 0xA7A00026\n\t.word 0xA7A0001A\n\t.word 0xA7A00024\n\t.word 0xA7A0001E\n\t.word 0x0C010099\n\t.word 0xA7A20028\n\t.word 0x08068D2B\n\t.word 0x00000000\n\t.L801A33B0:\n\t.word 0x87A30038\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x87A3003A\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A20038\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x87A3003C\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A2003A\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x87A3003E\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A2003C\n\t.word 0x8622001A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x87A30040\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A2003E\n\t.word 0x8622001A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x87A30042\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A20040\n\t.word 0x8622001A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x87A30044\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A20042\n\t.word 0x8622001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x87A30046\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A20044\n\t.word 0x8622001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x87A30048\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A20046\n\t.word 0x8622001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A20048\n\t.L801A34AC:\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x1040000C\n\t.word 0x27A50038\n\t.word 0x8FA20038\n\t.word 0x8FA3003C\n\t.word 0x8FA40040\n\t.word 0x8FA50044\n\t.word 0x97A60048\n\t.word 0xAFA20018\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0xAFA50024\n\t.word 0x08068D3E\n\t.word 0xA7A60028\n\t.L801A34EC:\n\t.word 0x02602021\n\t.word 0x0C00FEC5\n\t.word 0x27A60018\n\t.L801A34F8:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02402821\n\t.word 0x0C010121\n\t.word 0x27A6002C\n\t.word 0x8FA30060\n\t.word 0x8E650014\n\t.word 0x8FA2002C\n\t.word 0x00651821\n\t.word 0x00431021\n\t.word 0x8FA30064\n\t.word 0xAFA2002C\n\t.word 0x8E650018\n\t.word 0x8FA20030\n\t.word 0x00651821\n\t.word 0x00431021\n\t.word 0x8FA30068\n\t.word 0x27A40018\n\t.word 0xAFA20030\n\t.word 0x8E65001C\n\t.word 0x8FA20034\n\t.word 0x00651821\n\t.word 0x00431021\n\t.word 0x0C0101A9\n\t.word 0xAFA20034\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE02001C\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE02000C\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE02001C\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.L801A3598:\n\t.word 0x8643000C\n\t.word 0x24020100\n\t.word 0xA6000022\n\t.word 0xA6000020\n\t.word 0xA6000026\n\t.word 0xA6000024\n\t.word 0xA602002A\n\t.word 0xA6020028\n\t.word 0xAE030018\n\t.word 0x86230002\n\t.word 0x8E420008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x2443FFD0\n\t.word 0x2C62000A\n\t.word 0x1040002A\n\t.word 0x3C02801A\n\t.word 0x244273A4\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A3600:\n\t.word 0x24020080\n\t.word 0xA6020032\n\t.word 0x24020100\n\t.word 0xA600002C\n\t.word 0x08068D94\n\t.word 0xA600002E\n\t.L801A3618:\n\t.word 0x24020080\n\t.word 0xA6020032\n\t.word 0x24020100\n\t.word 0xA600002C\n\t.word 0xA600002E\n\t.word 0xA6020030\n\t.word 0x9642000E\n\t.word 0x08068D96\n\t.word 0x00021023\n\t.L801A363C:\n\t.word 0x24020080\n\t.word 0xA602002E\n\t.word 0xA6020032\n\t.word 0x24020100\n\t.word 0xA600002C\n\t.L801A3650:\n\t.word 0xA6020030\n\t.word 0x9642000E\n\t.L801A3658:\n\t.word 0x00000000\n\t.word 0x3042007F\n\t.word 0x08068DA2\n\t.word 0xA6020022\n\t.L801A3668:\n\t.word 0x8E040000\n\t.word 0x8E450014\n\t.word 0x8646000E\n\t.word 0x0C06803E\n\t.word 0x00000000\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.L801A3688:\n\t.word 0x86450010\n\t.word 0x00000000\n\t.word 0x10A00006\n\t.word 0x02002021\n\t.word 0x8E02001C\n\t.word 0xAE05000C\n\t.word 0xAE000008\n\t.word 0x344200C0\n\t.word 0xAE02001C\n\t.L801A36AC:\n\t.word 0x24060002\n\t.word 0x3C10801C\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07152C\n\t.word 0x0C0689C3\n\t.word 0x24A50044\n\t.word 0x2404006C\n\t.word 0x0C02CDAE\n\t.word 0xAE02152C\n\t.L801A36D4:\n\t.word 0x8FBF0088\n\t.word 0x8FB30084\n\t.word 0x8FB20080\n\t.word 0x8FB1007C\n\t.word 0x8FB00078\n\t.word 0x03E00008\n\t.word 0x27BD0090"); /* 0x5FC + table */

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

void func_801A36F0(EffectPoseModel *model, s32 *out, s32 size) {
    EffectPoseParts *parts;
    EffectPosePart *part;
    s32 *offset;
    s32 *slot;
    s32 count;
    s32 flags;
    s32 i;

    func_801A2934(out, 0, size >> 2);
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

void func_801A386C(s32 key, s32 *table, s16 *out) {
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

void func_801A38D4(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_801A393C\nfunc_801A393C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x32420004\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8FB30044\n\t.word 0x10400012\n\t.word 0x00E08021\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068E75\n\t.word 0xACA20008\n\t.L801A39C8:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.L801A39D4:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x08068E88\n\t.word 0xAE020008\n\t.L801A3A14:\n\t.word 0x32420001\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A3A20:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068E35\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x08068EA7\n\t.word 0xA6620004\n\t.L801A3A8C:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A3A9C:\n\t.word 0x32420002\n\t.L801A3AA0:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068E35\n\t.word 0x02A52821\n\t.word 0x08068EB5\n\t.word 0x2610000C\n\t.L801A3AC4:\n\t.word 0x32420004\n\t.word 0x1040000C\n\t.word 0x02001021\n\t.word 0x2610000C\n\t.L801A3AD4:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068E35\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A3AF8:\n\t.word 0x02001021\n\t.L801A3AFC:\n\t.word 0xAED10000\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0030"); /* 0x1EC */

__asm__(".globl func_801A3B28\nfunc_801A3B28:\n\t.word 0x27BDFF88\n\t.word 0xAFB40060\n\t.word 0x0080A021\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB3005C\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E830000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E820004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x0806902D\n\t.word 0x00001021\n\t.L801A3B9C:\n\t.word 0x26900008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0013D\n\t.word 0x0000A821\n\t.word 0x27B30048\n\t.word 0x27A40018\n\t.L801A3BB8:\n\t.word 0x00002821\n\t.word 0x0C068A4D\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02603021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B50018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E830004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C068E4F\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02603021\n\t.word 0x00403821\n\t.word 0x8E830004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C068E4F\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02603021\n\t.word 0x00403821\n\t.word 0x8E830004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C068E4F\n\t.word 0xAFA30010\n\t.word 0x00408021\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068F35\n\t.word 0xA4A20004\n\t.L801A3CC8:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801A3CD4:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x08068F42\n\t.word 0x00001821\n\t.L801A3CF4:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A3D08:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068F4F\n\t.word 0x00001821\n\t.L801A3D2C:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A3D3C:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068F5C\n\t.word 0x00001821\n\t.L801A3D60:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A3D70:\n\t.word 0x08068F60\n\t.word 0xA4830004\n\t.L801A3D78:\n\t.word 0x10400026\n\t.word 0x02002021\n\t.L801A3D80:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.word 0x32220200\n\t.word 0x10400017\n\t.word 0x02003021\n\t.word 0x8E620000\n\t.word 0x00000000\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAE620000\n\t.word 0x8E840004\n\t.word 0x0C068E1B\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x08068F89\n\t.word 0xA3A2003A\n\t.L801A3E14:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801A3E24:\n\t.word 0x32220400\n\t.L801A3E28:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x8E620000\n\t.word 0x26100008\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAE620000\n\t.word 0x8E840004\n\t.word 0x0C068E1B\n\t.word 0x02452821\n\t.word 0x08068F9A\n\t.word 0x32220800\n\t.L801A3E58:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801A3E68:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x8E620000\n\t.word 0x26100008\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAE620000\n\t.word 0x8E840004\n\t.word 0x0C068E1B\n\t.word 0x02452821\n\t.L801A3E90:\n\t.word 0x32221000\n\t.word 0x10400034\n\t.word 0x32222000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x08068FB6\n\t.word 0xAE000000\n\t.L801A3EC4:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801A3ED8:\n\t.word 0x8E620000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAE620000\n\t.word 0x8E850004\n\t.word 0x08068FC0\n\t.word 0x02431821\n\t.L801A3EF8:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801A3F00:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E820004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068FD9\n\t.word 0x26100004\n\t.L801A3F58:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801A3F64:\n\t.word 0x32222000\n\t.L801A3F68:\n\t.word 0x10400044\n\t.word 0x02802021\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x08068FEB\n\t.word 0xAE000004\n\t.L801A3F98:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801A3FAC:\n\t.word 0x8E620000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAE620000\n\t.word 0x8E840004\n\t.word 0x08068FF5\n\t.word 0x02432821\n\t.L801A3FCC:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801A3FD4:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E820004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x0806901E\n\t.word 0x26100004\n\t.L801A4054:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801A4078:\n\t.word 0x02802021\n\t.L801A407C:\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26B50001\n\t.word 0x02BE102A\n\t.word 0x1440FEC7\n\t.word 0x27A40018\n\t.L801A40A0:\n\t.word 0x8E830004\n\t.word 0x8FA8004C\n\t.word 0x24630001\n\t.word 0x01031023\n\t.word 0xAE830004\n\t.L801A40B4:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x03E00008\n\t.word 0x27BD0078"); /* 0x5BC */

extern u8 * D_801C156C;
s32 func_801A40E4(u8 *arg0) {
    s32 v = 1;
    D_801C156C = arg0;
    arg0[0] = 0;
    D_801C156C[1] = 0;
    D_801C156C[3] = D_801C156C[4] = 0;
    D_801C156C[2] = v;
    return v;
}

extern void func_800BB084(void *);
extern void func_800C49A8(s32, void *);
extern u8 *D_801C156C;
void func_801A411C(void) {
    s16 temp_a0;
    s32 temp_off;
    u8 *temp_s0;

    temp_off = *(u8 *)(D_801C156C + 4) * 8 + 8;
    temp_s0 = D_801C156C + temp_off;
    temp_a0 = *(s16 *)(temp_s0 + 0);
    if (temp_a0 < 3) {
        func_800BB084((void *)(s32)*(s32 *)(temp_s0 + 4));
        *(u8 *)(D_801C156C + 1) = *(u8 *)(temp_s0 + 0);
    } else if (temp_a0 < 5) {
        *(u8 *)(D_801C156C + 2) = 0;
        func_800C49A8(*(s32 *)(temp_s0 + 4), D_801C156C + 2);
        *(u8 *)(D_801C156C + 1) = *(u8 *)(temp_s0 + 0) - 3;
    } else {
        *(u8 *)(D_801C156C + 1) = 0;
    }
    *(u8 *)(D_801C156C + 4) = *(u8 *)(D_801C156C + 4) + 1;
    *(u8 *)(D_801C156C + 0) = 0;
}

extern u8 * D_801C156C;
void func_801A41E8(s16 arg0, u32 arg1, s16 arg2) {
    u8 *p = D_801C156C;
    s32 v = p[3];
    p[3] = v + 1;
    p += (v << 3) + 8;
    *(s16 *)(p + 0) = arg2;
    *(s16 *)(p + 2) = arg0;
    *(u32 *)(p + 4) = arg1;
}

typedef struct {
    u8 pad[2];
    s16 unk2;
    s32 unk4;
} func_801A4220_TElem;

extern void func_8009B5C4(s16, s32, s32, void *);

void func_801A4220(void) {
    u8 i0;
    u8 i1;
    func_801A4220_TElem *e;

    if (D_801C156C[0] == 0) {
        if (D_801C156C[4] < D_801C156C[3]) {
            i1 = D_801C156C[1];
            e = (func_801A4220_TElem *)((D_801C156C + 8) + D_801C156C[4] * 8);
            if (i1 != 0) {
                D_801C156C[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801A411C);
            D_801C156C[0] = 1U;
            return;
        }
        i0 = D_801C156C[1];
        if (i0 != 0) {
            D_801C156C[1] = i0 - 1;
        }
    }
}

__asm__(".globl func_801A42C8\nfunc_801A42C8:\n\t.word 0x3C05801C\n\t.word 0x8CA4156C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x90830003\n\t.word 0x90820004\n\t.word 0x00000000\n\t.word 0x1462000D\n\t.word 0x00000000\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x90820002\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x90820001\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00001021\n\t.L801A431C:\n\t.word 0x0C069088\n\t.word 0x00000000\n\t.word 0x080690D0\n\t.word 0x24020001\n\t.L801A432C:\n\t.word 0xA0800004\n\t.word 0xA0800003\n\t.word 0x8CA4156C\n\t.word 0x24030001\n\t.word 0xA0830002\n\t.L801A4340:\n\t.word 0x8FBF0010\n\t.word 0x00000000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x88 */

__asm__(".globl func_801A4350\nfunc_801A4350:\n\t.word 0x3C02801C\n\t.word 0x8C43156C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801C\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801A4398:\n\t.word 0x3C02801C\n\t.L801A439C:\n\t.word 0x8C42156C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801A43B8:\n\t.word 0x24100001\n\t.L801A43BC:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C069088\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L801A43D0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x90 */

__asm__(".globl func_801A43E0\nfunc_801A43E0:\n\t.word 0x3C02801C\n\t.word 0x8C43156C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801C\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801A4428:\n\t.word 0x3C02801C\n\t.L801A442C:\n\t.word 0x8C42156C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801A4448:\n\t.word 0x24100001\n\t.L801A444C:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C069088\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L801A4460:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x90 */

s32 rsin(s32);
s32 rcos(s32);

void func_801A4470(s16 arg0, s16 arg1, u8 *arg2) {
    s32 *var_v1;
    s32 var_v0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_lo;
    s32 temp_v0;

    var_v1 = (s32 *)arg2;
    var_v0 = 5;
    do {
        *var_v1 = 0;
        var_v0 -= 1;
        var_v1 += 1;
    } while (var_v0 != 0);
    temp_s0 = -(s32)arg0;
    temp_s0_2 = (rsin(temp_s0) * arg1) >> 0xC;
    temp_lo = rcos(temp_s0) * arg1;
    *(s16 *)(arg2 + 0xC) = (s16)temp_s0_2;
    *(s16 *)(arg2 + 0x8) = arg1;
    *(s16 *)(arg2 + 0x4) = (s16)-temp_s0_2;
    temp_v0 = temp_lo >> 0xC;
    *(s16 *)(arg2 + 0x0) = (s16)temp_v0;
    *(s16 *)(arg2 + 0x10) = (s16)temp_v0;
}

typedef struct {
    s16 m[3][3];
    s32 t[3];
    u8 *unk20;
    s16 unk24;
    s16 unk26;
    s16 unk28;
    s16 unk2A;
    s32 unk2C;
} Eff3;

s32 func_801A3B28(void *, void *, void *);
extern u8 D_800F02C8[];
extern u8 D_801A73CC[];
extern s32 D_801C154C;
extern u8 func_801A2CE0[];

s32 func_801A4518(u8 *arg0) {
    Eff3 sp10;
    s32 val;

    func_801A4470(*(s16 *)(arg0 + 0x14), *(s16 *)(arg0 + 0x12), &sp10);
    sp10.t[0] = *(s16 *)(arg0 + 0xC);
    sp10.t[1] = *(s16 *)(arg0 + 0xE);
    sp10.t[2] = *(s16 *)(arg0 + 0x10);
    CompMatrix(&D_800F02C8, &sp10, &sp10);
    sp10.unk24 = -0x80;
    sp10.unk20 = D_801A73CC;
    sp10.unk28 = 0;
    sp10.unk2C = D_801C154C + 0xF918;
    val = func_801A3B28(arg0 + 0x18, &func_801A2CE0, &sp10);
    return (val == 0) * 2;
}

__asm__(".globl func_801A45BC\nfunc_801A45BC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFB3001C\n\t.word 0x00C09821\n\t.word 0x3C04801C\n\t.word 0x248414EC\n\t.word 0x3C05801A\n\t.word 0x24A54518\n\t.word 0xAFBF0020\n\t.word 0x0C02CAA1\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x1200000E\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x3C02801C\n\t.word 0x8C4414E8\n\t.word 0x0C02CE58\n\t.word 0x2607000C\n\t.word 0x3C04801B\n\t.word 0x2484EE90\n\t.word 0x26050018\n\t.word 0x24060040\n\t.word 0xA600000E\n\t.word 0xA6130012\n\t.word 0x0C068DBC\n\t.word 0xAE000014\n\t.L801A4634:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0028"); /* 0x94 */

__asm__(".globl func_801A4650\nfunc_801A4650:\n\t.word 0x2403007F\n\t.word 0x2405FFFF\n\t.word 0x24820AEA\n\t.L801A465C:\n\t.word 0xA4400902\n\t.word 0x2463FFFF\n\t.word 0x1465FFFD\n\t.word 0x2442FFEA\n\t.word 0x248208FC\n\t.word 0x03E00008\n\t.word 0xAC8213FC"); /* 0x28 */

__asm__(".globl func_801A4678\nfunc_801A4678:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x8C9013FC\n\t.word 0x00000000\n\t.word 0x86020006\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x24030080\n\t.L801A469C:\n\t.word 0x248213E6\n\t.word 0x0202102B\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080691AE\n\t.word 0x248208FC\n\t.L801A46B4:\n\t.word 0x26020016\n\t.L801A46B8:\n\t.word 0x0C011F3D\n\t.word 0xAC8213FC\n\t.word 0x0C011F3D\n\t.word 0xA6020010\n\t.word 0x0C011F3D\n\t.word 0xA6020012\n\t.word 0x0C011F3D\n\t.word 0xA2020014\n\t.word 0xA2020015\n\t.word 0x080691C1\n\t.word 0x02001021\n\t.L801A46E4:\n\t.word 0x249008FC\n\t.L801A46E8:\n\t.word 0x86020006\n\t.word 0x00000000\n\t.word 0x1040FFEA\n\t.word 0x2463FFFF\n\t.word 0x1460FFFB\n\t.word 0x26100016\n\t.word 0x00001021\n\t.L801A4704:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x9C */

__asm__(".globl func_801A4714\nfunc_801A4714:\n\t.word 0x00805021\n\t.word 0x00007021\n\t.word 0x8D430004\n\t.word 0x8D4B0000\n\t.word 0x24620004\n\t.word 0x8C780000\n\t.word 0x00406821\n\t.word 0x1B00007F\n\t.word 0xAD4D0004\n\t.word 0x3C0F00FF\n\t.word 0x35EFFFFF\n\t.word 0x3C19FF00\n\t.word 0x24690014\n\t.word 0x24E8001A\n\t.L801A474C:\n\t.word 0x9524FFF4\n\t.word 0x9523FFF6\n\t.word 0x9522FFF8\n\t.word 0x00042080\n\t.word 0x01642021\n\t.word 0x00031880\n\t.word 0x01631821\n\t.word 0x00021080\n\t.word 0x01621021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA102FFE9\n\t.word 0x8DA20000\n\t.word 0x00000000\n\t.word 0xAD02FFEA\n\t.word 0x25420014\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420014\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400055\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x8D22FFFC\n\t.word 0x00000000\n\t.word 0xAD02FFF2\n\t.word 0x8D220000\n\t.word 0x00000000\n\t.word 0xAD02FFFA\n\t.word 0x25420008\n\t.word 0xE8580000\n\t.word 0x8D420008\n\t.word 0x00000000\n\t.word 0x04400040\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9502FFEE\n\t.word 0x9503FFF6\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A4848:\n\t.word 0x9502FFFE\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A4860:\n\t.word 0x9502FFF0\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A4878:\n\t.word 0x9502FFF8\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A4890:\n\t.word 0x95020000\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L801A48AC:\n\t.word 0x24020007\n\t.word 0x1062001A\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x10620017\n\t.word 0x25420010\n\t.word 0xE8470000\n\t.word 0x2508001C\n\t.word 0x8D420010\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420000\n\t.word 0x00791824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430010\n\t.word 0x00EF2024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00651821\n\t.word 0x8C620000\n\t.word 0x24E7001C\n\t.word 0x00591024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A491C:\n\t.word 0x25CE0001\n\t.word 0x25290014\n\t.word 0x01D8102A\n\t.word 0x1440FF88\n\t.word 0x25AD0014\n\t.L801A4930:\n\t.word 0xAD4D0004\n\t.word 0x03E00008\n\t.word 0x00E01021"); /* 0x228 */

s32 func_801A493C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return arg3;
}

__asm__(".globl func_801A4944\nfunc_801A4944:\n\t.word 0x00C03821\n\t.word 0x24020005\n\t.L801A494C:\n\t.word 0xACE00000\n\t.word 0x2442FFFF\n\t.word 0x1440FFFD\n\t.word 0x24E70004\n\t.word 0x30830FFF\n\t.word 0x00031880\n\t.word 0x3C02801C\n\t.word 0x24421570\n\t.word 0x00621821\n\t.word 0x00051400\n\t.word 0x84640002\n\t.word 0x00021403\n\t.word 0x00820018\n\t.word 0x00002012\n\t.word 0x84630000\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0xA4C50000\n\t.word 0x00042303\n\t.word 0xA4C40008\n\t.word 0xA4C40010\n\t.word 0x00001012\n\t.word 0x00021B03\n\t.word 0x00031023\n\t.word 0xA4C2000E\n\t.word 0x03E00008\n\t.word 0xA4C3000A"); /* 0x74 */

extern Pair_b1_3 D_801C1570__b3alias[] __asm__("D_801C1570");

void func_801A49B8(s32 arg0, u8 *arg1) {
    register s32 i asm("v1");
    register u8 *p asm("a2");
    register s32 idx asm("v0");
    Pair_b1_3 *q;
    register u16 a asm("v1");
    register u16 b asm("a0");
    p = arg1;
    for (i = 5; i != 0; i--) {
        *(s32 *)p = 0;
        p += 4;
    }
    idx = (arg0 & 0xFFF) << 2;
    q = (Pair_b1_3 *)((u8 *)D_801C1570__b3alias + idx);
    a = q->field0;
    b = q->field2;
    *(u16 *)(arg1 + 8) = 0x1000;
    *(u16 *)(arg1 + 0xC) = a;
    *(u16 *)(arg1 + 0) = b;
    *(u16 *)(arg1 + 4) = -a;
    *(u16 *)(arg1 + 0x10) = b;
}


__asm__(".globl func_801A4A0C\nfunc_801A4A0C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x24040058\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0x0C02CDA6\n\t.word 0xAFB10014\n\t.word 0x261508FC\n\t.word 0x2414007F\n\t.word 0x00408821\n\t.word 0x26360020\n\t.word 0x26330002\n\t.word 0x26320004\n\t.word 0x3C02801A\n\t.word 0x245E7918\n\t.word 0x3C178010\n\t.word 0x26100900\n\t.L801A4A6C:\n\t.word 0x86020002\n\t.word 0x00000000\n\t.word 0x104000B6\n\t.word 0x00000000\n\t.word 0x8604000C\n\t.word 0x8605000A\n\t.word 0x0C069251\n\t.word 0x02203021\n\t.word 0x8604000E\n\t.word 0x0C06926E\n\t.word 0x02C02821\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x96CC0000\n\t.word 0x96CD0006\n\t.word 0x96CE000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA62C0000\n\t.word 0xA62D0006\n\t.word 0xA62E000C\n\t.word 0x26220022\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA66C0000\n\t.word 0xA66D0006\n\t.word 0xA66E000C\n\t.word 0x26220024\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA64C0000\n\t.word 0xA64D0006\n\t.word 0xA64E000C\n\t.word 0x86A20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8602FFFE\n\t.word 0x3C08800F\n\t.word 0xAE220018\n\t.word 0x86020000\n\t.word 0x250802C8\n\t.word 0xAE22001C\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x962C0000\n\t.word 0x962D0006\n\t.word 0x962E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA62C0000\n\t.word 0xA62D0006\n\t.word 0xA62E000C\n\t.word 0x966C0000\n\t.word 0x966D0006\n\t.word 0x966E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA66C0000\n\t.word 0xA66D0006\n\t.word 0xA66E000C\n\t.word 0x964C0000\n\t.word 0x964D0006\n\t.word 0x964E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA64C0000\n\t.word 0xA64D0006\n\t.word 0xA64E000C\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26220014\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E2C0014\n\t.word 0x8E2D0018\n\t.word 0x48CC2800\n\t.word 0x8E2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26240040\n\t.word 0x24060002\n\t.word 0x3C03801A\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8C627918\n\t.word 0x8EE7A5F0\n\t.word 0x3C08801A\n\t.word 0x25087920\n\t.word 0xAE280040\n\t.word 0x24A50044\n\t.word 0x005E1021\n\t.word 0x24420010\n\t.word 0x0C0691C5\n\t.word 0xAE220044\n\t.word 0xAEE2A5F0\n\t.L801A4D50:\n\t.word 0x26100016\n\t.word 0x2694FFFF\n\t.word 0x2402FFFF\n\t.word 0x1682FF43\n\t.word 0x26B50016\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0038"); /* 0x390 */

#define S16_801A4D9C(ptr, off) (*(s16 *)((u8 *)(ptr) + (off)))
#define U16_801A4D9C(ptr, off) (*(u16 *)((u8 *)(ptr) + (off)))

// The loop pointers and counter must stay in these registers for the match.
void func_801A4D9C(u8 *arg0) {
    register s32 i asm("$8");
    register s32 end asm("$10");
    register u8 *p asm("$6");
    register u16 *out asm("$7");

    out = (u16 *)(arg0 + 0x8FC);
    i = 127;
    end = -1;
    p = arg0 + 0x906;
    do {
        if (S16_801A4D9C(p, -4) != 0) {
            s16 n = S16_801A4D9C(p, -4) - 1;
            S16_801A4D9C(p, -4) = n;
            if ((u16)n == 0) {
                *(u32 *)(arg0 + 0x13FC) = (u32)out;
            } else {
                U16_801A4D9C(p, 6) += (((s32)*(u8 *)(p + 10) << 24) >> 22);
                U16_801A4D9C(p, 8) += (((s32)*(u8 *)(p + 11) << 24) >> 22);
                *out += S16_801A4D9C(p, -2);
                S16_801A4D9C(p, -6) = S16_801A4D9C(p, -6) + S16_801A4D9C(p, 2);
                S16_801A4D9C(p, -8) = S16_801A4D9C(p, -8) + S16_801A4D9C(p, 0);
                S16_801A4D9C(p, 0) = S16_801A4D9C(p, 0) - 10;
                if (S16_801A4D9C(p, -8) >= 0) {
                    s16 v = S16_801A4D9C(p, 0);
                    S16_801A4D9C(p, 0) = -(s32)v / 2;
                }
            }
        }
        p += 0x16;
        i--;
        out = (u16 *)((u8 *)out + 0x16);
    } while (i != end);
}

#undef S16_801A4D9C
#undef U16_801A4D9C

__asm__(".globl func_801A4E84\nfunc_801A4E84:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0x2404004C\n\t.word 0xAFBF0030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0x0C02CDA6\n\t.word 0xAFB1001C\n\t.word 0x02002021\n\t.word 0x24060006\n\t.word 0x3C158010\n\t.word 0x3C138010\n\t.word 0x00409021\n\t.word 0x26110060\n\t.word 0x8EA5A5E8\n\t.word 0x8E67A5F0\n\t.word 0x0C02F018\n\t.word 0x24A50084\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26050040\n\t.word 0x02403021\n\t.word 0x0C00FF09\n\t.word 0xAE62A5F0\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x02402821\n\t.word 0x24020140\n\t.word 0xA6420038\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0x26540020\n\t.word 0xA6400034\n\t.word 0xA6400036\n\t.word 0xA642003A\n\t.word 0xAE430024\n\t.word 0x8E020028\n\t.word 0x02802821\n\t.word 0xAE400048\n\t.word 0xAE42003C\n\t.word 0x3C028010\n\t.word 0x8E03007C\n\t.word 0x8C42A4FC\n\t.word 0x8E64A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x24070006\n\t.word 0xAE430040\n\t.word 0xAE420030\n\t.word 0xAFA40010\n\t.word 0x8E240004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x02202021\n\t.word 0x0C02F108\n\t.word 0xAE62A5F0\n\t.word 0x8E100078\n\t.word 0x00000000\n\t.word 0x12000010\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x2402FFFF\n\t.word 0x0C02F46D\n\t.word 0xACA20040\n\t.word 0x02802821\n\t.word 0x8E62A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x24070006\n\t.word 0xAFA20010\n\t.word 0x8E040004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x02002021\n\t.word 0x0C02F108\n\t.word 0xAE62A5F0\n\t.L801A4FBC:\n\t.word 0x0C02CDAE\n\t.word 0x2404004C\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x03E00008\n\t.word 0x27BD0038"); /* 0x164 */

__asm__(".globl func_801A4FE8\nfunc_801A4FE8:\n\t.word 0x27BDFFC8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0xAFB00018\n\t.word 0x00C08021\n\t.word 0x2404005C\n\t.word 0xAFBF0034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0x0C02CDA6\n\t.word 0xAFB30024\n\t.word 0x02202021\n\t.word 0x24060004\n\t.word 0x3C168010\n\t.word 0x3C158010\n\t.word 0x0040A021\n\t.word 0x26330060\n\t.word 0x8EC5A5E8\n\t.word 0x8EA7A5F0\n\t.word 0x0C02F018\n\t.word 0x24A50084\n\t.word 0x02402021\n\t.word 0x02802821\n\t.word 0x0C01049D\n\t.word 0xAEA2A5F0\n\t.word 0x86020000\n\t.word 0x26240040\n\t.word 0xAE820014\n\t.word 0x86020002\n\t.word 0x02802821\n\t.word 0xAE820018\n\t.word 0x86020004\n\t.word 0x02803021\n\t.word 0x0C00FF09\n\t.word 0xAE82001C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02802821\n\t.word 0x0C00FF09\n\t.word 0x02803021\n\t.word 0x02802021\n\t.word 0x02002821\n\t.word 0x0C010121\n\t.word 0x26860020\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x8E820014\n\t.word 0x8E830020\n\t.word 0x8E860024\n\t.word 0x8E870028\n\t.word 0x00431023\n\t.word 0xAE820014\n\t.word 0x8E820018\n\t.word 0x8E83001C\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xAE820018\n\t.word 0x0C02F46D\n\t.word 0xAE83001C\n\t.word 0x24020140\n\t.word 0xA6820048\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0x26920030\n\t.word 0xA6800044\n\t.word 0xA6800046\n\t.word 0xA682004A\n\t.word 0xAE830034\n\t.word 0x8E220028\n\t.word 0x02402821\n\t.word 0xAE800058\n\t.word 0xAE82004C\n\t.word 0x3C028010\n\t.word 0x8E23007C\n\t.word 0x8C42A4FC\n\t.word 0x8EA4A5F0\n\t.word 0x8EC6A5E8\n\t.word 0x24070004\n\t.word 0xAE830050\n\t.word 0xAE820040\n\t.word 0xAFA40010\n\t.word 0x8E640004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x02602021\n\t.word 0x0C02F108\n\t.word 0xAEA2A5F0\n\t.word 0x8E300078\n\t.word 0x00000000\n\t.word 0x12000010\n\t.word 0x02002021\n\t.word 0x02802821\n\t.word 0x2402FFFF\n\t.word 0x0C02F46D\n\t.word 0xACA20050\n\t.word 0x02402821\n\t.word 0x8EA2A5F0\n\t.word 0x8EC6A5E8\n\t.word 0x24070004\n\t.word 0xAFA20010\n\t.word 0x8E040004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x02002021\n\t.word 0x0C02F108\n\t.word 0xAEA2A5F0\n\t.L801A51A0:\n\t.word 0x0C02CDAE\n\t.word 0x2404005C\n\t.word 0x8FBF0034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x03E00008\n\t.word 0x27BD0038"); /* 0x1E8 */

__asm__(".globl func_801A51D0\nfunc_801A51D0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x24040024\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x8E230054\n\t.word 0x00408021\n\t.word 0xAE030008\n\t.word 0x8E220058\n\t.word 0x00000000\n\t.word 0xAE02000C\n\t.word 0x8E22005C\n\t.word 0x00000000\n\t.word 0xAE020010\n\t.word 0x8622001C\n\t.word 0x8623001E\n\t.word 0x86250020\n\t.word 0x26240060\n\t.word 0xAE25005C\n\t.word 0x26250040\n\t.word 0xAE220054\n\t.word 0x0C02F46D\n\t.word 0xAE230058\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220054\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE220058\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE22005C\n\t.word 0x3C02FFFF\n\t.word 0xAE020004\n\t.word 0x3C020001\n\t.word 0xAE020000\n\t.word 0x8E22007C\n\t.word 0x00000000\n\t.word 0xAE020020\n\t.word 0x8E220064\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24021000\n\t.word 0xAE000014\n\t.word 0xA6020018\n\t.word 0x8E390064\n\t.word 0x00003821\n\t.word 0x8F280004\n\t.word 0x246F0010\n\t.word 0x8D180000\n\t.word 0x00000000\n\t.word 0x1B000056\n\t.word 0x25080004\n\t.word 0x2413FFFF\n\t.word 0x260B001C\n\t.L801A52C0:\n\t.word 0x8F230004\n\t.word 0x8D020000\n\t.word 0x00000000\n\t.word 0x00622821\n\t.word 0x24020001\n\t.word 0x8E030020\n\t.word 0x00E21004\n\t.word 0x00621824\n\t.word 0x10600046\n\t.word 0x25080004\n\t.word 0x84AA0000\n\t.word 0x24A50002\n\t.word 0x19400042\n\t.word 0x00003021\n\t.L801A52F8:\n\t.word 0x84A30000\n\t.word 0x24A50002\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x01E21021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x84A40000\n\t.word 0x00000000\n\t.word 0x2484FFFF\n\t.word 0x10930022\n\t.word 0x24A50002\n\t.word 0x2409FFFF\n\t.L801A536C:\n\t.word 0x94AC0000\n\t.word 0x94AD0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x94AD0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24A50006\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0xA56C0000\n\t.word 0x8603001C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.word 0x8603001C\n\t.L801A53C8:\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801A53E0:\n\t.word 0x2484FFFF\n\t.word 0x1489FFE1\n\t.word 0x00000000\n\t.L801A53EC:\n\t.word 0x24C60001\n\t.word 0x00CA102A\n\t.word 0x1440FFC0\n\t.word 0x00000000\n\t.L801A53FC:\n\t.word 0x24E70001\n\t.word 0x00F8102A\n\t.word 0x1440FFAE\n\t.word 0x00000000\n\t.L801A540C:\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96020000\n\t.word 0x24040024\n\t.word 0x0C02CDAE\n\t.word 0xA6420002\n\t.word 0x0C02F108\n\t.word 0x26240060\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0028"); /* 0x27C */

extern s16 D_800E3D70[];
extern s16 D_800E3D78[];

/**
 * @brief GTE-interpolate two packed short vectors into scratchpad slots.
 *
 * @param a  First frame (three packed s16 components).
 * @param b  Second frame.
 * @param t  Interpolation weight (0x1000 = all of @p b).
 */
void func_801A544C(s16 *a, s16 *b, s32 t) {
    s32 s = ONE - t;

    gte_lddp(s);
    gte_ldsv(a);
    gte_gpf1();
    gte_lddp(t);
    gte_ldsv(b);
    gte_gpl1();
    gte_stsv(&D_800E3D78);
    gte_lddp(s);
    a += 3;
    gte_ldsv(a);
    gte_gpf1();
    gte_lddp(t);
    b += 3;
    gte_ldsv(b);
    gte_gpl1();
    gte_stsv(&D_800E3D70);
}

__asm__(".globl func_801A5544\nfunc_801A5544:\n\t.word 0x27BDFF18\n\t.word 0xAFB500D4\n\t.word 0x0080A821\n\t.word 0xAFBF00E0\n\t.word 0xAFB700DC\n\t.word 0xAFB600D8\n\t.word 0xAFB400D0\n\t.word 0xAFB300CC\n\t.word 0xAFB200C8\n\t.word 0xAFB100C4\n\t.word 0xAFB000C0\n\t.word 0x86A5000C\n\t.word 0x00000000\n\t.word 0x28A2000C\n\t.word 0x10400009\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x000510C0\n\t.word 0x00451021\n\t.word 0x00021180\n\t.word 0x00451023\n\t.word 0x00021080\n\t.word 0x08069575\n\t.word 0x00430018\n\t.L801A55A4:\n\t.word 0x28A2010E\n\t.word 0x1440000F\n\t.word 0x3C042AAA\n\t.word 0x3484AAAB\n\t.word 0x2403011A\n\t.word 0x00651823\n\t.word 0x000310C0\n\t.word 0x00431021\n\t.word 0x00021180\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00440018\n\t.L801A55D4:\n\t.word 0x000217C3\n\t.word 0x00005010\n\t.word 0x000A1843\n\t.word 0x0806957B\n\t.word 0x00622023\n\t.L801A55E8:\n\t.word 0x240408FC\n\t.L801A55EC:\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2452FFFF\n\t.word 0x2E42003D\n\t.word 0x10400020\n\t.word 0x00000000\n\t.word 0x16400007\n\t.word 0x3C02801C\n\t.word 0x3C04801A\n\t.word 0x24847A70\n\t.word 0x26A5058C\n\t.word 0x0C068DBC\n\t.word 0x24060370\n\t.word 0x3C02801C\n\t.L801A562C:\n\t.word 0x27B00040\n\t.word 0x8C4414E8\n\t.word 0x0C031B7B\n\t.word 0x02002821\n\t.word 0x26A4058C\n\t.word 0x3C05801A\n\t.word 0x24A53164\n\t.word 0x02003021\n\t.word 0x2402FF80\n\t.word 0xA7A2004C\n\t.word 0x3C02801A\n\t.word 0x244273D0\n\t.word 0xAFA20048\n\t.word 0x00121140\n\t.word 0xA7A2004E\n\t.word 0x3C02801C\n\t.word 0x8C42154C\n\t.word 0x3403F918\n\t.word 0xA7A00042\n\t.word 0xA7A00050\n\t.word 0x00431021\n\t.word 0x0C068ECA\n\t.word 0xAFA20054\n\t.L801A5688:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2452FFC2\n\t.word 0x2E42000E\n\t.word 0x10400040\n\t.word 0x00000000\n\t.word 0x16400007\n\t.word 0x3C10801C\n\t.word 0x3C04801C\n\t.word 0x2484B424\n\t.word 0x26A50188\n\t.word 0x0C068DBC\n\t.word 0x240600B0\n\t.word 0x3C10801C\n\t.L801A56C0:\n\t.word 0x8E0314E8\n\t.word 0x00002021\n\t.word 0x94620020\n\t.word 0x27A50010\n\t.word 0x2442FF00\n\t.word 0x0C068A74\n\t.word 0xA4620020\n\t.word 0x3C04800F\n\t.word 0x8E0314E8\n\t.word 0x248402C8\n\t.word 0x8462001C\n\t.word 0x27A50010\n\t.word 0xAFA00028\n\t.word 0xAFA20024\n\t.word 0x84620020\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x26A40188\n\t.word 0x3C05801A\n\t.word 0x24A52CE0\n\t.word 0x27A60010\n\t.word 0x2402FF80\n\t.word 0xA7A20034\n\t.word 0x3C02801A\n\t.word 0x244273D8\n\t.word 0xAFA20030\n\t.word 0x00121140\n\t.word 0xA7A20036\n\t.word 0x3C02801C\n\t.word 0x8C42154C\n\t.word 0x3403F918\n\t.word 0xA7A00038\n\t.word 0x00431021\n\t.word 0x0C068ECA\n\t.word 0xAFA2003C\n\t.word 0x3C02AAAA\n\t.word 0x3442AAAB\n\t.word 0x02420019\n\t.word 0x00005010\n\t.word 0x000A1882\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021040\n\t.word 0x02421823\n\t.word 0x24020002\n\t.word 0x14620003\n\t.word 0x24020005\n\t.word 0x080695E4\n\t.word 0x24040014\n\t.L801A5788:\n\t.word 0x14620004\n\t.word 0x24040013\n\t.L801A5790:\n\t.word 0x24051000\n\t.word 0x0C06916F\n\t.word 0x00A03021\n\t.L801A579C:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2452FFB4\n\t.word 0x2E420028\n\t.word 0x10400071\n\t.word 0x00000000\n\t.word 0x16400013\n\t.word 0x2E42000A\n\t.word 0x3C04801B\n\t.word 0x24843578\n\t.word 0x26A50188\n\t.word 0x24060188\n\t.word 0x3C03801C\n\t.word 0x246214EC\n\t.word 0xAC400004\n\t.word 0x0C068DBC\n\t.word 0xAC6014EC\n\t.word 0x3C03801C\n\t.word 0x96A20184\n\t.word 0x8C6314E8\n\t.word 0x24421800\n\t.word 0xA4620020\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0xAC62005C\n\t.word 0x2E42000A\n\t.L801A5804:\n\t.word 0x10400008\n\t.word 0x3C02801C\n\t.word 0x8C4314E8\n\t.word 0x00000000\n\t.word 0x94620020\n\t.word 0x00000000\n\t.word 0x2442FB34\n\t.word 0x08069610\n\t.word 0xA4620020\n\t.L801A5828:\n\t.word 0x8C4314E8\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420008\n\t.word 0xA4620000\n\t.L801A5840:\n\t.word 0x2E420014\n\t.word 0x1440002B\n\t.word 0x00002021\n\t.word 0x3C02801C\n\t.word 0x8C4314E4\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400022\n\t.word 0x00002821\n\t.word 0x3C02801C\n\t.word 0x8C4814E8\n\t.word 0x00603821\n\t.word 0x24060040\n\t.L801A5880:\n\t.word 0x02A61021\n\t.word 0x8C440000\n\t.word 0x8503001C\n\t.word 0x8482001C\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00021883\n\t.word 0x246203FF\n\t.word 0x2C4207FF\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x18600004\n\t.word 0x00000000\n\t.word 0x9482000E\n\t.word 0x08069633\n\t.word 0x2442FC00\n\t.L801A58C0:\n\t.word 0x9482000E\n\t.word 0x00000000\n\t.word 0x24420400\n\t.L801A58CC:\n\t.word 0x00431021\n\t.word 0xA482000E\n\t.L801A58D4:\n\t.word 0x8CE20004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFE5\n\t.word 0x24C60020\n\t.word 0x00002021\n\t.L801A58F4:\n\t.word 0x0C068A74\n\t.word 0x27A50010\n\t.word 0x3C02801C\n\t.word 0x3C04800F\n\t.word 0x8C4314E8\n\t.word 0x248402C8\n\t.word 0x8462001C\n\t.word 0x27A50010\n\t.word 0xAFA00028\n\t.word 0xAFA20024\n\t.word 0x84620020\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x26A40188\n\t.word 0x3C05801A\n\t.word 0x24A52CE0\n\t.word 0x27A60010\n\t.word 0x2402FF80\n\t.word 0xA7A20034\n\t.word 0x3C02801A\n\t.word 0x244273D8\n\t.word 0xAFA20030\n\t.word 0x00121180\n\t.word 0xA7A20036\n\t.word 0x3C02801C\n\t.word 0x8C42154C\n\t.word 0x3403F918\n\t.word 0xA7A00038\n\t.word 0x00431021\n\t.word 0x0C068ECA\n\t.word 0xAFA2003C\n\t.L801A5974:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2452FF8C\n\t.word 0x2E420030\n\t.word 0x1040005E\n\t.word 0x00000000\n\t.word 0x16400038\n\t.word 0x00002021\n\t.word 0x2405FDFF\n\t.word 0x3C02800F\n\t.word 0x2443F738\n\t.L801A59A0:\n\t.word 0x8C620000\n\t.word 0x24840001\n\t.word 0x00451024\n\t.word 0xAC620000\n\t.word 0x28820004\n\t.word 0x1440FFFA\n\t.word 0x2463002C\n\t.word 0x3C028008\n\t.word 0x94432C08\n\t.word 0x2402003F\n\t.word 0x14620004\n\t.word 0x3C08801C\n\t.word 0x0C068016\n\t.word 0x00000000\n\t.word 0x3C08801C\n\t.L801A59DC:\n\t.word 0x8D0214E4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400018\n\t.word 0x00003021\n\t.word 0x24070040\n\t.L801A5A00:\n\t.word 0x02A72021\n\t.word 0x8C830000\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x8D0514E4\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.word 0x888B000F\n\t.word 0x988B000C\n\t.word 0x888C0013\n\t.word 0x988C0010\n\t.word 0xA86B000F\n\t.word 0xB86B000C\n\t.word 0xA86C0013\n\t.word 0xB86C0010\n\t.word 0x8CA20004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x24C60001\n\t.word 0x00C2102A\n\t.word 0x1440FFEB\n\t.word 0x24E70020\n\t.L801A5A58:\n\t.word 0x3C04801B\n\t.word 0x24844FA8\n\t.word 0x26A50188\n\t.word 0x0C068DBC\n\t.word 0x24060094\n\t.word 0x00002021\n\t.L801A5A70:\n\t.word 0x0C068A74\n\t.word 0x27A50010\n\t.word 0x00121B00\n\t.word 0x3C02AAAA\n\t.word 0x3442AAAB\n\t.word 0x00620019\n\t.word 0x24020AF0\n\t.word 0xAFA2002C\n\t.word 0x3C02801A\n\t.word 0x244273DC\n\t.word 0xAFA20030\n\t.word 0x3C02801C\n\t.word 0x8C42154C\n\t.word 0x3403F918\n\t.word 0xAFA00024\n\t.word 0xAFA00028\n\t.word 0xA7A00034\n\t.word 0x00431021\n\t.word 0xAFA2003C\n\t.word 0x00005010\n\t.word 0x000A1142\n\t.word 0x2442004D\n\t.word 0xA7A20036\n\t.word 0x2E42002D\n\t.word 0x14400005\n\t.word 0x2642FFD4\n\t.word 0x00021280\n\t.word 0x24420200\n\t.word 0x080696BB\n\t.word 0xA7A20038\n\t.L801A5AE8:\n\t.word 0xA7A00038\n\t.L801A5AEC:\n\t.word 0x26A40188\n\t.word 0x3C05801A\n\t.word 0x24A52CE0\n\t.word 0x0C068ECA\n\t.word 0x27A60010\n\t.L801A5B00:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2452FF5C\n\t.word 0x2E420012\n\t.word 0x1040002E\n\t.word 0x00000000\n\t.word 0x1640000E\n\t.word 0x00002021\n\t.word 0x3C028008\n\t.word 0x94432C08\n\t.word 0x2402003F\n\t.word 0x14620004\n\t.word 0x3C04801C\n\t.word 0x0C068016\n\t.word 0x00000000\n\t.word 0x3C04801C\n\t.L801A5B40:\n\t.word 0x2484C20C\n\t.word 0x26A50188\n\t.word 0x0C068DBC\n\t.word 0x24060154\n\t.word 0x00002021\n\t.L801A5B54:\n\t.word 0x0C068A74\n\t.word 0x27A50010\n\t.word 0x3C02801C\n\t.word 0x3C04800F\n\t.word 0x8C4214E8\n\t.word 0x248402C8\n\t.word 0x8442001C\n\t.word 0x27A50010\n\t.word 0xAFA00028\n\t.word 0xAFA20024\n\t.word 0x86A20184\n\t.word 0x00A03021\n\t.word 0x24425DC0\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x26A40188\n\t.word 0x3C05801A\n\t.word 0x24A52CE0\n\t.word 0x27A60010\n\t.word 0x3C02801A\n\t.word 0x244273E4\n\t.word 0xAFA20030\n\t.word 0x3C02801C\n\t.word 0x8C42154C\n\t.word 0x3403F918\n\t.word 0xA7A00034\n\t.word 0xA7A00038\n\t.word 0x00431021\n\t.word 0x0C068ECA\n\t.word 0xAFA2003C\n\t.L801A5BCC:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2452FF4A\n\t.word 0x2E420028\n\t.word 0x1040016A\n\t.word 0x00000000\n\t.word 0x16400008\n\t.word 0xA7A00034\n\t.word 0x3C028008\n\t.word 0x94432C08\n\t.word 0x2402003F\n\t.word 0x14620004\n\t.word 0x2E420008\n\t.word 0x0C068026\n\t.word 0x00000000\n\t.L801A5C08:\n\t.word 0x2E420008\n\t.L801A5C0C:\n\t.word 0x10400005\n\t.word 0x00121A40\n\t.word 0x24021000\n\t.word 0x00431023\n\t.word 0x08069710\n\t.word 0xA7A20038\n\t.L801A5C24:\n\t.word 0x2E420017\n\t.word 0x14400004\n\t.word 0x2642FFEA\n\t.word 0x00021240\n\t.word 0x08069710\n\t.word 0xA7A20038\n\t.L801A5C3C:\n\t.word 0xA7A00038\n\t.L801A5C40:\n\t.word 0x16400019\n\t.word 0x2E42001E\n\t.word 0x3C04801C\n\t.word 0x24849A04\n\t.word 0x26A50188\n\t.word 0x240600BC\n\t.word 0x3C03801C\n\t.word 0x96A20184\n\t.word 0x8C6314E8\n\t.word 0x24425AA0\n\t.word 0x0C068DBC\n\t.word 0xA4620020\n\t.word 0x3C04801B\n\t.word 0x24840694\n\t.word 0x26A50310\n\t.word 0x0C068DBC\n\t.word 0x2406027C\n\t.word 0x3C04801C\n\t.word 0x248414EC\n\t.word 0x24060294\n\t.word 0x3C02801C\n\t.word 0x8C45154C\n\t.word 0x24070024\n\t.word 0x0C02CA80\n\t.word 0x24A51400\n\t.word 0x2E42001E\n\t.L801A5CA8:\n\t.word 0x1040000D\n\t.word 0x3C10801C\n\t.word 0x8E0414E8\n\t.word 0x0C0693A1\n\t.word 0x00000000\n\t.word 0x8E0314E8\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.word 0x2402F800\n\t.word 0x08069742\n\t.word 0xA7A20034\n\t.L801A5CE0:\n\t.word 0x2402001E\n\t.word 0x16420009\n\t.word 0x2E420014\n\t.word 0x3C02801C\n\t.word 0x8C4314E8\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.L801A5D08:\n\t.word 0x2E420014\n\t.L801A5D0C:\n\t.word 0x10400008\n\t.word 0x3C02801C\n\t.word 0x8C4314E8\n\t.word 0x00000000\n\t.word 0x94620020\n\t.word 0x00000000\n\t.word 0x2442FCE0\n\t.word 0x08069774\n\t.word 0xA4620020\n\t.L801A5D30:\n\t.word 0x2E420019\n\t.word 0x10400008\n\t.word 0x3C02801C\n\t.word 0x8C4314E8\n\t.word 0x00000000\n\t.word 0x94620020\n\t.word 0x00000000\n\t.word 0x2442F9C0\n\t.word 0x08069774\n\t.word 0xA4620020\n\t.L801A5D58:\n\t.word 0x2E42001D\n\t.word 0x1040001C\n\t.word 0x24020019\n\t.word 0x16420008\n\t.word 0x2645FFE7\n\t.word 0x3C02801C\n\t.word 0x8C4314E8\n\t.word 0x00000000\n\t.word 0x94620020\n\t.word 0x00000000\n\t.word 0x2442FC00\n\t.word 0xA4620020\n\t.L801A5D88:\n\t.word 0x00051300\n\t.word 0x04410003\n\t.word 0x00021883\n\t.word 0x24420003\n\t.word 0x00021883\n\t.L801A5D9C:\n\t.word 0x24020E00\n\t.word 0x00432823\n\t.word 0x3C04801C\n\t.word 0x00051880\n\t.word 0x00651821\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x8C8414E8\n\t.word 0x000210C0\n\t.word 0x94830020\n\t.word 0x00021303\n\t.word 0x00621823\n\t.word 0xA4830020\n\t.L801A5DD0:\n\t.word 0x2402001A\n\t.word 0x1642003D\n\t.word 0x2E420019\n\t.word 0x3C03801C\n\t.word 0x8C6214E4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400033\n\t.word 0x00009821\n\t.word 0x0060B021\n\t.word 0x3C02800F\n\t.word 0x2457F2D0\n\t.word 0x0260A021\n\t.L801A5E10:\n\t.word 0x8EC214E4\n\t.word 0x3C04801C\n\t.word 0x8C420004\n\t.word 0x248414EC\n\t.word 0x8C420008\n\t.word 0x3C05801A\n\t.word 0x02821021\n\t.word 0x90430000\n\t.word 0x24A54518\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x0C02CAA1\n\t.word 0x00578821\n\t.word 0x00408021\n\t.word 0x1200001C\n\t.word 0x02202021\n\t.word 0x0C031B7B\n\t.word 0x2605000C\n\t.word 0x3C04801B\n\t.word 0x2484F3D0\n\t.word 0x26050018\n\t.word 0x24060160\n\t.word 0x96230026\n\t.word 0x24020800\n\t.word 0xAE020014\n\t.word 0x00031C00\n\t.word 0x00031403\n\t.word 0x00031FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x24420400\n\t.word 0x00021040\n\t.word 0x0C068DBC\n\t.word 0xA6020012\n\t.word 0x8EC214E4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26730001\n\t.word 0x0262102A\n\t.word 0x1440FFD3\n\t.word 0x26940018\n\t.L801A5EC8:\n\t.word 0x2E420019\n\t.L801A5ECC:\n\t.word 0x10400029\n\t.word 0x2402000A\n\t.word 0x24110004\n\t.L801A5ED8:\n\t.word 0x0C06919E\n\t.word 0x02A02021\n\t.word 0x00408021\n\t.word 0x12000022\n\t.word 0x3C02801C\n\t.word 0x8C4314E8\n\t.word 0x00000000\n\t.word 0x9462001C\n\t.word 0xA6000002\n\t.word 0xA6020000\n\t.word 0x94630020\n\t.word 0x2402000F\n\t.word 0xA6020006\n\t.word 0x24630400\n\t.word 0x0C011F3D\n\t.word 0xA6030004\n\t.word 0x3042003F\n\t.word 0x2443003F\n\t.word 0x32220001\n\t.word 0x10400003\n\t.word 0xA6030008\n\t.word 0x00031023\n\t.word 0xA6020008\n\t.L801A5F34:\n\t.word 0x0C011F3D\n\t.word 0x2631FFFF\n\t.word 0x3042003F\n\t.word 0x00021023\n\t.word 0x2442FFB0\n\t.word 0x0C011F3D\n\t.word 0xA602000A\n\t.word 0x3042003F\n\t.word 0x2442003F\n\t.word 0x0C011F3D\n\t.word 0xA602000C\n\t.word 0x30420FFF\n\t.word 0x24420400\n\t.word 0x1620FFDB\n\t.word 0xA602000E\n\t.L801A5F70:\n\t.word 0x2402000A\n\t.L801A5F74:\n\t.word 0x16420009\n\t.word 0x2E42001D\n\t.word 0x3C02801C\n\t.word 0x8C4314E8\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFF7\n\t.word 0xA4620000\n\t.word 0x2E42001D\n\t.L801A5F9C:\n\t.word 0x10400020\n\t.word 0x3C04801C\n\t.word 0x248414EC\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A54518\n\t.word 0x00403821\n\t.word 0x10E00019\n\t.word 0x3C02801C\n\t.word 0x8C4214E8\n\t.word 0x00000000\n\t.word 0x9443001C\n\t.word 0x32420001\n\t.word 0x10400003\n\t.word 0xA4E3000C\n\t.word 0x080697F9\n\t.word 0x246200C8\n\t.L801A5FE0:\n\t.word 0x2462FF38\n\t.L801A5FE4:\n\t.word 0xA4E2000C\n\t.word 0x3C04801B\n\t.word 0x2484EE90\n\t.word 0x24E50018\n\t.word 0x3C02801C\n\t.word 0x8C4214E8\n\t.word 0x24060040\n\t.word 0xA4E0000E\n\t.word 0x94430020\n\t.word 0x24022000\n\t.word 0xA4E20012\n\t.word 0xACE00014\n\t.word 0x24630400\n\t.word 0x0C068DBC\n\t.word 0xA4E30010\n\t.L801A6020:\n\t.word 0x2402000A\n\t.word 0x1642000C\n\t.word 0x2644FFF6\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2443F738\n\t.L801A6038:\n\t.word 0x8C620000\n\t.word 0x24840001\n\t.word 0x34420200\n\t.word 0xAC620000\n\t.word 0x28820004\n\t.word 0x1440FFFA\n\t.word 0x2463002C\n\t.word 0x2644FFF6\n\t.L801A6058:\n\t.word 0x2C820011\n\t.word 0x1040000B\n\t.word 0x00041200\n\t.word 0x000422C0\n\t.word 0x00822023\n\t.word 0x00042180\n\t.word 0x00822021\n\t.word 0x00042080\n\t.word 0x00042303\n\t.word 0x24021000\n\t.word 0x00442023\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.L801A608C:\n\t.word 0x87A20038\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x1040003B\n\t.word 0x00002021\n\t.word 0x0C068A74\n\t.word 0x27A50010\n\t.word 0x3C10801C\n\t.word 0x3C02800F\n\t.word 0x245302C8\n\t.word 0x8E0314E8\n\t.word 0x02602021\n\t.word 0x8462001C\n\t.word 0x27A50010\n\t.word 0xAFA00028\n\t.word 0xAFA20024\n\t.word 0x84620020\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x26A40188\n\t.word 0x3C02801A\n\t.word 0x24512CE0\n\t.word 0x02202821\n\t.word 0x27A60010\n\t.word 0x3C02801A\n\t.word 0x244273E8\n\t.word 0xAFA20030\n\t.word 0x00121140\n\t.word 0xA7A20036\n\t.word 0x3C02801C\n\t.word 0x8C42154C\n\t.word 0x3403F918\n\t.word 0x00431021\n\t.word 0x0C068ECA\n\t.word 0xAFA2003C\n\t.word 0x2E42000A\n\t.word 0x14400019\n\t.word 0x24050016\n\t.word 0x00003021\n\t.word 0x8E0414E8\n\t.word 0x0C02CE58\n\t.word 0x27A70058\n\t.word 0x00002021\n\t.word 0x0C068A74\n\t.word 0x27A50010\n\t.word 0x02602021\n\t.word 0x27A50010\n\t.word 0x87A20058\n\t.word 0x87A3005A\n\t.word 0x87A7005C\n\t.word 0x00A03021\n\t.word 0xAFA20024\n\t.word 0xAFA30028\n\t.word 0x0C00FF09\n\t.word 0xAFA7002C\n\t.word 0x26A40310\n\t.word 0x02202821\n\t.word 0x27A60010\n\t.word 0x3C02801A\n\t.word 0x244273E4\n\t.word 0x0C068ECA\n\t.word 0xAFA20030\n\t.L801A6188:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2452FF22\n\t.word 0x2E420020\n\t.word 0x1040002A\n\t.word 0x24020020\n\t.word 0x16400007\n\t.word 0x24040800\n\t.word 0x3C04801C\n\t.word 0x2484D6D4\n\t.word 0x26A5058C\n\t.word 0x0C068DBC\n\t.word 0x24060154\n\t.word 0x24040800\n\t.L801A61C0:\n\t.word 0x0C068A74\n\t.word 0x27A50010\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x86A20180\n\t.word 0x27A50010\n\t.word 0xAFA00028\n\t.word 0xAFA20024\n\t.word 0x86A20184\n\t.word 0x00A03021\n\t.word 0x24420400\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x26A4058C\n\t.word 0x3C05801A\n\t.word 0x24A52CE0\n\t.word 0x27A60010\n\t.word 0x2402FF80\n\t.word 0xA7A20034\n\t.word 0x3C02801A\n\t.word 0x244273EC\n\t.word 0xAFA20030\n\t.word 0x00121140\n\t.word 0xA7A20036\n\t.word 0x3C02801C\n\t.word 0x8C42154C\n\t.word 0x3403F918\n\t.word 0xA7A00038\n\t.word 0x00431021\n\t.word 0x0C068ECA\n\t.word 0xAFA2003C\n\t.word 0x08069899\n\t.word 0x00000000\n\t.L801A6244:\n\t.word 0x16420007\n\t.word 0x3C02801C\n\t.word 0x8C4314E8\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.L801A6264:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2452FF22\n\t.word 0x2E420028\n\t.word 0x1040007C\n\t.word 0x00121B00\n\t.word 0x3C02CCCC\n\t.word 0x3442CCCD\n\t.word 0x00620019\n\t.word 0x00005010\n\t.word 0x000AA142\n\t.word 0x2A820C00\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x0C00FB59\n\t.word 0x00142042\n\t.word 0x0C00FE9D\n\t.word 0x00402021\n\t.word 0x080698BB\n\t.word 0x00021023\n\t.L801A62B4:\n\t.word 0x24021000\n\t.word 0x00541023\n\t.word 0x00021940\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00621823\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x04410003\n\t.word 0x00029A83\n\t.word 0x244203FF\n\t.word 0x00029A83\n\t.L801A62E8:\n\t.word 0x00131023\n\t.L801A62EC:\n\t.word 0x00029840\n\t.word 0xA7A0005C\n\t.word 0x16400023\n\t.word 0xA7A00058\n\t.word 0x3C04801C\n\t.word 0x2484D6D4\n\t.word 0x26A5058C\n\t.word 0x0C068DBC\n\t.word 0x24060154\n\t.word 0x3C03801C\n\t.word 0x8C6214E4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0242102A\n\t.word 0x10400014\n\t.word 0x00008821\n\t.word 0x0060B021\n\t.word 0x24120040\n\t.L801A6340:\n\t.word 0x02B28021\n\t.word 0x8E040000\n\t.word 0x0C069474\n\t.word 0x2605001C\n\t.word 0x8E030000\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x8EC414E4\n\t.word 0x34420008\n\t.word 0xA4620000\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF0\n\t.word 0x26520020\n\t.L801A6384:\n\t.word 0x3C02801C\n\t.word 0x8C4214E4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400089\n\t.word 0x00008821\n\t.word 0x24120040\n\t.L801A63AC:\n\t.word 0x02B28021\n\t.word 0x8602001C\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x96020006\n\t.word 0x8E040000\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00532821\n\t.word 0x24630FFF\n\t.L801A63D4:\n\t.word 0x00031303\n\t.word 0x00A21023\n\t.word 0xA482001E\n\t.word 0x8602001C\n\t.word 0x8603001E\n\t.word 0x26050014\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA7A2005A\n\t.word 0x8E040000\n\t.word 0x0C0693FA\n\t.word 0x27A60058\n\t.word 0x32220001\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96020014\n\t.word 0x0806990A\n\t.word 0x244200CC\n\t.L801A641C:\n\t.word 0x96020014\n\t.word 0x00000000\n\t.word 0x2442FF34\n\t.L801A6428:\n\t.word 0xA6020014\n\t.word 0x8E040000\n\t.word 0x3C03801C\n\t.word 0x94820000\n\t.word 0x8C6314E4\n\t.word 0x34420004\n\t.word 0xA4820000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFD4\n\t.word 0x26520020\n\t.word 0x08069973\n\t.word 0x3C10801C\n\t.L801A6468:\n\t.word 0x2E42003B\n\t.word 0x1040002A\n\t.word 0x3C02801C\n\t.word 0x8C4214E4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400022\n\t.word 0x00008821\n\t.word 0x3C02801C\n\t.word 0x24541534\n\t.word 0x24130040\n\t.L801A64A0:\n\t.word 0x02B38021\n\t.word 0x8E030000\n\t.word 0x96020006\n\t.word 0x00000000\n\t.word 0xA462001E\n\t.word 0x8E040000\n\t.word 0x0C069474\n\t.word 0x2605001C\n\t.word 0x02802821\n\t.word 0x96020006\n\t.word 0x9603001C\n\t.word 0x8E040000\n\t.word 0x00431023\n\t.word 0xA482001E\n\t.word 0x8E040000\n\t.word 0x0C0693FA\n\t.word 0x02803021\n\t.word 0x8E040000\n\t.word 0x3C03801C\n\t.word 0x94820000\n\t.word 0x8C6314E4\n\t.word 0x34420004\n\t.word 0xA4820000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFE3\n\t.word 0x26730020\n\t.L801A6518:\n\t.word 0x24020028\n\t.word 0x1642002B\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x8C4314E4\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400011\n\t.word 0x00008821\n\t.word 0x00602821\n\t.word 0x24040040\n\t.L801A6550:\n\t.word 0x02A41021\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFF7\n\t.word 0xA4620000\n\t.word 0x8CA20004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF3\n\t.word 0x24840020\n\t.L801A6588:\n\t.word 0x24040168\n\t.word 0x3C10801C\n\t.word 0x8E05154C\n\t.word 0x24060001\n\t.word 0x0C06907A\n\t.word 0x24A57118\n\t.word 0x24040169\n\t.word 0x8E05154C\n\t.word 0x24060001\n\t.word 0x0C06907A\n\t.word 0x24A57118\n\t.word 0x2404016A\n\t.word 0x8E05154C\n\t.word 0x00003021\n\t.word 0x0C06907A\n\t.word 0x24A57118\n\t.L801A65C8:\n\t.word 0x3C10801C\n\t.L801A65CC:\n\t.word 0x8E0214E8\n\t.word 0x00000000\n\t.word 0x8443001C\n\t.word 0x8444001E\n\t.word 0x84450020\n\t.word 0xAC430054\n\t.word 0xAC440058\n\t.word 0xAC45005C\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2452FFE8\n\t.word 0x2E42005C\n\t.word 0x1040001E\n\t.word 0x00000000\n\t.word 0x16400007\n\t.word 0x24050016\n\t.word 0x3C04801B\n\t.word 0x2484D2D8\n\t.word 0x26A50310\n\t.word 0x0C068DBC\n\t.word 0x240601B4\n\t.word 0x24050016\n\t.L801A6624:\n\t.word 0x00003021\n\t.word 0x8E0414E8\n\t.word 0x27B00060\n\t.word 0x0C02CE58\n\t.word 0x02003821\n\t.word 0x26A40310\n\t.word 0x3C05801A\n\t.word 0x24A53164\n\t.word 0x02003021\n\t.word 0x2402FF80\n\t.word 0xA7A2006C\n\t.word 0x3C02801A\n\t.word 0x244273E4\n\t.word 0xAFA20068\n\t.word 0x3C02801C\n\t.word 0x8C42154C\n\t.word 0x3403F918\n\t.word 0xA7A00070\n\t.word 0x00431021\n\t.word 0x0C068ECA\n\t.word 0xAFA20074\n\t.L801A6678:\n\t.word 0x0C069283\n\t.word 0x02A02021\n\t.word 0x0C069367\n\t.word 0x02A02021\n\t.word 0x86A3000C\n\t.word 0x24020005\n\t.word 0x14620004\n\t.word 0x240200A2\n\t.word 0x3C04801A\n\t.word 0x080699AD\n\t.word 0x248473F0\n\t.L801A66A4:\n\t.word 0x14620008\n\t.word 0x24020108\n\t.word 0x3C04801A\n\t.word 0x24847648\n\t.L801A66B4:\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x080699BC\n\t.word 0x00000000\n\t.L801A66C8:\n\t.word 0x14620009\n\t.word 0x3C02801C\n\t.word 0x8C4214E4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.L801A66F0:\n\t.word 0x86A3000C\n\t.word 0x240200A3\n\t.word 0x1462001C\n\t.word 0x3C02801C\n\t.word 0x8C4414E4\n\t.word 0x00002821\n\t.word 0xA6A00180\n\t.word 0x8C820004\n\t.word 0x86A30184\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400013\n\t.word 0x00034023\n\t.word 0x00803821\n\t.word 0x24060040\n\t.L801A672C:\n\t.word 0x02A61021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x94820000\n\t.word 0x94830020\n\t.word 0x3042FFFB\n\t.word 0x00681821\n\t.word 0xA4820000\n\t.word 0xA4830020\n\t.word 0x8CE20004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF1\n\t.word 0x24C60020\n\t.L801A676C:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x3C028010\n\t.word 0x24030120\n\t.word 0xA443A500\n\t.word 0x3C02800F\n\t.word 0xA44002A0\n\t.L801A6798:\n\t.word 0x86B2000C\n\t.word 0x00000000\n\t.word 0x2E420018\n\t.word 0x10400030\n\t.word 0x3C099249\n\t.word 0x35292493\n\t.word 0x27A40080\n\t.word 0x27A50090\n\t.word 0x2402FDB1\n\t.word 0xA7A20082\n\t.word 0x2402FDC4\n\t.word 0xA7A20088\n\t.word 0x2402FCE6\n\t.word 0x00123300\n\t.word 0xA7A20092\n\t.word 0x3C02B216\n\t.word 0x344242C9\n\t.word 0x2403FD01\n\t.word 0x00C20019\n\t.word 0x3C02801C\n\t.word 0xA7A30098\n\t.word 0x2443153C\n\t.word 0x9447153C\n\t.word 0x94630004\n\t.word 0x24E2FF8A\n\t.word 0xA7A20080\n\t.word 0x2462FD00\n\t.word 0xA7A20084\n\t.word 0x24E2018D\n\t.word 0xA7A20086\n\t.word 0x00005010\n\t.word 0x000A3102\n\t.word 0x24C8F000\n\t.word 0x01090018\n\t.word 0x2462EBE8\n\t.word 0xA7A2008A\n\t.word 0x24E2FF77\n\t.word 0xA7A20090\n\t.word 0x2462FF78\n\t.word 0x24E7FF87\n\t.word 0x2463FD0D\n\t.word 0xA7A3009A\n\t.word 0x3C03800F\n\t.word 0xA7A20094\n\t.word 0xA7A70096\n\t.word 0x00005010\n\t.word 0x01481021\n\t.word 0x000210C3\n\t.word 0x000847C3\n\t.word 0x00481023\n\t.word 0x0C069513\n\t.word 0xA46202A0\n\t.L801A6868:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2452FFC3\n\t.word 0x2E42000E\n\t.word 0x1040002A\n\t.word 0x00121300\n\t.word 0x00021042\n\t.word 0x3C039249\n\t.word 0x34632493\n\t.word 0x00430019\n\t.word 0x00005010\n\t.word 0x16400017\n\t.word 0x000A4882\n\t.word 0x3C02800F\n\t.word 0x3C05800E\n\t.word 0x24A73D78\n\t.word 0xA44002A0\n\t.word 0x2402FCB0\n\t.word 0x3C06800E\n\t.word 0x24C83D70\n\t.word 0xA4E20002\n\t.word 0x2402FBFD\n\t.word 0xA5020002\n\t.word 0x3C02801C\n\t.word 0x2444153C\n\t.word 0x9443153C\n\t.word 0x94840004\n\t.word 0x2462FF8A\n\t.word 0xA4A23D78\n\t.word 0x2482FCE8\n\t.word 0x2463FF6C\n\t.word 0x24840507\n\t.word 0xA4E20004\n\t.word 0xA4C33D70\n\t.word 0xA5040004\n\t.L801A68F4:\n\t.word 0x00091080\n\t.word 0x00491021\n\t.word 0x00021080\n\t.word 0x00491021\n\t.word 0x00021980\n\t.word 0x00431021\n\t.word 0x04410003\n\t.word 0x00021B03\n\t.word 0x24420FFF\n\t.word 0x00021B03\n\t.L801A691C:\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.L801A6924:\n\t.word 0x86A3000C\n\t.word 0x2402004B\n\t.word 0x14620019\n\t.word 0x240200A3\n\t.word 0x3C02800F\n\t.word 0x3C05800E\n\t.word 0x24A73D78\n\t.word 0xA44002A0\n\t.word 0x2402FE39\n\t.word 0x3C06800E\n\t.word 0x24C83D70\n\t.word 0xA4E20002\n\t.word 0x2402F4DE\n\t.word 0xA5020002\n\t.word 0x3C02801C\n\t.word 0x24441544\n\t.word 0x94431544\n\t.word 0x94840004\n\t.word 0x2462FFD1\n\t.word 0xA4A23D78\n\t.word 0x2482FD4A\n\t.word 0x24630B53\n\t.word 0x248403AB\n\t.word 0xA4E20004\n\t.word 0xA4C33D70\n\t.word 0xA5040004\n\t.word 0x86A3000C\n\t.word 0x240200A3\n\t.L801A6994:\n\t.word 0x14620017\n\t.word 0x3C03800F\n\t.word 0x24020200\n\t.word 0x3C05800E\n\t.word 0x24A73D78\n\t.word 0xA46202A0\n\t.word 0x2402F955\n\t.word 0x3C06800E\n\t.word 0x24C83D70\n\t.word 0xA4E20002\n\t.word 0x2402FDE1\n\t.word 0xA5020002\n\t.word 0x3C02801C\n\t.word 0x24441544\n\t.word 0x94431544\n\t.word 0x94840004\n\t.word 0x2462FEFB\n\t.word 0xA4A23D78\n\t.word 0x2482059C\n\t.word 0x2463001E\n\t.word 0x2484ED9B\n\t.word 0xA4E20004\n\t.word 0xA4C33D70\n\t.word 0xA5040004\n\t.L801A69F4:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2452FF23\n\t.word 0x2E420004\n\t.word 0x10400029\n\t.word 0x27A400A0\n\t.word 0x27A500B0\n\t.word 0x2402F955\n\t.word 0xA7A200A2\n\t.word 0x2402FDE1\n\t.word 0xA7A200A8\n\t.word 0x2402FC16\n\t.word 0x3C06800F\n\t.word 0x2403003C\n\t.word 0xA7A200B2\n\t.word 0x94C202A0\n\t.word 0x00124300\n\t.word 0xA7A300B8\n\t.word 0x2442FF80\n\t.word 0xA4C202A0\n\t.word 0x3C02801C\n\t.word 0x24431544\n\t.word 0x94461544\n\t.word 0x94670004\n\t.word 0x24C2FEFB\n\t.word 0xA7A200A0\n\t.word 0x24E2059C\n\t.word 0xA7A200A4\n\t.word 0x3C02AAAA\n\t.word 0x3442AAAB\n\t.word 0x24C3001E\n\t.word 0x01020019\n\t.word 0x24E2ED9B\n\t.word 0xA7A200AA\n\t.word 0x24C200CE\n\t.word 0xA7A200B0\n\t.word 0x24E2F3B7\n\t.word 0x24C6035B\n\t.word 0x24E7EA2B\n\t.word 0xA7A300A6\n\t.word 0xA7A200B4\n\t.word 0xA7A600B6\n\t.word 0xA7A700BA\n\t.word 0x00005010\n\t.word 0x0C069513\n\t.word 0x000A3042\n\t.L801A6AAC:\n\t.word 0x96A2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6A2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842011A\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C4314E4\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400013\n\t.word 0x00002021\n\t.word 0x3C02801C\n\t.word 0x8C47154C\n\t.word 0x00603021\n\t.word 0x24050040\n\t.L801A6B04:\n\t.word 0x00E51021\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFF3\n\t.word 0xA4620000\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x24840001\n\t.word 0x0082102A\n\t.word 0x1440FFF3\n\t.word 0x24A50020\n\t.L801A6B3C:\n\t.word 0x00002021\n\t.word 0x3C03800F\n\t.word 0x9462F2D0\n\t.word 0x00802821\n\t.word 0x3042FFFB\n\t.word 0xA462F2D0\n\t.word 0x2463F2D0\n\t.word 0x9462009C\n\t.word 0x94660138\n\t.word 0x3042FFFB\n\t.word 0x30C6FFFB\n\t.word 0xA462009C\n\t.word 0x0C031B6D\n\t.word 0xA4660138\n\t.word 0x24020002\n\t.L801A6B78:\n\t.word 0x8FBF00E0\n\t.word 0x8FB700DC\n\t.word 0x8FB600D8\n\t.word 0x8FB500D4\n\t.word 0x8FB400D0\n\t.word 0x8FB300CC\n\t.word 0x8FB200C8\n\t.word 0x8FB100C4\n\t.word 0x8FB000C0\n\t.word 0x03E00008\n\t.word 0x27BD00E8"); /* 0x1660 */

typedef struct {
    u8 unk0[4];
    u8 *unk4;
} Eff215HitGroup;

typedef struct {
    u8 unk0[8];
    u8 *unk8;
    u8 unkC[4];
    u8 count;
} Eff215HitList;

typedef struct {
    s16 unk0[14];
    s16 unk1C;
    s16 unk1E[11];
    s16 unk34;
    s16 unk36[2];
    s16 unk3A;
    s16 unk3C;
} Eff215HitSlot;

extern u8 *D_801C14E4;

// The register pins and the otherwise unused local reproduce the original scheduling and stack frame.
s32 func_801A6BA4(s32 arg0, s32 arg1, s32 arg2) {
    register s32 pos asm("$8");
    register s32 half asm("$5");
    register s32 count asm("$9");
    register s32 low asm("$11");
    register s32 high asm("$13");
    register u8 limit asm("$12");
    register u8 *p asm("$10");
    register Eff215HitList *list asm("$3");
    Eff215HitSlot *slot;
    register s32 a asm("$3");
    register s32 b asm("$4");
    register s32 cond asm("$2");
    u8 stackFrame[8];
    u8 *base;

    pos = arg0;
    half = arg1 >> 1;
outer:
    count = 0;
    list = (Eff215HitList *)((Eff215HitGroup *)D_801C14E4)->unk4;
    low = pos - half;
    high = pos + half;
    limit = list->count;
    if (limit != 0) {
        base = D_800EF2D0;
        p = list->unk8;
        do {
            slot = (Eff215HitSlot *)((u32)(*p * 0x9C) + (u32)base);
            if (arg2 < slot->unk3C) {
                b = slot->unk1C;
                a = b + (slot->unk34 >> 1);
                b = b + (slot->unk3A >> 1);
                cond = (low < a) ? (a < high) : (low < b);
                count++;
                if (cond) {
                    pos += 0x80;
                    goto outer;
                }
            } else {
                count++;
            }
            p += 0x18;
        } while (count < limit);
    }
    return pos;
}

__asm__(".globl func_801A6C78\nfunc_801A6C78:\n\t.word 0x27BDFFB8\n\t.word 0xAFB40038\n\t.word 0x0080A021\n\t.word 0xAFBF0040\n\t.word 0xAFB5003C\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x9282000F\n\t.word 0x00000000\n\t.word 0x1040000E\n\t.word 0x3C030001\n\t.word 0x34630518\n\t.word 0x3C050002\n\t.word 0x34A52518\n\t.word 0x3C02801C\n\t.word 0x8C42154C\n\t.word 0x3C04801C\n\t.word 0x00431821\n\t.word 0xAC83152C\n\t.word 0x3C03801C\n\t.word 0x00451021\n\t.word 0xAC621530\n\t.word 0x08069B46\n\t.word 0xA280000F\n\t.L801A6CE0:\n\t.word 0x3C030002\n\t.word 0x34632518\n\t.word 0x3C050003\n\t.word 0x34A54518\n\t.word 0x3C02801C\n\t.word 0x8C42154C\n\t.word 0x3C04801C\n\t.word 0x00431821\n\t.word 0xAC83152C\n\t.word 0x3C03801C\n\t.word 0x00451021\n\t.word 0xAC621530\n\t.word 0x24020001\n\t.word 0xA282000F\n\t.L801A6D18:\n\t.word 0x8683000C\n\t.word 0x24020001\n\t.word 0x146200DD\n\t.word 0x3C04801C\n\t.word 0x9282000E\n\t.word 0x00000000\n\t.word 0x14400012\n\t.word 0x248414FC\n\t.word 0x3C04801C\n\t.word 0x248414FC\n\t.word 0x24061400\n\t.word 0x3C10801C\n\t.word 0xA283000E\n\t.word 0x8E05154C\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x3C04801C\n\t.word 0x248414EC\n\t.word 0x24060294\n\t.word 0x8E05154C\n\t.word 0x24070024\n\t.word 0x0C02CA80\n\t.word 0x24A51400\n\t.word 0x3C04801C\n\t.word 0x248414FC\n\t.L801A6D7C:\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A55544\n\t.word 0x00408821\n\t.word 0x122000C1\n\t.word 0x00002821\n\t.word 0x2624000C\n\t.word 0x0C068A4D\n\t.word 0x240604FD\n\t.word 0x24027FFF\n\t.word 0xA7A20014\n\t.word 0xA7A20010\n\t.word 0x3C02801C\n\t.word 0x8C4314E4\n\t.word 0x24028001\n\t.word 0xA7A2001A\n\t.word 0xA7A20016\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90530010\n\t.word 0x00000000\n\t.word 0x12600052\n\t.word 0x00008021\n\t.word 0x3C02800F\n\t.word 0x2455F2D0\n\t.word 0x02009021\n\t.L801A6DE4:\n\t.word 0x3C02801C\n\t.word 0x8C4214E4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00102140\n\t.word 0x8C420008\n\t.word 0x24840040\n\t.word 0x02421021\n\t.word 0x90430000\n\t.word 0x02242021\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0xAC820000\n\t.word 0x8849001F\n\t.word 0x9849001C\n\t.word 0x884A0023\n\t.word 0x984A0020\n\t.word 0xA8890007\n\t.word 0xB8890004\n\t.word 0xA88A000B\n\t.word 0xB88A0008\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x8849000F\n\t.word 0x9849000C\n\t.word 0x884A0013\n\t.word 0x984A0010\n\t.word 0xA889000F\n\t.word 0xB889000C\n\t.word 0xA88A0013\n\t.word 0xB88A0010\n\t.word 0x3C02801C\n\t.word 0x244C1534\n\t.word 0x89890003\n\t.word 0x99890000\n\t.word 0x898A0007\n\t.word 0x998A0004\n\t.word 0xA8890017\n\t.word 0xB8890014\n\t.word 0xA88A001B\n\t.word 0xB88A0018\n\t.word 0x8C840000\n\t.word 0x0C031B7B\n\t.word 0x27A50020\n\t.word 0x87A40020\n\t.word 0x87A20010\n\t.word 0x97A30020\n\t.word 0x0082102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A30010\n\t.L801A6EC0:\n\t.word 0x87A20016\n\t.word 0x00000000\n\t.word 0x0044102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A30016\n\t.L801A6ED8:\n\t.word 0x87A40024\n\t.word 0x87A20014\n\t.word 0x97A30024\n\t.word 0x0082102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A30014\n\t.L801A6EF4:\n\t.word 0x87A2001A\n\t.word 0x00000000\n\t.word 0x0044102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A3001A\n\t.L801A6F0C:\n\t.word 0x26100001\n\t.word 0x0213102A\n\t.word 0x1440FFB3\n\t.word 0x26520018\n\t.L801A6F1C:\n\t.word 0x87A20010\n\t.word 0x87A30016\n\t.word 0x3C10801C\n\t.word 0xA6200182\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA6220180\n\t.word 0x97A2001A\n\t.word 0x86240180\n\t.word 0x8E0314E8\n\t.word 0xA6220184\n\t.word 0x84650026\n\t.word 0x84660092\n\t.word 0x0C069AE9\n\t.word 0x00000000\n\t.word 0x8E0314E8\n\t.word 0xA6220180\n\t.word 0x00602021\n\t.word 0x8869001F\n\t.word 0x9869001C\n\t.word 0x886A0023\n\t.word 0x986A0020\n\t.word 0xAA290033\n\t.word 0xBA290030\n\t.word 0xAA2A0037\n\t.word 0xBA2A0034\n\t.word 0x8E0314E8\n\t.word 0x8889000F\n\t.word 0x9889000C\n\t.word 0x888A0013\n\t.word 0x988A0010\n\t.word 0xAA29003B\n\t.word 0xBA290038\n\t.word 0xAA2A003F\n\t.word 0xBA2A003C\n\t.word 0x96220180\n\t.word 0x00000000\n\t.word 0xA462001C\n\t.word 0x96220184\n\t.word 0xA460000E\n\t.word 0x24421000\n\t.word 0xA4620020\n\t.word 0x3C02801C\n\t.word 0x244C153C\n\t.word 0x8869001F\n\t.word 0x9869001C\n\t.word 0x886A0023\n\t.word 0x986A0020\n\t.word 0xA9890003\n\t.word 0xB9890000\n\t.word 0xA98A0007\n\t.word 0xB98A0004\n\t.word 0x3C02801C\n\t.word 0x244C1544\n\t.word 0x8A290183\n\t.word 0x9A290180\n\t.word 0x8A2A0187\n\t.word 0x9A2A0184\n\t.word 0xA9890003\n\t.word 0xB9890000\n\t.word 0xA98A0007\n\t.word 0xB98A0004\n\t.word 0x0C069194\n\t.word 0x02202021\n\t.word 0x26250010\n\t.word 0x3C06801C\n\t.word 0x8E0414E8\n\t.word 0x0C02CED5\n\t.word 0x24C6FB74\n\t.word 0x8E0414E8\n\t.word 0x0C030AAC\n\t.word 0x24050001\n\t.word 0x3C02801C\n\t.word 0x8C44154C\n\t.word 0x0C069039\n\t.word 0x248470D0\n\t.word 0x3C04800F\n\t.word 0x2485F2D0\n\t.word 0x9482F2D0\n\t.word 0x94A3009C\n\t.word 0x34420004\n\t.word 0xA482F2D0\n\t.word 0x94A20138\n\t.word 0x34630004\n\t.word 0xA4A3009C\n\t.word 0x8E0314E8\n\t.word 0x34420004\n\t.word 0xA4A20138\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.L801A7094:\n\t.word 0x3C04801C\n\t.L801A7098:\n\t.word 0x0C02CADA\n\t.word 0x248414FC\n\t.word 0x3C04801C\n\t.word 0x248414EC\n\t.word 0x0C02CADA\n\t.word 0x00408021\n\t.word 0x9282000E\n\t.word 0x00000000\n\t.word 0x1040006D\n\t.word 0x00000000\n\t.word 0x0C069088\n\t.word 0x00000000\n\t.word 0x9282000E\n\t.word 0x00000000\n\t.word 0x10400067\n\t.word 0x00000000\n\t.word 0x16000065\n\t.word 0x00000000\n\t.word 0x0C0690D4\n\t.word 0x24040002\n\t.word 0x1040006B\n\t.word 0x3C07801C\n\t.word 0x8CE214E4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001E\n\t.word 0x00002821\n\t.word 0x3C08801C\n\t.word 0x24060040\n\t.L801A7118:\n\t.word 0x8D02154C\n\t.word 0x8CE414E4\n\t.word 0x00461021\n\t.word 0x8C430000\n\t.word 0x88490007\n\t.word 0x98490004\n\t.word 0x884A000B\n\t.word 0x984A0008\n\t.word 0xA869001F\n\t.word 0xB869001C\n\t.word 0xA86A0023\n\t.word 0xB86A0020\n\t.word 0x8849000F\n\t.word 0x9849000C\n\t.word 0x884A0013\n\t.word 0x984A0010\n\t.word 0xA869000F\n\t.word 0xB869000C\n\t.word 0xA86A0013\n\t.word 0xB86A0010\n\t.word 0x8C820004\n\t.word 0x24A50001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x1440FFE6\n\t.word 0x24C60020\n\t.L801A7184:\n\t.word 0x3C10801C\n\t.word 0x8E0414E8\n\t.word 0x0C030AAC\n\t.word 0x24050002\n\t.word 0x3C02801C\n\t.word 0x8E0614E8\n\t.word 0x8C44154C\n\t.word 0x00C02821\n\t.word 0x00801821\n\t.word 0x88890033\n\t.word 0x98890030\n\t.word 0x888A0037\n\t.word 0x988A0034\n\t.word 0xA8C9001F\n\t.word 0xB8C9001C\n\t.word 0xA8CA0023\n\t.word 0xB8CA0020\n\t.word 0x8869003B\n\t.word 0x98690038\n\t.word 0x886A003F\n\t.word 0x986A003C\n\t.word 0xA8A9000F\n\t.word 0xB8A9000C\n\t.word 0xA8AA0013\n\t.word 0xB8AA0010\n\t.word 0x3C03800F\n\t.word 0x8E0614E8\n\t.word 0x946502EA\n\t.word 0x94C40000\n\t.word 0x3C038010\n\t.word 0xA465A500\n\t.word 0x3C03800E\n\t.word 0x3084FFF7\n\t.word 0xA4C40000\n\t.word 0x3C04800E\n\t.word 0x246C3D80\n\t.word 0x248B3D70\n\t.word 0x89890003\n\t.word 0x99890000\n\t.word 0x898A0007\n\t.word 0x998A0004\n\t.word 0xA9690003\n\t.word 0xB9690000\n\t.word 0xA96A0007\n\t.word 0xB96A0004\n\t.word 0x3C04800E\n\t.word 0x3C03800E\n\t.word 0x246C3D88\n\t.word 0x248B3D78\n\t.word 0x89890003\n\t.word 0x99890000\n\t.word 0x898A0007\n\t.word 0x998A0004\n\t.word 0xA9690003\n\t.word 0xB9690000\n\t.word 0xA96A0007\n\t.word 0xB96A0004\n\t.word 0x08069CA7\n\t.word 0x24020002\n\t.L801A7270:\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0x24430001\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420101\n\t.word 0x14400003\n\t.word 0xA683000C\n\t.word 0x24020100\n\t.word 0xA682000C\n\t.L801A7298:\n\t.word 0x00001021\n\t.L801A729C:\n\t.word 0x8FBF0040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x03E00008\n\t.word 0x27BD0048"); /* 0x648 */

extern void func_800BB084(void *);
extern void func_801A0020(void);
extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, void *);
extern void func_801A2934(s32 *, s32, s32);
extern u8 D_801C150C[], D_801C151C[], D_801C5570;
extern u8 *D_801C14E8;
extern s32 D_801C154C;
extern void func_801A6C78(void);
void *func_801A72C0(u8 *arg0) {
    func_800BB084(&D_801C5570);
    D_801C154C = (s32)&D_801C5570;
    func_801A0020();
    D_801C14E4 = arg0;
    D_801C14E8 = D_800EF2D0 + *arg0 * 156;
    func_800B2A00(D_801C150C, D_801C151C, 16, 1);
    func_801A2934((s32 *)((u8 *)func_800B2A84(D_801C150C, &func_801A6C78) + 12), 0, 1);
    return D_801C150C;
}
