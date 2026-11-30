#include "psxsdk/libgte.h"
/**
 * @file effect_326.c
 * @brief Zantetsuken Reverse
 */
#include "common.h"
#include "battle.h"
#include "psxsdk/libc.h"
#include "psxsdk/inline_c.h"

__asm__(".globl func_80190000\nfunc_80190000:\n\t.word 0x27BDFFD0\n\t.word 0x00806021\n\t.word 0x3C090003\n\t.word 0x35290800\n\t.word 0x3C0A0003\n\t.word 0x354A1800\n\t.word 0x3C0B0003\n\t.word 0x356B2800\n\t.word 0x3C0D0003\n\t.word 0x35AD8800\n\t.word 0xAFB00018\n\t.word 0x3C10801B\n\t.word 0x2610911C\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A590FC\n\t.word 0x24060010\n\t.word 0x24070002\n\t.word 0x3C02801B\n\t.word 0x3C03801C\n\t.word 0x2463C0D4\n\t.word 0x3C08801B\n\t.word 0xAC439F4C\n\t.word 0x3C02801B\n\t.word 0x244240D4\n\t.word 0xAFB1001C\n\t.word 0x3C11801B\n\t.word 0x00694821\n\t.word 0xAD029F50\n\t.word 0x3C02801B\n\t.word 0x006A5021\n\t.word 0xAC4A8CF4\n\t.word 0x3C02801B\n\t.word 0x006B5821\n\t.word 0xAC4B8CF8\n\t.word 0x3C02801B\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0x8D880004\n\t.word 0x006D1821\n\t.word 0xAC438D38\n\t.word 0x8D030008\n\t.word 0x3C02801B\n\t.word 0xAE298CF0\n\t.word 0xAC4C90EC\n\t.word 0x90630000\n\t.word 0x3C02801B\n\t.word 0xAC4390F0\n\t.word 0x91830000\n\t.word 0x3C02801B\n\t.word 0x0C02CA80\n\t.word 0xAC4390F4\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5F4CC\n\t.word 0x3C10801B\n\t.word 0x26109F3C\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A5912C\n\t.word 0x24060024\n\t.word 0x24070064\n\t.word 0x0C02CA80\n\t.word 0xA440000C\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5ED68\n\t.word 0x8E238CF0\n\t.word 0x24040095\n\t.word 0xA440000C\n\t.word 0x24630DF8\n\t.L80190128:\n\t.word 0xAC600000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x2463FFE8\n\t.word 0x3C02801B\n\t.word 0x8C428CF4\n\t.word 0x24040095\n\t.word 0x24420DF8\n\t.L80190148:\n\t.word 0xAC400000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x2442FFE8\n\t.word 0x3C02801B\n\t.word 0x8C428CF8\n\t.word 0x24040095\n\t.word 0x24420DF8\n\t.L80190168:\n\t.word 0xAC400000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x2442FFE8\n\t.word 0x3C04801C\n\t.word 0x0C02EC21\n\t.word 0x2484C0D4\n\t.word 0x27A40010\n\t.word 0x3C12800F\n\t.word 0x3C13801B\n\t.word 0x2652F2D0\n\t.word 0x3C10801B\n\t.word 0x8E6390F0\n\t.word 0x26109F6C\n\t.word 0xA7A00010\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x9442000E\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x24420800\n\t.word 0x0C0103F9\n\t.word 0xA7A20012\n\t.word 0x3C02801B\n\t.word 0x3C11801B\n\t.word 0x8C4290EC\n\t.word 0x26319F5C\n\t.word 0x94440002\n\t.word 0x0C02CDF8\n\t.word 0x02202821\n\t.word 0x27A50010\n\t.word 0x00A03021\n\t.word 0x2402EED0\n\t.word 0x8E6390F0\n\t.word 0x26520040\n\t.word 0xAE000014\n\t.word 0xAE000018\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0xA7A20014\n\t.word 0x86220004\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x00922021\n\t.word 0x0C010135\n\t.word 0xAE02001C\n\t.word 0x3C02801B\n\t.word 0x2442911C\n\t.word 0x87A50010\n\t.word 0x8E030014\n\t.word 0x3C04801B\n\t.word 0xAC80A080\n\t.word 0x8E04001C\n\t.word 0x00651821\n\t.word 0xAE030014\n\t.word 0x87A50012\n\t.word 0x8E030018\n\t.word 0x87A60014\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xAE030018\n\t.word 0xAE04001C\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x29C */

__asm__(".globl func_8019029C\nfunc_8019029C:\n\t.word 0x27BDFFF0\n\t.word 0x00804821\n\t.word 0xAFB10004\n\t.word 0x00A08821\n\t.word 0xAFB20008\n\t.word 0x00C09021\n\t.word 0x0000C021\n\t.word 0xAFB3000C\n\t.word 0xAFB00000\n\t.word 0x8D230028\n\t.word 0x8D2F0004\n\t.word 0x852E001C\n\t.word 0x852D001E\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x00402821\n\t.word 0x18C00129\n\t.word 0xAD250028\n\t.word 0x3C1900FF\n\t.word 0x3739FFFF\n\t.word 0x3C10FF00\n\t.word 0x246B000C\n\t.word 0x24EA0024\n\t.L801902F8:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01E42021\n\t.word 0x00031880\n\t.word 0x01E31821\n\t.word 0x00021080\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA142FFDF\n\t.word 0x8D230024\n\t.word 0x3C022400\n\t.word 0x00621825\n\t.word 0xAD43FFE4\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD42FFE4\n\t.L80190374:\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D42FFE4\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD42FFE4\n\t.L80190398:\n\t.word 0x8D620004\n\t.word 0x00000000\n\t.word 0xAD42FFEC\n\t.word 0x8D620008\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x95620002\n\t.word 0x00000000\n\t.word 0xAD42FFFC\n\t.word 0x25220038\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220038\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000E5\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D230080\n\t.word 0x00000000\n\t.word 0x10600039\n\t.word 0x00000000\n\t.word 0x9142FFEC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x9142FFF4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x9143FFFC\n\t.word 0x8D220080\n\t.word 0x8D280070\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD230078\n\t.word 0x8D240074\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L80190458:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x004E1023\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x006E1823\n\t.word 0xAD230078\n\t.word 0x0806412D\n\t.word 0x004E1023\n\t.L8019047C:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L80190494:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x004E1021\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x006E1821\n\t.word 0xAD230078\n\t.word 0x004E1021\n\t.L801904B4:\n\t.word 0xAD220074\n\t.L801904B8:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA142FFEC\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA142FFF4\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA142FFFC\n\t.L801904DC:\n\t.word 0x8D230084\n\t.word 0x00000000\n\t.word 0x1060003A\n\t.word 0x00004021\n\t.word 0x9142FFED\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x9142FFF5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x9143FFFD\n\t.word 0x8D220084\n\t.word 0x8D280070\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD230078\n\t.word 0x8D240074\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L80190548:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x004D1023\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x006D1823\n\t.word 0xAD230078\n\t.word 0x08064169\n\t.word 0x004D1023\n\t.L8019056C:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L80190584:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x004D1021\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x006D1821\n\t.word 0xAD230078\n\t.word 0x004D1021\n\t.L801905A4:\n\t.word 0xAD220074\n\t.L801905A8:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA142FFED\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA142FFF5\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA142FFFD\n\t.word 0x00004021\n\t.L801905D0:\n\t.word 0x2522002C\n\t.word 0xE8580000\n\t.word 0x8D22002C\n\t.word 0x00000000\n\t.word 0x10400063\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040005C\n\t.word 0x00000000\n\t.L80190604:\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9542FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L8019063C:\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80190654:\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L8019066C:\n\t.word 0x9542FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80190684:\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L8019069C:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801906B8:\n\t.word 0x24020007\n\t.word 0x1062002C\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620029\n\t.word 0x25220034\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20008\n\t.word 0xC8460000\n\t.word 0x8D33000C\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L80190708:\n\t.word 0x8D220088\n\t.word 0x00000000\n\t.word 0xAD42FFE0\n\t.word 0x8D22008C\n\t.word 0x00F92024\n\t.word 0xAD420000\n\t.word 0x8D220034\n\t.word 0x8CE30000\n\t.word 0x02421007\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x8C420000\n\t.word 0x00701824\n\t.word 0x00591024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230034\n\t.word 0x254A0028\n\t.word 0x02431807\n\t.word 0x00031880\n\t.word 0x00711821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80190770:\n\t.word 0x27180001\n\t.word 0x256B0014\n\t.word 0x0306102A\n\t.word 0x1440FEDE\n\t.word 0x24A50014\n\t.L80190784:\n\t.word 0xAD250028\n\t.word 0x00E01021\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50C */

__asm__(".globl func_801907A8\nfunc_801907A8:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x0000C821\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D230028\n\t.word 0x8D380004\n\t.word 0x852F001C\n\t.word 0x852E001E\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x00403021\n\t.word 0x1A000165\n\t.word 0xAD260028\n\t.word 0x3C0500FF\n\t.word 0x34A5FFFF\n\t.word 0x3C11FF00\n\t.word 0x246D000E\n\t.word 0x24EA002C\n\t.L80190808:\n\t.word 0x95A4FFFA\n\t.word 0x95A3FFFC\n\t.word 0x95A2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000B\n\t.word 0xA142FFD7\n\t.word 0x8D230024\n\t.word 0x3C022C00\n\t.word 0x00621825\n\t.word 0xAD43FFDC\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD42FFDC\n\t.L80190884:\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D42FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD42FFDC\n\t.L801908A8:\n\t.word 0x8DA20002\n\t.word 0x00000000\n\t.word 0xAD42FFE4\n\t.word 0x8DA20006\n\t.word 0x00000000\n\t.word 0xAD42FFEC\n\t.word 0x8DA2000A\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x00021402\n\t.word 0xAD42FFFC\n\t.word 0x25220038\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220038\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440011F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D230080\n\t.word 0x00000000\n\t.word 0x1060004B\n\t.word 0x00000000\n\t.word 0x9142FFE4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x9142FFEC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x9142FFF4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220078\n\t.word 0x9143FFFC\n\t.word 0x8D220080\n\t.word 0x8D2B0070\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD23007C\n\t.word 0x8D280074\n\t.word 0x00000000\n\t.word 0x29020100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D240078\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L80190990:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x004F1023\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x006F1823\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x004F1023\n\t.word 0x08064281\n\t.word 0x006F1823\n\t.L801909BC:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L801909DC:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x004F1021\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x006F1821\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x004F1021\n\t.word 0x006F1821\n\t.L80190A04:\n\t.word 0xAD220078\n\t.word 0xAD23007C\n\t.L80190A0C:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA142FFE4\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA142FFEC\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA142FFF4\n\t.word 0x9122007C\n\t.word 0x00000000\n\t.word 0xA142FFFC\n\t.L80190A3C:\n\t.word 0x8D230084\n\t.word 0x00000000\n\t.word 0x1060004C\n\t.word 0x00004021\n\t.word 0x9142FFE5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x9142FFED\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x9142FFF5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220078\n\t.word 0x9143FFFD\n\t.word 0x8D220084\n\t.word 0x8D2B0070\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD23007C\n\t.word 0x8D280074\n\t.word 0x00000000\n\t.word 0x29020100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D240078\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L80190AC8:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x004E1023\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x006E1823\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x004E1023\n\t.word 0x080642CF\n\t.word 0x006E1823\n\t.L80190AF4:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L80190B14:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x004E1021\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x006E1821\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x004E1021\n\t.word 0x006E1821\n\t.L80190B3C:\n\t.word 0xAD220078\n\t.word 0xAD23007C\n\t.L80190B44:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA142FFE5\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA142FFED\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA142FFF5\n\t.word 0x9122007C\n\t.word 0x00000000\n\t.word 0xA142FFFD\n\t.word 0x00004021\n\t.L80190B78:\n\t.word 0x2522002C\n\t.word 0xE8580000\n\t.word 0x8D22002C\n\t.word 0x00000000\n\t.word 0x10400079\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400072\n\t.word 0x00000000\n\t.L80190BAC:\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9542FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80190BFC:\n\t.word 0x9542FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80190C14:\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80190C2C:\n\t.word 0x9542FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80190C44:\n\t.word 0x9542FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80190C5C:\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20024\n\t.word 0x35080040\n\t.L80190C74:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L80190C9C:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L80190CB8:\n\t.word 0x2402000F\n\t.word 0x1062002C\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620029\n\t.word 0x25220034\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20008\n\t.word 0xC8460000\n\t.word 0x8D34000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L80190D08:\n\t.word 0x8D220088\n\t.word 0x00000000\n\t.word 0xAD42FFD8\n\t.word 0x8D22008C\n\t.word 0x00E52024\n\t.word 0xAD420000\n\t.word 0x8D220034\n\t.word 0x8CE30000\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00711824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230034\n\t.word 0x254A0030\n\t.word 0x02631807\n\t.word 0x00031880\n\t.word 0x00721821\n\t.word 0x8C620000\n\t.word 0x24E70030\n\t.word 0x00511024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80190D70:\n\t.word 0x27390001\n\t.word 0x25AD0018\n\t.word 0x0330102A\n\t.word 0x1440FEA2\n\t.word 0x24C60018\n\t.L80190D84:\n\t.word 0xAD260028\n\t.word 0x00E01021\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x604 */

__asm__(".globl func_80190DAC\nfunc_80190DAC:\n\t.word 0x27BDFFD8\n\t.word 0x00804821\n\t.word 0xAFB5001C\n\t.word 0x00A0A821\n\t.word 0xAFB60020\n\t.word 0x00C0B021\n\t.word 0xAFB1000C\n\t.word 0x00008821\n\t.word 0xAFB70024\n\t.word 0xAFB40018\n\t.word 0xAFB30014\n\t.word 0xAFB20010\n\t.word 0xAFB00008\n\t.word 0x8D230028\n\t.word 0x8D260004\n\t.word 0x8525001C\n\t.word 0x8539001E\n\t.word 0x24620004\n\t.word 0x8C730000\n\t.word 0x00408021\n\t.word 0x1A600182\n\t.word 0xAD300028\n\t.word 0x3C1200FF\n\t.word 0x3652FFFF\n\t.word 0x3C14FF00\n\t.word 0x2478001C\n\t.word 0x24EA002C\n\t.L80190E18:\n\t.word 0x9704FFEC\n\t.word 0x9703FFEE\n\t.word 0x9702FFF0\n\t.word 0x00042080\n\t.word 0x00C42021\n\t.word 0x00031880\n\t.word 0x00C31821\n\t.word 0x00021080\n\t.word 0x00C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000B\n\t.word 0xA142FFD7\n\t.word 0x8D220020\n\t.word 0x8E030000\n\t.word 0x30420002\n\t.word 0x10400004\n\t.word 0xAD230060\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220060\n\t.L80190E88:\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220060\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220060\n\t.L80190EAC:\n\t.word 0x8F02FFF4\n\t.word 0x00000000\n\t.word 0xAD42FFE4\n\t.word 0x8F02FFF8\n\t.word 0x00000000\n\t.word 0xAD42FFF0\n\t.word 0x9702FFF2\n\t.word 0x00000000\n\t.word 0xAD42FFFC\n\t.word 0x8F02FFFC\n\t.word 0x00000000\n\t.word 0xAD220064\n\t.word 0x8F020000\n\t.word 0x00000000\n\t.word 0xAD220068\n\t.word 0x25220038\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220038\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440013B\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D230080\n\t.word 0x00000000\n\t.word 0x10600039\n\t.word 0x00000000\n\t.word 0x9142FFE4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x9142FFF0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x9143FFFC\n\t.word 0x8D220080\n\t.word 0x8D280070\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD230078\n\t.word 0x8D240074\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L80190F84:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x00451023\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x00651823\n\t.word 0xAD230078\n\t.word 0x080643F8\n\t.word 0x00451023\n\t.L80190FA8:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L80190FC0:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x00451021\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x00651821\n\t.word 0xAD230078\n\t.word 0x00451021\n\t.L80190FE0:\n\t.word 0xAD220074\n\t.L80190FE4:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA142FFE4\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA142FFF0\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA142FFFC\n\t.L80191008:\n\t.word 0x8D230084\n\t.word 0x00000000\n\t.word 0x1060003A\n\t.word 0x00004021\n\t.word 0x9142FFE5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x9142FFF1\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x9143FFFD\n\t.word 0x8D220084\n\t.word 0x8D280070\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD230078\n\t.word 0x8D240074\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L80191074:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x00591023\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x00791823\n\t.word 0xAD230078\n\t.word 0x08064434\n\t.word 0x00591023\n\t.L80191098:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801910B0:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x00591021\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x00791821\n\t.word 0xAD230078\n\t.word 0x00591021\n\t.L801910D0:\n\t.word 0xAD220074\n\t.L801910D4:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA142FFE5\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA142FFF1\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA142FFFD\n\t.word 0x00004021\n\t.L801910FC:\n\t.word 0x2522002C\n\t.word 0xE8580000\n\t.word 0x8D22002C\n\t.word 0x00000000\n\t.word 0x104000B9\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x104000B2\n\t.word 0x00000000\n\t.L80191130:\n\t.word 0x24E30018\n\t.word 0x24E20024\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9542FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80191168:\n\t.word 0x9542FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80191180:\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80191198:\n\t.word 0x9542FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801911B0:\n\t.word 0x9542FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801911C8:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801911E4:\n\t.word 0x24020007\n\t.word 0x10620082\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x1062007F\n\t.word 0x25220034\n\t.word 0xE8470000\n\t.word 0x8D220024\n\t.word 0x91230060\n\t.word 0xAD22005C\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230061\n\t.word 0x00002012\n\t.word 0x9122005D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x0000B812\n\t.word 0xAFB70000\n\t.word 0x91230062\n\t.word 0x9122005E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230064\n\t.word 0x00007012\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230065\n\t.word 0x00007812\n\t.word 0x9122005D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230066\n\t.word 0x00006812\n\t.word 0x9122005E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230068\n\t.word 0x00006012\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230069\n\t.word 0x00005812\n\t.word 0x9122005D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x000411C3\n\t.word 0xA1220060\n\t.word 0x8FB70000\n\t.word 0x9124006A\n\t.word 0x9123005E\n\t.word 0x001711C3\n\t.word 0xA1220061\n\t.word 0x000E11C3\n\t.word 0x00004012\n\t.word 0xA1220062\n\t.word 0x000F11C3\n\t.word 0x00830018\n\t.word 0xA1220064\n\t.word 0x000D11C3\n\t.word 0xA1220065\n\t.word 0x000C11C3\n\t.word 0xA1220066\n\t.word 0x000B11C3\n\t.word 0xA1220068\n\t.word 0x8D230020\n\t.word 0x000811C3\n\t.word 0xA1220069\n\t.word 0x30630080\n\t.word 0x00007012\n\t.word 0x000E11C3\n\t.word 0x10600016\n\t.word 0xA122006A\n\t.word 0x25240064\n\t.word 0x25230068\n\t.word 0x25220060\n\t.word 0xC8940000\n\t.word 0xC8750000\n\t.word 0xC8560000\n\t.word 0xC8460000\n\t.word 0x8D37000C\n\t.word 0x00000000\n\t.word 0x48974000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40014\n\t.word 0x24E30020\n\t.word 0x24E20008\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x080644E3\n\t.word 0x00000000\n\t.L80191368:\n\t.word 0x8D220060\n\t.word 0x00000000\n\t.word 0xAD42FFDC\n\t.word 0x8D220064\n\t.word 0x00000000\n\t.word 0xAD42FFE8\n\t.word 0x8D220068\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.L8019138C:\n\t.word 0x8D220088\n\t.word 0x00000000\n\t.word 0xAD42FFD8\n\t.word 0x8D22008C\n\t.word 0x00F22024\n\t.word 0xAD420000\n\t.word 0x8D220034\n\t.word 0x8CE30000\n\t.word 0x02C21007\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x8C420000\n\t.word 0x00741824\n\t.word 0x00521024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230034\n\t.word 0x254A0030\n\t.word 0x02C31807\n\t.word 0x00031880\n\t.word 0x00751821\n\t.word 0x8C620000\n\t.word 0x24E70030\n\t.word 0x00541024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801913F4:\n\t.word 0x26310001\n\t.word 0x2718001C\n\t.word 0x0233102A\n\t.word 0x1440FE85\n\t.word 0x2610001C\n\t.L80191408:\n\t.word 0xAD300028\n\t.word 0x00E01021\n\t.word 0x8FB70024\n\t.word 0x8FB60020\n\t.word 0x8FB5001C\n\t.word 0x8FB40018\n\t.word 0x8FB30014\n\t.word 0x8FB20010\n\t.word 0x8FB1000C\n\t.word 0x8FB00008\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x690 */

__asm__(".globl func_8019143C\nfunc_8019143C:\n\t.word 0x27BDFFD0\n\t.word 0x00804821\n\t.word 0xAFB70024\n\t.word 0x00A0B821\n\t.word 0xAFBE0028\n\t.word 0x00C0F021\n\t.word 0xAFB30014\n\t.word 0x00009821\n\t.word 0xAFB60020\n\t.word 0xAFB5001C\n\t.word 0xAFB40018\n\t.word 0xAFB20010\n\t.word 0xAFB1000C\n\t.word 0xAFB00008\n\t.word 0x8D230028\n\t.word 0x8D310004\n\t.word 0x8530001C\n\t.word 0x8526001E\n\t.word 0x24620004\n\t.word 0x8C750000\n\t.word 0x00409021\n\t.word 0x1AA001E4\n\t.word 0xAD320028\n\t.word 0x3C1400FF\n\t.word 0x3694FFFF\n\t.word 0x3C16FF00\n\t.word 0x2479000E\n\t.word 0x24EA0038\n\t.L801914AC:\n\t.word 0x9724FFFA\n\t.word 0x9723FFFC\n\t.word 0x9722FFFE\n\t.word 0x00042080\n\t.word 0x02242021\n\t.word 0x00031880\n\t.word 0x02231821\n\t.word 0x00021080\n\t.word 0x02221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000E\n\t.word 0xA142FFCB\n\t.word 0x8D220020\n\t.word 0x8E430000\n\t.word 0x30420002\n\t.word 0x10400004\n\t.word 0xAD230060\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220060\n\t.L8019151C:\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220060\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220060\n\t.L80191540:\n\t.word 0x8F220002\n\t.word 0x00000000\n\t.word 0xAD42FFD8\n\t.word 0x8F220006\n\t.word 0x00000000\n\t.word 0xAD42FFE4\n\t.word 0x8F22000A\n\t.word 0x00000000\n\t.word 0xAD42FFF0\n\t.word 0x00021402\n\t.word 0xAD42FFFC\n\t.word 0x8F22000E\n\t.word 0x00000000\n\t.word 0xAD220064\n\t.word 0x8F220012\n\t.word 0x00000000\n\t.word 0xAD220068\n\t.word 0x8F220016\n\t.word 0x00000000\n\t.word 0xAD22006C\n\t.word 0x25220038\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220038\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400198\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D230080\n\t.word 0x00000000\n\t.word 0x1060004B\n\t.word 0x00000000\n\t.word 0x9142FFD8\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x9142FFE4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x9142FFF0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220078\n\t.word 0x9143FFFC\n\t.word 0x8D220080\n\t.word 0x8D2B0070\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD23007C\n\t.word 0x8D280074\n\t.word 0x00000000\n\t.word 0x29020100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D240078\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L8019164C:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x00501023\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x00701823\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x00501023\n\t.word 0x080645B0\n\t.word 0x00701823\n\t.L80191678:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L80191698:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x00501021\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x00701821\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x00501021\n\t.word 0x00701821\n\t.L801916C0:\n\t.word 0xAD220078\n\t.word 0xAD23007C\n\t.L801916C8:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA142FFD8\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA142FFE4\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA142FFF0\n\t.word 0x9122007C\n\t.word 0x00000000\n\t.word 0xA142FFFC\n\t.L801916F8:\n\t.word 0x8D230084\n\t.word 0x00000000\n\t.word 0x1060004C\n\t.word 0x00004021\n\t.word 0x9142FFD9\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x9142FFE5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x9142FFF1\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220078\n\t.word 0x9143FFFD\n\t.word 0x8D220084\n\t.word 0x8D2B0070\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD23007C\n\t.word 0x8D280074\n\t.word 0x00000000\n\t.word 0x29020100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D240078\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L80191784:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x00461023\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x00661823\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x00461023\n\t.word 0x080645FE\n\t.word 0x00661823\n\t.L801917B0:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L801917D0:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x00461021\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x00661821\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x00461021\n\t.word 0x00661821\n\t.L801917F8:\n\t.word 0xAD220078\n\t.word 0xAD23007C\n\t.L80191800:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA142FFD9\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA142FFE5\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA142FFF1\n\t.word 0x9122007C\n\t.word 0x00000000\n\t.word 0xA142FFFD\n\t.word 0x00004021\n\t.L80191834:\n\t.word 0x2522002C\n\t.word 0xE8580000\n\t.word 0x8D22002C\n\t.word 0x00000000\n\t.word 0x104000F2\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x104000EB\n\t.word 0x00000000\n\t.L80191868:\n\t.word 0x24E30018\n\t.word 0x24E20024\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x97220000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x02221021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9542FFD4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801918B8:\n\t.word 0x9542FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801918D0:\n\t.word 0x9542FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801918E8:\n\t.word 0x9542FFD6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80191900:\n\t.word 0x9542FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80191918:\n\t.word 0x9542FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20030\n\t.word 0x35080040\n\t.L80191930:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L80191958:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L80191974:\n\t.word 0x2402000F\n\t.word 0x106200A5\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x106200A2\n\t.word 0x25220034\n\t.word 0xE8470000\n\t.word 0x8D220024\n\t.word 0x91230060\n\t.word 0xAD22005C\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230061\n\t.word 0x00002812\n\t.word 0x9122005D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230062\n\t.word 0x0000C012\n\t.word 0x9122005E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230064\n\t.word 0x00002012\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00006812\n\t.word 0xAFAD0004\n\t.word 0x91230065\n\t.word 0x9122005D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230066\n\t.word 0x00007012\n\t.word 0x9122005E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230068\n\t.word 0x00007812\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00006812\n\t.word 0xAFAD0000\n\t.word 0x91230069\n\t.word 0x9122005D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123006A\n\t.word 0x00006012\n\t.word 0x9122005E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123006C\n\t.word 0x00005812\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x000511C3\n\t.word 0xA1220060\n\t.word 0x001811C3\n\t.word 0xA1220061\n\t.word 0x000411C3\n\t.word 0xA1220062\n\t.word 0x8FAD0004\n\t.word 0x9124006D\n\t.word 0x000D11C3\n\t.word 0xA1220064\n\t.word 0x9122005D\n\t.word 0x00004012\n\t.word 0x000E19C3\n\t.word 0xA1230065\n\t.word 0x00820018\n\t.word 0x000F11C3\n\t.word 0xA1220066\n\t.word 0x8FAD0000\n\t.word 0x00000000\n\t.word 0x000D11C3\n\t.word 0xA1220068\n\t.word 0x000C11C3\n\t.word 0xA1220069\n\t.word 0x000B11C3\n\t.word 0xA122006A\n\t.word 0x000811C3\n\t.word 0xA122006C\n\t.word 0x00007012\n\t.word 0x000E11C3\n\t.word 0xA122006D\n\t.word 0x9123006E\n\t.word 0x9122005E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8D230020\n\t.word 0x00000000\n\t.word 0x30630080\n\t.word 0x00004012\n\t.word 0x000811C3\n\t.word 0x1060001D\n\t.word 0xA122006E\n\t.word 0x25240064\n\t.word 0x25230068\n\t.word 0x2522006C\n\t.word 0xC8940000\n\t.word 0xC8750000\n\t.word 0xC8560000\n\t.word 0xC8460000\n\t.word 0x8D2D000C\n\t.word 0x00000000\n\t.word 0x488D4000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40014\n\t.word 0x24E30020\n\t.word 0x24E2002C\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x25220060\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x24E20008\n\t.word 0xE8560000\n\t.word 0x080646EA\n\t.word 0x00000000\n\t.L80191B78:\n\t.word 0x8D220060\n\t.word 0x00000000\n\t.word 0xAD42FFD0\n\t.word 0x8D220064\n\t.word 0x00000000\n\t.word 0xAD42FFDC\n\t.word 0x8D220068\n\t.word 0x00000000\n\t.word 0xAD42FFE8\n\t.word 0x8D22006C\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.L80191BA8:\n\t.word 0x8D220088\n\t.word 0x00000000\n\t.word 0xAD42FFCC\n\t.word 0x8D22008C\n\t.word 0x00F42024\n\t.word 0xAD420000\n\t.word 0x8D220034\n\t.word 0x8CE30000\n\t.word 0x03C21007\n\t.word 0x00021080\n\t.word 0x00571021\n\t.word 0x8C420000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230034\n\t.word 0x254A003C\n\t.word 0x03C31807\n\t.word 0x00031880\n\t.word 0x00771821\n\t.word 0x8C620000\n\t.word 0x24E7003C\n\t.word 0x00561024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80191C10:\n\t.word 0x26730001\n\t.word 0x27390024\n\t.word 0x0275102A\n\t.word 0x1440FE23\n\t.word 0x26520024\n\t.L80191C24:\n\t.word 0xAD320028\n\t.word 0x00E01021\n\t.word 0x8FBE0028\n\t.word 0x8FB70024\n\t.word 0x8FB60020\n\t.word 0x8FB5001C\n\t.word 0x8FB40018\n\t.word 0x8FB30014\n\t.word 0x8FB20010\n\t.word 0x8FB1000C\n\t.word 0x8FB00008\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x820 */

typedef struct { u16 g, r; s16 y, x; } func_80191C5C_Color;
#define UVB_SetFarColor(r0, r1, r2) __asm__ volatile ( \
    "sll    $t4, %0, 4;" \
    "sll    $t5, %1, 4;" \
    "sll    $t6, %2, 4;" \
    "ctc2   $t4, $21;" \
    "ctc2   $t5, $22;" \
    "ctc2   $t6, $23" \
    : \
    : "r"(r0), "r"(r1), "r"(r2) \
    : "$12", "$13", "$14")

extern s32 func_8019029C(u8 *, s32, s32, s32);
extern s32 func_801907A8(u8 *, s32, s32, s32);
extern s32 func_80190DAC(u8 *, s32, s32, s32);
extern s32 func_8019143C(u8 *, s32, s32, s32);

s32 func_80191C5C(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *v1;
    func_80191C5C_Color col;
    s32 c;

    *(u8 **)(arg0 + 4) = *(u8 **)arg0 + 8;
    *(u8 **)(arg0 + 0x28) = *(u8 **)arg0 + *(s32 *)*(u8 **)arg0;
    col.r = 0;
    col.g = 0;
    col.x = 0;
    col.y = 0;
    if (&arg0[0x18] != NULL) {
        c = 0xE2000000 | ((s32)((arg0[0x1A] >> 3) << 15)) | ((s32)((arg0[0x18] >> 3) << 10)) |
            ((-(s32)*(s16 *)(arg0 + 0x1E) * 4) & 0x3E0) |
            ((s32)(-(s32)*(s16 *)(arg0 + 0x1C) & 0xFF) >> 3);
        *(s32 *)(arg0 + 0x88) = c;
    } else {
        *(s32 *)(arg0 + 0x88) = 0;
    }
    *(s32 *)(arg0 + 0x8C) = 0xE2000000 | ((s32)((*(u8 *)&col.r >> 3) << 15)) | ((s32)((*(u8 *)&col.g >> 3) << 10)) |
        ((-(s32)*(s16 *)&col.x * 4) & 0x3E0) | ((-(s32)*(s16 *)&col.y & 0xFF) >> 3);
    *(s32 *)(arg0 + 0x80) = *(s32 *)(arg0 + 0x10) % *(s16 *)(arg0 + 0x1C);
    *(s32 *)(arg0 + 0x84) = *(s32 *)(arg0 + 0x14) % *(s16 *)(arg0 + 0x1E);
    UVB_SetFarColor(arg0[8], arg0[9], arg0[10]);

    v1 = *(s32 **)(arg0 + 0x28);
    *(s32 **)(arg0 + 0x28) = v1 + 2;
    if (v1[2] != 0) {
        arg3 = func_8019029C(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x28))++;
    }

    v1 = *(s32 **)(arg0 + 0x28);
    if (v1[0] != 0) {
        arg3 = func_801907A8(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x28))++;
    }

    v1 = *(s32 **)(arg0 + 0x28);
    *(s32 **)(arg0 + 0x28) = v1 + 2;
    if (v1[2] != 0) {
        arg3 = func_80190DAC(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x28))++;
    }

    v1 = *(s32 **)(arg0 + 0x28);
    if (v1[0] != 0) {
        arg3 = func_8019143C(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x28))++;
    }
    return arg3;
}

void func_80191EF4(u8* arg0, u8* arg1, u8* arg2, s16 arg3) {
    u8* temp_v1 = arg1 + 0xC;

    *(u16*)(arg0 + 0x00) = 2;
    *(u32*)(arg0 + 0x28) = 0x808080;
    *(u8*)(arg0 + 0x07) = 0;
    *(u8*)(arg0 + 0x61) = 0;
    *(u8*)(arg0 + 0x60) = 0;
    *(u32*)(arg0 + 0x68) = (u32)temp_v1;
    *(u32*)(arg0 + 0x64) = (u32)temp_v1;
    *(u32*)(arg0 + 0x78) = 0;
    *(u32*)(arg0 + 0x7C) = -1;
    *(u32*)(arg0 + 0x84) = (u32)arg1;
    *(u32*)(arg0 + 0x8C) = 0;
    *(u32*)(temp_v1 + 0x00) = (u32)(arg2 + *(u32*)(arg2 + 0x04));
    *(u32*)(temp_v1 + 0x04) = (u32)(arg2 + *(u32*)(arg2 + 0x08));
    *(u32*)(temp_v1 + 0x08) = (u32)(arg2 + *(u32*)(arg2 + 0x0C));
    *(u16*)(arg1 + 0x02) = arg3;
    *(u32*)(arg1 + 0x30) = (u32)(arg2 + *(u32*)(arg2 + 0x10));
}




void func_80191F7C(s32 arg0, s16 arg1) {
    func_800BCF6C(arg0 + 0x60, arg0 + 0x6C, arg1);
}

void func_80191FAC(s32 arg0) {
    s32 s1 = arg0 + 0x60;
    s32 s2 = arg0 + 0x6C;

    if ((func_800BCA3C(s1, s2) == 1) && !(*(u16 *)arg0 & 1)) {
        func_800BCF6C(s1, s2, *(u8 *)s2);
    }
}

typedef struct {
    u8 pad00[0x24];
    s32 unk24;
    u8 pad28[0x08];
    s32 unk30;
    s16 unk34;
    s16 unk36;
    s16 unk38;
    s16 unk3A;
    s32 unk3C;
    s32 unk40;
    s16 unk44;
    u8 pad46[0x02];
    u32 unk48;
} func_80192020_Prim;

extern s32 D_800FA4FC;
extern s32 D_801A8D38;
extern void *func_800B3698(s32);
extern void func_800B36B8(s32);
extern void func_800BC420(u8 *);

void func_80192020(u8 *arg0, MATRIX *arg1) {
    u8 *unk90;
    func_80192020_Prim *prim = func_800B3698(0x4C);
    unk90 = arg0 + 0x60;

    CompMatrix(arg1, (MATRIX *)(arg0 + 0x40), (MATRIX *)prim);
    func_800BD1B4((s32 *)unk90, (MATRIX *)prim);
    prim->unk38 = 0x140;
    prim->unk34 = 0;
    prim->unk36 = 0;
    prim->unk3A = 0xD8;
    prim->unk24 = D_801A8D38;
    prim->unk30 = D_800FA4FC;
    prim->unk3C = *(s32 *)(arg0 + 0x28);
    prim->unk48 = 0;
    prim->unk44 = 0;
    prim->unk40 = *(s32 *)(arg0 + 0x7C);
    D_800FA5F0 = func_800BB1B4(*(s32 *)(unk90 + 4), (u8 *)prim + 0x20,
                               (u8 *)D_800FA5E8 + 0x44, 4, D_800FA5F0);
    func_800BC420(unk90);
    func_800B36B8(0x4C);
}

extern void func_800BB140(s16 *, s16, s16);

