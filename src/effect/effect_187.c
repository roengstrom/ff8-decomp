/**
 * @file effect_187.c
 * @brief Odin Summon (Zantetsuken)
 */
#include "common.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"
#define gte_SetFarColor(r0, r1, r2) __asm__ volatile ( \
    "sll    $12, %0, 4;"                                 \
    "sll    $13, %1, 4;"                                 \
    "sll    $14, %2, 4;"                                 \
    "ctc2   $12, $21;"                                   \
    "ctc2   $13, $22;"                                   \
    "ctc2   $14, $23"                                    \
    :                                                    \
    : "r"(r0), "r"(r1), "r"(r2)                          \
    : "$12", "$13", "$14")


__asm__(".globl func_80190000\nfunc_80190000:\n\t.word 0x27BDFFD0\n\t.word 0x00805821\n\t.word 0x3C090003\n\t.word 0x35291000\n\t.word 0x3C0A0003\n\t.word 0x354A2000\n\t.word 0x3C0C0003\n\t.word 0x358C8000\n\t.word 0xAFB00018\n\t.word 0x3C10801A\n\t.word 0x26102AF4\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A52AD4\n\t.word 0x24060010\n\t.word 0x24070002\n\t.word 0x3C02801A\n\t.word 0x3C03801B\n\t.word 0x2463580C\n\t.word 0x3C08801A\n\t.word 0xAC433924\n\t.word 0x3C02801B\n\t.word 0x2442D80C\n\t.word 0xAFB1001C\n\t.word 0x3C11801A\n\t.word 0xAD023928\n\t.word 0x3C020003\n\t.word 0x00621021\n\t.word 0xAE2227D0\n\t.word 0x3C02801A\n\t.word 0x00694821\n\t.word 0xAC4927D4\n\t.word 0x3C02801A\n\t.word 0x006A5021\n\t.word 0xAC4A27D8\n\t.word 0x3C02801A\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0x8D680004\n\t.word 0x006C1821\n\t.word 0xAC432818\n\t.word 0x8D030008\n\t.word 0x3C02801A\n\t.word 0xAC4B2AC4\n\t.word 0x90630000\n\t.word 0x3C02801A\n\t.word 0xAC432AC8\n\t.word 0x91630000\n\t.word 0x3C02801A\n\t.word 0x0C02CA80\n\t.word 0xAC432ACC\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5CF28\n\t.word 0x3C10801A\n\t.word 0x26103914\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A52B04\n\t.word 0x24060024\n\t.word 0x24070064\n\t.word 0x0C02CA80\n\t.word 0xA440000C\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5C990\n\t.word 0x8E2327D0\n\t.word 0x24040095\n\t.word 0xA440000C\n\t.word 0x24630DF8\n\t.L80190124:\n\t.word 0xAC600000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x2463FFE8\n\t.word 0x3C02801A\n\t.word 0x8C4227D4\n\t.word 0x24040095\n\t.word 0x24420DF8\n\t.L80190144:\n\t.word 0xAC400000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x2442FFE8\n\t.word 0x3C02801A\n\t.word 0x8C4227D8\n\t.word 0x24040095\n\t.word 0x24420DF8\n\t.L80190164:\n\t.word 0xAC400000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x2442FFE8\n\t.word 0x3C04801B\n\t.word 0x0C02EC21\n\t.word 0x2484580C\n\t.word 0x27A40010\n\t.word 0x3C12800F\n\t.word 0x3C13801A\n\t.word 0x2652F2D0\n\t.word 0x3C10801A\n\t.word 0x8E632AC8\n\t.word 0x26103944\n\t.word 0xA7A00010\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x9442000E\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x24420800\n\t.word 0x0C0103F9\n\t.word 0xA7A20012\n\t.word 0x3C02801A\n\t.word 0x3C11801A\n\t.word 0x8C422AC4\n\t.word 0x26313934\n\t.word 0x94440002\n\t.word 0x0C02CDF8\n\t.word 0x02202821\n\t.word 0x27A50010\n\t.word 0x00A03021\n\t.word 0x2402EED0\n\t.word 0x8E632AC8\n\t.word 0x26520040\n\t.word 0xAE000014\n\t.word 0xAE000018\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0xA7A20014\n\t.word 0x86220004\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x00922021\n\t.word 0x0C010135\n\t.word 0xAE02001C\n\t.word 0x3C02801A\n\t.word 0x24422AF4\n\t.word 0x87A50010\n\t.word 0x8E030014\n\t.word 0x3C04801A\n\t.word 0xAC803A58\n\t.word 0x8E04001C\n\t.word 0x00651821\n\t.word 0xAE030014\n\t.word 0x87A50012\n\t.word 0x8E030018\n\t.word 0x87A60014\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xAE030018\n\t.word 0xAE04001C\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x298 */

__asm__(".globl func_80190298\nfunc_80190298:\n\t.word 0x27BDFFF0\n\t.word 0x00804821\n\t.word 0xAFB10004\n\t.word 0x00A08821\n\t.word 0xAFB20008\n\t.word 0x00C09021\n\t.word 0x0000C821\n\t.word 0xAFB3000C\n\t.word 0xAFB00000\n\t.word 0x8D230024\n\t.word 0x8D2F0004\n\t.word 0x852E001C\n\t.word 0x852D001E\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C021\n\t.word 0x18C00128\n\t.word 0xAD380024\n\t.word 0x3C0500FF\n\t.word 0x34A5FFFF\n\t.word 0x3C10FF00\n\t.word 0x246B000C\n\t.word 0x24EA0024\n\t.L801902F4:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01E42021\n\t.word 0x00031880\n\t.word 0x01E31821\n\t.word 0x00021080\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA142FFDF\n\t.word 0x8F030000\n\t.word 0x00000000\n\t.word 0xAD43FFE4\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD42FFE4\n\t.L8019036C:\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D42FFE4\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD42FFE4\n\t.L80190390:\n\t.word 0x8D620004\n\t.word 0x00000000\n\t.word 0xAD42FFEC\n\t.word 0x8D620008\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x95620002\n\t.word 0x00000000\n\t.word 0xAD42FFFC\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000E5\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D23006C\n\t.word 0x00000000\n\t.word 0x10600039\n\t.word 0x00000000\n\t.word 0x9142FFEC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22005C\n\t.word 0x9142FFF4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220060\n\t.word 0x9143FFFC\n\t.word 0x8D22006C\n\t.word 0x8D28005C\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD230064\n\t.word 0x8D240060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L80190450:\n\t.word 0x8D22005C\n\t.word 0x8D230064\n\t.word 0x004E1023\n\t.word 0xAD22005C\n\t.word 0x8D220060\n\t.word 0x006E1823\n\t.word 0xAD230064\n\t.word 0x0806412B\n\t.word 0x004E1023\n\t.L80190474:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L8019048C:\n\t.word 0x8D22005C\n\t.word 0x8D230064\n\t.word 0x004E1021\n\t.word 0xAD22005C\n\t.word 0x8D220060\n\t.word 0x006E1821\n\t.word 0xAD230064\n\t.word 0x004E1021\n\t.L801904AC:\n\t.word 0xAD220060\n\t.L801904B0:\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0xA142FFEC\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0xA142FFF4\n\t.word 0x91220064\n\t.word 0x00000000\n\t.word 0xA142FFFC\n\t.L801904D4:\n\t.word 0x8D230070\n\t.word 0x00000000\n\t.word 0x1060003A\n\t.word 0x00004021\n\t.word 0x9142FFED\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22005C\n\t.word 0x9142FFF5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220060\n\t.word 0x9143FFFD\n\t.word 0x8D220070\n\t.word 0x8D28005C\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD230064\n\t.word 0x8D240060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L80190540:\n\t.word 0x8D22005C\n\t.word 0x8D230064\n\t.word 0x004D1023\n\t.word 0xAD22005C\n\t.word 0x8D220060\n\t.word 0x006D1823\n\t.word 0xAD230064\n\t.word 0x08064167\n\t.word 0x004D1023\n\t.L80190564:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L8019057C:\n\t.word 0x8D22005C\n\t.word 0x8D230064\n\t.word 0x004D1021\n\t.word 0xAD22005C\n\t.word 0x8D220060\n\t.word 0x006D1821\n\t.word 0xAD230064\n\t.word 0x004D1021\n\t.L8019059C:\n\t.word 0xAD220060\n\t.L801905A0:\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0xA142FFED\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0xA142FFF5\n\t.word 0x91220064\n\t.word 0x00000000\n\t.word 0xA142FFFD\n\t.word 0x00004021\n\t.L801905C8:\n\t.word 0x25220028\n\t.word 0xE8580000\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0x10400063\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040005C\n\t.word 0x00000000\n\t.L801905FC:\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9542FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80190634:\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L8019064C:\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80190664:\n\t.word 0x9542FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L8019067C:\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80190694:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801906B0:\n\t.word 0x24020007\n\t.word 0x1062002C\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620029\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20008\n\t.word 0xC8460000\n\t.word 0x8D33000C\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L80190700:\n\t.word 0x8D220074\n\t.word 0x00000000\n\t.word 0xAD42FFE0\n\t.word 0x8D220078\n\t.word 0x00E52024\n\t.word 0xAD420000\n\t.word 0x8D220030\n\t.word 0x8CE30000\n\t.word 0x02421007\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x8C420000\n\t.word 0x00701824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230030\n\t.word 0x254A0028\n\t.word 0x02431807\n\t.word 0x00031880\n\t.word 0x00711821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80190768:\n\t.word 0x27390001\n\t.word 0x256B0014\n\t.word 0x0326102A\n\t.word 0x1440FEDF\n\t.word 0x27180014\n\t.L8019077C:\n\t.word 0xAD380024\n\t.word 0x00E01021\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x508 */

__asm__(".globl func_801907A0\nfunc_801907A0:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00002821\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D230024\n\t.word 0x8D380004\n\t.word 0x852F001C\n\t.word 0x852E001E\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x0040C821\n\t.word 0x1A000164\n\t.word 0xAD390024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C11FF00\n\t.word 0x246D000E\n\t.word 0x24EA002C\n\t.L80190800:\n\t.word 0x95A4FFFA\n\t.word 0x95A3FFFC\n\t.word 0x95A2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000B\n\t.word 0xA142FFD7\n\t.word 0x8F230000\n\t.word 0x00000000\n\t.word 0xAD43FFDC\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD42FFDC\n\t.L80190878:\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D42FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD42FFDC\n\t.L8019089C:\n\t.word 0x8DA20002\n\t.word 0x00000000\n\t.word 0xAD42FFE4\n\t.word 0x8DA20006\n\t.word 0x00000000\n\t.word 0xAD42FFEC\n\t.word 0x8DA2000A\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x00021402\n\t.word 0xAD42FFFC\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440011F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D23006C\n\t.word 0x00000000\n\t.word 0x1060004B\n\t.word 0x00000000\n\t.word 0x9142FFE4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22005C\n\t.word 0x9142FFEC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220060\n\t.word 0x9142FFF4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220064\n\t.word 0x9143FFFC\n\t.word 0x8D22006C\n\t.word 0x8D2B005C\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD230068\n\t.word 0x8D280060\n\t.word 0x00000000\n\t.word 0x29020100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D240064\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L80190984:\n\t.word 0x8D22005C\n\t.word 0x8D230060\n\t.word 0x004F1023\n\t.word 0xAD22005C\n\t.word 0x8D220064\n\t.word 0x006F1823\n\t.word 0xAD230060\n\t.word 0x8D230068\n\t.word 0x004F1023\n\t.word 0x0806427E\n\t.word 0x006F1823\n\t.L801909B0:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L801909D0:\n\t.word 0x8D22005C\n\t.word 0x8D230060\n\t.word 0x004F1021\n\t.word 0xAD22005C\n\t.word 0x8D220064\n\t.word 0x006F1821\n\t.word 0xAD230060\n\t.word 0x8D230068\n\t.word 0x004F1021\n\t.word 0x006F1821\n\t.L801909F8:\n\t.word 0xAD220064\n\t.word 0xAD230068\n\t.L80190A00:\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0xA142FFE4\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0xA142FFEC\n\t.word 0x91220064\n\t.word 0x00000000\n\t.word 0xA142FFF4\n\t.word 0x91220068\n\t.word 0x00000000\n\t.word 0xA142FFFC\n\t.L80190A30:\n\t.word 0x8D230070\n\t.word 0x00000000\n\t.word 0x1060004C\n\t.word 0x00004021\n\t.word 0x9142FFE5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22005C\n\t.word 0x9142FFED\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220060\n\t.word 0x9142FFF5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220064\n\t.word 0x9143FFFD\n\t.word 0x8D220070\n\t.word 0x8D2B005C\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD230068\n\t.word 0x8D280060\n\t.word 0x00000000\n\t.word 0x29020100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D240064\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L80190ABC:\n\t.word 0x8D22005C\n\t.word 0x8D230060\n\t.word 0x004E1023\n\t.word 0xAD22005C\n\t.word 0x8D220064\n\t.word 0x006E1823\n\t.word 0xAD230060\n\t.word 0x8D230068\n\t.word 0x004E1023\n\t.word 0x080642CC\n\t.word 0x006E1823\n\t.L80190AE8:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L80190B08:\n\t.word 0x8D22005C\n\t.word 0x8D230060\n\t.word 0x004E1021\n\t.word 0xAD22005C\n\t.word 0x8D220064\n\t.word 0x006E1821\n\t.word 0xAD230060\n\t.word 0x8D230068\n\t.word 0x004E1021\n\t.word 0x006E1821\n\t.L80190B30:\n\t.word 0xAD220064\n\t.word 0xAD230068\n\t.L80190B38:\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0xA142FFE5\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0xA142FFED\n\t.word 0x91220064\n\t.word 0x00000000\n\t.word 0xA142FFF5\n\t.word 0x91220068\n\t.word 0x00000000\n\t.word 0xA142FFFD\n\t.word 0x00004021\n\t.L80190B6C:\n\t.word 0x25220028\n\t.word 0xE8580000\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0x10400079\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400072\n\t.word 0x00000000\n\t.L80190BA0:\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9542FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80190BF0:\n\t.word 0x9542FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80190C08:\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80190C20:\n\t.word 0x9542FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80190C38:\n\t.word 0x9542FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80190C50:\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20024\n\t.word 0x35080040\n\t.L80190C68:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L80190C90:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L80190CAC:\n\t.word 0x2402000F\n\t.word 0x1062002C\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620029\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20008\n\t.word 0xC8460000\n\t.word 0x8D34000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L80190CFC:\n\t.word 0x8D220074\n\t.word 0x00000000\n\t.word 0xAD42FFD8\n\t.word 0x8D220078\n\t.word 0x00E62024\n\t.word 0xAD420000\n\t.word 0x8D220030\n\t.word 0x8CE30000\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00711824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230030\n\t.word 0x254A0030\n\t.word 0x02631807\n\t.word 0x00031880\n\t.word 0x00721821\n\t.word 0x8C620000\n\t.word 0x24E70030\n\t.word 0x00511024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80190D64:\n\t.word 0x24A50001\n\t.word 0x25AD0018\n\t.word 0x00B0102A\n\t.word 0x1440FEA3\n\t.word 0x27390018\n\t.L80190D78:\n\t.word 0xAD390024\n\t.word 0x00E01021\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x600 */

__asm__(".globl func_80190DA0\nfunc_80190DA0:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB10004\n\t.word 0x00A08821\n\t.word 0xAFB20008\n\t.word 0x00C09021\n\t.word 0x0000C821\n\t.word 0xAFB3000C\n\t.word 0xAFB00000\n\t.word 0x8D430024\n\t.word 0x8D580004\n\t.word 0x854E001C\n\t.word 0x854D001E\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x00407821\n\t.word 0x18C00138\n\t.word 0xAD4F0024\n\t.word 0x3C0500FF\n\t.word 0x34A5FFFF\n\t.word 0x3C10FF00\n\t.word 0x246B001C\n\t.word 0x24E9002C\n\t.L80190DFC:\n\t.word 0x9564FFEC\n\t.word 0x9563FFEE\n\t.word 0x9562FFF0\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000B\n\t.word 0xA122FFD7\n\t.word 0x8DE30000\n\t.word 0x00000000\n\t.word 0xAD23FFDC\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFDC\n\t.L80190E74:\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFDC\n\t.L80190E98:\n\t.word 0x8D62FFF4\n\t.word 0x00000000\n\t.word 0xAD22FFE4\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x9562FFF2\n\t.word 0x00000000\n\t.word 0xAD22FFFC\n\t.word 0x25420034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000F5\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43006C\n\t.word 0x00000000\n\t.word 0x10600039\n\t.word 0x00000000\n\t.word 0x9122FFE4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42005C\n\t.word 0x9122FFF0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD420060\n\t.word 0x9123FFFC\n\t.word 0x8D42006C\n\t.word 0x8D48005C\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD430064\n\t.word 0x8D440060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L80190F58:\n\t.word 0x8D42005C\n\t.word 0x8D430064\n\t.word 0x004E1023\n\t.word 0xAD42005C\n\t.word 0x8D420060\n\t.word 0x006E1823\n\t.word 0xAD430064\n\t.word 0x080643ED\n\t.word 0x004E1023\n\t.L80190F7C:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L80190F94:\n\t.word 0x8D42005C\n\t.word 0x8D430064\n\t.word 0x004E1021\n\t.word 0xAD42005C\n\t.word 0x8D420060\n\t.word 0x006E1821\n\t.word 0xAD430064\n\t.word 0x004E1021\n\t.L80190FB4:\n\t.word 0xAD420060\n\t.L80190FB8:\n\t.word 0x9142005C\n\t.word 0x00000000\n\t.word 0xA122FFE4\n\t.word 0x91420060\n\t.word 0x00000000\n\t.word 0xA122FFF0\n\t.word 0x91420064\n\t.word 0x00000000\n\t.word 0xA122FFFC\n\t.L80190FDC:\n\t.word 0x8D430070\n\t.word 0x00000000\n\t.word 0x1060003A\n\t.word 0x00004021\n\t.word 0x9122FFE5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42005C\n\t.word 0x9122FFF1\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD420060\n\t.word 0x9123FFFD\n\t.word 0x8D420070\n\t.word 0x8D48005C\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD430064\n\t.word 0x8D440060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L80191048:\n\t.word 0x8D42005C\n\t.word 0x8D430064\n\t.word 0x004D1023\n\t.word 0xAD42005C\n\t.word 0x8D420060\n\t.word 0x006D1823\n\t.word 0xAD430064\n\t.word 0x08064429\n\t.word 0x004D1023\n\t.L8019106C:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L80191084:\n\t.word 0x8D42005C\n\t.word 0x8D430064\n\t.word 0x004D1021\n\t.word 0xAD42005C\n\t.word 0x8D420060\n\t.word 0x006D1821\n\t.word 0xAD430064\n\t.word 0x004D1021\n\t.L801910A4:\n\t.word 0xAD420060\n\t.L801910A8:\n\t.word 0x9142005C\n\t.word 0x00000000\n\t.word 0xA122FFE5\n\t.word 0x91420060\n\t.word 0x00000000\n\t.word 0xA122FFF1\n\t.word 0x91420064\n\t.word 0x00000000\n\t.word 0xA122FFFD\n\t.word 0x00004021\n\t.L801910D0:\n\t.word 0x25420028\n\t.word 0xE8580000\n\t.word 0x8D420028\n\t.word 0x00000000\n\t.word 0x10400073\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040006C\n\t.word 0x00000000\n\t.L80191104:\n\t.word 0x24E30018\n\t.word 0x24E20024\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L8019113C:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80191154:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L8019116C:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80191184:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L8019119C:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801911B8:\n\t.word 0x24020007\n\t.word 0x1062003C\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620039\n\t.word 0x25420030\n\t.word 0xE8470000\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x25E20014\n\t.word 0x24E40008\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D53000C\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08064492\n\t.word 0x00000000\n\t.L80191230:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.L80191248:\n\t.word 0x8D420074\n\t.word 0x00000000\n\t.word 0xAD22FFD8\n\t.word 0x8D420078\n\t.word 0x00E52024\n\t.word 0xAD220000\n\t.word 0x8D420030\n\t.word 0x8CE30000\n\t.word 0x02421007\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x8C420000\n\t.word 0x00701824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430030\n\t.word 0x25290030\n\t.word 0x02431807\n\t.word 0x00031880\n\t.word 0x00711821\n\t.word 0x8C620000\n\t.word 0x24E70030\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801912B0:\n\t.word 0x27390001\n\t.word 0x256B001C\n\t.word 0x0326102A\n\t.word 0x1440FECF\n\t.word 0x25EF001C\n\t.L801912C4:\n\t.word 0xAD4F0024\n\t.word 0x00E01021\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x548 */

#include "common.h"

s32 func_801912E8__impl(void *a0, void *a1, s32 a2, s32 a3) __asm__("func_801912E8");
s32 func_801912E8__impl(void *a0, void *a1, s32 a2, s32 a3) {
    __asm__ volatile(".set noreorder\n"
        "\t.word 0x27BDFFE8\n"
        "\t.word 0x00804821\n"
        "\t.word 0xAFB20008\n"
        "\t.word 0x00A09021\n"
        "\t.word 0xAFB3000C\n"
        "\t.word 0x00C09821\n"
        "\t.word 0x00002821\n"
        "\t.word 0xAFB40010\n"
        "\t.word 0xAFB10004\n"
        "\t.word 0xAFB00000\n"
        "\t.word 0x8D230024\n"
        "\t.word 0x8D390004\n"
        "\t.word 0x852F001C\n"
        "\t.word 0x852E001E\n"
        "\t.word 0x24620004\n"
        "\t.word 0x8C700000\n"
        "\t.word 0x0040C021\n"
        "\t.word 0x1A00017E\n"
        "\t.word 0xAD380024\n"
        "\t.word 0x3C0600FF\n"
        "\t.word 0x34C6FFFF\n"
        "\t.word 0x3C11FF00\n"
        "\t.word 0x246D0024\n"
        "\t.word 0x24EA0038\n"
        "\t.word 0x95A4FFE4\n"
        "\t.word 0x95A3FFE6\n"
        "\t.word 0x95A2FFE8\n"
        "\t.word 0x00042080\n"
        "\t.word 0x03242021\n"
        "\t.word 0x00031880\n"
        "\t.word 0x03231821\n"
        "\t.word 0x00021080\n"
        "\t.word 0x03221021\n"
        "\t.word 0xC8800000\n"
        "\t.word 0xC8810004\n"
        "\t.word 0xC8620000\n"
        "\t.word 0xC8630004\n"
        "\t.word 0xC8440000\n"
        "\t.word 0xC8450004\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x4A280030\n"
        "\t.word 0x2402000E\n"
        "\t.word 0xA142FFCB\n"
        "\t.word 0x8F030000\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD43FFD0\n"
        "\t.word 0x8D220020\n"
        "\t.word 0x00000000\n"
        "\t.word 0x30420002\n"
        "\t.word 0x10400003\n"
        "\t.word 0x3C020200\n"
        "\t.word 0x00621025\n"
        "\t.word 0xAD42FFD0\n"
        "\t.word 0x8D220020\n"
        "\t.word 0x00000000\n"
        "\t.word 0x30420008\n"
        "\t.word 0x10400005\n"
        "\t.word 0x3C03FDFF\n"
        "\t.word 0x8D42FFD0\n"
        "\t.word 0x3463FFFF\n"
        "\t.word 0x00431024\n"
        "\t.word 0xAD42FFD0\n"
        "\t.word 0x8DA2FFEC\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD42FFD8\n"
        "\t.word 0x8DA2FFF0\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD42FFE4\n"
        "\t.word 0x8DA2FFF4\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD42FFF0\n"
        "\t.word 0x00021402\n"
        "\t.word 0xAD42FFFC\n"
        "\t.word 0x25220034\n"
        "\t.word 0x484CF800\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAC4C0000\n"
        "\t.word 0x8D220034\n"
        "\t.word 0x3C030006\n"
        "\t.word 0x00431024\n"
        "\t.word 0x14400139\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x4B400006\n"
        "\t.word 0x8D23006C\n"
        "\t.word 0x00000000\n"
        "\t.word 0x1060004B\n"
        "\t.word 0x00000000\n"
        "\t.word 0x9142FFD8\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00431021\n"
        "\t.word 0xAD22005C\n"
        "\t.word 0x9142FFE4\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00431021\n"
        "\t.word 0xAD220060\n"
        "\t.word 0x9142FFF0\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00431021\n"
        "\t.word 0xAD220064\n"
        "\t.word 0x9143FFFC\n"
        "\t.word 0x8D22006C\n"
        "\t.word 0x8D2B005C\n"
        "\t.word 0x00621821\n"
        "\t.word 0x29620100\n"
        "\t.word 0x1040000D\n"
        "\t.word 0xAD230068\n"
        "\t.word 0x8D280060\n"
        "\t.word 0x00000000\n"
        "\t.word 0x29020100\n"
        "\t.word 0x10400008\n"
        "\t.word 0x00000000\n"
        "\t.word 0x8D240064\n"
        "\t.word 0x00000000\n"
        "\t.word 0x28820100\n"
        "\t.word 0x10400003\n"
        "\t.word 0x28620100\n"
        "\t.word 0x1440000C\n"
        "\t.word 0x00000000\n"
        "\t.word 0x8D22005C\n"
        "\t.word 0x8D230060\n"
        "\t.word 0x004F1023\n"
        "\t.word 0xAD22005C\n"
        "\t.word 0x8D220064\n"
        "\t.word 0x006F1823\n"
        "\t.word 0xAD230060\n"
        "\t.word 0x8D230068\n"
        "\t.word 0x004F1023\n"
        "\t.word 0x08064550\n"
        "\t.word 0x006F1823\n"
        "\t.word 0x05600007\n"
        "\t.word 0x00000000\n"
        "\t.word 0x05000005\n"
        "\t.word 0x00000000\n"
        "\t.word 0x04800003\n"
        "\t.word 0x00000000\n"
        "\t.word 0x0461000D\n"
        "\t.word 0x00000000\n"
        "\t.word 0x8D22005C\n"
        "\t.word 0x8D230060\n"
        "\t.word 0x004F1021\n"
        "\t.word 0xAD22005C\n"
        "\t.word 0x8D220064\n"
        "\t.word 0x006F1821\n"
        "\t.word 0xAD230060\n"
        "\t.word 0x8D230068\n"
        "\t.word 0x004F1021\n"
        "\t.word 0x006F1821\n"
        "\t.word 0xAD220064\n"
        "\t.word 0xAD230068\n"
        "\t.word 0x9122005C\n"
        "\t.word 0x00000000\n"
        "\t.word 0xA142FFD8\n"
        "\t.word 0x91220060\n"
        "\t.word 0x00000000\n"
        "\t.word 0xA142FFE4\n"
        "\t.word 0x91220064\n"
        "\t.word 0x00000000\n"
        "\t.word 0xA142FFF0\n"
        "\t.word 0x91220068\n"
        "\t.word 0x00000000\n"
        "\t.word 0xA142FFFC\n"
        "\t.word 0x8D230070\n"
        "\t.word 0x00000000\n"
        "\t.word 0x1060004C\n"
        "\t.word 0x00004021\n"
        "\t.word 0x9142FFD9\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00431021\n"
        "\t.word 0xAD22005C\n"
        "\t.word 0x9142FFE5\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00431021\n"
        "\t.word 0xAD220060\n"
        "\t.word 0x9142FFF1\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00431021\n"
        "\t.word 0xAD220064\n"
        "\t.word 0x9143FFFD\n"
        "\t.word 0x8D220070\n"
        "\t.word 0x8D2B005C\n"
        "\t.word 0x00621821\n"
        "\t.word 0x29620100\n"
        "\t.word 0x1040000D\n"
        "\t.word 0xAD230068\n"
        "\t.word 0x8D280060\n"
        "\t.word 0x00000000\n"
        "\t.word 0x29020100\n"
        "\t.word 0x10400008\n"
        "\t.word 0x00000000\n"
        "\t.word 0x8D240064\n"
        "\t.word 0x00000000\n"
        "\t.word 0x28820100\n"
        "\t.word 0x10400003\n"
        "\t.word 0x28620100\n"
        "\t.word 0x1440000C\n"
        "\t.word 0x00000000\n"
        "\t.word 0x8D22005C\n"
        "\t.word 0x8D230060\n"
        "\t.word 0x004E1023\n"
        "\t.word 0xAD22005C\n"
        "\t.word 0x8D220064\n"
        "\t.word 0x006E1823\n"
        "\t.word 0xAD230060\n"
        "\t.word 0x8D230068\n"
        "\t.word 0x004E1023\n"
        "\t.word 0x0806459E\n"
        "\t.word 0x006E1823\n"
        "\t.word 0x05600007\n"
        "\t.word 0x00000000\n"
        "\t.word 0x05000005\n"
        "\t.word 0x00000000\n"
        "\t.word 0x04800003\n"
        "\t.word 0x00000000\n"
        "\t.word 0x0461000D\n"
        "\t.word 0x00000000\n"
        "\t.word 0x8D22005C\n"
        "\t.word 0x8D230060\n"
        "\t.word 0x004E1021\n"
        "\t.word 0xAD22005C\n"
        "\t.word 0x8D220064\n"
        "\t.word 0x006E1821\n"
        "\t.word 0xAD230060\n"
        "\t.word 0x8D230068\n"
        "\t.word 0x004E1021\n"
        "\t.word 0x006E1821\n"
        "\t.word 0xAD220064\n"
        "\t.word 0xAD230068\n"
        "\t.word 0x9122005C\n"
        "\t.word 0x00000000\n"
        "\t.word 0xA142FFD9\n"
        "\t.word 0x91220060\n"
        "\t.word 0x00000000\n"
        "\t.word 0xA142FFE5\n"
        "\t.word 0x91220064\n"
        "\t.word 0x00000000\n"
        "\t.word 0xA142FFF1\n"
        "\t.word 0x91220068\n"
        "\t.word 0x00000000\n"
        "\t.word 0xA142FFFD\n"
        "\t.word 0x00004021\n"
        "\t.word 0x25220028\n"
        "\t.word 0xE8580000\n"
        "\t.word 0x8D220028\n"
        "\t.word 0x00000000\n"
        "\t.word 0x10400093\n"
        "\t.word 0x00000000\n"
        "\t.word 0x04410006\n"
        "\t.word 0x24E4000C\n"
        "\t.word 0x8D220020\n"
        "\t.word 0x00000000\n"
        "\t.word 0x30420020\n"
        "\t.word 0x1040008C\n"
        "\t.word 0x00000000\n"
        "\t.word 0x24E30018\n"
        "\t.word 0x24E20024\n"
        "\t.word 0xE88C0000\n"
        "\t.word 0xE86D0000\n"
        "\t.word 0xE84E0000\n"
        "\t.word 0x95A2FFEA\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00021080\n"
        "\t.word 0x03221021\n"
        "\t.word 0xC8400000\n"
        "\t.word 0xC8410004\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x4A180001\n"
        "\t.word 0x9542FFD4\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C420141\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x24080001\n"
        "\t.word 0x9542FFE0\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C420141\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x35080002\n"
        "\t.word 0x9542FFEC\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C420141\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x35080004\n"
        "\t.word 0x9542FFD6\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C4200D9\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x35080010\n"
        "\t.word 0x9542FFE2\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C4200D9\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x35080020\n"
        "\t.word 0x9542FFEE\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C4200D9\n"
        "\t.word 0x14400002\n"
        "\t.word 0x24E20030\n"
        "\t.word 0x35080040\n"
        "\t.word 0xE84E0000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x4B68002E\n"
        "\t.word 0x9542FFF8\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C420141\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x35080008\n"
        "\t.word 0x9542FFFA\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C4200D9\n"
        "\t.word 0x14400003\n"
        "\t.word 0x3103000F\n"
        "\t.word 0x35080080\n"
        "\t.word 0x3103000F\n"
        "\t.word 0x2402000F\n"
        "\t.word 0x10620046\n"
        "\t.word 0x310300F0\n"
        "\t.word 0x240200F0\n"
        "\t.word 0x10620043\n"
        "\t.word 0x25220030\n"
        "\t.word 0xE8470000\n"
        "\t.word 0x8D220020\n"
        "\t.word 0x00000000\n"
        "\t.word 0x30420080\n"
        "\t.word 0x1040001A\n"
        "\t.word 0x27030018\n"
        "\t.word 0x2702001C\n"
        "\t.word 0xC8740000\n"
        "\t.word 0xC8550000\n"
        "\t.word 0xC9B60000\n"
        "\t.word 0xC9A60000\n"
        "\t.word 0x8D34000C\n"
        "\t.word 0x00000000\n"
        "\t.word 0x48944000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x4AF8002A\n"
        "\t.word 0x24E40014\n"
        "\t.word 0x24E30020\n"
        "\t.word 0x24E2002C\n"
        "\t.word 0xE8940000\n"
        "\t.word 0xE8750000\n"
        "\t.word 0xE8560000\n"
        "\t.word 0x24E20008\n"
        "\t.word 0xC8460000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x4A780010\n"
        "\t.word 0xE8560000\n"
        "\t.word 0x0806462B\n"
        "\t.word 0x00000000\n"
        "\t.word 0x8DA2FFF8\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD42FFDC\n"
        "\t.word 0x8DA2FFFC\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD42FFE8\n"
        "\t.word 0x8DA20000\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD42FFF4\n"
        "\t.word 0x8D220074\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD42FFCC\n"
        "\t.word 0x8D220078\n"
        "\t.word 0x00E62024\n"
        "\t.word 0xAD420000\n"
        "\t.word 0x8D220030\n"
        "\t.word 0x8CE30000\n"
        "\t.word 0x02621007\n"
        "\t.word 0x00021080\n"
        "\t.word 0x00521021\n"
        "\t.word 0x8C420000\n"
        "\t.word 0x00711824\n"
        "\t.word 0x00461024\n"
        "\t.word 0x00621825\n"
        "\t.word 0xACE30000\n"
        "\t.word 0x8D230030\n"
        "\t.word 0x254A003C\n"
        "\t.word 0x02631807\n"
        "\t.word 0x00031880\n"
        "\t.word 0x00721821\n"
        "\t.word 0x8C620000\n"
        "\t.word 0x24E7003C\n"
        "\t.word 0x00511024\n"
        "\t.word 0x00441025\n"
        "\t.word 0xAC620000\n"
        "\t.word 0x24A50001\n"
        "\t.word 0x25AD0024\n"
        "\t.word 0x00B0102A\n"
        "\t.word 0x1440FE89\n"
        "\t.word 0x27180024\n"
        "\t.word 0xAD380024\n"
        "\t.word 0x00E01021\n"
        "\t.word 0x8FB40010\n"
        "\t.word 0x8FB3000C\n"
        "\t.word 0x8FB20008\n"
        "\t.word 0x8FB10004\n"
        "\t.word 0x8FB00000\n"
        "\t.word 0x27BD0018\n"
        : : : "memory");
}


typedef struct { u16 g, r; s16 y, x; } func_801A1B3C_Color;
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
extern s32 func_801B02A8(u8 *, s32, s32, s32);
extern s32 func_801B07B0(u8 *, s32, s32, s32);
extern s32 func_801B0DB0(u8 *, s32, s32, s32);
extern s32 func_801B12F8(u8 *, s32, s32, s32);

s32 func_80191950(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *v1;
    func_801A1B3C_Color col;
    s32 c;

    *(u8 **)(arg0 + 4) = *(u8 **)arg0 + 8;
    *(u8 **)(arg0 + 0x24) = *(u8 **)arg0 + *(s32 *)*(u8 **)arg0;
    col.r = 0;
    col.g = 0;
    col.x = 0;
    col.y = 0;
    if (&arg0[0x18] != NULL) {
        c = 0xE2000000 | ((s32)((arg0[0x1A] >> 3) << 15)) | ((s32)((arg0[0x18] >> 3) << 10)) |
            ((-(s32)*(s16 *)(arg0 + 0x1E) * 4) & 0x3E0) |
            ((s32)(-(s32)*(s16 *)(arg0 + 0x1C) & 0xFF) >> 3);
        *(s32 *)(arg0 + 0x74) = c;
    } else {
        *(s32 *)(arg0 + 0x74) = 0;
    }
    *(s32 *)(arg0 + 0x78) = 0xE2000000 | ((s32)((*(u8 *)&col.r >> 3) << 15)) | ((s32)((*(u8 *)&col.g >> 3) << 10)) |
        ((-(s32)*(s16 *)&col.x * 4) & 0x3E0) | ((-(s32)*(s16 *)&col.y & 0xFF) >> 3);
    *(s32 *)(arg0 + 0x6C) = *(s32 *)(arg0 + 0x10) % *(s16 *)(arg0 + 0x1C);
    *(s32 *)(arg0 + 0x70) = *(s32 *)(arg0 + 0x14) % *(s16 *)(arg0 + 0x1E);
    UVB_SetFarColor(arg0[8], arg0[9], arg0[10]);

    v1 = *(s32 **)(arg0 + 0x24);
    *(s32 **)(arg0 + 0x24) = v1 + 2;
    if (v1[2] != 0) {
        arg3 = func_80190298(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    if (v1[0] != 0) {
        arg3 = func_801907A0(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    *(s32 **)(arg0 + 0x24) = v1 + 2;
    if (v1[2] != 0) {
        arg3 = func_80190DA0(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    if (v1[0] != 0) {
        arg3 = func_801912E8(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }
    return arg3;
}

void func_80191BE8(u8* arg0, u8* arg1, u8* arg2, s16 arg3) {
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




void func_80191C70(s32 arg0, s16 arg1) {
    func_800BCF6C(arg0 + 0x60, arg0 + 0x6C, arg1);
}

void func_80191CA0(s32 arg0) {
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
} func_80191D14_Prim;

extern s32 D_800FA4FC;
extern u8 *D_800FA5E8;
extern s32 D_800FA5F0;
extern s32 D_801A2818;
extern s32 CompMatrix(void *, void *, void *);
extern void *func_800B3698(s32);
extern void func_800B36B8(s32);
extern s32 func_800BB1B4(s32, void *, void *, s32, s32);
extern void func_800BC420(u8 *);
extern void func_800BD1B4(void *, void *);

void func_80191D14(u8 *arg0, void *arg1) {
    u8 *unk90;
    func_80191D14_Prim *prim = func_800B3698(0x4C);
    unk90 = arg0 + 0x60;

    CompMatrix(arg1, arg0 + 0x40, prim);
    func_800BD1B4(unk90, prim);
    prim->unk38 = 0x140;
    prim->unk34 = 0;
    prim->unk36 = 0;
    prim->unk3A = 0xD8;
    prim->unk24 = D_801A2818;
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

void func_80191E04(u8 *arg0, s32 arg1, s32 arg2) {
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

#define gte_ldv3( r0, r1, r2 ) __asm__ volatile (        \
    "lwc2   $0,  0( %0 );"                               \
    "lwc2   $1,  4( %0 );"                               \
    "lwc2   $2,  0( %1 );"                               \
    "lwc2   $3,  4( %1 );"                               \
    "lwc2   $4,  0( %2 );"                               \
    "lwc2   $5,  4( %2 )"                                \
    :                                                    \
    : "r"( r0 ), "r"( r1 ), "r"( r2 ) )

#define gte_rtpt() __asm__ volatile (                    \
    "nop;"                                               \
    "nop;"                                               \
    ".word  0x4A280030"                                  \
    : : )

#define gte_stflg( r0 ) __asm__ volatile (               \
    "cfc2   $12, $31;"                                   \
    "nop    ;"                                           \
    "sw     $12, 0( %0 )"                                \
    :                                                    \
    : "r"( r0 )                                          \
    : "$12", "memory" )

#define gte_stsxy3( r0, r1, r2 ) __asm__ volatile (      \
    "swc2   $12, 0( %0 );"                               \
    "swc2   $13, 0( %1 );"                               \
    "swc2   $14, 0( %2 )"                                \
    :                                                    \
    : "r"( r0 ), "r"( r1 ), "r"( r2 )                    \
    : "memory" )

#define gte_ldv0( r0 ) __asm__ volatile (                \
    "lwc2   $0, 0( %0 );"                                \
    "lwc2   $1, 4( %0 )"                                 \
    :                                                    \
    : "r"( r0 ) )

#define gte_rtps() __asm__ volatile (                    \
    "nop;"                                               \
    "nop;"                                               \
    ".word  0x4A180001"                                  \
    : : )

#define gte_stsxy( r0 ) __asm__ volatile (               \
    "swc2   $14, 0( %0 )"                                \
    :                                                    \
    : "r"( r0 )                                          \
    : "memory" )

#define gte_avsz4() __asm__ volatile (                   \
    "nop;"                                               \
    "nop;"                                               \
    ".word  0x4B68002E"                                  \
    : : )

#define gte_stotz( r0 ) __asm__ volatile (               \
    "swc2   $7, 0( %0 )"                                 \
    :                                                    \
    : "r"( r0 )                                          \
    : "memory" )

#define gte_lddp( r0 ) __asm__ volatile (                \
    "mtc2   %0, $8"                                      \
    :                                                    \
    : "r"( r0 ) )

#define gte_strgb( r0 ) __asm__ volatile (               \
    "swc2   $22, 0( %0 )"                                \
    :                                                    \
    : "r"( r0 )                                          \
    : "memory" )

#define F_80191F0C_PRIM_CODE(code) ((u32)(code) << 24)
#define F_80191F0C_EMIT_SEMITRANS 0x1
#define F_80191F0C_EMIT_OPAQUE 0x4
#define F_80191F0C_EMIT_TWO_SIDED 0x10
#define F_80191F0C_EMIT_DEPTH_CUE 0x40
#define F_80191F0C_EMIT_TPAGE_SET 0x100
#define F_80191F0C_EMIT_CLUT_SET 0x200
#define F_80191F0C_EMIT_TPAGE_ADD 0x400
#define F_80191F0C_EMIT_CLUT_ADD 0x800
#define F_80191F0C_CLIP_X0 0x1
#define F_80191F0C_CLIP_X1 0x2
#define F_80191F0C_CLIP_X2 0x4
#define F_80191F0C_CLIP_Y0 0x10
#define F_80191F0C_CLIP_Y1 0x20
#define F_80191F0C_CLIP_Y2 0x40
#define F_80191F0C_CLIP_TRI_X (F_80191F0C_CLIP_X0 | F_80191F0C_CLIP_X1 | F_80191F0C_CLIP_X2)
#define F_80191F0C_CLIP_TRI_Y (F_80191F0C_CLIP_Y0 | F_80191F0C_CLIP_Y1 | F_80191F0C_CLIP_Y2)
#define F_80191F0C_EMIT_CLIP_X 0x141
#define F_80191F0C_EMIT_CLIP_Y 0xD9
#define F_80191F0C_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))
#define gte_avsz3() __asm__ volatile ("nop; nop; .word 0x4B58002D" : : )


typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} F_80191F0C_UV;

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
} F_80191F0C_Build;

typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0;
    F_80191F0C_UV uv0;
    u16 x1, y1;
    F_80191F0C_UV uv1;
    u16 x2, y2;
    F_80191F0C_UV uv2;
} func_80191F0C_Tri;

typedef struct {
    u32 colour;
    u16 idx0;
    u16 idx1;
    u32 idx2uv2;
    u32 uv0;
    u32 uv1;
} func_80191F0C_EmitTri;

func_80191F0C_Tri *func_80191F0C(F_80191F0C_Build *s, u32 *ot, s32 otShift, func_80191F0C_Tri *poly) {
    func_80191F0C_EmitTri *tri;
    func_80191F0C_Tri *prim;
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
    tri = (func_80191F0C_EmitTri *)next;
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
            if (s->flags & F_80191F0C_EMIT_SEMITRANS) {
                prim->rgb = colour | 0x02000000;
            }
            if (s->flags & F_80191F0C_EMIT_OPAQUE) {
                prim->rgb &= 0xFDFFFFFF;
            }
            prim->uv0.word = tri->uv0 + s->unk018;
            prim->uv1.word = tri->uv1 + s->unk018;
            prim->uv2.word = (tri->idx2uv2 >> 16) + s->unk018;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & F_80191F0C_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & F_80191F0C_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & F_80191F0C_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & F_80191F0C_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & F_80191F0C_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 && (s->nclip >= 0 || (s->flags & F_80191F0C_EMIT_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= F_80191F0C_EMIT_CLIP_X) {
                        reject = F_80191F0C_CLIP_X0;
                    }
                    if (prim->x1 >= F_80191F0C_EMIT_CLIP_X) {
                        reject |= F_80191F0C_CLIP_X1;
                    }
                    if (prim->x2 >= F_80191F0C_EMIT_CLIP_X) {
                        reject |= F_80191F0C_CLIP_X2;
                    }
                    if (prim->y0 >= F_80191F0C_EMIT_CLIP_Y) {
                        reject |= F_80191F0C_CLIP_Y0;
                    }
                    if (prim->y1 >= F_80191F0C_EMIT_CLIP_Y) {
                        reject |= F_80191F0C_CLIP_Y1;
                    }
                    if (prim->y2 >= F_80191F0C_EMIT_CLIP_Y) {
                        reject |= F_80191F0C_CLIP_Y2;
                    }
                    if ((reject & F_80191F0C_CLIP_TRI_X) != F_80191F0C_CLIP_TRI_X &&
                        (reject & F_80191F0C_CLIP_TRI_Y) != F_80191F0C_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & F_80191F0C_EMIT_DEPTH_CUE) {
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


#define E187_PRIM_CODE(code) ((u32)(code) << 24)

#define E187_EMIT_SEMITRANS 0x1
#define E187_EMIT_OPAQUE 0x4
#define E187_EMIT_TWO_SIDED 0x10
#define E187_EMIT_DEPTH_CUE 0x40
#define E187_EMIT_TPAGE_SET 0x100
#define E187_EMIT_CLUT_SET 0x200
#define E187_EMIT_TPAGE_ADD 0x400
#define E187_EMIT_CLUT_ADD 0x800
#define E187_CLIP_X0 0x1
#define E187_CLIP_X1 0x2
#define E187_CLIP_X2 0x4
#define E187_CLIP_X3 0x8
#define E187_CLIP_Y0 0x10
#define E187_CLIP_Y1 0x20
#define E187_CLIP_Y2 0x40
#define E187_CLIP_Y3 0x80
#define E187_CLIP_QUAD_X (E187_CLIP_X0 | E187_CLIP_X1 | E187_CLIP_X2 | E187_CLIP_X3)
#define E187_CLIP_QUAD_Y (E187_CLIP_Y0 | E187_CLIP_Y1 | E187_CLIP_Y2 | E187_CLIP_Y3)
#define E187_EMIT_CLIP_X 0x141
#define E187_EMIT_CLIP_Y 0xD9
#define E187_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))
#define EFFECT_EMIT_G_SEMITRANS 0x2
#define EFFECT_EMIT_G_OPAQUE 0x8
#define EFFECT_EMIT_G_TWO_SIDED 0x20
#define EFFECT_EMIT_G_DEPTH_CUE 0x80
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



typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} E187PrimUV;

typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0;
    E187PrimUV uv0;
    u16 x1, y1;
    E187PrimUV uv1;
    u16 x2, y2;
    E187PrimUV uv2;
    u16 x3, y3;
    E187PrimUV uv3;
} E187TexQuad;

typedef struct {
    u32 colour;
    u16 idx0, idx1, idx2, idx3;
    u32 uv0, uv1, uv23;
} E187EmitTexQuad;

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
} E187PrimBuild;