void func_80192110(u8 *arg0, s32 arg1, s32 arg2) {
    s16 sp[4];
    u8 *data;
    u8 *table;
    u8 *entry;
    u8 *anim;
    u8 *dst;
    s32 value;
    s32 i;
    s32 flags;
    s32 base;
    s32 step;

    data = *(u8 **)(arg0 + 0x84);
    table = *(u8 **)(data + 0x30);
    if (table == NULL) {
        return;
    }
    entry = table + arg1;
    if (*entry == 0) {
        return;
    }
    i = 0;
    flags = *(u16 *)(data + 2);
    anim = table + *entry;
    dst = anim + (arg2 * 2 + 5);
    value = *anim;
    for (i = 0; i < 12; i++) {
        if (((flags >> i) & 1) != 0) {
            value--;
            if (value == -1) {
                value = i;
                break;
            }
        }
    }
    base = 0x340 - ((value / 2) << 6);
    sp[0] = *dst + base;
    step = (value & 1) << 7;
    sp[1] = *(dst + 1) + step + 0x100;
    sp[2] = *(anim + 3);
    sp[3] = *(anim + 4);
    func_800BB140(sp, (s16)(*(anim + 1) + base), (s16)(*(anim + 2) + step + 0x100));
}

#define F_80192218_PRIM_CODE(code) ((u32)(code) << 24)
#define F_80192218_EMIT_SEMITRANS 0x1
#define F_80192218_EMIT_OPAQUE 0x4
#define F_80192218_EMIT_TWO_SIDED 0x10
#define F_80192218_EMIT_DEPTH_CUE 0x40
#define F_80192218_EMIT_TPAGE_SET 0x100
#define F_80192218_EMIT_CLUT_SET 0x200
#define F_80192218_EMIT_TPAGE_ADD 0x400
#define F_80192218_EMIT_CLUT_ADD 0x800
#define F_80192218_CLIP_X0 0x1
#define F_80192218_CLIP_X1 0x2
#define F_80192218_CLIP_X2 0x4
#define F_80192218_CLIP_Y0 0x10
#define F_80192218_CLIP_Y1 0x20
#define F_80192218_CLIP_Y2 0x40
#define F_80192218_CLIP_TRI_X (F_80192218_CLIP_X0 | F_80192218_CLIP_X1 | F_80192218_CLIP_X2)
#define F_80192218_CLIP_TRI_Y (F_80192218_CLIP_Y0 | F_80192218_CLIP_Y1 | F_80192218_CLIP_Y2)
#define F_80192218_EMIT_CLIP_X 0x141
#define F_80192218_EMIT_CLIP_Y 0xD9
#define F_80192218_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))


typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} F_80192218_UV;

typedef struct {
    u8 pad00[4];
    u32 *verts;
    u8 pad08[4];
    s32 depth;
    u16 tpage;
    u8 pad12[2];
    u16 clut;
    u8 pad16[2];
    s32 unk018;
    u32 flags;
    s32 unk020;
    s32 *cursor;
    s32 nclip;
    u8 pad2C[4];
    s32 otz;
    u32 gteFlag;
} F_80192218_Build;

typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0;
    F_80192218_UV uv0;
    u16 x1, y1;
    F_80192218_UV uv1;
    u16 x2, y2;
    F_80192218_UV uv2;
} func_80192218_Tri;

typedef struct {
    u32 colour;
    u16 idx0;
    u16 idx1;
    u32 idx2uv2;
    u32 uv0;
    u32 uv1;
} func_80192218_EmitTri;

func_80192218_Tri *func_80192218(F_80192218_Build *s, u32 *ot, s32 otShift, func_80192218_Tri *poly) {
    func_80192218_EmitTri *tri;
    func_80192218_Tri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 new_var; // zero-valued operand needed for the original register allocation
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    new_var = 0;
    tri = (func_80192218_EmitTri *)next;
    if (count > new_var) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[(u16)tri->idx2uv2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 7);
            colour = s->unk020 | 0x24000000;
            prim->rgb = colour;
            if (s->flags & F_80192218_EMIT_SEMITRANS) {
                prim->rgb = colour | 0x02000000;
            }
            if (s->flags & F_80192218_EMIT_OPAQUE) {
                prim->rgb &= 0xFDFFFFFF;
            }
            prim->uv0.word = tri->uv0 + s->unk018;
            prim->uv1.word = tri->uv1 + s->unk018;
            prim->uv2.word = (tri->idx2uv2 >> 16) + s->unk018;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & F_80192218_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & F_80192218_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & F_80192218_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & F_80192218_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & F_80192218_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 && (s->nclip >= 0 || (s->flags & F_80192218_EMIT_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= F_80192218_EMIT_CLIP_X) {
                        reject = F_80192218_CLIP_X0;
                    }
                    if (prim->x1 >= F_80192218_EMIT_CLIP_X) {
                        reject |= F_80192218_CLIP_X1;
                    }
                    if (prim->x2 >= F_80192218_EMIT_CLIP_X) {
                        reject |= F_80192218_CLIP_X2;
                    }
                    if (prim->y0 >= F_80192218_EMIT_CLIP_Y) {
                        reject |= F_80192218_CLIP_Y0;
                    }
                    if (prim->y1 >= F_80192218_EMIT_CLIP_Y) {
                        reject |= F_80192218_CLIP_Y1;
                    }
                    if (prim->y2 >= F_80192218_EMIT_CLIP_Y) {
                        reject |= F_80192218_CLIP_Y2;
                    }
                    if ((reject & F_80192218_CLIP_TRI_X) != F_80192218_CLIP_TRI_X &&
                        (reject & F_80192218_CLIP_TRI_Y) != F_80192218_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & F_80192218_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            i++;
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}

#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_EMIT_TPAGE_SET 0x100
#define EFFECT_EMIT_CLUT_SET 0x200
#define EFFECT_EMIT_TPAGE_ADD 0x400
#define EFFECT_EMIT_CLUT_ADD 0x800
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_X3 0x8
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_Y3 0x80
#define EFFECT_CLIP_QUAD_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2 | EFFECT_CLIP_X3)
#define EFFECT_CLIP_QUAD_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2 | EFFECT_CLIP_Y3)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))
#define EFFECT_EMIT_G_SEMITRANS 0x2
#define EFFECT_EMIT_G_OPAQUE 0x8
#define EFFECT_EMIT_G_TWO_SIDED 0x20
#define EFFECT_EMIT_G_DEPTH_CUE 0x80



typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} EffectPrimUV;

typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0;
    EffectPrimUV uv0;
    u16 x1, y1;
    EffectPrimUV uv1;
    u16 x2, y2;
    EffectPrimUV uv2;
    u16 x3, y3;
    EffectPrimUV uv3;
} EffectTexQuad;

typedef struct {
    u32 colour;
    u16 idx0, idx1, idx2, idx3;
    u32 uv0, uv1, uv23;
} EffectEmitTexQuad;

typedef struct {
    u8 pad00[4];
    u32 *verts;
    u8 pad08[4];
    s32 depth;
    u16 tpage;
    u8 pad12[2];
    u16 clut;
    u8 pad16[2];
    s32 unk018;
    u32 flags;
    s32 unk020;
    s32 *cursor;
    s32 nclip;
    u8 pad2C[4];
    s32 otz;
    u32 gteFlag;
    u8 pad038[0x20];
    struct { u8 b, g, r, code; } shade[5];
} EffectPrimBuild;



EffectTexQuad *func_801925AC(EffectPrimBuild *s, u32 *ot, s32 otShift, EffectTexQuad *poly) {
    EffectEmitTexQuad *quad;
    EffectTexQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    u32 uv;
    s32 count;
    s32 new_var; // zero-valued operand needed for the original register allocation
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    new_var = 0;
    quad = (EffectEmitTexQuad *)next;
    if (count > new_var) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1], &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 9);
            colour = s->unk020 | 0x2C000000;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | 0x02000000;
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= 0xFDFFFFFF;
            }
            prim->uv0.word = quad->uv0 + s->unk018;
            prim->uv1.word = quad->uv1 + s->unk018;
            uv = quad->uv23 + (s->unk018 + (s->unk018 << 16));
            prim->uv2.word = uv;
            prim->uv3.word = uv >> 16;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & EFFECT_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & EFFECT_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & EFFECT_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & EFFECT_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 && (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            i++;
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return prim;
}

__asm__(".globl func_8019299C\nfunc_8019299C:\n\t.word 0x27BDFFE0\n\t.word 0x00804821\n\t.word 0xAFB3000C\n\t.word 0x00A09821\n\t.word 0xAFB40010\n\t.word 0x00C0A021\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D230024\n\t.word 0x8D390004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x00402821\n\t.word 0x1A200126\n\t.word 0xAD250024\n\t.word 0x3C1000FF\n\t.word 0x3610FFFF\n\t.word 0x3C12FF00\n\t.word 0x246D001C\n\t.word 0x24EA001C\n\t.L801929FC:\n\t.word 0x95A4FFEC\n\t.word 0x95A3FFEE\n\t.word 0x95A2FFF0\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA142FFE7\n\t.word 0x8D22001C\n\t.word 0x8CA30000\n\t.word 0x30420002\n\t.word 0x10400004\n\t.word 0xAD23005C\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22005C\n\t.L80192A6C:\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22005C\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22005C\n\t.L80192A90:\n\t.word 0x8DA2FFF4\n\t.word 0x8D230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42FFF0\n\t.word 0x8DA2FFF8\n\t.word 0x8D230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42FFFC\n\t.word 0x95A2FFF2\n\t.word 0x8D230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD420008\n\t.word 0x8DA2FFFC\n\t.word 0x00000000\n\t.word 0xAD220060\n\t.word 0x8DA20000\n\t.word 0x00000000\n\t.word 0xAD220064\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D9\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D23001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9542FFFE\n\t.word 0x95230010\n\t.word 0x08064AD2\n\t.word 0x00431021\n\t.L80192B38:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95220010\n\t.L80192B48:\n\t.word 0x00000000\n\t.word 0xA542FFFE\n\t.L80192B50:\n\t.word 0x8D23001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9542FFF2\n\t.word 0x95230014\n\t.word 0x08064AE1\n\t.word 0x00431021\n\t.L80192B74:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95220014\n\t.L80192B84:\n\t.word 0x00000000\n\t.word 0xA542FFF2\n\t.word 0x00004021\n\t.L80192B90:\n\t.word 0x25220028\n\t.word 0xE8580000\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0x104000B1\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x104000AA\n\t.word 0x00000000\n\t.L80192BC4:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9542FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80192BFC:\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80192C14:\n\t.word 0x95420004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80192C2C:\n\t.word 0x9542FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80192C44:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80192C5C:\n\t.word 0x95420006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L80192C78:\n\t.word 0x24020007\n\t.word 0x1062007A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620077\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x9123005C\n\t.word 0xAD220058\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123005D\n\t.word 0x00002012\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123005E\n\t.word 0x0000B012\n\t.word 0x9122005A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230060\n\t.word 0x00007812\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230061\n\t.word 0x0000C012\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230062\n\t.word 0x00007012\n\t.word 0x9122005A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230064\n\t.word 0x00006012\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230065\n\t.word 0x00005812\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x000411C3\n\t.word 0xA122005C\n\t.word 0x001611C3\n\t.word 0xA122005D\n\t.word 0x000F11C3\n\t.word 0x91240066\n\t.word 0x9123005A\n\t.word 0x00004012\n\t.word 0xA122005E\n\t.word 0x001811C3\n\t.word 0x00830018\n\t.word 0xA1220060\n\t.word 0x000E11C3\n\t.word 0xA1220061\n\t.word 0x000C11C3\n\t.word 0xA1220062\n\t.word 0x000B11C3\n\t.word 0xA1220064\n\t.word 0x8D23001C\n\t.word 0x000811C3\n\t.word 0xA1220065\n\t.word 0x30630080\n\t.word 0x00007812\n\t.word 0x000F11C3\n\t.word 0x10600015\n\t.word 0xA1220066\n\t.word 0x25240060\n\t.word 0x25230064\n\t.word 0x2522005C\n\t.word 0xC8940000\n\t.word 0xC8750000\n\t.word 0xC8560000\n\t.word 0xC8460000\n\t.word 0x8D35000C\n\t.word 0x00000000\n\t.word 0x48954000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E20004\n\t.word 0xE8740000\n\t.word 0xE9550000\n\t.word 0xE8560000\n\t.word 0x08064B86\n\t.word 0x254A0028\n\t.L80192DF0:\n\t.word 0x8D22005C\n\t.word 0x00000000\n\t.word 0xAD42FFE8\n\t.word 0x8D220060\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x8D220064\n\t.word 0x00000000\n\t.word 0xAD420000\n\t.word 0x254A0028\n\t.L80192E18:\n\t.word 0x8D220030\n\t.word 0x8CE30000\n\t.word 0x02821007\n\t.word 0x00021080\n\t.word 0x00531021\n\t.word 0x8C420000\n\t.word 0x00721824\n\t.word 0x00501024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230030\n\t.word 0x00F02024\n\t.word 0x02831807\n\t.word 0x00031880\n\t.word 0x00731821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00521024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80192E68:\n\t.word 0x24C60001\n\t.word 0x25AD001C\n\t.word 0x00D1102A\n\t.word 0x1440FEE1\n\t.word 0x24A5001C\n\t.L80192E7C:\n\t.word 0xAD250024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x510 */

typedef union { u32 word; struct { u16 uv, id; } h; } func_80192EAC_UV;
typedef struct {
    u32 colour0;
    u16 idx0, idx1, idx2, idx3;
    u32 uv0, uv1, uv23;
    u32 colour1, colour2, colour3;
} func_80192EAC_Emit;
typedef struct {
    u32 tag, rgb0;
    u16 x0, y0;
    func_80192EAC_UV uv0;
    u32 rgb1;
    u16 x1, y1;
    func_80192EAC_UV uv1;
    u32 rgb2;
    u16 x2, y2;
    func_80192EAC_UV uv2;
    u32 rgb3;
    u16 x3, y3;
    func_80192EAC_UV uv3;
} func_80192EAC_Prim;

EffectTexQuad *func_80192EAC(EffectPrimBuild *s, u32 *ot, s32 otShift,
                             EffectTexQuad *poly) {
    func_80192EAC_Emit *emit;
    func_80192EAC_Prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    s32 i;
    s32 count;
    s32 shade0;
    u32 uv;
    s32 reject;

    i = 0;
    prim = (func_80192EAC_Prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    emit = (func_80192EAC_Emit *)next;
    while (i < count) {
        gte_ldv3(&verts[emit->idx0], &verts[emit->idx1], &verts[emit->idx2]);
        gte_rtpt();
        setlen(prim, 0xC);
        *(u32 *)&s->shade[1] = emit->colour0;
        if (s->flags & EFFECT_EMIT_G_SEMITRANS) {
            *(u32 *)&s->shade[1] |= 0x02000000;
        }
        if (s->flags & EFFECT_EMIT_G_OPAQUE) {
            *(u32 *)&s->shade[1] &= 0xFDFFFFFF;
        }
        prim->uv0.word = emit->uv0 + s->unk018;
        prim->uv1.word = emit->uv1 + s->unk018;
        uv = emit->uv23 + (s->unk018 + (s->unk018 << 16));
        prim->uv2.word = uv;
        prim->uv3.word = uv >> 16;
        *(u32 *)&s->shade[2] = emit->colour1;
        *(u32 *)&s->shade[3] = emit->colour2;
        *(u32 *)&s->shade[4] = emit->colour3;
        gte_stflg(&s->gteFlag);
        if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
            gte_nclip();
            if (s->flags & EFFECT_EMIT_TPAGE_ADD) {
                prim->uv1.h.id += s->tpage;
            } else if (s->flags & EFFECT_EMIT_TPAGE_SET) {
                prim->uv1.h.id = s->tpage;
            }
            if (s->flags & EFFECT_EMIT_CLUT_ADD) {
                prim->uv0.h.id += s->clut;
            } else if (s->flags & EFFECT_EMIT_CLUT_SET) {
                prim->uv0.h.id = s->clut;
            }
            reject = 0;
            gte_stopz(&s->nclip);
            if (s->nclip != 0 && (s->nclip >= 0 || (s->flags & EFFECT_EMIT_G_TWO_SIDED))) {
                gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                gte_ldv0(&verts[emit->idx3]);
                gte_rtps();
                if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                    reject = EFFECT_CLIP_X0;
                }
                if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                    reject |= EFFECT_CLIP_X1;
                }
                if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                    reject |= EFFECT_CLIP_X2;
                }
                if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                    reject |= EFFECT_CLIP_Y0;
                }
                if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                    reject |= EFFECT_CLIP_Y1;
                }
                if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                    reject |= EFFECT_CLIP_Y2;
                }
                gte_stsxy(&prim->x3);
                gte_avsz4();
                if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                    reject |= EFFECT_CLIP_X3;
                }
                if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                    reject |= EFFECT_CLIP_Y3;
                }
                if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                    (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                    gte_stotz(&s->otz);
                    *(u32 *)&s->shade[0] = s->unk020;
                    s->shade[1].b = (s->shade[1].b * s->shade[0].b) >> 7;
                    s->shade[1].g = (s->shade[1].g * s->shade[0].g) >> 7;
                    s->shade[1].r = (s->shade[1].r * s->shade[0].r) >> 7;
                    shade0 = s->shade[2].b * s->shade[0].b;
                    s->shade[2].b = shade0 >> 7;
                    s->shade[2].g = (s->shade[2].g * s->shade[0].g) >> 7;
                    s->shade[2].r = (s->shade[2].r * s->shade[0].r) >> 7;
                    s->shade[3].b = (s->shade[3].b * s->shade[0].b) >> 7;
                    s->shade[3].g = (s->shade[3].g * s->shade[0].g) >> 7;
                    s->shade[3].r = (s->shade[3].r * s->shade[0].r) >> 7;
                    s->shade[4].b = (s->shade[4].b * s->shade[0].b) >> 7;
                    s->shade[4].g = (s->shade[4].g * s->shade[0].g) >> 7;
                    s->shade[4].r = (s->shade[4].r * s->shade[0].r) >> 7;
                    if (s->flags & EFFECT_EMIT_G_DEPTH_CUE) {
                        gte_ldrgb3(&s->shade[2], &s->shade[3], &s->shade[4]);
                        gte_lddp(s->depth);
                        gte_dpct();
                        gte_strgb3(&prim->rgb1, &prim->rgb2, &prim->rgb3);
                        gte_ldrgb(&s->shade[1]);
                        gte_dpcs();
                        gte_strgb(&prim->rgb0);
                    } else {
                        prim->rgb0 = *(u32 *)&s->shade[1];
                        prim->rgb1 = *(u32 *)&s->shade[2];
                        prim->rgb2 = *(u32 *)&s->shade[3];
                        prim->rgb3 = *(u32 *)&s->shade[4];
                    }
                    addPrim(&ot[s->otz >> otShift], prim);
                    prim++;
                }
            }
        }
        i++;
        emit++;
    }
    s->cursor = (s32 *)emit;
    return (EffectTexQuad *)prim;
}