E187TexQuad *func_801922A0(E187PrimBuild *s, u32 *ot, s32 otShift, E187TexQuad *poly) {
    E187EmitTexQuad *quad;
    E187TexQuad *prim;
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
    quad = (E187EmitTexQuad *)next;
    if (count > new_var) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1], &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 9);
            colour = s->unk020 | 0x2C000000;
            prim->rgb = colour;
            if (s->flags & E187_EMIT_SEMITRANS) {
                prim->rgb = colour | 0x02000000;
            }
            if (s->flags & E187_EMIT_OPAQUE) {
                prim->rgb &= 0xFDFFFFFF;
            }
            prim->uv0.word = quad->uv0 + s->unk018;
            prim->uv1.word = quad->uv1 + s->unk018;
            uv = quad->uv23 + (s->unk018 + (s->unk018 << 16));
            prim->uv2.word = uv;
            prim->uv3.word = uv >> 16;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & E187_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & E187_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & E187_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & E187_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & E187_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 && (s->nclip >= 0 || (s->flags & E187_EMIT_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= E187_EMIT_CLIP_X) {
                        reject = E187_CLIP_X0;
                    }
                    if (prim->x1 >= E187_EMIT_CLIP_X) {
                        reject |= E187_CLIP_X1;
                    }
                    if (prim->x2 >= E187_EMIT_CLIP_X) {
                        reject |= E187_CLIP_X2;
                    }
                    if (prim->y0 >= E187_EMIT_CLIP_Y) {
                        reject |= E187_CLIP_Y0;
                    }
                    if (prim->y1 >= E187_EMIT_CLIP_Y) {
                        reject |= E187_CLIP_Y1;
                    }
                    if (prim->y2 >= E187_EMIT_CLIP_Y) {
                        reject |= E187_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= E187_EMIT_CLIP_X) {
                        reject |= E187_CLIP_X3;
                    }
                    if (prim->y3 >= E187_EMIT_CLIP_Y) {
                        reject |= E187_CLIP_Y3;
                    }
                    if ((reject & E187_CLIP_QUAD_X) != E187_CLIP_QUAD_X &&
                        (reject & E187_CLIP_QUAD_Y) != E187_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & E187_EMIT_DEPTH_CUE) {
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

__asm__(".globl func_80192690\nfunc_80192690:\n\t.word 0x27BDFFE0\n\t.word 0x00804821\n\t.word 0xAFB3000C\n\t.word 0x00A09821\n\t.word 0xAFB40010\n\t.word 0x00C0A021\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D230024\n\t.word 0x8D390004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x00402821\n\t.word 0x1A200126\n\t.word 0xAD250024\n\t.word 0x3C1000FF\n\t.word 0x3610FFFF\n\t.word 0x3C12FF00\n\t.word 0x246D001C\n\t.word 0x24EA001C\n\t.L801926F0:\n\t.word 0x95A4FFEC\n\t.word 0x95A3FFEE\n\t.word 0x95A2FFF0\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA142FFE7\n\t.word 0x8D22001C\n\t.word 0x8CA30000\n\t.word 0x30420002\n\t.word 0x10400004\n\t.word 0xAD23005C\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22005C\n\t.L80192760:\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22005C\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22005C\n\t.L80192784:\n\t.word 0x8DA2FFF4\n\t.word 0x8D230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42FFF0\n\t.word 0x8DA2FFF8\n\t.word 0x8D230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42FFFC\n\t.word 0x95A2FFF2\n\t.word 0x8D230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD420008\n\t.word 0x8DA2FFFC\n\t.word 0x00000000\n\t.word 0xAD220060\n\t.word 0x8DA20000\n\t.word 0x00000000\n\t.word 0xAD220064\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D9\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D23001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9542FFFE\n\t.word 0x95230010\n\t.word 0x08064A0F\n\t.word 0x00431021\n\t.L8019282C:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95220010\n\t.L8019283C:\n\t.word 0x00000000\n\t.word 0xA542FFFE\n\t.L80192844:\n\t.word 0x8D23001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9542FFF2\n\t.word 0x95230014\n\t.word 0x08064A1E\n\t.word 0x00431021\n\t.L80192868:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95220014\n\t.L80192878:\n\t.word 0x00000000\n\t.word 0xA542FFF2\n\t.word 0x00004021\n\t.L80192884:\n\t.word 0x25220028\n\t.word 0xE8580000\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0x104000B1\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x104000AA\n\t.word 0x00000000\n\t.L801928B8:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9542FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801928F0:\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80192908:\n\t.word 0x95420004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80192920:\n\t.word 0x9542FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80192938:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80192950:\n\t.word 0x95420006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L8019296C:\n\t.word 0x24020007\n\t.word 0x1062007A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620077\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x9123005C\n\t.word 0xAD220058\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123005D\n\t.word 0x00002012\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123005E\n\t.word 0x0000B012\n\t.word 0x9122005A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230060\n\t.word 0x00007812\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230061\n\t.word 0x0000C012\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230062\n\t.word 0x00007012\n\t.word 0x9122005A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230064\n\t.word 0x00006012\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230065\n\t.word 0x00005812\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x000411C3\n\t.word 0xA122005C\n\t.word 0x001611C3\n\t.word 0xA122005D\n\t.word 0x000F11C3\n\t.word 0x91240066\n\t.word 0x9123005A\n\t.word 0x00004012\n\t.word 0xA122005E\n\t.word 0x001811C3\n\t.word 0x00830018\n\t.word 0xA1220060\n\t.word 0x000E11C3\n\t.word 0xA1220061\n\t.word 0x000C11C3\n\t.word 0xA1220062\n\t.word 0x000B11C3\n\t.word 0xA1220064\n\t.word 0x8D23001C\n\t.word 0x000811C3\n\t.word 0xA1220065\n\t.word 0x30630080\n\t.word 0x00007812\n\t.word 0x000F11C3\n\t.word 0x10600015\n\t.word 0xA1220066\n\t.word 0x25240060\n\t.word 0x25230064\n\t.word 0x2522005C\n\t.word 0xC8940000\n\t.word 0xC8750000\n\t.word 0xC8560000\n\t.word 0xC8460000\n\t.word 0x8D35000C\n\t.word 0x00000000\n\t.word 0x48954000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E20004\n\t.word 0xE8740000\n\t.word 0xE9550000\n\t.word 0xE8560000\n\t.word 0x08064AC3\n\t.word 0x254A0028\n\t.L80192AE4:\n\t.word 0x8D22005C\n\t.word 0x00000000\n\t.word 0xAD42FFE8\n\t.word 0x8D220060\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x8D220064\n\t.word 0x00000000\n\t.word 0xAD420000\n\t.word 0x254A0028\n\t.L80192B0C:\n\t.word 0x8D220030\n\t.word 0x8CE30000\n\t.word 0x02821007\n\t.word 0x00021080\n\t.word 0x00531021\n\t.word 0x8C420000\n\t.word 0x00721824\n\t.word 0x00501024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230030\n\t.word 0x00F02024\n\t.word 0x02831807\n\t.word 0x00031880\n\t.word 0x00731821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00521024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80192B5C:\n\t.word 0x24C60001\n\t.word 0x25AD001C\n\t.word 0x00D1102A\n\t.word 0x1440FEE1\n\t.word 0x24A5001C\n\t.L80192B70:\n\t.word 0xAD250024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x510 */

typedef union { u32 word; struct { u16 uv, id; } h; } func_80192BA0_UV;
typedef struct {
    u32 colour0;
    u16 idx0, idx1, idx2, idx3;
    u32 uv0, uv1, uv23;
    u32 colour1, colour2, colour3;
} func_80192BA0_Emit;
typedef struct {
    u32 tag, rgb0;
    u16 x0, y0;
    func_80192BA0_UV uv0;
    u32 rgb1;
    u16 x1, y1;
    func_80192BA0_UV uv1;
    u32 rgb2;
    u16 x2, y2;
    func_80192BA0_UV uv2;
    u32 rgb3;
    u16 x3, y3;
    func_80192BA0_UV uv3;
} func_80192BA0_Prim;

E187TexQuad *func_80192BA0(E187PrimBuild *s, u32 *ot, s32 otShift,
                           E187TexQuad *poly) {
    func_80192BA0_Emit *emit;
    func_80192BA0_Prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    s32 i;
    s32 count;
    s32 shade0;
    u32 uv;
    s32 reject;

    i = 0;
    prim = (func_80192BA0_Prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    emit = (func_80192BA0_Emit *)next;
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
    return (E187TexQuad *)prim;
}

s32 func_801931B0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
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
        arg3 = (s32)func_80191F0C((F_80191F0C_Build *)arg0, (u32 *)arg1, arg2, (func_80191F0C_Tri *)arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    if (v1[0] != 0) {
        arg3 = (s32)func_801922A0((E187PrimBuild *)arg0, (u32 *)arg1, arg2,
                                          (E187TexQuad *)arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    *(s32 **)(arg0 + 0x24) = v1 + 2;
    if (v1[2] != 0) {
        arg3 = func_80192690(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    if (v1[0] != 0) {
        arg3 = (s32)func_80192BA0((E187PrimBuild *)arg0, (u32 *)arg1, arg2, (E187TexQuad *)arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }
    return arg3;
}

extern s16 D_801A3FC2[];
s16 func_80193334(s16 **arg0) {
    s16 *p = *arg0;
    s32 v = *(s16 *)p;
    u8 *base;
    *arg0 = p + 1;
    if (v < 0) {
        base = (u8 *)D_801A3FC2;
        v = *(s16 *)(base - (v << 1));
    }
    return v;
}

extern s32 D_801A40C8;
void func_80193368(s16 **arg0, s16 *arg1) {
    s16 *p = *arg0;

    arg1[0] = p[0] * D_801A40C8;
    ++p;
    *arg0 = p;
    arg1[1] = *(u16 *)p;
    *arg0 = p + 1;
    arg1[2] = *(u16 *)(p + 1);
    *arg0 = p + 2;
}

extern s32 rsin(s32);

s32 func_801933B8(s32 arg0, s32 arg1) {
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

__asm__("\t.section .text\n\t.globl func_801934B0\n\tfunc_801934B0:\n\t.word 0x27BDFF90\n\t.word 0xAFB5005C\n\t.word 0x0080A821\n\t.word 0x240401B0\n\t.word 0xAFBF006C\n\t.word 0xAFBE0068\n\t.word 0xAFB70064\n\t.word 0xAFB60060\n\t.word 0xAFB40058\n\t.word 0xAFB30054\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0x0C02CDA6\n\t.word 0xAFB00048\n\t.word 0x00409821\n\t.word 0x26760008\n\t.word 0x267E0010\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x26690020\n\t.word 0x30420201\n\t.word 0x14400333\n\t.word 0xAFA90040\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x14400241\n\t.word 0x3C02801A\n\t.word 0x3C02801A\n\t.word 0xA4404056\n\t.word 0x3C02801A\n\t.word 0x08064F87\n\t.word 0xA4403FE6\n\t.L80193530:\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x94440000\n\t.word 0x24420002\n\t.word 0xAEA20014\n\t.word 0x30820040\n\t.word 0x10400008\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x24423FE4\n\t.word 0xAC6240C0\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x08064D61\n\t.word 0x24424054\n\t.L8019356C:\n\t.word 0x3C02801A\n\t.word 0x24424054\n\t.word 0xAC6240C0\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x24423FE4\n\t.L80193584:\n\t.word 0xAC6240C4\n\t.word 0x3C02801A\n\t.word 0x8C4340C0\n\t.word 0x3082FF3F\n\t.word 0xA4620000\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x2C62000B\n\t.word 0x10400218\n\t.word 0x3C02801A\n\t.word 0x2442CF6C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801935C8:\n\t.word 0x0C064CCD\n\t.word 0x26A40014\n\t.word 0x3C03801A\n\t.word 0x8C6340C0\n\t.word 0x08064F86\n\t.word 0xA4620002\n\t.L801935E0:\n\t.word 0x3C02801A\n\t.word 0x8C4540C0\n\t.word 0x26A40014\n\t.word 0x0C064CDA\n\t.word 0x24A50010\n\t.word 0x08064F87\n\t.word 0x3C02801A\n\t.L801935FC:\n\t.word 0x26B00014\n\t.word 0x0C064CCD\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x3C10801A\n\t.word 0x8E0340C0\n\t.word 0x02602821\n\t.word 0x0C064CDA\n\t.word 0xA4620002\n\t.word 0x8E0440C0\n\t.word 0x86620000\n\t.word 0x84850010\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80193644:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019365C:\n\t.word 0x00001012\n\t.word 0x84850012\n\t.word 0xA4820020\n\t.word 0x86620002\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80193684:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019369C:\n\t.word 0x00001012\n\t.word 0x84850014\n\t.word 0xA4820022\n\t.word 0x86620004\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801936C4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801936DC:\n\t.word 0x00001012\n\t.word 0x08064F86\n\t.word 0xA4820024\n\t.L801936E8:\n\t.word 0x26B00014\n\t.word 0x0C064CCD\n\t.word 0x02002021\n\t.word 0x3C11801A\n\t.word 0x8E2340C0\n\t.word 0x00000000\n\t.word 0xA4620002\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x94440000\n\t.word 0x24420002\n\t.word 0xA4640028\n\t.word 0xAEA20014\n\t.word 0x84620002\n\t.word 0x24061000\n\t.word 0x00C2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80193734:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14C10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019374C:\n\t.word 0x00003012\n\t.word 0x02602821\n\t.word 0x94670012\n\t.word 0x94680014\n\t.word 0x94620010\n\t.word 0x02002021\n\t.word 0xAC600004\n\t.word 0xA467001A\n\t.word 0xA468001C\n\t.word 0xA4620018\n\t.word 0x0C064CDA\n\t.word 0xAC660008\n\t.word 0x8E2440C0\n\t.word 0x96620000\n\t.word 0x94830010\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4820020\n\t.word 0x96620002\n\t.word 0x94830012\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4820022\n\t.word 0x96620004\n\t.word 0x94830014\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x08064F86\n\t.word 0xA4820024\n\t.L801937C0:\n\t.word 0x0C064CCD\n\t.word 0x26A40014\n\t.word 0x3C08801A\n\t.word 0x8D0340C0\n\t.word 0x00000000\n\t.word 0xA4620002\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x84520000\n\t.word 0x24420002\n\t.word 0xAEA20014\n\t.word 0x84620002\n\t.word 0x24041000\n\t.word 0x0082001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80193804:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019381C:\n\t.word 0x00002012\n\t.word 0x3242FFF0\n\t.word 0xA4620028\n\t.word 0x3242000F\n\t.word 0xA462002A\n\t.word 0x8D0240C0\n\t.word 0xAC600004\n\t.word 0xAC640008\n\t.word 0x88640013\n\t.word 0x98640010\n\t.word 0x88650017\n\t.word 0x98650014\n\t.word 0xA864002F\n\t.word 0xB864002C\n\t.word 0xA8650033\n\t.word 0xB8650030\n\t.word 0x8442002A\n\t.word 0x00000000\n\t.word 0x1840016C\n\t.word 0x24120001\n\t.word 0x01008821\n\t.word 0x24100034\n\t.L80193874:\n\t.word 0x8E2540C0\n\t.word 0x26A40014\n\t.word 0x0C064CDA\n\t.word 0x00B02821\n\t.word 0x8E2240C0\n\t.word 0x26520001\n\t.word 0x8442002A\n\t.word 0x00000000\n\t.word 0x0052102A\n\t.word 0x1040FFF6\n\t.word 0x26100008\n\t.word 0x08064F87\n\t.word 0x3C02801A\n\t.L801938A8:\n\t.word 0x3C12801A\n\t.word 0x3C11801A\n\t.word 0x8E4440C4\n\t.word 0x8E2540C0\n\t.word 0x94820010\n\t.word 0x94A30010\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620000\n\t.word 0x86620000\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x94A30012\n\t.word 0x94820012\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620002\n\t.word 0x00003812\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x94830014\n\t.word 0x94A20014\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00003012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA6630004\n\t.word 0x00E62021\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x26B00014\n\t.word 0x8E2340C0\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x88620013\n\t.word 0x98620010\n\t.word 0x88650017\n\t.word 0x98650014\n\t.word 0xA862001B\n\t.word 0xB8620018\n\t.word 0xA865001F\n\t.word 0xB865001C\n\t.word 0x0C064CCD\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x8E2340C0\n\t.word 0x02602821\n\t.word 0x0C064CDA\n\t.word 0xA4620002\n\t.word 0x8E2540C0\n\t.word 0x86620000\n\t.word 0x84A40010\n\t.word 0x84A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801939A0:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801939B8:\n\t.word 0x00001012\n\t.word 0x84A40012\n\t.word 0xA4A20020\n\t.word 0x86620002\n\t.word 0x84A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801939E0:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801939F8:\n\t.word 0x00001012\n\t.word 0x84A40014\n\t.word 0xA4A20022\n\t.word 0x86620004\n\t.word 0x84A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80193A20:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80193A38:\n\t.word 0x00001012\n\t.word 0x8E4440C4\n\t.word 0xA4A20024\n\t.word 0x84830000\n\t.word 0x24020003\n\t.word 0x10620025\n\t.word 0x28620004\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10620008\n\t.word 0x3C02801A\n\t.word 0x08064ED7\n\t.word 0x00000000\n\t.L80193A6C:\n\t.word 0x24020004\n\t.word 0x1062002C\n\t.word 0x3C02801A\n\t.word 0x08064ED7\n\t.word 0x00000000\n\t.L80193A80:\n\t.word 0x94830020\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94820010\n\t.word 0x00004812\n\t.word 0x00491021\n\t.word 0xA6C20000\n\t.word 0x94830022\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94820012\n\t.word 0x00004812\n\t.word 0x00491021\n\t.word 0xA6C20002\n\t.word 0x94830024\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94820014\n\t.word 0x00004812\n\t.word 0x00491021\n\t.word 0x08064EE1\n\t.word 0xA6C20004\n\t.L80193AE4:\n\t.word 0x94820018\n\t.word 0x94830020\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20000\n\t.word 0x9482001A\n\t.word 0x94830022\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20002\n\t.word 0x9482001C\n\t.word 0x94830024\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08064EE1\n\t.word 0xA6C20004\n\t.L80193B24:\n\t.word 0x84A2002A\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00451021\n\t.word 0x8843002F\n\t.word 0x9843002C\n\t.word 0x88440033\n\t.word 0x98440030\n\t.word 0xAAC30003\n\t.word 0xBAC30000\n\t.word 0xAAC40007\n\t.word 0xBAC40004\n\t.word 0x08064EE1\n\t.word 0x00000000\n\t.L80193B5C:\n\t.word 0x8C4240C4\n\t.word 0x00000000\n\t.word 0x88430013\n\t.word 0x98430010\n\t.word 0x88440017\n\t.word 0x98440014\n\t.word 0xAAC30003\n\t.word 0xBAC30000\n\t.word 0xAAC40007\n\t.word 0xBAC40004\n\t.L80193B84:\n\t.word 0x96620000\n\t.word 0x96C30000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620000\n\t.word 0x86620000\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x96C30002\n\t.word 0x96620002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620002\n\t.word 0x00002812\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x96630004\n\t.word 0x96C20004\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00002012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA6630004\n\t.word 0x00A42021\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x3C03801A\n\t.word 0x8C6440C0\n\t.word 0x00000000\n\t.word 0x8C850004\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80193C24:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80193C3C:\n\t.word 0x00001012\n\t.word 0x08064F86\n\t.word 0xAC820008\n\t.L80193C48:\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x94430000\n\t.word 0x24420002\n\t.word 0xAEA20014\n\t.word 0x3C028010\n\t.word 0x08064F86\n\t.word 0xA443A500\n\t.L80193C68:\n\t.word 0x0C064CCD\n\t.word 0x26A40014\n\t.word 0x3C03801A\n\t.word 0x8C6540C0\n\t.word 0x3C068010\n\t.word 0xA4A20002\n\t.word 0x8EA30014\n\t.word 0x84C4A500\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xACA20004\n\t.word 0x94C2A500\n\t.word 0x24630002\n\t.word 0x08064F4A\n\t.word 0xAEA30014\n\t.L80193CA8:\n\t.word 0x3C02801A\n\t.word 0x8EA30014\n\t.word 0x8C4240C8\n\t.word 0x84640000\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x24630002\n\t.word 0xAEA30014\n\t.word 0x3C02800F\n\t.word 0x00004812\n\t.word 0x08064F86\n\t.word 0xA44902A0\n\t.L80193CD8:\n\t.word 0x0C064CCD\n\t.word 0x26A40014\n\t.word 0x3C03801A\n\t.word 0x8C6540C0\n\t.word 0x00000000\n\t.word 0xA4A20002\n\t.word 0x3C02801A\n\t.word 0x8EA40014\n\t.word 0x8C4240C8\n\t.word 0x84830000\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x3C03800F\n\t.word 0x846202A0\n\t.word 0x00004812\n\t.word 0x01221023\n\t.word 0xACA20004\n\t.word 0x946202A0\n\t.word 0x24840002\n\t.word 0xAEA40014\n\t.L80193D28:\n\t.word 0x84A30002\n\t.word 0xA4A20028\n\t.word 0x08064F86\n\t.word 0xACA30008\n\t.L80193D38:\n\t.word 0x3C02801A\n\t.word 0x8C4740C0\n\t.word 0x30820040\n\t.word 0x1040000C\n\t.word 0x3C02800E\n\t.word 0x24463D70\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8E30013\n\t.word 0xB8E30010\n\t.word 0xA8E40017\n\t.word 0xB8E40014\n\t.word 0x08064F68\n\t.word 0x00000000\n\t.L80193D78:\n\t.word 0x3C02800E\n\t.word 0x24463D78\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8E30013\n\t.word 0xB8E30010\n\t.word 0xA8E40017\n\t.word 0xB8E40014\n\t.L80193DA0:\n\t.word 0x8EA40018\n\t.word 0x0C0103E9\n\t.word 0x27A50010\n\t.word 0x3C02801A\n\t.word 0x8C4740C0\n\t.word 0x8EA30018\n\t.word 0x94E20010\n\t.word 0x94630014\n\t.word 0x27A40010\n\t.word 0x00431023\n\t.word 0xA4E20010\n\t.word 0x8EA30018\n\t.word 0x94E20012\n\t.word 0x94630018\n\t.word 0x24E50010\n\t.word 0x00431023\n\t.word 0xA4E20012\n\t.word 0x8EA30018\n\t.word 0x94E20014\n\t.word 0x9463001C\n\t.word 0x00A03021\n\t.word 0x00431023\n\t.word 0x0C010135\n\t.word 0xA4E20014\n\t.word 0x08064F87\n\t.word 0x3C02801A\n\t.L80193E08:\n\t.word 0x0C02CDAE\n\t.word 0x240401B0\n\t.word 0x080650D7\n\t.word 0x24020002\n\t.L80193E18:\n\t.word 0x3C02801A\n\t.L80193E1C:\n\t.word 0x84423FE6\n\t.word 0x00000000\n\t.word 0x1040FDC2\n\t.word 0x3C02801A\n\t.word 0x84424056\n\t.word 0x00000000\n\t.word 0x1040FDBE\n\t.word 0x00009021\n\t.word 0x3C02801A\n\t.word 0x0040A021\n\t.word 0x3C02801A\n\t.word 0x0040B821\n\t.word 0x3C02801A\n\t.word 0x24423FE4\n\t.word 0xAE8240C0\n\t.word 0x3C02801A\n\t.word 0x24424054\n\t.word 0xAEE240C4\n\t.L80193E64:\n\t.word 0x8E8240C0\n\t.word 0x00000000\n\t.word 0x84430000\n\t.word 0x00000000\n\t.word 0x2C62000A\n\t.word 0x104000C9\n\t.word 0x3C02801A\n\t.word 0x2442CF9C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x8E8440C0\n\t.word 0x00000000\n\t.word 0x94820010\n\t.word 0x94830020\n\t.word 0x94850022\n\t.word 0x94860024\n\t.word 0x00431021\n\t.word 0xA4820010\n\t.word 0x94820012\n\t.word 0x94830014\n\t.word 0x00451021\n\t.word 0x00661821\n\t.word 0xA4820012\n\t.word 0x08065068\n\t.word 0xA4830014\n\t.word 0x8E8240C0\n\t.word 0x00000000\n\t.word 0x8C440004\n\t.word 0x8C430008\n\t.word 0x84450028\n\t.word 0x00832021\n\t.word 0x0C064CEE\n\t.word 0xAC440004\n\t.word 0x8E8440C0\n\t.word 0x00000000\n\t.word 0x84830020\n\t.word 0x00408021\n\t.word 0x00700018\n\t.word 0x00001812\n\t.word 0x84820022\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00002812\n\t.word 0x84820024\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x94820018\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xA4820010\n\t.word 0x9482001A\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xA4820012\n\t.word 0x9482001C\n\t.word 0x00003012\n\t.word 0x00061B03\n\t.word 0x00431021\n\t.word 0x08065068\n\t.word 0xA4820014\n\t.word 0x8E8240C0\n\t.word 0x00000000\n\t.word 0x8C440004\n\t.word 0x8C430008\n\t.word 0x84450028\n\t.word 0x00832021\n\t.word 0x0C064CEE\n\t.word 0xAC440004\n\t.word 0x00408021\n\t.word 0x8E8540C0\n\t.word 0x8FA60040\n\t.word 0x84A2002A\n\t.word 0x24A5002C\n\t.word 0x24510001\n\t.word 0x0C031C4D\n\t.word 0x02202021\n\t.word 0x02202021\n\t.word 0x02003821\n\t.word 0x8E8640C0\n\t.word 0x8FA50040\n\t.word 0x0C031C76\n\t.word 0x24C60010\n\t.word 0x08065069\n\t.word 0x26520001\n\t.word 0x8E8540C0\n\t.word 0x00000000\n\t.word 0x94A20018\n\t.word 0x94A30020\n\t.word 0x94A40022\n\t.word 0x94A60024\n\t.word 0x00431021\n\t.word 0xA4A20018\n\t.word 0x94A2001A\n\t.word 0x94A3001C\n\t.word 0x00441021\n\t.word 0xA4A2001A\n\t.word 0x8CA20004\n\t.word 0x00661821\n\t.word 0xA4A3001C\n\t.word 0x8CA30008\n\t.word 0x8EE640C4\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x84C20010\n\t.word 0x84A30018\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAFC20000\n\t.word 0x84C20012\n\t.word 0x84A3001A\n\t.word 0x03C02021\n\t.word 0x00431023\n\t.word 0xAFC20004\n\t.word 0x84C20014\n\t.word 0x84A3001C\n\t.word 0x02602821\n\t.word 0x00431023\n\t.word 0x0C00FD70\n\t.word 0xAFC20008\n\t.word 0x8E8440C0\n\t.word 0x86630000\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8EE540C4\n\t.word 0x00000000\n\t.word 0x94A20010\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00431023\n\t.word 0xA4820010\n\t.word 0x86630002\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94A20012\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00431023\n\t.word 0xA4820012\n\t.word 0x86630004\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94A20014\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00431023\n\t.word 0x08065068\n\t.word 0xA4820014\n\t.word 0x8E8540C0\n\t.word 0x00000000\n\t.word 0x84A20002\n\t.word 0x8CA30008\n\t.word 0x8CA40004\n\t.word 0x00621023\n\t.word 0x24420001\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80194108:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80194120:\n\t.word 0x00008812\n\t.word 0x94A20028\n\t.word 0x3C038010\n\t.word 0x00511021\n\t.word 0x08065068\n\t.word 0xA462A500\n\t.word 0x8E8540C0\n\t.word 0x00000000\n\t.word 0x84A20002\n\t.word 0x8CA30008\n\t.word 0x8CA40004\n\t.word 0x00621023\n\t.word 0x24420001\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80194174:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019418C:\n\t.word 0x00008812\n\t.word 0x94A20028\n\t.word 0x3C03800F\n\t.word 0x00511021\n\t.word 0xA46202A0\n\t.L801941A0:\n\t.word 0x26520001\n\t.L801941A4:\n\t.word 0x3C02801A\n\t.word 0x8E8440C0\n\t.word 0x24424054\n\t.word 0xAE8240C0\n\t.word 0x3C02801A\n\t.word 0x24423FE4\n\t.word 0xAEE240C4\n\t.word 0x94830002\n\t.word 0x2A420002\n\t.word 0x2463FFFF\n\t.word 0x1440FF25\n\t.word 0xA4830002\n\t.L801941D4:\n\t.word 0x3C02801A\n\t.word 0x3C11800E\n\t.word 0x26263D70\n\t.word 0x244540CC\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8A30003\n\t.word 0xB8A30000\n\t.word 0xA8A40007\n\t.word 0xB8A40004\n\t.word 0x3C02801A\n\t.word 0x3C10800E\n\t.word 0x26063D78\n\t.word 0x244540D4\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8A30003\n\t.word 0xB8A30000\n\t.word 0xA8A40007\n\t.word 0xB8A40004\n\t.word 0x3C05801A\n\t.word 0x24A53FF4\n\t.word 0x8EA40018\n\t.word 0x0C010135\n\t.word 0x02603021\n\t.word 0x8EA30018\n\t.word 0x96620000\n\t.word 0x94630014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6620000\n\t.word 0x8EA30018\n\t.word 0x96620002\n\t.word 0x94630018\n\t.word 0x3C05801A\n\t.word 0x00431021\n\t.word 0xA6620002\n\t.word 0x8EA30018\n\t.word 0x96620004\n\t.word 0x9463001C\n\t.word 0x24A54064\n\t.word 0x00431021\n\t.word 0xA6620004\n\t.word 0x8EA40018\n\t.word 0x0C010135\n\t.word 0x02C03021\n\t.word 0x8EA30018\n\t.word 0x96C20000\n\t.word 0x94630014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20000\n\t.word 0x8EA30018\n\t.word 0x96C20002\n\t.word 0x94630018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20002\n\t.word 0x8EA30018\n\t.word 0x96C20004\n\t.word 0x9463001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20004\n\t.word 0x26263D70\n\t.word 0x8A620003\n\t.word 0x9A620000\n\t.word 0x8A630007\n\t.word 0x9A630004\n\t.word 0xA8C20003\n\t.word 0xB8C20000\n\t.word 0xA8C30007\n\t.word 0xB8C30004\n\t.word 0x26063D78\n\t.word 0x8AC20003\n\t.word 0x9AC20000\n\t.word 0x8AC30007\n\t.word 0x9AC30004\n\t.word 0xA8C20003\n\t.word 0xB8C20000\n\t.word 0xA8C30007\n\t.word 0xB8C30004\n\t.word 0x0C02CDAE\n\t.word 0x240401B0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400005\n\t.word 0x00001021\n\t.word 0x96A3000C\n\t.word 0x00000000\n\t.word 0x24630001\n\t.word 0xA6A3000C\n\t.L8019435C:\n\t.word 0x8FBF006C\n\t.word 0x8FBE0068\n\t.word 0x8FB70064\n\t.word 0x8FB60060\n\t.word 0x8FB5005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0070\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFB8 + table */
extern char L801935C8__t187_0[] __asm__(".L801935C8");
extern char L801935E0__t187_0[] __asm__(".L801935E0");
extern char L801935FC__t187_0[] __asm__(".L801935FC");
extern char L801936E8__t187_0[] __asm__(".L801936E8");
extern char L801937C0__t187_0[] __asm__(".L801937C0");
extern char L801938A8__t187_0[] __asm__(".L801938A8");
extern char L80193C48__t187_0[] __asm__(".L80193C48");
extern char L80193C68__t187_0[] __asm__(".L80193C68");
extern char L80193CA8__t187_0[] __asm__(".L80193CA8");
extern char L80193CD8__t187_0[] __asm__(".L80193CD8");
extern char L80193D38__t187_0[] __asm__(".L80193D38");
void *const jtbl_8019CF6C__tbl[] __asm__("jtbl_8019CF6C") __attribute__((aligned(8))) = {
    &L801935C8__t187_0, &L801935E0__t187_0, &L801935FC__t187_0, &L801936E8__t187_0, &L801937C0__t187_0, &L801938A8__t187_0, &L80193C48__t187_0, &L80193C68__t187_0, &L80193CA8__t187_0, &L80193CD8__t187_0, &L80193D38__t187_0,
};
__asm__(".section .text");

extern u16 D_801A3914;
extern void func_801934B0(void);

void func_80194390(s32 arg0, s32 arg1, s32 arg2) {
    void *p = func_800B2A84((void *)&D_801A3914, (s32)&func_801934B0);

    *(u16 *)((u8 *)p + 0xC) = 0;
    *(u16 *)((u8 *)p + 0xE) = 0;
    *(s32 *)((u8 *)p + 0x14) = arg0;
    *(s32 *)((u8 *)p + 0x18) = arg1;
    *(s32 *)((u8 *)p + 0x1C) = arg2;
    D_801A40C8 = 1;
}

void func_80194400(u16 *a, u16 *b, u16 *out) {
    out[0] = a[1] * b[2] - b[1] * a[2];
    out[1] = b[0] * a[2] - a[0] * b[2];
    out[2] = a[0] * b[1] - b[0] * a[1];
}

typedef struct {
    s16 vx, vy;
    s16 vz, pad;
} SVECTOR;
s32 VectorNormalSS(SVECTOR *v0, SVECTOR *v1);

void func_80194494(s16 *arg0, s16 *arg1, s16 *arg2, s16 *arg3) {
    s16 a[3];
    s16 b[3];

    a[0] = arg1[0] - arg0[0];
    a[1] = arg1[1] - arg0[1];
    a[2] = arg1[2] - arg0[2];
    b[0] = arg2[0] - arg0[0];
    b[1] = arg2[1] - arg0[1];
    b[2] = arg2[2] - arg0[2];
    func_80194400((u16 *)a, (u16 *)b, (u16 *)arg3);
    VectorNormalSS((SVECTOR *)arg3, (SVECTOR *)arg3);
    arg3[3] = (s16) -((s32) ((arg3[0] * (s16) arg0[0]) + (arg3[1] * (s16) arg0[1]) + (arg3[2] * (s16) arg0[2])) >> 0xC);
}

void func_80194598(s16 *a, s16 *b) {
    b[3] = (s16) -((b[0] * a[0] + b[1] * a[1] + b[2] * a[2]) >> 12);
}

__asm__(".globl func_801945EC\nfunc_801945EC:\n\t.word 0x27BDFFF8\n\t.word 0x00806021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x86020000\n\t.word 0x85990000\n\t.word 0x84C40000\n\t.word 0x00592823\n\t.word 0x00850018\n\t.word 0x858E0002\n\t.word 0x86020002\n\t.word 0x00007812\n\t.word 0x84CD0002\n\t.word 0x004E4823\n\t.word 0x01A90018\n\t.word 0x858B0004\n\t.word 0x86020004\n\t.word 0x00004012\n\t.word 0x84CA0004\n\t.word 0x004BC023\n\t.word 0x01580018\n\t.word 0x01E81021\n\t.word 0x958F0000\n\t.word 0x00001812\n\t.word 0x00431021\n\t.word 0x00021B03\n\t.word 0x14600002\n\t.word 0x00990018\n\t.word 0x24030001\n\t.L80194664:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01AE0018\n\t.word 0x00006812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x014B0018\n\t.word 0x004D2021\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0x00021300\n\t.word 0x00004012\n\t.word 0x00882021\n\t.word 0x00822021\n\t.word 0x00042023\n\t.word 0x0083001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801946B4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801946CC:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00850018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00890018\n\t.word 0x00002812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00980018\n\t.word 0x00021303\n\t.word 0x01E21021\n\t.word 0xA4E20000\n\t.word 0x95820002\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xA4E20002\n\t.word 0x95820004\n\t.word 0x00003012\n\t.word 0x00061B03\n\t.word 0x00431021\n\t.word 0xA4E20004\n\t.word 0x91830006\n\t.word 0x92020006\n\t.word 0x00000000\n\t.word 0x00432823\n\t.word 0x00850018\n\t.word 0x00001012\n\t.word 0x00022B03\n\t.word 0x00652821\n\t.word 0xA4E50006\n\t.word 0x85830006\n\t.word 0x86020006\n\t.word 0x3063FF00\n\t.word 0x3042FF00\n\t.word 0x00434823\n\t.word 0x00890018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x00621021\n\t.word 0x2403FF00\n\t.word 0x00431024\n\t.word 0x00A22825\n\t.word 0xA4E50006\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

#define STATE32(p, o) (*(u32 *)((u8 *)(p) + (o)))

void func_80194798(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3, s32 arg4) {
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

#define gte_ldv3(r0, r1, r2) __asm__ volatile ("lwc2 $0, 0(%0); lwc2 $1, 4(%0); lwc2 $2, 0(%1); lwc2 $3, 4(%1); lwc2 $4, 0(%2); lwc2 $5, 4(%2)" : : "r"(r0), "r"(r1), "r"(r2))
#define gte_rtpt() __asm__ volatile ("nop; nop; .word 0x4A280030" : : )
#define gte_stsxy3(r0, r1, r2) __asm__ volatile ("swc2 $12, 0(%0); swc2 $13, 0(%1); swc2 $14, 0(%2)" : : "r"(r0), "r"(r1), "r"(r2) : "memory")
#define gte_avsz3() __asm__ volatile ("nop; nop; .word 0x4B58002D" : : )
#define gte_stotz(r0) __asm__ volatile ("swc2 $7, 0(%0)" : : "r"(r0) : "memory")

void func_801948F4(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3) {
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



void func_80194A24(u8 *arg0) {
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

__asm__(".globl func_80194B30\nfunc_80194B30:\n\t.word 0x27BDFFD8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFBF0020\n\t.word 0xAFB00018\n\t.word 0x8E220078\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x26240040\n\t.word 0x26250050\n\t.word 0x262600A0\n\t.word 0x0C06517B\n\t.word 0x26270070\n\t.L80194B64:\n\t.word 0x8E220088\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x26240050\n\t.word 0x26250060\n\t.word 0x262600A0\n\t.word 0x0C06517B\n\t.word 0x26270080\n\t.L80194B84:\n\t.word 0x8E220098\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x26240060\n\t.word 0x26250040\n\t.word 0x262600A0\n\t.word 0x0C06517B\n\t.word 0x26270090\n\t.L80194BA4:\n\t.word 0x8E220014\n\t.word 0x00000000\n\t.word 0x000220C0\n\t.word 0x2443FFFF\n\t.word 0x2C620006\n\t.word 0x10400061\n\t.word 0x3C02801A\n\t.word 0x2442CFC4\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x00041080\n\t.word 0x02228021\n\t.word 0x8E0200BC\n\t.word 0x00000000\n\t.word 0x8C42000C\n\t.word 0x00000000\n\t.word 0x1840000F\n\t.word 0x00000000\n\t.word 0x8E0500C0\n\t.word 0x8E0600C4\n\t.word 0x8E0700C8\n\t.word 0x0C06523D\n\t.word 0x02202021\n\t.word 0x262201B0\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x08065335\n\t.word 0x00000000\n\t.L80194C34:\n\t.word 0x8E0500B0\n\t.word 0x8E0600B4\n\t.word 0x8E0700B8\n\t.word 0x0C06523D\n\t.word 0x02202021\n\t.word 0x262201B0\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E0500C0\n\t.word 0x8E0600C4\n\t.word 0x8E0700C8\n\t.word 0x08065338\n\t.word 0x00000000\n\t.word 0x00041080\n\t.word 0x02228021\n\t.word 0x8E0200BC\n\t.word 0x00000000\n\t.word 0x8C42000C\n\t.word 0x00000000\n\t.word 0x18400017\n\t.word 0x00000000\n\t.word 0x8E0200CC\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E0500C0\n\t.word 0x8E0600C4\n\t.word 0x8E0700C8\n\t.word 0x0C0651E6\n\t.word 0x02202021\n\t.word 0x262201B0\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.L80194CD4:\n\t.word 0x8E0500B0\n\t.word 0x8E0600B4\n\t.word 0x8E0700B8\n\t.L80194CE0:\n\t.word 0x0C06523D\n\t.word 0x02202021\n\t.word 0x08065351\n\t.word 0x26220190\n\t.L80194CF0:\n\t.word 0x8E0500B0\n\t.word 0x8E0600B4\n\t.word 0x8E0700B8\n\t.word 0x0C06523D\n\t.word 0x02202021\n\t.word 0x262201B0\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E0200CC\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E0500C0\n\t.word 0x8E0600C4\n\t.word 0x8E0700C8\n\t.word 0x0C0651E6\n\t.word 0x02202021\n\t.L80194D40:\n\t.word 0x26220190\n\t.L80194D44:\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x244 */

__asm__(".globl func_80194D74\nfunc_80194D74:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8E120000\n\t.word 0x96020008\n\t.word 0x8E130004\n\t.word 0x0000A021\n\t.word 0xAE050024\n\t.word 0xAE060028\n\t.word 0x104000B3\n\t.word 0xAE07002C\n\t.word 0x26510004\n\t.L80194DC0:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030043\n\t.word 0xBA030040\n\t.word 0xAA040047\n\t.word 0xBA040044\n\t.word 0x9622FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030053\n\t.word 0xBA030050\n\t.word 0xAA040057\n\t.word 0xBA040054\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030063\n\t.word 0xBA030060\n\t.word 0xAA040067\n\t.word 0xBA040064\n\t.word 0x26040040\n\t.word 0x26030050\n\t.word 0x26020060\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020020\n\t.word 0x9602001C\n\t.word 0x96030020\n\t.word 0xA6020046\n\t.word 0xA6030056\n\t.word 0x96220002\n\t.word 0x00000000\n\t.word 0xA6020066\n\t.word 0x2602003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E02003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400062\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x26020030\n\t.word 0xE8580000\n\t.word 0x8E020030\n\t.word 0x00000000\n\t.word 0x18400059\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x2602007C\n\t.word 0xAE000078\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4AA012\n\t.word 0x2602008C\n\t.word 0xAE000088\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4B2012\n\t.word 0x2602009C\n\t.word 0xAE000098\n\t.word 0xE8490000\n\t.word 0x8E03007C\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E02008C\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020001\n\t.word 0xAE020078\n\t.L80194F78:\n\t.word 0x8E03008C\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E02009C\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020002\n\t.word 0xAE020088\n\t.L80194FA0:\n\t.word 0x8E03009C\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E02007C\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020004\n\t.word 0xAE020098\n\t.L80194FC8:\n\t.word 0x8E020078\n\t.word 0x8E030088\n\t.word 0x8E040098\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x10400005\n\t.word 0xAE020014\n\t.word 0x0C0652CC\n\t.word 0x02002021\n\t.word 0x0806541B\n\t.word 0x26940001\n\t.L80194FF4:\n\t.word 0x8E02007C\n\t.word 0x8E03008C\n\t.word 0x8E04009C\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x18400015\n\t.word 0x260201B0\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02002021\n\t.word 0x26050040\n\t.word 0x26060050\n\t.word 0x0C06523D\n\t.word 0x26070060\n\t.word 0x26020190\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x0806541B\n\t.word 0x26940001\n\t.L80195060:\n\t.word 0x0C065289\n\t.word 0x02002021\n\t.L80195068:\n\t.word 0x26940001\n\t.L8019506C:\n\t.word 0x26310010\n\t.word 0x96020008\n\t.word 0x00000000\n\t.word 0x0282102A\n\t.word 0x1440FF50\n\t.word 0x26520010\n\t.L80195084:\n\t.word 0x0240A821\n\t.word 0x9602000A\n\t.word 0x00000000\n\t.word 0x10400145\n\t.word 0x0000A021\n\t.word 0x26160040\n\t.word 0x26B10004\n\t.L801950A0:\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030043\n\t.word 0xBA030040\n\t.word 0xAA040047\n\t.word 0xBA040044\n\t.word 0x9622FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030053\n\t.word 0xBA030050\n\t.word 0xAA040057\n\t.word 0xBA040054\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030063\n\t.word 0xBA030060\n\t.word 0xAA040067\n\t.word 0xBA040064\n\t.word 0x26030050\n\t.word 0x26020060\n\t.word 0xCAC00000\n\t.word 0xCAC10004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020020\n\t.word 0x9602001C\n\t.word 0x96030020\n\t.word 0xA6020046\n\t.word 0xA6030056\n\t.word 0x8E32000C\n\t.word 0x2602003C\n\t.word 0xA6120066\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E02003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000F5\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x26020030\n\t.word 0xE8580000\n\t.word 0x8E020030\n\t.word 0x00000000\n\t.word 0x184000EC\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x2602007C\n\t.word 0xAE000078\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4AA012\n\t.word 0x2602008C\n\t.word 0xAE000088\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4B2012\n\t.word 0x2602009C\n\t.word 0xAE000098\n\t.word 0xE8490000\n\t.word 0x8E03007C\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E02008C\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020001\n\t.word 0xAE020078\n\t.L80195250:\n\t.word 0x8E03008C\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E02009C\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020002\n\t.word 0xAE020088\n\t.L80195278:\n\t.word 0x8E03009C\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E02007C\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020004\n\t.word 0xAE020098\n\t.L801952A0:\n\t.word 0x8E020078\n\t.word 0x8E030088\n\t.word 0x8E040098\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x10400005\n\t.word 0xAE020014\n\t.word 0x0C0652CC\n\t.word 0x02002021\n\t.word 0x080654D0\n\t.word 0x00000000\n\t.L801952CC:\n\t.word 0x8E02007C\n\t.word 0x8E03008C\n\t.word 0x8E04009C\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x18400015\n\t.word 0x260201B0\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02002021\n\t.word 0x26050040\n\t.word 0x26060050\n\t.word 0x0C06523D\n\t.word 0x26070060\n\t.word 0x26020190\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x080654D0\n\t.word 0x00000000\n\t.L80195338:\n\t.word 0x0C065289\n\t.word 0x02002021\n\t.L80195340:\n\t.word 0x96220002\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030043\n\t.word 0xBA030040\n\t.word 0xAA040047\n\t.word 0xBA040044\n\t.word 0x9622FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030053\n\t.word 0xBA030050\n\t.word 0xAA040057\n\t.word 0xBA040054\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030063\n\t.word 0xBA030060\n\t.word 0xAA040067\n\t.word 0xBA040064\n\t.word 0x26030050\n\t.word 0x26020060\n\t.word 0xCAC00000\n\t.word 0xCAC10004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x96030020\n\t.word 0x00121403\n\t.word 0xA6020046\n\t.word 0x2602003C\n\t.word 0xA6120066\n\t.word 0xA6030056\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x2602007C\n\t.word 0xAE000078\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4AA012\n\t.word 0x2602008C\n\t.word 0xAE000088\n\t.word 0xE8490000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4B2012\n\t.word 0x2602009C\n\t.word 0xAE000098\n\t.word 0xE8490000\n\t.word 0x8E03007C\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E02008C\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020001\n\t.word 0xAE020078\n\t.L8019549C:\n\t.word 0x8E03008C\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E02009C\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020002\n\t.word 0xAE020088\n\t.L801954C4:\n\t.word 0x8E03009C\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x8E02007C\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x04410002\n\t.word 0x24020004\n\t.word 0xAE020098\n\t.L801954EC:\n\t.word 0x8E020078\n\t.word 0x8E030088\n\t.word 0x8E040098\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x10400005\n\t.word 0xAE020014\n\t.word 0x0C0652CC\n\t.word 0x02002021\n\t.word 0x08065564\n\t.word 0x26940001\n\t.L80195518:\n\t.word 0x8E02007C\n\t.word 0x8E03008C\n\t.word 0x8E04009C\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x18400015\n\t.word 0x260201B0\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02002021\n\t.word 0x26050040\n\t.word 0x26060050\n\t.word 0x0C06523D\n\t.word 0x26070060\n\t.word 0x26020190\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x08065564\n\t.word 0x26940001\n\t.L80195584:\n\t.word 0x0C065289\n\t.word 0x02002021\n\t.L8019558C:\n\t.word 0x26940001\n\t.L80195590:\n\t.word 0x26310014\n\t.word 0x9602000A\n\t.word 0x00000000\n\t.word 0x0282102A\n\t.word 0x1440FEBF\n\t.word 0x26B50014\n\t.L801955A8:\n\t.word 0x8E02002C\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x864 */

__asm__(".globl func_801955D8\nfunc_801955D8:\n\t.word 0x27BDFFC8\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB7002C\n\t.word 0x00E0B821\n\t.word 0x8FA70048\n\t.word 0x262200A0\n\t.word 0xAFBF0030\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8C4D0004\n\t.word 0x8C4C0000\n\t.word 0x000D7403\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x48CE6800\n\t.word 0x26250040\n\t.word 0x00008021\n\t.word 0x3C02801A\n\t.word 0x244429E4\n\t.word 0x02201821\n\t.L80195644:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x26100001\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0xAC6200B0\n\t.word 0x2A020038\n\t.word 0x1440FFF8\n\t.word 0x24630004\n\t.word 0x8EA20000\n\t.word 0x00008021\n\t.word 0x8EB20004\n\t.word 0x24530010\n\t.word 0x8E540000\n\t.word 0x00000000\n\t.word 0x1A800072\n\t.word 0x26520004\n\t.L80195688:\n\t.word 0x8EA30004\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00622021\n\t.word 0x24020001\n\t.word 0x8E230010\n\t.word 0x02021004\n\t.word 0x00621824\n\t.word 0x10600064\n\t.word 0x26520004\n\t.word 0x84860000\n\t.word 0x24840002\n\t.word 0x8E280004\n\t.word 0x18C00039\n\t.word 0x00002821\n\t.L801956C4:\n\t.word 0x84820000\n\t.word 0x24840002\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031900\n\t.word 0x02631821\n\t.word 0x24630010\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x848F0000\n\t.word 0x24840002\n\t.word 0x11E0001A\n\t.word 0x21EFFFFF\n\t.word 0x948C0000\n\t.word 0x948D0002\n\t.word 0x948E0004\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.L80195744:\n\t.word 0x488C0000\n\t.word 0x488E0800\n\t.word 0x24840006\n\t.word 0x25080008\n\t.word 0x4A480012\n\t.word 0x948D0002\n\t.word 0x948C0000\n\t.word 0x480E4800\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x480D5000\n\t.word 0x31CEFFFF\n\t.word 0x000D6C00\n\t.word 0x01AE6825\n\t.word 0x480E5800\n\t.word 0xAD0DFFF8\n\t.word 0xA50EFFFC\n\t.word 0x948E0004\n\t.word 0x15E0FFED\n\t.word 0x21EFFFFF\n\t.L80195794:\n\t.word 0x24A50001\n\t.word 0x00A6102A\n\t.word 0x1440FFC9\n\t.word 0x00000000\n\t.L801957A4:\n\t.word 0x24830003\n\t.word 0x2402FFFC\n\t.word 0x00622024\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA6220008\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA622000A\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA622000C\n\t.word 0x94820000\n\t.word 0x24840006\n\t.word 0xAE240000\n\t.word 0xA622000E\n\t.word 0x26220190\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02202021\n\t.word 0x02C02821\n\t.word 0x0C06535D\n\t.word 0x02E03021\n\t.word 0x00403821\n\t.L8019583C:\n\t.word 0x26100001\n\t.word 0x0214102A\n\t.word 0x1440FF90\n\t.word 0x00000000\n\t.L8019584C:\n\t.word 0x00E01021\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A8 */

extern s32 D_800F02C8;
extern u32 *D_800F085C;
extern u8 *D_800FA5E8;
extern s32 D_800FA5F0;
s32 CompMatrix(void *, void *, void *);
s32 func_800BC060(u8 *, u8 *, s32, s32);
s32 func_801955D8(s32, u8 *, u8 *, s32, s32);
void func_800BC420(u8 *);

void func_80195880(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *temp_s3;
    s32 t0;
    s32 t1;

    temp_s3 = arg1 + 0x60;
    if (!(*(u16 *)(arg1 + 0x0) & 0x20)) {
        D_800FA5F0 = func_800BC060(arg1, D_800FA5E8 + 0x4064, 0x10, D_800FA5F0);
    }
    CompMatrix(&D_800F02C8, arg1 + 0x40, arg0 + 0x190);
    CompMatrix(&D_800F02C8, arg2, arg0 + 0x1B0);
    t0 = (s32)D_800F085C;
    t1 = D_800FA5F0;
    *(s32 *)(arg0 + 0x4) = t0;
    *(s32 *)(arg0 + 0x18) = *(s32 *)(arg1 + 0x28);
    *(s32 *)(arg0 + 0x10) = *(s32 *)(arg1 + 0x7C);
    D_800FA5F0 = func_801955D8(*(s32 *)(temp_s3 + 0x4), arg0, D_800FA5E8 + 0x44, 2, t1);
    func_800BC420(temp_s3);
}



void func_80195980(s32 arg) {
    u16 *p = func_800B2A84(&D_801A3914, arg);
    p[6] = 0;
    p[7] = 0;
}

void func_801959AC(u16 *arg0) {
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

void func_801959D0(void) {
    extern u32 D_800EF738[];
    s32 i = 0;
    u32 *p = D_800EF738;

    for (; i < 4; i++, p += 11) {
        *p |= 0x200;
    }
}

void func_80195A00(void) {
    extern u32 D_800EF738[];
    s32 i = 0;
    s32 mask = ~0x200;
    u32 *p = D_800EF738;

    for (; i < 4; i++, p += 11) {
        *p &= mask;
    }
}

__asm__(".globl func_80195A34\nfunc_80195A34:\n\t.word 0x27BDFFF0\n\t.word 0x00804021\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D040000\n\t.word 0x8D020004\n\t.word 0x00000000\n\t.word 0x0082001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80195A64:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80195A7C:\n\t.word 0x00002012\n\t.word 0x8D020008\n\t.word 0x00000000\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x8D030000\n\t.word 0x00021043\n\t.word 0x00430018\n\t.word 0x9103000C\n\t.word 0x00004812\n\t.word 0xAD040024\n\t.word 0x00801021\n\t.word 0x00620018\n\t.word 0x00A08021\n\t.word 0x00007021\n\t.word 0xA500006E\n\t.word 0xA5000066\n\t.word 0x3C028010\n\t.word 0x8C4AA5F0\n\t.word 0x00003812\n\t.word 0x91030010\n\t.word 0x00801021\n\t.word 0x00620018\n\t.word 0xA500005E\n\t.word 0xA5000056\n\t.word 0x00602021\n\t.word 0xAD040018\n\t.word 0x00091023\n\t.word 0xAD020020\n\t.word 0xAD02001C\n\t.word 0x00471023\n\t.word 0xAD02001C\n\t.word 0x8D020020\n\t.word 0x8D030008\n\t.word 0x00005812\n\t.word 0x004B1023\n\t.word 0x186000E1\n\t.word 0xAD020020\n\t.word 0x240500FF\n\t.word 0x24190100\n\t.word 0x250F0054\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C18FF00\n\t.L80195B2C:\n\t.word 0x91040018\n\t.word 0x8D020004\n\t.word 0x00000000\n\t.word 0x00821821\n\t.word 0x28620100\n\t.word 0x14400004\n\t.word 0x03241023\n\t.word 0xAD040038\n\t.word 0x080656D8\n\t.word 0xAD05003C\n\t.L80195B54:\n\t.word 0x8D020004\n\t.word 0xAD040038\n\t.word 0xAD03003C\n\t.L80195B60:\n\t.word 0xAD020040\n\t.word 0x8D030018\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00602021\n\t.word 0x8D020040\n\t.word 0x00004812\n\t.word 0x8D030024\n\t.word 0x00822021\n\t.word 0x00830018\n\t.word 0x95020020\n\t.word 0x9103000C\n\t.word 0x00491021\n\t.word 0xA5020060\n\t.word 0xA5020058\n\t.word 0x95020020\n\t.word 0x00005821\n\t.word 0xAD040018\n\t.word 0xAD030014\n\t.word 0x8D030008\n\t.word 0x00003812\n\t.word 0x00471021\n\t.word 0xA5020070\n\t.word 0x186000AF\n\t.word 0xA5020068\n\t.word 0x25470022\n\t.L80195BCC:\n\t.word 0x91040014\n\t.word 0x8D020004\n\t.word 0x00000000\n\t.word 0x00821821\n\t.word 0x28620100\n\t.word 0x14400004\n\t.word 0x03241023\n\t.word 0xAD04002C\n\t.word 0x08065700\n\t.word 0xAD050030\n\t.L80195BF4:\n\t.word 0x8D020004\n\t.word 0xAD04002C\n\t.word 0xAD030030\n\t.L80195C00:\n\t.word 0xAD020034\n\t.word 0x8D030014\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00601021\n\t.word 0x8D030034\n\t.word 0x00004812\n\t.word 0x8D040024\n\t.word 0x00431021\n\t.word 0x00440018\n\t.word 0xAD020014\n\t.word 0x9502001C\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x00491021\n\t.word 0xA5020064\n\t.word 0xA5020054\n\t.word 0x25020064\n\t.word 0x00009012\n\t.word 0x00721821\n\t.word 0xA503006C\n\t.word 0xA503005C\n\t.word 0x2503005C\n\t.word 0xC9E00000\n\t.word 0xC9E10004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA0E2FFE1\n\t.word 0x8D030074\n\t.word 0x24023FD4\n\t.word 0xA4E2FFEC\n\t.word 0x240200B6\n\t.word 0xA4E2FFF4\n\t.word 0x3C022E00\n\t.word 0x00621825\n\t.word 0xACE3FFE2\n\t.word 0x9102002C\n\t.word 0x00000000\n\t.word 0xA0E2FFFA\n\t.word 0xA0E2FFEA\n\t.word 0x91020030\n\t.word 0x00000000\n\t.word 0xA0E20002\n\t.word 0xA0E2FFF2\n\t.word 0x91020038\n\t.word 0x00000000\n\t.word 0xA0E2FFF3\n\t.word 0xA0E2FFEB\n\t.word 0x9102003C\n\t.word 0x00000000\n\t.word 0xA0E20003\n\t.word 0xA0E2FFFB\n\t.word 0x25020050\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D020050\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400058\n\t.word 0x25440008\n\t.word 0x25430010\n\t.word 0x25420018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2502006C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x94E2FFE6\n\t.word 0x94E3FFEE\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80195D58:\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80195D70:\n\t.word 0x94E2FFE8\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80195D88:\n\t.word 0x94E2FFF0\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80195DA0:\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x25420020\n\t.word 0x34840040\n\t.L80195DB8:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L80195DE0:\n\t.word 0x94E20000\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L80195DFC:\n\t.word 0x2402000F\n\t.word 0x1062001A\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x10620017\n\t.word 0x2502004C\n\t.word 0xE8470000\n\t.word 0x24E70028\n\t.word 0x8D02004C\n\t.word 0x8D430000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00781824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D03004C\n\t.word 0x014D2024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x254A0028\n\t.word 0x00581024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80195E6C:\n\t.word 0x8D020008\n\t.word 0x256B0001\n\t.word 0x0162102A\n\t.word 0x1440FF54\n\t.word 0x00000000\n\t.L80195E80:\n\t.word 0x8D020008\n\t.word 0x25CE0001\n\t.word 0x01C2102A\n\t.word 0x1440FF27\n\t.word 0x00000000\n\t.L80195E94:\n\t.word 0x3C028010\n\t.word 0xAC4AA5F0\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x480 */

__asm__(".globl func_80195EB4\nfunc_80195EB4:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040078\n\t.word 0x00402021\n\t.word 0x24020100\n\t.word 0xAC820000\n\t.word 0x24020020\n\t.word 0xAC820004\n\t.word 0xAC820008\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0xAC820010\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620008\n\t.word 0x10400003\n\t.word 0x2862002E\n\t.word 0x080657EF\n\t.word 0x000318C0\n\t.L80195FA0:\n\t.word 0x14400005\n\t.word 0x2462FFD2\n\t.word 0x000210C0\n\t.word 0x24030040\n\t.word 0x080657EF\n\t.word 0x00621823\n\t.L80195FB8:\n\t.word 0x24030040\n\t.L80195FBC:\n\t.word 0x24060002\n\t.word 0x00031200\n\t.word 0x00621025\n\t.word 0x00033C00\n\t.word 0x3C038010\n\t.word 0x8C65A5E8\n\t.word 0x00471025\n\t.word 0xAC820074\n\t.word 0x0C06568D\n\t.word 0x24A50044\n\t.word 0x0C02CDAE\n\t.word 0x24040078\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9623000C\n\t.word 0x3C040035\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L80196020:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x184 */

__asm__(".globl func_80196038\nfunc_80196038:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040078\n\t.word 0x00402021\n\t.word 0x24020200\n\t.word 0xAC820000\n\t.word 0x24020020\n\t.word 0xAC820004\n\t.word 0x24020010\n\t.word 0xAC820008\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0xAC82000C\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0xAC820010\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620008\n\t.word 0x10400003\n\t.word 0x28620026\n\t.word 0x08065852\n\t.word 0x000318C0\n\t.L8019612C:\n\t.word 0x14400005\n\t.word 0x2462FFDA\n\t.word 0x00021080\n\t.word 0x24030040\n\t.word 0x08065852\n\t.word 0x00621823\n\t.L80196144:\n\t.word 0x24030040\n\t.L80196148:\n\t.word 0x24060002\n\t.word 0x00031200\n\t.word 0x00621025\n\t.word 0x00033C00\n\t.word 0x3C038010\n\t.word 0x8C65A5E8\n\t.word 0x00471025\n\t.word 0xAC820074\n\t.word 0x0C06568D\n\t.word 0x24A50044\n\t.word 0x0C02CDAE\n\t.word 0x24040078\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9623000C\n\t.word 0x3C040035\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L801961AC:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

__asm__(".globl func_801961C4\nfunc_801961C4:\n\t.word 0x27BDFFA8\n\t.word 0xAFB20050\n\t.word 0x00809021\n\t.word 0xAFBF0054\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.word 0x8642000E\n\t.word 0x9643000E\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440004B\n\t.word 0x00001021\n\t.word 0x2462FFFF\n\t.word 0x080658C9\n\t.word 0xA642000E\n\t.L8019620C:\n\t.word 0x27A40010\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0x2402FC00\n\t.word 0xA7A20010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x86420010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86420012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86420014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8642001C\n\t.word 0x02002021\n\t.word 0xAFA20038\n\t.word 0x86420020\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x3C04801A\n\t.word 0x24843964\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00408821\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C02801A\n\t.word 0x2442D188\n\t.word 0xAE220000\n\t.word 0x9643000C\n\t.word 0x24020008\n\t.word 0xA6220024\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA6230004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x96220028\n\t.word 0x00000000\n\t.word 0x00021382\n\t.word 0x080658CA\n\t.word 0x30420002\n\t.L80196324:\n\t.word 0x00001021\n\t.L80196328:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

__asm__(".globl func_80196344\nfunc_80196344:\n\t.word 0x27BDFFA8\n\t.word 0xAFB20050\n\t.word 0x00809021\n\t.word 0xAFBF0054\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.word 0x8642000E\n\t.word 0x9643000E\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440004B\n\t.word 0x00001021\n\t.word 0x2462FFFF\n\t.word 0x08065929\n\t.word 0xA642000E\n\t.L8019638C:\n\t.word 0x27A40010\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0x2402FC00\n\t.word 0xA7A20010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x86420010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86420012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86420014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8642001C\n\t.word 0x02002021\n\t.word 0xAFA20038\n\t.word 0x86420020\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x3C04801A\n\t.word 0x24843964\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00408821\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C02801A\n\t.word 0x2442D27C\n\t.word 0xAE220000\n\t.word 0x9643000C\n\t.word 0x24020008\n\t.word 0xA6220024\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA6230004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x96220028\n\t.word 0x00000000\n\t.word 0x00021382\n\t.word 0x0806592A\n\t.word 0x30420002\n\t.L801964A4:\n\t.word 0x00001021\n\t.L801964A8:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

extern void func_80195EB4(void);
extern void func_80196038(void);
extern s16 *func_800B2A84(void *a, void *b);

void func_801964C4(void) {
    s16 *p = func_800B2A84(&D_801A3914, func_80195EB4);

    p[6] = 0;
    p[8] = 0;
    p[9] = -7000;
    p[10] = -4500;
    p[12] = 1024;
    p[14] = 12288;

    p = func_800B2A84(&D_801A3914, func_80196038);
    p[6] = 0;
    p[8] = 0;
    p[9] = -6800;
    p[10] = -4500;
    p[12] = 1024;
    p[14] = 12288;
}

__asm__(".globl func_80196568\nfunc_80196568:\n\t.word 0x27BDFFD0\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0x240200E0\n\t.word 0xA7A20012\n\t.word 0x24020100\n\t.word 0xA7A20014\n\t.word 0x24020020\n\t.word 0xAFBF002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB00018\n\t.word 0xA7A00010\n\t.word 0xA7A20016\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x18600053\n\t.word 0x28620008\n\t.word 0x10400004\n\t.word 0x24021000\n\t.word 0x00031A40\n\t.word 0x08065977\n\t.word 0x00438023\n\t.L801965C8:\n\t.word 0x28620034\n\t.word 0x14400003\n\t.word 0x00008021\n\t.word 0x2462FFCC\n\t.word 0x00028240\n\t.L801965DC:\n\t.word 0x0C02CDA6\n\t.word 0x24040004\n\t.word 0x00403021\n\t.word 0x00004821\n\t.word 0x240B001F\n\t.word 0x3C02801A\n\t.word 0x8C4F3928\n\t.word 0x24198000\n\t.word 0x25F84000\n\t.word 0x01E05021\n\t.L80196604:\n\t.word 0x95470000\n\t.word 0x00004021\n\t.word 0x30E2001F\n\t.L80196610:\n\t.word 0xA0C20000\n\t.word 0x30E202E0\n\t.word 0x00021143\n\t.word 0xA0C20001\n\t.word 0x30E27C00\n\t.word 0x90D20000\n\t.word 0x90D30001\n\t.word 0x00021283\n\t.word 0xA0C20002\n\t.word 0x00126100\n\t.word 0x00136900\n\t.word 0x00027100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x02401021\n\t.word 0x01621023\n\t.word 0xA0C20000\n\t.word 0x02601021\n\t.word 0x90C30002\n\t.word 0x01621023\n\t.word 0xA0C20001\n\t.word 0x01631823\n\t.word 0xA0C30002\n\t.word 0xC8C60000\n\t.word 0x48904000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x01282821\n\t.word 0x00052840\n\t.word 0x00AF1021\n\t.word 0x94470002\n\t.word 0xE8D60000\n\t.word 0x25080001\n\t.word 0x00B82821\n\t.word 0x90C40001\n\t.word 0x90C20000\n\t.word 0x90C30002\n\t.word 0x00042140\n\t.word 0x00441025\n\t.word 0x00031A80\n\t.word 0x00431025\n\t.word 0x00591025\n\t.word 0xA4A20000\n\t.word 0x29020100\n\t.word 0x1440FFD1\n\t.word 0x30E2001F\n\t.word 0x25290100\n\t.word 0x29222000\n\t.word 0x1440FFCA\n\t.word 0x254A0200\n\t.word 0x0C02CDAE\n\t.word 0x24040004\n\t.word 0x3C02801A\n\t.word 0x8C453928\n\t.word 0x27A40010\n\t.word 0x0C02EC09\n\t.word 0x24A54000\n\t.L801966FC:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x14400004\n\t.word 0x3C02801A\n\t.word 0x8C453928\n\t.word 0x0C02EC37\n\t.word 0x27A40010\n\t.L80196730:\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA622000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842003C\n\t.word 0x14400006\n\t.word 0x3C02801A\n\t.word 0x8C453928\n\t.word 0x0C02EC09\n\t.word 0x27A40010\n\t.word 0x080659DB\n\t.word 0x24020002\n\t.L80196768:\n\t.word 0x00001021\n\t.L8019676C:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x228 */

__asm__(".globl func_80196790\nfunc_80196790:\n\t.word 0x27BDFFC8\n\t.word 0xAFA40038\n\t.word 0x240400B4\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x24040068\n\t.word 0x0C02CDA6\n\t.word 0x00409821\n\t.word 0x0000B021\n\t.word 0x3C03801A\n\t.word 0x2463D374\n\t.word 0xAE630000\n\t.word 0x24031000\n\t.word 0xAE630014\n\t.word 0xAE63000C\n\t.word 0x24030002\n\t.word 0x00408821\n\t.word 0x3C02800F\n\t.word 0xA6600004\n\t.word 0xA6630024\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE230008\n\t.word 0xAE24000C\n\t.word 0xAE250010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE230014\n\t.word 0xAE240018\n\t.word 0xAE25001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE230020\n\t.word 0xAE240024\n\t.word 0x26220008\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02C0A021\n\t.word 0x3C15801A\n\t.word 0x3C1E8010\n\t.word 0x3C17801A\n\t.word 0x02809021\n\t.L801968A0:\n\t.word 0x8EA227D0\n\t.word 0x00000000\n\t.word 0x02421821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400060\n\t.word 0x24620008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x94680006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x84620006\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x24421200\n\t.word 0xAE620010\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8FC7A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460003B\n\t.word 0xAFC2A5F0\n\t.word 0x8EA227D0\n\t.word 0x00000000\n\t.word 0x02422821\n\t.word 0x94A40012\n\t.word 0x94A2000A\n\t.word 0x00801821\n\t.word 0x00441021\n\t.word 0xA4A2000A\n\t.word 0x00031400\n\t.word 0x00021543\n\t.word 0x84A4000A\n\t.word 0x00621821\n\t.word 0x0480002C\n\t.word 0xA4A30012\n\t.word 0x8EE627D4\n\t.word 0x00001821\n\t.word 0xACA00000\n\t.word 0x00C02021\n\t.L8019699C:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620096\n\t.word 0x24630001\n\t.word 0x28620096\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620096\n\t.L801969C0:\n\t.word 0x1040001E\n\t.word 0x00038040\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0x02061821\n\t.word 0x24020001\n\t.word 0xAC620000\n\t.word 0x0C011F3D\n\t.word 0xA4600004\n\t.word 0x00402021\n\t.word 0x8EA227D0\n\t.word 0x00803021\n\t.word 0x02422821\n\t.word 0x8EE227D4\n\t.word 0x94A30006\n\t.word 0x02028021\n\t.word 0x04810002\n\t.word 0x24630400\n\t.word 0x248603FF\n\t.L80196A0C:\n\t.word 0x00061283\n\t.word 0x00021280\n\t.word 0x00821023\n\t.word 0x00621021\n\t.word 0xA6020006\n\t.word 0x94A20008\n\t.word 0xA600000A\n\t.word 0xA6020008\n\t.word 0x94A2000C\n\t.word 0x08065A8F\n\t.word 0xA602000C\n\t.L80196A38:\n\t.word 0x26D60001\n\t.L80196A3C:\n\t.word 0x26940001\n\t.word 0x2A820096\n\t.word 0x1440FF96\n\t.word 0x26520018\n\t.word 0x02202021\n\t.word 0x26250008\n\t.word 0x3C02801A\n\t.word 0x2442D39C\n\t.word 0xAE620000\n\t.word 0x24020200\n\t.word 0xA6620024\n\t.word 0x24020400\n\t.word 0xA6220000\n\t.word 0xA6200002\n\t.word 0x0C01049D\n\t.word 0xA6200004\n\t.word 0x0000A021\n\t.word 0x3C15801A\n\t.word 0x26320028\n\t.word 0x3C178010\n\t.word 0x02808021\n\t.L80196A90:\n\t.word 0x8EA227D4\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400056\n\t.word 0x00000000\n\t.word 0x8EA327D4\n\t.word 0x8E220008\n\t.word 0x8E24000C\n\t.word 0x8E250010\n\t.word 0x8E260014\n\t.word 0xAE220028\n\t.word 0xAE24002C\n\t.word 0xAE250030\n\t.word 0xAE260034\n\t.word 0x8E220018\n\t.word 0x8E24001C\n\t.word 0x8E250020\n\t.word 0x8E260024\n\t.word 0xAE220038\n\t.word 0xAE24003C\n\t.word 0xAE250040\n\t.word 0xAE260044\n\t.word 0x02031821\n\t.word 0x84620008\n\t.word 0x00000000\n\t.word 0xAE22003C\n\t.word 0x8462000A\n\t.word 0x00000000\n\t.word 0xAE220040\n\t.word 0x8462000C\n\t.word 0x02402021\n\t.word 0xAE220044\n\t.word 0x84620006\n\t.word 0x26250048\n\t.word 0xAE220050\n\t.word 0xAE22004C\n\t.word 0x0C010159\n\t.word 0xAE220048\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02402821\n\t.word 0x0C00FF09\n\t.word 0x02403021\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E4C0014\n\t.word 0x8E4D0018\n\t.word 0x48CC2800\n\t.word 0x8E4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8EA327D4\n\t.word 0x8EE7A5F0\n\t.word 0x8C45A5E8\n\t.word 0x02031821\n\t.word 0x94620004\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA6620004\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460000F\n\t.word 0xAEE2A5F0\n\t.word 0x8EA227D4\n\t.word 0x00000000\n\t.word 0x02021821\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620004\n\t.word 0x86620028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08065B01\n\t.word 0xAC600000\n\t.L80196C00:\n\t.word 0x26D60001\n\t.L80196C04:\n\t.word 0x26940001\n\t.word 0x2A820096\n\t.word 0x1440FFA0\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x24040068\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000AE\n\t.word 0x00001021\n\t.word 0x0C02CDA6\n\t.word 0x24040068\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x9502000C\n\t.word 0x00000000\n\t.word 0x2C420097\n\t.word 0x10400095\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x8504000C\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00402821\n\t.word 0x24840003\n\t.L80196C84:\n\t.word 0x3C022AAA\n\t.word 0x3442AAAB\n\t.word 0x00A20018\n\t.word 0x00042083\n\t.word 0x00051FC3\n\t.word 0x00004010\n\t.word 0x01031823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021040\n\t.word 0x00A21023\n\t.word 0x24420001\n\t.word 0x00829021\n\t.word 0x2A42001F\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x2412001E\n\t.L80196CC8:\n\t.word 0x1A400079\n\t.word 0x0000A021\n\t.word 0x3C11801A\n\t.L80196CD4:\n\t.word 0x8E2527D0\n\t.word 0x00001821\n\t.word 0x00A02021\n\t.L80196CE0:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620096\n\t.word 0x24630001\n\t.word 0x28620096\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620096\n\t.L80196D04:\n\t.word 0x1040006A\n\t.word 0x00038040\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0x02051821\n\t.word 0x24020001\n\t.word 0xAC620000\n\t.word 0x0C011F3D\n\t.word 0xA4600004\n\t.word 0x3C0338E3\n\t.word 0x34638E39\n\t.word 0x00430018\n\t.word 0x8E2527D0\n\t.word 0x00021FC3\n\t.word 0x02052821\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420300\n\t.word 0x0C011F3D\n\t.word 0xA4A20006\n\t.word 0x3C030576\n\t.word 0x346319F1\n\t.word 0x00430018\n\t.word 0x8E2527D0\n\t.word 0x00021FC3\n\t.word 0x02052821\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x2442F448\n\t.word 0x0C011F3D\n\t.word 0xA4A20008\n\t.word 0x3C031062\n\t.word 0x34634DD3\n\t.word 0x00430018\n\t.word 0x8E2527D0\n\t.word 0x00021FC3\n\t.word 0x02052821\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x24420FA0\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA4A2000A\n\t.word 0x3C0368DB\n\t.word 0x34638BAD\n\t.word 0x00430018\n\t.word 0x8E2527D0\n\t.word 0x00021FC3\n\t.word 0x02052821\n\t.word 0x00004010\n\t.word 0x00082303\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x2442EC78\n\t.word 0x0C011F3D\n\t.word 0xA4A2000C\n\t.word 0x3C037728\n\t.word 0x34630773\n\t.word 0x00430018\n\t.word 0x8E2327D0\n\t.word 0x26940001\n\t.word 0x02038021\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x244200B4\n\t.word 0xA6020012\n\t.word 0x0292102A\n\t.word 0x1440FF8A\n\t.word 0x00000000\n\t.L80196EB0:\n\t.word 0x0C02CDAE\n\t.word 0x24040068\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x9502000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA502000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16C00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L80196EF0:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x794 */

__asm__(".globl func_80196F24\nfunc_80196F24:\n\t.word 0x27BDFFC8\n\t.word 0x3C02801A\n\t.word 0xAFB40020\n\t.word 0x8C543928\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0xAFB7002C\n\t.word 0x2417007F\n\t.word 0xAFBF0030\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x86D20018\n\t.word 0x26954000\n\t.word 0x02409821\n\t.L80196F6C:\n\t.word 0x0C00FB59\n\t.word 0x02602021\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00031823\n\t.word 0x00038303\n\t.word 0x0C00FB59\n\t.word 0x00112100\n\t.word 0x02020018\n\t.word 0x26730020\n\t.word 0x02402021\n\t.word 0x26520070\n\t.word 0x00003812\n\t.word 0x0C00FB59\n\t.word 0x00078303\n\t.word 0x00021040\n\t.word 0x00021303\n\t.word 0x02221023\n\t.word 0x3042007F\n\t.word 0x00002021\n\t.word 0x001131C0\n\t.word 0x02E21023\n\t.word 0x000229C0\n\t.word 0x00901023\n\t.L80196FD0:\n\t.word 0x00C41821\n\t.word 0x24840001\n\t.word 0x3042007F\n\t.word 0x00A21021\n\t.word 0x02821021\n\t.word 0x90420000\n\t.word 0x02A31821\n\t.word 0xA0620000\n\t.word 0x28820080\n\t.word 0x1440FFF6\n\t.word 0x00901023\n\t.word 0x26310001\n\t.word 0x2A220080\n\t.word 0x1440FFD9\n\t.word 0x3C04801A\n\t.word 0x2484281C\n\t.word 0x0C02EC09\n\t.word 0x02A02821\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000B\n\t.word 0x00001021\n\t.word 0x96C4000C\n\t.word 0x3C03001A\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x96C30018\n\t.word 0x00021040\n\t.word 0xA6C4000C\n\t.word 0x24630020\n\t.word 0xA6C30018\n\t.L80197058:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x164 */

__asm__(".globl func_80197088\nfunc_80197088:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04801A\n\t.word 0x24843964\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x2404007C\n\t.word 0x00402021\n\t.word 0x3C02801A\n\t.word 0x24420BEC\n\t.word 0xAC820000\n\t.word 0x24020400\n\t.word 0xAC82000C\n\t.word 0x240200F3\n\t.word 0xAC820020\n\t.word 0x24020080\n\t.word 0x24060002\n\t.word 0x3C108010\n\t.word 0xAC800008\n\t.word 0xA4800018\n\t.word 0xA480001A\n\t.word 0xA482001C\n\t.word 0xA482001E\n\t.word 0x8622000C\n\t.word 0x8E07A5F0\n\t.word 0x00021023\n\t.word 0xAC820010\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8623000C\n\t.word 0x24A50044\n\t.word 0x0C064654\n\t.word 0xAC830014\n\t.word 0x2404007C\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9623000C\n\t.word 0x3C040019\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L801971C8:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x158 */

__asm__(".globl func_801971E0\nfunc_801971E0:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0xAFBF0050\n\t.word 0xAFB00048\n\t.word 0x8622000E\n\t.word 0x9623000E\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400048\n\t.word 0x00001021\n\t.word 0x2462FFFF\n\t.word 0x08065CCC\n\t.word 0xA622000E\n\t.L80197224:\n\t.word 0x27A40010\n\t.word 0x27B00018\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x3C028010\n\t.word 0x8442A500\n\t.word 0x86230012\n\t.word 0xAFA20034\n\t.word 0xAFA30030\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801A\n\t.word 0x24420504\n\t.word 0xAC820000\n\t.word 0x24020800\n\t.word 0xAC82000C\n\t.word 0x3C028010\n\t.word 0xAC800008\n\t.word 0x8C45A5E8\n\t.word 0x240200F3\n\t.word 0x3C108010\n\t.word 0x8E07A5F0\n\t.word 0x2406000E\n\t.word 0xAC82001C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000E\n\t.word 0x00001021\n\t.word 0x3C030016\n\t.word 0x9624000C\n\t.word 0x9625001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x96230010\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.word 0x00651821\n\t.word 0x08065CCD\n\t.word 0xA6230010\n\t.L80197330:\n\t.word 0x00001021\n\t.L80197334:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

extern void func_80196F24(void);
extern void func_80197088(void);
extern void func_801971E0(void);

void func_8019734C(void) {
    s16 *p = func_800B2A84(&D_801A3914, func_80196F24);

    p[6] = 0;
    p[12] = rand() % 0x1000;

    p = func_800B2A84(&D_801A3914, func_80197088);
    p[6] = 0;
    p[8] = 0;
    p[9] = 0;
    p[10] = 0;
    p[14] = 0xB00;

    p = func_800B2A84(&D_801A3914, func_801971E0);
    p[6] = 0;
    p[7] = 1;
    p[8] = -50;
    p[9] = 60;
    p[12] = 0;
    p[14] = 0xC00;
    p[15] = -4;
    p[16] = 0x500;

    p = func_800B2A84(&D_801A3914, func_801971E0);
    p[6] = 0;
    p[7] = 1;
    p[8] = 90;
    p[9] = 10;
    p[12] = 0x800;
    p[14] = 0x1200;
    p[15] = -6;
    p[16] = 0x700;
}

__asm__(".globl func_80197480\nfunc_80197480:\n\t.word 0x27BDFFD0\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0x240400B4\n\t.word 0xAFBF002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x24040048\n\t.word 0x0C02CDA6\n\t.word 0x00409021\n\t.word 0x0000A821\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x26110008\n\t.word 0x02202821\n\t.word 0x3C02801A\n\t.word 0x2442D6A4\n\t.word 0xAE420000\n\t.word 0xA6400024\n\t.word 0xA6000000\n\t.word 0xA6000002\n\t.word 0x0C01049D\n\t.word 0xA6000004\n\t.word 0x3C04801A\n\t.word 0x24843964\n\t.word 0x02202821\n\t.word 0x02203021\n\t.word 0x24020028\n\t.word 0xAE00001C\n\t.word 0xAE000020\n\t.word 0x0C00FF09\n\t.word 0xAE020024\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8E2C0014\n\t.word 0x8E2D0018\n\t.word 0x48CC6800\n\t.word 0x8E2E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02A0A021\n\t.word 0x3C13801A\n\t.word 0x3C118010\n\t.word 0x02808021\n\t.L80197564:\n\t.word 0x8E6227D0\n\t.word 0x00000000\n\t.word 0x02021821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1040004D\n\t.word 0x24620008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x94680006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E27A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460002A\n\t.word 0xAE22A5F0\n\t.word 0x8E6227D0\n\t.word 0x00000000\n\t.word 0x02023021\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4C20004\n\t.word 0x86420028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08065DAD\n\t.word 0xACC00000\n\t.L80197644:\n\t.word 0x26B50001\n\t.word 0x94C20008\n\t.word 0x94C40010\n\t.word 0x94C3000A\n\t.word 0x94C50012\n\t.word 0x00441021\n\t.word 0xA4C20008\n\t.word 0x94C2000C\n\t.word 0x94C40014\n\t.word 0x00651821\n\t.word 0xA4C3000A\n\t.word 0x94C30010\n\t.word 0x00441021\n\t.word 0xA4C2000C\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x00021483\n\t.word 0xA4C30010\n\t.word 0x94C30014\n\t.word 0x00822023\n\t.word 0xA4C40012\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00621823\n\t.word 0xA4C30014\n\t.L801976B4:\n\t.word 0x26940001\n\t.word 0x2A820096\n\t.word 0x1440FFA9\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000AD\n\t.word 0x00001021\n\t.word 0x0C02CDA6\n\t.word 0x24040048\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x2C420004\n\t.word 0x10400098\n\t.word 0x00000000\n\t.word 0x0000A021\n\t.word 0x3C13801A\n\t.L80197710:\n\t.word 0x8E6527D0\n\t.word 0x00001821\n\t.word 0x00A02021\n\t.L8019771C:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620096\n\t.word 0x24630001\n\t.word 0x28620096\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620096\n\t.L80197740:\n\t.word 0x10400088\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000288C0\n\t.word 0x02251821\n\t.word 0x24020002\n\t.word 0xAC620000\n\t.word 0x0C011F3D\n\t.word 0xA4600004\n\t.word 0x3C032E8B\n\t.word 0x3463A2E9\n\t.word 0x00430018\n\t.word 0x8E6527D0\n\t.word 0x00021FC3\n\t.word 0x02252821\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x24420080\n\t.word 0x0C011F3D\n\t.word 0xA4A20006\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24620FFF\n\t.L801977BC:\n\t.word 0x00029303\n\t.word 0x00121300\n\t.word 0x0C011F3D\n\t.word 0x00629023\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00430018\n\t.word 0x02402021\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00083103\n\t.word 0x00C33023\n\t.word 0x00062880\n\t.word 0x00A62821\n\t.word 0x00051900\n\t.word 0x00651823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x0C00FB8D\n\t.word 0x245000C8\n\t.word 0x02020018\n\t.word 0x8E6227D0\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x0C011F3D\n\t.word 0xA4430008\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x02402021\n\t.word 0x8E6627D0\n\t.word 0x00021FC3\n\t.word 0x02263021\n\t.word 0x00004010\n\t.word 0x00082943\n\t.word 0x00A32823\n\t.word 0x00051840\n\t.word 0x00651821\n\t.word 0x000318C0\n\t.word 0x00651821\n\t.word 0x00031880\n\t.word 0x00621823\n\t.word 0x0C00FB59\n\t.word 0xA4C3000A\n\t.word 0x02020018\n\t.word 0x8E6227D0\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x0C011F3D\n\t.word 0xA443000C\n\t.word 0x3C03094F\n\t.word 0x34632095\n\t.word 0x00430018\n\t.word 0x02402021\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082843\n\t.word 0x00A32823\n\t.word 0x000518C0\n\t.word 0x00651823\n\t.word 0x000318C0\n\t.word 0x00651823\n\t.word 0x00431023\n\t.word 0x0C00FB8D\n\t.word 0x24500023\n\t.word 0x02020018\n\t.word 0x8E6227D0\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x0C011F3D\n\t.word 0xA4430010\n\t.word 0x3C031062\n\t.word 0x34634DD3\n\t.word 0x00430018\n\t.word 0x02402021\n\t.word 0x8E6627D0\n\t.word 0x00021FC3\n\t.word 0x02263021\n\t.word 0x00004010\n\t.word 0x000828C3\n\t.word 0x00A32823\n\t.word 0x00051940\n\t.word 0x00651823\n\t.word 0x00031880\n\t.word 0x00651821\n\t.word 0x00431023\n\t.word 0x24420032\n\t.word 0x00021023\n\t.word 0x0C00FB59\n\t.word 0xA4C20012\n\t.word 0x02020018\n\t.word 0x8E6327D0\n\t.word 0x26940001\n\t.word 0x02231821\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA4620014\n\t.word 0x2A82000A\n\t.word 0x1440FF6C\n\t.word 0x00000000\n\t.L80197964:\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16A00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L8019799C:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x548 */

__asm__(".globl func_801979C8\nfunc_801979C8:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20040\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x3C04801A\n\t.word 0x24843964\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801A\n\t.word 0x244214E4\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x28820006\n\t.word 0x1440000C\n\t.word 0x2484FFFA\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8CA3001C\n\t.word 0x00021040\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L80197AC8:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400012\n\t.word 0x00001021\n\t.word 0x96220020\n\t.word 0x96230022\n\t.word 0x86240022\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA6220020\n\t.word 0x24840003\n\t.L80197B28:\n\t.word 0x00041083\n\t.word 0x00621023\n\t.word 0x9624000C\n\t.word 0x3C03000B\n\t.word 0xA6220022\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.L80197B50:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A0 */

__asm__(".globl func_80197B68\nfunc_80197B68:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20040\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x3C04801A\n\t.word 0x24843964\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801A\n\t.word 0x244214E4\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620004\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFFC\n\t.word 0x8C83001C\n\t.word 0x00021240\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L80197C54:\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400012\n\t.word 0x00001021\n\t.word 0x9622001C\n\t.word 0x9623001E\n\t.word 0x8624001E\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA622001C\n\t.word 0x24840003\n\t.L80197CAC:\n\t.word 0x00041083\n\t.word 0x00621023\n\t.word 0x9624000C\n\t.word 0x3C03000B\n\t.word 0xA622001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.L80197CD4:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x184 */

extern void func_801979C8(void);
extern void func_80197B68(void);

void func_80197CEC(void) {
    s16 *p;

    p = func_800B2A84(&D_801A3914, func_801979C8);
    p[6] = 0;
    p[8] = 0;
    p[9] = 0;
    p[10] = 40;
    p[12] = rand() % 4096;
    p[14] = 0xE00;
    p[17] = 0x555;
    p[16] = 0x555;

    p = func_800B2A84(&D_801A3914, func_80197B68);
    p[6] = 0;
    p[8] = 0;
    p[9] = 0;
    p[10] = 40;
    p[12] = rand() % 4096;
    p[15] = 0x500;
    p[14] = 0x500;
    p[16] = 0x200;
}

__asm__(".globl func_80197DDC\nfunc_80197DDC:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x0080B821\n\t.word 0x240400B4\n\t.word 0xAFBF0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x24040048\n\t.word 0x0C02CDA6\n\t.word 0x00409021\n\t.word 0x0000B021\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x26110008\n\t.word 0x02202821\n\t.word 0x3C02801A\n\t.word 0x2442CFDC\n\t.word 0xAE420000\n\t.word 0xA6400024\n\t.word 0xA6000000\n\t.word 0xA6000002\n\t.word 0x0C01049D\n\t.word 0xA6000004\n\t.word 0x3C04801A\n\t.word 0x24843964\n\t.word 0x02202821\n\t.word 0x02203021\n\t.word 0x2402FFD8\n\t.word 0xAE020020\n\t.word 0x24020028\n\t.word 0xAE00001C\n\t.word 0x0C00FF09\n\t.word 0xAE020024\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8E2C0014\n\t.word 0x8E2D0018\n\t.word 0x48CC6800\n\t.word 0x8E2E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02C09821\n\t.word 0x3C14801A\n\t.word 0x3C118010\n\t.word 0x02608021\n\t.L80197EC8:\n\t.word 0x8E8227D4\n\t.word 0x00000000\n\t.word 0x02021821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400043\n\t.word 0x24620008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x94680006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E27A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600020\n\t.word 0xAE22A5F0\n\t.word 0x8E8227D4\n\t.word 0x00000000\n\t.word 0x02022821\n\t.word 0x94A20004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4A20004\n\t.word 0x86420028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08065FFC\n\t.word 0xACA00000\n\t.L80197FA8:\n\t.word 0x94A20008\n\t.word 0x94A30010\n\t.word 0x26D60001\n\t.word 0x00431021\n\t.word 0xA4A20008\n\t.word 0x94A2000C\n\t.word 0x94A30014\n\t.word 0x94A40010\n\t.word 0x00431021\n\t.word 0xA4A2000C\n\t.word 0x00041400\n\t.word 0x000214C3\n\t.word 0x00822023\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621823\n\t.word 0xA4A40010\n\t.word 0xA4A30014\n\t.L80197FF0:\n\t.word 0x26730001\n\t.word 0x2A620096\n\t.word 0x1440FFB3\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400083\n\t.word 0x00001021\n\t.word 0x0C02CDA6\n\t.word 0x24040048\n\t.word 0x96E2000C\n\t.word 0x00000000\n\t.word 0x2C420002\n\t.word 0x1040006E\n\t.word 0x00000000\n\t.word 0x00009821\n\t.word 0x3C14801A\n\t.word 0x3C156666\n\t.word 0x36B56667\n\t.L80198054:\n\t.word 0x8E8527D4\n\t.word 0x00001821\n\t.word 0x00A02021\n\t.L80198060:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620096\n\t.word 0x24630001\n\t.word 0x28620096\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620096\n\t.L80198084:\n\t.word 0x1040005C\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000290C0\n\t.word 0x02451821\n\t.word 0x24020002\n\t.word 0xAC620000\n\t.word 0x0C011F3D\n\t.word 0xA4600004\n\t.word 0x00550018\n\t.word 0x8E8527D4\n\t.word 0x00021FC3\n\t.word 0x02452821\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420600\n\t.word 0x0C011F3D\n\t.word 0xA4A20006\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24620FFF\n\t.L801980F0:\n\t.word 0x00028B03\n\t.word 0x00111300\n\t.word 0x0C011F3D\n\t.word 0x00628823\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00430018\n\t.word 0x02202021\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022821\n\t.word 0x00052943\n\t.word 0x00A32823\n\t.word 0x00051900\n\t.word 0x00651823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x0C00FB8D\n\t.word 0x245000AA\n\t.word 0x02020018\n\t.word 0x8E8327D4\n\t.word 0x02202021\n\t.word 0x02431821\n\t.word 0xA460000A\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C00FB59\n\t.word 0xA4620008\n\t.word 0x02020018\n\t.word 0x8E8227D4\n\t.word 0x00000000\n\t.word 0x02421021\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x0C011F3D\n\t.word 0xA443000C\n\t.word 0x00550018\n\t.word 0x02202021\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000828C3\n\t.word 0x00A32823\n\t.word 0x00051880\n\t.word 0x00651821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x0C00FB8D\n\t.word 0x2450000F\n\t.word 0x02020018\n\t.word 0x8E8327D4\n\t.word 0x02202021\n\t.word 0x02431821\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C00FB59\n\t.word 0xA4620010\n\t.word 0x02020018\n\t.word 0x8E8327D4\n\t.word 0x26730001\n\t.word 0x02431821\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA4620014\n\t.word 0x2A62000C\n\t.word 0x1440FF98\n\t.word 0x00000000\n\t.L801981F8:\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x96E2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6E2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16C00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L80198230:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x484 */

__asm__(".globl func_80198260\nfunc_80198260:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x0080B821\n\t.word 0x240400B4\n\t.word 0xAFBF0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x24040048\n\t.word 0x0C02CDA6\n\t.word 0x00409021\n\t.word 0x00408821\n\t.word 0x3C030040\n\t.word 0x34634040\n\t.word 0x0000B021\n\t.word 0x02202021\n\t.word 0x26300008\n\t.word 0x02002821\n\t.word 0x3C02801A\n\t.word 0x2442CFDC\n\t.word 0xAE420000\n\t.word 0x24020004\n\t.word 0xAE43001C\n\t.word 0xA6420024\n\t.word 0xA6200000\n\t.word 0xA6200002\n\t.word 0x0C01049D\n\t.word 0xA6200004\n\t.word 0x3C04801A\n\t.word 0x24843984\n\t.word 0x240500F0\n\t.word 0x02C03021\n\t.word 0x0C02CE58\n\t.word 0x02203821\n\t.word 0x3C04801A\n\t.word 0x24843964\n\t.word 0x02002821\n\t.word 0x86220000\n\t.word 0x86230004\n\t.word 0x02003021\n\t.word 0xAE22001C\n\t.word 0x86220002\n\t.word 0x2463FFCE\n\t.word 0xAE230024\n\t.word 0x24420014\n\t.word 0x0C00FF09\n\t.word 0xAE220020\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8E0C0014\n\t.word 0x8E0D0018\n\t.word 0x48CC6800\n\t.word 0x8E0E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02C09821\n\t.word 0x3C14801A\n\t.word 0x3C118010\n\t.word 0x02608021\n\t.L80198380:\n\t.word 0x8E8227D0\n\t.word 0x00000000\n\t.word 0x02021821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400052\n\t.word 0x24620008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x94680006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E27A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460002F\n\t.word 0xAE22A5F0\n\t.word 0x8E8227D0\n\t.word 0x00000000\n\t.word 0x02023021\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4C20004\n\t.word 0x86420028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08066139\n\t.word 0xACC00000\n\t.L80198460:\n\t.word 0x94C30006\n\t.word 0x94C40010\n\t.word 0x94C50012\n\t.word 0x00031400\n\t.word 0x00021543\n\t.word 0x00621821\n\t.word 0x94C20008\n\t.word 0x26D60001\n\t.word 0xA4C30006\n\t.word 0x94C3000A\n\t.word 0x00441021\n\t.word 0xA4C20008\n\t.word 0x94C2000C\n\t.word 0x94C40014\n\t.word 0x00651821\n\t.word 0xA4C3000A\n\t.word 0x94C30010\n\t.word 0x00441021\n\t.word 0xA4C2000C\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x000214C3\n\t.word 0xA4C30010\n\t.word 0x94C30014\n\t.word 0x00822023\n\t.word 0xA4C40012\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621823\n\t.word 0xA4C30014\n\t.L801984E4:\n\t.word 0x26730001\n\t.word 0x2A620096\n\t.word 0x1440FFA4\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000A7\n\t.word 0x00001021\n\t.word 0x0C02CDA6\n\t.word 0x24040048\n\t.word 0x96E3000C\n\t.word 0x00000000\n\t.word 0x2C630008\n\t.word 0x10600092\n\t.word 0x00408821\n\t.word 0x00009821\n\t.word 0x3C14801A\n\t.word 0x3C156666\n\t.word 0x36B56667\n\t.L80198548:\n\t.word 0x8E8527D0\n\t.word 0x00001821\n\t.word 0x00A02021\n\t.L80198554:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620096\n\t.word 0x24630001\n\t.word 0x28620096\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620096\n\t.L80198578:\n\t.word 0x10400080\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000290C0\n\t.word 0x02451821\n\t.word 0x24020004\n\t.word 0xAC620000\n\t.word 0x0C011F3D\n\t.word 0xA4600004\n\t.word 0x00401821\n\t.word 0x8E8227D0\n\t.word 0x00602021\n\t.word 0x04610002\n\t.word 0x02422821\n\t.word 0x2464007F\n\t.L801985B4:\n\t.word 0x000411C3\n\t.word 0x000211C0\n\t.word 0x00621023\n\t.word 0x24420200\n\t.word 0x0C011F3D\n\t.word 0xA4A20006\n\t.word 0x00550018\n\t.word 0x8E8527D0\n\t.word 0x00021FC3\n\t.word 0x02452821\n\t.word 0x00004010\n\t.word 0x00082083\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x2442FFFB\n\t.word 0x0C011F3D\n\t.word 0xA4A20008\n\t.word 0x00550018\n\t.word 0x8E8527D0\n\t.word 0x00021FC3\n\t.word 0x02452821\n\t.word 0x00004010\n\t.word 0x00082083\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x2442FFFB\n\t.word 0x0C011F3D\n\t.word 0xA4A2000A\n\t.word 0x00550018\n\t.word 0x8E8527D0\n\t.word 0x00021FC3\n\t.word 0x02452821\n\t.word 0x00004010\n\t.word 0x00082083\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x2442FFFB\n\t.word 0x0C011F3D\n\t.word 0xA4A2000C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000210C3\n\t.word 0x24620007\n\t.word 0x000210C3\n\t.L80198688:\n\t.word 0x000210C0\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0x2450000F\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021243\n\t.word 0x246201FF\n\t.word 0x00021243\n\t.L801986AC:\n\t.word 0x00021240\n\t.word 0x00621023\n\t.word 0x2442FF00\n\t.word 0x0C011F3D\n\t.word 0xAE220028\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021283\n\t.word 0x246203FF\n\t.word 0x00021283\n\t.L801986D4:\n\t.word 0x00021280\n\t.word 0x00621023\n\t.word 0x2442FE80\n\t.word 0x0C011F3D\n\t.word 0xAE22002C\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x26240028\n\t.word 0x246201FF\n\t.L801986F8:\n\t.word 0x00802821\n\t.word 0x00021243\n\t.word 0x00021240\n\t.word 0x00621023\n\t.word 0x24420E00\n\t.word 0x00021023\n\t.word 0x0C00FD75\n\t.word 0xAE220030\n\t.word 0x8E220028\n\t.word 0x00000000\n\t.word 0x02020018\n\t.word 0x8E8327D0\n\t.word 0x00000000\n\t.word 0x02431821\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA4620010\n\t.word 0x8E22002C\n\t.word 0x00000000\n\t.word 0x02020018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA4620012\n\t.word 0x8E220030\n\t.word 0x00000000\n\t.word 0x02020018\n\t.word 0x26730001\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA4620014\n\t.word 0x2A620002\n\t.word 0x1440FF74\n\t.word 0x00000000\n\t.L8019877C:\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x96E2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6E2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16C00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801987B4:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x584 */

typedef struct {
    u8 pad0[0xC];
    u16 unk0C;
    u16 unk0E;
} CountEnt;

extern s32 D_800EEC5C;
extern u32 D_801A39AC;

s32 func_801987E4(CountEnt *e) {
    s32 c;

    if ((s16)e->unk0E > 0) {
        if (!(D_800EEC5C & 0x201)) {
            e->unk0E = e->unk0E - 1;
        }
        return 0;
    }
    c = (s16)e->unk0C > 0 ? ((s16)e->unk0C - 1) * 12 : 0;
    D_801A39AC = c | (c << 8) | (c << 16);
    if (!(D_800EEC5C & 0x201)) {
        e->unk0C = e->unk0C + 1;
        if ((s16)e->unk0C >= 11) {
            D_801A39AC = 0x808080;
            return 2;
        }
    }
    return 0;
}

typedef struct { u32 addr : 24; u32 len : 8; u32 color; u32 y; u32 next; } func_801988A4_tag;
typedef struct { u8 pad[0x44]; u32 ot[0x100]; } func_801988A4_gfx;
extern func_801988A4_gfx *D_800FA5E8_ae __asm__("D_800FA5E8");
#define setlen_f(p, _len) (((func_801988A4_tag *)(p))->len = (u8)(_len))
#define getaddr_f(p) (u32)(((func_801988A4_tag *)(p))->addr)
#define setaddr_f(p, _addr) (((func_801988A4_tag *)(p))->addr = (u32)(_addr))
#define addPrim_f(ot, p) setaddr_f(p, getaddr_f(ot)), setaddr_f(ot, p)

void func_801988A4(u8 a0, u8 a1, u8 a2, s32 arg3) {
    u32 colour = a0 | (a1 << 8) | (a2 << 16) | 0x62000000;
    s32 value = 0;
    u32 next = 0x800A0;
    u32 *cursor = (u32 *)D_800FA5F0;
    func_801988A4_tag *prim = (func_801988A4_tag *)cursor;
    s32 i;
    s32 a1v;
    for (i = 0; i < 27; i++) {
        setlen_f(prim, 3);
        prim->color = colour;
        prim->y = value;
        prim->next = next;
        addPrim_f(&((func_801988A4_gfx *)(arg3 * 4 + (u32)D_800FA5E8_ae))->ot[0], prim);
        prim++;
        a1v = value | 0xA0;
        value += 0x80000;
        setlen_f(prim, 3);
        prim->color = colour;
        prim->y = a1v;
        prim->next = next;
        addPrim_f(&((func_801988A4_gfx *)(arg3 * 4 + (u32)D_800FA5E8_ae))->ot[0], prim);
        prim++;
    }
    D_800FA5F0 = (s32)prim;
}

__asm__(".globl func_801989BC\nfunc_801989BC:\n\t.word 0x27BDFFC0\n\t.word 0xAFB10034\n\t.word 0x00808821\n\t.word 0x27A40018\n\t.word 0xAFB00030\n\t.word 0x3C10800E\n\t.word 0x3C06800E\n\t.word 0x00802821\n\t.word 0x86023D78\n\t.word 0x84C33D70\n\t.word 0x24C63D70\n\t.word 0xAFBF0038\n\t.word 0x00431023\n\t.word 0x26033D78\n\t.word 0xAFA20018\n\t.word 0x84620002\n\t.word 0x84C70002\n\t.word 0x84630004\n\t.word 0x84C60004\n\t.word 0x00471023\n\t.word 0x00661823\n\t.word 0xAFA2001C\n\t.word 0x0C00FD75\n\t.word 0xAFA30020\n\t.word 0x26053D78\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x88A30007\n\t.word 0x98A30004\n\t.word 0xABA20013\n\t.word 0xBBA20010\n\t.word 0xABA30017\n\t.word 0xBBA30014\n\t.word 0x8FA30018\n\t.word 0x8FA4001C\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x97A30010\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00021303\n\t.word 0xA7A30010\n\t.word 0x97A30012\n\t.word 0x8FA40020\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0xA7A30012\n\t.word 0x97A30014\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0x27A20010\n\t.word 0xA7A30014\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x27A20028\n\t.word 0xE8470000\n\t.word 0x9626000E\n\t.word 0x8624000C\n\t.word 0x8625001C\n\t.word 0x30C3000F\n\t.word 0x0083102A\n\t.word 0x10400012\n\t.word 0x00063400\n\t.word 0x00A3001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80198B04:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80198B1C:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00440018\n\t.word 0x00008012\n\t.word 0x080662EA\n\t.word 0x00000000\n\t.L80198B38:\n\t.word 0x00832023\n\t.word 0x00061503\n\t.word 0x3043000F\n\t.word 0x0083102A\n\t.word 0x14400017\n\t.word 0x00A08021\n\t.word 0x00832023\n\t.word 0x00061603\n\t.word 0x3043000F\n\t.word 0x0083102A\n\t.word 0x10400011\n\t.word 0x2410FFFF\n\t.word 0x00A3001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80198B78:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80198B90:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00440018\n\t.word 0x00004012\n\t.word 0x00A88023\n\t.L80198BA8:\n\t.word 0x06000005\n\t.word 0x320400FF\n\t.word 0x00802821\n\t.word 0x8FA70028\n\t.word 0x0C066229\n\t.word 0x00803021\n\t.L80198BC0:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x001017C3\n\t.word 0x9623000C\n\t.word 0x30420002\n\t.word 0x24630001\n\t.word 0xA623000C\n\t.L80198BEC:\n\t.word 0x8FBF0038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x248 */

__asm__(".globl func_80198C04\nfunc_80198C04:\n\t.word 0x27BDFF88\n\t.word 0xAFB3006C\n\t.word 0x00809821\n\t.word 0x27A40010\n\t.word 0xAFB10064\n\t.word 0x27B10020\n\t.word 0x02202821\n\t.word 0xAFBF0070\n\t.word 0xAFB20068\n\t.word 0xAFB00060\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x8662001C\n\t.word 0x02202021\n\t.word 0xAFA20040\n\t.word 0x86620020\n\t.word 0x27A50040\n\t.word 0xAFA20048\n\t.word 0x0C010159\n\t.word 0xAFA20044\n\t.word 0x27A40050\n\t.word 0x3C10800E\n\t.word 0x3C06800E\n\t.word 0x00802821\n\t.word 0x86023D78\n\t.word 0x84C33D70\n\t.word 0x24C63D70\n\t.word 0x00431023\n\t.word 0x26033D78\n\t.word 0xAFA20050\n\t.word 0x84620002\n\t.word 0x84C70002\n\t.word 0x84630004\n\t.word 0x84C60004\n\t.word 0x00471023\n\t.word 0x00661823\n\t.word 0xAFA20054\n\t.word 0x0C00FD75\n\t.word 0xAFA30058\n\t.word 0x26053D78\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x88A30007\n\t.word 0x98A30004\n\t.word 0xABA2001B\n\t.word 0xBBA20018\n\t.word 0xABA3001F\n\t.word 0xBBA3001C\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x02002021\n\t.word 0x27A50018\n\t.word 0x00A03021\n\t.word 0x8FA30050\n\t.word 0x8FA70054\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x97A30018\n\t.word 0x00021343\n\t.word 0x00621821\n\t.word 0x00071040\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x00021343\n\t.word 0xA7A30018\n\t.word 0x97A3001A\n\t.word 0x8FA70058\n\t.word 0x00621821\n\t.word 0x00071040\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0xA7A3001A\n\t.word 0x97A3001C\n\t.word 0x00021343\n\t.word 0x00621821\n\t.word 0x0C010135\n\t.word 0xA7A3001C\n\t.word 0x87A20018\n\t.word 0x8E030014\n\t.word 0x02202021\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x87A2001A\n\t.word 0x8E050018\n\t.word 0x87A3001C\n\t.word 0x8E06001C\n\t.word 0x00451021\n\t.word 0x00661821\n\t.word 0xAFA20038\n\t.word 0x0C0101A9\n\t.word 0xAFA3003C\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00409021\n\t.word 0x3C02801A\n\t.word 0x2450F394\n\t.word 0x24022033\n\t.word 0xAE500000\n\t.word 0xAE400008\n\t.word 0xAE42001C\n\t.word 0x8664000C\n\t.word 0x00000000\n\t.word 0x28820006\n\t.word 0x1440000F\n\t.word 0x3C022AAA\n\t.word 0x2484FFFA\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8E43001C\n\t.word 0x00021040\n\t.word 0xAE42000C\n\t.word 0x346300C0\n\t.word 0xAE43001C\n\t.word 0x3C022AAA\n\t.word 0x8664000C\n\t.L80198E0C:\n\t.word 0x3442AAAB\n\t.word 0x00042280\n\t.word 0x00820018\n\t.word 0x000427C3\n\t.word 0x00006010\n\t.word 0x000C1043\n\t.word 0x0C00FB59\n\t.word 0x00442023\n\t.word 0x00405821\n\t.word 0x260A0008\n\t.word 0x3C02801A\n\t.word 0x24480114\n\t.word 0x00004821\n\t.word 0x25060004\n\t.word 0x3C02801A\n\t.word 0x8C472818\n\t.word 0x2605000C\n\t.word 0x24E40004\n\t.L80198E54:\n\t.word 0x85020000\n\t.word 0x85430000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x004B0018\n\t.word 0x95420000\n\t.word 0x00006012\n\t.word 0x000C1B03\n\t.word 0x00431021\n\t.word 0xA4E20000\n\t.word 0x84C2FFFE\n\t.word 0x84A3FFFE\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x004B0018\n\t.word 0x94A2FFFE\n\t.word 0x00006012\n\t.word 0x000C1B03\n\t.word 0x00431021\n\t.word 0xA482FFFE\n\t.word 0x84C20000\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x004B0018\n\t.word 0x25290001\n\t.word 0x25080008\n\t.word 0x254A0008\n\t.word 0x24E70008\n\t.word 0x24C60008\n\t.word 0x94A30000\n\t.word 0x24A50008\n\t.word 0x00006012\n\t.word 0x000C1303\n\t.word 0x00621821\n\t.word 0xA4830000\n\t.word 0x2922007E\n\t.word 0x1440FFDA\n\t.word 0x24840008\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x3C108010\n\t.word 0x3C02801A\n\t.word 0x3C118010\n\t.word 0x8E07A5F0\n\t.word 0x8E25A5E8\n\t.word 0x8C422818\n\t.word 0x24A50044\n\t.word 0x0C032F1A\n\t.word 0xAE420004\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x8E25A5E8\n\t.word 0x00403821\n\t.word 0xAE07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9663000C\n\t.word 0x3C04000B\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA663000C\n\t.L80198F78:\n\t.word 0x8FBF0070\n\t.word 0x8FB3006C\n\t.word 0x8FB20068\n\t.word 0x8FB10064\n\t.word 0x8FB00060\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x394 */

extern u8 D_801A3914__p924c[] __asm__("D_801A3914");
extern s32 func_801987E4__p924c() __asm__("func_801987E4");
extern void func_801989BC__p924c(void) __asm__("func_801989BC");
extern void func_80198C04__p924c(void) __asm__("func_80198C04");
extern s16 *func_800B2A84__p924c(void *a, void *b) __asm__("func_800B2A84");
void func_80198F98__impl(void) __asm__("func_80198F98");
void func_80198F98__impl(void) {
    s16 *p;

    p = func_800B2A84__p924c(&D_801A3914__p924c, func_801987E4__p924c);
    p[6] = 0;
    p[7] = 0;
    p = func_800B2A84__p924c(&D_801A3914__p924c, func_801989BC__p924c);
    p[7] = 0xA10;
    p[6] = 0;
    p[14] = 0xFF;
    p = func_800B2A84__p924c(&D_801A3914__p924c, func_80198C04__p924c);
    p[6] = 0;
    p[14] = 0x400;
    p[16] = 0x400;
}

__asm__(".globl func_80199028\nfunc_80199028:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x0080B821\n\t.word 0x240400B4\n\t.word 0xAFBF0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x24040050\n\t.word 0x0C02CDA6\n\t.word 0x0040A021\n\t.word 0x3C10801A\n\t.word 0x26103984\n\t.word 0x02002021\n\t.word 0x24050028\n\t.word 0x00003021\n\t.word 0x00408821\n\t.word 0x0C02CE58\n\t.word 0x02203821\n\t.word 0x02002021\n\t.word 0x24050028\n\t.word 0x24061000\n\t.word 0x0C02CE58\n\t.word 0x26270008\n\t.word 0x02202021\n\t.word 0x02202821\n\t.word 0x96220008\n\t.word 0x96230000\n\t.word 0x96260002\n\t.word 0x96270004\n\t.word 0x00431023\n\t.word 0xA6220000\n\t.word 0x9622000A\n\t.word 0x9623000C\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xA6220002\n\t.word 0x0C00FD81\n\t.word 0xA6230004\n\t.word 0x3C04801A\n\t.word 0x24843944\n\t.word 0x02202821\n\t.word 0x0C010135\n\t.word 0x02203021\n\t.word 0x3C025555\n\t.word 0x96E3000C\n\t.word 0x34425556\n\t.word 0x00031C00\n\t.word 0x00032403\n\t.word 0x00820018\n\t.word 0x00009021\n\t.word 0x3C02801A\n\t.word 0x24423B54\n\t.word 0x00404821\n\t.word 0x3C02801A\n\t.word 0x24483D54\n\t.word 0x3C02801A\n\t.word 0x24473CF4\n\t.word 0x00031FC3\n\t.word 0x00005010\n\t.word 0x01431823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0x00049C03\n\t.word 0x00131080\n\t.word 0x00531021\n\t.word 0x00021080\n\t.word 0x00491021\n\t.word 0x24030001\n\t.word 0xAC430000\n\t.word 0x8A23000B\n\t.word 0x9A230008\n\t.word 0x8A24000F\n\t.word 0x9A24000C\n\t.word 0xA8430007\n\t.word 0xB8430004\n\t.word 0xA844000B\n\t.word 0xB8440008\n\t.word 0x8A230003\n\t.word 0x9A230000\n\t.word 0x8A240007\n\t.word 0x9A240004\n\t.word 0xA843000F\n\t.word 0xB843000C\n\t.word 0xA8440013\n\t.word 0xB8440010\n\t.word 0x00403021\n\t.L801991A0:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x1040001A\n\t.word 0x2673FFFF\n\t.word 0x88C20007\n\t.word 0x98C20004\n\t.word 0x88C3000B\n\t.word 0x98C30008\n\t.word 0xA8E20003\n\t.word 0xB8E20000\n\t.word 0xA8E30007\n\t.word 0xB8E30004\n\t.word 0x88C2000F\n\t.word 0x98C2000C\n\t.word 0x88C30013\n\t.word 0x98C30010\n\t.word 0xA9020003\n\t.word 0xB9020000\n\t.word 0xA9030007\n\t.word 0xB9030004\n\t.word 0x06610003\n\t.word 0x24C6FFEC\n\t.word 0x25260028\n\t.word 0x24130002\n\t.L80199200:\n\t.word 0x25080008\n\t.word 0x26520001\n\t.word 0x2A420003\n\t.word 0x1440FFE4\n\t.word 0x24E70008\n\t.L80199214:\n\t.word 0x3C030040\n\t.word 0x34634040\n\t.word 0x0000B021\n\t.word 0x3C02801A\n\t.word 0x2442CFDC\n\t.word 0xAE820000\n\t.word 0x2402000C\n\t.word 0xA6820024\n\t.word 0x3C02801A\n\t.word 0xAE83001C\n\t.word 0x24463964\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE230010\n\t.word 0xAE240014\n\t.word 0xAE250018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE23001C\n\t.word 0xAE240020\n\t.word 0xAE250024\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE230028\n\t.word 0xAE24002C\n\t.word 0x26220010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02C09821\n\t.word 0x3C15801A\n\t.word 0x3C118010\n\t.word 0x02608021\n\t.L801992D4:\n\t.word 0x8EA227D8\n\t.word 0x00000000\n\t.word 0x02021821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400052\n\t.word 0x24620008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x946A0006\n\t.word 0x00000000\n\t.word 0x314CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA6820004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02802021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E27A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460002F\n\t.word 0xAE22A5F0\n\t.word 0x8EA227D8\n\t.word 0x00000000\n\t.word 0x02023021\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4C20004\n\t.word 0x86820028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x0806650E\n\t.word 0xACC00000\n\t.L801993B4:\n\t.word 0x94C30006\n\t.word 0x94C40010\n\t.word 0x94C50012\n\t.word 0x00031400\n\t.word 0x00021543\n\t.word 0x00621821\n\t.word 0x94C20008\n\t.word 0x26D60001\n\t.word 0xA4C30006\n\t.word 0x94C3000A\n\t.word 0x00441021\n\t.word 0xA4C20008\n\t.word 0x94C2000C\n\t.word 0x94C40014\n\t.word 0x00651821\n\t.word 0xA4C3000A\n\t.word 0x94C30010\n\t.word 0x00441021\n\t.word 0xA4C2000C\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x000214C3\n\t.word 0xA4C30010\n\t.word 0x94C30014\n\t.word 0x00822023\n\t.word 0xA4C40012\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621823\n\t.word 0xA4C30014\n\t.L80199438:\n\t.word 0x26730001\n\t.word 0x2A620096\n\t.word 0x1440FFA4\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x24040050\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440010B\n\t.word 0x00001021\n\t.word 0x96E2000C\n\t.word 0x00000000\n\t.word 0x2C42000C\n\t.word 0x104000FA\n\t.word 0x2A420002\n\t.word 0x144000F8\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040190\n\t.word 0x02402021\n\t.word 0x3C05801A\n\t.word 0x24A53CF4\n\t.word 0x00408821\n\t.word 0x0C031C4D\n\t.word 0x02203021\n\t.word 0x00009821\n\t.word 0x3C146666\n\t.word 0x36946667\n\t.word 0x3C02801A\n\t.word 0x24503DB4\n\t.word 0x00131300\n\t.L801994C4:\n\t.word 0x00540018\n\t.word 0x02402021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x26730001\n\t.word 0x000217C3\n\t.word 0x00005010\n\t.word 0x000A3843\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A620006\n\t.word 0x1440FFF3\n\t.word 0x00131300\n\t.word 0x02402021\n\t.word 0x3C05801A\n\t.word 0x24A53D54\n\t.word 0x0C031C4D\n\t.word 0x02203021\n\t.word 0x00009821\n\t.word 0x3C146666\n\t.word 0x36946667\n\t.word 0x3C02801A\n\t.word 0x24503EB4\n\t.word 0x00131300\n\t.L80199528:\n\t.word 0x00540018\n\t.word 0x02402021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x26730001\n\t.word 0x000217C3\n\t.word 0x00005010\n\t.word 0x000A3843\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A620006\n\t.word 0x1440FFF3\n\t.word 0x00131300\n\t.word 0x0C02CDAE\n\t.word 0x24040190\n\t.word 0x00009821\n\t.word 0x3C15801A\n\t.word 0x3C146666\n\t.word 0x36946667\n\t.L80199578:\n\t.word 0x8EA527D8\n\t.word 0x00001821\n\t.word 0x00A02021\n\t.L80199584:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620096\n\t.word 0x24630001\n\t.word 0x28620096\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620096\n\t.L801995A8:\n\t.word 0x104000AF\n\t.word 0x24020001\n\t.word 0x00038840\n\t.word 0x02238821\n\t.word 0x001188C0\n\t.word 0x02251821\n\t.word 0xAC620000\n\t.word 0x0C011F3D\n\t.word 0xA4600004\n\t.word 0x3C0338E3\n\t.word 0x34638E39\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x8EA527D8\n\t.word 0x001390C0\n\t.word 0x02252821\n\t.word 0x00005010\n\t.word 0x000A2203\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420380\n\t.word 0xA4A20006\n\t.word 0x3C02801A\n\t.word 0x24423DB4\n\t.word 0x02421021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8A3000B\n\t.word 0xB8A30008\n\t.word 0xA8A4000F\n\t.word 0xB8A4000C\n\t.word 0x0C011F3D\n\t.word 0x26730001\n\t.word 0x00540018\n\t.word 0x8EA627D8\n\t.word 0x00000000\n\t.word 0x02263021\n\t.word 0x94C50008\n\t.word 0x00021FC3\n\t.word 0x24A5FFFB\n\t.word 0x00005010\n\t.word 0x000A2083\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA4C50008\n\t.word 0x00540018\n\t.word 0x8EA627D8\n\t.word 0x00000000\n\t.word 0x02263021\n\t.word 0x94C5000A\n\t.word 0x00021FC3\n\t.word 0x24A5FFFB\n\t.word 0x00005010\n\t.word 0x000A2083\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA4C5000A\n\t.word 0x00540018\n\t.word 0x8EA627D8\n\t.word 0x00000000\n\t.word 0x02263021\n\t.word 0x94C5000C\n\t.word 0x00021FC3\n\t.word 0x24A5FFFB\n\t.word 0x00005010\n\t.word 0x000A2083\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA4C5000C\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00408021\n\t.word 0x02030018\n\t.word 0x001017C3\n\t.word 0x00005010\n\t.word 0x01501821\n\t.word 0x000318C3\n\t.word 0x00621823\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x02028023\n\t.word 0x0C011F3D\n\t.word 0x26100019\n\t.word 0x3C03801A\n\t.word 0x24633EB4\n\t.word 0x02439021\n\t.word 0x86430000\n\t.word 0x00000000\n\t.word 0x02030018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x8EA627D8\n\t.word 0x00000000\n\t.word 0x02263021\n\t.word 0x00032B03\n\t.word 0x24A5FFFB\n\t.word 0x00021FC3\n\t.word 0x00005010\n\t.word 0x000A2083\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA4C50010\n\t.word 0x86430002\n\t.word 0x00000000\n\t.word 0x02030018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x8EA627D8\n\t.word 0x00000000\n\t.word 0x02263021\n\t.word 0x00032B03\n\t.word 0x24A5FFFB\n\t.word 0x00021FC3\n\t.word 0x00005010\n\t.word 0x000A2083\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA4C50012\n\t.word 0x86430004\n\t.word 0x00000000\n\t.word 0x02030018\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x8EA327D8\n\t.word 0x00000000\n\t.word 0x02238821\n\t.word 0x00021FC3\n\t.word 0x00042B03\n\t.word 0x24A5FFFB\n\t.word 0x00005010\n\t.word 0x000A2083\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x2A620005\n\t.word 0x1440FF45\n\t.word 0xA6250014\n\t.L80199868:\n\t.word 0x96E2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6E2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16C00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L80199898:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8A0 */

extern s32 D_801A3B54;
extern void func_80199028(void);

void func_801998C8(void) {
    s16 *p = func_800B2A84(&D_801A3914, &func_80199028);
    s32 i;

    p[6] = 0;
    // Descending order is needed for the byte-exact match.
    for (i = 2; i >= 0; i--) {
        ((s32 *)&D_801A3B54)[i * 5] = 0;
    }
}

__asm__(".globl func_80199918\nfunc_80199918:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x0080B821\n\t.word 0x240400B4\n\t.word 0xAFBF0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x24040050\n\t.word 0x0C02CDA6\n\t.word 0x0040A021\n\t.word 0x3C10801A\n\t.word 0x26103984\n\t.word 0x02002021\n\t.word 0x00003021\n\t.word 0x00408821\n\t.word 0x3C03801A\n\t.word 0x2463280C\n\t.word 0x86E20018\n\t.word 0x86E5000E\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C550000\n\t.word 0x0C02CE58\n\t.word 0x02203821\n\t.word 0x02002021\n\t.word 0x24061000\n\t.word 0x86E5000E\n\t.word 0x0C02CE58\n\t.word 0x26270008\n\t.word 0x02202021\n\t.word 0x02202821\n\t.word 0x96220008\n\t.word 0x96230000\n\t.word 0x96260002\n\t.word 0x96270004\n\t.word 0x00431023\n\t.word 0xA6220000\n\t.word 0x9622000A\n\t.word 0x9623000C\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xA6220002\n\t.word 0x0C00FD81\n\t.word 0xA6230004\n\t.word 0x3C04801A\n\t.word 0x24843944\n\t.word 0x02202821\n\t.word 0x0C010135\n\t.word 0x02203021\n\t.word 0x3C025555\n\t.word 0x96E3000C\n\t.word 0x34425556\n\t.word 0x00031C00\n\t.word 0x00032403\n\t.word 0x00820018\n\t.word 0x00009821\n\t.word 0x3C02801A\n\t.word 0x24483D54\n\t.word 0x3C02801A\n\t.word 0x24473CF4\n\t.word 0x00031FC3\n\t.word 0x00004810\n\t.word 0x01231823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0x00049403\n\t.word 0x00121080\n\t.word 0x00521021\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x24030001\n\t.word 0xAC430000\n\t.word 0x8A23000B\n\t.word 0x9A230008\n\t.word 0x8A24000F\n\t.word 0x9A24000C\n\t.word 0xA8430007\n\t.word 0xB8430004\n\t.word 0xA844000B\n\t.word 0xB8440008\n\t.word 0x8A230003\n\t.word 0x9A230000\n\t.word 0x8A240007\n\t.word 0x9A240004\n\t.word 0xA843000F\n\t.word 0xB843000C\n\t.word 0xA8440013\n\t.word 0xB8440010\n\t.word 0x00403021\n\t.L80199A9C:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x1040001A\n\t.word 0x2652FFFF\n\t.word 0x88C20007\n\t.word 0x98C20004\n\t.word 0x88C3000B\n\t.word 0x98C30008\n\t.word 0xA8E20003\n\t.word 0xB8E20000\n\t.word 0xA8E30007\n\t.word 0xB8E30004\n\t.word 0x88C2000F\n\t.word 0x98C2000C\n\t.word 0x88C30013\n\t.word 0x98C30010\n\t.word 0xA9020003\n\t.word 0xB9020000\n\t.word 0xA9030007\n\t.word 0xB9030004\n\t.word 0x06410003\n\t.word 0x24C6FFEC\n\t.word 0x26A60028\n\t.word 0x24120002\n\t.L80199AFC:\n\t.word 0x25080008\n\t.word 0x26730001\n\t.word 0x2A620003\n\t.word 0x1440FFE4\n\t.word 0x24E70008\n\t.L80199B10:\n\t.word 0x3C030020\n\t.word 0x34632020\n\t.word 0x0000B021\n\t.word 0x3C02801A\n\t.word 0x2442D4F8\n\t.word 0xAE820000\n\t.word 0x2402000C\n\t.word 0xA6820024\n\t.word 0x3C02801A\n\t.word 0xAE83001C\n\t.word 0x24463964\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE230010\n\t.word 0xAE240014\n\t.word 0xAE250018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE23001C\n\t.word 0xAE240020\n\t.word 0xAE250024\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE230028\n\t.word 0xAE24002C\n\t.word 0x26220010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02C09021\n\t.word 0x3C15801A\n\t.word 0x3C118010\n\t.word 0x02408021\n\t.L80199BD0:\n\t.word 0x8EA227D8\n\t.word 0x00000000\n\t.word 0x02021821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400052\n\t.word 0x24620008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x94690006\n\t.word 0x00000000\n\t.word 0x312CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA6820004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02802021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E27A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460002F\n\t.word 0xAE22A5F0\n\t.word 0x8EA227D8\n\t.word 0x00000000\n\t.word 0x02023021\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4C20004\n\t.word 0x86820028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x0806674D\n\t.word 0xACC00000\n\t.L80199CB0:\n\t.word 0x94C30006\n\t.word 0x94C40010\n\t.word 0x94C50012\n\t.word 0x00031400\n\t.word 0x00021583\n\t.word 0x00621821\n\t.word 0x94C20008\n\t.word 0x26D60001\n\t.word 0xA4C30006\n\t.word 0x94C3000A\n\t.word 0x00441021\n\t.word 0xA4C20008\n\t.word 0x94C2000C\n\t.word 0x94C40014\n\t.word 0x00651821\n\t.word 0xA4C3000A\n\t.word 0x94C30010\n\t.word 0x00441021\n\t.word 0xA4C2000C\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x000214C3\n\t.word 0xA4C30010\n\t.word 0x94C30014\n\t.word 0x00822023\n\t.word 0xA4C40012\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621823\n\t.word 0xA4C30014\n\t.L80199D34:\n\t.word 0x26520001\n\t.word 0x2A420096\n\t.word 0x1440FFA4\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x24040050\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400104\n\t.word 0x00001021\n\t.word 0x96E2000C\n\t.word 0x00000000\n\t.word 0x2C42000C\n\t.word 0x104000F3\n\t.word 0x2A620002\n\t.word 0x144000F1\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040190\n\t.word 0x02602021\n\t.word 0x3C05801A\n\t.word 0x24A53CF4\n\t.word 0x00408821\n\t.word 0x0C031C4D\n\t.word 0x02203021\n\t.word 0x00009021\n\t.word 0x3C145555\n\t.word 0x36945556\n\t.word 0x3C02801A\n\t.word 0x24503DB4\n\t.L80199DBC:\n\t.word 0x00123B00\n\t.word 0x00F40018\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x26520001\n\t.word 0x00073FC3\n\t.word 0x00004810\n\t.word 0x0C031C76\n\t.word 0x01273823\n\t.word 0x2A420004\n\t.word 0x1440FFF3\n\t.word 0x02602021\n\t.word 0x3C05801A\n\t.word 0x24A53D54\n\t.word 0x0C031C4D\n\t.word 0x02203021\n\t.word 0x00009021\n\t.word 0x3C145555\n\t.word 0x36945556\n\t.word 0x3C02801A\n\t.word 0x24503EB4\n\t.word 0x00123B00\n\t.L80199E1C:\n\t.word 0x00F40018\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x26520001\n\t.word 0x00073FC3\n\t.word 0x00004810\n\t.word 0x0C031C76\n\t.word 0x01273823\n\t.word 0x2A420004\n\t.word 0x1440FFF4\n\t.word 0x00123B00\n\t.word 0x0C02CDAE\n\t.word 0x24040190\n\t.word 0x00009021\n\t.word 0x3C15801A\n\t.word 0x3C146666\n\t.word 0x36946667\n\t.L80199E68:\n\t.word 0x8EA527D8\n\t.word 0x00001821\n\t.word 0x00A02021\n\t.L80199E74:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620096\n\t.word 0x24630001\n\t.word 0x28620096\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620096\n\t.L80199E98:\n\t.word 0x104000AB\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000298C0\n\t.word 0x02651821\n\t.word 0x24020002\n\t.word 0xAC620000\n\t.word 0x0C011F3D\n\t.word 0xA4600004\n\t.word 0x00401821\n\t.word 0x8EA227D8\n\t.word 0x00602021\n\t.word 0x04610002\n\t.word 0x02623821\n\t.word 0x246403FF\n\t.L80199ED4:\n\t.word 0x00041283\n\t.word 0x00021280\n\t.word 0x00621023\n\t.word 0x24420100\n\t.word 0xA4E20006\n\t.word 0x3C02801A\n\t.word 0x24423DB4\n\t.word 0x001288C0\n\t.word 0x02221021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E3000B\n\t.word 0xB8E30008\n\t.word 0xA8E4000F\n\t.word 0xB8E4000C\n\t.word 0x0C011F3D\n\t.word 0x26520001\n\t.word 0x00540018\n\t.word 0x8EA627D8\n\t.word 0x00000000\n\t.word 0x02663021\n\t.word 0x94C50008\n\t.word 0x00021FC3\n\t.word 0x24A5FFF6\n\t.word 0x00004810\n\t.word 0x000920C3\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA4C50008\n\t.word 0x00540018\n\t.word 0x8EA627D8\n\t.word 0x00000000\n\t.word 0x02663021\n\t.word 0x94C5000A\n\t.word 0x00021FC3\n\t.word 0x24A5FFF6\n\t.word 0x00004810\n\t.word 0x000920C3\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA4C5000A\n\t.word 0x00540018\n\t.word 0x8EA627D8\n\t.word 0x00000000\n\t.word 0x02663021\n\t.word 0x94C5000C\n\t.word 0x00021FC3\n\t.word 0x24A5FFF6\n\t.word 0x00004810\n\t.word 0x000920C3\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA4C5000C\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00408021\n\t.word 0x02030018\n\t.word 0x001017C3\n\t.word 0x00004810\n\t.word 0x01301821\n\t.word 0x000318C3\n\t.word 0x00621823\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x02028023\n\t.word 0x0C011F3D\n\t.word 0x26100019\n\t.word 0x3C03801A\n\t.word 0x24633EB4\n\t.word 0x02238821\n\t.word 0x86230000\n\t.word 0x00000000\n\t.word 0x02030018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x8EA627D8\n\t.word 0x00000000\n\t.word 0x02663021\n\t.word 0x00032B03\n\t.word 0x24A5FFF6\n\t.word 0x00021FC3\n\t.word 0x00004810\n\t.word 0x000920C3\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA4C50010\n\t.word 0x86230002\n\t.word 0x00000000\n\t.word 0x02030018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x8EA627D8\n\t.word 0x00000000\n\t.word 0x02663021\n\t.word 0x00032B03\n\t.word 0x24A5FFF6\n\t.word 0x00021FC3\n\t.word 0x00004810\n\t.word 0x000920C3\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA4C50012\n\t.word 0x86230004\n\t.word 0x00000000\n\t.word 0x02030018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x8EA627D8\n\t.word 0x00000000\n\t.word 0x02663021\n\t.word 0x00032B03\n\t.word 0x24A5FFF6\n\t.word 0x00021FC3\n\t.word 0x00004810\n\t.word 0x000920C3\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x2A420003\n\t.word 0x1440FF49\n\t.word 0xA4C50014\n\t.L8019A148:\n\t.word 0x96E2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6E2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16C00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L8019A178:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x890 */

extern void func_80199918(void);
extern s32 D_801A3A84;
extern s32 D_801A3C24;
void func_8019A1A8(void) {
    s16 *p = func_800B2A84(&D_801A3914, func_80199918);

    p[7] = 30;
    p[6] = 0;
    p[12] = 1;
    p = func_800B2A84(&D_801A3914, func_80199918);
    p[7] = 0x34;
    p[6] = 0;
    p[12] = 2;
    {
        s32 i;
        for (i = 9; i >= 0; i--) {
            ((s32 *)&D_801A3A84)[i * 5] = 0;
        }
        for (i = 0; i < 3; i++) {
            ((s32 *)&D_801A3B54)[i * 5] = 0;
            ((s32 *)&D_801A3C24)[i * 5] = 0;
        }
    }
}

__asm__(".globl func_8019A278\nfunc_8019A278:\n\t.word 0x3C02801A\n\t.word 0x8C423A58\n\t.word 0x27BDFF68\n\t.word 0xAFB50084\n\t.word 0x0080A821\n\t.word 0xAFBF0090\n\t.word 0xAFB7008C\n\t.word 0xAFB60088\n\t.word 0xAFB40080\n\t.word 0xAFB3007C\n\t.word 0xAFB20078\n\t.word 0xAFB10074\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0xAFB00070\n\t.word 0x0806696F\n\t.word 0x24020002\n\t.L8019A2BC:\n\t.word 0x27A40010\n\t.word 0x27B10018\n\t.word 0x02202821\n\t.word 0x24020400\n\t.word 0xA7A20010\n\t.word 0x24020800\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A20014\n\t.word 0x02202021\n\t.word 0x27A50058\n\t.word 0x24021A00\n\t.word 0xAFA0002C\n\t.word 0xAFA00030\n\t.word 0xAFA00034\n\t.word 0xAFA20060\n\t.word 0xAFA2005C\n\t.word 0x0C010159\n\t.word 0xAFA20058\n\t.word 0x3C02801A\n\t.word 0x245639C4\n\t.word 0x02C02021\n\t.word 0x3C17801A\n\t.word 0x26E53A64\n\t.word 0x27B00038\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02002021\n\t.word 0x27A5002C\n\t.word 0x00A03021\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C00FF61\n\t.word 0xA7A00014\n\t.word 0x02202021\n\t.word 0x27A50010\n\t.word 0x3C14801A\n\t.word 0x26923FB4\n\t.word 0x8FA3002C\n\t.word 0x8FA7004C\n\t.word 0x240203E8\n\t.word 0xA7A20012\n\t.word 0x2402FC18\n\t.word 0xA7A20014\n\t.word 0x8FA20030\n\t.word 0x8FA80054\n\t.word 0x00671821\n\t.word 0x8FA70050\n\t.word 0x02403021\n\t.word 0xA7A00010\n\t.word 0xAFA3002C\n\t.word 0x8FA30034\n\t.word 0x00471021\n\t.word 0x00681821\n\t.word 0xAFA20030\n\t.word 0x0C010135\n\t.word 0xAFA30034\n\t.word 0x02202021\n\t.word 0x27A50010\n\t.word 0x3C13801A\n\t.word 0x26703FBC\n\t.word 0x02003021\n\t.word 0x96833FB4\n\t.word 0x97A7002C\n\t.word 0x97A80034\n\t.word 0x24021838\n\t.word 0xA7A20012\n\t.word 0x24020258\n\t.word 0xA7A00010\n\t.word 0xA7A20014\n\t.word 0x00671821\n\t.word 0xA6833FB4\n\t.word 0x96420002\n\t.word 0x97A70030\n\t.word 0x96430004\n\t.word 0x00471021\n\t.word 0x00681821\n\t.word 0xA6420002\n\t.word 0x0C010135\n\t.word 0xA6430004\n\t.word 0x3C04801A\n\t.word 0x24843964\n\t.word 0x02202821\n\t.word 0x02203021\n\t.word 0x96623FBC\n\t.word 0x97A3002C\n\t.word 0x97A70030\n\t.word 0x97A80034\n\t.word 0x00431021\n\t.word 0xA6623FBC\n\t.word 0x96020002\n\t.word 0x96030004\n\t.word 0x00471021\n\t.word 0x00681821\n\t.word 0xA6020002\n\t.word 0x0C00FF09\n\t.word 0xA6030004\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x27A30010\n\t.word 0xE86E0000\n\t.word 0x27A20068\n\t.word 0xE8470000\n\t.word 0xCA000000\n\t.word 0xCA010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xE86E0000\n\t.word 0x27A2006C\n\t.word 0xE8470000\n\t.word 0x8FA30068\n\t.word 0x8FA4006C\n\t.word 0x00000000\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x00601021\n\t.word 0x00801821\n\t.word 0x00601021\n\t.L8019A4C0:\n\t.word 0x04410002\n\t.word 0xAFA30068\n\t.word 0x24420003\n\t.L8019A4CC:\n\t.word 0x00021083\n\t.word 0x2442FFF8\n\t.word 0x04410002\n\t.word 0xAFA20068\n\t.word 0xAFA00068\n\t.L8019A4E0:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x18400017\n\t.word 0x3C02800F\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x2406000E\n\t.word 0x3C02801A\n\t.word 0x24421ECC\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC82001C\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0xAC800008\n\t.word 0x8FA50068\n\t.word 0x8C42A5E8\n\t.word 0x8E07A5F0\n\t.word 0x00052880\n\t.word 0x0C032F1A\n\t.word 0x00452821\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.L8019A548:\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400019\n\t.word 0x00001021\n\t.word 0x8EC20024\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x26E63A64\n\t.word 0x8C430B30\n\t.word 0x8C440B34\n\t.word 0x8C450B38\n\t.word 0xACC30000\n\t.word 0xACC40004\n\t.word 0xACC50008\n\t.word 0x8C430B3C\n\t.word 0x8C440B40\n\t.word 0x8C450B44\n\t.word 0xACC3000C\n\t.word 0xACC40010\n\t.word 0xACC50014\n\t.word 0x8C430B48\n\t.word 0x8C440B4C\n\t.word 0xACC30018\n\t.word 0xACC4001C\n\t.word 0x96A3000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA6A3000C\n\t.L8019A5BC:\n\t.word 0x8FBF0090\n\t.word 0x8FB7008C\n\t.word 0x8FB60088\n\t.word 0x8FB50084\n\t.word 0x8FB40080\n\t.word 0x8FB3007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0098\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x374 */

__asm__(".globl func_8019A5EC\nfunc_8019A5EC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0x24040040\n\t.word 0xAFBF002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C04801A\n\t.word 0x248427DC\n\t.word 0x3C11801A\n\t.word 0x3C12801A\n\t.word 0x0040A821\n\t.word 0x86C3000C\n\t.word 0x26253FBC\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C740000\n\t.word 0x86233FBC\n\t.word 0x86443FB4\n\t.word 0x26503FB4\n\t.word 0x00641823\n\t.word 0xAEA30030\n\t.word 0x84A20002\n\t.word 0x86030002\n\t.word 0x26A40030\n\t.word 0x00431023\n\t.word 0xAEA20034\n\t.word 0x84A20004\n\t.word 0x86030004\n\t.word 0x00802821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAEA20038\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x00540018\n\t.word 0x00001812\n\t.word 0x8EA20030\n\t.word 0x00039B03\n\t.word 0x02620018\n\t.word 0x00001812\n\t.word 0x8EA20034\n\t.word 0x00000000\n\t.word 0x02620018\n\t.word 0x00002012\n\t.word 0x8EA20038\n\t.word 0x00000000\n\t.word 0x02620018\n\t.word 0x3C066666\n\t.word 0x96423FB4\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xA6A20028\n\t.word 0x96020002\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xA6A2002A\n\t.word 0x96020004\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xA6A2002C\n\t.word 0x96C4000C\n\t.word 0x34C66667\n\t.word 0x00042400\n\t.word 0x00042C03\n\t.word 0x00A60018\n\t.word 0x00009821\n\t.word 0x3C02801A\n\t.word 0x24423A84\n\t.word 0x00404821\n\t.word 0x3C02801A\n\t.word 0x24473D54\n\t.word 0x3C02801A\n\t.word 0x24483CF4\n\t.word 0x000427C3\n\t.word 0x0000C010\n\t.word 0x00181883\n\t.word 0x00641823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021040\n\t.word 0x00A22823\n\t.word 0x00052C00\n\t.word 0x0005A403\n\t.word 0x00141080\n\t.word 0x00541021\n\t.word 0x00021080\n\t.word 0x00491021\n\t.word 0x24030001\n\t.word 0xAC430000\n\t.word 0x26463FB4\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8430007\n\t.word 0xB8430004\n\t.word 0xA844000B\n\t.word 0xB8440008\n\t.word 0x8AA3002B\n\t.word 0x9AA30028\n\t.word 0x8AA4002F\n\t.word 0x9AA4002C\n\t.word 0xA843000F\n\t.word 0xB843000C\n\t.word 0xA8440013\n\t.word 0xB8440010\n\t.word 0x00403021\n\t.L8019A7B4:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x1040002A\n\t.word 0x2A620002\n\t.word 0x88C20007\n\t.word 0x98C20004\n\t.word 0x88C3000B\n\t.word 0x98C30008\n\t.word 0xA9020003\n\t.word 0xB9020000\n\t.word 0xA9030007\n\t.word 0xB9030004\n\t.word 0x1260000B\n\t.word 0x00000000\n\t.word 0x88C2000F\n\t.word 0x98C2000C\n\t.word 0x88C30013\n\t.word 0x98C30010\n\t.word 0xA8E20003\n\t.word 0xB8E20000\n\t.word 0xA8E30007\n\t.word 0xB8E30004\n\t.word 0x08066A0F\n\t.word 0x24C6FFEC\n\t.L8019A814:\n\t.word 0x26253FBC\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x88A30007\n\t.word 0x98A30004\n\t.word 0xA8E20003\n\t.word 0xB8E20000\n\t.word 0xA8E30007\n\t.word 0xB8E30004\n\t.word 0x24C6FFEC\n\t.L8019A83C:\n\t.word 0x2694FFFF\n\t.word 0x06810003\n\t.word 0x00000000\n\t.word 0x252600B4\n\t.word 0x24140009\n\t.L8019A850:\n\t.word 0x24E70008\n\t.word 0x26730001\n\t.word 0x2A62000A\n\t.word 0x1440FFD5\n\t.word 0x25080008\n\t.word 0x2A620002\n\t.L8019A868:\n\t.word 0x144000E1\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040190\n\t.word 0x02602021\n\t.word 0x3C05801A\n\t.word 0x24A53CF4\n\t.word 0x00408821\n\t.word 0x0C031C4D\n\t.word 0x02203021\n\t.word 0x0000A021\n\t.word 0x3C128421\n\t.word 0x36520843\n\t.word 0x3C02801A\n\t.word 0x24503DB4\n\t.word 0x00141300\n\t.L8019A8A8:\n\t.word 0x00520018\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x26940001\n\t.word 0x0000C010\n\t.word 0x03023821\n\t.word 0x00073903\n\t.word 0x000217C3\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A820020\n\t.word 0x1440FFF2\n\t.word 0x00141300\n\t.word 0x02602021\n\t.word 0x3C05801A\n\t.word 0x24A53D54\n\t.word 0x0C031C4D\n\t.word 0x02203021\n\t.word 0x0000A021\n\t.word 0x3C128421\n\t.word 0x36520843\n\t.word 0x3C02801A\n\t.word 0x24503EB4\n\t.word 0x00141300\n\t.L8019A910:\n\t.word 0x00520018\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x26940001\n\t.word 0x0000C010\n\t.word 0x03023821\n\t.word 0x00073903\n\t.word 0x000217C3\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A820020\n\t.word 0x1440FFF2\n\t.word 0x00141300\n\t.word 0x0C02CDAE\n\t.word 0x24040190\n\t.word 0x3C10801A\n\t.word 0x26103964\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x0C010229\n\t.word 0x00803021\n\t.word 0x3C043A90\n\t.word 0x34843030\n\t.word 0x0000A021\n\t.word 0x3C110800\n\t.word 0x3C0A00FF\n\t.word 0x354AFFFF\n\t.word 0x3C10FF00\n\t.word 0x3C02801A\n\t.word 0x24423EB4\n\t.word 0x244F0008\n\t.word 0x00407021\n\t.word 0x3C02801A\n\t.word 0x24423DB4\n\t.word 0x244D0008\n\t.word 0x3C038010\n\t.word 0x8C67A5F0\n\t.word 0x00405821\n\t.word 0xAEA40014\n\t.word 0xAEA4001C\n\t.word 0x24E90024\n\t.word 0x24E80044\n\t.word 0x24E60020\n\t.L8019A9D4:\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0xAEA20010\n\t.word 0xACF10000\n\t.word 0xC9600000\n\t.word 0xC9610004\n\t.word 0xC9A20000\n\t.word 0xC9A30004\n\t.word 0xC9C40000\n\t.word 0xC9C50004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x26A2000C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8EA2000C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400069\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0xC9E00000\n\t.word 0xC9E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00141300\n\t.word 0x00430018\n\t.word 0x0000C010\n\t.word 0x03021821\n\t.word 0x00031903\n\t.word 0x000217C3\n\t.word 0x00621823\n\t.word 0xE8CE0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x26A20008\n\t.word 0xE8470000\n\t.word 0x48834000\n\t.word 0x26A2001C\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x26A20014\n\t.word 0xE8560000\n\t.word 0x8EA20010\n\t.word 0x00000000\n\t.word 0xACC2FFF4\n\t.word 0xACC2FFE4\n\t.word 0x8EA20014\n\t.word 0x3C038010\n\t.word 0xACC2FFFC\n\t.word 0xACC2FFEC\n\t.word 0x8EA20008\n\t.word 0x8C65A5E8\n\t.word 0x8CE30000\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420044\n\t.word 0x00701824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8EA20008\n\t.word 0x00000000\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430044\n\t.word 0x00EA2024\n\t.word 0x00701824\n\t.word 0x00641825\n\t.word 0xAC430044\n\t.word 0x3C023A00\n\t.word 0xAD310000\n\t.word 0xAD02FFEC\n\t.word 0xAD02FFE4\n\t.word 0x8EA20010\n\t.word 0x00000000\n\t.word 0xAD02FFF4\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0xAD02FFFC\n\t.word 0x8CC2FFE8\n\t.word 0x00000000\n\t.word 0xAD02FFE8\n\t.word 0x8CC2FFF0\n\t.word 0x24E70048\n\t.word 0xAD02FFF0\n\t.word 0x8CC2FFF8\n\t.word 0x012A2024\n\t.word 0xAD02FFF8\n\t.word 0x8CC20000\n\t.word 0x24C60048\n\t.word 0xAD020000\n\t.word 0x8EA20008\n\t.word 0x8D230000\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420044\n\t.word 0x00701824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8EA30008\n\t.word 0x25080048\n\t.word 0x00031883\n\t.word 0x00031880\n\t.word 0x00651821\n\t.word 0x8C620044\n\t.word 0x25290048\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620044\n\t.L8019ABCC:\n\t.word 0x25EF0008\n\t.word 0x25CE0008\n\t.word 0x25AD0008\n\t.word 0x26940001\n\t.word 0x2A82001E\n\t.word 0x1440FF7C\n\t.word 0x256B0008\n\t.word 0x3C028010\n\t.word 0xAC49A5F0\n\t.L8019ABF0:\n\t.word 0x0C02CDAE\n\t.word 0x24040040\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x96C3000C\n\t.word 0x3C040005\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA6C3000C\n\t.L8019AC2C:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x66C */

extern void func_8019A5EC(void);
void func_8019AC58(void) {
    s16 *p = func_800B2A84(&D_801A3914, func_8019A5EC);
    s32 i;

    p[6] = 0;
    for (i = 9; i >= 0; i--) {
        ((s32 *)&D_801A3A84)[i * 5] = 0;
    }
}

typedef struct {
    u8 pad00[0xC];
    u16 frame;
    u16 unk0E;
    s16 unk10;
    s16 unk12;
    u8 pad14[2];
    s16 unk16;
    u8 pad18[4];
    u16 unk1C;
    u16 unk1E;
    s16 unk20;
    s16 unk22;
} func_8019ACA8_Task;

typedef struct {
    s32 *dispatch;
    u8 pad04[4];
    u32 color;
    s32 depth;
    u8 pad10[0xC];
    s32 flags;
} func_8019ACA8_Prim;

extern s32 *D_801A2824[];
extern s16 D_800FA500;
extern s32 func_800CBC68(void *, u8 *, s32, s32);

typedef struct {
    s16 vx, vy, vz, pad;
} func_8019ACA8_Angle;

typedef struct {
    s16 m[3][3];
    s32 t[3];
} func_8019ACA8_Matrix;

typedef struct {
    s32 vx, vy, vz, pad;
} func_8019ACA8_Scale;

extern void RotMatrixYXZ(func_8019ACA8_Angle *, func_8019ACA8_Matrix *);
extern void ScaleMatrix(func_8019ACA8_Matrix *, func_8019ACA8_Scale *);
extern void SetRotMatrix(func_8019ACA8_Matrix *);
extern void SetTransMatrix(func_8019ACA8_Matrix *);

s32 func_8019ACA8(func_8019ACA8_Task *arg0) {
    func_8019ACA8_Angle rot;
    func_8019ACA8_Matrix m;
    func_8019ACA8_Scale scale;
    func_8019ACA8_Prim *prim;
    s32 depth;
    s32 delta;
    s32 limit;
    s32 head;
    s32 newFrame;

    if ((s16)arg0->unk22 > 0) {
        if (D_800EEC5C & 0x201) {
            return 0;
        }
        arg0->unk22--;
        return 0;
    }

    rot.vx = 0;
    rot.vy = 0;
    rot.vz = 0;
    RotMatrixYXZ(&rot, &m);

    m.t[0] = arg0->unk10;
    m.t[1] = arg0->unk12;
    m.t[2] = D_800FA500;
    scale.vx = scale.vy = scale.vz = (s16)arg0->unk1C;
    ScaleMatrix(&m, &scale);
    SetRotMatrix(&m);
    SetTransMatrix(&m);

    prim = func_800B3698(0x58);
    prim->dispatch = D_801A2824[(s16)arg0->unk0E];
    depth = arg0->unk16;
    prim->color = 0;
    prim->flags = 0xF3;
    prim->depth = depth;

    limit = arg0->unk20 - 8;
    delta = 0x1000 - arg0->unk16;
    if ((s16)arg0->frame < 6) {
        prim->depth = 0x1000 - (delta / 6) * (s16)arg0->frame;
    } else if ((s16)arg0->frame >= limit) {
        prim->depth = arg0->unk16 + (delta / 8) * ((s16)arg0->frame - limit);
    }

    head = D_800FA5F0;
    D_800FA5F0 = func_800CBC68(prim, D_800FA5E8 + 0x44, 3, head);
    func_800B36B8(0x58);

    if (D_800EEC5C & 0x201) {
        return 0;
    }

    if ((s16)arg0->frame < 3) {
        arg0->unk1C -= arg0->unk1E;
        arg0->unk1E -= (s16)arg0->unk1E / 2;
    }

    newFrame = arg0->frame + 1;
    arg0->frame = newFrame;
    return ((s16)newFrame < arg0->unk20) ? 0 : 2;
}
__asm__(".globl func_8019AECC\nfunc_8019AECC:\n	.word 0x27BDFFA8\n	.word 0xAFB1004C\n	.word 0x00808821\n	.word 0xAFBF0050\n	.word 0xAFB00048\n	.word 0x86220022\n	.word 0x96230022\n	.word 0x18400009\n	.word 0x3C02800F\n	.word 0x8C42EC5C\n	.word 0x00000000\n	.word 0x30420201\n	.word 0x14400002\n	.word 0x2462FFFF\n	.word 0xA6220022\n	.word 0x08066C34\n	.word 0x00001021\n	.word 0x27A40010\n	.word 0x27B00018\n	.word 0x02002821\n	.word 0xA7A00010\n	.word 0xA7A00012\n	.word 0x0C01049D\n	.word 0xA7A00014\n	.word 0x86220010\n	.word 0x00000000\n	.word 0xAFA2002C\n	.word 0x3C028010\n	.word 0x86230012\n	.word 0x8442A500\n	.word 0x02002021\n	.word 0xAFA20034\n	.word 0xAFA30030\n	.word 0x8622001C\n	.word 0x27A50038\n	.word 0xAFA20040\n	.word 0xAFA2003C\n	.word 0x0C010159\n	.word 0xAFA20038\n	.word 0x0C0101A9\n	.word 0x02002021\n	.word 0x0C0101CD\n	.word 0x02002021\n	.word 0x0C02CDA6\n	.word 0x24040058\n	.word 0x3C04801A\n	.word 0x24842824\n	.word 0x8623000E\n	.word 0x24081000\n	.word 0x00031880\n	.word 0x00641821\n	.word 0x8C630000\n	.word 0x00402021\n	.word 0xAC830000\n	.word 0x86230016\n	.word 0x240200F3\n	.word 0xAC800008\n	.word 0xAC82001C\n	.word 0xAC83000C\n	.word 0x86220020\n	.word 0x86270016\n	.word 0x8625000C\n	.word 0x2446FFF8\n	.word 0x28A20006\n	.word 0x1040000B\n	.word 0x01071823\n	.word 0x3C022AAA\n	.word 0x3442AAAB\n	.word 0x00620018\n	.word 0x00004810\n	.word 0x000317C3\n	.word 0x01221023\n	.word 0x00450018\n	.word 0x00004812\n	.word 0x08066C0B\n	.word 0x01091023\n	.word 0x00A6102A\n	.word 0x1440000C\n	.word 0x3C028010\n	.word 0x00601021\n	.word 0x04410003\n	.word 0x000218C3\n	.word 0x24420007\n	.word 0x000218C3\n	.word 0x00A61023\n	.word 0x00620018\n	.word 0x00004812\n	.word 0x00E91021\n	.word 0xAC82000C\n	.word 0x3C028010\n	.word 0x3C108010\n	.word 0x24060003\n	.word 0x8C45A5E8\n	.word 0x8E07A5F0\n	.word 0x0C032F1A\n	.word 0x24A50044\n	.word 0x24040058\n	.word 0x0C02CDAE\n	.word 0xAE02A5F0\n	.word 0x3C02800F\n	.word 0x8C42EC5C\n	.word 0x00000000\n	.word 0x30420201\n	.word 0x14400019\n	.word 0x00001021\n	.word 0x8622000C\n	.word 0x00000000\n	.word 0x28420003\n	.word 0x1040000D\n	.word 0x00000000\n	.word 0x9623001E\n	.word 0x9622001C\n	.word 0x00602021\n	.word 0x00431023\n	.word 0xA622001C\n	.word 0x00041400\n	.word 0x00021C03\n	.word 0x000217C2\n	.word 0x00621821\n	.word 0x00031843\n	.word 0x00832023\n	.word 0xA624001E\n	.word 0x9623000C\n	.word 0x3C040004\n	.word 0x24630001\n	.word 0x00031400\n	.word 0x0082102A\n	.word 0x00021040\n	.word 0xA623000C\n	.word 0x8FBF0050\n	.word 0x8FB1004C\n	.word 0x8FB00048\n	.word 0x27BD0058\n	.word 0x03E00008\n	.word 0x00000000");
__asm__(".globl func_8019B0E8\nfunc_8019B0E8:\n	.word 0x27BDFFA8\n	.word 0xAFB1004C\n	.word 0x00808821\n	.word 0xAFBF0050\n	.word 0xAFB00048\n	.word 0x86220022\n	.word 0x96230022\n	.word 0x18400009\n	.word 0x3C02800F\n	.word 0x8C42EC5C\n	.word 0x00000000\n	.word 0x30420201\n	.word 0x14400002\n	.word 0x2462FFFF\n	.word 0xA6220022\n	.word 0x08066CBF\n	.word 0x00001021\n	.word 0x27A40010\n	.word 0x27B00018\n	.word 0x02002821\n	.word 0xA7A00010\n	.word 0xA7A00012\n	.word 0x0C01049D\n	.word 0xA7A00014\n	.word 0x86220010\n	.word 0x00000000\n	.word 0xAFA2002C\n	.word 0x3C028010\n	.word 0x86230012\n	.word 0x8442A500\n	.word 0x02002021\n	.word 0xAFA20034\n	.word 0xAFA30030\n	.word 0x8622001C\n	.word 0x27A50038\n	.word 0xAFA20040\n	.word 0xAFA2003C\n	.word 0x0C010159\n	.word 0xAFA20038\n	.word 0x0C0101A9\n	.word 0x02002021\n	.word 0x0C0101CD\n	.word 0x02002021\n	.word 0x0C02CDA6\n	.word 0x2404006C\n	.word 0x3C04801A\n	.word 0x24842824\n	.word 0x8623000E\n	.word 0x24081000\n	.word 0x00031880\n	.word 0x00641821\n	.word 0x8C630000\n	.word 0x00402021\n	.word 0xAC830000\n	.word 0x86230016\n	.word 0x240200F3\n	.word 0xAC800008\n	.word 0xAC82001C\n	.word 0xAC83000C\n	.word 0x86220020\n	.word 0x86270016\n	.word 0x8625000C\n	.word 0x2446FFF8\n	.word 0x28A20008\n	.word 0x10400009\n	.word 0x01071823\n	.word 0x04610002\n	.word 0x00601021\n	.word 0x24620007\n	.word 0x000210C3\n	.word 0x00450018\n	.word 0x00004812\n	.word 0x08066C8F\n	.word 0x01091023\n	.word 0x00A6102A\n	.word 0x1440000A\n	.word 0x00000000\n	.word 0x04610002\n	.word 0x00000000\n	.word 0x24630007\n	.word 0x000318C3\n	.word 0x00A61023\n	.word 0x00620018\n	.word 0x00004812\n	.word 0x00E91021\n	.word 0xAC82000C\n	.word 0x3C030020\n	.word 0x346320A0\n	.word 0x3C028010\n	.word 0x3C108010\n	.word 0x8C45A5E8\n	.word 0x8E07A5F0\n	.word 0x24060003\n	.word 0xAC830020\n	.word 0x0C064C6C\n	.word 0x24A50044\n	.word 0x2404006C\n	.word 0x0C02CDAE\n	.word 0xAE02A5F0\n	.word 0x3C02800F\n	.word 0x8C42EC5C\n	.word 0x00000000\n	.word 0x30420201\n	.word 0x1440001D\n	.word 0x00001021\n	.word 0x8622000C\n	.word 0x00000000\n	.word 0x28420006\n	.word 0x1040000F\n	.word 0x3C035555\n	.word 0x9625001E\n	.word 0x34635556\n	.word 0x00052400\n	.word 0x00041403\n	.word 0x00430018\n	.word 0x00A01821\n	.word 0x9622001C\n	.word 0x000427C3\n	.word 0x00431023\n	.word 0xA622001C\n	.word 0x00004810\n	.word 0x01242023\n	.word 0x00A42823\n	.word 0xA625001E\n	.word 0x9623000C\n	.word 0x86240020\n	.word 0x24630001\n	.word 0x00031400\n	.word 0x00021403\n	.word 0x0044102A\n	.word 0x38420001\n	.word 0x00021040\n	.word 0xA623000C\n	.word 0x8FBF0050\n	.word 0x8FB1004C\n	.word 0x8FB00048\n	.word 0x27BD0058\n	.word 0x03E00008\n	.word 0x00000000");
__asm__(".globl func_8019B314\nfunc_8019B314:\n	.word 0x27BDFFA8\n	.word 0xAFB1004C\n	.word 0x00808821\n	.word 0xAFBF0050\n	.word 0xAFB00048\n	.word 0x86220022\n	.word 0x96230022\n	.word 0x18400009\n	.word 0x3C02800F\n	.word 0x8C42EC5C\n	.word 0x00000000\n	.word 0x30420201\n	.word 0x14400002\n	.word 0x2462FFFF\n	.word 0xA6220022\n	.word 0x08066D48\n	.word 0x00001021\n	.word 0x27A40010\n	.word 0x27B00018\n	.word 0x02002821\n	.word 0xA7A00010\n	.word 0xA7A00012\n	.word 0x0C01049D\n	.word 0xA7A00014\n	.word 0x86220010\n	.word 0x00000000\n	.word 0xAFA2002C\n	.word 0x3C028010\n	.word 0x86230012\n	.word 0x8442A500\n	.word 0x02002021\n	.word 0xAFA20034\n	.word 0xAFA30030\n	.word 0x8622001C\n	.word 0x27A50038\n	.word 0xAFA20040\n	.word 0xAFA2003C\n	.word 0x0C010159\n	.word 0xAFA20038\n	.word 0x0C0101A9\n	.word 0x02002021\n	.word 0x0C0101CD\n	.word 0x02002021\n	.word 0x0C02CDA6\n	.word 0x2404006C\n	.word 0x3C04801A\n	.word 0x24842824\n	.word 0x8623000E\n	.word 0x24081000\n	.word 0x00031880\n	.word 0x00641821\n	.word 0x8C630000\n	.word 0x00402021\n	.word 0xAC830000\n	.word 0x86230016\n	.word 0x240200F3\n	.word 0xAC800008\n	.word 0xAC82001C\n	.word 0xAC83000C\n	.word 0x86220020\n	.word 0x86270016\n	.word 0x8625000C\n	.word 0x2446FFF8\n	.word 0x28A20008\n	.word 0x10400009\n	.word 0x01071823\n	.word 0x04610002\n	.word 0x00601021\n	.word 0x24620007\n	.word 0x000210C3\n	.word 0x00450018\n	.word 0x00004812\n	.word 0x08066D1A\n	.word 0x01091023\n	.word 0x00A6102A\n	.word 0x1440000A\n	.word 0x00000000\n	.word 0x04610002\n	.word 0x00000000\n	.word 0x24630007\n	.word 0x000318C3\n	.word 0x00A61023\n	.word 0x00620018\n	.word 0x00004812\n	.word 0x00E91021\n	.word 0xAC82000C\n	.word 0x3C030020\n	.word 0x346320A0\n	.word 0x3C028010\n	.word 0x3C108010\n	.word 0x8C45A5E8\n	.word 0x8E07A5F0\n	.word 0x24060003\n	.word 0xAC830020\n	.word 0x0C064C6C\n	.word 0x24A50044\n	.word 0x2404006C\n	.word 0x0C02CDAE\n	.word 0xAE02A5F0\n	.word 0x3C02800F\n	.word 0x8C42EC5C\n	.word 0x00000000\n	.word 0x30420201\n	.word 0x1440001B\n	.word 0x00001021\n	.word 0x8622000C\n	.word 0x00000000\n	.word 0x28420006\n	.word 0x1040000F\n	.word 0x3C035555\n	.word 0x9625001E\n	.word 0x34635556\n	.word 0x00052400\n	.word 0x00041403\n	.word 0x00430018\n	.word 0x00A01821\n	.word 0x9622001C\n	.word 0x000427C3\n	.word 0x00431023\n	.word 0xA622001C\n	.word 0x00004810\n	.word 0x01242023\n	.word 0x00A42823\n	.word 0xA625001E\n	.word 0x9623000C\n	.word 0x3C040006\n	.word 0x24630001\n	.word 0x00031400\n	.word 0x0082102A\n	.word 0x00021040\n	.word 0xA623000C\n	.word 0x8FBF0050\n	.word 0x8FB1004C\n	.word 0x8FB00048\n	.word 0x27BD0058\n	.word 0x03E00008\n	.word 0x00000000");

__asm__(".globl func_8019B538\nfunc_8019B538:\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB50024\n\t.word 0x3C15801A\n\t.word 0xAFB40020\n\t.word 0x2414001E\n\t.word 0x3C02801A\n\t.word 0xAFB20018\n\t.word 0x24522870\n\t.word 0xAFBF0028\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.L8019B56C:\n\t.word 0x26A43914\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5B0E8\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x96420006\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0xA6020010\n\t.word 0x96420002\n\t.word 0x00008821\n\t.word 0xA6020012\n\t.word 0x96430004\n\t.word 0x24022DC0\n\t.word 0xA602001C\n\t.word 0x24020F40\n\t.word 0xA6000016\n\t.word 0xA602001E\n\t.word 0xA6030014\n\t.word 0x00601021\n\t.word 0x02821023\n\t.word 0xA6020020\n\t.word 0xA6030022\n\t.L8019B5D4:\n\t.word 0x26A43914\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5B314\n\t.word 0xA440000C\n\t.word 0x9603000E\n\t.word 0x00000000\n\t.word 0xA443000E\n\t.word 0x8A030013\n\t.word 0x9A030010\n\t.word 0x8A040017\n\t.word 0x9A040014\n\t.word 0xA8430013\n\t.word 0xB8430010\n\t.word 0xA8440017\n\t.word 0xB8440014\n\t.word 0x94440014\n\t.word 0x24030800\n\t.word 0xA4430016\n\t.word 0x00912021\n\t.word 0xA4440014\n\t.word 0x9603001C\n\t.word 0x26310001\n\t.word 0xA443001C\n\t.word 0x00801821\n\t.word 0x9605001E\n\t.word 0x02831823\n\t.word 0xA4430020\n\t.word 0xA4440022\n\t.word 0xA445001E\n\t.word 0x2A220002\n\t.word 0x1440FFE0\n\t.word 0x00000000\n\t.word 0x26730001\n\t.word 0x2A620003\n\t.word 0x1440FFC2\n\t.word 0x26520008\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x158 */

typedef struct {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
} func_8019B690_Src;

typedef struct {
    u32 w0;
    u32 w1;
} __attribute__((packed)) func_8019B690_Blob;

typedef struct {
    u16 h0;
    u16 h1;
    u16 h2;
    u16 h3;
} __attribute__((packed)) func_8019B690_Halves;

typedef union {
    func_8019B690_Blob blob;
    func_8019B690_Halves h;
} func_8019B690_Data;

typedef struct {
    u8 pad0[0xC];
    u16 unk0C;
    u16 unk0E;
    func_8019B690_Data data10;
    u8 pad18[4];
    u16 unk1C;
    u16 unk1E;
    u16 unk20;
    u16 unk22;
} func_8019B690_Task;

typedef union {
    func_8019B690_Src *src;
    s32 count;
} func_8019B690_Index;

extern s32 func_8019ACA8(func_8019ACA8_Task *);
extern void func_8019AECC(void);
extern func_8019B690_Src D_801A2870[];

void func_8019B690(s32 arg0) {
    func_8019B690_Task *parent = (func_8019B690_Task *)func_800B2A84(&D_801A3914, func_8019ACA8);
    func_8019B690_Index index;
    func_8019B690_Task *child;
    u16 saved;

    parent->unk0C = 0;
    parent->unk0E = (&D_801A2870[arg0])->unk6;
    index.src = &D_801A2870[arg0];
    parent->data10.h.h0 = index.src->unk0;
    parent->data10.h.h1 = index.src->unk2;
    parent->data10.h.h2 = index.src->unk4;
    parent->unk1C = 0x2E80;
    parent->unk1E = 0x1740;
    parent->data10.h.h3 = 0;
    parent->unk20 = 0xE - parent->data10.h.h2;
    parent->unk22 = parent->data10.h.h2;
    index.count = 0;
    for (; index.count < 4; index.count++) {
        child = (func_8019B690_Task *)func_800B2A84(&D_801A3914, func_8019AECC);
        child->unk0C = 0;
        child->unk0E = parent->unk0E;
        child->data10 = parent->data10;
        child->data10.h.h2 = child->data10.h.h2 + index.count;
        child->data10.h.h3 = 0x800;
        child->unk1C = parent->unk1C;
        saved = parent->unk1E;
        child->unk20 = 0xE - child->data10.h.h2;
        child->unk22 = child->data10.h.h2;
        child->unk1E = saved;
    }
}

__asm__(".globl func_8019B7CC\nfunc_8019B7CC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB30024\n\t.word 0x00C09821\n\t.word 0xAFBF0028\n\t.word 0xAFB20020\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0xA7A00014\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440000B\n\t.word 0x00E09021\n\t.word 0x9622001C\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x9622001E\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96230020\n\t.word 0x2402FFFF\n\t.word 0x08066E42\n\t.word 0xA6430004\n\t.L8019B838:\n\t.word 0x0C02CDA6\n\t.word 0x24040034\n\t.word 0x8E230064\n\t.word 0x00408821\n\t.word 0x8C630000\n\t.word 0x2A0200F0\n\t.word 0x14400009\n\t.word 0x24640010\n\t.word 0x00701021\n\t.word 0x9050FF14\n\t.word 0x00000000\n\t.word 0x32020080\n\t.word 0x10400004\n\t.word 0x00101040\n\t.word 0x24131000\n\t.word 0x3210007F\n\t.L8019B878:\n\t.word 0x00101040\n\t.L8019B87C:\n\t.word 0x00501021\n\t.word 0x00021100\n\t.word 0x00828021\n\t.word 0x86020000\n\t.word 0x00000000\n\t.word 0x04400008\n\t.word 0x00000000\n\t.word 0x86020002\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x08066E2E\n\t.word 0xA7A20014\n\t.L8019B8B4:\n\t.word 0xA7A00014\n\t.L8019B8B8:\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x27A40010\n\t.word 0x26250020\n\t.word 0x0C01039D\n\t.word 0x26260030\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96220028\n\t.word 0x24040034\n\t.word 0x0C02CDAE\n\t.word 0xA6420004\n\t.word 0x00001021\n\t.L8019B908:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x15C */

void func_8019B928(void *arg0, u8 *arg1) {
    extern s32 func_8019B7CC(void *, s32, s32, s16 *);
    extern s32 func_8019B7CC(void *, s32, s32, s16 *);
    s16 sp10[3];

    func_8019B7CC(arg0, 0xF0, 0, sp10);
    func_8019B7CC(arg0, 0xF1, 0, (s16 *)arg1);
    *(s16 *)(arg1 + 0) = (*(s16 *)(arg1 + 0) + sp10[0]) / 2;
    *(s16 *)(arg1 + 2) = (*(s16 *)(arg1 + 2) + sp10[1]) / 2;
    *(s16 *)(arg1 + 4) = (*(s16 *)(arg1 + 4) + sp10[2]) / 2;
    *(u16 *)(arg1 + 6) = *(u16 *)((u8 *)arg0 + 0x24);
}

__asm__(".globl func_8019B9E8\nfunc_8019B9E8:\n\t.word 0x27BDFFA8\n\t.word 0xAFB10044\n\t.word 0x00808821\n\t.word 0xAFBF0054\n\t.word 0xAFB40050\n\t.word 0xAFB3004C\n\t.word 0xAFB20048\n\t.word 0xAFB00040\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x2862001E\n\t.word 0x1040000E\n\t.word 0x3C04800F\n\t.word 0x8623000E\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630008\n\t.word 0x08066F5E\n\t.word 0xA4430000\n\t.L8019BA50:\n\t.word 0x2463FFE2\n\t.word 0x28620032\n\t.word 0x104000C7\n\t.word 0x3C02800F\n\t.word 0x8623000E\n\t.word 0x2454F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0x94430000\n\t.word 0x240401D0\n\t.word 0x34630004\n\t.word 0x0C02CDA6\n\t.word 0xA4430000\n\t.word 0x27A40010\n\t.word 0x27B30018\n\t.word 0x02602821\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96230018\n\t.word 0x00409021\n\t.word 0x0C01049D\n\t.word 0xA7A30014\n\t.word 0x8A220013\n\t.word 0x9A220010\n\t.word 0x8A230017\n\t.word 0x9A230014\n\t.word 0xAA420043\n\t.word 0xBA420040\n\t.word 0xAA430047\n\t.word 0xBA430044\n\t.word 0x02602021\n\t.word 0x265000A0\n\t.word 0x02002821\n\t.word 0x02003021\n\t.word 0x2402F000\n\t.word 0xA64000A0\n\t.word 0xA64200A2\n\t.word 0x0C010135\n\t.word 0xA64000A4\n\t.word 0x26440040\n\t.word 0x0C065166\n\t.word 0x02002821\n\t.word 0x24021000\n\t.word 0xA7A20010\n\t.word 0xA7A00012\n\t.word 0xA7A00014\n\t.word 0x8622000E\n\t.word 0x02602821\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x26820040\n\t.word 0x0C0100DD\n\t.word 0x00822021\n\t.word 0x02602021\n\t.word 0x27A50010\n\t.word 0x0C010135\n\t.word 0x00A03021\n\t.word 0x87A20012\n\t.word 0x8627001C\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00073823\n\t.L8019BB64:\n\t.word 0x8623000E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C450048\n\t.word 0x8C46004C\n\t.word 0xAFA30018\n\t.word 0xAFA4001C\n\t.word 0xAFA50020\n\t.word 0xAFA60024\n\t.word 0x8C430050\n\t.word 0x8C440054\n\t.word 0x8C450058\n\t.word 0x8C46005C\n\t.word 0xAFA30028\n\t.word 0xAFA4002C\n\t.word 0xAFA50030\n\t.word 0xAFA60034\n\t.word 0x87A20010\n\t.word 0x00000000\n\t.word 0x00E20018\n\t.word 0x00001812\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00E20018\n\t.word 0x00002012\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00E20018\n\t.word 0x8FA2002C\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x28820041\n\t.word 0x14400045\n\t.word 0x00000000\n\t.word 0x2484FFBF\n\t.word 0x0C00FB59\n\t.word 0x00042180\n\t.word 0x24031000\n\t.word 0x00623823\n\t.word 0x000711C0\n\t.word 0x00022B03\n\t.word 0x3C043200\n\t.word 0x00A42025\n\t.word 0x00051200\n\t.word 0x00051C00\n\t.word 0x00431025\n\t.word 0x8623000E\n\t.word 0x00822825\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x02821021\n\t.word 0xAC45002C\n\t.word 0x3C02800E\n\t.word 0x24423D10\n\t.word 0x90480000\n\t.word 0x90490001\n\t.word 0x904A0002\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27A20038\n\t.word 0xAFA00038\n\t.word 0xC8460000\n\t.word 0x48874000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x8623000E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x26830028\n\t.word 0x00431021\n\t.word 0xE8560000\n\t.word 0x8623000E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0x24030002\n\t.word 0xA043002B\n\t.word 0x8623000E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0xA0400007\n\t.L8019BD48:\n\t.word 0x02402021\n\t.word 0x8622000E\n\t.word 0x02603021\n\t.word 0x00022880\n\t.word 0x00A22821\n\t.word 0x000528C0\n\t.word 0x00A22823\n\t.word 0x00052880\n\t.word 0x0C065620\n\t.word 0x00B42821\n\t.word 0x0C02CDAE\n\t.word 0x240401D0\n\t.L8019BD78:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440002B\n\t.word 0x00001021\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x2862001E\n\t.word 0x1440001F\n\t.word 0x28620022\n\t.word 0x10400008\n\t.word 0x3C046666\n\t.word 0x8622001E\n\t.word 0x9624001C\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00832021\n\t.word 0x08066F87\n\t.word 0xA624001C\n\t.L8019BDC8:\n\t.word 0x9623001E\n\t.word 0x34846667\n\t.word 0x00032C00\n\t.word 0x00051403\n\t.word 0x00440018\n\t.word 0x00602021\n\t.word 0x9622001C\n\t.word 0x00052FC3\n\t.word 0x00441021\n\t.word 0xA622001C\n\t.word 0x00004010\n\t.word 0x00081083\n\t.word 0x00451023\n\t.word 0x00621823\n\t.word 0xA623001E\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x28630002\n\t.word 0x10600002\n\t.word 0x24020002\n\t.word 0xA622001E\n\t.L8019BE1C:\n\t.word 0x9623000C\n\t.word 0x3C040051\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L8019BE38:\n\t.word 0x8FBF0054\n\t.word 0x8FB40050\n\t.word 0x8FB3004C\n\t.word 0x8FB20048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x474 */

__asm__(".globl func_8019BE5C\nfunc_8019BE5C:\n\t.word 0x3C03801A\n\t.word 0x8C622AC4\n\t.word 0x27BDFFD0\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040008F\n\t.word 0x0000A021\n\t.word 0x3C02800F\n\t.word 0x2456F2D0\n\t.word 0x0280A821\n\t.L8019BEAC:\n\t.word 0x8C622AC4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x02A21821\n\t.word 0x90620003\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400076\n\t.word 0x3C04801A\n\t.word 0x24843914\n\t.word 0x3C05801A\n\t.word 0x90710000\n\t.word 0x0C02CAA1\n\t.word 0x24A5B9E8\n\t.word 0x00409021\n\t.word 0x26450010\n\t.word 0xA640000C\n\t.word 0x00118080\n\t.word 0x02118021\n\t.word 0x001080C0\n\t.word 0x02118023\n\t.word 0x00108080\n\t.word 0x02168021\n\t.word 0x02002021\n\t.word 0x0C066E4A\n\t.word 0xA651000E\n\t.word 0x86130026\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021203\n\t.word 0x246200FF\n\t.word 0x00021203\n\t.L8019BF40:\n\t.word 0x00021200\n\t.word 0x00621023\n\t.word 0x24420080\n\t.word 0x00530018\n\t.word 0x00003012\n\t.word 0x0C011F3D\n\t.word 0x00068B03\n\t.word 0x00118040\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019BF70:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019BF88:\n\t.word 0x00001810\n\t.word 0x96420010\n\t.word 0x00711823\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6420010\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019BFB0:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019BFC8:\n\t.word 0x00001810\n\t.word 0x96420012\n\t.word 0x00711823\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6420012\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019BFF0:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019C008:\n\t.word 0x00001810\n\t.word 0x96420014\n\t.word 0x00711823\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6420014\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0xA640001C\n\t.word 0x00003010\n\t.word 0x00062243\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x2442FD80\n\t.word 0xA6420018\n\t.word 0x2A620A01\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24130A00\n\t.L8019C068:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x000620C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x24420030\n\t.word 0x00530018\n\t.word 0x00003012\n\t.word 0x00061303\n\t.word 0xA642001E\n\t.L8019C0B0:\n\t.word 0x3C03801A\n\t.word 0x8C622AC4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26940001\n\t.word 0x0282102A\n\t.word 0x1440FF76\n\t.word 0x26B50018\n\t.L8019C0D8:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A8 */

typedef struct {
    u16 flags;
    u8 pad[0x9A];
} func_8019C104_slot;

extern func_8019C104_slot D_800EF2D0[7];
typedef struct {
    u8 pad0[0xC];
    u16 frame;
    s16 limit;
    u8 pad10[8];
    s16 unk18;
    u16 unk1A;
} func_8019C104_ent;

s32 func_8019C104(func_8019C104_ent *e) {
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
    u8 pad[8];
    u8 *unk8;
    u8 padC[4];
    u8 unk10;
} func_8019C1B4_Inner;
typedef struct {
    u8 pad[4];
    func_8019C1B4_Inner *unk4;
} func_8019C1B4_Outer;

extern func_8019C1B4_Outer *D_801A2AC4;

void func_8019C1B4(s32 arg0) {
    s32 i;
    s32 index;
    func_8019C104_ent *child;
    func_8019C104_slot *slot;

    for (i = 0; i < D_801A2AC4->unk4->unk10; i++) {
        index = *(u8 *)(D_801A2AC4->unk4->unk8 + i * 0x18);
        child = func_800B2A84(&D_801A3914, (s32)func_8019C104);
        slot = &D_800EF2D0[index];
        child->frame = 0;
        child->limit = arg0;
        child->unk18 = index;
        child->unk1A = slot->flags & 8;
        slot->flags |= 8;
    }
}

s32 func_8019C2B8(u8 *arg0) {
    extern void func_800B2FF8(void *, u8 *);
    extern u8 *D_801A3924;

    if (*(s16 *)(arg0 + 0xC) == 1) {
        func_800B2FF8(D_801A3924 + 0x14000, arg0 + 0xE);
    }
    *(s16 *)(arg0 + 0xC) = *(u16 *)(arg0 + 0xC) + 1;
    return (*(s16 *)(arg0 + 0xE) != 0) * 2;
}

__asm__(".globl func_8019C31C\nfunc_8019C31C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x1440001A\n\t.word 0x00000000\n\t.word 0x3C10801A\n\t.word 0x261039C4\n\t.word 0x0C06566B\n\t.word 0x02002021\n\t.word 0x2604FFC0\n\t.word 0x3C05801A\n\t.word 0x24A53A24\n\t.word 0x2407000F\n\t.word 0x3C02801A\n\t.word 0x8C463924\n\t.word 0x24022000\n\t.word 0xA4820050\n\t.word 0xA4820048\n\t.word 0xA4820040\n\t.word 0x24020708\n\t.word 0xAC800058\n\t.word 0xAC800054\n\t.word 0x0C0646FA\n\t.word 0xAC82005C\n\t.word 0x3C04801A\n\t.word 0x9602FFC0\n\t.word 0x2484A278\n\t.word 0x34420001\n\t.word 0x0C065660\n\t.word 0xA602FFC0\n\t.L8019C3A8:\n\t.word 0x8651000C\n\t.word 0x00000000\n\t.word 0x2A22000C\n\t.word 0x10400019\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400149\n\t.word 0x3C02801A\n\t.word 0x16200006\n\t.word 0x24020003\n\t.word 0x3C04801A\n\t.word 0x24843984\n\t.word 0x0C06471C\n\t.word 0x00002821\n\t.word 0x24020003\n\t.L8019C3EC:\n\t.word 0x16220140\n\t.word 0x3C02801A\n\t.word 0x3C048019\n\t.word 0x0C065660\n\t.word 0x24847480\n\t.word 0x0C065F3B\n\t.word 0x00000000\n\t.word 0x3C048019\n\t.word 0x0C065660\n\t.word 0x24847DDC\n\t.word 0x0806723C\n\t.word 0x3C02801A\n\t.L8019C41C:\n\t.word 0x2631FFF4\n\t.word 0x2A22001C\n\t.word 0x10400018\n\t.word 0x3C02801A\n\t.word 0x24503984\n\t.word 0x3C02800F\n\t.word 0x8C43EC5C\n\t.word 0x24021000\n\t.word 0xA6020050\n\t.word 0xA6020048\n\t.word 0x30630201\n\t.word 0x1460011A\n\t.word 0xA6020040\n\t.word 0x16200005\n\t.word 0x24020009\n\t.word 0x02002021\n\t.word 0x0C06471C\n\t.word 0x24050001\n\t.word 0x24020009\n\t.L8019C468:\n\t.word 0x16220003\n\t.word 0x3C04801A\n\t.word 0x0C065660\n\t.word 0x24848260\n\t.L8019C478:\n\t.word 0x0C064728\n\t.word 0x02002021\n\t.word 0x0806722E\n\t.word 0x3C04801A\n\t.L8019C488:\n\t.word 0x2631FFE4\n\t.word 0x2A22000D\n\t.word 0x10400019\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400104\n\t.word 0x3C04801A\n\t.word 0x16200009\n\t.word 0x2402000C\n\t.word 0x3C10801A\n\t.word 0x26103984\n\t.word 0x02002021\n\t.word 0x0C06471C\n\t.word 0x24050002\n\t.word 0x0C064728\n\t.word 0x02002021\n\t.word 0x2402000C\n\t.L8019C4D4:\n\t.word 0x16220003\n\t.word 0x00000000\n\t.word 0x0C0663E6\n\t.word 0x00000000\n\t.L8019C4E4:\n\t.word 0x3C04801A\n\t.word 0x0C064728\n\t.word 0x24843984\n\t.word 0x0806722E\n\t.word 0x3C04801A\n\t.L8019C4F8:\n\t.word 0x2631FFF3\n\t.word 0x2A22000C\n\t.word 0x144000ED\n\t.word 0x3C04801A\n\t.word 0x2631FFF4\n\t.word 0x2A22002B\n\t.word 0x10400018\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000F2\n\t.word 0x3C02801A\n\t.word 0x16200006\n\t.word 0x24020011\n\t.word 0x3C04801A\n\t.word 0x24843984\n\t.word 0x0C06471C\n\t.word 0x24050003\n\t.word 0x24020011\n\t.L8019C548:\n\t.word 0x16220004\n\t.word 0x24020029\n\t.word 0x0C066632\n\t.word 0x00000000\n\t.word 0x24020029\n\t.L8019C55C:\n\t.word 0x162200E4\n\t.word 0x3C02801A\n\t.word 0x0C06686A\n\t.word 0x00000000\n\t.word 0x0806723C\n\t.word 0x3C02801A\n\t.L8019C574:\n\t.word 0x2631FFD5\n\t.word 0x2A22000C\n\t.word 0x10400028\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x3C02801A\n\t.word 0x16200007\n\t.word 0x24503984\n\t.word 0x3C04801A\n\t.word 0x24843984\n\t.word 0x0C06471C\n\t.word 0x24050004\n\t.word 0x3C02801A\n\t.L8019C5B4:\n\t.word 0x24503984\n\t.L8019C5B8:\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C064745\n\t.word 0x24A53964\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000E6\n\t.word 0x00001021\n\t.word 0x2A220004\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8E02005C\n\t.word 0x00000000\n\t.word 0x2442005A\n\t.word 0xAE02005C\n\t.L8019C5FC:\n\t.word 0x0C064728\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x0C02CE58\n\t.word 0x26470010\n\t.word 0x0806724A\n\t.word 0x3C02800F\n\t.L8019C620:\n\t.word 0x2631FFF4\n\t.word 0x2A22000B\n\t.word 0x10400022\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000AC\n\t.word 0x3C02801A\n\t.word 0x1620000B\n\t.word 0x24020003\n\t.word 0x3C04801A\n\t.word 0x24843984\n\t.word 0xAC800054\n\t.word 0xAC800058\n\t.word 0x86420014\n\t.word 0x24050005\n\t.word 0x2442FF9C\n\t.word 0x0C06471C\n\t.word 0xAC82005C\n\t.word 0x24020003\n\t.L8019C674:\n\t.word 0x16220009\n\t.word 0x24020001\n\t.word 0x0C066B16\n\t.word 0x00000000\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x24060002\n\t.word 0x0C031B4F\n\t.word 0x240700FF\n\t.word 0x24020001\n\t.L8019C69C:\n\t.word 0x16220094\n\t.word 0x3C02801A\n\t.word 0x0C066DA4\n\t.word 0x24040003\n\t.word 0x0806723C\n\t.word 0x3C02801A\n\t.L8019C6B4:\n\t.word 0x2631FFF5\n\t.word 0x1A200024\n\t.word 0x00000000\n\t.word 0x2631FFFF\n\t.word 0x2A22000B\n\t.word 0x1040001D\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400084\n\t.word 0x3C02801A\n\t.word 0x16200006\n\t.word 0x24020003\n\t.word 0x3C04801A\n\t.word 0x24843984\n\t.word 0x0C06471C\n\t.word 0x24050005\n\t.word 0x24020003\n\t.L8019C700:\n\t.word 0x16220009\n\t.word 0x24020001\n\t.word 0x0C066B16\n\t.word 0x00000000\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x24060002\n\t.word 0x0C031B4F\n\t.word 0x240700FF\n\t.word 0x24020001\n\t.L8019C728:\n\t.word 0x16220071\n\t.word 0x3C02801A\n\t.word 0x0C066DA4\n\t.word 0x24040004\n\t.word 0x0806723C\n\t.word 0x3C02801A\n\t.L8019C740:\n\t.word 0x2631FFF5\n\t.word 0x1E20000C\n\t.word 0x00000000\n\t.L8019C74C:\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400057\n\t.word 0x3C04801A\n\t.word 0x16200056\n\t.word 0x24843984\n\t.word 0x0C06706D\n\t.word 0x24040001\n\t.word 0x0806722E\n\t.word 0x3C04801A\n\t.L8019C778:\n\t.word 0x2631FFFF\n\t.word 0x2A22000B\n\t.word 0x1040001D\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400056\n\t.word 0x3C02801A\n\t.word 0x16200006\n\t.word 0x24020003\n\t.word 0x3C04801A\n\t.word 0x24843984\n\t.word 0x0C06471C\n\t.word 0x24050005\n\t.word 0x24020003\n\t.L8019C7B8:\n\t.word 0x16220009\n\t.word 0x24020001\n\t.word 0x0C066B16\n\t.word 0x00000000\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x24060002\n\t.word 0x0C031B4F\n\t.word 0x240700FF\n\t.word 0x24020001\n\t.L8019C7E0:\n\t.word 0x16220043\n\t.word 0x3C02801A\n\t.word 0x0C066DA4\n\t.word 0x24040005\n\t.word 0x0806723C\n\t.word 0x3C02801A\n\t.L8019C7F8:\n\t.word 0x2631FFF5\n\t.word 0x2A220002\n\t.word 0x1040000E\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400028\n\t.word 0x3C04801A\n\t.word 0x16200027\n\t.word 0x24843984\n\t.word 0x0C06706D\n\t.word 0x24040002\n\t.word 0x0C066D4E\n\t.word 0x00000000\n\t.word 0x0806722E\n\t.word 0x3C04801A\n\t.L8019C83C:\n\t.word 0x2631FFFE\n\t.word 0x2A22000B\n\t.word 0x10400022\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x3C04801A\n\t.word 0x16200016\n\t.word 0x24843984\n\t.word 0x3C04801A\n\t.word 0x24843984\n\t.word 0x24050006\n\t.word 0x240202BC\n\t.word 0xAC820058\n\t.word 0x3C02801A\n\t.word 0x8C4340C8\n\t.word 0x2402DD3C\n\t.word 0xAC82005C\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00021023\n\t.word 0x0C06471C\n\t.word 0xAC820054\n\t.L8019C8B4:\n\t.word 0x3C04801A\n\t.L8019C8B8:\n\t.word 0x24843984\n\t.L8019C8BC:\n\t.word 0x3C05801A\n\t.word 0x0C064745\n\t.word 0x24A53964\n\t.word 0x0806724A\n\t.word 0x3C02800F\n\t.L8019C8D0:\n\t.word 0x2631FFF5\n\t.word 0x2A220014\n\t.word 0x14400005\n\t.word 0x3C02801A\n\t.word 0x2631FFEC\n\t.word 0x2A22000A\n\t.word 0x1040000E\n\t.word 0x3C02801A\n\t.L8019C8F0:\n\t.word 0x24503984\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C064745\n\t.word 0x24A53964\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x0C064728\n\t.word 0x02002021\n\t.L8019C924:\n\t.word 0x3C02800F\n\t.L8019C928:\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000F\n\t.word 0x00001021\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x284200C6\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x3C04801A\n\t.word 0x8C833A58\n\t.word 0x24020002\n\t.word 0x34630001\n\t.word 0xAC833A58\n\t.L8019C974:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x674 */

__asm__(".globl func_8019C990\nfunc_8019C990:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x3C05801A\n\t.word 0x24A53944\n\t.word 0x3C06801A\n\t.word 0x24C63964\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0x0C00FF09\n\t.word 0xAFB00010\n\t.word 0x3C02800F\n\t.word 0x8C43EC5C\n\t.word 0x00000000\n\t.word 0x30620201\n\t.word 0x10400007\n\t.word 0x30620001\n\t.word 0x1440014B\n\t.word 0x00001021\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x04400147\n\t.word 0x00001021\n\t.L8019C9F4:\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x3C04801A\n\t.word 0x248428A0\n\t.word 0x3C05801A\n\t.word 0x24A53944\n\t.word 0x3C06801A\n\t.word 0x0C0650E4\n\t.word 0x24C63984\n\t.word 0x3C04801A\n\t.word 0x248440DC\n\t.word 0x3C05801A\n\t.word 0x0C03126A\n\t.word 0x24A53A60\n\t.word 0x3C04801A\n\t.word 0x2484208C\n\t.word 0x24050001\n\t.word 0x0C00C24F\n\t.word 0x24060080\n\t.word 0x3C03801A\n\t.word 0xAC623A5C\n\t.L8019CA4C:\n\t.word 0x8651000C\n\t.word 0x00000000\n\t.word 0x2A22000C\n\t.word 0x1040001B\n\t.word 0x24020001\n\t.word 0x1622000E\n\t.word 0x24020006\n\t.word 0x3C04801A\n\t.word 0x248421E4\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x3C030001\n\t.word 0x34634000\n\t.word 0x3C02801A\n\t.word 0x8C453924\n\t.word 0x24040225\n\t.word 0x0C0314B4\n\t.word 0x00A32821\n\t.word 0x24020006\n\t.L8019CA9C:\n\t.word 0x16220004\n\t.word 0x2402000A\n\t.word 0x0C065931\n\t.word 0x00000000\n\t.word 0x2402000A\n\t.L8019CAB0:\n\t.word 0x162200D9\n\t.word 0x3C048019\n\t.word 0x0C065660\n\t.word 0x24846790\n\t.word 0x08067386\n\t.word 0x00000000\n\t.L8019CAC8:\n\t.word 0x2631FFF4\n\t.word 0x2A22001C\n\t.word 0x10400018\n\t.word 0x24020001\n\t.word 0x1622000E\n\t.word 0x2402000A\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x04400107\n\t.word 0x3C040001\n\t.word 0x3C10801A\n\t.word 0x8E023924\n\t.word 0x34844000\n\t.word 0x0C02EC21\n\t.word 0x00442021\n\t.word 0x8E053924\n\t.word 0x0C0314B4\n\t.word 0x24040226\n\t.word 0x2402000A\n\t.L8019CB14:\n\t.word 0x162200C0\n\t.word 0x00000000\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x044000F8\n\t.word 0x24040227\n\t.word 0x0806731B\n\t.word 0x3C05801A\n\t.L8019CB34:\n\t.word 0x2631FFE4\n\t.word 0x2A220017\n\t.word 0x10400011\n\t.word 0x24020010\n\t.word 0x16220004\n\t.word 0x24040080\n\t.word 0x00002821\n\t.word 0x0C031280\n\t.word 0x24060060\n\t.L8019CB58:\n\t.word 0x16200004\n\t.word 0x2402000C\n\t.word 0x0C065CD3\n\t.word 0x00000000\n\t.word 0x2402000C\n\t.L8019CB6C:\n\t.word 0x162200AA\n\t.word 0x3C04801A\n\t.word 0x0C065660\n\t.word 0x2484C31C\n\t.word 0x08067386\n\t.word 0x00000000\n\t.L8019CB84:\n\t.word 0x2631FFE9\n\t.word 0x2A22001C\n\t.word 0x144000A2\n\t.word 0x2631FFE4\n\t.word 0x2A220019\n\t.word 0x10400005\n\t.word 0x24020014\n\t.word 0x1622009D\n\t.word 0x3C04801A\n\t.word 0x0806733C\n\t.word 0x248423C0\n\t.L8019CBB0:\n\t.word 0x2631FFE7\n\t.word 0x2A220023\n\t.word 0x10400030\n\t.word 0x24020011\n\t.word 0x16220007\n\t.word 0x24020016\n\t.word 0x3C04801A\n\t.word 0x248440DC\n\t.word 0x3C05801A\n\t.word 0x0C03126A\n\t.word 0x24A53A60\n\t.word 0x24020016\n\t.L8019CBE0:\n\t.word 0x16220006\n\t.word 0x24020001\n\t.word 0x24040080\n\t.word 0x00002821\n\t.word 0x0C031280\n\t.word 0x24060060\n\t.word 0x24020001\n\t.L8019CBFC:\n\t.word 0x1622000C\n\t.word 0x2402000B\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x044000BE\n\t.word 0x3C050001\n\t.word 0x34A54000\n\t.word 0x3C02801A\n\t.word 0x8C423924\n\t.word 0x24040228\n\t.word 0x0C0314B4\n\t.word 0x00452821\n\t.word 0x2402000B\n\t.L8019CC30:\n\t.word 0x1622000B\n\t.word 0x24020019\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x044000B1\n\t.word 0x3C040001\n\t.word 0x3C02801A\n\t.word 0x8C423924\n\t.word 0x34844000\n\t.word 0x0C02EC21\n\t.word 0x00442021\n\t.word 0x24020019\n\t.L8019CC60:\n\t.word 0x1622006D\n\t.word 0x24040229\n\t.word 0x3C05801A\n\t.L8019CC6C:\n\t.word 0x0C0314B4\n\t.word 0x24A540DC\n\t.word 0x08067386\n\t.word 0x00000000\n\t.L8019CC7C:\n\t.word 0x2631FFDD\n\t.word 0x2A220014\n\t.word 0x1040001F\n\t.word 0x2402000C\n\t.word 0x1622000A\n\t.word 0x24020013\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x0440009A\n\t.word 0x3C04801A\n\t.word 0x248440DC\n\t.word 0x3C05801A\n\t.word 0x0C03126A\n\t.word 0x24A53A60\n\t.word 0x24020013\n\t.L8019CCB8:\n\t.word 0x1622000A\n\t.word 0x24020011\n\t.word 0x3C02801A\n\t.word 0x90423A60\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x2404022A\n\t.word 0x3C05801A\n\t.word 0x0C0314B4\n\t.word 0x24A540DC\n\t.L8019CCE0:\n\t.word 0x24020011\n\t.L8019CCE4:\n\t.word 0x1622004C\n\t.word 0x3C04801A\n\t.word 0x248425DC\n\t.L8019CCF0:\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x08067386\n\t.word 0x00000000\n\t.L8019CD04:\n\t.word 0x2631FFEC\n\t.word 0x2A22000C\n\t.word 0x14400009\n\t.word 0x24020002\n\t.word 0x2631FFF4\n\t.word 0x2A22000C\n\t.word 0x14400005\n\t.word 0x24020002\n\t.word 0x2631FFF4\n\t.word 0x2A22000D\n\t.word 0x10400008\n\t.word 0x24020002\n\t.L8019CD34:\n\t.word 0x16220038\n\t.word 0x24040080\n\t.word 0x00002821\n\t.word 0x0C031280\n\t.word 0x24060060\n\t.word 0x08067386\n\t.word 0x00000000\n\t.L8019CD50:\n\t.word 0x2631FFF3\n\t.word 0x2A22002B\n\t.word 0x10400017\n\t.word 0x00000000\n\t.word 0x1620000A\n\t.word 0x24020004\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x04400065\n\t.word 0x3C04801A\n\t.word 0x248440DC\n\t.word 0x3C05801A\n\t.word 0x0C03126A\n\t.word 0x24A53A60\n\t.word 0x24020004\n\t.L8019CD8C:\n\t.word 0x16220004\n\t.word 0x24040080\n\t.word 0x00002821\n\t.word 0x0C031280\n\t.word 0x24060060\n\t.L8019CDA0:\n\t.word 0x1620001D\n\t.word 0x00000000\n\t.word 0x0C066F97\n\t.word 0x00000000\n\t.word 0x08067386\n\t.word 0x00000000\n\t.L8019CDB8:\n\t.word 0x2631FFD5\n\t.word 0x2A22001E\n\t.word 0x10400007\n\t.word 0x24020001\n\t.word 0x16220013\n\t.word 0x3C04801A\n\t.word 0x0C065660\n\t.word 0x2484C2B8\n\t.word 0x08067386\n\t.word 0x00000000\n\t.L8019CDE0:\n\t.word 0x2631FFE2\n\t.word 0x2A220008\n\t.word 0x1040000B\n\t.word 0x24020005\n\t.word 0x16220009\n\t.word 0x3C10801A\n\t.word 0x8E043A5C\n\t.word 0x0C00C212\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E043A5C\n\t.word 0x0C00C22C\n\t.word 0x00000000\n\t.L8019CE18:\n\t.word 0x8643000C\n\t.word 0x00000000\n\t.word 0x28620006\n\t.word 0x10400008\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x00041100\n\t.word 0x00822021\n\t.word 0x00042080\n\t.word 0x00832021\n\t.word 0x080673A6\n\t.word 0x00042040\n\t.L8019CE48:\n\t.word 0x24020006\n\t.word 0x14620005\n\t.word 0x24020028\n\t.word 0x0C065680\n\t.word 0x00000000\n\t.word 0x080673A8\n\t.word 0x00000000\n\t.L8019CE64:\n\t.word 0x14620005\n\t.word 0x28620111\n\t.word 0x0C065674\n\t.word 0x00000000\n\t.word 0x080673A6\n\t.word 0x24040A00\n\t.L8019CE7C:\n\t.word 0x14400008\n\t.word 0x2462FEEF\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x00042140\n\t.word 0x24020A00\n\t.word 0x00442023\n\t.L8019CE98:\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.L8019CEA0:\n\t.word 0x8643000C\n\t.word 0x2402011F\n\t.word 0x14620009\n\t.word 0x3C02801A\n\t.word 0x8C422AC4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.L8019CED0:\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420121\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x00002021\n\t.word 0x0C031B6D\n\t.word 0x00802821\n\t.word 0x080673C3\n\t.word 0x24020002\n\t.L8019CF08:\n\t.word 0x00001021\n\t.L8019CF0C:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x598 */

s32 func_8019CF28(s32 a) {
    extern u16 D_801A3914;
    s32 done = (func_800B2B68(&D_801A3914) == 0) * 2;
    *(u16 *)(a + 0xC) += 1;
    return done;
}