s32 func_801934BC(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *v1;

    if (!(*(s32 *)(arg0 + 0x1C) & 0x2000)) {
        *(u8 **)(arg0 + 4) = *(u8 **)(arg0) + 8;
    }
    *(u8 **)(arg0 + 0x24) = *(u8 **)(arg0) + *(s32 *)*(u8 **)(arg0);
    if (!(*(s32 *)(arg0 + 0x1C) & 0x1000)) {
        *(s32 *)(arg0 + 0x18) = 0;
    }
    gte_SetFarColor(arg0[8], arg0[9], arg0[10]);

    v1 = *(s32 **)(arg0 + 0x24);
    *(s32 **)(arg0 + 0x24) = v1 + 2;
    if (v1[2] != 0) {
        arg3 = (s32)func_80192218((F_80192218_Build *)arg0, (u32 *)arg1, arg2, (func_80192218_Tri *)arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    if (v1[0] != 0) {
        arg3 = (s32)func_801925AC((EffectPrimBuild *)arg0, (u32 *)arg1, arg2,
                                  (EffectTexQuad *)arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    *(s32 **)(arg0 + 0x24) = v1 + 2;
    if (v1[2] != 0) {
        arg3 = func_8019299C(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    if (v1[0] != 0) {
        arg3 = (s32)func_80192EAC((EffectPrimBuild *)arg0, (u32 *)arg1, arg2, (EffectTexQuad *)arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }
    return arg3;
}

extern s16 D_801AA88A[];
s32 func_80193640(s32 **arg0) {
    s32 *p;
    s32 v;
    p = *arg0;
    v = *(s16 *)p;
    *arg0 = (s32 *)((u8 *)p + 2);
    if (v < 0) {
        v = *(s16 *)&D_801AA88A[-v];
    }
    return v;
}

extern s32 D_801AA990;
void func_80193674(s16 **arg0, s16 *arg1) {
    s16 *p = *arg0;

    arg1[0] = p[0] * D_801AA990;
    ++p;
    *arg0 = p;
    arg1[1] = *(u16 *)p;
    *arg0 = p + 1;
    arg1[2] = *(u16 *)(p + 1);
    *arg0 = p + 2;
}

s32 func_801936C4(s32 arg0, s32 arg1) {
    s32 angle = arg0;
    s32 steps = arg1;
    s32 original = angle;
    s32 result;
    s32 i;
    s32 n;

    if (steps > 0) {
        n = steps >> 8;
        for (i = 0; i < n; i++) {
            angle = rsin(angle / 4);
        }
        n = (steps & 0xFF) + 1;
    } else if (steps < 0) {
        steps = -steps;
        n = steps >> 8;
        result = 0x1000;
        angle = result - angle;
        for (i = 0; i < n; i++) {
            angle = rsin(angle / 4);
        }
        result = 0x1000;
        angle = result - angle;
        n = (steps & 0xFF) + 1;
    } else {
        return angle;
    }
    result = original;
    result = (angle * n + result * (0x100 - n)) >> 8;
    return result;
}

__asm__("\t.section .text\n\t.globl func_801937BC\n\tfunc_801937BC:\n\t.word 0x27BDFF90\n\t.word 0xAFB5005C\n\t.word 0x0080A821\n\t.word 0x240401B0\n\t.word 0xAFBF006C\n\t.word 0xAFBE0068\n\t.word 0xAFB70064\n\t.word 0xAFB60060\n\t.word 0xAFB40058\n\t.word 0xAFB30054\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0x0C02CDA6\n\t.word 0xAFB00048\n\t.word 0x00409821\n\t.word 0x26760008\n\t.word 0x267E0010\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x26690020\n\t.word 0x30420201\n\t.word 0x14400333\n\t.word 0xAFA90040\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x14400241\n\t.word 0x3C02801B\n\t.word 0x3C02801B\n\t.word 0xA440A91E\n\t.word 0x3C02801B\n\t.word 0x0806504A\n\t.word 0xA440A8AE\n\t.L8019383C:\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x94440000\n\t.word 0x24420002\n\t.word 0xAEA20014\n\t.word 0x30820040\n\t.word 0x10400008\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x2442A8AC\n\t.word 0xAC62A988\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x08064E24\n\t.word 0x2442A91C\n\t.L80193878:\n\t.word 0x3C02801B\n\t.word 0x2442A91C\n\t.word 0xAC62A988\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x2442A8AC\n\t.L80193890:\n\t.word 0xAC62A98C\n\t.word 0x3C02801B\n\t.word 0x8C43A988\n\t.word 0x3082FF3F\n\t.word 0xA4620000\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x2C62000B\n\t.word 0x10400218\n\t.word 0x3C02801A\n\t.word 0x2442F510\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801938D4:\n\t.word 0x0C064D90\n\t.word 0x26A40014\n\t.word 0x3C03801B\n\t.word 0x8C63A988\n\t.word 0x08065049\n\t.word 0xA4620002\n\t.L801938EC:\n\t.word 0x3C02801B\n\t.word 0x8C45A988\n\t.word 0x26A40014\n\t.word 0x0C064D9D\n\t.word 0x24A50010\n\t.word 0x0806504A\n\t.word 0x3C02801B\n\t.L80193908:\n\t.word 0x26B00014\n\t.word 0x0C064D90\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x3C10801B\n\t.word 0x8E03A988\n\t.word 0x02602821\n\t.word 0x0C064D9D\n\t.word 0xA4620002\n\t.word 0x8E04A988\n\t.word 0x86620000\n\t.word 0x84850010\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80193950:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80193968:\n\t.word 0x00001012\n\t.word 0x84850012\n\t.word 0xA4820020\n\t.word 0x86620002\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80193990:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801939A8:\n\t.word 0x00001012\n\t.word 0x84850014\n\t.word 0xA4820022\n\t.word 0x86620004\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801939D0:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801939E8:\n\t.word 0x00001012\n\t.word 0x08065049\n\t.word 0xA4820024\n\t.L801939F4:\n\t.word 0x26B00014\n\t.word 0x0C064D90\n\t.word 0x02002021\n\t.word 0x3C11801B\n\t.word 0x8E23A988\n\t.word 0x00000000\n\t.word 0xA4620002\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x94440000\n\t.word 0x24420002\n\t.word 0xA4640028\n\t.word 0xAEA20014\n\t.word 0x84620002\n\t.word 0x24061000\n\t.word 0x00C2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80193A40:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14C10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80193A58:\n\t.word 0x00003012\n\t.word 0x02602821\n\t.word 0x94670012\n\t.word 0x94680014\n\t.word 0x94620010\n\t.word 0x02002021\n\t.word 0xAC600004\n\t.word 0xA467001A\n\t.word 0xA468001C\n\t.word 0xA4620018\n\t.word 0x0C064D9D\n\t.word 0xAC660008\n\t.word 0x8E24A988\n\t.word 0x96620000\n\t.word 0x94830010\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4820020\n\t.word 0x96620002\n\t.word 0x94830012\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4820022\n\t.word 0x96620004\n\t.word 0x94830014\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x08065049\n\t.word 0xA4820024\n\t.L80193ACC:\n\t.word 0x0C064D90\n\t.word 0x26A40014\n\t.word 0x3C08801B\n\t.word 0x8D03A988\n\t.word 0x00000000\n\t.word 0xA4620002\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x84520000\n\t.word 0x24420002\n\t.word 0xAEA20014\n\t.word 0x84620002\n\t.word 0x24041000\n\t.word 0x0082001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80193B10:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80193B28:\n\t.word 0x00002012\n\t.word 0x3242FFF0\n\t.word 0xA4620028\n\t.word 0x3242000F\n\t.word 0xA462002A\n\t.word 0x8D02A988\n\t.word 0xAC600004\n\t.word 0xAC640008\n\t.word 0x88640013\n\t.word 0x98640010\n\t.word 0x88650017\n\t.word 0x98650014\n\t.word 0xA864002F\n\t.word 0xB864002C\n\t.word 0xA8650033\n\t.word 0xB8650030\n\t.word 0x8442002A\n\t.word 0x00000000\n\t.word 0x1840016C\n\t.word 0x24120001\n\t.word 0x01008821\n\t.word 0x24100034\n\t.L80193B80:\n\t.word 0x8E25A988\n\t.word 0x26A40014\n\t.word 0x0C064D9D\n\t.word 0x00B02821\n\t.word 0x8E22A988\n\t.word 0x26520001\n\t.word 0x8442002A\n\t.word 0x00000000\n\t.word 0x0052102A\n\t.word 0x1040FFF6\n\t.word 0x26100008\n\t.word 0x0806504A\n\t.word 0x3C02801B\n\t.L80193BB4:\n\t.word 0x3C12801B\n\t.word 0x3C11801B\n\t.word 0x8E44A98C\n\t.word 0x8E25A988\n\t.word 0x94820010\n\t.word 0x94A30010\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620000\n\t.word 0x86620000\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x94A30012\n\t.word 0x94820012\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620002\n\t.word 0x00003812\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x94830014\n\t.word 0x94A20014\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00003012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA6630004\n\t.word 0x00E62021\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x26B00014\n\t.word 0x8E23A988\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x88620013\n\t.word 0x98620010\n\t.word 0x88650017\n\t.word 0x98650014\n\t.word 0xA862001B\n\t.word 0xB8620018\n\t.word 0xA865001F\n\t.word 0xB865001C\n\t.word 0x0C064D90\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x8E23A988\n\t.word 0x02602821\n\t.word 0x0C064D9D\n\t.word 0xA4620002\n\t.word 0x8E25A988\n\t.word 0x86620000\n\t.word 0x84A40010\n\t.word 0x84A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80193CAC:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80193CC4:\n\t.word 0x00001012\n\t.word 0x84A40012\n\t.word 0xA4A20020\n\t.word 0x86620002\n\t.word 0x84A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80193CEC:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80193D04:\n\t.word 0x00001012\n\t.word 0x84A40014\n\t.word 0xA4A20022\n\t.word 0x86620004\n\t.word 0x84A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80193D2C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80193D44:\n\t.word 0x00001012\n\t.word 0x8E44A98C\n\t.word 0xA4A20024\n\t.word 0x84830000\n\t.word 0x24020003\n\t.word 0x10620025\n\t.word 0x28620004\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10620008\n\t.word 0x3C02801B\n\t.word 0x08064F9A\n\t.word 0x00000000\n\t.L80193D78:\n\t.word 0x24020004\n\t.word 0x1062002C\n\t.word 0x3C02801B\n\t.word 0x08064F9A\n\t.word 0x00000000\n\t.L80193D8C:\n\t.word 0x94830020\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94820010\n\t.word 0x00004812\n\t.word 0x00491021\n\t.word 0xA6C20000\n\t.word 0x94830022\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94820012\n\t.word 0x00004812\n\t.word 0x00491021\n\t.word 0xA6C20002\n\t.word 0x94830024\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94820014\n\t.word 0x00004812\n\t.word 0x00491021\n\t.word 0x08064FA4\n\t.word 0xA6C20004\n\t.L80193DF0:\n\t.word 0x94820018\n\t.word 0x94830020\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20000\n\t.word 0x9482001A\n\t.word 0x94830022\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20002\n\t.word 0x9482001C\n\t.word 0x94830024\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08064FA4\n\t.word 0xA6C20004\n\t.L80193E30:\n\t.word 0x84A2002A\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00451021\n\t.word 0x8843002F\n\t.word 0x9843002C\n\t.word 0x88440033\n\t.word 0x98440030\n\t.word 0xAAC30003\n\t.word 0xBAC30000\n\t.word 0xAAC40007\n\t.word 0xBAC40004\n\t.word 0x08064FA4\n\t.word 0x00000000\n\t.L80193E68:\n\t.word 0x8C42A98C\n\t.word 0x00000000\n\t.word 0x88430013\n\t.word 0x98430010\n\t.word 0x88440017\n\t.word 0x98440014\n\t.word 0xAAC30003\n\t.word 0xBAC30000\n\t.word 0xAAC40007\n\t.word 0xBAC40004\n\t.L80193E90:\n\t.word 0x96620000\n\t.word 0x96C30000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620000\n\t.word 0x86620000\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x96C30002\n\t.word 0x96620002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620002\n\t.word 0x00002812\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x96630004\n\t.word 0x96C20004\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00002012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA6630004\n\t.word 0x00A42021\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x3C03801B\n\t.word 0x8C64A988\n\t.word 0x00000000\n\t.word 0x8C850004\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80193F30:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80193F48:\n\t.word 0x00001012\n\t.word 0x08065049\n\t.word 0xAC820008\n\t.L80193F54:\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x94430000\n\t.word 0x24420002\n\t.word 0xAEA20014\n\t.word 0x3C028010\n\t.word 0x08065049\n\t.word 0xA443A500\n\t.L80193F74:\n\t.word 0x0C064D90\n\t.word 0x26A40014\n\t.word 0x3C03801B\n\t.word 0x8C65A988\n\t.word 0x3C068010\n\t.word 0xA4A20002\n\t.word 0x8EA30014\n\t.word 0x84C4A500\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xACA20004\n\t.word 0x94C2A500\n\t.word 0x24630002\n\t.word 0x0806500D\n\t.word 0xAEA30014\n\t.L80193FB4:\n\t.word 0x3C02801B\n\t.word 0x8EA30014\n\t.word 0x8C42A990\n\t.word 0x84640000\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x24630002\n\t.word 0xAEA30014\n\t.word 0x3C02800F\n\t.word 0x00004812\n\t.word 0x08065049\n\t.word 0xA44902A0\n\t.L80193FE4:\n\t.word 0x0C064D90\n\t.word 0x26A40014\n\t.word 0x3C03801B\n\t.word 0x8C65A988\n\t.word 0x00000000\n\t.word 0xA4A20002\n\t.word 0x3C02801B\n\t.word 0x8EA40014\n\t.word 0x8C42A990\n\t.word 0x84830000\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x3C03800F\n\t.word 0x846202A0\n\t.word 0x00004812\n\t.word 0x01221023\n\t.word 0xACA20004\n\t.word 0x946202A0\n\t.word 0x24840002\n\t.word 0xAEA40014\n\t.L80194034:\n\t.word 0x84A30002\n\t.word 0xA4A20028\n\t.word 0x08065049\n\t.word 0xACA30008\n\t.L80194044:\n\t.word 0x3C02801B\n\t.word 0x8C47A988\n\t.word 0x30820040\n\t.word 0x1040000C\n\t.word 0x3C02800E\n\t.word 0x24463D70\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8E30013\n\t.word 0xB8E30010\n\t.word 0xA8E40017\n\t.word 0xB8E40014\n\t.word 0x0806502B\n\t.word 0x00000000\n\t.L80194084:\n\t.word 0x3C02800E\n\t.word 0x24463D78\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8E30013\n\t.word 0xB8E30010\n\t.word 0xA8E40017\n\t.word 0xB8E40014\n\t.L801940AC:\n\t.word 0x8EA40018\n\t.word 0x0C0103E9\n\t.word 0x27A50010\n\t.word 0x3C02801B\n\t.word 0x8C47A988\n\t.word 0x8EA30018\n\t.word 0x94E20010\n\t.word 0x94630014\n\t.word 0x27A40010\n\t.word 0x00431023\n\t.word 0xA4E20010\n\t.word 0x8EA30018\n\t.word 0x94E20012\n\t.word 0x94630018\n\t.word 0x24E50010\n\t.word 0x00431023\n\t.word 0xA4E20012\n\t.word 0x8EA30018\n\t.word 0x94E20014\n\t.word 0x9463001C\n\t.word 0x00A03021\n\t.word 0x00431023\n\t.word 0x0C010135\n\t.word 0xA4E20014\n\t.word 0x0806504A\n\t.word 0x3C02801B\n\t.L80194114:\n\t.word 0x0C02CDAE\n\t.word 0x240401B0\n\t.word 0x0806519A\n\t.word 0x24020002\n\t.L80194124:\n\t.word 0x3C02801B\n\t.L80194128:\n\t.word 0x8442A8AE\n\t.word 0x00000000\n\t.word 0x1040FDC2\n\t.word 0x3C02801B\n\t.word 0x8442A91E\n\t.word 0x00000000\n\t.word 0x1040FDBE\n\t.word 0x00009021\n\t.word 0x3C02801B\n\t.word 0x0040A021\n\t.word 0x3C02801B\n\t.word 0x0040B821\n\t.word 0x3C02801B\n\t.word 0x2442A8AC\n\t.word 0xAE82A988\n\t.word 0x3C02801B\n\t.word 0x2442A91C\n\t.word 0xAEE2A98C\n\t.L80194170:\n\t.word 0x8E82A988\n\t.word 0x00000000\n\t.word 0x84430000\n\t.word 0x00000000\n\t.word 0x2C62000A\n\t.word 0x104000C9\n\t.word 0x3C02801A\n\t.word 0x2442F540\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x8E84A988\n\t.word 0x00000000\n\t.word 0x94820010\n\t.word 0x94830020\n\t.word 0x94850022\n\t.word 0x94860024\n\t.word 0x00431021\n\t.word 0xA4820010\n\t.word 0x94820012\n\t.word 0x94830014\n\t.word 0x00451021\n\t.word 0x00661821\n\t.word 0xA4820012\n\t.word 0x0806512B\n\t.word 0xA4830014\n\t.word 0x8E82A988\n\t.word 0x00000000\n\t.word 0x8C440004\n\t.word 0x8C430008\n\t.word 0x84450028\n\t.word 0x00832021\n\t.word 0x0C064DB1\n\t.word 0xAC440004\n\t.word 0x8E84A988\n\t.word 0x00000000\n\t.word 0x84830020\n\t.word 0x00408021\n\t.word 0x00700018\n\t.word 0x00001812\n\t.word 0x84820022\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00002812\n\t.word 0x84820024\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x94820018\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xA4820010\n\t.word 0x9482001A\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xA4820012\n\t.word 0x9482001C\n\t.word 0x00003012\n\t.word 0x00061B03\n\t.word 0x00431021\n\t.word 0x0806512B\n\t.word 0xA4820014\n\t.word 0x8E82A988\n\t.word 0x00000000\n\t.word 0x8C440004\n\t.word 0x8C430008\n\t.word 0x84450028\n\t.word 0x00832021\n\t.word 0x0C064DB1\n\t.word 0xAC440004\n\t.word 0x00408021\n\t.word 0x8E85A988\n\t.word 0x8FA60040\n\t.word 0x84A2002A\n\t.word 0x24A5002C\n\t.word 0x24510001\n\t.word 0x0C031C4D\n\t.word 0x02202021\n\t.word 0x02202021\n\t.word 0x02003821\n\t.word 0x8E86A988\n\t.word 0x8FA50040\n\t.word 0x0C031C76\n\t.word 0x24C60010\n\t.word 0x0806512C\n\t.word 0x26520001\n\t.word 0x8E85A988\n\t.word 0x00000000\n\t.word 0x94A20018\n\t.word 0x94A30020\n\t.word 0x94A40022\n\t.word 0x94A60024\n\t.word 0x00431021\n\t.word 0xA4A20018\n\t.word 0x94A2001A\n\t.word 0x94A3001C\n\t.word 0x00441021\n\t.word 0xA4A2001A\n\t.word 0x8CA20004\n\t.word 0x00661821\n\t.word 0xA4A3001C\n\t.word 0x8CA30008\n\t.word 0x8EE6A98C\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x84C20010\n\t.word 0x84A30018\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAFC20000\n\t.word 0x84C20012\n\t.word 0x84A3001A\n\t.word 0x03C02021\n\t.word 0x00431023\n\t.word 0xAFC20004\n\t.word 0x84C20014\n\t.word 0x84A3001C\n\t.word 0x02602821\n\t.word 0x00431023\n\t.word 0x0C00FD70\n\t.word 0xAFC20008\n\t.word 0x8E84A988\n\t.word 0x86630000\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8EE5A98C\n\t.word 0x00000000\n\t.word 0x94A20010\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00431023\n\t.word 0xA4820010\n\t.word 0x86630002\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94A20012\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00431023\n\t.word 0xA4820012\n\t.word 0x86630004\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94A20014\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00431023\n\t.word 0x0806512B\n\t.word 0xA4820014\n\t.word 0x8E85A988\n\t.word 0x00000000\n\t.word 0x84A20002\n\t.word 0x8CA30008\n\t.word 0x8CA40004\n\t.word 0x00621023\n\t.word 0x24420001\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80194414:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019442C:\n\t.word 0x00008812\n\t.word 0x94A20028\n\t.word 0x3C038010\n\t.word 0x00511021\n\t.word 0x0806512B\n\t.word 0xA462A500\n\t.word 0x8E85A988\n\t.word 0x00000000\n\t.word 0x84A20002\n\t.word 0x8CA30008\n\t.word 0x8CA40004\n\t.word 0x00621023\n\t.word 0x24420001\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80194480:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80194498:\n\t.word 0x00008812\n\t.word 0x94A20028\n\t.word 0x3C03800F\n\t.word 0x00511021\n\t.word 0xA46202A0\n\t.L801944AC:\n\t.word 0x26520001\n\t.L801944B0:\n\t.word 0x3C02801B\n\t.word 0x8E84A988\n\t.word 0x2442A91C\n\t.word 0xAE82A988\n\t.word 0x3C02801B\n\t.word 0x2442A8AC\n\t.word 0xAEE2A98C\n\t.word 0x94830002\n\t.word 0x2A420002\n\t.word 0x2463FFFF\n\t.word 0x1440FF25\n\t.word 0xA4830002\n\t.L801944E0:\n\t.word 0x3C02801B\n\t.word 0x3C11800E\n\t.word 0x26263D70\n\t.word 0x2445A994\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8A30003\n\t.word 0xB8A30000\n\t.word 0xA8A40007\n\t.word 0xB8A40004\n\t.word 0x3C02801B\n\t.word 0x3C10800E\n\t.word 0x26063D78\n\t.word 0x2445A99C\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8A30003\n\t.word 0xB8A30000\n\t.word 0xA8A40007\n\t.word 0xB8A40004\n\t.word 0x3C05801B\n\t.word 0x24A5A8BC\n\t.word 0x8EA40018\n\t.word 0x0C010135\n\t.word 0x02603021\n\t.word 0x8EA30018\n\t.word 0x96620000\n\t.word 0x94630014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6620000\n\t.word 0x8EA30018\n\t.word 0x96620002\n\t.word 0x94630018\n\t.word 0x3C05801B\n\t.word 0x00431021\n\t.word 0xA6620002\n\t.word 0x8EA30018\n\t.word 0x96620004\n\t.word 0x9463001C\n\t.word 0x24A5A92C\n\t.word 0x00431021\n\t.word 0xA6620004\n\t.word 0x8EA40018\n\t.word 0x0C010135\n\t.word 0x02C03021\n\t.word 0x8EA30018\n\t.word 0x96C20000\n\t.word 0x94630014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20000\n\t.word 0x8EA30018\n\t.word 0x96C20002\n\t.word 0x94630018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20002\n\t.word 0x8EA30018\n\t.word 0x96C20004\n\t.word 0x9463001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20004\n\t.word 0x26263D70\n\t.word 0x8A620003\n\t.word 0x9A620000\n\t.word 0x8A630007\n\t.word 0x9A630004\n\t.word 0xA8C20003\n\t.word 0xB8C20000\n\t.word 0xA8C30007\n\t.word 0xB8C30004\n\t.word 0x26063D78\n\t.word 0x8AC20003\n\t.word 0x9AC20000\n\t.word 0x8AC30007\n\t.word 0x9AC30004\n\t.word 0xA8C20003\n\t.word 0xB8C20000\n\t.word 0xA8C30007\n\t.word 0xB8C30004\n\t.word 0x0C02CDAE\n\t.word 0x240401B0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400005\n\t.word 0x00001021\n\t.word 0x96A3000C\n\t.word 0x00000000\n\t.word 0x24630001\n\t.word 0xA6A3000C\n\t.L80194668:\n\t.word 0x8FBF006C\n\t.word 0x8FBE0068\n\t.word 0x8FB70064\n\t.word 0x8FB60060\n\t.word 0x8FB5005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0070\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFB8 + table */
extern char L801938D4__t326_0[] __asm__(".L801938D4");
extern char L801938EC__t326_0[] __asm__(".L801938EC");
extern char L80193908__t326_0[] __asm__(".L80193908");
extern char L801939F4__t326_0[] __asm__(".L801939F4");
extern char L80193ACC__t326_0[] __asm__(".L80193ACC");
extern char L80193BB4__t326_0[] __asm__(".L80193BB4");
extern char L80193F54__t326_0[] __asm__(".L80193F54");
extern char L80193F74__t326_0[] __asm__(".L80193F74");
extern char L80193FB4__t326_0[] __asm__(".L80193FB4");
extern char L80193FE4__t326_0[] __asm__(".L80193FE4");
extern char L80194044__t326_0[] __asm__(".L80194044");
void *const jtbl_8019F510__tbl[] __asm__("jtbl_8019F510") __attribute__((aligned(8))) = {
    &L801938D4__t326_0, &L801938EC__t326_0, &L80193908__t326_0, &L801939F4__t326_0, &L80193ACC__t326_0, &L80193BB4__t326_0, &L80193F54__t326_0, &L80193F74__t326_0, &L80193FB4__t326_0, &L80193FE4__t326_0, &L80194044__t326_0,
};
__asm__(".section .text");

extern void func_801937BC(void);
extern u16 D_801A9F3C;
extern void *func_800B2A84__init(s32, s32) __asm__("func_800B2A84");

void func_8019469C(s32 arg0, s32 arg1, s32 arg2) {
    void *p = func_800B2A84__init((s32)&D_801A9F3C, (s32)&func_801937BC);

    *(u16 *)((u8 *)p + 0xC) = 0;
    *(u16 *)((u8 *)p + 0xE) = 0;
    *(u32 *)((u8 *)p + 0x14) = arg0;
    *(u32 *)((u8 *)p + 0x18) = arg1;
    *(u32 *)((u8 *)p + 0x1C) = arg2;
    D_801AA990 = 1;
}

void func_8019470C(u16 *a, u16 *b, u16 *out) {
    out[0] = a[1] * b[2] - b[1] * a[2];
    out[1] = b[0] * a[2] - a[0] * b[2];
    out[2] = a[0] * b[1] - b[0] * a[1];
}

void func_801947A0(s16 *arg0, s16 *arg1, s16 *arg2, s16 *arg3) {
    s16 a[3];
    s16 b[3];

    a[0] = arg1[0] - arg0[0];
    a[1] = arg1[1] - arg0[1];
    a[2] = arg1[2] - arg0[2];
    b[0] = arg2[0] - arg0[0];
    b[1] = arg2[1] - arg0[1];
    b[2] = arg2[2] - arg0[2];
    func_8019470C((u16 *)a, (u16 *)b, (u16 *)arg3);
    VectorNormalSS((SVECTOR *)arg3, (SVECTOR *)arg3);
    arg3[3] = (s16) -((s32) ((arg3[0] * (s16) arg0[0]) + (arg3[1] * (s16) arg0[1]) + (arg3[2] * (s16) arg0[2])) >> 0xC);
}

void func_801948A4(s16 *a, s16 *b) {
    b[3] = (s16) -((b[0] * a[0] + b[1] * a[1] + b[2] * a[2]) >> 12);
}

__asm__(".globl func_801948F8\nfunc_801948F8:\n\t.word 0x27BDFFF8\n\t.word 0x00806021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x86020000\n\t.word 0x85990000\n\t.word 0x84C40000\n\t.word 0x00592823\n\t.word 0x00850018\n\t.word 0x858E0002\n\t.word 0x86020002\n\t.word 0x00007812\n\t.word 0x84CD0002\n\t.word 0x004E4823\n\t.word 0x01A90018\n\t.word 0x858B0004\n\t.word 0x86020004\n\t.word 0x00004012\n\t.word 0x84CA0004\n\t.word 0x004BC023\n\t.word 0x01580018\n\t.word 0x01E81021\n\t.word 0x958F0000\n\t.word 0x00001812\n\t.word 0x00431021\n\t.word 0x00021B03\n\t.word 0x14600002\n\t.word 0x00990018\n\t.word 0x24030001\n\t.L80194970:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01AE0018\n\t.word 0x00006812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x014B0018\n\t.word 0x004D2021\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0x00021300\n\t.word 0x00004012\n\t.word 0x00882021\n\t.word 0x00822021\n\t.word 0x00042023\n\t.word 0x0083001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801949C0:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801949D8:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00850018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00890018\n\t.word 0x00002812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00980018\n\t.word 0x00021303\n\t.word 0x01E21021\n\t.word 0xA4E20000\n\t.word 0x95820002\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xA4E20002\n\t.word 0x95820004\n\t.word 0x00003012\n\t.word 0x00061B03\n\t.word 0x00431021\n\t.word 0xA4E20004\n\t.word 0x91830006\n\t.word 0x92020006\n\t.word 0x00000000\n\t.word 0x00432823\n\t.word 0x00850018\n\t.word 0x00001012\n\t.word 0x00022B03\n\t.word 0x00652821\n\t.word 0xA4E50006\n\t.word 0x85830006\n\t.word 0x86020006\n\t.word 0x3063FF00\n\t.word 0x3042FF00\n\t.word 0x00434823\n\t.word 0x00890018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x00621021\n\t.word 0x2403FF00\n\t.word 0x00431024\n\t.word 0x00A22825\n\t.word 0xA4E50006\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

#define STATE32(p, o) (*(u32 *)((u8 *)(p) + (o)))

void func_80194AA4(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3, s32 arg4) {
    register u8 *prim asm("t0");
    register u8 *v4 asm("t2");
    u32 bits;

    __asm__ volatile("lw %0, 0x2c(%2)\n\tlw %1, 16($sp)"
                     : "=r"(prim), "=r"(v4) : "r"(arg0));
    gte_ldv3(arg1, arg2, arg3);
    gte_rtpt();
    {
        register s32 len asm("v0") = 9;
        register u32 high asm("t1") = 0x2C000000;
        REGALLOC_BARRIER(len);
        REGALLOC_BARRIER(high);
        *(u8 *)(prim + 3) = (u8)len;
        bits = STATE32(arg0, 0x20) & 0x02000000;
        bits |= high;
        *(u32 *)(prim + 4) = STATE32(arg0, 0x18) | bits;
        *(u32 *)(prim + 0xC) = STATE32(arg0, 0x1C);
        *(u32 *)(prim + 0x14) = STATE32(arg0, 0x20) & 0x01FFFFFF;
    }
    gte_stsxy3((u32 *)(prim + 8), (u32 *)(prim + 0x10), (u32 *)(prim + 0x18));
    gte_ldv0(v4);
    gte_rtps();
    *(u16 *)(prim + 0xC) = *(u16 *)(arg1 + 6);
    *(u16 *)(prim + 0x14) = *(u16 *)(arg2 + 6);
    *(u16 *)(prim + 0x1C) = *(u16 *)(arg3 + 6);
    *(u16 *)(prim + 0x24) = *(u16 *)(v4 + 6);
    gte_stsxy((u32 *)(prim + 0x20));
    gte_avsz4();
    gte_stotz((s32 *)(arg0 + 0x38));
    __asm__ volatile(
        "lui   $a1,0xff\n"
        "ori   $a1,$a1,0xffff\n"
        "lw    $v0,0x38($a0)\n"
        "lw    $v1,0x28($a0)\n"
        "lui   $a2,0xff00\n"
        "srav  $v0,$v0,$v1\n"
        "lw    $v1,0x24($a0)\n"
        "sll   $v0,$v0,2\n"
        "addu  $v0,$v0,$v1\n"
        "lw    $v1,0($t0)\n"
        "lw    $v0,0($v0)\n"
        "and   $v1,$v1,$a2\n"
        "and   $v0,$v0,$a1\n"
        "or    $v1,$v1,$v0\n"
        "sw    $v1,0($t0)\n"
        "lw    $v1,0x38($a0)\n"
        "lw    $v0,0x28($a0)\n"
        "and   $a1,$t0,$a1\n"
        "srav  $v1,$v1,$v0\n"
        "lw    $v0,0x24($a0)\n"
        "sll   $v1,$v1,2\n"
        "addu  $v1,$v1,$v0\n"
        "lw    $v0,0($v1)\n"
        "addiu $t0,$t0,0x28\n"
        "and   $v0,$v0,$a2\n"
        "or    $v0,$v0,$a1\n"
        "sw    $v0,0($v1)"
        : : : "a1", "a2", "v0", "v1", "memory");
    STATE32(arg0, 0x2c) = (u32)prim;
}

void func_80194C00(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3) {
    u8 *prim = *(u8 **)(arg0 + 0x2C);
    s32 mask;

    gte_ldv3(arg1, arg2, arg3);
    gte_rtpt();
    mask = 0x24000000;
    prim[3] = 7;
    *(u32 *)(prim + 4) = *(u32 *)(arg0 + 0x18) | ((*(u32 *)(arg0 + 0x20) & 0x02000000) | mask);
    *(u32 *)(prim + 0xC) = *(u32 *)(arg0 + 0x1C);
    *(u32 *)(prim + 0x14) = *(u32 *)(arg0 + 0x20) & 0x01FFFFFF;
    gte_stsxy3(prim + 8, prim + 0x10, prim + 0x18);
    gte_avsz3();
    *(u16 *)(prim + 0xC) = *(u16 *)(arg1 + 6);
    *(u16 *)(prim + 0x14) = *(u16 *)(arg2 + 6);
    *(u16 *)(prim + 0x1C) = *(u16 *)(arg3 + 6);
    gte_stotz(arg0 + 0x38);
    *(u32 *)prim = (*(u32 *)prim & 0xFF000000) |
        (*(u32 *)(*(u32 *)(arg0 + 0x24) + ((s32)*(u32 *)(arg0 + 0x38) >> (s32)*(u32 *)(arg0 + 0x28)) * 4) & 0xFFFFFF);
    *(u32 *)(*(u32 *)(arg0 + 0x24) + ((s32)*(u32 *)(arg0 + 0x38) >> (s32)*(u32 *)(arg0 + 0x28)) * 4) =
        (*(u32 *)(*(u32 *)(arg0 + 0x24) + ((s32)*(u32 *)(arg0 + 0x38) >> (s32)*(u32 *)(arg0 + 0x28)) * 4) & 0xFF000000) |
        ((u32)prim & 0xFFFFFF);
    *(u8 **)(arg0 + 0x2C) = prim + 0x20;
}

void func_80194D30(u8 *arg0) {
    u8 *prim = *(u8 **)(arg0 + 0x2C);
    s32 mask = 0x24000000;

    prim[3] = 7;
    *(u32 *)(prim + 4) = *(u32 *)(arg0 + 0x18) | ((*(u32 *)(arg0 + 0x20) & 0x02000000) | mask);
    *(u32 *)(prim + 0xC) = *(u32 *)(arg0 + 0x1C);
    *(u32 *)(prim + 0x14) = *(u32 *)(arg0 + 0x20) & 0x01FFFFFF;
    gte_stsxy3(prim + 8, prim + 0x10, prim + 0x18);
    gte_avsz3();
    *(u16 *)(prim + 0xC) = *(u16 *)(arg0 + 0x46);
    *(u16 *)(prim + 0x14) = *(u16 *)(arg0 + 0x56);
    *(u16 *)(prim + 0x1C) = *(u16 *)(arg0 + 0x66);
    gte_stotz(arg0 + 0x38);
    *(u32 *)prim = (*(u32 *)prim & 0xFF000000) |
        (*(u32 *)(*(u32 *)(arg0 + 0x24) + ((s32)*(u32 *)(arg0 + 0x38) >> (s32)*(u32 *)(arg0 + 0x28)) * 4) & 0xFFFFFF);
    *(u32 *)(*(u32 *)(arg0 + 0x24) + ((s32)*(u32 *)(arg0 + 0x38) >> (s32)*(u32 *)(arg0 + 0x28)) * 4) =
        (*(u32 *)(*(u32 *)(arg0 + 0x24) + ((s32)*(u32 *)(arg0 + 0x38) >> (s32)*(u32 *)(arg0 + 0x28)) * 4) & 0xFF000000) |
        ((u32)prim & 0xFFFFFF);
    *(u8 **)(arg0 + 0x2C) = prim + 0x20;
}

__asm__(".globl func_80194E3C\nfunc_80194E3C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFBF0020\n\t.word 0xAFB00018\n\t.word 0x8E220078\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x26240040\n\t.word 0x26250050\n\t.word 0x262600A0\n\t.word 0x0C06523E\n\t.word 0x26270070\n\t.L80194E70:\n\t.word 0x8E220088\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x26240050\n\t.word 0x26250060\n\t.word 0x262600A0\n\t.word 0x0C06523E\n\t.word 0x26270080\n\t.L80194E90:\n\t.word 0x8E220098\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x26240060\n\t.word 0x26250040\n\t.word 0x262600A0\n\t.word 0x0C06523E\n\t.word 0x26270090\n\t.L80194EB0:\n\t.word 0x8E220014\n\t.word 0x00000000\n\t.word 0x000220C0\n\t.word 0x2443FFFF\n\t.word 0x2C620006\n\t.word 0x10400089\n\t.word 0x3C02801A\n\t.word 0x2442F568\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x00041080\n\t.word 0x02228021\n\t.word 0x8E0200BC\n\t.word 0x00000000\n\t.word 0x8C42000C\n\t.word 0x00000000\n\t.word 0x18400019\n\t.word 0x00000000\n\t.word 0x8E0500C0\n\t.word 0x8E0600C4\n\t.word 0x8E0700C8\n\t.word 0x0C065300\n\t.word 0x02202021\n\t.word 0x262201B0\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x08065416\n\t.word 0x00000000\n\t.L80194F68:\n\t.word 0x8E0500B0\n\t.word 0x8E0600B4\n\t.word 0x8E0700B8\n\t.word 0x0C065300\n\t.word 0x02202021\n\t.word 0x262201B0\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E0500C0\n\t.word 0x8E0600C4\n\t.word 0x8E0700C8\n\t.word 0x08065419\n\t.word 0x00000000\n\t.word 0x00041080\n\t.word 0x02228021\n\t.word 0x8E0200BC\n\t.word 0x00000000\n\t.word 0x8C42000C\n\t.word 0x00000000\n\t.word 0x18400021\n\t.word 0x00000000\n\t.word 0x8E0200CC\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E0500C0\n\t.word 0x8E0600C4\n\t.word 0x8E0700C8\n\t.word 0x0C0652A9\n\t.word 0x02202021\n\t.word 0x262201B0\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.L80195058:\n\t.word 0x8E0500B0\n\t.word 0x8E0600B4\n\t.word 0x8E0700B8\n\t.L80195064:\n\t.word 0x0C065300\n\t.word 0x02202021\n\t.word 0x0806543C\n\t.word 0x26220190\n\t.L80195074:\n\t.word 0x8E0500B0\n\t.word 0x8E0600B4\n\t.word 0x8E0700B8\n\t.word 0x0C065300\n\t.word 0x02202021\n\t.word 0x262201B0\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E0200CC\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E0500C0\n\t.word 0x8E0600C4\n\t.word 0x8E0700C8\n\t.word 0x0C0652A9\n\t.word 0x02202021\n\t.L801950EC:\n\t.word 0x26220190\n\t.L801950F0:\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x30C */

__asm__(".globl func_80195148\nfunc_80195148:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8E120000\n\t.word 0x96020008\n\t.word 0x8E130004\n\t.word 0x0000A021\n\t.word 0xAE050024\n\t.word 0xAE060028\n\t.word 0x104000C7\n\t.word 0xAE07002C\n\t.word 0x26510004\n\t.L80195194:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030043\n\t.word 0xBA030040\n\t.word 0xAA040047\n\t.word 0xBA040044\n\t.word 0x9622FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030053\n\t.word 0xBA030050\n\t.word 0xAA040057\n\t.word 0xBA040054\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030063\n\t.word 0xBA030060\n\t.word 0xAA040067\n\t.word 0xBA040064\n\t.word 0x26040040\n\t.word 0x26030050\n\t.word 0x26020060\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020020\n\t.word 0x9602001C\n\t.word 0x96030020\n\t.word 0xA6020046\n\t.word 0xA6030056\n\t.word 0x96220002\n\t.word 0x00000000\n\t.word 0xA6020066\n\t.word 0x2602003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E02003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400076\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x26020030\n\t.word 0xE8580000\n\t.word 0x8E020030\n\t.word 0x00000000\n\t.word 0x1840006D\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x2602007C\n\t.word 0xAE000078\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4AA012\n\t.word 0x2602008C\n\t.word 0xAE000088\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4B2012\n\t.word 0x2602009C\n\t.word 0xAE000098\n\t.word 0xE8490000\n\t.word 0x8E03007C\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E02008C\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020001\n\t.word 0xAE020078\n\t.L8019534C:\n\t.word 0x8E03008C\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E02009C\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020002\n\t.word 0xAE020088\n\t.L80195374:\n\t.word 0x8E03009C\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E02007C\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020004\n\t.word 0xAE020098\n\t.L8019539C:\n\t.word 0x8E020078\n\t.word 0x8E030088\n\t.word 0x8E040098\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x10400005\n\t.word 0xAE020014\n\t.word 0x0C06538F\n\t.word 0x02002021\n\t.word 0x08065524\n\t.word 0x26940001\n\t.L801953C8:\n\t.word 0x8E02007C\n\t.word 0x8E03008C\n\t.word 0x8E04009C\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x18400029\n\t.word 0x260201B0\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02002021\n\t.word 0x26050040\n\t.word 0x26060050\n\t.word 0x0C065300\n\t.word 0x26070060\n\t.word 0x26020190\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x08065524\n\t.word 0x26940001\n\t.L80195484:\n\t.word 0x0C06534C\n\t.word 0x02002021\n\t.L8019548C:\n\t.word 0x26940001\n\t.L80195490:\n\t.word 0x26310010\n\t.word 0x96020008\n\t.word 0x00000000\n\t.word 0x0282102A\n\t.word 0x1440FF3C\n\t.word 0x26520010\n\t.L801954A8:\n\t.word 0x0240A821\n\t.word 0x9602000A\n\t.word 0x00000000\n\t.word 0x1040016D\n\t.word 0x0000A021\n\t.word 0x26160040\n\t.word 0x26B10004\n\t.L801954C4:\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030043\n\t.word 0xBA030040\n\t.word 0xAA040047\n\t.word 0xBA040044\n\t.word 0x9622FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030053\n\t.word 0xBA030050\n\t.word 0xAA040057\n\t.word 0xBA040054\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030063\n\t.word 0xBA030060\n\t.word 0xAA040067\n\t.word 0xBA040064\n\t.word 0x26030050\n\t.word 0x26020060\n\t.word 0xCAC00000\n\t.word 0xCAC10004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020020\n\t.word 0x9602001C\n\t.word 0x96030020\n\t.word 0xA6020046\n\t.word 0xA6030056\n\t.word 0x8E32000C\n\t.word 0x2602003C\n\t.word 0xA6120066\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E02003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440011D\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x26020030\n\t.word 0xE8580000\n\t.word 0x8E020030\n\t.word 0x00000000\n\t.word 0x18400114\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x2602007C\n\t.word 0xAE000078\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4AA012\n\t.word 0x2602008C\n\t.word 0xAE000088\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4B2012\n\t.word 0x2602009C\n\t.word 0xAE000098\n\t.word 0xE8490000\n\t.word 0x8E03007C\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E02008C\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020001\n\t.word 0xAE020078\n\t.L80195674:\n\t.word 0x8E03008C\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E02009C\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020002\n\t.word 0xAE020088\n\t.L8019569C:\n\t.word 0x8E03009C\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E02007C\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020004\n\t.word 0xAE020098\n\t.L801956C4:\n\t.word 0x8E020078\n\t.word 0x8E030088\n\t.word 0x8E040098\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x10400005\n\t.word 0xAE020014\n\t.word 0x0C06538F\n\t.word 0x02002021\n\t.word 0x080655ED\n\t.word 0x00000000\n\t.L801956F0:\n\t.word 0x8E02007C\n\t.word 0x8E03008C\n\t.word 0x8E04009C\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x18400029\n\t.word 0x260201B0\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02002021\n\t.word 0x26050040\n\t.word 0x26060050\n\t.word 0x0C065300\n\t.word 0x26070060\n\t.word 0x26020190\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x080655ED\n\t.word 0x00000000\n\t.L801957AC:\n\t.word 0x0C06534C\n\t.word 0x02002021\n\t.L801957B4:\n\t.word 0x96220002\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030043\n\t.word 0xBA030040\n\t.word 0xAA040047\n\t.word 0xBA040044\n\t.word 0x9622FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030053\n\t.word 0xBA030050\n\t.word 0xAA040057\n\t.word 0xBA040054\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030063\n\t.word 0xBA030060\n\t.word 0xAA040067\n\t.word 0xBA040064\n\t.word 0x26030050\n\t.word 0x26020060\n\t.word 0xCAC00000\n\t.word 0xCAC10004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x96030020\n\t.word 0x00121403\n\t.word 0xA6020046\n\t.word 0x2602003C\n\t.word 0xA6120066\n\t.word 0xA6030056\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x2602007C\n\t.word 0xAE000078\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4AA012\n\t.word 0x2602008C\n\t.word 0xAE000088\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4B2012\n\t.word 0x2602009C\n\t.word 0xAE000098\n\t.word 0xE8490000\n\t.word 0x8E03007C\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E02008C\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020001\n\t.word 0xAE020078\n\t.L80195910:\n\t.word 0x8E03008C\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E02009C\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020002\n\t.word 0xAE020088\n\t.L80195938:\n\t.word 0x8E03009C\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E02007C\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020004\n\t.word 0xAE020098\n\t.L80195960:\n\t.word 0x8E020078\n\t.word 0x8E030088\n\t.word 0x8E040098\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x10400005\n\t.word 0xAE020014\n\t.word 0x0C06538F\n\t.word 0x02002021\n\t.word 0x08065695\n\t.word 0x26940001\n\t.L8019598C:\n\t.word 0x8E02007C\n\t.word 0x8E03008C\n\t.word 0x8E04009C\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x18400029\n\t.word 0x260201B0\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02002021\n\t.word 0x26050040\n\t.word 0x26060050\n\t.word 0x0C065300\n\t.word 0x26070060\n\t.word 0x26020190\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x08065695\n\t.word 0x26940001\n\t.L80195A48:\n\t.word 0x0C06534C\n\t.word 0x02002021\n\t.L80195A50:\n\t.word 0x26940001\n\t.L80195A54:\n\t.word 0x26310014\n\t.word 0x9602000A\n\t.word 0x00000000\n\t.word 0x0282102A\n\t.word 0x1440FE97\n\t.word 0x26B50014\n\t.L80195A6C:\n\t.word 0x8E02002C\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x954 */

__asm__(".globl func_80195A9C\nfunc_80195A9C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB7002C\n\t.word 0x00E0B821\n\t.word 0x8FA70048\n\t.word 0x262200A0\n\t.word 0xAFBF0030\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8C4D0004\n\t.word 0x8C4C0000\n\t.word 0x000D7403\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x48CE6800\n\t.word 0x26250040\n\t.word 0x00008021\n\t.word 0x3C02801B\n\t.word 0x2444900C\n\t.word 0x02201821\n\t.L80195B08:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x26100001\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0xAC6200B0\n\t.word 0x2A020038\n\t.word 0x1440FFF8\n\t.word 0x24630004\n\t.word 0x8EA20000\n\t.word 0x00008021\n\t.word 0x8EB20004\n\t.word 0x24530010\n\t.word 0x8E540000\n\t.word 0x00000000\n\t.word 0x1A800072\n\t.word 0x26520004\n\t.L80195B4C:\n\t.word 0x8EA30004\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00622021\n\t.word 0x24020001\n\t.word 0x8E230010\n\t.word 0x02021004\n\t.word 0x00621824\n\t.word 0x10600064\n\t.word 0x26520004\n\t.word 0x84860000\n\t.word 0x24840002\n\t.word 0x8E280004\n\t.word 0x18C00039\n\t.word 0x00002821\n\t.L80195B88:\n\t.word 0x84820000\n\t.word 0x24840002\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031900\n\t.word 0x02631821\n\t.word 0x24630010\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x848F0000\n\t.word 0x24840002\n\t.word 0x11E0001A\n\t.word 0x21EFFFFF\n\t.word 0x948C0000\n\t.word 0x948D0002\n\t.word 0x948E0004\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.L80195C08:\n\t.word 0x488C0000\n\t.word 0x488E0800\n\t.word 0x24840006\n\t.word 0x25080008\n\t.word 0x4A480012\n\t.word 0x948D0002\n\t.word 0x948C0000\n\t.word 0x480E4800\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x480D5000\n\t.word 0x31CEFFFF\n\t.word 0x000D6C00\n\t.word 0x01AE6825\n\t.word 0x480E5800\n\t.word 0xAD0DFFF8\n\t.word 0xA50EFFFC\n\t.word 0x948E0004\n\t.word 0x15E0FFED\n\t.word 0x21EFFFFF\n\t.L80195C58:\n\t.word 0x24A50001\n\t.word 0x00A6102A\n\t.word 0x1440FFC9\n\t.word 0x00000000\n\t.L80195C68:\n\t.word 0x24830003\n\t.word 0x2402FFFC\n\t.word 0x00622024\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA6220008\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA622000A\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA622000C\n\t.word 0x94820000\n\t.word 0x24840006\n\t.word 0xAE240000\n\t.word 0xA622000E\n\t.word 0x26220190\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02202021\n\t.word 0x02C02821\n\t.word 0x0C065452\n\t.word 0x02E03021\n\t.word 0x00403821\n\t.L80195D00:\n\t.word 0x26100001\n\t.word 0x0214102A\n\t.word 0x1440FF90\n\t.word 0x00000000\n\t.L80195D10:\n\t.word 0x00E01021\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A8 */

extern s32 D_801A8D38;
extern s32 D_801A9F8C;
s32 func_80195A9C(s32, u8 *, u8 *, s32, s32);

void func_80195D44(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3) {
    u8 *temp_s3;
    s32 t0;
    s32 t1;

    temp_s3 = arg1 + 0x60;
    if (!(*(u16 *)(arg1 + 0x0) & 0x20)) {
        D_800FA5F0 = func_800BC060(arg1, (u8 *)D_800FA5E8 + 0x4064, 0x10, D_800FA5F0);
    }
    CompMatrix((MATRIX *)&D_801A9F8C, (MATRIX *)arg2, (MATRIX *)(arg0 + 0x190));
    CompMatrix((MATRIX *)&D_801A9F8C, (MATRIX *)arg3, (MATRIX *)(arg0 + 0x1B0));
    t0 = D_801A8D38;
    t1 = D_800FA5F0;
    *(s32 *)(arg0 + 0x4) = t0;
    *(s32 *)(arg0 + 0x18) = *(s32 *)(arg1 + 0x28);
    *(s32 *)(arg0 + 0x10) = *(s32 *)(arg1 + 0x7C);
    D_800FA5F0 = func_80195A9C(*(s32 *)(temp_s3 + 0x4), arg0, (u8 *)D_800FA5E8 + 0x44, 2, t1);
    func_800BC420(temp_s3);
}

extern u16 D_801A9F3C;

void func_80195E50(s32 arg) {
    u16 *p = func_800B2A84(&D_801A9F3C, arg);
    p[6] = 0;
    p[7] = 0;
}

void func_80195E7C(u16 *arg0) {
    u32 v = 0x1000;

    REGALLOC_BARRIER(v);
    *(u32 *)(arg0 + 6) = 0;
    *(u32 *)(arg0 + 4) = 0;
    *(u32 *)(arg0 + 2) = 0;
    *(u32 *)(arg0 + 0) = 0;
    arg0[8] = v;
    arg0[4] = v;
    arg0[0] = v;
}

void func_80195EA0(void) {
    s32 i = 0;
    u32 *p = (u32 *)D_800EF738;

    for (; i < 4; i++, p += 11) {
        *p |= 0x200;
    }
}

void func_80195ED0(void) {
    s32 i = 0;
    s32 mask = ~0x200;
    u32 *p = (u32 *)D_800EF738;

    for (; i < 4; i++, p += 11) {
        *p &= mask;
    }
}

__asm__(".globl func_80195F04\nfunc_80195F04:\n\t.word 0x27BDFFF0\n\t.word 0x00804021\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D040000\n\t.word 0x8D020004\n\t.word 0x00000000\n\t.word 0x0082001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80195F34:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80195F4C:\n\t.word 0x00002012\n\t.word 0x8D020008\n\t.word 0x00000000\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x8D030000\n\t.word 0x00021043\n\t.word 0x00430018\n\t.word 0x9103000C\n\t.word 0x00004812\n\t.word 0xAD040024\n\t.word 0x00801021\n\t.word 0x00620018\n\t.word 0x00A08021\n\t.word 0x00007021\n\t.word 0xA500006E\n\t.word 0xA5000066\n\t.word 0x3C028010\n\t.word 0x8C4AA5F0\n\t.word 0x00003812\n\t.word 0x91030010\n\t.word 0x00801021\n\t.word 0x00620018\n\t.word 0xA500005E\n\t.word 0xA5000056\n\t.word 0x00602021\n\t.word 0xAD040018\n\t.word 0x00091023\n\t.word 0xAD020020\n\t.word 0xAD02001C\n\t.word 0x00471023\n\t.word 0xAD02001C\n\t.word 0x8D020020\n\t.word 0x8D030008\n\t.word 0x00005812\n\t.word 0x004B1023\n\t.word 0x186000E1\n\t.word 0xAD020020\n\t.word 0x240500FF\n\t.word 0x24190100\n\t.word 0x250F0054\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C18FF00\n\t.L80195FFC:\n\t.word 0x91040018\n\t.word 0x8D020004\n\t.word 0x00000000\n\t.word 0x00821821\n\t.word 0x28620100\n\t.word 0x14400004\n\t.word 0x03241023\n\t.word 0xAD040038\n\t.word 0x0806580C\n\t.word 0xAD05003C\n\t.L80196024:\n\t.word 0x8D020004\n\t.word 0xAD040038\n\t.word 0xAD03003C\n\t.L80196030:\n\t.word 0xAD020040\n\t.word 0x8D030018\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00602021\n\t.word 0x8D020040\n\t.word 0x00004812\n\t.word 0x8D030024\n\t.word 0x00822021\n\t.word 0x00830018\n\t.word 0x95020020\n\t.word 0x9103000C\n\t.word 0x00491021\n\t.word 0xA5020060\n\t.word 0xA5020058\n\t.word 0x95020020\n\t.word 0x00005821\n\t.word 0xAD040018\n\t.word 0xAD030014\n\t.word 0x8D030008\n\t.word 0x00003812\n\t.word 0x00471021\n\t.word 0xA5020070\n\t.word 0x186000AF\n\t.word 0xA5020068\n\t.word 0x25470022\n\t.L8019609C:\n\t.word 0x91040014\n\t.word 0x8D020004\n\t.word 0x00000000\n\t.word 0x00821821\n\t.word 0x28620100\n\t.word 0x14400004\n\t.word 0x03241023\n\t.word 0xAD04002C\n\t.word 0x08065834\n\t.word 0xAD050030\n\t.L801960C4:\n\t.word 0x8D020004\n\t.word 0xAD04002C\n\t.word 0xAD030030\n\t.L801960D0:\n\t.word 0xAD020034\n\t.word 0x8D030014\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00601021\n\t.word 0x8D030034\n\t.word 0x00004812\n\t.word 0x8D040024\n\t.word 0x00431021\n\t.word 0x00440018\n\t.word 0xAD020014\n\t.word 0x9502001C\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x00491021\n\t.word 0xA5020064\n\t.word 0xA5020054\n\t.word 0x25020064\n\t.word 0x00009012\n\t.word 0x00721821\n\t.word 0xA503006C\n\t.word 0xA503005C\n\t.word 0x2503005C\n\t.word 0xC9E00000\n\t.word 0xC9E10004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA0E2FFE1\n\t.word 0x8D030074\n\t.word 0x24023FD4\n\t.word 0xA4E2FFEC\n\t.word 0x240200B6\n\t.word 0xA4E2FFF4\n\t.word 0x3C022E00\n\t.word 0x00621825\n\t.word 0xACE3FFE2\n\t.word 0x9102002C\n\t.word 0x00000000\n\t.word 0xA0E2FFFA\n\t.word 0xA0E2FFEA\n\t.word 0x91020030\n\t.word 0x00000000\n\t.word 0xA0E20002\n\t.word 0xA0E2FFF2\n\t.word 0x91020038\n\t.word 0x00000000\n\t.word 0xA0E2FFF3\n\t.word 0xA0E2FFEB\n\t.word 0x9102003C\n\t.word 0x00000000\n\t.word 0xA0E20003\n\t.word 0xA0E2FFFB\n\t.word 0x25020050\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D020050\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400058\n\t.word 0x25440008\n\t.word 0x25430010\n\t.word 0x25420018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2502006C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x94E2FFE6\n\t.word 0x94E3FFEE\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80196228:\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80196240:\n\t.word 0x94E2FFE8\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80196258:\n\t.word 0x94E2FFF0\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80196270:\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x25420020\n\t.word 0x34840040\n\t.L80196288:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801962B0:\n\t.word 0x94E20000\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L801962CC:\n\t.word 0x2402000F\n\t.word 0x1062001A\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x10620017\n\t.word 0x2502004C\n\t.word 0xE8470000\n\t.word 0x24E70028\n\t.word 0x8D02004C\n\t.word 0x8D430000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00781824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D03004C\n\t.word 0x014D2024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x254A0028\n\t.word 0x00581024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L8019633C:\n\t.word 0x8D020008\n\t.word 0x256B0001\n\t.word 0x0162102A\n\t.word 0x1440FF54\n\t.word 0x00000000\n\t.L80196350:\n\t.word 0x8D020008\n\t.word 0x25CE0001\n\t.word 0x01C2102A\n\t.word 0x1440FF27\n\t.word 0x00000000\n\t.L80196364:\n\t.word 0x3C028010\n\t.word 0xAC4AA5F0\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x480 */

__asm__(".globl func_80196384\nfunc_80196384:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040078\n\t.word 0x00402021\n\t.word 0x24020100\n\t.word 0xAC820000\n\t.word 0x24020020\n\t.word 0xAC820004\n\t.word 0xAC820008\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0xAC820010\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620008\n\t.word 0x10400003\n\t.word 0x2862002E\n\t.word 0x08065923\n\t.word 0x000318C0\n\t.L80196470:\n\t.word 0x14400005\n\t.word 0x2462FFD2\n\t.word 0x000210C0\n\t.word 0x24030040\n\t.word 0x08065923\n\t.word 0x00621823\n\t.L80196488:\n\t.word 0x24030040\n\t.L8019648C:\n\t.word 0x24060002\n\t.word 0x00031200\n\t.word 0x00621025\n\t.word 0x00033C00\n\t.word 0x3C038010\n\t.word 0x8C65A5E8\n\t.word 0x00471025\n\t.word 0xAC820074\n\t.word 0x0C0657C1\n\t.word 0x24A50044\n\t.word 0x0C02CDAE\n\t.word 0x24040078\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9623000C\n\t.word 0x3C040035\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L801964F0:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x184 */

__asm__(".globl func_80196508\nfunc_80196508:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040078\n\t.word 0x00402021\n\t.word 0x24020200\n\t.word 0xAC820000\n\t.word 0x24020020\n\t.word 0xAC820004\n\t.word 0x24020010\n\t.word 0xAC820008\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0xAC82000C\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0xAC820010\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620008\n\t.word 0x10400003\n\t.word 0x28620026\n\t.word 0x08065986\n\t.word 0x000318C0\n\t.L801965FC:\n\t.word 0x14400005\n\t.word 0x2462FFDA\n\t.word 0x00021080\n\t.word 0x24030040\n\t.word 0x08065986\n\t.word 0x00621823\n\t.L80196614:\n\t.word 0x24030040\n\t.L80196618:\n\t.word 0x24060002\n\t.word 0x00031200\n\t.word 0x00621025\n\t.word 0x00033C00\n\t.word 0x3C038010\n\t.word 0x8C65A5E8\n\t.word 0x00471025\n\t.word 0xAC820074\n\t.word 0x0C0657C1\n\t.word 0x24A50044\n\t.word 0x0C02CDAE\n\t.word 0x24040078\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9623000C\n\t.word 0x3C040035\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L8019667C:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

__asm__(".globl func_80196694\nfunc_80196694:\n\t.word 0x27BDFFA8\n\t.word 0xAFB20050\n\t.word 0x00809021\n\t.word 0xAFBF0054\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.word 0x8642000E\n\t.word 0x9643000E\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440004B\n\t.word 0x00001021\n\t.word 0x2462FFFF\n\t.word 0x080659FD\n\t.word 0xA642000E\n\t.L801966DC:\n\t.word 0x27A40010\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0x2402FC00\n\t.word 0xA7A20010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x86420010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86420012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86420014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8642001C\n\t.word 0x02002021\n\t.word 0xAFA20038\n\t.word 0x86420020\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x3C04801B\n\t.word 0x24849F8C\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00408821\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C02801A\n\t.word 0x2442F72C\n\t.word 0xAE220000\n\t.word 0x9643000C\n\t.word 0x24020008\n\t.word 0xA6220024\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA6230004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x96220028\n\t.word 0x00000000\n\t.word 0x00021382\n\t.word 0x080659FE\n\t.word 0x30420002\n\t.L801967F4:\n\t.word 0x00001021\n\t.L801967F8:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

__asm__(".globl func_80196814\nfunc_80196814:\n\t.word 0x27BDFFA8\n\t.word 0xAFB20050\n\t.word 0x00809021\n\t.word 0xAFBF0054\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.word 0x8642000E\n\t.word 0x9643000E\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440004B\n\t.word 0x00001021\n\t.word 0x2462FFFF\n\t.word 0x08065A5D\n\t.word 0xA642000E\n\t.L8019685C:\n\t.word 0x27A40010\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0x2402FC00\n\t.word 0xA7A20010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x86420010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86420012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86420014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8642001C\n\t.word 0x02002021\n\t.word 0xAFA20038\n\t.word 0x86420020\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x3C04801B\n\t.word 0x24849F8C\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00408821\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C02801A\n\t.word 0x2442F820\n\t.word 0xAE220000\n\t.word 0x9643000C\n\t.word 0x24020008\n\t.word 0xA6220024\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA6230004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x96220028\n\t.word 0x00000000\n\t.word 0x00021382\n\t.word 0x08065A5E\n\t.word 0x30420002\n\t.L80196974:\n\t.word 0x00001021\n\t.L80196978:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

extern void func_80196384(void);
extern void func_80196508(void);
extern s16 *func_800B2A84(void *a, void *b);

void func_80196994(void) {
    s16 *p = func_800B2A84(&D_801A9F3C, func_80196384);

    p[6] = 0;
    p[8] = 0;
    p[9] = -7000;
    p[10] = -4500;
    p[12] = 1024;
    p[14] = 12288;

    p = func_800B2A84(&D_801A9F3C, func_80196508);
    p[6] = 0;
    p[8] = 0;
    p[9] = -6800;
    p[10] = -4500;
    p[12] = 1024;
    p[14] = 12288;
}

__asm__(".globl func_80196A38\nfunc_80196A38:\n\t.word 0x27BDFFC8\n\t.word 0xAFA40038\n\t.word 0x240400B4\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x24040068\n\t.word 0x0C02CDA6\n\t.word 0x00409821\n\t.word 0x0000B021\n\t.word 0x3C03801A\n\t.word 0x2463F918\n\t.word 0xAE630000\n\t.word 0x24031000\n\t.word 0xAE630014\n\t.word 0xAE63000C\n\t.word 0x24030002\n\t.word 0x00408821\n\t.word 0x3C02800F\n\t.word 0xA6600004\n\t.word 0xA6630024\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE230008\n\t.word 0xAE24000C\n\t.word 0xAE250010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE230014\n\t.word 0xAE240018\n\t.word 0xAE25001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE230020\n\t.word 0xAE240024\n\t.word 0x26220008\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02C0A021\n\t.word 0x3C15801B\n\t.word 0x3C1E8010\n\t.word 0x3C17801B\n\t.word 0x02809021\n\t.L80196B48:\n\t.word 0x8EA28CF0\n\t.word 0x00000000\n\t.word 0x02421821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400060\n\t.word 0x24620008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x94680006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x84620006\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x24421200\n\t.word 0xAE620010\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8FC7A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460003B\n\t.word 0xAFC2A5F0\n\t.word 0x8EA28CF0\n\t.word 0x00000000\n\t.word 0x02422821\n\t.word 0x94A40012\n\t.word 0x94A2000A\n\t.word 0x00801821\n\t.word 0x00441021\n\t.word 0xA4A2000A\n\t.word 0x00031400\n\t.word 0x00021543\n\t.word 0x84A4000A\n\t.word 0x00621821\n\t.word 0x0480002C\n\t.word 0xA4A30012\n\t.word 0x8EE68CF4\n\t.word 0x00001821\n\t.word 0xACA00000\n\t.word 0x00C02021\n\t.L80196C44:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620096\n\t.word 0x24630001\n\t.word 0x28620096\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620096\n\t.L80196C68:\n\t.word 0x1040001E\n\t.word 0x00038040\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0x02061821\n\t.word 0x24020001\n\t.word 0xAC620000\n\t.word 0x0C011F3D\n\t.word 0xA4600004\n\t.word 0x00402021\n\t.word 0x8EA28CF0\n\t.word 0x00803021\n\t.word 0x02422821\n\t.word 0x8EE28CF4\n\t.word 0x94A30006\n\t.word 0x02028021\n\t.word 0x04810002\n\t.word 0x24630400\n\t.word 0x248603FF\n\t.L80196CB4:\n\t.word 0x00061283\n\t.word 0x00021280\n\t.word 0x00821023\n\t.word 0x00621021\n\t.word 0xA6020006\n\t.word 0x94A20008\n\t.word 0xA600000A\n\t.word 0xA6020008\n\t.word 0x94A2000C\n\t.word 0x08065B39\n\t.word 0xA602000C\n\t.L80196CE0:\n\t.word 0x26D60001\n\t.L80196CE4:\n\t.word 0x26940001\n\t.word 0x2A820096\n\t.word 0x1440FF96\n\t.word 0x26520018\n\t.word 0x02202021\n\t.word 0x26250008\n\t.word 0x3C02801A\n\t.word 0x2442F940\n\t.word 0xAE620000\n\t.word 0x24020200\n\t.word 0xA6620024\n\t.word 0x24020400\n\t.word 0xA6220000\n\t.word 0xA6200002\n\t.word 0x0C01049D\n\t.word 0xA6200004\n\t.word 0x0000A021\n\t.word 0x3C15801B\n\t.word 0x26320028\n\t.word 0x3C178010\n\t.word 0x02808021\n\t.L80196D38:\n\t.word 0x8EA28CF4\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400056\n\t.word 0x00000000\n\t.word 0x8EA38CF4\n\t.word 0x8E220008\n\t.word 0x8E24000C\n\t.word 0x8E250010\n\t.word 0x8E260014\n\t.word 0xAE220028\n\t.word 0xAE24002C\n\t.word 0xAE250030\n\t.word 0xAE260034\n\t.word 0x8E220018\n\t.word 0x8E24001C\n\t.word 0x8E250020\n\t.word 0x8E260024\n\t.word 0xAE220038\n\t.word 0xAE24003C\n\t.word 0xAE250040\n\t.word 0xAE260044\n\t.word 0x02031821\n\t.word 0x84620008\n\t.word 0x00000000\n\t.word 0xAE22003C\n\t.word 0x8462000A\n\t.word 0x00000000\n\t.word 0xAE220040\n\t.word 0x8462000C\n\t.word 0x02402021\n\t.word 0xAE220044\n\t.word 0x84620006\n\t.word 0x26250048\n\t.word 0xAE220050\n\t.word 0xAE22004C\n\t.word 0x0C010159\n\t.word 0xAE220048\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02402821\n\t.word 0x0C00FF09\n\t.word 0x02403021\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E4C0014\n\t.word 0x8E4D0018\n\t.word 0x48CC2800\n\t.word 0x8E4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8EA38CF4\n\t.word 0x8EE7A5F0\n\t.word 0x8C45A5E8\n\t.word 0x02031821\n\t.word 0x94620004\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA6620004\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460000F\n\t.word 0xAEE2A5F0\n\t.word 0x8EA28CF4\n\t.word 0x00000000\n\t.word 0x02021821\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620004\n\t.word 0x86620028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08065BAB\n\t.word 0xAC600000\n\t.L80196EA8:\n\t.word 0x26D60001\n\t.L80196EAC:\n\t.word 0x26940001\n\t.word 0x2A820096\n\t.word 0x1440FFA0\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x24040068\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000AE\n\t.word 0x00001021\n\t.word 0x0C02CDA6\n\t.word 0x24040068\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x9502000C\n\t.word 0x00000000\n\t.word 0x2C420097\n\t.word 0x10400095\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x8504000C\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00402821\n\t.word 0x24840003\n\t.L80196F2C:\n\t.word 0x3C022AAA\n\t.word 0x3442AAAB\n\t.word 0x00A20018\n\t.word 0x00042083\n\t.word 0x00051FC3\n\t.word 0x00004010\n\t.word 0x01031823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021040\n\t.word 0x00A21023\n\t.word 0x24420001\n\t.word 0x00829021\n\t.word 0x2A42001F\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x2412001E\n\t.L80196F70:\n\t.word 0x1A400079\n\t.word 0x0000A021\n\t.word 0x3C11801B\n\t.L80196F7C:\n\t.word 0x8E258CF0\n\t.word 0x00001821\n\t.word 0x00A02021\n\t.L80196F88:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620096\n\t.word 0x24630001\n\t.word 0x28620096\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620096\n\t.L80196FAC:\n\t.word 0x1040006A\n\t.word 0x00038040\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0x02051821\n\t.word 0x24020001\n\t.word 0xAC620000\n\t.word 0x0C011F3D\n\t.word 0xA4600004\n\t.word 0x3C0338E3\n\t.word 0x34638E39\n\t.word 0x00430018\n\t.word 0x8E258CF0\n\t.word 0x00021FC3\n\t.word 0x02052821\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420300\n\t.word 0x0C011F3D\n\t.word 0xA4A20006\n\t.word 0x3C030576\n\t.word 0x346319F1\n\t.word 0x00430018\n\t.word 0x8E258CF0\n\t.word 0x00021FC3\n\t.word 0x02052821\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x2442F448\n\t.word 0x0C011F3D\n\t.word 0xA4A20008\n\t.word 0x3C031062\n\t.word 0x34634DD3\n\t.word 0x00430018\n\t.word 0x8E258CF0\n\t.word 0x00021FC3\n\t.word 0x02052821\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x24420FA0\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA4A2000A\n\t.word 0x3C0368DB\n\t.word 0x34638BAD\n\t.word 0x00430018\n\t.word 0x8E258CF0\n\t.word 0x00021FC3\n\t.word 0x02052821\n\t.word 0x00004010\n\t.word 0x00082303\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x2442EC78\n\t.word 0x0C011F3D\n\t.word 0xA4A2000C\n\t.word 0x3C037728\n\t.word 0x34630773\n\t.word 0x00430018\n\t.word 0x8E238CF0\n\t.word 0x26940001\n\t.word 0x02038021\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x244200B4\n\t.word 0xA6020012\n\t.word 0x0292102A\n\t.word 0x1440FF8A\n\t.word 0x00000000\n\t.L80197158:\n\t.word 0x0C02CDAE\n\t.word 0x24040068\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x9502000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA502000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16C00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L80197198:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x794 */

__asm__(".globl func_801971CC\nfunc_801971CC:\n\t.word 0x27BDFFC8\n\t.word 0x3C02801B\n\t.word 0xAFB40020\n\t.word 0x8C549F50\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0xAFB7002C\n\t.word 0x2417007F\n\t.word 0xAFBF0030\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x86D20018\n\t.word 0x26954000\n\t.word 0x02409821\n\t.L80197214:\n\t.word 0x0C00FB59\n\t.word 0x02602021\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00031823\n\t.word 0x00038303\n\t.word 0x0C00FB59\n\t.word 0x00112100\n\t.word 0x02020018\n\t.word 0x26730020\n\t.word 0x02402021\n\t.word 0x26520070\n\t.word 0x00003812\n\t.word 0x0C00FB59\n\t.word 0x00078303\n\t.word 0x00021040\n\t.word 0x00021303\n\t.word 0x02221023\n\t.word 0x3042007F\n\t.word 0x00002021\n\t.word 0x001131C0\n\t.word 0x02E21023\n\t.word 0x000229C0\n\t.word 0x00901023\n\t.L80197278:\n\t.word 0x00C41821\n\t.word 0x24840001\n\t.word 0x3042007F\n\t.word 0x00A21021\n\t.word 0x02821021\n\t.word 0x90420000\n\t.word 0x02A31821\n\t.word 0xA0620000\n\t.word 0x28820080\n\t.word 0x1440FFF6\n\t.word 0x00901023\n\t.word 0x26310001\n\t.word 0x2A220080\n\t.word 0x1440FFD9\n\t.word 0x3C04801B\n\t.word 0x24848D3C\n\t.word 0x0C02EC09\n\t.word 0x02A02821\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000B\n\t.word 0x00001021\n\t.word 0x96C4000C\n\t.word 0x3C03001A\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x96C30018\n\t.word 0x00021040\n\t.word 0xA6C4000C\n\t.word 0x24630020\n\t.word 0xA6C30018\n\t.L80197300:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x164 */

__asm__(".globl func_80197330\nfunc_80197330:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04801B\n\t.word 0x24849F8C\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040090\n\t.word 0x3C080080\n\t.word 0x35088080\n\t.word 0x00402021\n\t.word 0x3C02801A\n\t.word 0x24425090\n\t.word 0xAC820000\n\t.word 0x24020400\n\t.word 0xAC82000C\n\t.word 0x240200F3\n\t.word 0xAC820020\n\t.word 0x24020080\n\t.word 0x3C108010\n\t.word 0xAC800008\n\t.word 0xA4800018\n\t.word 0xA480001A\n\t.word 0xA482001C\n\t.word 0xA482001E\n\t.word 0x8622000C\n\t.word 0x8E07A5F0\n\t.word 0x00021023\n\t.word 0xAC820010\n\t.word 0x3C028010\n\t.word 0x8623000C\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xAC880024\n\t.word 0x24A50044\n\t.word 0x0C064717\n\t.word 0xAC830014\n\t.word 0x24040090\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9623000C\n\t.word 0x3C040019\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L8019747C:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x164 */

__asm__(".globl func_80197494\nfunc_80197494:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0xAFBF0050\n\t.word 0xAFB00048\n\t.word 0x8622000E\n\t.word 0x9623000E\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400048\n\t.word 0x00001021\n\t.word 0x2462FFFF\n\t.word 0x08065D79\n\t.word 0xA622000E\n\t.L801974D8:\n\t.word 0x27A40010\n\t.word 0x27B00018\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x3C028010\n\t.word 0x8442A500\n\t.word 0x86230012\n\t.word 0xAFA20034\n\t.word 0xAFA30030\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801A\n\t.word 0x244249A8\n\t.word 0xAC820000\n\t.word 0x24020800\n\t.word 0xAC82000C\n\t.word 0x3C028010\n\t.word 0xAC800008\n\t.word 0x8C45A5E8\n\t.word 0x240200F3\n\t.word 0x3C108010\n\t.word 0x8E07A5F0\n\t.word 0x2406000E\n\t.word 0xAC82001C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000E\n\t.word 0x00001021\n\t.word 0x3C030016\n\t.word 0x9624000C\n\t.word 0x9625001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x96230010\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.word 0x00651821\n\t.word 0x08065D7A\n\t.word 0xA6230010\n\t.L801975E4:\n\t.word 0x00001021\n\t.L801975E8:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

extern u8 D_801A9F3C__o4 __asm__("D_801A9F3C");
extern void func_801971CC__o4(void) __asm__("func_801971CC");
extern void func_80197330__o4(void) __asm__("func_80197330");
extern void func_80197494__o4(void) __asm__("func_80197494");
extern u8 *func_800B2A84__o4(void *, void *) __asm__("func_800B2A84");
extern s32 rand__o4(void) __asm__("rand");

void func_80197600(void) {
    u8 *p;
    s32 r;
    s32 v;

    p = func_800B2A84__o4(&D_801A9F3C__o4, &func_801971CC__o4);
    *(u16 *)(p + 0xC) = 0;
    r = rand__o4();
    v = r - ((r / 4096) * 4096);
    *(u16 *)(p + 0x18) = v;

    p = func_800B2A84__o4(&D_801A9F3C__o4, &func_80197330__o4);
    *(u16 *)(p + 0xC) = 0;
    *(u16 *)(p + 0x10) = 0;
    *(u16 *)(p + 0x12) = 0;
    *(u16 *)(p + 0x14) = 0;
    *(u16 *)(p + 0x1C) = 0xB00;

    p = func_800B2A84__o4(&D_801A9F3C__o4, &func_80197494__o4);
    *(u16 *)(p + 0xC) = 0;
    *(u16 *)(p + 0xE) = 1;
    *(s16 *)(p + 0x10) = -0x32;
    *(u16 *)(p + 0x12) = 0x3C;
    *(u16 *)(p + 0x1C) = 0xC00;
    *(s16 *)(p + 0x1E) = -4;
    *(u16 *)(p + 0x18) = 0;
    *(u16 *)(p + 0x20) = 0x500;
    p = func_800B2A84__o4(&D_801A9F3C__o4, &func_80197494__o4);
    *(u16 *)(p + 0x10) = 0x5A;
    *(u16 *)(p + 0x12) = 0xA;
    *(u16 *)(p + 0x18) = 0x800;
    *(u16 *)(p + 0x1C) = 0x1200;
    *(s16 *)(p + 0x1E) = -6;
    *(u16 *)(p + 0xC) = 0;
    *(u16 *)(p + 0xE) = 1;
    *(u16 *)(p + 0x20) = 0x700;
}

__asm__(".globl func_80197734\nfunc_80197734:\n\t.word 0x27BDFFD0\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0x240400B4\n\t.word 0xAFBF002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x24040048\n\t.word 0x0C02CDA6\n\t.word 0x00409021\n\t.word 0x0000A821\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x26110008\n\t.word 0x02202821\n\t.word 0x3C02801A\n\t.word 0x2442FC48\n\t.word 0xAE420000\n\t.word 0xA6400024\n\t.word 0xA6000000\n\t.word 0xA6000002\n\t.word 0x0C01049D\n\t.word 0xA6000004\n\t.word 0x3C04801B\n\t.word 0x24849F8C\n\t.word 0x02202821\n\t.word 0x02203021\n\t.word 0x24020028\n\t.word 0xAE00001C\n\t.word 0xAE000020\n\t.word 0x0C00FF09\n\t.word 0xAE020024\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8E2C0014\n\t.word 0x8E2D0018\n\t.word 0x48CC6800\n\t.word 0x8E2E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02A0A021\n\t.word 0x3C13801B\n\t.word 0x3C118010\n\t.word 0x02808021\n\t.L80197818:\n\t.word 0x8E628CF0\n\t.word 0x00000000\n\t.word 0x02021821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1040004D\n\t.word 0x24620008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x94680006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E27A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460002A\n\t.word 0xAE22A5F0\n\t.word 0x8E628CF0\n\t.word 0x00000000\n\t.word 0x02023021\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4C20004\n\t.word 0x86420028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08065E5A\n\t.word 0xACC00000\n\t.L801978F8:\n\t.word 0x26B50001\n\t.word 0x94C20008\n\t.word 0x94C40010\n\t.word 0x94C3000A\n\t.word 0x94C50012\n\t.word 0x00441021\n\t.word 0xA4C20008\n\t.word 0x94C2000C\n\t.word 0x94C40014\n\t.word 0x00651821\n\t.word 0xA4C3000A\n\t.word 0x94C30010\n\t.word 0x00441021\n\t.word 0xA4C2000C\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x00021483\n\t.word 0xA4C30010\n\t.word 0x94C30014\n\t.word 0x00822023\n\t.word 0xA4C40012\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00621823\n\t.word 0xA4C30014\n\t.L80197968:\n\t.word 0x26940001\n\t.word 0x2A820096\n\t.word 0x1440FFA9\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000AD\n\t.word 0x00001021\n\t.word 0x0C02CDA6\n\t.word 0x24040048\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x2C420004\n\t.word 0x10400098\n\t.word 0x00000000\n\t.word 0x0000A021\n\t.word 0x3C13801B\n\t.L801979C4:\n\t.word 0x8E658CF0\n\t.word 0x00001821\n\t.word 0x00A02021\n\t.L801979D0:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620096\n\t.word 0x24630001\n\t.word 0x28620096\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620096\n\t.L801979F4:\n\t.word 0x10400088\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000288C0\n\t.word 0x02251821\n\t.word 0x24020002\n\t.word 0xAC620000\n\t.word 0x0C011F3D\n\t.word 0xA4600004\n\t.word 0x3C032E8B\n\t.word 0x3463A2E9\n\t.word 0x00430018\n\t.word 0x8E658CF0\n\t.word 0x00021FC3\n\t.word 0x02252821\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x24420080\n\t.word 0x0C011F3D\n\t.word 0xA4A20006\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24620FFF\n\t.L80197A70:\n\t.word 0x00029303\n\t.word 0x00121300\n\t.word 0x0C011F3D\n\t.word 0x00629023\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00430018\n\t.word 0x02402021\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00083103\n\t.word 0x00C33023\n\t.word 0x00062880\n\t.word 0x00A62821\n\t.word 0x00051900\n\t.word 0x00651823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x0C00FB8D\n\t.word 0x245000C8\n\t.word 0x02020018\n\t.word 0x8E628CF0\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x0C011F3D\n\t.word 0xA4430008\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x02402021\n\t.word 0x8E668CF0\n\t.word 0x00021FC3\n\t.word 0x02263021\n\t.word 0x00004010\n\t.word 0x00082943\n\t.word 0x00A32823\n\t.word 0x00051840\n\t.word 0x00651821\n\t.word 0x000318C0\n\t.word 0x00651821\n\t.word 0x00031880\n\t.word 0x00621823\n\t.word 0x0C00FB59\n\t.word 0xA4C3000A\n\t.word 0x02020018\n\t.word 0x8E628CF0\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x0C011F3D\n\t.word 0xA443000C\n\t.word 0x3C03094F\n\t.word 0x34632095\n\t.word 0x00430018\n\t.word 0x02402021\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082843\n\t.word 0x00A32823\n\t.word 0x000518C0\n\t.word 0x00651823\n\t.word 0x000318C0\n\t.word 0x00651823\n\t.word 0x00431023\n\t.word 0x0C00FB8D\n\t.word 0x24500023\n\t.word 0x02020018\n\t.word 0x8E628CF0\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x0C011F3D\n\t.word 0xA4430010\n\t.word 0x3C031062\n\t.word 0x34634DD3\n\t.word 0x00430018\n\t.word 0x02402021\n\t.word 0x8E668CF0\n\t.word 0x00021FC3\n\t.word 0x02263021\n\t.word 0x00004010\n\t.word 0x000828C3\n\t.word 0x00A32823\n\t.word 0x00051940\n\t.word 0x00651823\n\t.word 0x00031880\n\t.word 0x00651821\n\t.word 0x00431023\n\t.word 0x24420032\n\t.word 0x00021023\n\t.word 0x0C00FB59\n\t.word 0xA4C20012\n\t.word 0x02020018\n\t.word 0x8E638CF0\n\t.word 0x26940001\n\t.word 0x02231821\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA4620014\n\t.word 0x2A82000A\n\t.word 0x1440FF6C\n\t.word 0x00000000\n\t.L80197C18:\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16A00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L80197C50:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x548 */

__asm__(".globl func_80197C7C\nfunc_80197C7C:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20040\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x3C04801B\n\t.word 0x24849F8C\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801A\n\t.word 0x24426DE8\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x28820006\n\t.word 0x1440000C\n\t.word 0x2484FFFA\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8CA3001C\n\t.word 0x00021040\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L80197D7C:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400012\n\t.word 0x00001021\n\t.word 0x96220020\n\t.word 0x96230022\n\t.word 0x86240022\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA6220020\n\t.word 0x24840003\n\t.L80197DDC:\n\t.word 0x00041083\n\t.word 0x00621023\n\t.word 0x9624000C\n\t.word 0x3C03000B\n\t.word 0xA6220022\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.L80197E04:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A0 */

__asm__(".globl func_80197E1C\nfunc_80197E1C:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20040\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x3C04801B\n\t.word 0x24849F8C\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801A\n\t.word 0x24426DE8\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620004\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFFC\n\t.word 0x8C83001C\n\t.word 0x00021240\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L80197F08:\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400012\n\t.word 0x00001021\n\t.word 0x9622001C\n\t.word 0x9623001E\n\t.word 0x8624001E\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA622001C\n\t.word 0x24840003\n\t.L80197F60:\n\t.word 0x00041083\n\t.word 0x00621023\n\t.word 0x9624000C\n\t.word 0x3C03000B\n\t.word 0xA622001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.L80197F88:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x184 */

extern void func_80197C7C(void);
extern void func_80197E1C(void);

void func_80197FA0(void) {
    s16 *p = func_800B2A84(&D_801A9F3C, func_80197C7C);

    p[6] = 0;
    p[8] = 0;
    p[9] = 0;
    p[10] = 40;
    p[12] = rand() % 0x1000;
    p[14] = 0xE00;
    p[17] = 0x555;
    p[16] = 0x555;

    p = func_800B2A84(&D_801A9F3C, func_80197E1C);
    p[6] = 0;
    p[8] = 0;
    p[9] = 0;
    p[10] = 40;
    p[12] = rand() % 0x1000;
    p[15] = 0x500;
    p[14] = 0x500;
    p[16] = 0x200;
}

__asm__(".globl func_80198090\nfunc_80198090:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x0080B821\n\t.word 0x240400B4\n\t.word 0xAFBF0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x24040048\n\t.word 0x0C02CDA6\n\t.word 0x00409021\n\t.word 0x0000B021\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x26110008\n\t.word 0x02202821\n\t.word 0x3C02801A\n\t.word 0x2442F580\n\t.word 0xAE420000\n\t.word 0xA6400024\n\t.word 0xA6000000\n\t.word 0xA6000002\n\t.word 0x0C01049D\n\t.word 0xA6000004\n\t.word 0x3C04801B\n\t.word 0x24849F8C\n\t.word 0x02202821\n\t.word 0x02203021\n\t.word 0x2402FFD8\n\t.word 0xAE020020\n\t.word 0x24020028\n\t.word 0xAE00001C\n\t.word 0x0C00FF09\n\t.word 0xAE020024\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8E2C0014\n\t.word 0x8E2D0018\n\t.word 0x48CC6800\n\t.word 0x8E2E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02C09821\n\t.word 0x3C14801B\n\t.word 0x3C118010\n\t.word 0x02608021\n\t.L8019817C:\n\t.word 0x8E828CF4\n\t.word 0x00000000\n\t.word 0x02021821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400043\n\t.word 0x24620008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x94680006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E27A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600020\n\t.word 0xAE22A5F0\n\t.word 0x8E828CF4\n\t.word 0x00000000\n\t.word 0x02022821\n\t.word 0x94A20004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4A20004\n\t.word 0x86420028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x080660A9\n\t.word 0xACA00000\n\t.L8019825C:\n\t.word 0x94A20008\n\t.word 0x94A30010\n\t.word 0x26D60001\n\t.word 0x00431021\n\t.word 0xA4A20008\n\t.word 0x94A2000C\n\t.word 0x94A30014\n\t.word 0x94A40010\n\t.word 0x00431021\n\t.word 0xA4A2000C\n\t.word 0x00041400\n\t.word 0x000214C3\n\t.word 0x00822023\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621823\n\t.word 0xA4A40010\n\t.word 0xA4A30014\n\t.L801982A4:\n\t.word 0x26730001\n\t.word 0x2A620096\n\t.word 0x1440FFB3\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400083\n\t.word 0x00001021\n\t.word 0x0C02CDA6\n\t.word 0x24040048\n\t.word 0x96E2000C\n\t.word 0x00000000\n\t.word 0x2C420002\n\t.word 0x1040006E\n\t.word 0x00000000\n\t.word 0x00009821\n\t.word 0x3C14801B\n\t.word 0x3C156666\n\t.word 0x36B56667\n\t.L80198308:\n\t.word 0x8E858CF4\n\t.word 0x00001821\n\t.word 0x00A02021\n\t.L80198314:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620096\n\t.word 0x24630001\n\t.word 0x28620096\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620096\n\t.L80198338:\n\t.word 0x1040005C\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000290C0\n\t.word 0x02451821\n\t.word 0x24020002\n\t.word 0xAC620000\n\t.word 0x0C011F3D\n\t.word 0xA4600004\n\t.word 0x00550018\n\t.word 0x8E858CF4\n\t.word 0x00021FC3\n\t.word 0x02452821\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420600\n\t.word 0x0C011F3D\n\t.word 0xA4A20006\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24620FFF\n\t.L801983A4:\n\t.word 0x00028B03\n\t.word 0x00111300\n\t.word 0x0C011F3D\n\t.word 0x00628823\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00430018\n\t.word 0x02202021\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022821\n\t.word 0x00052943\n\t.word 0x00A32823\n\t.word 0x00051900\n\t.word 0x00651823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x0C00FB8D\n\t.word 0x245000AA\n\t.word 0x02020018\n\t.word 0x8E838CF4\n\t.word 0x02202021\n\t.word 0x02431821\n\t.word 0xA460000A\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C00FB59\n\t.word 0xA4620008\n\t.word 0x02020018\n\t.word 0x8E828CF4\n\t.word 0x00000000\n\t.word 0x02421021\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x0C011F3D\n\t.word 0xA443000C\n\t.word 0x00550018\n\t.word 0x02202021\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000828C3\n\t.word 0x00A32823\n\t.word 0x00051880\n\t.word 0x00651821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x0C00FB8D\n\t.word 0x2450000F\n\t.word 0x02020018\n\t.word 0x8E838CF4\n\t.word 0x02202021\n\t.word 0x02431821\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C00FB59\n\t.word 0xA4620010\n\t.word 0x02020018\n\t.word 0x8E838CF4\n\t.word 0x26730001\n\t.word 0x02431821\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA4620014\n\t.word 0x2A62000C\n\t.word 0x1440FF98\n\t.word 0x00000000\n\t.L801984AC:\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x96E2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6E2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16C00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801984E4:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x484 */

__asm__(".globl func_80198514\nfunc_80198514:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x0080B821\n\t.word 0x240400B4\n\t.word 0xAFBF0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x24040048\n\t.word 0x0C02CDA6\n\t.word 0x00409021\n\t.word 0x00408821\n\t.word 0x3C030040\n\t.word 0x34634040\n\t.word 0x0000B021\n\t.word 0x02202021\n\t.word 0x26300008\n\t.word 0x02002821\n\t.word 0x3C02801A\n\t.word 0x2442F580\n\t.word 0xAE420000\n\t.word 0x24020004\n\t.word 0xAE43001C\n\t.word 0xA6420024\n\t.word 0xA6200000\n\t.word 0xA6200002\n\t.word 0x0C01049D\n\t.word 0xA6200004\n\t.word 0x3C04801B\n\t.word 0x24849FAC\n\t.word 0x240500F0\n\t.word 0x02C03021\n\t.word 0x0C02CE58\n\t.word 0x02203821\n\t.word 0x3C04801B\n\t.word 0x24849F8C\n\t.word 0x02002821\n\t.word 0x86220000\n\t.word 0x86230004\n\t.word 0x02003021\n\t.word 0xAE22001C\n\t.word 0x86220002\n\t.word 0x2463FFCE\n\t.word 0xAE230024\n\t.word 0x24420014\n\t.word 0x0C00FF09\n\t.word 0xAE220020\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8E0C0014\n\t.word 0x8E0D0018\n\t.word 0x48CC6800\n\t.word 0x8E0E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02C09821\n\t.word 0x3C14801B\n\t.word 0x3C118010\n\t.word 0x02608021\n\t.L80198634:\n\t.word 0x8E828CF0\n\t.word 0x00000000\n\t.word 0x02021821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400052\n\t.word 0x24620008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x94680006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E27A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460002F\n\t.word 0xAE22A5F0\n\t.word 0x8E828CF0\n\t.word 0x00000000\n\t.word 0x02023021\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4C20004\n\t.word 0x86420028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x080661E6\n\t.word 0xACC00000\n\t.L80198714:\n\t.word 0x94C30006\n\t.word 0x94C40010\n\t.word 0x94C50012\n\t.word 0x00031400\n\t.word 0x00021543\n\t.word 0x00621821\n\t.word 0x94C20008\n\t.word 0x26D60001\n\t.word 0xA4C30006\n\t.word 0x94C3000A\n\t.word 0x00441021\n\t.word 0xA4C20008\n\t.word 0x94C2000C\n\t.word 0x94C40014\n\t.word 0x00651821\n\t.word 0xA4C3000A\n\t.word 0x94C30010\n\t.word 0x00441021\n\t.word 0xA4C2000C\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x000214C3\n\t.word 0xA4C30010\n\t.word 0x94C30014\n\t.word 0x00822023\n\t.word 0xA4C40012\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621823\n\t.word 0xA4C30014\n\t.L80198798:\n\t.word 0x26730001\n\t.word 0x2A620096\n\t.word 0x1440FFA4\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000A7\n\t.word 0x00001021\n\t.word 0x0C02CDA6\n\t.word 0x24040048\n\t.word 0x96E3000C\n\t.word 0x00000000\n\t.word 0x2C630008\n\t.word 0x10600092\n\t.word 0x00408821\n\t.word 0x00009821\n\t.word 0x3C14801B\n\t.word 0x3C156666\n\t.word 0x36B56667\n\t.L801987FC:\n\t.word 0x8E858CF0\n\t.word 0x00001821\n\t.word 0x00A02021\n\t.L80198808:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620096\n\t.word 0x24630001\n\t.word 0x28620096\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620096\n\t.L8019882C:\n\t.word 0x10400080\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000290C0\n\t.word 0x02451821\n\t.word 0x24020004\n\t.word 0xAC620000\n\t.word 0x0C011F3D\n\t.word 0xA4600004\n\t.word 0x00401821\n\t.word 0x8E828CF0\n\t.word 0x00602021\n\t.word 0x04610002\n\t.word 0x02422821\n\t.word 0x2464007F\n\t.L80198868:\n\t.word 0x000411C3\n\t.word 0x000211C0\n\t.word 0x00621023\n\t.word 0x24420200\n\t.word 0x0C011F3D\n\t.word 0xA4A20006\n\t.word 0x00550018\n\t.word 0x8E858CF0\n\t.word 0x00021FC3\n\t.word 0x02452821\n\t.word 0x00004010\n\t.word 0x00082083\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x2442FFFB\n\t.word 0x0C011F3D\n\t.word 0xA4A20008\n\t.word 0x00550018\n\t.word 0x8E858CF0\n\t.word 0x00021FC3\n\t.word 0x02452821\n\t.word 0x00004010\n\t.word 0x00082083\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x2442FFFB\n\t.word 0x0C011F3D\n\t.word 0xA4A2000A\n\t.word 0x00550018\n\t.word 0x8E858CF0\n\t.word 0x00021FC3\n\t.word 0x02452821\n\t.word 0x00004010\n\t.word 0x00082083\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x2442FFFB\n\t.word 0x0C011F3D\n\t.word 0xA4A2000C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000210C3\n\t.word 0x24620007\n\t.word 0x000210C3\n\t.L8019893C:\n\t.word 0x000210C0\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0x2450000F\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021243\n\t.word 0x246201FF\n\t.word 0x00021243\n\t.L80198960:\n\t.word 0x00021240\n\t.word 0x00621023\n\t.word 0x2442FF00\n\t.word 0x0C011F3D\n\t.word 0xAE220028\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021283\n\t.word 0x246203FF\n\t.word 0x00021283\n\t.L80198988:\n\t.word 0x00021280\n\t.word 0x00621023\n\t.word 0x2442FE80\n\t.word 0x0C011F3D\n\t.word 0xAE22002C\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x26240028\n\t.word 0x246201FF\n\t.L801989AC:\n\t.word 0x00802821\n\t.word 0x00021243\n\t.word 0x00021240\n\t.word 0x00621023\n\t.word 0x24420E00\n\t.word 0x00021023\n\t.word 0x0C00FD75\n\t.word 0xAE220030\n\t.word 0x8E220028\n\t.word 0x00000000\n\t.word 0x02020018\n\t.word 0x8E838CF0\n\t.word 0x00000000\n\t.word 0x02431821\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA4620010\n\t.word 0x8E22002C\n\t.word 0x00000000\n\t.word 0x02020018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA4620012\n\t.word 0x8E220030\n\t.word 0x00000000\n\t.word 0x02020018\n\t.word 0x26730001\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA4620014\n\t.word 0x2A620002\n\t.word 0x1440FF74\n\t.word 0x00000000\n\t.L80198A30:\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x96E2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6E2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16C00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L80198A68:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x584 */

typedef struct {
    u8 pad0[0xC];
    u16 unk0C;
    u16 unk0E;
} CountEnt;

extern s32 D_800EEC5C;
extern u32 D_801A9FD4;

s32 func_80198A98(CountEnt *e) {
    s32 c;

    if ((s16)e->unk0E > 0) {
        if (!(D_800EEC5C & 0x201)) {
            e->unk0E = e->unk0E - 1;
        }
        return 0;
    }
    c = (s16)e->unk0C > 0 ? ((s16)e->unk0C - 1) * 12 : 0;
    D_801A9FD4 = c | (c << 8) | (c << 16);
    if (!(D_800EEC5C & 0x201)) {
        e->unk0C = e->unk0C + 1;
        if ((s16)e->unk0C >= 11) {
            D_801A9FD4 = 0x808080;
            return 2;
        }
    }
    return 0;
}

typedef struct { u32 addr : 24; u32 len : 8; u32 color; u32 y; u32 next; } func_80198B58_tag;
#define setlen_f(p, _len) (((func_80198B58_tag *)(p))->len = (u8)(_len))
#define getaddr_f(p) (u32)(((func_80198B58_tag *)(p))->addr)
#define setaddr_f(p, _addr) (((func_80198B58_tag *)(p))->addr = (u32)(_addr))
#define addPrim_f(ot, p) setaddr_f(p, getaddr_f(ot)), setaddr_f(ot, p)

void func_80198B58(u8 a0, u8 a1, u8 a2, s32 arg3) {
    u32 colour = a0 | (a1 << 8) | (a2 << 16) | 0x62000000;
    s32 value = 0;
    u32 next = 0x800A0;
    u32 *cursor = (u32 *)D_800FA5F0;
    func_80198B58_tag *prim = (func_80198B58_tag *)cursor;
    s32 i;
    s32 a1v;
    for (i = 0; i < 27; i++) {
        setlen_f(prim, 3);
        prim->color = colour;
        prim->y = value;
        prim->next = next;
        addPrim_f(&((BattleGfx *)(arg3 * 4 + (u32)D_800FA5E8))->ot[0], prim);
        prim++;
        a1v = value | 0xA0;
        value += 0x80000;
        setlen_f(prim, 3);
        prim->color = colour;
        prim->y = a1v;
        prim->next = next;
        addPrim_f(&((BattleGfx *)(arg3 * 4 + (u32)D_800FA5E8))->ot[0], prim);
        prim++;
    }
    D_800FA5F0 = (s32)prim;
}

__asm__(".globl func_80198C70\nfunc_80198C70:\n\t.word 0x27BDFFC0\n\t.word 0xAFB10034\n\t.word 0x00808821\n\t.word 0x27A40018\n\t.word 0xAFB00030\n\t.word 0x3C10800E\n\t.word 0x3C06800E\n\t.word 0x00802821\n\t.word 0x86023D78\n\t.word 0x84C33D70\n\t.word 0x24C63D70\n\t.word 0xAFBF0038\n\t.word 0x00431023\n\t.word 0x26033D78\n\t.word 0xAFA20018\n\t.word 0x84620002\n\t.word 0x84C70002\n\t.word 0x84630004\n\t.word 0x84C60004\n\t.word 0x00471023\n\t.word 0x00661823\n\t.word 0xAFA2001C\n\t.word 0x0C00FD75\n\t.word 0xAFA30020\n\t.word 0x26053D78\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x88A30007\n\t.word 0x98A30004\n\t.word 0xABA20013\n\t.word 0xBBA20010\n\t.word 0xABA30017\n\t.word 0xBBA30014\n\t.word 0x8FA30018\n\t.word 0x8FA4001C\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x97A30010\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00021303\n\t.word 0xA7A30010\n\t.word 0x97A30012\n\t.word 0x8FA40020\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0xA7A30012\n\t.word 0x97A30014\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0x27A20010\n\t.word 0xA7A30014\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x27A20028\n\t.word 0xE8470000\n\t.word 0x9626000E\n\t.word 0x8624000C\n\t.word 0x8625001C\n\t.word 0x30C3000F\n\t.word 0x0083102A\n\t.word 0x10400012\n\t.word 0x00063400\n\t.word 0x00A3001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80198DB8:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80198DD0:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00440018\n\t.word 0x00008012\n\t.word 0x08066397\n\t.word 0x00000000\n\t.L80198DEC:\n\t.word 0x00832023\n\t.word 0x00061503\n\t.word 0x3043000F\n\t.word 0x0083102A\n\t.word 0x14400017\n\t.word 0x00A08021\n\t.word 0x00832023\n\t.word 0x00061603\n\t.word 0x3043000F\n\t.word 0x0083102A\n\t.word 0x10400011\n\t.word 0x2410FFFF\n\t.word 0x00A3001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80198E2C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80198E44:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00440018\n\t.word 0x00004012\n\t.word 0x00A88023\n\t.L80198E5C:\n\t.word 0x06000005\n\t.word 0x320400FF\n\t.word 0x00802821\n\t.word 0x8FA70028\n\t.word 0x0C0662D6\n\t.word 0x00803021\n\t.L80198E74:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x001017C3\n\t.word 0x9623000C\n\t.word 0x30420002\n\t.word 0x24630001\n\t.word 0xA623000C\n\t.L80198EA0:\n\t.word 0x8FBF0038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x248 */

__asm__(".globl func_80198EB8\nfunc_80198EB8:\n\t.word 0x27BDFF88\n\t.word 0xAFB3006C\n\t.word 0x00809821\n\t.word 0x27A40010\n\t.word 0xAFB10064\n\t.word 0x27B10020\n\t.word 0x02202821\n\t.word 0xAFBF0070\n\t.word 0xAFB20068\n\t.word 0xAFB00060\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x8662001C\n\t.word 0x02202021\n\t.word 0xAFA20040\n\t.word 0x86620020\n\t.word 0x27A50040\n\t.word 0xAFA20048\n\t.word 0x0C010159\n\t.word 0xAFA20044\n\t.word 0x27A40050\n\t.word 0x3C10800E\n\t.word 0x3C06800E\n\t.word 0x00802821\n\t.word 0x86023D78\n\t.word 0x84C33D70\n\t.word 0x24C63D70\n\t.word 0x00431023\n\t.word 0x26033D78\n\t.word 0xAFA20050\n\t.word 0x84620002\n\t.word 0x84C70002\n\t.word 0x84630004\n\t.word 0x84C60004\n\t.word 0x00471023\n\t.word 0x00661823\n\t.word 0xAFA20054\n\t.word 0x0C00FD75\n\t.word 0xAFA30058\n\t.word 0x26053D78\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x88A30007\n\t.word 0x98A30004\n\t.word 0xABA2001B\n\t.word 0xBBA20018\n\t.word 0xABA3001F\n\t.word 0xBBA3001C\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x02002021\n\t.word 0x27A50018\n\t.word 0x00A03021\n\t.word 0x8FA30050\n\t.word 0x8FA70054\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x97A30018\n\t.word 0x00021343\n\t.word 0x00621821\n\t.word 0x00071040\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x00021343\n\t.word 0xA7A30018\n\t.word 0x97A3001A\n\t.word 0x8FA70058\n\t.word 0x00621821\n\t.word 0x00071040\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0xA7A3001A\n\t.word 0x97A3001C\n\t.word 0x00021343\n\t.word 0x00621821\n\t.word 0x0C010135\n\t.word 0xA7A3001C\n\t.word 0x87A20018\n\t.word 0x8E030014\n\t.word 0x02202021\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x87A2001A\n\t.word 0x8E050018\n\t.word 0x87A3001C\n\t.word 0x8E06001C\n\t.word 0x00451021\n\t.word 0x00661821\n\t.word 0xAFA20038\n\t.word 0x0C0101A9\n\t.word 0xAFA3003C\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00409021\n\t.word 0x3C02801A\n\t.word 0x24503580\n\t.word 0x24022033\n\t.word 0xAE500000\n\t.word 0xAE400008\n\t.word 0xAE42001C\n\t.word 0x8664000C\n\t.word 0x00000000\n\t.word 0x28820006\n\t.word 0x1440000F\n\t.word 0x3C022AAA\n\t.word 0x2484FFFA\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8E43001C\n\t.word 0x00021040\n\t.word 0xAE42000C\n\t.word 0x346300C0\n\t.word 0xAE43001C\n\t.word 0x3C022AAA\n\t.word 0x8664000C\n\t.L801990C0:\n\t.word 0x3442AAAB\n\t.word 0x00042280\n\t.word 0x00820018\n\t.word 0x000427C3\n\t.word 0x00006010\n\t.word 0x000C1043\n\t.word 0x0C00FB59\n\t.word 0x00442023\n\t.word 0x00405821\n\t.word 0x260A0008\n\t.word 0x3C02801A\n\t.word 0x24484300\n\t.word 0x00004821\n\t.word 0x25060004\n\t.word 0x3C02801B\n\t.word 0x8C478D38\n\t.word 0x2605000C\n\t.word 0x24E40004\n\t.L80199108:\n\t.word 0x85020000\n\t.word 0x85430000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x004B0018\n\t.word 0x95420000\n\t.word 0x00006012\n\t.word 0x000C1B03\n\t.word 0x00431021\n\t.word 0xA4E20000\n\t.word 0x84C2FFFE\n\t.word 0x84A3FFFE\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x004B0018\n\t.word 0x94A2FFFE\n\t.word 0x00006012\n\t.word 0x000C1B03\n\t.word 0x00431021\n\t.word 0xA482FFFE\n\t.word 0x84C20000\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x004B0018\n\t.word 0x25290001\n\t.word 0x25080008\n\t.word 0x254A0008\n\t.word 0x24E70008\n\t.word 0x24C60008\n\t.word 0x94A30000\n\t.word 0x24A50008\n\t.word 0x00006012\n\t.word 0x000C1303\n\t.word 0x00621821\n\t.word 0xA4830000\n\t.word 0x2922007E\n\t.word 0x1440FFDA\n\t.word 0x24840008\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x3C108010\n\t.word 0x3C02801B\n\t.word 0x3C118010\n\t.word 0x8E07A5F0\n\t.word 0x8E25A5E8\n\t.word 0x8C428D38\n\t.word 0x24A50044\n\t.word 0x0C032F1A\n\t.word 0xAE420004\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x8E25A5E8\n\t.word 0x00403821\n\t.word 0xAE07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9663000C\n\t.word 0x3C04000B\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA663000C\n\t.L8019922C:\n\t.word 0x8FBF0070\n\t.word 0x8FB3006C\n\t.word 0x8FB20068\n\t.word 0x8FB10064\n\t.word 0x8FB00060\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x394 */

void func_8019924C(void) {
    extern s32 func_80198A98();
    extern void func_80198C70(void);
    extern void func_80198EB8(void);
    extern s16 *func_800B2A84(void *a, void *b);
    s16 *p;

    p = func_800B2A84(&D_801A9F3C, func_80198A98);
    p[6] = 0;
    p[7] = 0;
    p = func_800B2A84(&D_801A9F3C, func_80198C70);
    p[7] = 0xA10;
    p[6] = 0;
    p[14] = 0xFF;
    p = func_800B2A84(&D_801A9F3C, func_80198EB8);
    p[6] = 0;
    p[14] = 0x400;
    p[16] = 0x400;
}

__asm__(".globl func_801992DC\nfunc_801992DC:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x0080B821\n\t.word 0x240400B4\n\t.word 0xAFBF0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x24040050\n\t.word 0x0C02CDA6\n\t.word 0x0040A021\n\t.word 0x3C10801B\n\t.word 0x26109FAC\n\t.word 0x02002021\n\t.word 0x24050028\n\t.word 0x00003021\n\t.word 0x00408821\n\t.word 0x0C02CE58\n\t.word 0x02203821\n\t.word 0x02002021\n\t.word 0x24050028\n\t.word 0x24061000\n\t.word 0x0C02CE58\n\t.word 0x26270008\n\t.word 0x02202021\n\t.word 0x02202821\n\t.word 0x96220008\n\t.word 0x96230000\n\t.word 0x96260002\n\t.word 0x96270004\n\t.word 0x00431023\n\t.word 0xA6220000\n\t.word 0x9622000A\n\t.word 0x9623000C\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xA6220002\n\t.word 0x0C00FD81\n\t.word 0xA6230004\n\t.word 0x3C04801B\n\t.word 0x24849F6C\n\t.word 0x02202821\n\t.word 0x0C010135\n\t.word 0x02203021\n\t.word 0x3C025555\n\t.word 0x96E3000C\n\t.word 0x34425556\n\t.word 0x00031C00\n\t.word 0x00032403\n\t.word 0x00820018\n\t.word 0x00009021\n\t.word 0x3C02801B\n\t.word 0x2442A33C\n\t.word 0x00404821\n\t.word 0x3C02801B\n\t.word 0x2448A53C\n\t.word 0x3C02801B\n\t.word 0x2447A4DC\n\t.word 0x00031FC3\n\t.word 0x00005010\n\t.word 0x01431823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0x00049C03\n\t.word 0x00131080\n\t.word 0x00531021\n\t.word 0x00021080\n\t.word 0x00491021\n\t.word 0x24030001\n\t.word 0xAC430000\n\t.word 0x8A23000B\n\t.word 0x9A230008\n\t.word 0x8A24000F\n\t.word 0x9A24000C\n\t.word 0xA8430007\n\t.word 0xB8430004\n\t.word 0xA844000B\n\t.word 0xB8440008\n\t.word 0x8A230003\n\t.word 0x9A230000\n\t.word 0x8A240007\n\t.word 0x9A240004\n\t.word 0xA843000F\n\t.word 0xB843000C\n\t.word 0xA8440013\n\t.word 0xB8440010\n\t.word 0x00403021\n\t.L80199454:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x1040001A\n\t.word 0x2673FFFF\n\t.word 0x88C20007\n\t.word 0x98C20004\n\t.word 0x88C3000B\n\t.word 0x98C30008\n\t.word 0xA8E20003\n\t.word 0xB8E20000\n\t.word 0xA8E30007\n\t.word 0xB8E30004\n\t.word 0x88C2000F\n\t.word 0x98C2000C\n\t.word 0x88C30013\n\t.word 0x98C30010\n\t.word 0xA9020003\n\t.word 0xB9020000\n\t.word 0xA9030007\n\t.word 0xB9030004\n\t.word 0x06610003\n\t.word 0x24C6FFEC\n\t.word 0x25260028\n\t.word 0x24130002\n\t.L801994B4:\n\t.word 0x25080008\n\t.word 0x26520001\n\t.word 0x2A420003\n\t.word 0x1440FFE4\n\t.word 0x24E70008\n\t.L801994C8:\n\t.word 0x3C030040\n\t.word 0x34634040\n\t.word 0x0000B021\n\t.word 0x3C02801A\n\t.word 0x2442F580\n\t.word 0xAE820000\n\t.word 0x2402000C\n\t.word 0xA6820024\n\t.word 0x3C02801B\n\t.word 0xAE83001C\n\t.word 0x24469F8C\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE230010\n\t.word 0xAE240014\n\t.word 0xAE250018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE23001C\n\t.word 0xAE240020\n\t.word 0xAE250024\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE230028\n\t.word 0xAE24002C\n\t.word 0x26220010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02C09821\n\t.word 0x3C15801B\n\t.word 0x3C118010\n\t.word 0x02608021\n\t.L80199588:\n\t.word 0x8EA28CF8\n\t.word 0x00000000\n\t.word 0x02021821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400052\n\t.word 0x24620008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x946A0006\n\t.word 0x00000000\n\t.word 0x314CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA6820004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02802021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E27A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460002F\n\t.word 0xAE22A5F0\n\t.word 0x8EA28CF8\n\t.word 0x00000000\n\t.word 0x02023021\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4C20004\n\t.word 0x86820028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x080665BB\n\t.word 0xACC00000\n\t.L80199668:\n\t.word 0x94C30006\n\t.word 0x94C40010\n\t.word 0x94C50012\n\t.word 0x00031400\n\t.word 0x00021543\n\t.word 0x00621821\n\t.word 0x94C20008\n\t.word 0x26D60001\n\t.word 0xA4C30006\n\t.word 0x94C3000A\n\t.word 0x00441021\n\t.word 0xA4C20008\n\t.word 0x94C2000C\n\t.word 0x94C40014\n\t.word 0x00651821\n\t.word 0xA4C3000A\n\t.word 0x94C30010\n\t.word 0x00441021\n\t.word 0xA4C2000C\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x000214C3\n\t.word 0xA4C30010\n\t.word 0x94C30014\n\t.word 0x00822023\n\t.word 0xA4C40012\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621823\n\t.word 0xA4C30014\n\t.L801996EC:\n\t.word 0x26730001\n\t.word 0x2A620096\n\t.word 0x1440FFA4\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x24040050\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440010B\n\t.word 0x00001021\n\t.word 0x96E2000C\n\t.word 0x00000000\n\t.word 0x2C42000C\n\t.word 0x104000FA\n\t.word 0x2A420002\n\t.word 0x144000F8\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040190\n\t.word 0x02402021\n\t.word 0x3C05801B\n\t.word 0x24A5A4DC\n\t.word 0x00408821\n\t.word 0x0C031C4D\n\t.word 0x02203021\n\t.word 0x00009821\n\t.word 0x3C146666\n\t.word 0x36946667\n\t.word 0x3C02801B\n\t.word 0x2450A59C\n\t.word 0x00131300\n\t.L80199778:\n\t.word 0x00540018\n\t.word 0x02402021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x26730001\n\t.word 0x000217C3\n\t.word 0x00005010\n\t.word 0x000A3843\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A620006\n\t.word 0x1440FFF3\n\t.word 0x00131300\n\t.word 0x02402021\n\t.word 0x3C05801B\n\t.word 0x24A5A53C\n\t.word 0x0C031C4D\n\t.word 0x02203021\n\t.word 0x00009821\n\t.word 0x3C146666\n\t.word 0x36946667\n\t.word 0x3C02801B\n\t.word 0x2450A69C\n\t.word 0x00131300\n\t.L801997DC:\n\t.word 0x00540018\n\t.word 0x02402021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x26730001\n\t.word 0x000217C3\n\t.word 0x00005010\n\t.word 0x000A3843\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A620006\n\t.word 0x1440FFF3\n\t.word 0x00131300\n\t.word 0x0C02CDAE\n\t.word 0x24040190\n\t.word 0x00009821\n\t.word 0x3C15801B\n\t.word 0x3C146666\n\t.word 0x36946667\n\t.L8019982C:\n\t.word 0x8EA58CF8\n\t.word 0x00001821\n\t.word 0x00A02021\n\t.L80199838:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620096\n\t.word 0x24630001\n\t.word 0x28620096\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620096\n\t.L8019985C:\n\t.word 0x104000AF\n\t.word 0x24020001\n\t.word 0x00038840\n\t.word 0x02238821\n\t.word 0x001188C0\n\t.word 0x02251821\n\t.word 0xAC620000\n\t.word 0x0C011F3D\n\t.word 0xA4600004\n\t.word 0x3C0338E3\n\t.word 0x34638E39\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x8EA58CF8\n\t.word 0x001390C0\n\t.word 0x02252821\n\t.word 0x00005010\n\t.word 0x000A2203\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420380\n\t.word 0xA4A20006\n\t.word 0x3C02801B\n\t.word 0x2442A59C\n\t.word 0x02421021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8A3000B\n\t.word 0xB8A30008\n\t.word 0xA8A4000F\n\t.word 0xB8A4000C\n\t.word 0x0C011F3D\n\t.word 0x26730001\n\t.word 0x00540018\n\t.word 0x8EA68CF8\n\t.word 0x00000000\n\t.word 0x02263021\n\t.word 0x94C50008\n\t.word 0x00021FC3\n\t.word 0x24A5FFFB\n\t.word 0x00005010\n\t.word 0x000A2083\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA4C50008\n\t.word 0x00540018\n\t.word 0x8EA68CF8\n\t.word 0x00000000\n\t.word 0x02263021\n\t.word 0x94C5000A\n\t.word 0x00021FC3\n\t.word 0x24A5FFFB\n\t.word 0x00005010\n\t.word 0x000A2083\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA4C5000A\n\t.word 0x00540018\n\t.word 0x8EA68CF8\n\t.word 0x00000000\n\t.word 0x02263021\n\t.word 0x94C5000C\n\t.word 0x00021FC3\n\t.word 0x24A5FFFB\n\t.word 0x00005010\n\t.word 0x000A2083\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA4C5000C\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00408021\n\t.word 0x02030018\n\t.word 0x001017C3\n\t.word 0x00005010\n\t.word 0x01501821\n\t.word 0x000318C3\n\t.word 0x00621823\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x02028023\n\t.word 0x0C011F3D\n\t.word 0x26100019\n\t.word 0x3C03801B\n\t.word 0x2463A69C\n\t.word 0x02439021\n\t.word 0x86430000\n\t.word 0x00000000\n\t.word 0x02030018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x8EA68CF8\n\t.word 0x00000000\n\t.word 0x02263021\n\t.word 0x00032B03\n\t.word 0x24A5FFFB\n\t.word 0x00021FC3\n\t.word 0x00005010\n\t.word 0x000A2083\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA4C50010\n\t.word 0x86430002\n\t.word 0x00000000\n\t.word 0x02030018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x8EA68CF8\n\t.word 0x00000000\n\t.word 0x02263021\n\t.word 0x00032B03\n\t.word 0x24A5FFFB\n\t.word 0x00021FC3\n\t.word 0x00005010\n\t.word 0x000A2083\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA4C50012\n\t.word 0x86430004\n\t.word 0x00000000\n\t.word 0x02030018\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x8EA38CF8\n\t.word 0x00000000\n\t.word 0x02238821\n\t.word 0x00021FC3\n\t.word 0x00042B03\n\t.word 0x24A5FFFB\n\t.word 0x00005010\n\t.word 0x000A2083\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x2A620005\n\t.word 0x1440FF45\n\t.word 0xA6250014\n\t.L80199B1C:\n\t.word 0x96E2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6E2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16C00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L80199B4C:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8A0 */

extern void func_801992DC(void);
extern s32 D_801AA33C;

void func_80199B7C(void) {
    s16 *p = func_800B2A84(&D_801A9F3C, func_801992DC);
    s32 i;

    p[6] = 0;
    for (i = 2; i >= 0; i--) {
        ((s32 *)&D_801AA33C)[i * 5] = 0;
    }
}

__asm__(".globl func_80199BCC\nfunc_80199BCC:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x0080B821\n\t.word 0x240400B4\n\t.word 0xAFBF0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x24040050\n\t.word 0x0C02CDA6\n\t.word 0x0040A021\n\t.word 0x3C10801B\n\t.word 0x26109FAC\n\t.word 0x02002021\n\t.word 0x00003021\n\t.word 0x00408821\n\t.word 0x3C03801B\n\t.word 0x24638D2C\n\t.word 0x86E20018\n\t.word 0x86E5000E\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C550000\n\t.word 0x0C02CE58\n\t.word 0x02203821\n\t.word 0x02002021\n\t.word 0x24061000\n\t.word 0x86E5000E\n\t.word 0x0C02CE58\n\t.word 0x26270008\n\t.word 0x02202021\n\t.word 0x02202821\n\t.word 0x96220008\n\t.word 0x96230000\n\t.word 0x96260002\n\t.word 0x96270004\n\t.word 0x00431023\n\t.word 0xA6220000\n\t.word 0x9622000A\n\t.word 0x9623000C\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xA6220002\n\t.word 0x0C00FD81\n\t.word 0xA6230004\n\t.word 0x3C04801B\n\t.word 0x24849F6C\n\t.word 0x02202821\n\t.word 0x0C010135\n\t.word 0x02203021\n\t.word 0x3C025555\n\t.word 0x96E3000C\n\t.word 0x34425556\n\t.word 0x00031C00\n\t.word 0x00032403\n\t.word 0x00820018\n\t.word 0x00009821\n\t.word 0x3C02801B\n\t.word 0x2448A53C\n\t.word 0x3C02801B\n\t.word 0x2447A4DC\n\t.word 0x00031FC3\n\t.word 0x00004810\n\t.word 0x01231823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0x00049403\n\t.word 0x00121080\n\t.word 0x00521021\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x24030001\n\t.word 0xAC430000\n\t.word 0x8A23000B\n\t.word 0x9A230008\n\t.word 0x8A24000F\n\t.word 0x9A24000C\n\t.word 0xA8430007\n\t.word 0xB8430004\n\t.word 0xA844000B\n\t.word 0xB8440008\n\t.word 0x8A230003\n\t.word 0x9A230000\n\t.word 0x8A240007\n\t.word 0x9A240004\n\t.word 0xA843000F\n\t.word 0xB843000C\n\t.word 0xA8440013\n\t.word 0xB8440010\n\t.word 0x00403021\n\t.L80199D50:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x1040001A\n\t.word 0x2652FFFF\n\t.word 0x88C20007\n\t.word 0x98C20004\n\t.word 0x88C3000B\n\t.word 0x98C30008\n\t.word 0xA8E20003\n\t.word 0xB8E20000\n\t.word 0xA8E30007\n\t.word 0xB8E30004\n\t.word 0x88C2000F\n\t.word 0x98C2000C\n\t.word 0x88C30013\n\t.word 0x98C30010\n\t.word 0xA9020003\n\t.word 0xB9020000\n\t.word 0xA9030007\n\t.word 0xB9030004\n\t.word 0x06410003\n\t.word 0x24C6FFEC\n\t.word 0x26A60028\n\t.word 0x24120002\n\t.L80199DB0:\n\t.word 0x25080008\n\t.word 0x26730001\n\t.word 0x2A620003\n\t.word 0x1440FFE4\n\t.word 0x24E70008\n\t.L80199DC4:\n\t.word 0x3C030020\n\t.word 0x34632020\n\t.word 0x0000B021\n\t.word 0x3C02801A\n\t.word 0x2442FA9C\n\t.word 0xAE820000\n\t.word 0x2402000C\n\t.word 0xA6820024\n\t.word 0x3C02801B\n\t.word 0xAE83001C\n\t.word 0x24469F8C\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE230010\n\t.word 0xAE240014\n\t.word 0xAE250018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE23001C\n\t.word 0xAE240020\n\t.word 0xAE250024\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE230028\n\t.word 0xAE24002C\n\t.word 0x26220010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02C09021\n\t.word 0x3C15801B\n\t.word 0x3C118010\n\t.word 0x02408021\n\t.L80199E84:\n\t.word 0x8EA28CF8\n\t.word 0x00000000\n\t.word 0x02021821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400052\n\t.word 0x24620008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x94690006\n\t.word 0x00000000\n\t.word 0x312CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA6820004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02802021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E27A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460002F\n\t.word 0xAE22A5F0\n\t.word 0x8EA28CF8\n\t.word 0x00000000\n\t.word 0x02023021\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4C20004\n\t.word 0x86820028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x080667FA\n\t.word 0xACC00000\n\t.L80199F64:\n\t.word 0x94C30006\n\t.word 0x94C40010\n\t.word 0x94C50012\n\t.word 0x00031400\n\t.word 0x00021583\n\t.word 0x00621821\n\t.word 0x94C20008\n\t.word 0x26D60001\n\t.word 0xA4C30006\n\t.word 0x94C3000A\n\t.word 0x00441021\n\t.word 0xA4C20008\n\t.word 0x94C2000C\n\t.word 0x94C40014\n\t.word 0x00651821\n\t.word 0xA4C3000A\n\t.word 0x94C30010\n\t.word 0x00441021\n\t.word 0xA4C2000C\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x000214C3\n\t.word 0xA4C30010\n\t.word 0x94C30014\n\t.word 0x00822023\n\t.word 0xA4C40012\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621823\n\t.word 0xA4C30014\n\t.L80199FE8:\n\t.word 0x26520001\n\t.word 0x2A420096\n\t.word 0x1440FFA4\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x24040050\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400104\n\t.word 0x00001021\n\t.word 0x96E2000C\n\t.word 0x00000000\n\t.word 0x2C42000C\n\t.word 0x104000F3\n\t.word 0x2A620002\n\t.word 0x144000F1\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040190\n\t.word 0x02602021\n\t.word 0x3C05801B\n\t.word 0x24A5A4DC\n\t.word 0x00408821\n\t.word 0x0C031C4D\n\t.word 0x02203021\n\t.word 0x00009021\n\t.word 0x3C145555\n\t.word 0x36945556\n\t.word 0x3C02801B\n\t.word 0x2450A59C\n\t.L8019A070:\n\t.word 0x00123B00\n\t.word 0x00F40018\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x26520001\n\t.word 0x00073FC3\n\t.word 0x00004810\n\t.word 0x0C031C76\n\t.word 0x01273823\n\t.word 0x2A420004\n\t.word 0x1440FFF3\n\t.word 0x02602021\n\t.word 0x3C05801B\n\t.word 0x24A5A53C\n\t.word 0x0C031C4D\n\t.word 0x02203021\n\t.word 0x00009021\n\t.word 0x3C145555\n\t.word 0x36945556\n\t.word 0x3C02801B\n\t.word 0x2450A69C\n\t.word 0x00123B00\n\t.L8019A0D0:\n\t.word 0x00F40018\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x26520001\n\t.word 0x00073FC3\n\t.word 0x00004810\n\t.word 0x0C031C76\n\t.word 0x01273823\n\t.word 0x2A420004\n\t.word 0x1440FFF4\n\t.word 0x00123B00\n\t.word 0x0C02CDAE\n\t.word 0x24040190\n\t.word 0x00009021\n\t.word 0x3C15801B\n\t.word 0x3C146666\n\t.word 0x36946667\n\t.L8019A11C:\n\t.word 0x8EA58CF8\n\t.word 0x00001821\n\t.word 0x00A02021\n\t.L8019A128:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620096\n\t.word 0x24630001\n\t.word 0x28620096\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620096\n\t.L8019A14C:\n\t.word 0x104000AB\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000298C0\n\t.word 0x02651821\n\t.word 0x24020002\n\t.word 0xAC620000\n\t.word 0x0C011F3D\n\t.word 0xA4600004\n\t.word 0x00401821\n\t.word 0x8EA28CF8\n\t.word 0x00602021\n\t.word 0x04610002\n\t.word 0x02623821\n\t.word 0x246403FF\n\t.L8019A188:\n\t.word 0x00041283\n\t.word 0x00021280\n\t.word 0x00621023\n\t.word 0x24420100\n\t.word 0xA4E20006\n\t.word 0x3C02801B\n\t.word 0x2442A59C\n\t.word 0x001288C0\n\t.word 0x02221021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E3000B\n\t.word 0xB8E30008\n\t.word 0xA8E4000F\n\t.word 0xB8E4000C\n\t.word 0x0C011F3D\n\t.word 0x26520001\n\t.word 0x00540018\n\t.word 0x8EA68CF8\n\t.word 0x00000000\n\t.word 0x02663021\n\t.word 0x94C50008\n\t.word 0x00021FC3\n\t.word 0x24A5FFF6\n\t.word 0x00004810\n\t.word 0x000920C3\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA4C50008\n\t.word 0x00540018\n\t.word 0x8EA68CF8\n\t.word 0x00000000\n\t.word 0x02663021\n\t.word 0x94C5000A\n\t.word 0x00021FC3\n\t.word 0x24A5FFF6\n\t.word 0x00004810\n\t.word 0x000920C3\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA4C5000A\n\t.word 0x00540018\n\t.word 0x8EA68CF8\n\t.word 0x00000000\n\t.word 0x02663021\n\t.word 0x94C5000C\n\t.word 0x00021FC3\n\t.word 0x24A5FFF6\n\t.word 0x00004810\n\t.word 0x000920C3\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA4C5000C\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00408021\n\t.word 0x02030018\n\t.word 0x001017C3\n\t.word 0x00004810\n\t.word 0x01301821\n\t.word 0x000318C3\n\t.word 0x00621823\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x02028023\n\t.word 0x0C011F3D\n\t.word 0x26100019\n\t.word 0x3C03801B\n\t.word 0x2463A69C\n\t.word 0x02238821\n\t.word 0x86230000\n\t.word 0x00000000\n\t.word 0x02030018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x8EA68CF8\n\t.word 0x00000000\n\t.word 0x02663021\n\t.word 0x00032B03\n\t.word 0x24A5FFF6\n\t.word 0x00021FC3\n\t.word 0x00004810\n\t.word 0x000920C3\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA4C50010\n\t.word 0x86230002\n\t.word 0x00000000\n\t.word 0x02030018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x8EA68CF8\n\t.word 0x00000000\n\t.word 0x02663021\n\t.word 0x00032B03\n\t.word 0x24A5FFF6\n\t.word 0x00021FC3\n\t.word 0x00004810\n\t.word 0x000920C3\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA4C50012\n\t.word 0x86230004\n\t.word 0x00000000\n\t.word 0x02030018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x8EA68CF8\n\t.word 0x00000000\n\t.word 0x02663021\n\t.word 0x00032B03\n\t.word 0x24A5FFF6\n\t.word 0x00021FC3\n\t.word 0x00004810\n\t.word 0x000920C3\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x2A420003\n\t.word 0x1440FF49\n\t.word 0xA4C50014\n\t.L8019A3FC:\n\t.word 0x96E2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6E2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16C00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L8019A42C:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x890 */

extern void func_80199BCC(void);
extern s32 D_801AA26C;
extern s32 D_801AA40C;
void func_8019A45C(void) {
    s16 *p = func_800B2A84(&D_801A9F3C, func_80199BCC);

    p[7] = 30;
    p[6] = 0;
    p[12] = 1;
    p = func_800B2A84(&D_801A9F3C, func_80199BCC);
    p[7] = 0x34;
    p[6] = 0;
    p[12] = 2;
    {
        s32 i;
        for (i = 9; i >= 0; i--) {
            ((s32 *)&D_801AA26C)[i * 5] = 0;
        }
        for (i = 0; i < 3; i++) {
            ((s32 *)&D_801AA33C)[i * 5] = 0;
            ((s32 *)&D_801AA40C)[i * 5] = 0;
        }
    }
}

__asm__(".globl func_8019A52C\nfunc_8019A52C:\n\t.word 0x27BDFF68\n\t.word 0x3C02801B\n\t.word 0xAFB50084\n\t.word 0x24559FAC\n\t.word 0xAFBF0090\n\t.word 0xAFB7008C\n\t.word 0xAFB60088\n\t.word 0xAFB40080\n\t.word 0xAFB3007C\n\t.word 0xAFB20078\n\t.word 0xAFB10074\n\t.word 0xAFB00070\n\t.word 0x8EA2007C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400003\n\t.word 0x0080B021\n\t.word 0x08066A1C\n\t.word 0x24020002\n\t.L8019A578:\n\t.word 0x27A40010\n\t.word 0x27B10018\n\t.word 0x02202821\n\t.word 0x24020400\n\t.word 0xA7A20010\n\t.word 0x24020800\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A20014\n\t.word 0x02202021\n\t.word 0x27A50058\n\t.word 0x24021A00\n\t.word 0xAFA0002C\n\t.word 0xAFA00030\n\t.word 0xAFA00034\n\t.word 0xAFA20060\n\t.word 0xAFA2005C\n\t.word 0x0C010159\n\t.word 0xAFA20058\n\t.word 0x26A40040\n\t.word 0x3C17801B\n\t.word 0x26E5A24C\n\t.word 0x27B00038\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02002021\n\t.word 0x27A5002C\n\t.word 0x00A03021\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C00FF61\n\t.word 0xA7A00014\n\t.word 0x02202021\n\t.word 0x27A50010\n\t.word 0x3C14801B\n\t.word 0x2692A79C\n\t.word 0x8FA3002C\n\t.word 0x8FA7004C\n\t.word 0x240203E8\n\t.word 0xA7A20012\n\t.word 0x2402FC18\n\t.word 0xA7A20014\n\t.word 0x8FA20030\n\t.word 0x8FA80054\n\t.word 0x00671821\n\t.word 0x8FA70050\n\t.word 0x02403021\n\t.word 0xA7A00010\n\t.word 0xAFA3002C\n\t.word 0x8FA30034\n\t.word 0x00471021\n\t.word 0x00681821\n\t.word 0xAFA20030\n\t.word 0x0C010135\n\t.word 0xAFA30034\n\t.word 0x02202021\n\t.word 0x27A50010\n\t.word 0x3C13801B\n\t.word 0x2670A7A4\n\t.word 0x02003021\n\t.word 0x9683A79C\n\t.word 0x97A7002C\n\t.word 0x97A80034\n\t.word 0x24021838\n\t.word 0xA7A20012\n\t.word 0x24020258\n\t.word 0xA7A00010\n\t.word 0xA7A20014\n\t.word 0x00671821\n\t.word 0xA683A79C\n\t.word 0x96420002\n\t.word 0x97A70030\n\t.word 0x96430004\n\t.word 0x00471021\n\t.word 0x00681821\n\t.word 0xA6420002\n\t.word 0x0C010135\n\t.word 0xA6430004\n\t.word 0x3C04801B\n\t.word 0x24849F8C\n\t.word 0x02202821\n\t.word 0x02203021\n\t.word 0x9662A7A4\n\t.word 0x97A3002C\n\t.word 0x97A70030\n\t.word 0x97A80034\n\t.word 0x00431021\n\t.word 0xA662A7A4\n\t.word 0x96020002\n\t.word 0x96030004\n\t.word 0x00471021\n\t.word 0x00681821\n\t.word 0xA6020002\n\t.word 0x0C00FF09\n\t.word 0xA6030004\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x27A30010\n\t.word 0xE86E0000\n\t.word 0x27A20068\n\t.word 0xE8470000\n\t.word 0xCA000000\n\t.word 0xCA010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xE86E0000\n\t.word 0x27A2006C\n\t.word 0xE8470000\n\t.word 0x8FA30068\n\t.word 0x8FA4006C\n\t.word 0x00000000\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x00601021\n\t.word 0x00801821\n\t.word 0x00601021\n\t.L8019A774:\n\t.word 0x04410002\n\t.word 0xAFA30068\n\t.word 0x24420003\n\t.L8019A780:\n\t.word 0x00021083\n\t.word 0x2442FFF8\n\t.word 0x04410002\n\t.word 0xAFA20068\n\t.word 0xAFA00068\n\t.L8019A794:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x18400017\n\t.word 0x3C02800F\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x2406000E\n\t.word 0x3C02801A\n\t.word 0x244277D0\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC82001C\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0xAC800008\n\t.word 0x8FA50068\n\t.word 0x8C42A5E8\n\t.word 0x8E07A5F0\n\t.word 0x00052880\n\t.word 0x0C032F1A\n\t.word 0x00452821\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.L8019A7FC:\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400019\n\t.word 0x00001021\n\t.word 0x8EA20064\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x26E6A24C\n\t.word 0x8C430B30\n\t.word 0x8C440B34\n\t.word 0x8C450B38\n\t.word 0xACC30000\n\t.word 0xACC40004\n\t.word 0xACC50008\n\t.word 0x8C430B3C\n\t.word 0x8C440B40\n\t.word 0x8C450B44\n\t.word 0xACC3000C\n\t.word 0xACC40010\n\t.word 0xACC50014\n\t.word 0x8C430B48\n\t.word 0x8C440B4C\n\t.word 0xACC30018\n\t.word 0xACC4001C\n\t.word 0x96C3000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA6C3000C\n\t.L8019A870:\n\t.word 0x8FBF0090\n\t.word 0x8FB7008C\n\t.word 0x8FB60088\n\t.word 0x8FB50084\n\t.word 0x8FB40080\n\t.word 0x8FB3007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0098\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x374 */

__asm__(".globl func_8019A8A0\nfunc_8019A8A0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0x24040040\n\t.word 0xAFBF002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C04801B\n\t.word 0x24848CFC\n\t.word 0x3C11801B\n\t.word 0x3C12801B\n\t.word 0x0040A821\n\t.word 0x86C3000C\n\t.word 0x2625A7A4\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C740000\n\t.word 0x8623A7A4\n\t.word 0x8644A79C\n\t.word 0x2650A79C\n\t.word 0x00641823\n\t.word 0xAEA30030\n\t.word 0x84A20002\n\t.word 0x86030002\n\t.word 0x26A40030\n\t.word 0x00431023\n\t.word 0xAEA20034\n\t.word 0x84A20004\n\t.word 0x86030004\n\t.word 0x00802821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAEA20038\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x00540018\n\t.word 0x00001812\n\t.word 0x8EA20030\n\t.word 0x00039B03\n\t.word 0x02620018\n\t.word 0x00001812\n\t.word 0x8EA20034\n\t.word 0x00000000\n\t.word 0x02620018\n\t.word 0x00002012\n\t.word 0x8EA20038\n\t.word 0x00000000\n\t.word 0x02620018\n\t.word 0x3C066666\n\t.word 0x9642A79C\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xA6A20028\n\t.word 0x96020002\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xA6A2002A\n\t.word 0x96020004\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xA6A2002C\n\t.word 0x96C4000C\n\t.word 0x34C66667\n\t.word 0x00042400\n\t.word 0x00042C03\n\t.word 0x00A60018\n\t.word 0x00009821\n\t.word 0x3C02801B\n\t.word 0x2442A26C\n\t.word 0x00404821\n\t.word 0x3C02801B\n\t.word 0x2447A53C\n\t.word 0x3C02801B\n\t.word 0x2448A4DC\n\t.word 0x000427C3\n\t.word 0x0000C010\n\t.word 0x00181883\n\t.word 0x00641823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021040\n\t.word 0x00A22823\n\t.word 0x00052C00\n\t.word 0x0005A403\n\t.word 0x00141080\n\t.word 0x00541021\n\t.word 0x00021080\n\t.word 0x00491021\n\t.word 0x24030001\n\t.word 0xAC430000\n\t.word 0x2646A79C\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8430007\n\t.word 0xB8430004\n\t.word 0xA844000B\n\t.word 0xB8440008\n\t.word 0x8AA3002B\n\t.word 0x9AA30028\n\t.word 0x8AA4002F\n\t.word 0x9AA4002C\n\t.word 0xA843000F\n\t.word 0xB843000C\n\t.word 0xA8440013\n\t.word 0xB8440010\n\t.word 0x00403021\n\t.L8019AA68:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x1040002A\n\t.word 0x2A620002\n\t.word 0x88C20007\n\t.word 0x98C20004\n\t.word 0x88C3000B\n\t.word 0x98C30008\n\t.word 0xA9020003\n\t.word 0xB9020000\n\t.word 0xA9030007\n\t.word 0xB9030004\n\t.word 0x1260000B\n\t.word 0x00000000\n\t.word 0x88C2000F\n\t.word 0x98C2000C\n\t.word 0x88C30013\n\t.word 0x98C30010\n\t.word 0xA8E20003\n\t.word 0xB8E20000\n\t.word 0xA8E30007\n\t.word 0xB8E30004\n\t.word 0x08066ABC\n\t.word 0x24C6FFEC\n\t.L8019AAC8:\n\t.word 0x2625A7A4\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x88A30007\n\t.word 0x98A30004\n\t.word 0xA8E20003\n\t.word 0xB8E20000\n\t.word 0xA8E30007\n\t.word 0xB8E30004\n\t.word 0x24C6FFEC\n\t.L8019AAF0:\n\t.word 0x2694FFFF\n\t.word 0x06810003\n\t.word 0x00000000\n\t.word 0x252600B4\n\t.word 0x24140009\n\t.L8019AB04:\n\t.word 0x24E70008\n\t.word 0x26730001\n\t.word 0x2A62000A\n\t.word 0x1440FFD5\n\t.word 0x25080008\n\t.word 0x2A620002\n\t.L8019AB1C:\n\t.word 0x144000E1\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040190\n\t.word 0x02602021\n\t.word 0x3C05801B\n\t.word 0x24A5A4DC\n\t.word 0x00408821\n\t.word 0x0C031C4D\n\t.word 0x02203021\n\t.word 0x0000A021\n\t.word 0x3C128421\n\t.word 0x36520843\n\t.word 0x3C02801B\n\t.word 0x2450A59C\n\t.word 0x00141300\n\t.L8019AB5C:\n\t.word 0x00520018\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x26940001\n\t.word 0x0000C010\n\t.word 0x03023821\n\t.word 0x00073903\n\t.word 0x000217C3\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A820020\n\t.word 0x1440FFF2\n\t.word 0x00141300\n\t.word 0x02602021\n\t.word 0x3C05801B\n\t.word 0x24A5A53C\n\t.word 0x0C031C4D\n\t.word 0x02203021\n\t.word 0x0000A021\n\t.word 0x3C128421\n\t.word 0x36520843\n\t.word 0x3C02801B\n\t.word 0x2450A69C\n\t.word 0x00141300\n\t.L8019ABC4:\n\t.word 0x00520018\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x26940001\n\t.word 0x0000C010\n\t.word 0x03023821\n\t.word 0x00073903\n\t.word 0x000217C3\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A820020\n\t.word 0x1440FFF2\n\t.word 0x00141300\n\t.word 0x0C02CDAE\n\t.word 0x24040190\n\t.word 0x3C10801B\n\t.word 0x26109F8C\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x0C010229\n\t.word 0x00803021\n\t.word 0x3C043A90\n\t.word 0x34843030\n\t.word 0x0000A021\n\t.word 0x3C110800\n\t.word 0x3C0A00FF\n\t.word 0x354AFFFF\n\t.word 0x3C10FF00\n\t.word 0x3C02801B\n\t.word 0x2442A69C\n\t.word 0x244F0008\n\t.word 0x00407021\n\t.word 0x3C02801B\n\t.word 0x2442A59C\n\t.word 0x244D0008\n\t.word 0x3C038010\n\t.word 0x8C67A5F0\n\t.word 0x00405821\n\t.word 0xAEA40014\n\t.word 0xAEA4001C\n\t.word 0x24E90024\n\t.word 0x24E80044\n\t.word 0x24E60020\n\t.L8019AC88:\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0xAEA20010\n\t.word 0xACF10000\n\t.word 0xC9600000\n\t.word 0xC9610004\n\t.word 0xC9A20000\n\t.word 0xC9A30004\n\t.word 0xC9C40000\n\t.word 0xC9C50004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x26A2000C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8EA2000C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400069\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0xC9E00000\n\t.word 0xC9E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00141300\n\t.word 0x00430018\n\t.word 0x0000C010\n\t.word 0x03021821\n\t.word 0x00031903\n\t.word 0x000217C3\n\t.word 0x00621823\n\t.word 0xE8CE0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x26A20008\n\t.word 0xE8470000\n\t.word 0x48834000\n\t.word 0x26A2001C\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x26A20014\n\t.word 0xE8560000\n\t.word 0x8EA20010\n\t.word 0x00000000\n\t.word 0xACC2FFF4\n\t.word 0xACC2FFE4\n\t.word 0x8EA20014\n\t.word 0x3C038010\n\t.word 0xACC2FFFC\n\t.word 0xACC2FFEC\n\t.word 0x8EA20008\n\t.word 0x8C65A5E8\n\t.word 0x8CE30000\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420044\n\t.word 0x00701824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8EA20008\n\t.word 0x00000000\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430044\n\t.word 0x00EA2024\n\t.word 0x00701824\n\t.word 0x00641825\n\t.word 0xAC430044\n\t.word 0x3C023A00\n\t.word 0xAD310000\n\t.word 0xAD02FFEC\n\t.word 0xAD02FFE4\n\t.word 0x8EA20010\n\t.word 0x00000000\n\t.word 0xAD02FFF4\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0xAD02FFFC\n\t.word 0x8CC2FFE8\n\t.word 0x00000000\n\t.word 0xAD02FFE8\n\t.word 0x8CC2FFF0\n\t.word 0x24E70048\n\t.word 0xAD02FFF0\n\t.word 0x8CC2FFF8\n\t.word 0x012A2024\n\t.word 0xAD02FFF8\n\t.word 0x8CC20000\n\t.word 0x24C60048\n\t.word 0xAD020000\n\t.word 0x8EA20008\n\t.word 0x8D230000\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420044\n\t.word 0x00701824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8EA30008\n\t.word 0x25080048\n\t.word 0x00031883\n\t.word 0x00031880\n\t.word 0x00651821\n\t.word 0x8C620044\n\t.word 0x25290048\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620044\n\t.L8019AE80:\n\t.word 0x25EF0008\n\t.word 0x25CE0008\n\t.word 0x25AD0008\n\t.word 0x26940001\n\t.word 0x2A82001E\n\t.word 0x1440FF7C\n\t.word 0x256B0008\n\t.word 0x3C028010\n\t.word 0xAC49A5F0\n\t.L8019AEA4:\n\t.word 0x0C02CDAE\n\t.word 0x24040040\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x96C3000C\n\t.word 0x3C040005\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA6C3000C\n\t.L8019AEE0:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x66C */

extern void func_8019A8A0(void);
void func_8019AF0C(void) {
    s16 *p = func_800B2A84(&D_801A9F3C, func_8019A8A0);
    s32 i;

    p[6] = 0;
    for (i = 0; i < 10; i++) {
        ((s32 *)&D_801AA26C)[i * 5] = 0;
    }
}

typedef struct {
    u8 pad0[0xC];
    u16 frame;
    s16 limit;
    u8 pad10[8];
    s16 unk18;
    u16 unk1A;
} func_8019AF5C_ent;

s32 func_8019AF5C(func_8019AF5C_ent *e) {
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame = (u16) e->frame + 1;
    if ((s16) e->frame < e->limit) {
        return 0;
    }
    D_800EF2D0[e->unk18].flags &= ~0x8;
    D_800EF2D0[e->unk18].flags |= e->unk1A;
    return 2;
}

typedef struct {
    u8 pad0[8];
    u8 *unk8;
    u8 padC[4];
    u8 unk10;
} func_8019B00C_Inner;

typedef struct {
    u8 pad0[4];
    func_8019B00C_Inner *unk4;
} func_8019B00C_Outer;

extern func_8019B00C_Outer *D_801A90EC;
extern func_8019AF5C_ent *func_800B2A84__b00c(void *, void *) __asm__("func_800B2A84");

void func_8019B00C(s32 arg0) {
    s32 i;
    s32 idx;
    func_8019AF5C_ent *child;
    BattleEffectSlot *slot;

    for (i = 0; i < D_801A90EC->unk4->unk10; i++) {
        idx = *(u8 *)(D_801A90EC->unk4->unk8 + i * 0x18);
        child = func_800B2A84__b00c(&D_801A9F3C, func_8019AF5C);
        child->frame = 0;
        child->limit = arg0;
        child->unk18 = idx;
        slot = &D_800EF2D0[idx];
        child->unk1A = slot->flags & 8;
        slot->flags |= 8;
    }
}

__asm__(".globl func_8019B110\nfunc_8019B110:\n\t.word 0x27BDFF60\n\t.word 0xAFB20098\n\t.word 0x00809021\n\t.word 0x3C05801B\n\t.word 0x84A2A994\n\t.word 0x24A5A994\n\t.word 0xAFBF009C\n\t.word 0xAFB10094\n\t.word 0xAFB00090\n\t.word 0x86430010\n\t.word 0x27B00070\n\t.word 0x00431023\n\t.word 0xAFA20070\n\t.word 0x84A20002\n\t.word 0x86430012\n\t.word 0x02002021\n\t.word 0x00431023\n\t.word 0xAFA20074\n\t.word 0x84A20004\n\t.word 0x86430014\n\t.word 0x02002821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAFA20078\n\t.word 0x3C04801B\n\t.word 0x24848DC4\n\t.word 0x02002821\n\t.word 0x27B00080\n\t.word 0x0C031BAB\n\t.word 0x02003021\n\t.word 0x00402021\n\t.word 0x27B10040\n\t.word 0x02202821\n\t.word 0x0C031BE2\n\t.word 0x02003021\n\t.word 0x27A40010\n\t.word 0x27B00020\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96420018\n\t.word 0x02002821\n\t.word 0x0C01049D\n\t.word 0xA7A20014\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x86420010\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x86420012\n\t.word 0x00000000\n\t.word 0xAFA20038\n\t.word 0x86420014\n\t.word 0x00000000\n\t.word 0xAFA2003C\n\t.word 0x8642001C\n\t.word 0x02002021\n\t.word 0xAFA20064\n\t.word 0xAFA20060\n\t.word 0x86420020\n\t.word 0x27A50060\n\t.word 0x0C010159\n\t.word 0xAFA20068\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040090\n\t.word 0x00402821\n\t.word 0x3C02801A\n\t.word 0x24420430\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA20020\n\t.word 0x24020040\n\t.word 0xA4A2001C\n\t.word 0x24020080\n\t.word 0xACA00008\n\t.word 0xA4A00018\n\t.word 0xA4A0001A\n\t.word 0xA4A2001E\n\t.word 0xACA00010\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xACA20014\n\t.word 0x8643000C\n\t.word 0x00000000\n\t.word 0x04610002\n\t.word 0x00601021\n\t.word 0x24620007\n\t.L8019B294:\n\t.word 0x000210C3\n\t.word 0x000210C0\n\t.word 0x00621023\n\t.word 0x00021400\n\t.word 0x3C03801B\n\t.word 0x24638E14\n\t.word 0x00021383\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xACA20024\n\t.word 0x8644000C\n\t.word 0x00000000\n\t.word 0x28820006\n\t.word 0x1440000C\n\t.word 0x2484FFFA\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8CA30020\n\t.word 0x00021040\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA30020\n\t.L8019B300:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C064717\n\t.word 0x24A50044\n\t.word 0x24040090\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9643000C\n\t.word 0x3C04000B\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA643000C\n\t.L8019B360:\n\t.word 0x8FBF009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x27BD00A0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x26C */

__asm__(".globl func_8019B37C\nfunc_8019B37C:\n\t.word 0x27BDFF58\n\t.word 0xAFB400A0\n\t.word 0x0080A021\n\t.word 0xAFB00090\n\t.word 0x27B00070\n\t.word 0x02002021\n\t.word 0x3C03801B\n\t.word 0xAFB3009C\n\t.word 0x3C13801B\n\t.word 0x02002821\n\t.word 0x8462A994\n\t.word 0x8666A99C\n\t.word 0x2463A994\n\t.word 0xAFB10094\n\t.word 0x2671A99C\n\t.word 0xAFBF00A4\n\t.word 0xAFB20098\n\t.word 0x00461023\n\t.word 0xAFA20070\n\t.word 0x84620002\n\t.word 0x86260002\n\t.word 0x84630004\n\t.word 0x86270004\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xAFA20074\n\t.word 0x0C00FD75\n\t.word 0xAFA30078\n\t.word 0x3C04801B\n\t.word 0x24848DC4\n\t.word 0x02002821\n\t.word 0x27B00080\n\t.word 0x0C031BAB\n\t.word 0x02003021\n\t.word 0x00402021\n\t.word 0x27B20040\n\t.word 0x02402821\n\t.word 0x0C031BE2\n\t.word 0x02003021\n\t.word 0x27A40010\n\t.word 0x27B00020\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96820018\n\t.word 0x02002821\n\t.word 0x0C01049D\n\t.word 0xA7A20014\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x8662A99C\n\t.word 0x86230002\n\t.word 0x86240004\n\t.word 0xAFA20034\n\t.word 0xAFA30038\n\t.word 0xAFA4003C\n\t.word 0x8682001C\n\t.word 0x27A50060\n\t.word 0xAFA20064\n\t.word 0xAFA20060\n\t.word 0x86820020\n\t.word 0x02002021\n\t.word 0x0C010159\n\t.word 0xAFA20068\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040090\n\t.word 0x00402021\n\t.word 0x3C02801A\n\t.word 0x24421CD8\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC820020\n\t.word 0x24020040\n\t.word 0xA482001C\n\t.word 0x24020080\n\t.word 0xAC800008\n\t.word 0xA4800018\n\t.word 0xA480001A\n\t.word 0xA482001E\n\t.word 0xAC800010\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAC820014\n\t.word 0x8683000C\n\t.word 0x00000000\n\t.word 0x04610002\n\t.word 0x00601021\n\t.word 0x24620007\n\t.L8019B504:\n\t.word 0x000210C3\n\t.word 0x000210C0\n\t.word 0x00621023\n\t.word 0x00021400\n\t.word 0x3C03801B\n\t.word 0x24638E34\n\t.word 0x00021383\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAC820024\n\t.word 0x8683000C\n\t.word 0x00000000\n\t.word 0x28620007\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFF9\n\t.word 0x8C830020\n\t.word 0x00021280\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC830020\n\t.L8019B55C:\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C064717\n\t.word 0x24A50044\n\t.word 0x24040090\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9683000C\n\t.word 0x3C04000A\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA683000C\n\t.L8019B5B4:\n\t.word 0x8FBF00A4\n\t.word 0x8FB400A0\n\t.word 0x8FB3009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x27BD00A8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x25C */

__asm__(".globl func_8019B5D8\nfunc_8019B5D8:\n\t.word 0x27BDFF58\n\t.word 0xAFB400A0\n\t.word 0x0080A021\n\t.word 0xAFB00090\n\t.word 0x27B00070\n\t.word 0x02002021\n\t.word 0x3C03801B\n\t.word 0xAFB3009C\n\t.word 0x3C13801B\n\t.word 0x02002821\n\t.word 0x8462A994\n\t.word 0x8666A99C\n\t.word 0x2463A994\n\t.word 0xAFB10094\n\t.word 0x2671A99C\n\t.word 0xAFBF00A4\n\t.word 0xAFB20098\n\t.word 0x00461023\n\t.word 0xAFA20070\n\t.word 0x84620002\n\t.word 0x86260002\n\t.word 0x84630004\n\t.word 0x86270004\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xAFA20074\n\t.word 0x0C00FD75\n\t.word 0xAFA30078\n\t.word 0x3C04801B\n\t.word 0x24848DC4\n\t.word 0x02002821\n\t.word 0x27B00080\n\t.word 0x0C031BAB\n\t.word 0x02003021\n\t.word 0x00402021\n\t.word 0x27B20040\n\t.word 0x02402821\n\t.word 0x0C031BE2\n\t.word 0x02003021\n\t.word 0x27A40010\n\t.word 0x27B00020\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96820018\n\t.word 0x02002821\n\t.word 0x0C01049D\n\t.word 0xA7A20014\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x8662A99C\n\t.word 0x86230002\n\t.word 0x86240004\n\t.word 0xAFA20034\n\t.word 0xAFA30038\n\t.word 0xAFA4003C\n\t.word 0x8682001C\n\t.word 0x27A50060\n\t.word 0xAFA20064\n\t.word 0xAFA20060\n\t.word 0x86820020\n\t.word 0x02002021\n\t.word 0x0C010159\n\t.word 0xAFA20068\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040090\n\t.word 0x00402021\n\t.word 0x3C02801A\n\t.word 0x24420430\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC820020\n\t.word 0x24020040\n\t.word 0xA482001C\n\t.word 0x24020080\n\t.word 0xAC800008\n\t.word 0xA4800018\n\t.word 0xA480001A\n\t.word 0xA482001E\n\t.word 0xAC800010\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAC820014\n\t.word 0x8683000C\n\t.word 0x00000000\n\t.word 0x04610002\n\t.word 0x00601021\n\t.word 0x24620007\n\t.L8019B760:\n\t.word 0x000210C3\n\t.word 0x000210C0\n\t.word 0x00621023\n\t.word 0x00021400\n\t.word 0x3C03801B\n\t.word 0x24638E14\n\t.word 0x00021383\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAC820024\n\t.word 0x8683000C\n\t.word 0x00000000\n\t.word 0x28620008\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFF8\n\t.word 0x8C830020\n\t.word 0x00021280\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC830020\n\t.L8019B7B8:\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C064717\n\t.word 0x24A50044\n\t.word 0x24040090\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9683000C\n\t.word 0x3C04000B\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA683000C\n\t.L8019B810:\n\t.word 0x8FBF00A4\n\t.word 0x8FB400A0\n\t.word 0x8FB3009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x27BD00A8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x25C */

extern s32 D_801A90F0;
extern void func_8019B110(void);
extern s16 *func_800B2A84(void *a, void *b);
extern void func_800C6DEC(BattleEffectSlot *slot, void *src);

void func_8019B834(void) {
    u8 *p = (u8 *)func_800B2A84(&D_801A9F3C, func_8019B110);
    s32 slot = D_801A90F0;
    s32 angle;

    *(u16 *)(p + 0xC) = 0;
    func_800C6DEC(&D_800EF2D0[slot], p + 0x10);
    angle = rand();
    *(s16 *)(p + 0x18) = angle % 0x1000;
    *(u16 *)(p + 0x1C) = 0x1000;
    *(u16 *)(p + 0x20) = 0x1E00;
}

extern void func_8019B37C(void);
extern void func_8019B5D8(void);

void func_8019B8D8(void) {
    s16 *p = func_800B2A84(&D_801A9F3C, func_8019B37C);
    s32 angle;

    p[6] = 0;
    angle = rand();
    p[0xC] = angle % 0x1000;
    p[0xE] = 0x600;
    p[0x10] = 0xA00;
}

void func_8019B948(void) {
    s16 *p = func_800B2A84(&D_801A9F3C, func_8019B5D8);
    s32 angle;

    p[6] = 0;
    angle = rand();
    p[0xC] = angle % 0x1000;
    p[0xE] = 0x800;
    p[0x10] = 0x1000;
}

__asm__(".globl func_8019B9B8\nfunc_8019B9B8:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x0080B821\n\t.word 0x3C02801B\n\t.word 0xAFB50024\n\t.word 0x8C558CF8\n\t.word 0x24040048\n\t.word 0xAFBF0030\n\t.word 0xAFB60028\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x146000AB\n\t.word 0x00409021\n\t.word 0x86E2000C\n\t.word 0x00000000\n\t.word 0x28420007\n\t.word 0x104000A6\n\t.word 0x00000000\n\t.word 0x8AE20013\n\t.word 0x9AE20010\n\t.word 0x8AE30017\n\t.word 0x9AE30014\n\t.word 0xAA420003\n\t.word 0xBA420000\n\t.word 0xAA430007\n\t.word 0xBA430004\n\t.word 0x86420000\n\t.word 0x00000000\n\t.word 0x04400002\n\t.word 0x2416FFFF\n\t.word 0x24160001\n\t.L8019BA54:\n\t.word 0x0000A021\n\t.word 0x3C1351EB\n\t.word 0x3673851F\n\t.word 0x00008821\n\t.L8019BA64:\n\t.word 0x02A01821\n\t.L8019BA68:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A220096\n\t.word 0x26310001\n\t.word 0x2A220096\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A220096\n\t.L8019BA8C:\n\t.word 0x10400089\n\t.word 0x00111040\n\t.word 0x00511021\n\t.word 0x000210C0\n\t.word 0x86E3000E\n\t.word 0x00558021\n\t.word 0xA6000004\n\t.word 0x0C011F3D\n\t.word 0xAE030000\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420200\n\t.word 0xA6020006\n\t.word 0x8A420003\n\t.word 0x9A420000\n\t.word 0x8A430007\n\t.word 0x9A430004\n\t.word 0xAA02000B\n\t.word 0xBA020008\n\t.word 0xAA03000F\n\t.word 0xBA03000C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000212C3\n\t.word 0x246207FF\n\t.word 0x000212C3\n\t.L8019BB20:\n\t.word 0x000212C0\n\t.word 0x00621023\n\t.word 0x00560018\n\t.word 0xAE40002C\n\t.word 0x00004012\n\t.word 0x0C011F3D\n\t.word 0xAE480028\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x26440028\n\t.word 0x24621FFF\n\t.L8019BB4C:\n\t.word 0x00802821\n\t.word 0x00021343\n\t.word 0x00021340\n\t.word 0x00621023\n\t.word 0x2442F000\n\t.word 0x0C00FD75\n\t.word 0xAE420030\n\t.word 0x0C011F3D\n\t.word 0x26940001\n\t.word 0x00530018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x8E430028\n\t.word 0x2451012C\n\t.word 0x02230018\n\t.word 0x96020008\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6020008\n\t.word 0x00530018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00621823\n\t.word 0xA603000A\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0x02220018\n\t.word 0x9602000C\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA602000C\n\t.word 0x00530018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x8E430028\n\t.word 0x2451005A\n\t.word 0x02230018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA6020010\n\t.word 0x00530018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000820C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00431023\n\t.word 0x2442000F\n\t.word 0x00021023\n\t.word 0xA6020012\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0x02220018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020014\n\t.word 0x2A820006\n\t.word 0x1440FF6D\n\t.word 0x00008821\n\t.L8019BCB4:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x0000A021\n\t.word 0x00409821\n\t.word 0x3C02801A\n\t.word 0x2442FA9C\n\t.word 0xAE620000\n\t.word 0x24020008\n\t.word 0xA6620024\n\t.word 0x3C02801B\n\t.word 0x24469F8C\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE430008\n\t.word 0xAE44000C\n\t.word 0xAE450010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE430014\n\t.word 0xAE440018\n\t.word 0xAE45001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE430020\n\t.word 0xAE440024\n\t.word 0x26420008\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02808821\n\t.word 0x3C128010\n\t.word 0x02A08021\n\t.word 0x86F6000E\n\t.L8019BD74:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x00561024\n\t.word 0x1040004E\n\t.word 0x26020008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96080006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C028010\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x8C45A5E8\n\t.word 0x8E47A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460002B\n\t.word 0xAE42A5F0\n\t.word 0x86620028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08066FAF\n\t.word 0xAE000000\n\t.L8019BE2C:\n\t.word 0x96020004\n\t.word 0x96030006\n\t.word 0x96040010\n\t.word 0x96050012\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x00031400\n\t.word 0x00021543\n\t.word 0x00621821\n\t.word 0x96020008\n\t.word 0x26940001\n\t.word 0xA6030006\n\t.word 0x9603000A\n\t.word 0x00441021\n\t.word 0xA6020008\n\t.word 0x9602000C\n\t.word 0x96040014\n\t.word 0x00651821\n\t.word 0xA603000A\n\t.word 0x96030010\n\t.word 0x00441021\n\t.word 0xA602000C\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x00021583\n\t.word 0xA6030010\n\t.word 0x96030014\n\t.word 0x00822021\n\t.word 0xA6040012\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621823\n\t.word 0xA6030014\n\t.L8019BEBC:\n\t.word 0x26310001\n\t.word 0x2A220096\n\t.word 0x1440FFAB\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x2E820001\n\t.word 0x96E3000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA6E3000C\n\t.L8019BF08:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x580 */

extern void func_800B3960(void *, s32, s32, s16 *);
extern u8 D_801A9FAC;
extern void func_8019B9B8(void);

void func_8019BF38(void) {
    s16 *p1;
    s16 *p2;

    p1 = func_800B2A84(&D_801A9F3C, func_8019B9B8);
    p1[6] = 0;
    p1[7] = 4;
    func_800B3960(&D_801A9FAC, 0xF1, 0, p1 + 8);
    p1[8] = 0x320;
    p1[9] = 0;
    p2 = func_800B2A84(&D_801A9F3C, func_8019B9B8);
    p2[6] = 0;
    p2[7] = 8;
    p2[8] = -p1[8];
    p2[9] = 0;
    p2[10] = p1[10];
}

__asm__(".globl func_8019BFEC\nfunc_8019BFEC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB30024\n\t.word 0x00C09821\n\t.word 0xAFBF0028\n\t.word 0xAFB20020\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0xA7A00014\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440000B\n\t.word 0x00E09021\n\t.word 0x9622001C\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x9622001E\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96230020\n\t.word 0x2402FFFF\n\t.word 0x0806704A\n\t.word 0xA6430004\n\t.L8019C058:\n\t.word 0x0C02CDA6\n\t.word 0x24040034\n\t.word 0x8E230064\n\t.word 0x00408821\n\t.word 0x8C630000\n\t.word 0x2A0200F0\n\t.word 0x14400009\n\t.word 0x24640010\n\t.word 0x00701021\n\t.word 0x9050FF14\n\t.word 0x00000000\n\t.word 0x32020080\n\t.word 0x10400004\n\t.word 0x00101040\n\t.word 0x24131000\n\t.word 0x3210007F\n\t.L8019C098:\n\t.word 0x00101040\n\t.L8019C09C:\n\t.word 0x00501021\n\t.word 0x00021100\n\t.word 0x00828021\n\t.word 0x86020000\n\t.word 0x00000000\n\t.word 0x04400008\n\t.word 0x00000000\n\t.word 0x86020002\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x08067036\n\t.word 0xA7A20014\n\t.L8019C0D4:\n\t.word 0xA7A00014\n\t.L8019C0D8:\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x27A40010\n\t.word 0x26250020\n\t.word 0x0C01039D\n\t.word 0x26260030\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96220028\n\t.word 0x24040034\n\t.word 0x0C02CDAE\n\t.word 0xA6420004\n\t.word 0x00001021\n\t.L8019C128:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x15C */

__asm__(".globl func_8019C148\nfunc_8019C148:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0xAFBF0050\n\t.word 0xAFB00048\n\t.word 0x86220022\n\t.word 0x96230022\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400002\n\t.word 0x2462FFFF\n\t.word 0xA6220022\n\t.L8019C184:\n\t.word 0x080670D9\n\t.word 0x00001021\n\t.L8019C18C:\n\t.word 0x27A40010\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x3C028010\n\t.word 0x86230012\n\t.word 0x8442A500\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0xAFA30030\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x2404006C\n\t.word 0x3C04801B\n\t.word 0x24848D44\n\t.word 0x8623000E\n\t.word 0x24081000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630000\n\t.word 0x00402021\n\t.word 0xAC830000\n\t.word 0x86230016\n\t.word 0x240200F3\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0xAC83000C\n\t.word 0x86220020\n\t.word 0x86270016\n\t.word 0x8625000C\n\t.word 0x2446FFF8\n\t.word 0x28A20008\n\t.word 0x10400009\n\t.word 0x01071823\n\t.word 0x04610002\n\t.word 0x00601021\n\t.word 0x24620007\n\t.L8019C25C:\n\t.word 0x000210C3\n\t.word 0x00450018\n\t.word 0x00004812\n\t.word 0x080670A7\n\t.word 0x01091023\n\t.L8019C270:\n\t.word 0x00A6102A\n\t.word 0x1440000B\n\t.word 0x3C02801B\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630007\n\t.L8019C288:\n\t.word 0x000318C3\n\t.word 0x00A61023\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x00E91021\n\t.L8019C29C:\n\t.word 0xAC82000C\n\t.word 0x3C02801B\n\t.L8019C2A4:\n\t.word 0x24428DB4\n\t.word 0x3C108010\n\t.word 0x24060003\n\t.word 0x8623000E\n\t.word 0x8E07A5F0\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8C620000\n\t.word 0x24A50044\n\t.word 0x0C064D2F\n\t.word 0xAC820020\n\t.word 0x2404006C\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440001B\n\t.word 0x00001021\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x28420004\n\t.word 0x1040000D\n\t.word 0x00000000\n\t.word 0x9623001E\n\t.word 0x9622001C\n\t.word 0x00602021\n\t.word 0x00431023\n\t.word 0xA622001C\n\t.word 0x00041400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x00031843\n\t.word 0x00832023\n\t.word 0xA624001E\n\t.L8019C340:\n\t.word 0x9623000C\n\t.word 0x86240020\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x0044102A\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L8019C364:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x234 */

__asm__(".globl func_8019C37C\nfunc_8019C37C:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0xAFBF0050\n\t.word 0xAFB00048\n\t.word 0x86220022\n\t.word 0x96230022\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400002\n\t.word 0x2462FFFF\n\t.word 0xA6220022\n\t.L8019C3B8:\n\t.word 0x08067164\n\t.word 0x00001021\n\t.L8019C3C0:\n\t.word 0x27A40010\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x3C028010\n\t.word 0x86230012\n\t.word 0x8442A500\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0xAFA30030\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x2404006C\n\t.word 0x3C04801B\n\t.word 0x24848D44\n\t.word 0x8623000E\n\t.word 0x24081000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630000\n\t.word 0x00402021\n\t.word 0xAC830000\n\t.word 0x86230016\n\t.word 0x240200F3\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0xAC83000C\n\t.word 0x86220020\n\t.word 0x86270016\n\t.word 0x8625000C\n\t.word 0x2446FFF8\n\t.word 0x28A20008\n\t.word 0x10400009\n\t.word 0x01071823\n\t.word 0x04610002\n\t.word 0x00601021\n\t.word 0x24620007\n\t.L8019C490:\n\t.word 0x000210C3\n\t.word 0x00450018\n\t.word 0x00004812\n\t.word 0x08067134\n\t.word 0x01091023\n\t.L8019C4A4:\n\t.word 0x00A6102A\n\t.word 0x1440000B\n\t.word 0x3C02801B\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630007\n\t.L8019C4BC:\n\t.word 0x000318C3\n\t.word 0x00A61023\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x00E91021\n\t.L8019C4D0:\n\t.word 0xAC82000C\n\t.word 0x3C02801B\n\t.L8019C4D8:\n\t.word 0x24428DB4\n\t.word 0x3C108010\n\t.word 0x24060003\n\t.word 0x8623000E\n\t.word 0x8E07A5F0\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8C620000\n\t.word 0x24A50044\n\t.word 0x0C064D2F\n\t.word 0xAC820020\n\t.word 0x2404006C\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400019\n\t.word 0x00001021\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x28420004\n\t.word 0x1040000D\n\t.word 0x00000000\n\t.word 0x9623001E\n\t.word 0x9622001C\n\t.word 0x00602021\n\t.word 0x00431023\n\t.word 0xA622001C\n\t.word 0x00041400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x00031843\n\t.word 0x00832023\n\t.word 0xA624001E\n\t.L8019C574:\n\t.word 0x9623000C\n\t.word 0x3C040006\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L8019C590:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

__asm__(".globl func_8019C5A8\nfunc_8019C5A8:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0xAFBF0050\n\t.word 0xAFB00048\n\t.word 0x86220022\n\t.word 0x96230022\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400002\n\t.word 0x2462FFFF\n\t.word 0xA6220022\n\t.L8019C5E4:\n\t.word 0x080671F3\n\t.word 0x00001021\n\t.L8019C5EC:\n\t.word 0x27A40010\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x3C028010\n\t.word 0x86230012\n\t.word 0x8442A500\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0xAFA30030\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x2404006C\n\t.word 0x3C04801B\n\t.word 0x24848D44\n\t.word 0x8623000E\n\t.word 0x24081000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630000\n\t.word 0x00402021\n\t.word 0xAC830000\n\t.word 0x86230016\n\t.word 0x240200F3\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0xAC83000C\n\t.word 0x86220020\n\t.word 0x86270016\n\t.word 0x8625000C\n\t.word 0x2446FFF8\n\t.word 0x28A20008\n\t.word 0x10400009\n\t.word 0x01071823\n\t.word 0x04610002\n\t.word 0x00601021\n\t.word 0x24620007\n\t.L8019C6BC:\n\t.word 0x000210C3\n\t.word 0x00450018\n\t.word 0x00004812\n\t.word 0x080671BF\n\t.word 0x01091023\n\t.L8019C6D0:\n\t.word 0x00A6102A\n\t.word 0x1440000B\n\t.word 0x3C02801B\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630007\n\t.L8019C6E8:\n\t.word 0x000318C3\n\t.word 0x00A61023\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x00E91021\n\t.L8019C6FC:\n\t.word 0xAC82000C\n\t.word 0x3C02801B\n\t.L8019C704:\n\t.word 0x24428DB4\n\t.word 0x3C108010\n\t.word 0x24060003\n\t.word 0x8623000E\n\t.word 0x8E07A5F0\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8C620000\n\t.word 0x24A50044\n\t.word 0x0C064D2F\n\t.word 0xAC820020\n\t.word 0x2404006C\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440001D\n\t.word 0x00001021\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x28420006\n\t.word 0x1040000F\n\t.word 0x3C035555\n\t.word 0x9625001E\n\t.word 0x34635556\n\t.word 0x00052400\n\t.word 0x00041403\n\t.word 0x00430018\n\t.word 0x00A01821\n\t.word 0x9622001C\n\t.word 0x000427C3\n\t.word 0x00431023\n\t.word 0xA622001C\n\t.word 0x00004810\n\t.word 0x01242023\n\t.word 0x00A42823\n\t.word 0xA625001E\n\t.L8019C7A8:\n\t.word 0x9623000C\n\t.word 0x86240020\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x0044102A\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L8019C7CC:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x23C */

__asm__(".globl func_8019C7E4\nfunc_8019C7E4:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0xAFBF0050\n\t.word 0xAFB00048\n\t.word 0x86220022\n\t.word 0x96230022\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400002\n\t.word 0x2462FFFF\n\t.word 0xA6220022\n\t.L8019C820:\n\t.word 0x08067280\n\t.word 0x00001021\n\t.L8019C828:\n\t.word 0x27A40010\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x3C028010\n\t.word 0x86230012\n\t.word 0x8442A500\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0xAFA30030\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x2404006C\n\t.word 0x3C04801B\n\t.word 0x24848D44\n\t.word 0x8623000E\n\t.word 0x24081000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630000\n\t.word 0x00402021\n\t.word 0xAC830000\n\t.word 0x86230016\n\t.word 0x240200F3\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0xAC83000C\n\t.word 0x86220020\n\t.word 0x86270016\n\t.word 0x8625000C\n\t.word 0x2446FFF8\n\t.word 0x28A20008\n\t.word 0x10400009\n\t.word 0x01071823\n\t.word 0x04610002\n\t.word 0x00601021\n\t.word 0x24620007\n\t.L8019C8F8:\n\t.word 0x000210C3\n\t.word 0x00450018\n\t.word 0x00004812\n\t.word 0x0806724E\n\t.word 0x01091023\n\t.L8019C90C:\n\t.word 0x00A6102A\n\t.word 0x1440000B\n\t.word 0x3C02801B\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630007\n\t.L8019C924:\n\t.word 0x000318C3\n\t.word 0x00A61023\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x00E91021\n\t.L8019C938:\n\t.word 0xAC82000C\n\t.word 0x3C02801B\n\t.L8019C940:\n\t.word 0x24428DB4\n\t.word 0x3C108010\n\t.word 0x24060003\n\t.word 0x8623000E\n\t.word 0x8E07A5F0\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8C620000\n\t.word 0x24A50044\n\t.word 0x0C064D2F\n\t.word 0xAC820020\n\t.word 0x2404006C\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440001B\n\t.word 0x00001021\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x28420006\n\t.word 0x1040000F\n\t.word 0x3C035555\n\t.word 0x9625001E\n\t.word 0x34635556\n\t.word 0x00052400\n\t.word 0x00041403\n\t.word 0x00430018\n\t.word 0x00A01821\n\t.word 0x9622001C\n\t.word 0x000427C3\n\t.word 0x00431023\n\t.word 0xA622001C\n\t.word 0x00004810\n\t.word 0x01242023\n\t.word 0x00A42823\n\t.word 0xA625001E\n\t.L8019C9E4:\n\t.word 0x9623000C\n\t.word 0x3C040006\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L8019CA00:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x234 */

__asm__(".globl func_8019CA18\nfunc_8019CA18:\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB50024\n\t.word 0x3C15801B\n\t.word 0xAFB40020\n\t.word 0x24140028\n\t.word 0x3C02801B\n\t.word 0xAFB20018\n\t.word 0x24528D94\n\t.word 0xAFBF0028\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.L8019CA4C:\n\t.word 0x26A49F3C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5C148\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x96420006\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0xA6020010\n\t.word 0x96420002\n\t.word 0x00008821\n\t.word 0xA6020012\n\t.word 0x96430004\n\t.word 0x24024000\n\t.word 0xA602001C\n\t.word 0x24022000\n\t.word 0xA6000016\n\t.word 0xA602001E\n\t.word 0xA6030014\n\t.word 0x00601021\n\t.word 0x02821023\n\t.word 0xA6020020\n\t.word 0xA6030022\n\t.L8019CAB4:\n\t.word 0x26A49F3C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5C37C\n\t.word 0x00403021\n\t.word 0xA4C0000C\n\t.word 0x9602000E\n\t.word 0x00000000\n\t.word 0xA4C2000E\n\t.word 0x8A020013\n\t.word 0x9A020010\n\t.word 0x8A030017\n\t.word 0x9A030014\n\t.word 0xA8C20013\n\t.word 0xB8C20010\n\t.word 0xA8C30017\n\t.word 0xB8C30014\n\t.word 0x94C30014\n\t.word 0x24020800\n\t.word 0xA4C20016\n\t.word 0x00711821\n\t.word 0xA4C30014\n\t.word 0x9602001C\n\t.word 0x26310001\n\t.word 0xA4C2001C\n\t.word 0x00601021\n\t.word 0x9604001E\n\t.word 0x02821023\n\t.word 0xA4C20020\n\t.word 0x2A220002\n\t.word 0xA4C30022\n\t.word 0x1440FFE0\n\t.word 0xA4C4001E\n\t.word 0x26730001\n\t.word 0x2A620003\n\t.word 0x1440FFC2\n\t.word 0x26520008\n\t.word 0x3C04801B\n\t.word 0x24849F3C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5C5A8\n\t.word 0x00408021\n\t.word 0x3C02801B\n\t.word 0x24428D94\n\t.word 0x001318C0\n\t.word 0x00621821\n\t.word 0xA600000C\n\t.word 0x94620006\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0xA6020010\n\t.word 0x94620002\n\t.word 0x00008821\n\t.word 0xA6020012\n\t.word 0x94630004\n\t.word 0x24022DC0\n\t.word 0xA602001C\n\t.word 0x24020F40\n\t.word 0xA602001E\n\t.word 0x24020028\n\t.word 0xA6000016\n\t.word 0xA6030014\n\t.word 0x00602021\n\t.word 0x00431023\n\t.word 0xA6020020\n\t.word 0xA6040022\n\t.L8019CBC8:\n\t.word 0x3C04801B\n\t.word 0x24849F3C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5C7E4\n\t.word 0x00403021\n\t.word 0xA4C0000C\n\t.word 0x9602000E\n\t.word 0x00000000\n\t.word 0xA4C2000E\n\t.word 0x8A020013\n\t.word 0x9A020010\n\t.word 0x8A030017\n\t.word 0x9A030014\n\t.word 0xA8C20013\n\t.word 0xB8C20010\n\t.word 0xA8C30017\n\t.word 0xB8C30014\n\t.word 0x94C30014\n\t.word 0x24020800\n\t.word 0xA4C20016\n\t.word 0x00711821\n\t.word 0x26310001\n\t.word 0xA4C30014\n\t.word 0x9602001C\n\t.word 0x00602021\n\t.word 0xA4C2001C\n\t.word 0x24020028\n\t.word 0x9605001E\n\t.word 0x00431023\n\t.word 0xA4C20020\n\t.word 0x2A220004\n\t.word 0xA4C40022\n\t.word 0x1440FFDE\n\t.word 0xA4C5001E\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

__asm__(".globl func_8019CC7C\nfunc_8019CC7C:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040078\n\t.word 0x00402021\n\t.word 0x24020100\n\t.word 0xAC820000\n\t.word 0x24020020\n\t.word 0xAC820004\n\t.word 0xAC820008\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x2862001E\n\t.word 0x10400005\n\t.word 0x24070040\n\t.word 0xAC83000C\n\t.word 0x8622000C\n\t.word 0x08067359\n\t.word 0x00021023\n\t.L8019CD54:\n\t.word 0x24070020\n\t.word 0x2402001E\n\t.word 0xAC82000C\n\t.word 0x2402FFE2\n\t.L8019CD64:\n\t.word 0xAC820010\n\t.word 0x24060002\n\t.word 0x00071200\n\t.word 0x00E21025\n\t.word 0x00073C00\n\t.word 0x3C038010\n\t.word 0x8C65A5E8\n\t.word 0x00471025\n\t.word 0xAC820074\n\t.word 0x0C0657C1\n\t.word 0x24A50044\n\t.word 0x0C02CDAE\n\t.word 0x24040078\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9623000C\n\t.word 0x3C04003B\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L8019CDCC:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x168 */

__asm__(".globl func_8019CDE4\nfunc_8019CDE4:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040078\n\t.word 0x3C030040\n\t.word 0x00402021\n\t.word 0x24020200\n\t.word 0xAC820000\n\t.word 0x24020020\n\t.word 0xAC820004\n\t.word 0x24020010\n\t.word 0xAC820008\n\t.word 0x8622000C\n\t.word 0x34634040\n\t.word 0x00021040\n\t.word 0xAC82000C\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8622000C\n\t.word 0x24060002\n\t.word 0xAC830074\n\t.word 0x24A50044\n\t.word 0x00021040\n\t.word 0x00021023\n\t.word 0x0C0657C1\n\t.word 0xAC820010\n\t.word 0x0C02CDAE\n\t.word 0x24040078\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9623000C\n\t.word 0x3C04001D\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L8019CF14:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

extern void func_8019CC7C(void);
extern void func_8019CDE4(void);

void func_8019CF2C(void) {
    s16 *p = func_800B2A84(&D_801A9F3C, func_8019CC7C);

    p[6] = 0;
    p[8] = 0;
    p[9] = -13000;
    p[10] = -4500;
    p[12] = 0;
    p[14] = 12288;

    p = func_800B2A84(&D_801A9F3C, func_8019CDE4);
    p[6] = 0;
    p[8] = 0;
    p[9] = -12000;
    p[10] = -4500;
    p[12] = 0;
    p[14] = 12288;
}

__asm__(".globl func_8019CFC4\nfunc_8019CFC4:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x86230020\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x8623000E\n\t.word 0x00000000\n\t.word 0x10600004\n\t.word 0x00402021\n\t.word 0x3C02801A\n\t.word 0x08067423\n\t.word 0x244260E8\n\t.L8019D084:\n\t.word 0x3C02801A\n\t.word 0x24425988\n\t.L8019D08C:\n\t.word 0x24060002\n\t.word 0xAC820000\n\t.word 0x86230016\n\t.word 0x240200F3\n\t.word 0xAC82001C\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0xAC800008\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x24A50044\n\t.word 0x0C032F1A\n\t.word 0xAC83000C\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400013\n\t.word 0x00001021\n\t.word 0x96220014\n\t.word 0x96230022\n\t.word 0x8624001E\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA6220014\n\t.word 0x24840003\n\t.L8019D100:\n\t.word 0x3C03001D\n\t.word 0x9625000C\n\t.word 0x00042083\n\t.word 0x24A50001\n\t.word 0x00051400\n\t.word 0x0062102A\n\t.word 0x96230020\n\t.word 0x00021040\n\t.word 0xA625000C\n\t.word 0x00641821\n\t.word 0xA6230020\n\t.L8019D12C:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

__asm__(".globl func_8019D144\nfunc_8019D144:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x24060002\n\t.word 0x3C02801A\n\t.word 0x24426848\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC82001C\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0xAC800008\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400011\n\t.word 0x00001021\n\t.word 0x3C03001D\n\t.word 0x9626000C\n\t.word 0x9625001E\n\t.word 0x24C60001\n\t.word 0x00061400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0x9623001C\n\t.word 0x00A02021\n\t.word 0xA626000C\n\t.word 0x00651821\n\t.word 0xA623001C\n\t.word 0x00041C00\n\t.word 0x00031D43\n\t.word 0x00832021\n\t.word 0xA624001E\n\t.L8019D280:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x154 */

__asm__(".globl func_8019D298\nfunc_8019D298:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x26109F3C\n\t.word 0x02002021\n\t.word 0xAFB10014\n\t.word 0x3C11801A\n\t.word 0x2631CFC4\n\t.word 0x02202821\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0x0C02CAA1\n\t.word 0xAFB20018\n\t.word 0x00401821\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x2412D120\n\t.word 0x2406EE6C\n\t.word 0x24143000\n\t.word 0xA4660014\n\t.word 0x24060032\n\t.word 0x2413FFDF\n\t.word 0xA460000C\n\t.word 0xA460000E\n\t.word 0xA4600010\n\t.word 0xA4720012\n\t.word 0xA4600016\n\t.word 0xA4600018\n\t.word 0xA474001C\n\t.word 0xA4660022\n\t.word 0xA473001E\n\t.word 0x0C02CAA1\n\t.word 0xA4730020\n\t.word 0x00401821\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x24160001\n\t.word 0x241EFBB4\n\t.word 0x2417FFD8\n\t.word 0xA4720012\n\t.word 0x24120021\n\t.word 0xA460000C\n\t.word 0xA476000E\n\t.word 0xA4600010\n\t.word 0xA47E0014\n\t.word 0xA4600016\n\t.word 0xA4600018\n\t.word 0xA474001C\n\t.word 0xA4770022\n\t.word 0xA472001E\n\t.word 0x0C02CAA1\n\t.word 0xA4720020\n\t.word 0x00401821\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x2415CF5E\n\t.word 0x2406EE6C\n\t.word 0x24110800\n\t.word 0xA4660014\n\t.word 0x24060032\n\t.word 0xA460000C\n\t.word 0xA460000E\n\t.word 0xA4600010\n\t.word 0xA4750012\n\t.word 0xA4710016\n\t.word 0xA4600018\n\t.word 0xA474001C\n\t.word 0xA4660022\n\t.word 0xA473001E\n\t.word 0x0C02CAA1\n\t.word 0xA4730020\n\t.word 0x00401821\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A5D144\n\t.word 0xA460000C\n\t.word 0xA476000E\n\t.word 0xA4600010\n\t.word 0xA4750012\n\t.word 0xA47E0014\n\t.word 0xA4710016\n\t.word 0xA4600018\n\t.word 0xA474001C\n\t.word 0xA4770022\n\t.word 0xA472001E\n\t.word 0x0C02CAA1\n\t.word 0xA4720020\n\t.word 0x00401821\n\t.word 0x2402CF2C\n\t.word 0x2406EE6C\n\t.word 0xA4620012\n\t.word 0x24020120\n\t.word 0xA462001E\n\t.word 0xA462001C\n\t.word 0x24024800\n\t.word 0xA460000C\n\t.word 0xA4600010\n\t.word 0xA4660014\n\t.word 0xA4600018\n\t.word 0xA4620020\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D8 */

__asm__(".globl func_8019D470\nfunc_8019D470:\n\t.word 0x27BDFF98\n\t.word 0xAFB40058\n\t.word 0x0080A021\n\t.word 0xAFBF0064\n\t.word 0xAFB60060\n\t.word 0xAFB5005C\n\t.word 0xAFB30054\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x14400034\n\t.word 0x3C02800F\n\t.word 0x3C10801B\n\t.word 0x2610A0CC\n\t.word 0x0C06579F\n\t.word 0x02002021\n\t.word 0x2610FFC0\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A5A12C\n\t.word 0x24021000\n\t.word 0xA6020050\n\t.word 0xA6020048\n\t.word 0xA6020040\n\t.word 0x24020EA6\n\t.word 0xAE020054\n\t.word 0x2402EC78\n\t.word 0xAE020058\n\t.word 0x24021518\n\t.word 0x3C06801A\n\t.word 0x24C67990\n\t.word 0x24070010\n\t.word 0x0C0647BD\n\t.word 0xAE02005C\n\t.word 0x02002021\n\t.word 0x0C0647DF\n\t.word 0x24050001\n\t.word 0x2402FE89\n\t.word 0xA6820010\n\t.word 0x2402FD3C\n\t.word 0xA6820012\n\t.word 0x2402FD1B\n\t.word 0x0C011F3D\n\t.word 0xA6820014\n\t.word 0x00402021\n\t.word 0x04810002\n\t.word 0x00802821\n\t.word 0x24850FFF\n\t.L8019D538:\n\t.word 0x24100005\n\t.word 0x3C02801B\n\t.word 0x2442A7AC\n\t.word 0x244300B4\n\t.word 0x00051303\n\t.word 0x00021300\n\t.word 0x00821023\n\t.word 0xA6820018\n\t.word 0x24020300\n\t.word 0xA682001A\n\t.L8019D560:\n\t.word 0xAC600000\n\t.word 0x2610FFFF\n\t.word 0x0601FFFD\n\t.word 0x2463FFDC\n\t.word 0x3C02800F\n\t.L8019D574:\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440001A\n\t.word 0x27A40010\n\t.word 0x3C03801B\n\t.word 0x2463A08C\n\t.word 0x86840010\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0x00441021\n\t.word 0xAC620054\n\t.word 0x86840012\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0x00441021\n\t.word 0xAC620058\n\t.word 0x86840014\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0x00441021\n\t.word 0xAC62005C\n\t.word 0x96820018\n\t.word 0x9684001A\n\t.word 0x9683000C\n\t.word 0x00441021\n\t.word 0x24630001\n\t.word 0xA6820018\n\t.word 0xA683000C\n\t.word 0x27A40010\n\t.L8019D5EC:\n\t.word 0x3C11801B\n\t.word 0x2630A0CC\n\t.word 0x96820018\n\t.word 0x02002821\n\t.word 0xA7A00012\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20010\n\t.word 0x02002021\n\t.word 0x27A50038\n\t.word 0x24021000\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x2610FFC0\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x0C064808\n\t.word 0x24A59F8C\n\t.word 0x3C022AAA\n\t.word 0x9683000C\n\t.word 0x3442AAAB\n\t.word 0x00031C00\n\t.word 0x00032403\n\t.word 0x00820018\n\t.word 0x3C130260\n\t.word 0x36736060\n\t.word 0x00009021\n\t.word 0x0200A821\n\t.word 0x3C02801B\n\t.word 0x2442A7AC\n\t.word 0x0040B021\n\t.word 0x00031FC3\n\t.word 0x00004010\n\t.word 0x01031823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021040\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0x00048403\n\t.word 0x001010C0\n\t.word 0x00501021\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x24030001\n\t.word 0xAC430000\n\t.word 0x2626A0CC\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAC430004\n\t.word 0xAC440008\n\t.word 0xAC45000C\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAC430010\n\t.word 0xAC440014\n\t.word 0xAC450018\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAC43001C\n\t.word 0xAC440020\n\t.word 0x2626A0CC\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30018\n\t.word 0xAFA4001C\n\t.word 0xAFA50020\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAFA30024\n\t.word 0xAFA40028\n\t.word 0xAFA5002C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAFA30030\n\t.word 0xAFA40034\n\t.word 0x00408821\n\t.L8019D738:\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x10400022\n\t.word 0x3C03801B\n\t.word 0x8E220004\n\t.word 0x8E230008\n\t.word 0x8E24000C\n\t.word 0x8E250010\n\t.word 0xAEA20040\n\t.word 0xAEA30044\n\t.word 0xAEA40048\n\t.word 0xAEA5004C\n\t.word 0x8E220014\n\t.word 0x8E230018\n\t.word 0x8E24001C\n\t.word 0x8E250020\n\t.word 0xAEA20050\n\t.word 0xAEA30054\n\t.word 0xAEA40058\n\t.word 0xAEA5005C\n\t.word 0xAEB30028\n\t.word 0x02A02021\n\t.word 0x3C05801B\n\t.word 0x0C064808\n\t.word 0x24A59F8C\n\t.word 0x3C02FFF3\n\t.word 0x3442F3F4\n\t.word 0x02629821\n\t.word 0x2610FFFF\n\t.word 0x06010003\n\t.word 0x2631FFDC\n\t.word 0x26D100B4\n\t.word 0x24100005\n\t.L8019D7BC:\n\t.word 0x26520001\n\t.word 0x2A420006\n\t.word 0x1440FFDC\n\t.word 0x3C03801B\n\t.L8019D7CC:\n\t.word 0x2463A08C\n\t.word 0x8FA20018\n\t.word 0x8FA4001C\n\t.word 0x8FA50020\n\t.word 0x8FA60024\n\t.word 0xAC620040\n\t.word 0xAC640044\n\t.word 0xAC650048\n\t.word 0xAC66004C\n\t.word 0x8FA20028\n\t.word 0x8FA4002C\n\t.word 0x8FA50030\n\t.word 0x8FA60034\n\t.word 0xAC620050\n\t.word 0xAC640054\n\t.word 0xAC650058\n\t.word 0xAC66005C\n\t.word 0x3C040080\n\t.word 0x8682000C\n\t.word 0x34848080\n\t.word 0xAC640028\n\t.word 0x2842001E\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0x8FBF0064\n\t.word 0x8FB60060\n\t.word 0x8FB5005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0068\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3E8 */

__asm__(".globl func_8019D858\nfunc_8019D858:\n\t.word 0x27BDFF88\n\t.word 0xAFB20070\n\t.word 0x00809021\n\t.word 0x27A40010\n\t.word 0xAFB1006C\n\t.word 0x27B10018\n\t.word 0x02202821\n\t.word 0xAFBF0074\n\t.word 0xAFB00068\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x02202021\n\t.word 0x27A50058\n\t.word 0x24025400\n\t.word 0xAFA0002C\n\t.word 0xAFA00030\n\t.word 0xAFA00034\n\t.word 0xAFA20060\n\t.word 0xAFA2005C\n\t.word 0x0C010159\n\t.word 0xAFA20058\n\t.word 0x3C02801B\n\t.word 0x2442A08C\n\t.word 0x24440040\n\t.word 0x3C03801B\n\t.word 0x2465A24C\n\t.word 0x8C420064\n\t.word 0x27B00038\n\t.word 0x8C420000\n\t.word 0x246AA24C\n\t.word 0x8C470020\n\t.word 0x8C480024\n\t.word 0x8C490028\n\t.word 0xAD470000\n\t.word 0xAD480004\n\t.word 0xAD490008\n\t.word 0x8C47002C\n\t.word 0x8C480030\n\t.word 0x8C490034\n\t.word 0xAD47000C\n\t.word 0xAD480010\n\t.word 0xAD490014\n\t.word 0x8C470038\n\t.word 0x8C48003C\n\t.word 0xAD470018\n\t.word 0xAD48001C\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02002021\n\t.word 0x27A5002C\n\t.word 0x00A03021\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C00FF61\n\t.word 0xA7A00014\n\t.word 0x3C04801B\n\t.word 0x24849F8C\n\t.word 0x02202821\n\t.word 0x02203021\n\t.word 0x8FA2002C\n\t.word 0x8FA3004C\n\t.word 0x8FA70050\n\t.word 0x8FA80054\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8FA30034\n\t.word 0x00471021\n\t.word 0x00681821\n\t.word 0xAFA20030\n\t.word 0x0C00FF09\n\t.word 0xAFA30034\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x18400015\n\t.word 0x3C02800F\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x24060003\n\t.word 0x3C02801A\n\t.word 0x244277D0\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC82001C\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0xAC800008\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.L8019D9FC:\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9643000C\n\t.word 0x3C04001D\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA643000C\n\t.L8019DA2C:\n\t.word 0x8FBF0074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

__asm__(".globl func_8019DA48\nfunc_8019DA48:\n\t.word 0x27BDFFC8\n\t.word 0xAFA40038\n\t.word 0x24040058\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x24040078\n\t.word 0x0C02CDA6\n\t.word 0x00409021\n\t.word 0x00408821\n\t.word 0x26300008\n\t.word 0x02002021\n\t.word 0x3C02801A\n\t.word 0x244246F0\n\t.word 0xAE420000\n\t.word 0x0C06579F\n\t.word 0xAE400008\n\t.word 0x3C04801B\n\t.word 0x24849F8C\n\t.word 0x02002821\n\t.word 0x00A03021\n\t.word 0x2402CF2C\n\t.word 0xAE220020\n\t.word 0x2402F63C\n\t.word 0xAE20001C\n\t.word 0x0C00FF09\n\t.word 0xAE220024\n\t.word 0x0000A821\n\t.word 0x3C16801B\n\t.word 0x263E0058\n\t.word 0x26370068\n\t.word 0x26340028\n\t.word 0x02A09821\n\t.L8019DAEC:\n\t.word 0x8EC28CF0\n\t.word 0x00000000\n\t.word 0x02621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400062\n\t.word 0x3C04801B\n\t.word 0x84620010\n\t.word 0x24848DD4\n\t.word 0xAE220058\n\t.word 0x84620012\n\t.word 0x03C02821\n\t.word 0xAE22005C\n\t.word 0x84620014\n\t.word 0x02E03021\n\t.word 0x0C031BAB\n\t.word 0xAE220060\n\t.word 0x00402021\n\t.word 0x02802821\n\t.word 0x0C031BE2\n\t.word 0x02E03021\n\t.word 0x8EC38CF0\n\t.word 0x00000000\n\t.word 0x02631821\n\t.word 0x84620008\n\t.word 0x00000000\n\t.word 0xAE22003C\n\t.word 0x8462000A\n\t.word 0x00000000\n\t.word 0xAE220040\n\t.word 0x8462000C\n\t.word 0x02802021\n\t.word 0xAE220044\n\t.word 0x84620006\n\t.word 0x03C02821\n\t.word 0xAE220060\n\t.word 0xAE22005C\n\t.word 0x0C010159\n\t.word 0xAE220058\n\t.word 0x26240008\n\t.word 0x02802821\n\t.word 0x0C00FF09\n\t.word 0x02803021\n\t.word 0x0C0101A9\n\t.word 0x02802021\n\t.word 0x0C0101CD\n\t.word 0x02802021\n\t.word 0x8EC38CF0\n\t.word 0x24020033\n\t.word 0xAE42001C\n\t.word 0x02631821\n\t.word 0x84640004\n\t.word 0x00000000\n\t.word 0x28820006\n\t.word 0x1040000E\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x00021040\n\t.word 0x24031000\n\t.word 0x8E44001C\n\t.word 0x00621823\n\t.word 0xAE43000C\n\t.word 0x348400C0\n\t.word 0x08067709\n\t.word 0xAE44001C\n\t.L8019DC04:\n\t.word 0x2882000C\n\t.word 0x14400006\n\t.word 0x2482FFF4\n\t.word 0x8E43001C\n\t.word 0x00021240\n\t.word 0xAE42000C\n\t.word 0x346300C0\n\t.word 0xAE43001C\n\t.L8019DC24:\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460000E\n\t.word 0xAE02A5F0\n\t.word 0x8EC28CF0\n\t.word 0x00000000\n\t.word 0x02621821\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620004\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420012\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0xAC600000\n\t.L8019DC90:\n\t.word 0x26B50001\n\t.word 0x2AA20096\n\t.word 0x1440FF94\n\t.word 0x26730018\n\t.word 0x0C02CDAE\n\t.word 0x24040078\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000A2\n\t.word 0x00001021\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x9503000C\n\t.word 0x00000000\n\t.word 0x2C620016\n\t.word 0x10400095\n\t.word 0x3C026666\n\t.word 0x34426667\n\t.word 0x00031C00\n\t.word 0x00032403\n\t.word 0x00820018\n\t.word 0x0000A821\n\t.word 0x00031FC3\n\t.word 0x00004010\n\t.word 0x00081083\n\t.word 0x00431023\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x24540001\n\t.word 0x1A800084\n\t.word 0x24910002\n\t.word 0x3C12801B\n\t.word 0x3C136666\n\t.word 0x36736667\n\t.L8019DD28:\n\t.word 0x8E458CF0\n\t.word 0x00001821\n\t.word 0x00A02021\n\t.L8019DD34:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620096\n\t.word 0x24630001\n\t.word 0x28620096\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620096\n\t.L8019DD58:\n\t.word 0x10400073\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000280C0\n\t.word 0x02051821\n\t.word 0x24020008\n\t.word 0xAC620000\n\t.word 0x0C011F3D\n\t.word 0xA4600004\n\t.word 0x00401821\n\t.word 0x8E428CF0\n\t.word 0x00602021\n\t.word 0x04610002\n\t.word 0x02022821\n\t.word 0x246407FF\n\t.L8019DD94:\n\t.word 0x000412C3\n\t.word 0x000212C0\n\t.word 0x00621023\n\t.word 0x24421000\n\t.word 0x0C011F3D\n\t.word 0xA4A20006\n\t.word 0x00112100\n\t.word 0x00912023\n\t.word 0x00041840\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019DDC8:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019DDE0:\n\t.word 0x00001810\n\t.word 0x8E428CF0\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xA440000A\n\t.word 0x00641823\n\t.word 0x0C011F3D\n\t.word 0xA4430008\n\t.word 0x00112040\n\t.word 0x00912021\n\t.word 0x00042080\n\t.word 0x00912023\n\t.word 0x00042100\n\t.word 0x00912023\n\t.word 0x00041880\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019DE2C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019DE44:\n\t.word 0x00001810\n\t.word 0x8E428CF0\n\t.word 0x00042040\n\t.word 0x02021021\n\t.word 0x00641823\n\t.word 0x0C011F3D\n\t.word 0xA443000C\n\t.word 0x00530018\n\t.word 0x8E458CF0\n\t.word 0x00021FC3\n\t.word 0x02052821\n\t.word 0x00004010\n\t.word 0x00082283\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x2442FB00\n\t.word 0x0C011F3D\n\t.word 0xA4A20010\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x8E458CF0\n\t.word 0x00021FC3\n\t.word 0x02052821\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420A00\n\t.word 0x0C011F3D\n\t.word 0xA4A20012\n\t.word 0x00530018\n\t.word 0x26B50001\n\t.word 0x8E478CF0\n\t.word 0x00021FC3\n\t.word 0x02073821\n\t.word 0x24E40010\n\t.word 0x00802821\n\t.word 0x00004010\n\t.word 0x00083283\n\t.word 0x00C33023\n\t.word 0x00061880\n\t.word 0x00661821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x2442FB00\n\t.word 0x0C00FD81\n\t.word 0xA4E20014\n\t.word 0x02B4102A\n\t.word 0x1440FF81\n\t.word 0x00000000\n\t.L8019DF28:\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x9503000C\n\t.L8019DF34:\n\t.word 0x3C040027\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA503000C\n\t.L8019DF4C:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x538 */

__asm__(".globl func_8019DF80\nfunc_8019DF80:\n\t.word 0x27BDFFA0\n\t.word 0xAFB20058\n\t.word 0x00809021\n\t.word 0xAFBF005C\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x1440001F\n\t.word 0x3C02800F\n\t.word 0x3C11801B\n\t.word 0x2631A0CC\n\t.word 0x0C06579F\n\t.word 0x02202021\n\t.word 0x2630FFC0\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A5A12C\n\t.word 0x24021000\n\t.word 0xA6020050\n\t.word 0xA6020048\n\t.word 0xA6020040\n\t.word 0x2402FF06\n\t.word 0xAE020054\n\t.word 0x2402F8F8\n\t.word 0xAE020058\n\t.word 0x24020258\n\t.word 0x3C06801A\n\t.word 0x24C67990\n\t.word 0x24070010\n\t.word 0x0C0647BD\n\t.word 0xAE02005C\n\t.word 0x02002021\n\t.word 0x9622FFC0\n\t.word 0x00002821\n\t.word 0x34420001\n\t.word 0x0C0647DF\n\t.word 0xA622FFC0\n\t.word 0x0806780F\n\t.word 0x00000000\n\t.L8019E020:\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400003\n\t.word 0x3C04801B\n\t.word 0x0C0647EB\n\t.word 0x2484A08C\n\t.L8019E03C:\n\t.word 0x8644000C\n\t.word 0x00000000\n\t.word 0x28820013\n\t.word 0x14400018\n\t.word 0x2484FFED\n\t.word 0x0C00FB59\n\t.word 0x000421C0\n\t.word 0x24031000\n\t.word 0x00621823\n\t.word 0x24080080\n\t.word 0x01004821\n\t.word 0x01005021\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0xAFA00048\n\t.word 0x27A20048\n\t.word 0xC8460000\n\t.word 0x48834000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x3C08801B\n\t.word 0x2508A0B4\n\t.word 0xE9160000\n\t.L8019E0AC:\n\t.word 0x3C04801B\n\t.word 0x2484A08C\n\t.word 0x3C05801B\n\t.word 0x0C064808\n\t.word 0x24A59F8C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9643000C\n\t.word 0x3C04001A\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA643000C\n\t.L8019E0F4:\n\t.word 0x8FBF005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x190 */

__asm__(".globl func_8019E110\nfunc_8019E110:\n\t.word 0x27BDFFA0\n\t.word 0xAFB20058\n\t.word 0x00809021\n\t.word 0xAFBF005C\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x1440001F\n\t.word 0x3C02800F\n\t.word 0x3C11801B\n\t.word 0x2631A1AC\n\t.word 0x0C06579F\n\t.word 0x02202021\n\t.word 0x2630FFC0\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A5A20C\n\t.word 0x24021000\n\t.word 0xA6020050\n\t.word 0xA6020048\n\t.word 0xA6020040\n\t.word 0x2402FF06\n\t.word 0xAE020054\n\t.word 0x2402F8F8\n\t.word 0xAE020058\n\t.word 0x24020258\n\t.word 0xAE02005C\n\t.word 0x3C02801B\n\t.word 0x8C469F50\n\t.word 0x0C0647BD\n\t.word 0x24070010\n\t.word 0x02002021\n\t.word 0x9622FFC0\n\t.word 0x00002821\n\t.word 0x34420001\n\t.word 0x0C0647DF\n\t.word 0xA622FFC0\n\t.word 0x08067873\n\t.word 0x00000000\n\t.L8019E1B0:\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400003\n\t.word 0x3C04801B\n\t.word 0x0C0647EB\n\t.word 0x2484A16C\n\t.L8019E1CC:\n\t.word 0x8644000C\n\t.word 0x00000000\n\t.word 0x28820013\n\t.word 0x14400018\n\t.word 0x2484FFED\n\t.word 0x0C00FB59\n\t.word 0x000421C0\n\t.word 0x24031000\n\t.word 0x00621823\n\t.word 0x24080080\n\t.word 0x01004821\n\t.word 0x01005021\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0xAFA00048\n\t.word 0x27A20048\n\t.word 0xC8460000\n\t.word 0x48834000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x3C08801B\n\t.word 0x2508A194\n\t.word 0xE9160000\n\t.L8019E23C:\n\t.word 0x3C04801B\n\t.word 0x2484A16C\n\t.word 0x3C05801B\n\t.word 0x0C064808\n\t.word 0x24A59F8C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9643000C\n\t.word 0x3C04001A\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA643000C\n\t.L8019E284:\n\t.word 0x8FBF005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x190 */

#include "psxsdk/inline_c.h"

s32 func_8019E2A0(u8 *arg0) {
    u8 rgb[4];
    u32 zero;
    s16 a;
    u16 v;

    rgb[0] = 0x70;
    rgb[1] = 0x80;
    rgb[2] = 0xF0;
    a = *(s16 *)(arg0 + 0xC);

    if (a >= 0x13) {
        s32 d = 0x1000 - rsin((a - 0x13) << 7);
        gte_ldfcb(rgb[0], rgb[1], rgb[2]);
        zero = 0;
        gte_ldrgb(&zero);
        gte_lddp(d);
        gte_dpcs();
        gte_strgb(rgb);
    }

    func_80198B58(rgb[0], rgb[1], rgb[2], 0x1000);

    if (!(D_800EEC5C & 0x201)) {
        v = *(u16 *)(arg0 + 0xC) + 1;
        *(u16 *)(arg0 + 0xC) = v;
        return ((s16)v > 26) << 1;
    }
    return 0;
}

extern void func_800B2FF8(void *, u8 *);
extern s32 D_801A9F4C;

s32 func_8019E390(u8 *arg0) {
    if (*(s16 *)(arg0 + 0xC) == 1) {
        func_800B2FF8((void *)(D_801A9F4C + 0x14800), arg0 + 0xE);
    }
    *(s16 *)(arg0 + 0xC) = *(u16 *)(arg0 + 0xC) + 1;
    return (*(s16 *)(arg0 + 0xE) != 0) * 2;
}

__asm__(".globl func_8019E3F4\nfunc_8019E3F4:\n\t.word 0x27BDFF60\n\t.word 0xAFB50094\n\t.word 0x0080A821\n\t.word 0xAFBF0098\n\t.word 0xAFB40090\n\t.word 0xAFB3008C\n\t.word 0xAFB20088\n\t.word 0xAFB10084\n\t.word 0xAFB00080\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x1440001D\n\t.word 0x00000000\n\t.word 0x3C11801B\n\t.word 0x26319FEC\n\t.word 0x0C06579F\n\t.word 0x02202021\n\t.word 0x2630FFC0\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A5A04C\n\t.word 0x2407000F\n\t.word 0x3C02801B\n\t.word 0x8C469F4C\n\t.word 0x24022000\n\t.word 0xA6020050\n\t.word 0xA6020048\n\t.word 0xA6020040\n\t.word 0x24020708\n\t.word 0xAE000058\n\t.word 0xAE000054\n\t.word 0x0C0647BD\n\t.word 0xAE02005C\n\t.word 0x3C04801A\n\t.word 0x9622FFC0\n\t.word 0x2484A52C\n\t.word 0x34420001\n\t.word 0x0C065794\n\t.word 0xA622FFC0\n\t.word 0x24020007\n\t.word 0xAE02007C\n\t.L8019E498:\n\t.word 0x86B2000C\n\t.word 0x00000000\n\t.word 0x2A42000C\n\t.word 0x10400019\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000DD\n\t.word 0x3C02801B\n\t.word 0x16400006\n\t.word 0x24020003\n\t.word 0x3C04801B\n\t.word 0x24849FAC\n\t.word 0x0C0647DF\n\t.word 0x00002821\n\t.word 0x24020003\n\t.L8019E4DC:\n\t.word 0x164200D4\n\t.word 0x3C02801B\n\t.word 0x3C048019\n\t.word 0x0C065794\n\t.word 0x24847734\n\t.word 0x0C065FE8\n\t.word 0x00000000\n\t.word 0x3C04801A\n\t.word 0x0C065794\n\t.word 0x24848090\n\t.word 0x08067A0C\n\t.word 0x3C02801B\n\t.L8019E50C:\n\t.word 0x2652FFF4\n\t.word 0x2A42001C\n\t.word 0x10400018\n\t.word 0x3C02801B\n\t.word 0x24509FAC\n\t.word 0x3C02800F\n\t.word 0x8C43EC5C\n\t.word 0x24021000\n\t.word 0xA6020050\n\t.word 0xA6020048\n\t.word 0x30630201\n\t.word 0x146000DB\n\t.word 0xA6020040\n\t.word 0x16400005\n\t.word 0x24020009\n\t.word 0x02002021\n\t.word 0x0C0647DF\n\t.word 0x24050001\n\t.word 0x24020009\n\t.L8019E558:\n\t.word 0x16420003\n\t.word 0x3C04801A\n\t.word 0x0C065794\n\t.word 0x24848514\n\t.L8019E568:\n\t.word 0x0C0647EB\n\t.word 0x02002021\n\t.word 0x08067A2B\n\t.word 0x3C04801B\n\t.L8019E578:\n\t.word 0x2652FFE4\n\t.word 0x2A42000D\n\t.word 0x10400019\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000C5\n\t.word 0x3C04801B\n\t.word 0x16400009\n\t.word 0x2402000C\n\t.word 0x3C10801B\n\t.word 0x26109FAC\n\t.word 0x02002021\n\t.word 0x0C0647DF\n\t.word 0x24050002\n\t.word 0x0C0647EB\n\t.word 0x02002021\n\t.word 0x2402000C\n\t.L8019E5C4:\n\t.word 0x16420003\n\t.word 0x00000000\n\t.word 0x0C066493\n\t.word 0x00000000\n\t.L8019E5D4:\n\t.word 0x3C04801B\n\t.word 0x0C0647EB\n\t.word 0x24849FAC\n\t.word 0x08067A2B\n\t.word 0x3C04801B\n\t.L8019E5E8:\n\t.word 0x2652FFF3\n\t.word 0x2A42000C\n\t.word 0x144000AE\n\t.word 0x3C04801B\n\t.word 0x2652FFF4\n\t.word 0x2A42002B\n\t.word 0x10400018\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400086\n\t.word 0x3C02801B\n\t.word 0x16400006\n\t.word 0x24020011\n\t.word 0x3C04801B\n\t.word 0x24849FAC\n\t.word 0x0C0647DF\n\t.word 0x24050003\n\t.word 0x24020011\n\t.L8019E638:\n\t.word 0x16420004\n\t.word 0x24020029\n\t.word 0x0C0666DF\n\t.word 0x00000000\n\t.word 0x24020029\n\t.L8019E64C:\n\t.word 0x16420078\n\t.word 0x3C02801B\n\t.word 0x0C066917\n\t.word 0x00000000\n\t.word 0x08067A0C\n\t.word 0x3C02801B\n\t.L8019E664:\n\t.word 0x2652FFD5\n\t.word 0x2A42000C\n\t.word 0x10400010\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440006B\n\t.word 0x3C02801B\n\t.word 0x1640006A\n\t.word 0x24509FAC\n\t.word 0x3C04801B\n\t.word 0x24849FAC\n\t.word 0x0C0647DF\n\t.word 0x24050004\n\t.word 0x0C066E0D\n\t.word 0x00000000\n\t.word 0x08067A0C\n\t.word 0x3C02801B\n\t.L8019E6B0:\n\t.word 0x2652FFF4\n\t.word 0x2A42000C\n\t.word 0x1040000E\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400077\n\t.word 0x3C04801B\n\t.word 0x16400076\n\t.word 0x24849FAC\n\t.word 0x3C04801B\n\t.word 0x24849FAC\n\t.word 0x0C0647DF\n\t.word 0x24050004\n\t.word 0x08067A2B\n\t.word 0x3C04801B\n\t.L8019E6F4:\n\t.word 0x2652FFF4\n\t.word 0x2A42000B\n\t.word 0x1040001F\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400006\n\t.word 0x3C02801B\n\t.word 0x16400005\n\t.word 0x24509FAC\n\t.word 0x0C066E36\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.L8019E72C:\n\t.word 0x24509FAC\n\t.L8019E730:\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x0C064808\n\t.word 0x24A59F8C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440017B\n\t.word 0x00001021\n\t.word 0x0C0647EB\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x0C02CE58\n\t.word 0x26A70010\n\t.word 0x08067B3D\n\t.word 0x3C02800F\n\t.L8019E77C:\n\t.word 0x2652FFF5\n\t.word 0x2A42001F\n\t.word 0x10400039\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400025\n\t.word 0x3C02801B\n\t.word 0x16400010\n\t.word 0x2402000A\n\t.word 0x3C04801B\n\t.word 0x24849FAC\n\t.word 0x240200D2\n\t.word 0xAC820054\n\t.word 0x86A20014\n\t.word 0x24050005\n\t.word 0x244204B0\n\t.word 0x0C0647DF\n\t.word 0xAC82005C\n\t.word 0x24040004\n\t.word 0x24050006\n\t.word 0x2406000C\n\t.word 0x0C031B4F\n\t.word 0x240700FF\n\t.word 0x2402000A\n\t.L8019E7E4:\n\t.word 0x16420005\n\t.word 0x2A42000A\n\t.word 0x3C03801B\n\t.word 0x24020003\n\t.word 0xAC62A028\n\t.word 0x2A42000A\n\t.L8019E7FC:\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24639FAC\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0x2442FE3E\n\t.word 0xAC62005C\n\t.L8019E818:\n\t.word 0x24020003\n\t.word 0x16420004\n\t.word 0x3C02801B\n\t.word 0x0C066BC3\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.L8019E830:\n\t.word 0x24509FAC\n\t.L8019E834:\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x0C064808\n\t.word 0x24A59F8C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440013A\n\t.word 0x00001021\n\t.word 0x0C0647EB\n\t.word 0x02002021\n\t.word 0x08067B3D\n\t.word 0x3C02800F\n\t.L8019E86C:\n\t.word 0x2652FFE1\n\t.word 0x2A42001A\n\t.word 0x1040005A\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400005\n\t.word 0x24020018\n\t.word 0x16420003\n\t.word 0x00000000\n\t.word 0x0C067286\n\t.word 0x00000000\n\t.L8019E8A0:\n\t.word 0x1E400008\n\t.word 0x00000000\n\t.L8019E8A8:\n\t.word 0x3C04801B\n\t.L8019E8AC:\n\t.word 0x24849FAC\n\t.L8019E8B0:\n\t.word 0x3C05801B\n\t.word 0x0C064808\n\t.word 0x24A59F8C\n\t.word 0x08067B3D\n\t.word 0x3C02800F\n\t.L8019E8C4:\n\t.word 0x0C02CDA6\n\t.word 0x240401D0\n\t.word 0x00409821\n\t.word 0x3C10801B\n\t.word 0x26109FAC\n\t.word 0x02002021\n\t.word 0x24050021\n\t.word 0x24060800\n\t.word 0x26710040\n\t.word 0x02203821\n\t.word 0x2402F000\n\t.word 0xA66200A0\n\t.word 0xA66000A2\n\t.word 0x0C066FFB\n\t.word 0xA66000A4\n\t.word 0x02202021\n\t.word 0x96620040\n\t.word 0x266500A0\n\t.word 0x2442000D\n\t.word 0x0C065229\n\t.word 0xA6620040\n\t.word 0x8E020040\n\t.word 0x8E030044\n\t.word 0x8E040048\n\t.word 0x8E05004C\n\t.word 0xAFA20038\n\t.word 0xAFA3003C\n\t.word 0xAFA40040\n\t.word 0xAFA50044\n\t.word 0x8E020050\n\t.word 0x8E030054\n\t.word 0x8E040058\n\t.word 0x8E05005C\n\t.word 0xAFA20048\n\t.word 0xAFA3004C\n\t.word 0xAFA40050\n\t.word 0xAFA50054\n\t.word 0x8FA20038\n\t.word 0x8FA3003C\n\t.word 0x8FA40040\n\t.word 0x8FA50044\n\t.word 0xAFA20018\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0xAFA50024\n\t.word 0x8FA20048\n\t.word 0x8FA3004C\n\t.word 0x8FA40050\n\t.word 0x8FA50054\n\t.word 0xAFA20028\n\t.word 0xAFA3002C\n\t.word 0xAFA40030\n\t.word 0xAFA50034\n\t.word 0x2642FFFF\n\t.word 0x000240C0\n\t.word 0x02602021\n\t.word 0x02002821\n\t.word 0x27A60018\n\t.word 0x27A70038\n\t.word 0x8FA2002C\n\t.word 0x8FA3004C\n\t.word 0x00481021\n\t.word 0x00681823\n\t.word 0xAFA2002C\n\t.word 0x0C065751\n\t.word 0xAFA3004C\n\t.word 0x0C02CDAE\n\t.word 0x240401D0\n\t.word 0x24020080\n\t.word 0x08067B3C\n\t.word 0xA6A20020\n\t.L8019E9E0:\n\t.word 0x2652FFE6\n\t.word 0x2A420036\n\t.word 0x104000C1\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400043\n\t.word 0x24020016\n\t.word 0x16420007\n\t.word 0x2402002E\n\t.word 0x24040002\n\t.word 0x24050001\n\t.word 0x24060004\n\t.word 0x0C031B4F\n\t.word 0x240700FF\n\t.word 0x2402002E\n\t.L8019EA24:\n\t.word 0x16420004\n\t.word 0x2A42001E\n\t.word 0x0C066FCE\n\t.word 0x00000000\n\t.word 0x2A42001E\n\t.L8019EA38:\n\t.word 0x10400019\n\t.word 0x3C02801B\n\t.word 0x3C05800F\n\t.word 0x8C4490F0\n\t.word 0x24A5F2D0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x94430000\n\t.word 0x24840001\n\t.word 0x34630008\n\t.word 0xA4430000\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630008\n\t.word 0x08067AC3\n\t.word 0xA4430000\n\t.L8019EAA0:\n\t.word 0x3C05800F\n\t.word 0x8C4490F0\n\t.word 0x24A5F2D0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x94430000\n\t.word 0x24840001\n\t.word 0x3063FFF7\n\t.word 0xA4430000\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFF7\n\t.word 0xA4430000\n\t.word 0x96A20020\n\t.word 0x00000000\n\t.word 0x24420012\n\t.word 0xA6A20020\n\t.L8019EB0C:\n\t.word 0x0C02CDA6\n\t.word 0x240401D0\n\t.word 0x00409821\n\t.word 0x3C02801B\n\t.word 0x24549FAC\n\t.word 0x02802021\n\t.word 0x24050021\n\t.word 0x24060800\n\t.word 0x26700040\n\t.word 0x02003821\n\t.word 0x2402F000\n\t.word 0xA66200A0\n\t.word 0xA66000A2\n\t.word 0x0C066FFB\n\t.word 0xA66000A4\n\t.word 0x02002021\n\t.word 0x96620040\n\t.word 0x266500A0\n\t.word 0x2442000D\n\t.word 0x0C065229\n\t.word 0xA6620040\n\t.word 0x8E820040\n\t.word 0x8E830044\n\t.word 0x8E840048\n\t.word 0x8E85004C\n\t.word 0xAFA20038\n\t.word 0xAFA3003C\n\t.word 0xAFA40040\n\t.word 0xAFA50044\n\t.word 0x8E820050\n\t.word 0x8E830054\n\t.word 0x8E840058\n\t.word 0x8E85005C\n\t.word 0xAFA20048\n\t.word 0xAFA3004C\n\t.word 0xAFA40050\n\t.word 0xAFA50054\n\t.word 0x8FA20038\n\t.word 0x8FA3003C\n\t.word 0x8FA40040\n\t.word 0x8FA50044\n\t.word 0xAFA20018\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0xAFA50024\n\t.word 0x8FA20048\n\t.word 0x8FA3004C\n\t.word 0x8FA40050\n\t.word 0x8FA50054\n\t.word 0xAFA20028\n\t.word 0xAFA3002C\n\t.word 0xAFA40030\n\t.word 0xAFA50034\n\t.word 0x27A40010\n\t.word 0x24020320\n\t.word 0xAFA2002C\n\t.word 0x2402FCE0\n\t.word 0x27B00058\n\t.word 0xAFA2004C\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96A20020\n\t.word 0x02002821\n\t.word 0x0C01049D\n\t.word 0xA7A20014\n\t.word 0x02002021\n\t.word 0x27B10018\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x27A40010\n\t.word 0x97A20014\n\t.word 0x02002821\n\t.word 0x00021023\n\t.word 0x0C01049D\n\t.word 0xA7A20014\n\t.word 0x02002021\n\t.word 0x27B00038\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x2A42002E\n\t.word 0x14400021\n\t.word 0x3C022AAA\n\t.word 0x3442AAAB\n\t.word 0x2644FFD2\n\t.word 0x00042280\n\t.word 0x00820018\n\t.word 0x000427C3\n\t.word 0x00004810\n\t.word 0x00091043\n\t.word 0x0C00FB59\n\t.word 0x00442023\n\t.word 0x24031000\n\t.word 0x00624023\n\t.word 0x240A0080\n\t.word 0x01405821\n\t.word 0x01404821\n\t.word 0x000A6100\n\t.word 0x000B6900\n\t.word 0x00097100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27A20078\n\t.word 0xAFA00078\n\t.word 0xC8460000\n\t.word 0x48884000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x3C0A801B\n\t.word 0x254A9FD4\n\t.word 0xE9560000\n\t.word 0x24020002\n\t.word 0xA282002B\n\t.L8019ECD4:\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02203021\n\t.word 0x0C065751\n\t.word 0x02003821\n\t.word 0x0C02CDAE\n\t.word 0x240401D0\n\t.L8019ECF0:\n\t.word 0x3C02800F\n\t.L8019ECF4:\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000F\n\t.word 0x00001021\n\t.word 0x96A2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6A2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420100\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x3C04801B\n\t.word 0x8C83A080\n\t.word 0x24020002\n\t.word 0x34630001\n\t.word 0xAC83A080\n\t.L8019ED40:\n\t.word 0x8FBF0098\n\t.word 0x8FB50094\n\t.word 0x8FB40090\n\t.word 0x8FB3008C\n\t.word 0x8FB20088\n\t.word 0x8FB10084\n\t.word 0x8FB00080\n\t.word 0x27BD00A0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x974 */

__asm__(".globl func_8019ED68\nfunc_8019ED68:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x3C05801B\n\t.word 0x24A59F6C\n\t.word 0x3C06801B\n\t.word 0x24C69F8C\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0x0C00FF09\n\t.word 0xAFB00010\n\t.word 0x3C02800F\n\t.word 0x8C43EC5C\n\t.word 0x00000000\n\t.word 0x30620201\n\t.word 0x10400007\n\t.word 0x30620001\n\t.word 0x144001BE\n\t.word 0x00001021\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x044001BA\n\t.word 0x00001021\n\t.L8019EDCC:\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x3C04801B\n\t.word 0x24848E54\n\t.word 0x3C05801B\n\t.word 0x24A59F6C\n\t.word 0x3C06801B\n\t.word 0x0C0651A7\n\t.word 0x24C69FAC\n\t.word 0x3C04801B\n\t.word 0x2484A9A4\n\t.word 0x3C05801B\n\t.word 0x0C03126A\n\t.word 0x24A5A088\n\t.word 0x3C04801B\n\t.word 0x2484817C\n\t.word 0x24050001\n\t.word 0x0C00C24F\n\t.word 0x24060080\n\t.word 0x3C03801B\n\t.word 0xAC62A084\n\t.L8019EE24:\n\t.word 0x8651000C\n\t.word 0x00000000\n\t.word 0x2A22000C\n\t.word 0x1040001B\n\t.word 0x24020001\n\t.word 0x1622000E\n\t.word 0x24020006\n\t.word 0x3C04801B\n\t.word 0x248482E4\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x3C030001\n\t.word 0x34634800\n\t.word 0x3C02801B\n\t.word 0x8C459F4C\n\t.word 0x240402E1\n\t.word 0x0C0314B4\n\t.word 0x00A32821\n\t.word 0x24020006\n\t.L8019EE74:\n\t.word 0x16220004\n\t.word 0x2402000A\n\t.word 0x0C065A65\n\t.word 0x00000000\n\t.word 0x2402000A\n\t.L8019EE88:\n\t.word 0x16220146\n\t.word 0x3C048019\n\t.word 0x0C065794\n\t.word 0x24846A38\n\t.word 0x08067CE9\n\t.word 0x00000000\n\t.L8019EEA0:\n\t.word 0x2631FFF4\n\t.word 0x2A22001C\n\t.word 0x10400018\n\t.word 0x24020001\n\t.word 0x1622000E\n\t.word 0x2402000A\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x0440017A\n\t.word 0x3C040001\n\t.word 0x3C10801B\n\t.word 0x8E029F4C\n\t.word 0x34844800\n\t.word 0x0C02EC21\n\t.word 0x00442021\n\t.word 0x8E059F4C\n\t.word 0x0C0314B4\n\t.word 0x240402E2\n\t.word 0x2402000A\n\t.L8019EEEC:\n\t.word 0x1622012D\n\t.word 0x00000000\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x0440016B\n\t.word 0x240402E3\n\t.word 0x08067C69\n\t.word 0x3C05801B\n\t.L8019EF0C:\n\t.word 0x2631FFE4\n\t.word 0x2A220017\n\t.word 0x10400011\n\t.word 0x24020010\n\t.word 0x16220004\n\t.word 0x24040080\n\t.word 0x00002821\n\t.word 0x0C031280\n\t.word 0x24060060\n\t.L8019EF30:\n\t.word 0x16200004\n\t.word 0x2402000C\n\t.word 0x0C065D80\n\t.word 0x00000000\n\t.word 0x2402000C\n\t.L8019EF44:\n\t.word 0x16220117\n\t.word 0x3C04801A\n\t.word 0x0C065794\n\t.word 0x2484E3F4\n\t.word 0x08067CE9\n\t.word 0x00000000\n\t.L8019EF5C:\n\t.word 0x2631FFE9\n\t.word 0x2A22001C\n\t.word 0x1440010F\n\t.word 0x2631FFE4\n\t.word 0x2A220019\n\t.word 0x10400005\n\t.word 0x24020014\n\t.word 0x1622010A\n\t.word 0x3C04801B\n\t.word 0x08067C38\n\t.word 0x248484C0\n\t.L8019EF88:\n\t.word 0x2631FFE7\n\t.word 0x2A220023\n\t.word 0x1040002D\n\t.word 0x24020011\n\t.word 0x16220007\n\t.word 0x24020016\n\t.word 0x3C04801B\n\t.word 0x2484A9A4\n\t.word 0x3C05801B\n\t.word 0x0C03126A\n\t.word 0x24A5A088\n\t.word 0x24020016\n\t.L8019EFB8:\n\t.word 0x16220006\n\t.word 0x24020001\n\t.word 0x24040080\n\t.word 0x00002821\n\t.word 0x0C031280\n\t.word 0x24060060\n\t.word 0x24020001\n\t.L8019EFD4:\n\t.word 0x1622000C\n\t.word 0x2402000B\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x04400131\n\t.word 0x3C050001\n\t.word 0x34A54800\n\t.word 0x3C02801B\n\t.word 0x8C429F4C\n\t.word 0x240402E4\n\t.word 0x0C0314B4\n\t.word 0x00452821\n\t.word 0x2402000B\n\t.L8019F008:\n\t.word 0x1622000B\n\t.word 0x24020019\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x04400124\n\t.word 0x3C040001\n\t.word 0x3C02801B\n\t.word 0x8C429F4C\n\t.word 0x34844800\n\t.word 0x0C02EC21\n\t.word 0x00442021\n\t.word 0x24020019\n\t.L8019F038:\n\t.word 0x162200DA\n\t.word 0x240402E5\n\t.word 0x08067C69\n\t.word 0x3C05801B\n\t.L8019F048:\n\t.word 0x2631FFDD\n\t.word 0x2A220014\n\t.word 0x1040001C\n\t.word 0x24020013\n\t.word 0x1622000E\n\t.word 0x2402000C\n\t.word 0x3C02801B\n\t.word 0x8C4290F0\n\t.word 0x24050034\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C030AAC\n\t.word 0x00822021\n\t.word 0x2402000C\n\t.L8019F094:\n\t.word 0x162200C3\n\t.word 0x00000000\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x04400101\n\t.word 0x3C04801B\n\t.word 0x2484A9A4\n\t.word 0x3C05801B\n\t.word 0x0C03126A\n\t.word 0x24A5A088\n\t.word 0x08067CE9\n\t.word 0x00000000\n\t.L8019F0C4:\n\t.word 0x2631FFEC\n\t.word 0x2A22000C\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x162000B3\n\t.word 0x3C04801B\n\t.word 0x248486DC\n\t.L8019F0E0:\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x08067CE9\n\t.word 0x00000000\n\t.L8019F0F4:\n\t.word 0x2631FFF4\n\t.word 0x2A22000C\n\t.word 0x144000A9\n\t.word 0x2631FFF4\n\t.word 0x2A220017\n\t.word 0x10400010\n\t.word 0x24020003\n\t.word 0x16220004\n\t.word 0x24040080\n\t.word 0x00002821\n\t.word 0x0C031280\n\t.word 0x24060060\n\t.L8019F124:\n\t.word 0x1620009F\n\t.word 0x3C050001\n\t.word 0x34A54800\n\t.word 0x3C02801B\n\t.word 0x8C429F4C\n\t.word 0x240402E6\n\t.word 0x0C0314B4\n\t.word 0x00452821\n\t.word 0x08067CE9\n\t.word 0x00000000\n\t.L8019F14C:\n\t.word 0x2631FFE9\n\t.word 0x2A220022\n\t.word 0x10400017\n\t.word 0x00000000\n\t.word 0x16200091\n\t.word 0x3C02801B\n\t.word 0x8C4290F0\n\t.word 0x24050035\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C030AAC\n\t.word 0x00822021\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x044000C4\n\t.word 0x240402E7\n\t.word 0x3C05801B\n\t.L8019F1A4:\n\t.word 0x0C0314B4\n\t.word 0x24A5A9A4\n\t.word 0x08067CE9\n\t.word 0x00000000\n\t.L8019F1B4:\n\t.word 0x2631FFDE\n\t.word 0x2A220046\n\t.word 0x10400015\n\t.word 0x00000000\n\t.word 0x16200077\n\t.word 0x3C04801B\n\t.word 0x248488A8\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x044000B1\n\t.word 0x3C04801B\n\t.word 0x2484A9A4\n\t.word 0x3C05801B\n\t.word 0x0C03126A\n\t.word 0x24A5A088\n\t.word 0x3C02801B\n\t.word 0x8C459F50\n\t.word 0x0C0314B4\n\t.word 0x240402E8\n\t.word 0x08067CE9\n\t.word 0x00000000\n\t.L8019F214:\n\t.word 0x2631FFBA\n\t.word 0x2A22003C\n\t.word 0x1040003C\n\t.word 0x00000000\n\t.word 0x16200007\n\t.word 0x2410001E\n\t.word 0x3C04801B\n\t.word 0x24848ABC\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x2410001E\n\t.L8019F244:\n\t.word 0x16300004\n\t.word 0x24040080\n\t.word 0x00002821\n\t.word 0x0C031280\n\t.word 0x24060060\n\t.L8019F258:\n\t.word 0x16200014\n\t.word 0x24020001\n\t.word 0x3C030001\n\t.word 0x3C02801B\n\t.word 0x8C449F4C\n\t.word 0x34634800\n\t.word 0x0C02EC21\n\t.word 0x00832021\n\t.word 0x3C02801B\n\t.word 0x8C4290F0\n\t.word 0x24050001\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C030AAC\n\t.word 0x00822021\n\t.word 0x24020001\n\t.L8019F2AC:\n\t.word 0x16220007\n\t.word 0x00000000\n\t.word 0x3C04801A\n\t.word 0x0C065794\n\t.word 0x2484D470\n\t.word 0x3C04801A\n\t.word 0x0C065794\n\t.word 0x2484D858\n\t.L8019F2CC:\n\t.word 0x16200003\n\t.word 0x00000000\n\t.word 0x0C0673CB\n\t.word 0x00000000\n\t.L8019F2DC:\n\t.word 0x16300004\n\t.word 0x2402001B\n\t.word 0x0C0674A6\n\t.word 0x00000000\n\t.word 0x2402001B\n\t.L8019F2F0:\n\t.word 0x1622002C\n\t.word 0x24040002\n\t.word 0x24050001\n\t.word 0x00803021\n\t.word 0x0C031B4F\n\t.word 0x240700FF\n\t.word 0x08067CE9\n\t.word 0x00000000\n\t.L8019F310:\n\t.word 0x2631FFC4\n\t.word 0x2A220014\n\t.word 0x10400014\n\t.word 0x00000000\n\t.word 0x16200020\n\t.word 0x3C04801B\n\t.word 0x24848C0C\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x3C04801A\n\t.word 0x0C065794\n\t.word 0x2484DF80\n\t.word 0x3C04801A\n\t.word 0x0C065794\n\t.word 0x2484E110\n\t.word 0x3C04801A\n\t.word 0x0C065794\n\t.word 0x2484E2A0\n\t.word 0x0C0657B4\n\t.word 0x00000000\n\t.word 0x08067CE9\n\t.word 0x00000000\n\t.L8019F36C:\n\t.word 0x2631FFEC\n\t.word 0x2A220008\n\t.word 0x1040000B\n\t.word 0x24020005\n\t.word 0x16220009\n\t.word 0x3C10801B\n\t.word 0x8E04A084\n\t.word 0x0C00C212\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E04A084\n\t.word 0x0C00C22C\n\t.word 0x00000000\n\t.L8019F3A4:\n\t.word 0x8643000C\n\t.word 0x9644000C\n\t.word 0x28620006\n\t.word 0x10400009\n\t.word 0x24020006\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x00041100\n\t.word 0x00822021\n\t.word 0x00042080\n\t.word 0x00832021\n\t.word 0x08067D0A\n\t.word 0x00042040\n\t.L8019F3D8:\n\t.word 0x14620005\n\t.word 0x24020028\n\t.word 0x0C0657B4\n\t.word 0x00000000\n\t.word 0x08067D0C\n\t.word 0x00000000\n\t.L8019F3F0:\n\t.word 0x14620005\n\t.word 0x2482FE9E\n\t.word 0x0C0657A8\n\t.word 0x00000000\n\t.word 0x08067D0A\n\t.word 0x24040A00\n\t.L8019F408:\n\t.word 0x2C420010\n\t.word 0x10400008\n\t.word 0x2462FE9E\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x00042140\n\t.word 0x24020A00\n\t.word 0x00442023\n\t.L8019F428:\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.L8019F430:\n\t.word 0x8643000C\n\t.word 0x24020198\n\t.word 0x14620009\n\t.word 0x3C02801B\n\t.word 0x8C4290EC\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.L8019F460:\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842019A\n\t.word 0x1440000C\n\t.word 0x00001021\n\t.word 0x3C04801A\n\t.word 0x0C065794\n\t.word 0x2484E390\n\t.word 0x0C0657A8\n\t.word 0x00000000\n\t.word 0x00002021\n\t.word 0x0C031B6D\n\t.word 0x00802821\n\t.word 0x08067D2C\n\t.word 0x24020002\n\t.L8019F4AC:\n\t.word 0x00001021\n\t.L8019F4B0:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x764 */

s32 func_8019F4CC(s32 a) {
    extern u16 D_801A9F3C;
    s32 done = (func_800B2B68(&D_801A9F3C) == 0) * 2;
    *(u16 *)(a + 0xC) += 1;
    return done;
}
